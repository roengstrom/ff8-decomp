#include "common.h"
#include "psxsdk/libc.h"

__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFD0\n\t.word 0x00805021\n\t.word 0x3C080002\n\t.word 0x3508D000\n\t.word 0x3C090002\n\t.word 0x3529E800\n\t.word 0x3C0B0002\n\t.word 0x356BF800\n\t.word 0xAFB00018\n\t.word 0x3C10801A\n\t.word 0x26106868\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A56848\n\t.word 0x24060010\n\t.word 0x24070002\n\t.word 0x3C03801A\n\t.word 0x3C02801B\n\t.word 0x2442151C\n\t.word 0xAFB1001C\n\t.word 0x3C11801A\n\t.word 0x00484021\n\t.word 0xAC6276F8\n\t.word 0x3C03801A\n\t.word 0x00494821\n\t.word 0xAC6964A4\n\t.word 0x3C03801A\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAE2864A0\n\t.word 0x8D480004\n\t.word 0x004B1021\n\t.word 0xAC6264A8\n\t.word 0x8D030008\n\t.word 0x3C02801A\n\t.word 0xAC4A6838\n\t.word 0x90630000\n\t.word 0x3C02801A\n\t.word 0xAC43683C\n\t.word 0x91430000\n\t.word 0x3C02801A\n\t.word 0x0C02CA80\n\t.word 0xAC436840\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5A2A8\n\t.word 0x3C10801A\n\t.word 0x26107688\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A56878\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A59B90\n\t.word 0x3C04801A\n\t.word 0x248476E8\n\t.word 0x3C05801A\n\t.word 0x24A57698\n\t.word 0x24060024\n\t.word 0x24070002\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x8E2264A0\n\t.word 0x240300C7\n\t.word 0x244212A8\n\t.L80190120:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FFE8\n\t.word 0x3C02801A\n\t.word 0x8C4264A4\n\t.word 0x24030095\n\t.word 0x244212A0\n\t.L80190140:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FFE0\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x2484151C\n\t.word 0x27A40010\n\t.word 0x3C12800F\n\t.word 0x3C13801A\n\t.word 0x2652F2D0\n\t.word 0x3C10801A\n\t.word 0x8E63683C\n\t.word 0x26107708\n\t.word 0xA7A00010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x9442000E\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x24420800\n\t.word 0x0C0103F9\n\t.word 0xA7A20012\n\t.word 0x3C02801A\n\t.word 0x3C11801A\n\t.word 0x8C426838\n\t.word 0x26317700\n\t.word 0x94440002\n\t.word 0x0C02CDF8\n\t.word 0x02202821\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x2402EE6C\n\t.word 0x8E63683C\n\t.word 0x26520040\n\t.word 0xAE000014\n\t.word 0xAE000018\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A20014\n\t.word 0x86220004\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x00922021\n\t.word 0x0C010135\n\t.word 0xAE02001C\n\t.word 0x3C02801A\n\t.word 0x24426868\n\t.word 0x87A50010\n\t.word 0x8E030014\n\t.word 0x3C04801A\n\t.word 0xAC80781C\n\t.word 0x8E04001C\n\t.word 0x00651821\n\t.word 0xAE030014\n\t.word 0x87A50012\n\t.word 0x8E030018\n\t.word 0x87A60014\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xAE030018\n\t.word 0xAE04001C\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x274 */

__asm__(".globl func_80190274\nfunc_80190274:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C021\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D230028\n\t.word 0x8D2F0004\n\t.word 0x852E001C\n\t.word 0x852D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00402821\n\t.word 0x18C00129\n\t.word 0xAD250028\n\t.word 0x3C1900FF\n\t.word 0x3739FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B000C\n\t.word 0x24EA0024\n\t.L801902D0:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFDF\n\t.word 0x8D230024\n\t.word 0x3C022400\n\t.word 0x00621825\n\t.word 0xAD43FFE4\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFE4\n\t.L8019034C:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFE4\n\t.L80190370:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80190430:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004E1023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006E1823\n\t.word 0xAD230078\n\t.word 0x08064123\n\t.word 0x004E1023\n\t.L80190454:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L8019046C:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004E1021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006E1821\n\t.word 0xAD230078\n\t.word 0x004E1021\n\t.L8019048C:\n\t.word 0xAD220074\n\t.L80190490:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801904B4:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80190520:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004D1023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006D1823\n\t.word 0xAD230078\n\t.word 0x0806415F\n\t.word 0x004D1023\n\t.L80190544:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L8019055C:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004D1021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006D1821\n\t.word 0xAD230078\n\t.word 0x004D1021\n\t.L8019057C:\n\t.word 0xAD220074\n\t.L80190580:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801905A8:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.L801905DC:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80190614:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L8019062C:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80190644:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L8019065C:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80190674:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80190690:\n\t.word 0x24020007\n\t.word 0x1062002C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620029\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D33000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801906E0:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFE0\n\t.word 0x8D22008C\n\t.word 0x00F92024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00591024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A0028\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80190748:\n\t.word 0x27180001\n\t.word 0x256B0014\n\t.word 0x0306102A\n\t.word 0x1440FEDE\n\t.word 0x24A50014\n\t.L8019075C:\n\t.word 0xAD250028\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50C */

__asm__(".globl func_80190780\nfunc_80190780:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230028\n\t.word 0x8D380004\n\t.word 0x852F001C\n\t.word 0x852E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00403021\n\t.word 0x1A000165\n\t.word 0xAD260028\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D000E\n\t.word 0x24EA002C\n\t.L801907E0:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8D230024\n\t.word 0x3C022C00\n\t.word 0x00621825\n\t.word 0xAD43FFDC\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFDC\n\t.L8019085C:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFDC\n\t.L80190880:\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L80190968:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004F1023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006F1823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004F1023\n\t.word 0x08064277\n\t.word 0x006F1823\n\t.L80190994:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801909B4:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004F1021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006F1821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L801909DC:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L801909E4:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L80190A14:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L80190AA0:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004E1023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006E1823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004E1023\n\t.word 0x080642C5\n\t.word 0x006E1823\n\t.L80190ACC:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L80190AEC:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004E1021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006E1821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L80190B14:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L80190B1C:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L80190B50:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400072\n\t.word 0x00000000\n\t.L80190B84:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80190BD4:\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80190BEC:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80190C04:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80190C1C:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80190C34:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20024\n\t.word 0x35080040\n\t.L80190C4C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80190C74:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80190C90:\n\t.word 0x2402000F\n\t.word 0x1062002C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620029\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D34000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L80190CE0:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D22008C\n\t.word 0x00E52024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A0030\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80190D48:\n\t.word 0x27390001\n\t.word 0x25AD0018\n\t.word 0x0330102A\n\t.word 0x1440FEA2\n\t.word 0x24C60018\n\t.L80190D5C:\n\t.word 0xAD260028\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x604 */

__asm__(".globl func_80190D84\nfunc_80190D84:\n\t.word 0x27BDFFD8\n\t.word 0x00804821\n\t.word 0xAFB5001C\n\t.word 0x00A0A821\n\t.word 0xAFB60020\n\t.word 0x00C0B021\n\t.word 0xAFB1000C\n\t.word 0x00008821\n\t.word 0xAFB70024\n\t.word 0xAFB40018\n\t.word 0xAFB30014\n\t.word 0xAFB20010\n\t.word 0xAFB00008\n\t.word 0x8D230028\n\t.word 0x8D260004\n\t.word 0x8525001C\n\t.word 0x8539001E\n\t.word 0x24620004\n\t.word 0x8C730000\n\t.word 0x00408021\n\t.word 0x1A600182\n\t.word 0xAD300028\n\t.word 0x3C1200FF\n\t.word 0x3652FFFF\n\t.word 0x3C14FF00\n\t.word 0x2478001C\n\t.word 0x24EA002C\n\t.L80190DF0:\n\t.word 0x9704FFEC\n\t.word 0x9703FFEE\n\t.word 0x9702FFF0\n\t.word 0x00042080\n\t.word 0x00C42021\n\t.word 0x00031880\n\t.word 0x00C31821\n\t.word 0x00021080\n\t.word 0x00C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8D220020\n\t.word 0x8E030000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD230060\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220060\n\t.L80190E60:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220060\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220060\n\t.L80190E84:\n\t.word 0x8F02FFF4\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8F02FFF8\n\t.word 0x00000000\n\t.word 0xAD42FFF0\n\t.word 0x9702FFF2\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x8F02FFFC\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220068\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L80190F5C:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00451023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00651823\n\t.word 0xAD230078\n\t.word 0x080643EE\n\t.word 0x00451023\n\t.L80190F80:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L80190F98:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00451021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00651821\n\t.word 0xAD230078\n\t.word 0x00451021\n\t.L80190FB8:\n\t.word 0xAD220074\n\t.L80190FBC:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF0\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L80190FE0:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L8019104C:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00591023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00791823\n\t.word 0xAD230078\n\t.word 0x0806442A\n\t.word 0x00591023\n\t.L80191070:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L80191088:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00591021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00791821\n\t.word 0xAD230078\n\t.word 0x00591021\n\t.L801910A8:\n\t.word 0xAD220074\n\t.L801910AC:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF1\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801910D4:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x104000B9\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000B2\n\t.word 0x00000000\n\t.L80191108:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80191140:\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80191158:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80191170:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80191188:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801911A0:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801911BC:\n\t.word 0x24020007\n\t.word 0x10620082\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062007F\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220024\n\t.word 0x91230060\n\t.word 0xAD22005C\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x00002012\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x0000B812\n\t.word 0xAFB70000\n\t.word 0x91230062\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00007012\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00007812\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230066\n\t.word 0x00006812\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230068\n\t.word 0x00006012\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230069\n\t.word 0x00005812\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA1220060\n\t.word 0x8FB70000\n\t.word 0x9124006A\n\t.word 0x9123005E\n\t.word 0x001711C3\n\t.word 0xA1220061\n\t.word 0x000E11C3\n\t.word 0x00004012\n\t.word 0xA1220062\n\t.word 0x000F11C3\n\t.word 0x00830018\n\t.word 0xA1220064\n\t.word 0x000D11C3\n\t.word 0xA1220065\n\t.word 0x000C11C3\n\t.word 0xA1220066\n\t.word 0x000B11C3\n\t.word 0xA1220068\n\t.word 0x8D230020\n\t.word 0x000811C3\n\t.word 0xA1220069\n\t.word 0x30630080\n\t.word 0x00007012\n\t.word 0x000E11C3\n\t.word 0x10600016\n\t.word 0xA122006A\n\t.word 0x25240064\n\t.word 0x25230068\n\t.word 0x25220060\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D37000C\n\t.word 0x00000000\n\t.word 0x48974000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40014\n\t.word 0x24E30020\n\t.word 0x24E20008\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x080644D9\n\t.word 0x00000000\n\t.L80191340:\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFDC\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.L80191364:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D22008C\n\t.word 0x00F22024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x02C21007\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C420000\n\t.word 0x00741824\n\t.word 0x00521024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A0030\n\t.word 0x02C31807\n\t.word 0x00031880\n\t.word 0x00751821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00541024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801913CC:\n\t.word 0x26310001\n\t.word 0x2718001C\n\t.word 0x0233102A\n\t.word 0x1440FE85\n\t.word 0x2610001C\n\t.L801913E0:\n\t.word 0xAD300028\n\t.word 0x00E01021\n\t.word 0x8FB70024\n\t.word 0x8FB60020\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x690 */

__asm__(".globl func_80191414\nfunc_80191414:\n\t.word 0x27BDFFD0\n\t.word 0x00804821\n\t.word 0xAFB70024\n\t.word 0x00A0B821\n\t.word 0xAFBE0028\n\t.word 0x00C0F021\n\t.word 0xAFB30014\n\t.word 0x00009821\n\t.word 0xAFB60020\n\t.word 0xAFB5001C\n\t.word 0xAFB40018\n\t.word 0xAFB20010\n\t.word 0xAFB1000C\n\t.word 0xAFB00008\n\t.word 0x8D230028\n\t.word 0x8D310004\n\t.word 0x8530001C\n\t.word 0x8526001E\n\t.word 0x24620004\n\t.word 0x8C750000\n\t.word 0x00409021\n\t.word 0x1AA001E4\n\t.word 0xAD320028\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x2479000E\n\t.word 0x24EA0038\n\t.L80191484:\n\t.word 0x9724FFFA\n\t.word 0x9723FFFC\n\t.word 0x9722FFFE\n\t.word 0x00042080\n\t.word 0x02242021\n\t.word 0x00031880\n\t.word 0x02231821\n\t.word 0x00021080\n\t.word 0x02221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000E\n\t.word 0xA142FFCB\n\t.word 0x8D220020\n\t.word 0x8E430000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD230060\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220060\n\t.L801914F4:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220060\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220060\n\t.L80191518:\n\t.word 0x8F220002\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8F220006\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8F22000A\n\t.word 0x00000000\n\t.word 0xAD42FFF0\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x8F22000E\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x8F220012\n\t.word 0x00000000\n\t.word 0xAD220068\n\t.word 0x8F220016\n\t.word 0x00000000\n\t.word 0xAD22006C\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400198\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFD8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L80191624:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00501023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00701823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00501023\n\t.word 0x080645A6\n\t.word 0x00701823\n\t.L80191650:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L80191670:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00501021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00701821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00501021\n\t.word 0x00701821\n\t.L80191698:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L801916A0:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFD8\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF0\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801916D0:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFD9\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L8019175C:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00461023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00661823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00461023\n\t.word 0x080645F4\n\t.word 0x00661823\n\t.L80191788:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801917A8:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00461021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00661821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00461021\n\t.word 0x00661821\n\t.L801917D0:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L801917D8:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFD9\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF1\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L8019180C:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x104000F2\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000EB\n\t.word 0x00000000\n\t.L80191840:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x97220000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x02221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFD4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80191890:\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801918A8:\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801918C0:\n\t.word 0x9542FFD6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801918D8:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801918F0:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20030\n\t.word 0x35080040\n\t.L80191908:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80191930:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L8019194C:\n\t.word 0x2402000F\n\t.word 0x106200A5\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200A2\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220024\n\t.word 0x91230060\n\t.word 0xAD22005C\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x00002812\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x0000C012\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00002012\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00006812\n\t.word 0xAFAD0004\n\t.word 0x91230065\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230066\n\t.word 0x00007012\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230068\n\t.word 0x00007812\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00006812\n\t.word 0xAFAD0000\n\t.word 0x91230069\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123006A\n\t.word 0x00006012\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123006C\n\t.word 0x00005812\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000511C3\n\t.word 0xA1220060\n\t.word 0x001811C3\n\t.word 0xA1220061\n\t.word 0x000411C3\n\t.word 0xA1220062\n\t.word 0x8FAD0004\n\t.word 0x9124006D\n\t.word 0x000D11C3\n\t.word 0xA1220064\n\t.word 0x9122005D\n\t.word 0x00004012\n\t.word 0x000E19C3\n\t.word 0xA1230065\n\t.word 0x00820018\n\t.word 0x000F11C3\n\t.word 0xA1220066\n\t.word 0x8FAD0000\n\t.word 0x00000000\n\t.word 0x000D11C3\n\t.word 0xA1220068\n\t.word 0x000C11C3\n\t.word 0xA1220069\n\t.word 0x000B11C3\n\t.word 0xA122006A\n\t.word 0x000811C3\n\t.word 0xA122006C\n\t.word 0x00007012\n\t.word 0x000E11C3\n\t.word 0xA122006D\n\t.word 0x9123006E\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8D230020\n\t.word 0x00000000\n\t.word 0x30630080\n\t.word 0x00004012\n\t.word 0x000811C3\n\t.word 0x1060001D\n\t.word 0xA122006E\n\t.word 0x25240064\n\t.word 0x25230068\n\t.word 0x2522006C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D2D000C\n\t.word 0x00000000\n\t.word 0x488D4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40014\n\t.word 0x24E30020\n\t.word 0x24E2002C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x25220060\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20008\n\t.word 0xE8560000\n\t.word 0x080646E0\n\t.word 0x00000000\n\t.L80191B50:\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFD0\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD42FFDC\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D22006C\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.L80191B80:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFCC\n\t.word 0x8D22008C\n\t.word 0x00F42024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x03C21007\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A003C\n\t.word 0x03C31807\n\t.word 0x00031880\n\t.word 0x00771821\n\t.word 0x8C620000\n\t.word 0x24E7003C\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80191BE8:\n\t.word 0x26730001\n\t.word 0x27390024\n\t.word 0x0275102A\n\t.word 0x1440FE23\n\t.word 0x26520024\n\t.L80191BFC:\n\t.word 0xAD320028\n\t.word 0x00E01021\n\t.word 0x8FBE0028\n\t.word 0x8FB70024\n\t.word 0x8FB60020\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x820 */

__asm__(".globl func_80191C34\nfunc_80191C34:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x8E020000\n\t.word 0x00A08821\n\t.word 0x00401821\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.word 0x8C620000\n\t.word 0x00C09021\n\t.word 0x00621821\n\t.word 0x26020018\n\t.word 0xAE030028\n\t.word 0xA7A00012\n\t.word 0xA7A00010\n\t.word 0xA7A00016\n\t.word 0x10400016\n\t.word 0xA7A00014\n\t.word 0x3C03E200\n\t.word 0x9204001A\n\t.word 0x92020018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8603001E\n\t.word 0x8602001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064738\n\t.word 0xAE040088\n\t.L80191CDC:\n\t.word 0xAE000088\n\t.L80191CE0:\n\t.word 0x8603001C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80191CFC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80191D14:\n\t.word 0x00003010\n\t.word 0x8603001E\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80191D34:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80191D4C:\n\t.word 0x00002810\n\t.word 0x93A40012\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x93A20010\n\t.word 0x3C03E200\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x87A30016\n\t.word 0x87A20014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0xAE04008C\n\t.word 0xAE060080\n\t.word 0xAE050084\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030028\n\t.word 0x00000000\n\t.word 0x24620008\n\t.word 0xAE020028\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06409D\n\t.word 0x02403021\n\t.word 0x08064782\n\t.word 0x00403821\n\t.L80191E00:\n\t.word 0x2462000C\n\t.word 0xAE020028\n\t.L80191E08:\n\t.word 0x8E030028\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0641E0\n\t.word 0x02403021\n\t.word 0x0806478F\n\t.word 0x00403821\n\t.L80191E34:\n\t.word 0x24620004\n\t.word 0xAE020028\n\t.L80191E3C:\n\t.word 0x8E030028\n\t.word 0x00000000\n\t.word 0x24620008\n\t.word 0xAE020028\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064361\n\t.word 0x02403021\n\t.word 0x0806479E\n\t.word 0x00403821\n\t.L80191E70:\n\t.word 0x2462000C\n\t.word 0xAE020028\n\t.L80191E78:\n\t.word 0x8E030028\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064505\n\t.word 0x02403021\n\t.word 0x080647AB\n\t.word 0x00403821\n\t.L80191EA4:\n\t.word 0x24620004\n\t.word 0xAE020028\n\t.L80191EAC:\n\t.word 0x00E01021\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x298 */

void func_80191ECC(u8* arg0, u8* arg1, u8* arg2, s16 arg3) {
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
































void func_80191F54(s32 arg0, s16 arg1) {
    func_800BCF6C(arg0 + 0x60, arg0 + 0x6C, arg1);
}

void func_80191F84(s32 arg0) {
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
} func_80191FF8_Prim;

extern s32 D_800FA4FC;
extern u8 *D_800FA5E8;
extern s32 D_800FA5F0;
extern s32 D_801A64A8;
extern s32 CompMatrix(void *, void *, void *);
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern s32 func_800BB1B4(s32, void *, void *, s32, s32);
extern void func_800BC420(u8 *);
extern void func_800BD1B4(void *, void *);
void func_801920E8(u8 *arg0, s32 arg1, s32 arg2) {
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


void func_80191FF8(u8 *arg0, void *arg1) {
    u8 *unk90;
    func_80191FF8_Prim *prim = func_800B3698(0x4C);
    unk90 = arg0 + 0x60;

    CompMatrix(arg1, arg0 + 0x40, prim);
    func_800BD1B4(unk90, prim);
    prim->unk38 = 0x140;
    prim->unk34 = 0;
    prim->unk36 = 0;
    prim->unk3A = 0xD8;
    prim->unk24 = D_801A64A8;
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

void func_801920E8(u8 *arg0, s32 arg1, s32 arg2) {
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

extern s16 D_801A7A86[];
s32 func_801921F0(s16 **arg0) {
    s32 v = **arg0;
    (*arg0)++;
    if (v < 0) {
        v = D_801A7A86[-v];
    }
    return v;
}

__asm__(".globl func_80192224\nfunc_80192224:\n\t.word 0x3C03801A\n\t.word 0x8C820000\n\t.word 0x8C637B8C\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x00C30018\n\t.word 0x24420002\n\t.word 0x00003812\n\t.word 0xA4A70000\n\t.word 0xAC820000\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0xA4A30002\n\t.word 0x24430002\n\t.word 0xAC830000\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xA4A30004\n\t.word 0x03E00008\n\t.word 0xAC820000"); /* 0x50 */

extern s32 rsin(s32);

s32 func_80192274(s32 arg0, s32 arg1) {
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

__asm__(".section .rodata\n\t.align 3\n\tjtbl_8019A308:\n\t.word .L80192484\n\t.word .L8019249C\n\t.word .L801924B8\n\t.word .L801925A4\n\t.word .L8019267C\n\t.word .L80192764\n\t.word .L80192B04\n\t.word .L80192B24\n\t.word .L80192B64\n\t.word .L80192B94\n\t.word .L80192BF4\n\t.section .text\n\t.globl func_8019236C\n\tfunc_8019236C:\n\t.word 0x27BDFF90\n\t.word 0xAFB5005C\n\t.word 0x0080A821\n\t.word 0x240401B0\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00048\n\t.word 0x00409821\n\t.word 0x26760008\n\t.word 0x267E0010\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x26690020\n\t.word 0x30420201\n\t.word 0x14400333\n\t.word 0xAFA90040\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400241\n\t.word 0x3C02801A\n\t.word 0x3C02801A\n\t.word 0xA4407B1A\n\t.word 0x3C02801A\n\t.word 0x08064B36\n\t.word 0xA4407AAA\n\t.L801923EC:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x30820040\n\t.word 0x10400008\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x24427AA8\n\t.word 0xAC627B84\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x08064910\n\t.word 0x24427B18\n\t.L80192428:\n\t.word 0x3C02801A\n\t.word 0x24427B18\n\t.word 0xAC627B84\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x24427AA8\n\t.L80192440:\n\t.word 0xAC627B88\n\t.word 0x3C02801A\n\t.word 0x8C437B84\n\t.word 0x3082FF3F\n\t.word 0xA4620000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C62000B\n\t.word 0x10400218\n\t.word 0x3C02801A\n\t.word 0x2442A308\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L80192484:\n\t.word 0x0C06487C\n\t.word 0x26A40014\n\t.word 0x3C03801A\n\t.word 0x8C637B84\n\t.word 0x08064B35\n\t.word 0xA4620002\n\t.L8019249C:\n\t.word 0x3C02801A\n\t.word 0x8C457B84\n\t.word 0x26A40014\n\t.word 0x0C064889\n\t.word 0x24A50010\n\t.word 0x08064B36\n\t.word 0x3C02801A\n\t.L801924B8:\n\t.word 0x26B00014\n\t.word 0x0C06487C\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x3C10801A\n\t.word 0x8E037B84\n\t.word 0x02602821\n\t.word 0x0C064889\n\t.word 0xA4620002\n\t.word 0x8E047B84\n\t.word 0x86620000\n\t.word 0x84850010\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192500:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192518:\n\t.word 0x00001012\n\t.word 0x84850012\n\t.word 0xA4820020\n\t.word 0x86620002\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192540:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192558:\n\t.word 0x00001012\n\t.word 0x84850014\n\t.word 0xA4820022\n\t.word 0x86620004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192580:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192598:\n\t.word 0x00001012\n\t.word 0x08064B35\n\t.word 0xA4820024\n\t.L801925A4:\n\t.word 0x26B00014\n\t.word 0x0C06487C\n\t.word 0x02002021\n\t.word 0x3C11801A\n\t.word 0x8E237B84\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xA4640028\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24061000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801925F0:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192608:\n\t.word 0x00003012\n\t.word 0x02602821\n\t.word 0x94670012\n\t.word 0x94680014\n\t.word 0x94620010\n\t.word 0x02002021\n\t.word 0xAC600004\n\t.word 0xA467001A\n\t.word 0xA468001C\n\t.word 0xA4620018\n\t.word 0x0C064889\n\t.word 0xAC660008\n\t.word 0x8E247B84\n\t.word 0x96620000\n\t.word 0x94830010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820020\n\t.word 0x96620002\n\t.word 0x94830012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820022\n\t.word 0x96620004\n\t.word 0x94830014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x08064B35\n\t.word 0xA4820024\n\t.L8019267C:\n\t.word 0x0C06487C\n\t.word 0x26A40014\n\t.word 0x3C08801A\n\t.word 0x8D037B84\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24041000\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801926C0:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801926D8:\n\t.word 0x00002012\n\t.word 0x3242FFF0\n\t.word 0xA4620028\n\t.word 0x3242000F\n\t.word 0xA462002A\n\t.word 0x8D027B84\n\t.word 0xAC600004\n\t.word 0xAC640008\n\t.word 0x88640013\n\t.word 0x98640010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA864002F\n\t.word 0xB864002C\n\t.word 0xA8650033\n\t.word 0xB8650030\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x1840016C\n\t.word 0x24120001\n\t.word 0x01008821\n\t.word 0x24100034\n\t.L80192730:\n\t.word 0x8E257B84\n\t.word 0x26A40014\n\t.word 0x0C064889\n\t.word 0x00B02821\n\t.word 0x8E227B84\n\t.word 0x26520001\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x0052102A\n\t.word 0x1040FFF6\n\t.word 0x26100008\n\t.word 0x08064B36\n\t.word 0x3C02801A\n\t.L80192764:\n\t.word 0x3C12801A\n\t.word 0x3C11801A\n\t.word 0x8E447B88\n\t.word 0x8E257B84\n\t.word 0x94820010\n\t.word 0x94A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94A30012\n\t.word 0x94820012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00003812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94830014\n\t.word 0x94A20014\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x26B00014\n\t.word 0x8E237B84\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x88620013\n\t.word 0x98620010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA862001B\n\t.word 0xB8620018\n\t.word 0xA865001F\n\t.word 0xB865001C\n\t.word 0x0C06487C\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x8E237B84\n\t.word 0x02602821\n\t.word 0x0C064889\n\t.word 0xA4620002\n\t.word 0x8E257B84\n\t.word 0x86620000\n\t.word 0x84A40010\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019285C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192874:\n\t.word 0x00001012\n\t.word 0x84A40012\n\t.word 0xA4A20020\n\t.word 0x86620002\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019289C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801928B4:\n\t.word 0x00001012\n\t.word 0x84A40014\n\t.word 0xA4A20022\n\t.word 0x86620004\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801928DC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801928F4:\n\t.word 0x00001012\n\t.word 0x8E447B88\n\t.word 0xA4A20024\n\t.word 0x84830000\n\t.word 0x24020003\n\t.word 0x10620025\n\t.word 0x28620004\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801A\n\t.word 0x08064A86\n\t.word 0x00000000\n\t.L80192928:\n\t.word 0x24020004\n\t.word 0x1062002C\n\t.word 0x3C02801A\n\t.word 0x08064A86\n\t.word 0x00000000\n\t.L8019293C:\n\t.word 0x94830020\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820010\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20000\n\t.word 0x94830022\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820012\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20002\n\t.word 0x94830024\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820014\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0x08064A90\n\t.word 0xA6C20004\n\t.L801929A0:\n\t.word 0x94820018\n\t.word 0x94830020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x9482001A\n\t.word 0x94830022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x9482001C\n\t.word 0x94830024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08064A90\n\t.word 0xA6C20004\n\t.L801929E0:\n\t.word 0x84A2002A\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x8843002F\n\t.word 0x9843002C\n\t.word 0x88440033\n\t.word 0x98440030\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.word 0x08064A90\n\t.word 0x00000000\n\t.L80192A18:\n\t.word 0x8C427B88\n\t.word 0x00000000\n\t.word 0x88430013\n\t.word 0x98430010\n\t.word 0x88440017\n\t.word 0x98440014\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.L80192A40:\n\t.word 0x96620000\n\t.word 0x96C30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96C30002\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00002812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96630004\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00A42021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x3C03801A\n\t.word 0x8C647B84\n\t.word 0x00000000\n\t.word 0x8C850004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192AE0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192AF8:\n\t.word 0x00001012\n\t.word 0x08064B35\n\t.word 0xAC820008\n\t.L80192B04:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94430000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x3C028010\n\t.word 0x08064B35\n\t.word 0xA443A500\n\t.L80192B24:\n\t.word 0x0C06487C\n\t.word 0x26A40014\n\t.word 0x3C03801A\n\t.word 0x8C657B84\n\t.word 0x3C068010\n\t.word 0xA4A20002\n\t.word 0x8EA30014\n\t.word 0x84C4A500\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xACA20004\n\t.word 0x94C2A500\n\t.word 0x24630002\n\t.word 0x08064AF9\n\t.word 0xAEA30014\n\t.L80192B64:\n\t.word 0x3C02801A\n\t.word 0x8EA30014\n\t.word 0x8C427B8C\n\t.word 0x84640000\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x24630002\n\t.word 0xAEA30014\n\t.word 0x3C02800F\n\t.word 0x00004812\n\t.word 0x08064B35\n\t.word 0xA44902A0\n\t.L80192B94:\n\t.word 0x0C06487C\n\t.word 0x26A40014\n\t.word 0x3C03801A\n\t.word 0x8C657B84\n\t.word 0x00000000\n\t.word 0xA4A20002\n\t.word 0x3C02801A\n\t.word 0x8EA40014\n\t.word 0x8C427B8C\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x3C03800F\n\t.word 0x846202A0\n\t.word 0x00004812\n\t.word 0x01221023\n\t.word 0xACA20004\n\t.word 0x946202A0\n\t.word 0x24840002\n\t.word 0xAEA40014\n\t.L80192BE4:\n\t.word 0x84A30002\n\t.word 0xA4A20028\n\t.word 0x08064B35\n\t.word 0xACA30008\n\t.L80192BF4:\n\t.word 0x3C02801A\n\t.word 0x8C477B84\n\t.word 0x30820040\n\t.word 0x1040000C\n\t.word 0x3C02800E\n\t.word 0x24463D70\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.word 0x08064B17\n\t.word 0x00000000\n\t.L80192C34:\n\t.word 0x3C02800E\n\t.word 0x24463D78\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.L80192C5C:\n\t.word 0x8EA40018\n\t.word 0x0C0103E9\n\t.word 0x27A50010\n\t.word 0x3C02801A\n\t.word 0x8C477B84\n\t.word 0x8EA30018\n\t.word 0x94E20010\n\t.word 0x94630014\n\t.word 0x27A40010\n\t.word 0x00431023\n\t.word 0xA4E20010\n\t.word 0x8EA30018\n\t.word 0x94E20012\n\t.word 0x94630018\n\t.word 0x24E50010\n\t.word 0x00431023\n\t.word 0xA4E20012\n\t.word 0x8EA30018\n\t.word 0x94E20014\n\t.word 0x9463001C\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010135\n\t.word 0xA4E20014\n\t.word 0x08064B36\n\t.word 0x3C02801A\n\t.L80192CC4:\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x08064C86\n\t.word 0x24020002\n\t.L80192CD4:\n\t.word 0x3C02801A\n\t.L80192CD8:\n\t.word 0x84427AAA\n\t.word 0x00000000\n\t.word 0x1040FDC2\n\t.word 0x3C02801A\n\t.word 0x84427B1A\n\t.word 0x00000000\n\t.word 0x1040FDBE\n\t.word 0x00009021\n\t.word 0x3C02801A\n\t.word 0x0040A021\n\t.word 0x3C02801A\n\t.word 0x0040B821\n\t.word 0x3C02801A\n\t.word 0x24427AA8\n\t.word 0xAE827B84\n\t.word 0x3C02801A\n\t.word 0x24427B18\n\t.word 0xAEE27B88\n\t.L80192D20:\n\t.word 0x8E827B84\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x104000C9\n\t.word 0x3C02801A\n\t.word 0x2442A338\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8E847B84\n\t.word 0x00000000\n\t.word 0x94820010\n\t.word 0x94830020\n\t.word 0x94850022\n\t.word 0x94860024\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x94820012\n\t.word 0x94830014\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA4820012\n\t.word 0x08064C17\n\t.word 0xA4830014\n\t.word 0x8E827B84\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C06489D\n\t.word 0xAC440004\n\t.word 0x8E847B84\n\t.word 0x00000000\n\t.word 0x84830020\n\t.word 0x00408021\n\t.word 0x00700018\n\t.word 0x00001812\n\t.word 0x84820022\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00002812\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x94820018\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x9482001A\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4820012\n\t.word 0x9482001C\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x08064C17\n\t.word 0xA4820014\n\t.word 0x8E827B84\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C06489D\n\t.word 0xAC440004\n\t.word 0x00408021\n\t.word 0x8E857B84\n\t.word 0x8FA60040\n\t.word 0x84A2002A\n\t.word 0x24A5002C\n\t.word 0x24510001\n\t.word 0x0C031C4D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x02003821\n\t.word 0x8E867B84\n\t.word 0x8FA50040\n\t.word 0x0C031C76\n\t.word 0x24C60010\n\t.word 0x08064C18\n\t.word 0x26520001\n\t.word 0x8E857B84\n\t.word 0x00000000\n\t.word 0x94A20018\n\t.word 0x94A30020\n\t.word 0x94A40022\n\t.word 0x94A60024\n\t.word 0x00431021\n\t.word 0xA4A20018\n\t.word 0x94A2001A\n\t.word 0x94A3001C\n\t.word 0x00441021\n\t.word 0xA4A2001A\n\t.word 0x8CA20004\n\t.word 0x00661821\n\t.word 0xA4A3001C\n\t.word 0x8CA30008\n\t.word 0x8EE67B88\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x84C20010\n\t.word 0x84A30018\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFC20000\n\t.word 0x84C20012\n\t.word 0x84A3001A\n\t.word 0x03C02021\n\t.word 0x00431023\n\t.word 0xAFC20004\n\t.word 0x84C20014\n\t.word 0x84A3001C\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD70\n\t.word 0xAFC20008\n\t.word 0x8E847B84\n\t.word 0x86630000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8EE57B88\n\t.word 0x00000000\n\t.word 0x94A20010\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820010\n\t.word 0x86630002\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20012\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820012\n\t.word 0x86630004\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20014\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0x08064C17\n\t.word 0xA4820014\n\t.word 0x8E857B84\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192FC4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192FDC:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C038010\n\t.word 0x00511021\n\t.word 0x08064C17\n\t.word 0xA462A500\n\t.word 0x8E857B84\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80193030:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80193048:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C03800F\n\t.word 0x00511021\n\t.word 0xA46202A0\n\t.L8019305C:\n\t.word 0x26520001\n\t.L80193060:\n\t.word 0x3C02801A\n\t.word 0x8E847B84\n\t.word 0x24427B18\n\t.word 0xAE827B84\n\t.word 0x3C02801A\n\t.word 0x24427AA8\n\t.word 0xAEE27B88\n\t.word 0x94830002\n\t.word 0x2A420002\n\t.word 0x2463FFFF\n\t.word 0x1440FF25\n\t.word 0xA4830002\n\t.L80193090:\n\t.word 0x3C02801A\n\t.word 0x3C11800E\n\t.word 0x26263D70\n\t.word 0x24457B90\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C02801A\n\t.word 0x3C10800E\n\t.word 0x26063D78\n\t.word 0x24457B98\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C05801A\n\t.word 0x24A57AB8\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02603021\n\t.word 0x8EA30018\n\t.word 0x96620000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x8EA30018\n\t.word 0x96620002\n\t.word 0x94630018\n\t.word 0x3C05801A\n\t.word 0x00431021\n\t.word 0xA6620002\n\t.word 0x8EA30018\n\t.word 0x96620004\n\t.word 0x9463001C\n\t.word 0x24A57B28\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02C03021\n\t.word 0x8EA30018\n\t.word 0x96C20000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x8EA30018\n\t.word 0x96C20002\n\t.word 0x94630018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x8EA30018\n\t.word 0x96C20004\n\t.word 0x9463001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20004\n\t.word 0x26263D70\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x26063D78\n\t.word 0x8AC20003\n\t.word 0x9AC20000\n\t.word 0x8AC30007\n\t.word 0x9AC30004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400005\n\t.word 0x00001021\n\t.word 0x96A3000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L80193218:\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFB8 + table */

__asm__(".globl func_8019324C\nfunc_8019324C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0x3C04801A\n\t.word 0x3C058019\n\t.word 0x24847688\n\t.word 0xAFBF001C\n\t.word 0x0C02CAA1\n\t.word 0x24A5236C\n\t.word 0x3C03801A\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0xAC500014\n\t.word 0xAC510018\n\t.word 0xAC52001C\n\t.word 0x24020001\n\t.word 0xAC627B8C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801932BC\nfunc_801932BC:\n\t.word 0x27BDFFE8\n\t.word 0x00804021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007021\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0x8D030020\n\t.word 0x8D0B0004\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00406821\n\t.word 0x1B0000E4\n\t.word 0xAD0D0020\n\t.word 0x25140034\n\t.word 0x2513003C\n\t.word 0x25120044\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x246A000C\n\t.word 0x24E90004\n\t.L80193324:\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x95020034\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020034\n\t.word 0x95020036\n\t.word 0x95030038\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020036\n\t.word 0xA5030038\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003F\n\t.word 0xB903003C\n\t.word 0xA9040043\n\t.word 0xB9040040\n\t.word 0x9502003C\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA502003C\n\t.word 0x9502003E\n\t.word 0x95030040\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA502003E\n\t.word 0xA5030040\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030047\n\t.word 0xB9030044\n\t.word 0xA904004B\n\t.word 0xB9040048\n\t.word 0x95020044\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020044\n\t.word 0x95020046\n\t.word 0x95030048\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020046\n\t.word 0xA5030048\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0xCA620000\n\t.word 0xCA630004\n\t.word 0xCA440000\n\t.word 0xCA450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020004\n\t.word 0xA122FFFF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L80193498:\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801934BC:\n\t.word 0x25020030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400068\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25020024\n\t.word 0xE8580000\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0x1040005E\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400057\n\t.word 0x00000000\n\t.L80193524:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L8019355C:\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L80193574:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L8019358C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801935A4:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801935BC:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801935D8:\n\t.word 0x24020007\n\t.word 0x10620027\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620024\n\t.word 0x2502002C\n\t.word 0xE8470000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D15000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80193628:\n\t.word 0x25290014\n\t.word 0x8D02002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D03002C\n\t.word 0x00EF2024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70014\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L8019367C:\n\t.word 0x25CE0001\n\t.word 0x254A000C\n\t.word 0x01D8102A\n\t.word 0x1440FF26\n\t.word 0x25AD000C\n\t.L80193690:\n\t.word 0xAD0D0020\n\t.word 0x00E01021\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x400 */

__asm__(".globl func_801936BC\nfunc_801936BC:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0x8D030020\n\t.word 0x8D0B0004\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00406821\n\t.word 0x1B00010F\n\t.word 0xAD0D0020\n\t.word 0x25140034\n\t.word 0x2515003C\n\t.word 0x25130044\n\t.word 0x2512004C\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x246A000E\n\t.word 0x24E90004\n\t.L8019372C:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x95020034\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020034\n\t.word 0x95020036\n\t.word 0x95030038\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020036\n\t.word 0xA5030038\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003F\n\t.word 0xB903003C\n\t.word 0xA9040043\n\t.word 0xB9040040\n\t.word 0x9502003C\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA502003C\n\t.word 0x9502003E\n\t.word 0x95030040\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA502003E\n\t.word 0xA5030040\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030047\n\t.word 0xB9030044\n\t.word 0xA904004B\n\t.word 0xB9040048\n\t.word 0x95020044\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020044\n\t.word 0x95020046\n\t.word 0x95030048\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020046\n\t.word 0xA5030048\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903004F\n\t.word 0xB903004C\n\t.word 0xA9040053\n\t.word 0xB9040050\n\t.word 0x9502004C\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA502004C\n\t.word 0x9502004E\n\t.word 0x95030050\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA502004E\n\t.word 0xA5030050\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0xCAA20000\n\t.word 0xCAA30004\n\t.word 0xCA640000\n\t.word 0xCA650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020005\n\t.word 0xA122FFFF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L80193900:\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L80193924:\n\t.word 0x25020030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25020024\n\t.word 0xE8580000\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0x10400070\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400069\n\t.word 0x00000000\n\t.L8019398C:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801939CC:\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801939E4:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801939FC:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L80193A14:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L80193A2C:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20014\n\t.word 0x34A50040\n\t.L80193A44:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L80193A6C:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L80193A88:\n\t.word 0x2402000F\n\t.word 0x10620027\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x10620024\n\t.word 0x2502002C\n\t.word 0xE8470000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D16000C\n\t.word 0x00000000\n\t.word 0x48964000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80193AD8:\n\t.word 0x25290018\n\t.word 0x8D02002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D03002C\n\t.word 0x00EF2024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70018\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80193B2C:\n\t.word 0x25CE0001\n\t.word 0x254A000C\n\t.word 0x01D8102A\n\t.word 0x1440FEFC\n\t.word 0x25AD000C\n\t.L80193B40:\n\t.word 0xAD0D0020\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4B4 */

__asm__(".globl func_80193B70\nfunc_80193B70:\n\t.word 0x27BDFFE8\n\t.word 0x00804021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007021\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0x8D030020\n\t.word 0x8D0B0004\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00406821\n\t.word 0x1B000111\n\t.word 0xAD0D0020\n\t.word 0x25140034\n\t.word 0x2513003C\n\t.word 0x25120044\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x246A000C\n\t.word 0x24E90004\n\t.L80193BD8:\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x95020034\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020034\n\t.word 0x95020036\n\t.word 0x95030038\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020036\n\t.word 0xA5030038\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003F\n\t.word 0xB903003C\n\t.word 0xA9040043\n\t.word 0xB9040040\n\t.word 0x9502003C\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA502003C\n\t.word 0x9502003E\n\t.word 0x95030040\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA502003E\n\t.word 0xA5030040\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030047\n\t.word 0xB9030044\n\t.word 0xA904004B\n\t.word 0xB9040048\n\t.word 0x95020044\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020044\n\t.word 0x95020046\n\t.word 0x95030048\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020046\n\t.word 0xA5030048\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0xCA620000\n\t.word 0xCA630004\n\t.word 0xCA440000\n\t.word 0xCA450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA122FFFF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L80193D4C:\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L80193D70:\n\t.word 0x8D420004\n\t.word 0x8D030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D420008\n\t.word 0x8D030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x95420002\n\t.word 0x8D030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x25020030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400086\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D03001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95030010\n\t.word 0x08064F84\n\t.word 0x00431021\n\t.L80193E00:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020010\n\t.L80193E10:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L80193E18:\n\t.word 0x8D03001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95030014\n\t.word 0x08064F93\n\t.word 0x00431021\n\t.L80193E3C:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00002821\n\t.word 0x95020014\n\t.L80193E4C:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00002821\n\t.L80193E58:\n\t.word 0x25020024\n\t.word 0xE8580000\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0x1040005E\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400057\n\t.word 0x00000000\n\t.L80193E8C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L80193EC4:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L80193EDC:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L80193EF4:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L80193F0C:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L80193F24:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L80193F40:\n\t.word 0x24020007\n\t.word 0x10620027\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620024\n\t.word 0x2502002C\n\t.word 0xE8470000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D15000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80193F90:\n\t.word 0x25290020\n\t.word 0x8D02002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D03002C\n\t.word 0x00EF2024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80193FE4:\n\t.word 0x25CE0001\n\t.word 0x254A0014\n\t.word 0x01D8102A\n\t.word 0x1440FEF9\n\t.word 0x25AD0014\n\t.L80193FF8:\n\t.word 0xAD0D0020\n\t.word 0x00E01021\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4B4 */

__asm__(".globl func_80194024\nfunc_80194024:\n\t.word 0x27BDFFE8\n\t.word 0x00804021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007021\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0x8D030020\n\t.word 0x8D0B0004\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00406821\n\t.word 0x1B00013F\n\t.word 0xAD0D0020\n\t.word 0x25140034\n\t.word 0x2513003C\n\t.word 0x25120044\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x246A0018\n\t.word 0x24E90004\n\t.L8019408C:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x95020034\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020034\n\t.word 0x95020036\n\t.word 0x95030038\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020036\n\t.word 0xA5030038\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003F\n\t.word 0xB903003C\n\t.word 0xA9040043\n\t.word 0xB9040040\n\t.word 0x9502003C\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA502003C\n\t.word 0x9502003E\n\t.word 0x95030040\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA502003E\n\t.word 0xA5030040\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030047\n\t.word 0xB9030044\n\t.word 0xA904004B\n\t.word 0xB9040048\n\t.word 0x95020044\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020044\n\t.word 0x95020046\n\t.word 0x95030048\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020046\n\t.word 0xA5030048\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903004F\n\t.word 0xB903004C\n\t.word 0xA9040053\n\t.word 0xB9040050\n\t.word 0x9502004C\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA502004C\n\t.word 0x9502004E\n\t.word 0x95030050\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA502004E\n\t.word 0xA5030050\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0xCA620000\n\t.word 0xCA630004\n\t.word 0xCA440000\n\t.word 0xCA450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFFF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L80194260:\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L80194284:\n\t.word 0x8D42FFF8\n\t.word 0x8D030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D42FFFC\n\t.word 0x8D030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x8D030018\n\t.word 0x8D420000\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x00021402\n\t.word 0xAD220020\n\t.word 0x25020030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400099\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D03001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95030010\n\t.word 0x080650CC\n\t.word 0x00431021\n\t.L80194320:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020010\n\t.L80194330:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L80194338:\n\t.word 0x8D03001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95030014\n\t.word 0x080650DB\n\t.word 0x00431021\n\t.L8019435C:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00002821\n\t.word 0x95020014\n\t.L8019436C:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00002821\n\t.L80194378:\n\t.word 0x25020024\n\t.word 0xE8580000\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0x10400071\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040006A\n\t.word 0x00000000\n\t.L801943AC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502004C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801943F0:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L80194408:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L80194420:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L80194438:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L80194450:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34A50040\n\t.L80194468:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L80194490:\n\t.word 0x9522001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801944AC:\n\t.word 0x2402000F\n\t.word 0x10620027\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x10620024\n\t.word 0x2502002C\n\t.word 0xE8470000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D15000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801944FC:\n\t.word 0x25290028\n\t.word 0x8D02002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D03002C\n\t.word 0x00EF2024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80194550:\n\t.word 0x25CE0001\n\t.word 0x254A0018\n\t.word 0x01D8102A\n\t.word 0x1440FECB\n\t.word 0x25AD0018\n\t.L80194564:\n\t.word 0xAD0D0020\n\t.word 0x00E01021\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x56C */

__asm__(".globl func_80194590\nfunc_80194590:\n\t.word 0x27BDFFE8\n\t.word 0x00804021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007021\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0x8D030020\n\t.word 0x8D0D0004\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00405821\n\t.word 0x1B0000F3\n\t.word 0xAD0B0020\n\t.word 0x25140034\n\t.word 0x2513003C\n\t.word 0x25120044\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x246A0014\n\t.word 0x24E90014\n\t.L801945F8:\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x95020034\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020034\n\t.word 0x95020036\n\t.word 0x95030038\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020036\n\t.word 0xA5030038\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003F\n\t.word 0xB903003C\n\t.word 0xA9040043\n\t.word 0xB9040040\n\t.word 0x9502003C\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA502003C\n\t.word 0x9502003E\n\t.word 0x95030040\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA502003E\n\t.word 0xA5030040\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030047\n\t.word 0xB9030044\n\t.word 0xA904004B\n\t.word 0xB9040048\n\t.word 0x95020044\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020044\n\t.word 0x95020046\n\t.word 0x95030048\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020046\n\t.word 0xA5030048\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0xCA620000\n\t.word 0xCA630004\n\t.word 0xCA440000\n\t.word 0xCA450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L8019476C:\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L80194790:\n\t.word 0x25020030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400077\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25020024\n\t.word 0xE8580000\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400066\n\t.word 0x00000000\n\t.L801947F8:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L80194830:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L80194848:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L80194860:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L80194878:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L80194890:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801948AC:\n\t.word 0x24020007\n\t.word 0x10620036\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620033\n\t.word 0x2502002C\n\t.word 0xE8470000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x2562000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D15000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x0806524F\n\t.word 0x2529001C\n\t.L80194920:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x2529001C\n\t.L8019493C:\n\t.word 0x8D02002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D03002C\n\t.word 0x00EF2024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L8019498C:\n\t.word 0x25CE0001\n\t.word 0x254A0014\n\t.word 0x01D8102A\n\t.word 0x1440FF17\n\t.word 0x256B0014\n\t.L801949A0:\n\t.word 0xAD0B0020\n\t.word 0x00E01021\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x43C */

__asm__(".globl func_801949CC\nfunc_801949CC:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0x8D030020\n\t.word 0x8D0D0004\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00405821\n\t.word 0x1B000128\n\t.word 0xAD0B0020\n\t.word 0x25150034\n\t.word 0x2514003C\n\t.word 0x25120044\n\t.word 0x2513004C\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x246A0018\n\t.word 0x24E9001C\n\t.L80194A3C:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x95020034\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020034\n\t.word 0x95020036\n\t.word 0x95030038\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020036\n\t.word 0xA5030038\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003F\n\t.word 0xB903003C\n\t.word 0xA9040043\n\t.word 0xB9040040\n\t.word 0x9502003C\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA502003C\n\t.word 0x9502003E\n\t.word 0x95030040\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA502003E\n\t.word 0xA5030040\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030047\n\t.word 0xB9030044\n\t.word 0xA904004B\n\t.word 0xB9040048\n\t.word 0x95020044\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020044\n\t.word 0x95020046\n\t.word 0x95030048\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020046\n\t.word 0xA5030048\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903004F\n\t.word 0xB903004C\n\t.word 0xA9040053\n\t.word 0xB9040050\n\t.word 0x9502004C\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA502004C\n\t.word 0x9502004E\n\t.word 0x95030050\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA502004E\n\t.word 0xA5030050\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0xCA820000\n\t.word 0xCA830004\n\t.word 0xCA440000\n\t.word 0xCA450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L80194C10:\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L80194C34:\n\t.word 0x25020030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400093\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25020024\n\t.word 0xE8580000\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0x10400089\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400082\n\t.word 0x00000000\n\t.L80194C9C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L80194CDC:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L80194CF4:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L80194D0C:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L80194D24:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L80194D3C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34A50040\n\t.L80194D54:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L80194D7C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L80194D98:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2502002C\n\t.word 0xE8470000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x2563000C\n\t.word 0x25620010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D16000C\n\t.word 0x00000000\n\t.word 0x48964000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08065394\n\t.word 0x25290024\n\t.L80194E28:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290024\n\t.L80194E50:\n\t.word 0x8D02002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D03002C\n\t.word 0x00EF2024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80194EA0:\n\t.word 0x25CE0001\n\t.word 0x254A0018\n\t.word 0x01D8102A\n\t.word 0x1440FEE3\n\t.word 0x256B0018\n\t.L80194EB4:\n\t.word 0xAD0B0020\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x518 */

__asm__(".globl func_80194EE4\nfunc_80194EE4:\n\t.word 0x27BDFFE8\n\t.word 0x00804021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007021\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0x8D030020\n\t.word 0x8D0D0004\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00405821\n\t.word 0x1B00011E\n\t.word 0xAD0B0020\n\t.word 0x25140034\n\t.word 0x2512003C\n\t.word 0x25130044\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x246A001C\n\t.word 0x24E9001C\n\t.L80194F4C:\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x95020034\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020034\n\t.word 0x95020036\n\t.word 0x95030038\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020036\n\t.word 0xA5030038\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003F\n\t.word 0xB903003C\n\t.word 0xA9040043\n\t.word 0xB9040040\n\t.word 0x9502003C\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA502003C\n\t.word 0x9502003E\n\t.word 0x95030040\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA502003E\n\t.word 0xA5030040\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030047\n\t.word 0xB9030044\n\t.word 0xA904004B\n\t.word 0xB9040048\n\t.word 0x95020044\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020044\n\t.word 0x95020046\n\t.word 0x95030048\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020046\n\t.word 0xA5030048\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0xCA420000\n\t.word 0xCA430004\n\t.word 0xCA640000\n\t.word 0xCA650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFE7\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801950C0:\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801950E4:\n\t.word 0x8D42FFF4\n\t.word 0x8D030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D42FFF8\n\t.word 0x8D030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x9542FFF2\n\t.word 0x8D030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x25020030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400093\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D03001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFFE\n\t.word 0x95030010\n\t.word 0x08065461\n\t.word 0x00431021\n\t.L80195174:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020010\n\t.L80195184:\n\t.word 0x00000000\n\t.word 0xA522FFFE\n\t.L8019518C:\n\t.word 0x8D03001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95030014\n\t.word 0x08065470\n\t.word 0x00431021\n\t.L801951B0:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00002821\n\t.word 0x95020014\n\t.L801951C0:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.word 0x00002821\n\t.L801951CC:\n\t.word 0x25020024\n\t.word 0xE8580000\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400066\n\t.word 0x00000000\n\t.L801951F8:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L80195230:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L80195248:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L80195260:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L80195278:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L80195290:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801952AC:\n\t.word 0x24020007\n\t.word 0x10620036\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620033\n\t.word 0x2502002C\n\t.word 0xE8470000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25620014\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D15000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E20010\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x080654CF\n\t.word 0x25290028\n\t.L80195320:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290028\n\t.L8019533C:\n\t.word 0x8D02002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D03002C\n\t.word 0x00EF2024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L8019538C:\n\t.word 0x25CE0001\n\t.word 0x254A001C\n\t.word 0x01D8102A\n\t.word 0x1440FEEC\n\t.word 0x256B001C\n\t.L801953A0:\n\t.word 0xAD0B0020\n\t.word 0x00E01021\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4E8 */

__asm__(".globl func_801953CC\nfunc_801953CC:\n\t.word 0x27BDFFE8\n\t.word 0x00804021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007021\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0x8D030020\n\t.word 0x8D0D0004\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00405821\n\t.word 0x1B000158\n\t.word 0xAD0B0020\n\t.word 0x25140034\n\t.word 0x2512003C\n\t.word 0x25130044\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x246A0024\n\t.word 0x24E90028\n\t.L80195434:\n\t.word 0x9542FFE4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x95020034\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020034\n\t.word 0x95020036\n\t.word 0x95030038\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020036\n\t.word 0xA5030038\n\t.word 0x9542FFE6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003F\n\t.word 0xB903003C\n\t.word 0xA9040043\n\t.word 0xB9040040\n\t.word 0x9502003C\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA502003C\n\t.word 0x9502003E\n\t.word 0x95030040\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA502003E\n\t.word 0xA5030040\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030047\n\t.word 0xB9030044\n\t.word 0xA904004B\n\t.word 0xB9040048\n\t.word 0x95020044\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA5020044\n\t.word 0x95020046\n\t.word 0x95030048\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA5020046\n\t.word 0xA5030048\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903004F\n\t.word 0xB903004C\n\t.word 0xA9040053\n\t.word 0xB9040050\n\t.word 0x9502004C\n\t.word 0x95030058\n\t.word 0x9504005A\n\t.word 0x9505005C\n\t.word 0x00431023\n\t.word 0xA502004C\n\t.word 0x9502004E\n\t.word 0x95030050\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA502004E\n\t.word 0xA5030050\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0xCA420000\n\t.word 0xCA430004\n\t.word 0xCA640000\n\t.word 0xCA650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA122FFDB\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L80195608:\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L8019562C:\n\t.word 0x8D42FFEC\n\t.word 0x8D030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D42FFF0\n\t.word 0x8D030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D030018\n\t.word 0x8D42FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x00021402\n\t.word 0xAD220008\n\t.word 0x25020030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B2\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D03001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95030010\n\t.word 0x080655B6\n\t.word 0x00431021\n\t.L801956C8:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020010\n\t.L801956D8:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801956E0:\n\t.word 0x8D03001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95030014\n\t.word 0x080655C5\n\t.word 0x00431021\n\t.L80195704:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00002821\n\t.word 0x95020014\n\t.L80195714:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00002821\n\t.L80195720:\n\t.word 0x25020024\n\t.word 0xE8580000\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0x1040008A\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400083\n\t.word 0x00000000\n\t.L80195754:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502004C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L80195798:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801957B0:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801957C8:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801957E0:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801957F8:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34A50040\n\t.L80195810:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L80195838:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L80195854:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2502002C\n\t.word 0xE8470000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25630018\n\t.word 0x2562001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D15000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08065643\n\t.word 0x25290034\n\t.L801958E4:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290034\n\t.L8019590C:\n\t.word 0x8D02002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D03002C\n\t.word 0x00EF2024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70034\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L8019595C:\n\t.word 0x25CE0001\n\t.word 0x254A0024\n\t.word 0x01D8102A\n\t.word 0x1440FEB2\n\t.word 0x256B0024\n\t.L80195970:\n\t.word 0xAD0B0020\n\t.word 0x00E01021\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5D0 */

__asm__(".globl func_8019599C\nfunc_8019599C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801959DC:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L801959FC:\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064CAF\n\t.word 0x02403021\n\t.word 0x08065695\n\t.word 0x00403821\n\t.L80195A4C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195A54:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064DAF\n\t.word 0x02403021\n\t.word 0x080656A2\n\t.word 0x00403821\n\t.L80195A80:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195A88:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064EDC\n\t.word 0x02403021\n\t.word 0x080656AF\n\t.word 0x00403821\n\t.L80195AB4:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195ABC:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C065009\n\t.word 0x02403021\n\t.word 0x080656BC\n\t.word 0x00403821\n\t.L80195AE8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195AF0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C065164\n\t.word 0x02403021\n\t.word 0x080656C9\n\t.word 0x00403821\n\t.L80195B1C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195B24:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C065273\n\t.word 0x02403021\n\t.word 0x080656D6\n\t.word 0x00403821\n\t.L80195B50:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195B58:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0653B9\n\t.word 0x02403021\n\t.word 0x080656E3\n\t.word 0x00403821\n\t.L80195B84:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195B8C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0654F3\n\t.word 0x02403021\n\t.word 0x080656F0\n\t.word 0x00403821\n\t.L80195BB8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L80195BC0:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x244 */

extern u16 D_801A7688;

void func_80195BE0(s32 arg) {
    u16 *p = func_800B2A84(&D_801A7688, arg);
    p[6] = 0;
    p[7] = 0;
}

extern u16 D_801A76E8;

void func_80195C0C(s32 arg) {
    u16 *p = func_800B2A84(&D_801A76E8, arg);
    p[6] = 0;
    p[7] = 0;
    REGALLOC_BARRIER(v);
    *(u32 *)(arg0 + 6) = 0;
    *(u32 *)(arg0 + 4) = 0;
    *(u32 *)(arg0 + 2) = 0;
    *(u32 *)(arg0 + 0) = 0;
    arg0[8] = v;
    arg0[4] = v;
    arg0[0] = v;
}

void func_80195C38(u16 *arg0) {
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

void func_80195C5C(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
}

void func_80195C8C(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}

__asm__(".globl func_80195CC0\nfunc_80195CC0:\n\t.word 0x308400FF\n\t.word 0x30A500FF\n\t.word 0x00052A00\n\t.word 0x00852025\n\t.word 0x30C600FF\n\t.word 0x00063400\n\t.word 0x00862025\n\t.word 0x3C026200\n\t.word 0x00827825\n\t.word 0x00005021\n\t.word 0x3C0E0008\n\t.word 0x35CE00A0\n\t.word 0x3C028010\n\t.word 0x8C48A5F0\n\t.word 0x01406021\n\t.word 0x24190003\n\t.word 0x3C188010\n\t.word 0x00076880\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C0BFF00\n\t.word 0x2506000C\n\t.L80195D18:\n\t.word 0xA0D9FFF7\n\t.word 0xACCFFFF8\n\t.word 0xACCAFFFC\n\t.word 0xACCE0000\n\t.word 0x24C60010\n\t.word 0x354500A0\n\t.word 0x3C020008\n\t.word 0x01425021\n\t.word 0x258C0001\n\t.word 0x8F04A5E8\n\t.word 0x8D030000\n\t.word 0x01A42021\n\t.word 0x8C820044\n\t.word 0x006B1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x01091824\n\t.word 0x8C820044\n\t.word 0x25080010\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0xAC820044\n\t.word 0xA0D9FFF7\n\t.word 0xACCFFFF8\n\t.word 0xACC5FFFC\n\t.word 0xACCE0000\n\t.word 0x24C60010\n\t.word 0x8F04A5E8\n\t.word 0x8D030000\n\t.word 0x01A42021\n\t.word 0x8C820044\n\t.word 0x006B1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x01091824\n\t.word 0x8C820044\n\t.word 0x00000000\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0xAC820044\n\t.word 0x2982001B\n\t.word 0x1440FFD4\n\t.word 0x25080010\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C020100\n\t.word 0xAD020000\n\t.word 0x3C028010\n\t.word 0x00072080\n\t.word 0x3C07FF00\n\t.word 0x8C42A5E8\n\t.word 0x25050008\n\t.word 0xAD030004\n\t.word 0x8D030000\n\t.word 0x00822021\n\t.word 0x8C820044\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x3C038010\n\t.word 0x8C820044\n\t.word 0x01063024\n\t.word 0xAC65A5F0\n\t.word 0x00471024\n\t.word 0x00461025\n\t.word 0x03E00008\n\t.word 0xAC820044"); /* 0x178 */

__asm__(".globl func_80195E38\nfunc_80195E38:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8603000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400008\n\t.word 0x00031200\n\t.word 0x00431023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L80195E6C:\n\t.word 0x00021083\n\t.word 0x080657AA\n\t.word 0x304200FF\n\t.L80195E78:\n\t.word 0x28620010\n\t.word 0x1440000A\n\t.word 0x240200FF\n\t.word 0x2463FFF0\n\t.word 0x00031200\n\t.word 0x00431023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L80195E9C:\n\t.word 0x000210C3\n\t.word 0x00021027\n\t.word 0x304200FF\n\t.L80195EA8:\n\t.word 0x304400FF\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C065730\n\t.word 0x00003821\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9603000C\n\t.word 0x3C040017\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA603000C\n\t.L80195EF0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

typedef struct { s16 m[3][3]; s32 t[3]; } GteMatrix218;
typedef struct { s16 vx, vy, vz, pad; } func_80195F04_SVECTOR;
typedef struct { s32 vx, vy, vz, pad; } func_80195F04_VECTOR;

typedef struct {
    s32 *dispatch;
    u8 pad4[4];
    u32 bg;
    s32 depth;
    u8 pad10[0xC];
    s32 flags;
} func_80195F04_Prim;

    p = func_800B2A84(&D_801A7688, func_80195F04);
    p[6] = 0;
    p[7] = 0;
    p[12] = (rand() % 2048) - 0x400;
    p[13] = -0x10;
    p[14] = 0xC80;
    p[16] = 0x600;
extern u8 *D_800FA5E8;
extern s32 D_800FA5F0;
extern s32 D_800EEC5C;
extern s32 D_801A25B8;
extern void SetRotMatrix(GteMatrix218 *);
extern void SetTransMatrix(GteMatrix218 *);
extern void RotMatrix(func_80195F04_SVECTOR *, GteMatrix218 *);
extern void ScaleMatrix(GteMatrix218 *, func_80195F04_VECTOR *);
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern s32 func_800CBC68(func_80195F04_Prim *, u32 *, s32, s32);

    p = func_800B2A84(&D_801A7688, func_80195F04);
    p[6] = 0;
    p[7] = 1;
    p[12] = rand() % 512;
    p[13] = -8;
    p[14] = 0xC00;
    p[16] = 0xA00;
}
s32 func_80195F04(u8 *arg0) {
    func_80195F04_SVECTOR rot;
    GteMatrix218 m;
    func_80195F04_VECTOR scale;
    func_80195F04_Prim *prim;
    s16 next;
    s32 result;
    s32 head;
    s32 flags;

    rot.vx = 0x400;
    rot.vy = *(u16 *)(arg0 + 0x18);
    rot.vz = 0;
    RotMatrix(&rot, &m);
    m.t[0] = 0;
    m.t[1] = 0;
    m.t[2] = D_800FA500;
    scale.vz = *(s16 *)(arg0 + 0x1C);
    scale.vy = scale.vz;
    scale.vx = scale.vz;
    ScaleMatrix(&m, &scale);
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    prim = (func_80195F04_Prim *)func_800B3698(0x58);
    prim->dispatch = &D_801A25B8;
    prim->depth = *(s16 *)(arg0 + 0x20);
    prim->bg = 0;
    prim->flags = 0xF0;
    flags = *(s16 *)(arg0 + 0xE) != 0 ? 0xFC : 0xF3;
    head = D_800FA5F0;
    prim->flags = flags;
    D_800FA5F0 = func_800CBC68(prim, (u32 *)(D_800FA5E8 + 0x4068), 0xE, head);
    func_800B36B8(0x58);
    if (!(D_800EEC5C & 0x201)) {
        next = *(u16 *)(arg0 + 0xC) + 1;
        result = (next >= 0x3D) * 2;
        *(u16 *)(arg0 + 0xC) = next;
        *(u16 *)(arg0 + 0x18) = *(u16 *)(arg0 + 0x18) + *(u16 *)(arg0 + 0x1A);
        return result;
    }
    return 0;
}

void func_80196044(void) {
    s16 *p;

__asm__(".globl func_80196130\nfunc_80196130:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFB00018\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0xAFB1001C\n\t.word 0x24516790\n\t.word 0xAFBF0028\n\t.word 0xA6250010\n\t.word 0xA6250008\n\t.word 0x0C0101A9\n\t.word 0xA4456790\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20010\n\t.word 0xE84E0000\n\t.word 0x02202021\n\t.word 0x3C038010\n\t.word 0x87A20010\n\t.word 0x8463A500\n\t.word 0x2442FF60\n\t.word 0xAE220014\n\t.word 0x87A20012\n\t.word 0x00731821\n\t.word 0xAE23001C\n\t.word 0x2442FF94\n\t.word 0x0C0101A9\n\t.word 0xAE220018\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x02201021\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */
    p = func_800B2A84(&D_801A7688, func_80195F04);
    p[6] = 0;
    p[7] = 0;
    p[12] = (rand() % 2048) - 0x400;
    p[13] = -0x10;
    p[14] = 0xC80;
    p[16] = 0x600;

    p = func_800B2A84(&D_801A7688, func_80195F04);
    p[6] = 0;
    p[7] = 1;
    p[12] = rand() % 512;
    p[13] = -8;
    p[14] = 0xC00;
    p[16] = 0xA00;
}


__asm__(".globl func_801961F4\nfunc_801961F4:\n\t.word 0x27BDFF80\n\t.word 0xAFB30074\n\t.word 0x00809821\n\t.word 0x2402F000\n\t.word 0x3C05800E\n\t.word 0xAFA20040\n\t.word 0x84A23D70\n\t.word 0x24A53D70\n\t.word 0xAFBF007C\n\t.word 0xAFB40078\n\t.word 0xAFB20070\n\t.word 0xAFB1006C\n\t.word 0xAFB00068\n\t.word 0xAFA00038\n\t.word 0xAFA0003C\n\t.word 0x86630010\n\t.word 0x27B00048\n\t.word 0x00431023\n\t.word 0xAFA20048\n\t.word 0x84A20002\n\t.word 0x86630012\n\t.word 0x02002021\n\t.word 0x00431023\n\t.word 0xAFA2004C\n\t.word 0x84A20004\n\t.word 0x86630014\n\t.word 0x02002821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20050\n\t.word 0x27A40038\n\t.word 0x02002821\n\t.word 0x27B00058\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x27A50018\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x86620010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86620012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86620014\n\t.word 0x240400B4\n\t.word 0x0C02CDA6\n\t.word 0xAFA20034\n\t.word 0x00409021\n\t.word 0x3C02801A\n\t.word 0x2442A50C\n\t.word 0xAE420000\n\t.word 0xA6400024\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x10400003\n\t.word 0x00032580\n\t.word 0x080658C2\n\t.word 0x00031B80\n\t.L801962E8:\n\t.word 0x28620010\n\t.word 0x1440000B\n\t.word 0x2462FFF0\n\t.word 0x00021100\n\t.word 0x24030080\n\t.word 0x00628023\n\t.word 0x00102400\n\t.word 0x00101A00\n\t.L80196308:\n\t.word 0x96420024\n\t.word 0x00838025\n\t.word 0xAE50001C\n\t.word 0x34420004\n\t.word 0xA6420024\n\t.L8019631C:\n\t.word 0x8663000C\n\t.word 0x00008021\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x2403FE00\n\t.word 0x00621823\n\t.word 0xAFA30038\n\t.word 0x8663000C\n\t.word 0x3C148010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x2442FF00\n\t.word 0xAFA2003C\n\t.word 0x3C02801A\n\t.word 0x8663000C\n\t.word 0x245164AC\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x2403F200\n\t.word 0x00621823\n\t.word 0xAFA30040\n\t.L80196390:\n\t.word 0x86230004\n\t.word 0x00000000\n\t.word 0x00031100\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x8FA30038\n\t.word 0x00021243\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x8FA3003C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x8FA30040\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x27A40018\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x26100001\n\t.word 0x00091303\n\t.word 0xA7A20010\n\t.word 0x00071303\n\t.word 0xA7A20012\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x0C010135\n\t.word 0xA7A20014\n\t.word 0x27A40010\n\t.word 0x97A20010\n\t.word 0x97A3002C\n\t.word 0x97A50030\n\t.word 0x97A60034\n\t.word 0x00431021\n\t.word 0xA7A20010\n\t.word 0x97A20012\n\t.word 0x97A30014\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA7A20012\n\t.word 0xA7A30014\n\t.word 0x86250002\n\t.word 0x0C06584C\n\t.word 0x00003021\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x96230000\n\t.word 0x26310008\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E87A5F0\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6430004\n\t.word 0xAE82A5F0\n\t.word 0x2A020008\n\t.word 0x1440FFC4\n\t.word 0x00000000\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9663000C\n\t.word 0x3C040017\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801964C0:\n\t.word 0x8FBF007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F0 */

extern u8 D_801A7708[];
extern void func_801961F4(void);
void *func_800B2A84(s32 *, s32 *);
void ApplyMatrixSV(void *, void *, void *);

void func_801964E4(void) {
    u16 *p = func_800B2A84((s32 *)&D_801A7688, (s32 *)&func_801961F4);

    *(u16 *)((u8 *)p + 0xC) = 0;
    *(u16 *)((u8 *)p + 0x10) = 0;
    *(s16 *)((u8 *)p + 0x12) = -10000;
    *(u16 *)((u8 *)p + 0x14) = 0;
    ApplyMatrixSV((void *)&D_801A7708, (void *)((u8 *)p + 0x10), (void *)((u8 *)p + 0x10));
    *(u16 *)((u8 *)p + 0x10) += *(u16 *)((u8 *)&D_801A7708 + 0x14);
    *(u16 *)((u8 *)p + 0x12) += *(u16 *)((u8 *)&D_801A7708 + 0x18);
    *(u16 *)((u8 *)p + 0x14) += *(u16 *)((u8 *)&D_801A7708 + 0x1C);
}

__asm__(".globl func_8019658C\nfunc_8019658C:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0x24020400\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0xA7A20010\n\t.word 0x96420018\n\t.word 0x02202821\n\t.word 0xA7A00014\n\t.word 0x0C0103F9\n\t.word 0xA7A20012\n\t.word 0x86420010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86420012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86420014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8644000C\n\t.word 0x0C00FB59\n\t.word 0x000421C0\n\t.word 0x02202021\n\t.word 0x27A50058\n\t.word 0x00021340\n\t.word 0x00021303\n\t.word 0xAFA20060\n\t.word 0xAFA2005C\n\t.word 0x0C010159\n\t.word 0xAFA20058\n\t.word 0x3C04801A\n\t.word 0x24847728\n\t.word 0x02202821\n\t.word 0x27B00038\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x2442C0D8\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C03000F\n\t.word 0x9644000C\n\t.word 0x9645001A\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x96430018\n\t.word 0x00021040\n\t.word 0xA644000C\n\t.word 0x00651821\n\t.word 0xA6430018\n\t.L801966D0:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

typedef struct {
    u8 pad00[0xC];
    s16 unk0C;
    u8 pad0E[0x10 - 0xE];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x18 - 0x16];
    s16 unk18;
    s16 unk1A;
} SpawnState;

extern s32 func_8019658C;

void func_801966EC(void) {
    SpawnState *v = func_800B2A84(&D_801A7688, &func_8019658C);

    v->unk0C = 0;
    v->unk10 = 0;
    v->unk12 = -10000;
    v->unk14 = 0;
    v->unk18 = rand() % 512;
    v->unk1A = (rand() % 30) + 0x19;
}

__asm__(".globl func_80196798\nfunc_80196798:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0x24020070\n\t.word 0xA3A20010\n\t.word 0x24020080\n\t.word 0xA3A20011\n\t.word 0x240200F0\n\t.word 0x24040070\n\t.word 0x24050080\n\t.word 0x240600F0\n\t.word 0x24071000\n\t.word 0xAFBF001C\n\t.word 0x0C065730\n\t.word 0xA3A20012\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9603000C\n\t.word 0x3C040013\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA603000C\n\t.L80196808:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_8019681C\nfunc_8019681C:\n\t.word 0x27BDFF50\n\t.word 0xAFB300A4\n\t.word 0x00809821\n\t.word 0xAFB200A0\n\t.word 0x3C12801A\n\t.word 0x26527748\n\t.word 0x02402021\n\t.word 0x2405002E\n\t.word 0x24060C00\n\t.word 0x27A70018\n\t.word 0xAFBF00A8\n\t.word 0xAFB1009C\n\t.word 0x0C02CE58\n\t.word 0xAFB00098\n\t.word 0x02402021\n\t.word 0x24050034\n\t.word 0x24060C00\n\t.word 0x0C02CE58\n\t.word 0x27A70020\n\t.word 0x02402021\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x27B00078\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0x87A70018\n\t.word 0x87A20020\n\t.word 0x87A6001A\n\t.word 0x87A3001C\n\t.word 0x00E23821\n\t.word 0x000717C2\n\t.word 0x00E23821\n\t.word 0x00073843\n\t.word 0xA7A70018\n\t.word 0x00073C00\n\t.word 0x87A20022\n\t.word 0x00073C03\n\t.word 0x00C23021\n\t.word 0x000617C2\n\t.word 0x00C23021\n\t.word 0x00063043\n\t.word 0xA7A6001A\n\t.word 0x00063400\n\t.word 0x87A20024\n\t.word 0x00063403\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x87A20010\n\t.word 0x00031843\n\t.word 0xA7A3001C\n\t.word 0x00471023\n\t.word 0xAFA20078\n\t.word 0x87A20012\n\t.word 0x00031C00\n\t.word 0x00461023\n\t.word 0xAFA2007C\n\t.word 0x87A20014\n\t.word 0x00031C03\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20080\n\t.word 0x3C04801A\n\t.word 0x248464EC\n\t.word 0x02002821\n\t.word 0x27B00088\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x27B10028\n\t.word 0x02202821\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x8FA20078\n\t.word 0x8FA4007C\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x87A30010\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xAFA3003C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00021303\n\t.word 0x87A30012\n\t.word 0x8FA40080\n\t.word 0x00621821\n\t.word 0xAFA30040\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x87A30014\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xAFA30044\n\t.word 0x86430040\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0xAFA20070\n\t.word 0xAFA20068\n\t.word 0x86620020\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x27A50068\n\t.word 0x02202021\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x0C010159\n\t.word 0xAFA2006C\n\t.word 0x3C04801A\n\t.word 0x24847728\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040090\n\t.word 0x3C080080\n\t.word 0x35088080\n\t.word 0x00402021\n\t.word 0x3C108010\n\t.word 0x3C02801A\n\t.word 0x2442A9E8\n\t.word 0xAC820000\n\t.word 0x24020400\n\t.word 0xAC82000C\n\t.word 0x240200F3\n\t.word 0xAC820020\n\t.word 0x24020040\n\t.word 0xA482001C\n\t.word 0x24020080\n\t.word 0xAC800008\n\t.word 0x8E07A5F0\n\t.word 0x3C038010\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA482001E\n\t.word 0xAC800010\n\t.word 0x8662000C\n\t.word 0x8C65A5E8\n\t.word 0x24060002\n\t.word 0xAC880024\n\t.word 0x24A50044\n\t.word 0x00021140\n\t.word 0x00021023\n\t.word 0x0C06470D\n\t.word 0xAC820014\n\t.word 0x24040090\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9663000C\n\t.word 0x3C040027\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L80196AE8:\n\t.word 0x8FBF00A8\n\t.word 0x8FB300A4\n\t.word 0x8FB200A0\n\t.word 0x8FB1009C\n\t.word 0x8FB00098\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2EC */

void func_80196B08(void) {
    void *func_800B2A84(s32 *, s32 *);
    extern u16 D_801A7688;
    extern void func_8019681C(void);
    void *temp_v0;

    temp_v0 = func_800B2A84(&D_801A7688, &func_8019681C);
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0x1C)) = 0x2400;
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0xC)) = 0;
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0x20)) = 0x1E00;
}

__asm__(".globl func_80196B44\nfunc_80196B44:\n\t.word 0x27BDFFC8\n\t.word 0x3C02801A\n\t.word 0xAFB7002C\n\t.word 0x8C5764A0\n\t.word 0xAFA40038\n\t.word 0x24040048\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600076\n\t.word 0x00409821\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x28420005\n\t.word 0x1040006F\n\t.word 0x3C158888\n\t.word 0x0000A021\n\t.word 0x36B58889\n\t.word 0x00008821\n\t.L80196BC4:\n\t.word 0x02E01821\n\t.L80196BC8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A2200C8\n\t.L80196BEC:\n\t.word 0x10400060\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x00578821\n\t.word 0x24020001\n\t.word 0xAE220000\n\t.word 0x0C011F3D\n\t.word 0xA6200004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0x0C011F3D\n\t.word 0xA6220006\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L80196C58:\n\t.word 0x00029303\n\t.word 0x00121300\n\t.word 0x0C011F3D\n\t.word 0x00629023\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083143\n\t.word 0x00C33023\n\t.word 0x00062880\n\t.word 0x00A62821\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x0C00FB59\n\t.word 0x24500190\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220008\n\t.word 0x00550018\n\t.word 0x02402021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022821\n\t.word 0x00052943\n\t.word 0x00A32823\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x0C00FB8D\n\t.word 0xA623000A\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA622000C\n\t.word 0x00550018\n\t.word 0x02402021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022821\n\t.word 0x00052983\n\t.word 0x00A32823\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x0C00FB59\n\t.word 0x24500028\n\t.word 0x02020018\n\t.word 0x02402021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA6220010\n\t.word 0x02020018\n\t.word 0x26940001\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6220014\n\t.word 0x2A820008\n\t.word 0x1440FF96\n\t.word 0x00008821\n\t.L80196D70:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x00409021\n\t.word 0x3C02801A\n\t.word 0x2442A5B4\n\t.word 0xAE420000\n\t.word 0x24020008\n\t.word 0xA6420024\n\t.word 0x3C02801A\n\t.word 0x24467728\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE630008\n\t.word 0xAE64000C\n\t.word 0xAE650010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE630014\n\t.word 0xAE640018\n\t.word 0xAE65001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE630020\n\t.word 0xAE640024\n\t.word 0x26620008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C08821\n\t.word 0x26750038\n\t.word 0x3C1E8010\n\t.word 0x02E08021\n\t.L80196E30:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040005F\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26650028\n\t.word 0x96020006\n\t.word 0x8E630028\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x0002A023\n\t.word 0x00740018\n\t.word 0x00001812\n\t.word 0x8E62002C\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00002012\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8E620038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE620038\n\t.word 0x8E62003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE62003C\n\t.word 0x8E620040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE620040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8FC7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460001B\n\t.word 0xAFC2A5F0\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08065BEF\n\t.word 0xAE000000\n\t.L80196F6C:\n\t.word 0x96020004\n\t.word 0x96030008\n\t.word 0x96040010\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x9602000C\n\t.word 0x00641821\n\t.word 0xA6030008\n\t.word 0x96030014\n\t.word 0x26D60001\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0x00822023\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6040010\n\t.word 0xA6030014\n\t.L80196FBC:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FF9A\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2EC20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L8019700C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4FC */

__asm__(".globl func_80197040\nfunc_80197040:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04801A\n\t.word 0x24847728\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x2442F800\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620006\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFA\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L80197120:\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400018\n\t.word 0x00001021\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x9627001E\n\t.word 0x9624000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x3C03000D\n\t.word 0x0062102A\n\t.word 0x00E02821\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00661823\n\t.word 0x00E33823\n\t.word 0xA627001E\n\t.L801971B8:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

__asm__(".globl func_801971D0\nfunc_801971D0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04801A\n\t.word 0x24847728\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801A\n\t.word 0x2442D210\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x2882000A\n\t.word 0x1440000B\n\t.word 0x2484FFF6\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8CA3001C\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801972CC:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440002B\n\t.word 0x00001021\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x3C0538E3\n\t.word 0x34A58E39\n\t.word 0x962B001E\n\t.word 0x962A000C\n\t.word 0x9624001A\n\t.word 0x96290022\n\t.word 0x000B4400\n\t.word 0x00081403\n\t.word 0x00430018\n\t.word 0x254A0001\n\t.word 0x000A1400\n\t.word 0x3C030015\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x00093C00\n\t.word 0x01203021\n\t.word 0x96230018\n\t.word 0x000847C3\n\t.word 0xA62A000C\n\t.word 0x00641821\n\t.word 0x00006010\n\t.word 0xA6230018\n\t.word 0x00071C03\n\t.word 0x00650018\n\t.word 0x96240020\n\t.word 0x00073FC3\n\t.word 0x00862021\n\t.word 0xA6240020\n\t.word 0x01602821\n\t.word 0x01884023\n\t.word 0x9623001C\n\t.word 0x01685823\n\t.word 0xA62B001E\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x00007010\n\t.word 0x000E1883\n\t.word 0x00671823\n\t.word 0x01234823\n\t.word 0xA6290022\n\t.L801973B8:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x200 */

__asm__(".globl func_801973D0\nfunc_801973D0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04801A\n\t.word 0x24847728\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801A\n\t.word 0x2442EB58\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x2882000A\n\t.word 0x1440000C\n\t.word 0x2484FFF6\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801974D0:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400027\n\t.word 0x00001021\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x9627001E\n\t.word 0x86280022\n\t.word 0x96250022\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00E02021\n\t.word 0x00430018\n\t.word 0x96220018\n\t.word 0x9623001A\n\t.word 0x000637C3\n\t.word 0x00431021\n\t.word 0xA6220018\n\t.word 0x9622001C\n\t.word 0x96230020\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6230020\n\t.word 0x00A01821\n\t.word 0xA622001C\n\t.word 0x00004810\n\t.word 0x00091043\n\t.word 0x00461023\n\t.word 0x00E23823\n\t.word 0x05010002\n\t.word 0xA627001E\n\t.word 0x25080007\n\t.L80197584:\n\t.word 0x000810C3\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03000F\n\t.word 0xA6220022\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801975AC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

s32 func_801975C4(u8 *arg0) {
    extern u8 D_800F02C0[];
    extern s32 D_800EEC5C;
    register s32 a1 asm("a1");
    u8 *p;
    s32 prod;
    s32 a0;
    s16 v1;
    s32 flag;

    a0 = rsin((*(s16 *)(arg0 + 0xC) << 7) + 0x400);
    p = D_800F02C0;
    prod = *(s16 *)(arg0 + 0xE) * a0;
    flag = *(u16 *)(arg0 + 0xC) & 1;
    a0 = prod >> 0xC;
    a1 = a0;
    if (!flag) {
        a1 = -a0;
    }
    *(s16 *)(p + 2) = a1;
    if (!(D_800EEC5C & 0x201)) {
        register s32 limit asm("a0");
        register s32 shifted asm("v0");
        v1 = *(u16 *)(arg0 + 0xC) + 1;
        *(u16 *)(arg0 + 0xC) = v1;
        shifted = v1 << 0x10;
        limit = 0x70000;
        return (limit < shifted) * 2;
    }
    return 0;
}
__asm__(".globl func_80197668\nfunc_80197668:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801A\n\t.word 0x24847688\n\t.word 0x3C058019\n\t.word 0x24A57040\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x00008821\n\t.word 0x24020900\n\t.word 0xA600000C\n\t.word 0xA6000014\n\t.word 0xA6000012\n\t.word 0xA6000010\n\t.word 0xA602001E\n\t.word 0xA602001C\n\t.L801976B4:\n\t.word 0x3C12801A\n\t.word 0x26447688\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A571D0\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0xA6000014\n\t.word 0xA6000012\n\t.word 0x0C011F3D\n\t.word 0xA6000010\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801976F4:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x2442FC00\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C03B60B\n\t.word 0x346360B7\n\t.word 0x00430018\n\t.word 0x24030B80\n\t.word 0x000227C3\n\t.word 0xA603001E\n\t.word 0xA603001C\n\t.word 0x00003810\n\t.word 0x00E21821\n\t.word 0x00031983\n\t.word 0x00641823\n\t.word 0x00032040\n\t.word 0x00832021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442001E\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x00402021\n\t.word 0x04810002\n\t.word 0x3C036666\n\t.word 0x24820FFF\n\t.L8019776C:\n\t.word 0x34636667\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00821023\n\t.word 0x24421600\n\t.word 0x00430018\n\t.word 0x26310001\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071883\n\t.word 0x00621823\n\t.word 0x2A220002\n\t.word 0xA6030022\n\t.word 0x1440FFC4\n\t.word 0xA6030020\n\t.word 0x26517688\n\t.word 0x02202021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A573D0\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0xA6000014\n\t.word 0xA6000012\n\t.word 0x0C011F3D\n\t.word 0xA6000010\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801977E8:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x2442FE00\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x3C058019\n\t.word 0x24A575C4\n\t.word 0x24030740\n\t.word 0xA603001E\n\t.word 0xA603001C\n\t.word 0x240303AA\n\t.word 0xA6030022\n\t.word 0xA6030020\n\t.word 0x00021FC3\n\t.word 0x00003810\n\t.word 0x00E23021\n\t.word 0x00063183\n\t.word 0x00C33023\n\t.word 0x00061900\n\t.word 0x00661823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x2442000F\n\t.word 0x0C02CAA1\n\t.word 0xA602001A\n\t.word 0x00408021\n\t.word 0x24020028\n\t.word 0xA600000C\n\t.word 0xA602000E\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x220 */

__asm__(".globl func_80197888\nfunc_80197888:\n\t.word 0x00804021\n\t.word 0x24060010\n\t.word 0x24020100\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801978A4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801978BC:\n\t.word 0x00002010\n\t.word 0x27BDFF68\n\t.word 0x24070080\n\t.word 0x24020820\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801978DC:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801978F4:\n\t.word 0x00002812\n\t.word 0x24020240\n\t.word 0x24030100\n\t.word 0xA7A20070\n\t.word 0x00E01021\n\t.word 0xAFB00080\n\t.word 0x3C100100\n\t.word 0xAFBF0094\n\t.word 0xAFB40090\n\t.word 0xAFB3008C\n\t.word 0xAFB20088\n\t.word 0xAFB10084\n\t.word 0xA7A30072\n\t.word 0xA7A20074\n\t.word 0x10800002\n\t.word 0xA7A30076\n\t.word 0x24060011\n\t.L80197938:\n\t.word 0x00A7001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197948:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197960:\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x24030046\n\t.word 0x24A50001\n\t.L80197974:\n\t.word 0x0066001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197984:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019799C:\n\t.word 0x00001812\n\t.word 0x24020400\n\t.word 0xA7A20018\n\t.word 0xA7A0001A\n\t.word 0xA7A0001C\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801979C8:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801979E0:\n\t.word 0x00001012\n\t.word 0x2406003C\n\t.word 0x00000000\n\t.word 0x00C5001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801979FC:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197A14:\n\t.word 0x00003012\n\t.word 0x00621823\n\t.word 0xAFA30034\n\t.word 0x85020004\n\t.word 0x00000000\n\t.word 0x0045001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197A38:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197A50:\n\t.word 0x00001012\n\t.word 0x27B30020\n\t.word 0x27A40018\n\t.word 0x3C038010\n\t.word 0x8463A500\n\t.word 0x02602821\n\t.word 0xAFA3003C\n\t.word 0x00461023\n\t.word 0x0C0103F9\n\t.word 0xAFA20038\n\t.word 0x3C03010A\n\t.word 0x87A20076\n\t.word 0x34634000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197A94:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197AAC:\n\t.word 0x00001812\n\t.word 0x87A40074\n\t.word 0x3C020082\n\t.word 0x0044001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197AC8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197AE0:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0203001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197AFC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x16010002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197B14:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0202001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197B30:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x16010002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197B48:\n\t.word 0x00001012\n\t.word 0x27A50060\n\t.word 0xAFA00064\n\t.word 0x02602021\n\t.word 0xAFA30068\n\t.word 0x0C010159\n\t.word 0xAFA20060\n\t.word 0x27A40018\n\t.word 0x27B00040\n\t.word 0x02002821\n\t.word 0x2402FC00\n\t.word 0xA7A00018\n\t.word 0xA7A0001A\n\t.word 0x0C0103F9\n\t.word 0xA7A2001C\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02602821\n\t.word 0x02002021\n\t.word 0x27A50034\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x3C10801A\n\t.word 0x261067C8\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x02002021\n\t.word 0x38420001\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C0126DE\n\t.word 0x00A22821\n\t.word 0x3C148010\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A40078\n\t.word 0x0C010219\n\t.word 0x27A5007C\n\t.word 0x97A20074\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x97A20076\n\t.word 0x00042043\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x0C010231\n\t.word 0x00052843\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x00408821\n\t.word 0x24020140\n\t.word 0xA6220018\n\t.word 0x240200D8\n\t.word 0xA622001A\n\t.word 0x3C02800F\n\t.word 0x2452F738\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0x8E420054\n\t.word 0x9644002E\n\t.word 0xAE22001C\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x2402FFFF\n\t.word 0xAE220010\n\t.word 0xAE220020\n\t.word 0xA6240024\n\t.word 0xAE230004\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400010\n\t.word 0x26500040\n\t.word 0x0C02F108\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C02F46D\n\t.word 0x02602821\n\t.word 0x26440030\n\t.word 0x02202821\n\t.word 0x3C108010\n\t.word 0x24070010\n\t.word 0x8E86A5E8\n\t.word 0x8E02A5F0\n\t.word 0x24C60044\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0xAE02A5F0\n\t.L80197CE8:\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FA40078\n\t.word 0x8FA5007C\n\t.word 0x0C010231\n\t.word 0x3C10801A\n\t.word 0x3C05801A\n\t.word 0x8E84A5E8\n\t.word 0x24A567B0\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x26106828\n\t.word 0x02002021\n\t.word 0x0C0126BF\n\t.word 0x00002821\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x3C10801A\n\t.word 0x26106808\n\t.word 0x02002021\n\t.word 0x0C012685\n\t.word 0x27A50070\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x3C10801A\n\t.word 0x26106818\n\t.word 0x02002021\n\t.word 0x3C06801A\n\t.word 0x97A20070\n\t.word 0x97A30072\n\t.word 0x24C56834\n\t.word 0xA4C26834\n\t.word 0x0C0126A5\n\t.word 0xA4A30002\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FBF0094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x52C */

__asm__(".globl func_80197DB4\nfunc_80197DB4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x86420016\n\t.word 0x96430016\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400068\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x08065FE2\n\t.word 0xA6420016\n\t.L80197DFC:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0x3C02801A\n\t.word 0x8643000E\n\t.word 0x24427908\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x00031900\n\t.word 0x0C01049D\n\t.word 0x00628821\n\t.word 0x86220000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220004\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040060\n\t.word 0x00402021\n\t.word 0x3C03801A\n\t.word 0x2463650C\n\t.word 0x24060002\n\t.word 0x8642000E\n\t.word 0x3C108010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x3C028010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x2402003C\n\t.word 0xAC82001C\n\t.word 0x3C02801A\n\t.word 0x8E07A5F0\n\t.word 0x2442656C\n\t.word 0xAC830000\n\t.word 0x8643000E\n\t.word 0x00000000\n\t.word 0x000318C0\n\t.word 0x00621821\n\t.word 0x88620003\n\t.word 0x98620000\n\t.word 0x88680007\n\t.word 0x98680004\n\t.word 0xA882005B\n\t.word 0xB8820058\n\t.word 0xA888005F\n\t.word 0xB888005C\n\t.word 0x0C065667\n\t.word 0x24A50044\n\t.word 0x24040060\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400016\n\t.word 0x00001021\n\t.word 0x96220000\n\t.word 0x96230008\n\t.word 0x9624000A\n\t.word 0x9625000C\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x96220002\n\t.word 0x96230004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6220002\n\t.word 0xA6230004\n\t.word 0x9644000C\n\t.word 0x3C03002D\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x08065FE3\n\t.word 0xA644000C\n\t.L80197F88:\n\t.word 0x00001021\n\t.L80197F8C:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

__asm__(".globl func_80197FA8\nfunc_80197FA8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x3C02801A\n\t.word 0xAFB50024\n\t.word 0x8C5564A0\n\t.word 0x24040048\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600067\n\t.word 0x0040B021\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x28420013\n\t.word 0x10400062\n\t.word 0x0000A021\n\t.word 0x3C131062\n\t.word 0x36734DD3\n\t.word 0x3C02801A\n\t.word 0x24527908\n\t.L80198020:\n\t.word 0x00008821\n\t.word 0x02A01821\n\t.L80198028:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A2200C8\n\t.L8019804C:\n\t.word 0x10400051\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02158021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0xA6020006\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26940001\n\t.word 0x00530018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00530018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00530018\n\t.word 0x26520010\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A820018\n\t.word 0x1440FFA4\n\t.word 0xA605000C\n\t.L80198194:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x3C030040\n\t.word 0x34634040\n\t.word 0x00009821\n\t.word 0x00409021\n\t.word 0x3C02801A\n\t.word 0x2442A760\n\t.word 0xAE420000\n\t.word 0x2402000C\n\t.word 0xA6420024\n\t.word 0x3C02800F\n\t.word 0xAE43001C\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAEC30008\n\t.word 0xAEC4000C\n\t.word 0xAEC50010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAEC30014\n\t.word 0xAEC40018\n\t.word 0xAEC5001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAEC30020\n\t.word 0xAEC40024\n\t.word 0x26C20008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02608821\n\t.word 0x3C148010\n\t.word 0x02A08021\n\t.L8019825C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400030\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x24420001\n\t.word 0xA6420004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E87A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000B\n\t.word 0xAE82A5F0\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080660CB\n\t.word 0xAE000000\n\t.L8019831C:\n\t.word 0x96020004\n\t.word 0x26730001\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.L8019832C:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFC9\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2E620001\n\t.word 0x96E3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6E3000C\n\t.L80198378:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x400 */

__asm__(".globl func_801983A8\nfunc_801983A8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x3C02801A\n\t.word 0xAFB60028\n\t.word 0x8C5664A4\n\t.word 0x24040068\n\t.word 0xAFBF0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x146000CD\n\t.word 0x00409021\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x28420007\n\t.word 0x104000C8\n\t.word 0x00009821\n\t.word 0x3C145D9F\n\t.word 0x36947391\n\t.word 0x00008821\n\t.L8019841C:\n\t.word 0x02C01821\n\t.L80198420:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220096\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFF9\n\t.word 0x24630020\n\t.word 0x2A220096\n\t.L80198444:\n\t.word 0x104000B9\n\t.word 0x00111140\n\t.word 0x00568821\n\t.word 0x24020001\n\t.word 0xAE220000\n\t.word 0x0C011F3D\n\t.word 0xA6200004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L80198474:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420080\n\t.word 0xA6220006\n\t.word 0x3C02801A\n\t.word 0x24427908\n\t.word 0x00138100\n\t.word 0x02028021\n\t.word 0x8A020003\n\t.word 0x9A020000\n\t.word 0x8A030007\n\t.word 0x9A030004\n\t.word 0xAA22000B\n\t.word 0xBA220008\n\t.word 0xAA23000F\n\t.word 0xBA23000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x96250008\n\t.word 0x00021FC3\n\t.word 0x24A5FD44\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250008\n\t.word 0x00540018\n\t.word 0x9625000A\n\t.word 0x00021FC3\n\t.word 0x24A5FD44\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA625000A\n\t.word 0x00540018\n\t.word 0x02402021\n\t.word 0x9627000C\n\t.word 0x00021FC3\n\t.word 0x24E7FD44\n\t.word 0x00004010\n\t.word 0x00083243\n\t.word 0x00C33023\n\t.word 0x00061840\n\t.word 0x00661821\n\t.word 0x00031880\n\t.word 0x00661823\n\t.word 0x00031900\n\t.word 0x00661823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00E23821\n\t.word 0xA627000C\n\t.word 0x8A02000B\n\t.word 0x9A020008\n\t.word 0x8A03000F\n\t.word 0x9A03000C\n\t.word 0xAA420003\n\t.word 0xBA420000\n\t.word 0xAA430007\n\t.word 0xBA430004\n\t.word 0x0C00FD81\n\t.word 0x02402821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C0344FC\n\t.word 0x34633A35\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x86430000\n\t.word 0x24420064\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6230010\n\t.word 0x86430002\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6230012\n\t.word 0x86430004\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L80198660:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x3C0307A4\n\t.word 0x34634C6B\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082043\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x2443001E\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA623001A\n\t.word 0x00031023\n\t.word 0xA622001A\n\t.L801986B8:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801986D4:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x2442FE00\n\t.word 0x0C011F3D\n\t.word 0xA622001C\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x26730001\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x2442000F\n\t.word 0xA622001E\n\t.word 0x2A620018\n\t.word 0x1440FF3D\n\t.word 0x00008821\n\t.L8019872C:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x0040A021\n\t.word 0x3C02801A\n\t.word 0x2442FEE8\n\t.word 0xAE820000\n\t.word 0x3C02800F\n\t.word 0xAE800008\n\t.word 0xAE80001C\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430008\n\t.word 0xAE44000C\n\t.word 0xAE450010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430020\n\t.word 0xAE440024\n\t.word 0x00008821\n\t.word 0x26530028\n\t.word 0x3C158010\n\t.word 0x02C08021\n\t.word 0xA6400002\n\t.L801987A8:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400052\n\t.word 0x02402021\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x9602001C\n\t.word 0x02602821\n\t.word 0x0C01049D\n\t.word 0xA6420004\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0xAE42003C\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE420040\n\t.word 0x8602000C\n\t.word 0x02602021\n\t.word 0xAE420044\n\t.word 0x86020006\n\t.word 0x26450048\n\t.word 0xAE420050\n\t.word 0xAE42004C\n\t.word 0x0C010159\n\t.word 0xAE420048\n\t.word 0x26440008\n\t.word 0x02602821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600027\n\t.word 0xAEA2A5F0\n\t.word 0x96020004\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x96020008\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x000215C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000215C3\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x9604001A\n\t.word 0x9605001E\n\t.word 0x00031400\n\t.word 0x000215C3\n\t.word 0x00621823\n\t.word 0x96020018\n\t.word 0xA6030014\n\t.word 0x9603001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020018\n\t.word 0xA603001C\n\t.L80198900:\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFA7\n\t.word 0x26100020\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842002D\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x00008821\n\t.word 0x02C01821\n\t.L80198964:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L8019897C:\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFF7\n\t.word 0x24630020\n\t.word 0x24020002\n\t.L80198990:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x618 */

__asm__(".globl func_801989C0\nfunc_801989C0:\n\t.word 0x27BDFFB8\n\t.word 0xAFB40040\n\t.word 0x0080A021\n\t.word 0xAFBF0044\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x1440001B\n\t.word 0x3C10801A\n\t.word 0x26107708\n\t.word 0x02002021\n\t.word 0x26910010\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x2402FD44\n\t.word 0xA6800010\n\t.word 0xA6800012\n\t.word 0x0C010135\n\t.word 0xA6820014\n\t.word 0x96820010\n\t.word 0x96030014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6820010\n\t.word 0x96820012\n\t.word 0x96030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6820012\n\t.word 0x96820014\n\t.word 0x9603001C\n\t.word 0x02202021\n\t.word 0x00431021\n\t.word 0x0C065E22\n\t.word 0xA6820014\n\t.L80198A58:\n\t.word 0x8683000C\n\t.word 0x2402000F\n\t.word 0x146200A0\n\t.word 0x24020010\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x3C02801A\n\t.word 0x00C09021\n\t.word 0x8C42683C\n\t.word 0x27A70010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x3C10801A\n\t.word 0x26107708\n\t.word 0x02002021\n\t.word 0x27A50018\n\t.word 0x97A20012\n\t.word 0x00A03021\n\t.word 0xA7A00018\n\t.word 0xA7A0001A\n\t.word 0xA7A0001C\n\t.word 0x24420064\n\t.word 0x0C010135\n\t.word 0xA7A20012\n\t.word 0x3C02801A\n\t.word 0x24517908\n\t.word 0x3C04801A\n\t.word 0x97A20018\n\t.word 0x96030014\n\t.word 0x2493656C\n\t.word 0x00431021\n\t.word 0xA7A20018\n\t.word 0x97A2001A\n\t.word 0x96040018\n\t.word 0x97A3001C\n\t.word 0x9605001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A2001A\n\t.word 0xA7A3001C\n\t.L80198B14:\n\t.word 0x3C04801A\n\t.word 0x24847688\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A57DB4\n\t.word 0x02401821\n\t.word 0x00403021\n\t.word 0xA4C0000C\n\t.word 0x06410002\n\t.word 0xA4D2000E\n\t.word 0x26430003\n\t.L80198B40:\n\t.word 0x00031083\n\t.word 0xA4C20016\n\t.word 0x8A820013\n\t.word 0x9A820010\n\t.word 0x8A830017\n\t.word 0x9A830014\n\t.word 0xAA220003\n\t.word 0xBA220000\n\t.word 0xAA230007\n\t.word 0xBA230004\n\t.word 0x96220000\n\t.word 0x96630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x96220002\n\t.word 0x96630002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220002\n\t.word 0x96220004\n\t.word 0x96630004\n\t.word 0x3C045555\n\t.word 0x00431021\n\t.word 0xA6220004\n\t.word 0x24021000\n\t.word 0xA4C2001C\n\t.word 0x96220000\n\t.word 0x34845556\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00640018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0x00021400\n\t.word 0x000213C3\n\t.word 0x0C011F3D\n\t.word 0xAFA20020\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x27A40020\n\t.word 0x00802821\n\t.word 0x87A30014\n\t.word 0x87A6001C\n\t.word 0x87A70012\n\t.word 0x00661823\n\t.word 0x24E7FE70\n\t.word 0xAFA30028\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083203\n\t.word 0x00C33023\n\t.word 0x00061840\n\t.word 0x00661821\n\t.word 0x000318C0\n\t.word 0x00661821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00E23821\n\t.word 0x00073840\n\t.word 0x0C00FD75\n\t.word 0xAFA70024\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C035D9F\n\t.word 0x34637391\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x8FA30020\n\t.word 0x244200FA\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6230008\n\t.word 0x8FA30024\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA623000A\n\t.word 0x8FA30028\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x26730008\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA622000C\n\t.word 0x2A420018\n\t.word 0x1440FF8F\n\t.word 0x26310010\n\t.word 0x8683000C\n\t.word 0x24020010\n\t.L80198CE4:\n\t.word 0x1462000E\n\t.word 0x3C02800F\n\t.word 0x3C10801A\n\t.word 0x26107688\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A57FA8\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A583A8\n\t.word 0x0C02CAA1\n\t.word 0xA440000C\n\t.word 0xA440000C\n\t.word 0x3C02800F\n\t.L80198D20:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9683000C\n\t.word 0x3C040014\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L80198D50:\n\t.word 0x8FBF0044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3B4 */

__asm__(".globl func_80198D74\nfunc_80198D74:\n\t.word 0x27BDFFA0\n\t.word 0xAFB10054\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00050\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0x24020800\n\t.word 0xAFBF0058\n\t.word 0xA7A00010\n\t.word 0xA7A20012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x02002021\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x27A50038\n\t.word 0xAFA20030\n\t.word 0x86230014\n\t.word 0x24020C00\n\t.word 0xAFA20038\n\t.word 0x24021E00\n\t.word 0xAFA2003C\n\t.word 0x24021800\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA30034\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040090\n\t.word 0x3C03801A\n\t.word 0x24632E68\n\t.word 0xAC430000\n\t.word 0x24030033\n\t.word 0x24040040\n\t.word 0xAC430020\n\t.word 0x24030080\n\t.word 0xAC400008\n\t.word 0xA4440018\n\t.word 0xA443001A\n\t.word 0xA444001C\n\t.word 0xA443001E\n\t.word 0xAC400010\n\t.word 0x8624000C\n\t.word 0x3C0538E3\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0xAC430014\n\t.word 0x8623000C\n\t.word 0x34A58E39\n\t.word 0x00031B00\n\t.word 0x00650018\n\t.word 0x24090010\n\t.word 0x01205021\n\t.word 0x3C040080\n\t.word 0x34848080\n\t.word 0xAFA40048\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x24080090\n\t.word 0x00096100\n\t.word 0x000A6900\n\t.word 0x00087100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27A30048\n\t.word 0xC8660000\n\t.word 0x48844000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24430024\n\t.word 0xE8760000\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C06470D\n\t.word 0x24A50044\n\t.word 0x24040090\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040011\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L80198F2C:\n\t.word 0x8FBF0058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D0 */

__asm__(".globl func_80198F44\nfunc_80198F44:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801A\n\t.word 0x24847688\n\t.word 0x3C05801A\n\t.word 0x24A58D74\n\t.word 0xAFBF0014\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801A\n\t.word 0x8C42683C\n\t.word 0x26050010\n\t.word 0xA600000C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C031B7B\n\t.word 0x00822021\n\t.word 0x96020014\n\t.word 0xA6000012\n\t.word 0x24420190\n\t.word 0xA6020014\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80198FC0\nfunc_80198FC0:\n\t.word 0x27BDFF80\n\t.word 0xAFB40078\n\t.word 0x0080A021\n\t.word 0x240500F0\n\t.word 0x24061000\n\t.word 0x3C02801A\n\t.word 0x8C42683C\n\t.word 0x26870010\n\t.word 0xAFBF007C\n\t.word 0xAFB30074\n\t.word 0xAFB20070\n\t.word 0xAFB1006C\n\t.word 0xAFB00068\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x3C12801A\n\t.word 0x26537B90\n\t.word 0x86427B90\n\t.word 0x86830010\n\t.word 0x27B00048\n\t.word 0x00431023\n\t.word 0xAFA20048\n\t.word 0x86620002\n\t.word 0x86830012\n\t.word 0x02002021\n\t.word 0x00431023\n\t.word 0xAFA2004C\n\t.word 0x86620004\n\t.word 0x86830014\n\t.word 0x02002821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20050\n\t.word 0x3C04801A\n\t.word 0x248464FC\n\t.word 0x02002821\n\t.word 0x27B00058\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x02202021\n\t.word 0x27A50038\n\t.word 0x8FA30048\n\t.word 0x8FA6004C\n\t.word 0x24021800\n\t.word 0xAFA2003C\n\t.word 0xAFA20038\n\t.word 0x24023400\n\t.word 0xAFA20040\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0x86437B90\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x00061140\n\t.word 0x00461023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0x00021303\n\t.word 0xAFA3002C\n\t.word 0x86630002\n\t.word 0x8FA60050\n\t.word 0x00621821\n\t.word 0x00061140\n\t.word 0x00461023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0xAFA30030\n\t.word 0x86630004\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x0C010159\n\t.word 0xAFA30034\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040090\n\t.word 0x3C080080\n\t.word 0x35088080\n\t.word 0x00402021\n\t.word 0x3C108010\n\t.word 0x3C02801A\n\t.word 0x24423F58\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0x8E07A5F0\n\t.word 0x24030040\n\t.word 0xAC820020\n\t.word 0x24020080\n\t.word 0xA482001A\n\t.word 0xA482001E\n\t.word 0x3C028010\n\t.word 0xA4830018\n\t.word 0xA483001C\n\t.word 0xAC800010\n\t.word 0x8683000C\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xAC880024\n\t.word 0x24A50044\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00021023\n\t.word 0x0C06470D\n\t.word 0xAC820014\n\t.word 0x24040090\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9683000C\n\t.word 0x3C040015\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L80199214:\n\t.word 0x8FBF007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x278 */

__asm__(".globl func_80199238\nfunc_80199238:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x02002021\n\t.word 0x27A50038\n\t.word 0x3C028010\n\t.word 0x8443A500\n\t.word 0x24020E00\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0xAFA20038\n\t.word 0x0C010159\n\t.word 0xAFA30034\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040090\n\t.word 0x3C040080\n\t.word 0x00403021\n\t.word 0x3C02801A\n\t.word 0x244258C0\n\t.word 0xACC20000\n\t.word 0x24020033\n\t.word 0x24030040\n\t.word 0xACC20020\n\t.word 0x24020080\n\t.word 0xACC00008\n\t.word 0xA4C30018\n\t.word 0xA4C2001A\n\t.word 0xA4C3001C\n\t.word 0xA4C2001E\n\t.word 0xACC00010\n\t.word 0x8623000C\n\t.word 0x34848080\n\t.word 0xACC40024\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00021023\n\t.word 0x2442FFAC\n\t.word 0xACC20014\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620006\n\t.word 0x14400008\n\t.word 0x3C028010\n\t.word 0x2462FFFA\n\t.word 0x8CC30020\n\t.word 0x00021280\n\t.word 0xACC2000C\n\t.word 0x346300C0\n\t.word 0xACC30020\n\t.word 0x3C028010\n\t.L80199340:\n\t.word 0x00C02021\n\t.word 0x3C108010\n\t.word 0x2406000E\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C06470D\n\t.word 0x24A50044\n\t.word 0x24040090\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040009\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L8019939C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

__asm__(".globl func_801993B4\nfunc_801993B4:\n\t.word 0x27BDFF80\n\t.word 0xAFB30074\n\t.word 0x3C13801A\n\t.word 0x8E62781C\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0xAFBF0078\n\t.word 0xAFB1006C\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0xAFB00068\n\t.word 0x08066548\n\t.word 0x24020002\n\t.L801993E8:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0x2402FC00\n\t.word 0xA7A20010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x02002021\n\t.word 0x27A50058\n\t.word 0x24025400\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0xAFA00034\n\t.word 0xAFA20060\n\t.word 0xAFA2005C\n\t.word 0x0C010159\n\t.word 0xAFA20058\n\t.word 0x3C02801A\n\t.word 0x24427828\n\t.word 0x24440040\n\t.word 0x8C420064\n\t.word 0x27B10038\n\t.word 0x8C450000\n\t.word 0x02203021\n\t.word 0x0C00FF09\n\t.word 0x24A50050\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C04801A\n\t.word 0x24847728\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x1840001A\n\t.word 0x3C02800F\n\t.word 0x8E62781C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400015\n\t.word 0x3C02800F\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x24060003\n\t.word 0x3C02801A\n\t.word 0x24425DD0\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.L801994FC:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400005\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA643000C\n\t.L80199520:\n\t.word 0x8FBF0078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

__asm__(".globl func_80199540\nfunc_80199540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8603000C\n\t.word 0x24020001\n\t.word 0x14620007\n\t.word 0x3C02801A\n\t.word 0x3C040001\n\t.word 0x8C4276F8\n\t.word 0x34841000\n\t.word 0x2605000E\n\t.word 0x0C02CBFE\n\t.word 0x00442021\n\t.L80199578:\n\t.word 0x9603000C\n\t.word 0x8602000E\n\t.word 0x24630001\n\t.word 0x0002102B\n\t.word 0x00021040\n\t.word 0xA603000C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801995A4\nfunc_801995A4:\n\t.word 0x27BDFF98\n\t.word 0xAFB20060\n\t.word 0x00809021\n\t.word 0xAFBF0064\n\t.word 0xAFB1005C\n\t.word 0xAFB00058\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x1440002E\n\t.word 0x3C02800F\n\t.word 0x3C11801A\n\t.word 0x26307788\n\t.word 0x0C06570E\n\t.word 0x02002021\n\t.word 0x2610FFC0\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A577E8\n\t.word 0x2407000F\n\t.word 0x3C02801A\n\t.word 0x8C4676F8\n\t.word 0x24021000\n\t.word 0xA4820050\n\t.word 0xA4820048\n\t.word 0xA4820040\n\t.word 0xAC800058\n\t.word 0xAC800054\n\t.word 0x0C0647B3\n\t.word 0xAC80005C\n\t.word 0x3C04801A\n\t.word 0x24847828\n\t.word 0x26267788\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC50008\n\t.word 0xAC820040\n\t.word 0xAC830044\n\t.word 0xAC850048\n\t.word 0x8CC2000C\n\t.word 0x8CC30010\n\t.word 0x8CC50014\n\t.word 0xAC82004C\n\t.word 0xAC830050\n\t.word 0xAC850054\n\t.word 0x8CC20018\n\t.word 0x8CC3001C\n\t.word 0xAC820058\n\t.word 0xAC83005C\n\t.word 0x3C05801A\n\t.word 0x24A578C8\n\t.word 0x3C06801B\n\t.word 0x24C60950\n\t.word 0x0C0647B3\n\t.word 0x24070010\n\t.word 0x3C02800F\n\t.L80199680:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000F0\n\t.word 0x00001021\n\t.word 0x8651000C\n\t.word 0x00000000\n\t.word 0x2A220014\n\t.word 0x1040003A\n\t.word 0x00000000\n\t.word 0x16200013\n\t.word 0x3C05801A\n\t.word 0x3C04801A\n\t.word 0x24847828\n\t.word 0x0C0647D5\n\t.word 0x00002821\n\t.word 0x3C10801A\n\t.word 0x26107748\n\t.word 0x02002021\n\t.word 0x0C0647D5\n\t.word 0x00002821\n\t.word 0x2402D8F0\n\t.word 0xAE020058\n\t.word 0x24020140\n\t.word 0xA642001C\n\t.word 0x24020050\n\t.word 0xA6420020\n\t.word 0x2402FFF8\n\t.word 0xA6420022\n\t.word 0x3C05801A\n\t.L801996F8:\n\t.word 0x24A57748\n\t.word 0x86430020\n\t.word 0x8CA20058\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20058\n\t.word 0x96430020\n\t.word 0x00000000\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621821\n\t.word 0xA6430020\n\t.word 0x86430022\n\t.word 0x8CA2005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA2005C\n\t.word 0x96430022\n\t.word 0x9644001C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621821\n\t.word 0xA6430022\n\t.word 0xA4A40050\n\t.word 0xA4A40048\n\t.word 0xA4A40040\n\t.word 0x9643001C\n\t.word 0x00000000\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621821\n\t.word 0x162000A8\n\t.word 0xA643001C\n\t.word 0x0C065AC2\n\t.word 0x00000000\n\t.word 0x08066686\n\t.word 0x00000000\n\t.L8019978C:\n\t.word 0x2631FFEC\n\t.word 0x2A220014\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x16200007\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x24427748\n\t.word 0x2403EC78\n\t.word 0xAC430058\n\t.word 0xAC40005C\n\t.word 0x3C03801A\n\t.L801997BC:\n\t.word 0x24637748\n\t.word 0x24021000\n\t.word 0xA4620050\n\t.word 0xA4620048\n\t.word 0x08066686\n\t.word 0xA4620040\n\t.L801997D4:\n\t.word 0x2631FFEC\n\t.word 0x2A22001A\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x1620000C\n\t.word 0x24020005\n\t.word 0x3C04801A\n\t.word 0x24847828\n\t.word 0x0C0647D5\n\t.word 0x24050001\n\t.word 0x3C10801A\n\t.word 0x26107748\n\t.word 0x02002021\n\t.word 0x0C0647D5\n\t.word 0x24050001\n\t.word 0xAE000058\n\t.word 0x24020005\n\t.L80199818:\n\t.word 0x1622007F\n\t.word 0x3C048019\n\t.word 0x0C0656F8\n\t.word 0x24846B44\n\t.word 0x0C065D9A\n\t.word 0x00000000\n\t.word 0x08066686\n\t.word 0x00000000\n\t.L80199838:\n\t.word 0x2631FFE6\n\t.word 0x2A2200F4\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x16200073\n\t.word 0x3C04801A\n\t.word 0x24847828\n\t.word 0x0C0647D5\n\t.word 0x24050002\n\t.word 0x3C04801A\n\t.word 0x24847748\n\t.word 0x0C0647D5\n\t.word 0x24050002\n\t.word 0x08066686\n\t.word 0x00000000\n\t.L80199874:\n\t.word 0x2631FF0C\n\t.word 0x2A220015\n\t.word 0x10400015\n\t.word 0x00000000\n\t.word 0x1620000D\n\t.word 0x2402000F\n\t.word 0x3C04801A\n\t.word 0x24847828\n\t.word 0x0C0647D5\n\t.word 0x24050003\n\t.word 0x3C04801A\n\t.word 0x24847748\n\t.word 0x0C0647D5\n\t.word 0x24050003\n\t.word 0x3C04801A\n\t.word 0x0C0656F8\n\t.word 0x248489C0\n\t.word 0x2402000F\n\t.L801998BC:\n\t.word 0x16220056\n\t.word 0x3C04801A\n\t.word 0x0C0656F8\n\t.word 0x24849238\n\t.word 0x08066686\n\t.word 0x00000000\n\t.L801998D4:\n\t.word 0x2631FFEB\n\t.word 0x2A220028\n\t.word 0x1440004E\n\t.word 0x2631FFD8\n\t.word 0x2A22001E\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x16200049\n\t.word 0x3C04801A\n\t.word 0x24847828\n\t.word 0x0C0647D5\n\t.word 0x24050004\n\t.word 0x3C04801A\n\t.word 0x24847748\n\t.word 0x0C0647D5\n\t.word 0x24050004\n\t.word 0x08066686\n\t.word 0x00000000\n\t.L8019991C:\n\t.word 0x2631FFE2\n\t.word 0x2A22007D\n\t.word 0x1040003C\n\t.word 0x00000000\n\t.word 0x1620000A\n\t.word 0x2402000F\n\t.word 0x3C04801A\n\t.word 0x24847828\n\t.word 0x0C0647D5\n\t.word 0x24050005\n\t.word 0x3C04801A\n\t.word 0x24847748\n\t.word 0x0C0647D5\n\t.word 0x24050005\n\t.word 0x2402000F\n\t.L80199958:\n\t.word 0x16220007\n\t.word 0x24020069\n\t.word 0x3C03801A\n\t.word 0x94627748\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA4627748\n\t.word 0x24020069\n\t.L80199978:\n\t.word 0x16220007\n\t.word 0x2402006A\n\t.word 0x3C03801A\n\t.word 0x94627748\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4627748\n\t.word 0x2402006A\n\t.L80199998:\n\t.word 0x16220007\n\t.word 0x2A22006D\n\t.word 0x3C03801A\n\t.word 0x8C62781C\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xAC62781C\n\t.word 0x2A22006D\n\t.L801999B8:\n\t.word 0x14400017\n\t.word 0x3C020260\n\t.word 0x34426060\n\t.word 0xAFA20050\n\t.word 0x2623FF93\n\t.word 0x00031A00\n\t.word 0x00004021\n\t.word 0x01004821\n\t.word 0x01005021\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27A20050\n\t.word 0xC8460000\n\t.word 0x48834000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x3C08801A\n\t.word 0x25087770\n\t.word 0xE9160000\n\t.L80199A18:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842020E\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x3C04801A\n\t.word 0x8C83781C\n\t.word 0x24020002\n\t.word 0x34630001\n\t.word 0xAC83781C\n\t.L80199A50:\n\t.word 0x8FBF0064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C8 */

typedef struct { s32 f[8]; } Copy8;
extern u16 D_801A7748;
extern u16 D_801A7828;
extern u8 D_801A7728[];


s32 func_80199A6C(u8 *arg0) {
    u8 *new_var;
    u16 v;
    s32 result = 0;
    s32 flags;

    new_var = (u8 *)&D_801A7828;
    flags = D_801A7748;
    D_801A7828 = flags;
    if (!(flags & 4)) {
        *(Copy8 *)(new_var + 0x40) = *(Copy8 *)((u8 *)&D_801A7748 + 0x40);
        *(s32 *)(new_var + 0x28) = *(s32 *)((u8 *)&D_801A7748 + 0x28);
        func_80191FF8(&D_801A7828, D_801A7728);
        func_80191FF8(&D_801A7748, D_801A7728);
    }
    if (D_800EEC5C & 0x201) {
        return result;
    }
    if (!(D_801A7748 & 8)) {
        func_80191F84(&D_801A7828);
        func_80191F84(&D_801A7748);
    }
    v = *(u16 *)(arg0 + 0xC) + 1;
    *(u16 *)(arg0 + 0xC) = v;
    result = (s32)(v << 16) > 0x20D0000;
    return result * 2;
}

__asm__(".globl func_80199B90\nfunc_80199B90:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801A\n\t.word 0x24A57708\n\t.word 0x3C06801A\n\t.word 0x24C67728\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x0C00FF09\n\t.word 0xAFB00010\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x00000000\n\t.word 0x30620201\n\t.word 0x10400007\n\t.word 0x30620001\n\t.word 0x144001AB\n\t.word 0x00001021\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044001A7\n\t.word 0x00001021\n\t.L80199BF4:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x3C04801A\n\t.word 0x2484662C\n\t.word 0x3C05801A\n\t.word 0x24A57708\n\t.word 0x3C06801A\n\t.word 0x0C064C93\n\t.word 0x24C67748\n\t.word 0x3C04801A\n\t.word 0x24847BA0\n\t.word 0x3C05801A\n\t.word 0x0C03126A\n\t.word 0x24A57824\n\t.word 0x3C04801A\n\t.word 0x24845F90\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C03801A\n\t.word 0xAC627820\n\t.L80199C4C:\n\t.word 0x8651000C\n\t.word 0x00000000\n\t.word 0x2A220034\n\t.word 0x10400036\n\t.word 0x24020002\n\t.word 0x1622000E\n\t.word 0x24020010\n\t.word 0x3C04801A\n\t.word 0x248460C8\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x3C030001\n\t.word 0x34631000\n\t.word 0x3C02801A\n\t.word 0x8C4576F8\n\t.word 0x240402C1\n\t.word 0x0C0314B4\n\t.word 0x00A32821\n\t.word 0x24020010\n\t.L80199C9C:\n\t.word 0x1622000D\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400176\n\t.word 0x3C040001\n\t.word 0x3C10801A\n\t.word 0x8E0276F8\n\t.word 0x34841000\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x8E0576F8\n\t.word 0x0C0314B4\n\t.word 0x240402C2\n\t.L80199CD4:\n\t.word 0x16200005\n\t.word 0x2402000B\n\t.word 0x3C048019\n\t.word 0x0C0656F8\n\t.word 0x24845E38\n\t.word 0x2402000B\n\t.L80199CEC:\n\t.word 0x16220006\n\t.word 0x24020018\n\t.word 0x0C065811\n\t.word 0x00000000\n\t.word 0x0C065723\n\t.word 0x00000000\n\t.word 0x24020018\n\t.L80199D08:\n\t.word 0x16220004\n\t.word 0x24020020\n\t.word 0x0C065939\n\t.word 0x00000000\n\t.word 0x24020020\n\t.L80199D1C:\n\t.word 0x1622012A\n\t.word 0x00000000\n\t.word 0x0C0659BB\n\t.word 0x00000000\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L80199D34:\n\t.word 0x2631FFCC\n\t.word 0x2A220014\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x16200120\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x0440014C\n\t.word 0x3C04801A\n\t.word 0x0C065703\n\t.word 0x24849A6C\n\t.word 0x3C04801A\n\t.word 0x0C0656F8\n\t.word 0x248495A4\n\t.word 0x3C04801A\n\t.word 0x0C0656F8\n\t.word 0x248493B4\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L80199D84:\n\t.word 0x2631FFEC\n\t.word 0x2A220014\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x1620010C\n\t.word 0x3C048019\n\t.word 0x0C0656F8\n\t.word 0x24846798\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L80199DAC:\n\t.word 0x2631FFEC\n\t.word 0x2A220009\n\t.word 0x1040000C\n\t.word 0x24020004\n\t.word 0x16220004\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.L80199DD0:\n\t.word 0x162000FD\n\t.word 0x00000000\n\t.word 0x0C065717\n\t.word 0x00000000\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L80199DE8:\n\t.word 0x2631FFF7\n\t.word 0x2A220033\n\t.word 0x1040002E\n\t.word 0x00000000\n\t.word 0x16200009\n\t.word 0x2402000E\n\t.word 0x3C050001\n\t.word 0x34A51000\n\t.word 0x3C02801A\n\t.word 0x8C4276F8\n\t.word 0x240402C3\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.word 0x2402000E\n\t.L80199E20:\n\t.word 0x1622000B\n\t.word 0x2402000F\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400115\n\t.word 0x3C040001\n\t.word 0x3C02801A\n\t.word 0x8C4276F8\n\t.word 0x34841000\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x2402000F\n\t.L80199E50:\n\t.word 0x16220009\n\t.word 0x24020019\n\t.word 0x3C050001\n\t.word 0x34A51000\n\t.word 0x3C02801A\n\t.word 0x8C4276F8\n\t.word 0x240402C4\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.word 0x24020019\n\t.L80199E78:\n\t.word 0x162200D3\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000FF\n\t.word 0x3C040001\n\t.word 0x3C02801A\n\t.word 0x8C4276F8\n\t.word 0x34841000\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L80199EAC:\n\t.word 0x2631FFCD\n\t.word 0x2A22002D\n\t.word 0x1040001A\n\t.word 0x00000000\n\t.word 0x16200006\n\t.word 0x2402000A\n\t.word 0x240402C5\n\t.word 0x3C05801A\n\t.word 0x0C0314B4\n\t.word 0x24A57BA0\n\t.word 0x2402000A\n\t.L80199ED8:\n\t.word 0x16220009\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000E7\n\t.word 0x3C04801A\n\t.word 0x24847BA0\n\t.word 0x3C05801A\n\t.word 0x0C03126A\n\t.word 0x24A57824\n\t.L80199F00:\n\t.word 0x162000B1\n\t.word 0x3C02801A\n\t.word 0x8C44683C\n\t.word 0x00002821\n\t.word 0x0C02ACFF\n\t.word 0x2406002D\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L80199F20:\n\t.word 0x2631FFD3\n\t.word 0x2A2200A5\n\t.word 0x10400033\n\t.word 0x24020014\n\t.word 0x1622000C\n\t.word 0x24020041\n\t.word 0x24050001\n\t.word 0x3C02801A\n\t.word 0x8C44683C\n\t.word 0x0C02ACFF\n\t.word 0x2406002D\n\t.word 0x3C03801A\n\t.word 0x94627748\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA4627748\n\t.word 0x24020041\n\t.L80199F64:\n\t.word 0x16220007\n\t.word 0x24020055\n\t.word 0x3C03801A\n\t.word 0x94627748\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4627748\n\t.word 0x24020055\n\t.L80199F84:\n\t.word 0x1622000C\n\t.word 0x24020082\n\t.word 0x24050002\n\t.word 0x3C02801A\n\t.word 0x8C44683C\n\t.word 0x0C02ACFF\n\t.word 0x2406002D\n\t.word 0x3C03801A\n\t.word 0x94627748\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA4627748\n\t.word 0x24020082\n\t.L80199FB8:\n\t.word 0x16220007\n\t.word 0x24020096\n\t.word 0x3C03801A\n\t.word 0x94627748\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4627748\n\t.word 0x24020096\n\t.L80199FD8:\n\t.word 0x1622007B\n\t.word 0x3C02801A\n\t.word 0x8C44683C\n\t.word 0x24050003\n\t.word 0x0C02ACFF\n\t.word 0x2406000F\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L80199FF8:\n\t.word 0x2631FF5B\n\t.word 0x2A220015\n\t.word 0x10400024\n\t.word 0x24020004\n\t.word 0x16220007\n\t.word 0x2402000E\n\t.word 0x3C04801A\n\t.word 0x248462A4\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x2402000E\n\t.L8019A028:\n\t.word 0x16220004\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.L8019A03C:\n\t.word 0x16200007\n\t.word 0x2622FFF8\n\t.word 0x3C03801A\n\t.word 0x94627748\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4627748\n\t.word 0x2622FFF8\n\t.L8019A05C:\n\t.word 0x2C420004\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x8C62781C\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0x08066872\n\t.word 0xAC62781C\n\t.L8019A07C:\n\t.word 0x3C02801A\n\t.word 0x8C43781C\n\t.word 0x2404FFFB\n\t.word 0x00641824\n\t.word 0x08066872\n\t.word 0xAC43781C\n\t.L8019A094:\n\t.word 0x2631FFEB\n\t.word 0x2A220012\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x16200048\n\t.word 0x3C11801A\n\t.word 0x24050037\n\t.word 0x3C10800F\n\t.word 0x8E22683C\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x8E23683C\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630020\n\t.word 0x0C0663D1\n\t.word 0xA4430000\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L8019A114:\n\t.word 0x2631FFEE\n\t.word 0x2A220016\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x16200028\n\t.word 0x3C04801A\n\t.word 0x0C0656F8\n\t.word 0x24848FC0\n\t.word 0x3C02801A\n\t.word 0x8C44683C\n\t.word 0x24050005\n\t.word 0x0C02ACFF\n\t.word 0x24060014\n\t.word 0x08066872\n\t.word 0x00000000\n\t.L8019A150:\n\t.word 0x2631FFEA\n\t.word 0x2A22009C\n\t.word 0x1040001B\n\t.word 0x24020088\n\t.word 0x16220007\n\t.word 0x24020051\n\t.word 0x3C04801A\n\t.word 0x248463FC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x24020051\n\t.L8019A180:\n\t.word 0x16220007\n\t.word 0x24020099\n\t.word 0x3C02801A\n\t.word 0x8C44683C\n\t.word 0x24050006\n\t.word 0x0C02ACFF\n\t.word 0x2406002D\n\t.word 0x24020099\n\t.L8019A1A0:\n\t.word 0x16220009\n\t.word 0x3C10801A\n\t.word 0x8E047820\n\t.word 0x0C00C212\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E047820\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L8019A1C8:\n\t.word 0x8643000C\n\t.word 0x2402017F\n\t.word 0x14620008\n\t.word 0x3C02801A\n\t.word 0x8C426838\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L8019A1F4:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420244\n\t.word 0x1440001E\n\t.word 0x00001021\n\t.word 0x3C04801A\n\t.word 0x0C0656F8\n\t.word 0x24849540\n\t.word 0x3C11801A\n\t.word 0x24050001\n\t.word 0x3C10800F\n\t.word 0x8E22683C\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x8E22683C\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x94640000\n\t.word 0x24020002\n\t.word 0x34840004\n\t.word 0x080668A3\n\t.word 0xA4640000\n\t.L8019A288:\n\t.word 0x00001021\n\t.L8019A28C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x718 */

s32 func_8019A2A8(u8 *arg0) {

    s32 a = func_800B2B68(&D_801A7688);
    s32 b = func_800B2B68(&D_801A76E8);
    s32 r = ((a | b) == 0) * 2;
    *(u16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return r;
}
