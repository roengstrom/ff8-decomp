/**
 * @file effect_200.c
 * @brief No Mercy
 */
#include "common.h"
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFB0\n\t.word 0x00804821\n\t.word 0xAFB00030\n\t.word 0x3C10801B\n\t.word 0x26103D74\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A53D54\n\t.word 0x24060010\n\t.word 0x24070002\n\t.word 0xAFB40040\n\t.word 0x24140063\n\t.word 0x3C08801B\n\t.word 0x3C02801B\n\t.word 0xAFBF004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0x8D230004\n\t.word 0x2442736C\n\t.word 0xAD0252B4\n\t.word 0x8C630008\n\t.word 0x3C02801B\n\t.word 0xAC493D44\n\t.word 0x90630000\n\t.word 0x3C02801B\n\t.word 0xAC433D48\n\t.word 0x91230000\n\t.word 0x3C02801B\n\t.word 0x0C02CA80\n\t.word 0xAC433D4C\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A5AEE0\n\t.word 0x3C10801B\n\t.word 0x261052A4\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A53D84\n\t.word 0x24060024\n\t.word 0x24070096\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A5A8CC\n\t.word 0x3C03801B\n\t.word 0x24635674\n\t.word 0x24630948\n\t.word 0xA440000C\n\t.L801A00D8:\n\t.word 0xAC600000\n\t.word 0x2694FFFF\n\t.word 0x0681FFFD\n\t.word 0x2463FFE8\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x2484736C\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x3C12801B\n\t.word 0x265352C4\n\t.word 0x02603821\n\t.word 0x3C04801B\n\t.word 0x3C02800F\n\t.word 0x3C15801B\n\t.word 0x8EA33D4C\n\t.word 0x2456F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x248B5314\n\t.word 0x8848000F\n\t.word 0x9848000C\n\t.word 0x88490013\n\t.word 0x98490010\n\t.word 0xA9680003\n\t.word 0xB9680000\n\t.word 0xA9690007\n\t.word 0xB9690004\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00962021\n\t.word 0x3C02801B\n\t.word 0x3C10801B\n\t.word 0x8C423D44\n\t.word 0x261152CC\n\t.word 0x94440002\n\t.word 0x0C02CDF8\n\t.word 0x02202821\n\t.word 0x27A40010\n\t.word 0x860252CC\n\t.word 0x864652C4\n\t.word 0x00802821\n\t.word 0xAFA00014\n\t.word 0x86230004\n\t.word 0x86670004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA20010\n\t.word 0x0C00FD75\n\t.word 0xAFA30018\n\t.word 0x3C04801B\n\t.word 0x24843C50\n\t.word 0x27A50010\n\t.word 0x27B10020\n\t.word 0x0C031BAB\n\t.word 0x02203021\n\t.word 0x0040A021\n\t.word 0x02802021\n\t.word 0x3C10801B\n\t.word 0x261052D4\n\t.word 0x02002821\n\t.word 0x0C031BE2\n\t.word 0x02203021\n\t.word 0x864252C4\n\t.word 0x86630004\n\t.word 0x8FA40024\n\t.word 0xAE000018\n\t.word 0xAE020014\n\t.word 0x04810002\n\t.word 0xAE03001C\n\t.word 0x0014A023\n\t.L801A0214:\n\t.word 0x3C02801B\n\t.word 0x8EA43D4C\n\t.word 0x24423D74\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xA474000E\n\t.word 0x8FBF004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_801A0268\nfunc_801A0268:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D2F0004\n\t.word 0x852E001C\n\t.word 0x852D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C00128\n\t.word 0xAD380024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B000C\n\t.word 0x24EA0024\n\t.L801A02C4:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFDF\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD43FFE4\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFE4\n\t.L801A033C:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFE4\n\t.L801A0360:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0420:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1823\n\t.word 0xAD230064\n\t.word 0x0806811F\n\t.word 0x004E1023\n\t.L801A0444:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A045C:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1821\n\t.word 0xAD230064\n\t.word 0x004E1021\n\t.L801A047C:\n\t.word 0xAD220060\n\t.L801A0480:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A04A4:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0510:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1823\n\t.word 0xAD230064\n\t.word 0x0806815B\n\t.word 0x004D1023\n\t.L801A0534:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A054C:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1821\n\t.word 0xAD230064\n\t.word 0x004D1021\n\t.L801A056C:\n\t.word 0xAD220060\n\t.L801A0570:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A0598:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.L801A05CC:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0604:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A061C:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0634:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A064C:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0664:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A0680:\n\t.word 0x24020007\n\t.word 0x1062002C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D33000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A06D0:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFE0\n\t.word 0x8D220078\n\t.word 0x00E52024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0028\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0738:\n\t.word 0x27390001\n\t.word 0x256B0014\n\t.word 0x0326102A\n\t.word 0x1440FEDF\n\t.word 0x27180014\n\t.L801A074C:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x508 */

__asm__(".globl func_801A0770\nfunc_801A0770:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00002821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D380004\n\t.word 0x852F001C\n\t.word 0x852E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C821\n\t.word 0x1A000164\n\t.word 0xAD390024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D000E\n\t.word 0x24EA002C\n\t.L801A07D0:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD43FFDC\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFDC\n\t.L801A0848:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFDC\n\t.L801A086C:\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A0954:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1023\n\t.word 0x08068272\n\t.word 0x006F1823\n\t.L801A0980:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A09A0:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L801A09C8:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801A09D0:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A0A00:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A0A8C:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1023\n\t.word 0x080682C0\n\t.word 0x006E1823\n\t.L801A0AB8:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A0AD8:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L801A0B00:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801A0B08:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A0B3C:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400072\n\t.word 0x00000000\n\t.L801A0B70:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0BC0:\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0BD8:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0BF0:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0C08:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0C20:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20024\n\t.word 0x35080040\n\t.L801A0C38:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A0C60:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A0C7C:\n\t.word 0x2402000F\n\t.word 0x1062002C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D34000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0CCC:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D220078\n\t.word 0x00E62024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0030\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0D34:\n\t.word 0x24A50001\n\t.word 0x25AD0018\n\t.word 0x00B0102A\n\t.word 0x1440FEA3\n\t.word 0x27390018\n\t.L801A0D48:\n\t.word 0xAD390024\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x600 */

__asm__(".globl func_801A0D70\nfunc_801A0D70:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D430024\n\t.word 0x8D580004\n\t.word 0x854E001C\n\t.word 0x854D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C00138\n\t.word 0xAD4F0024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B001C\n\t.word 0x24E9002C\n\t.L801A0DCC:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA122FFD7\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A0E44:\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A0E68:\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9122FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFC\n\t.word 0x8D42006C\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0F28:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1823\n\t.word 0xAD430064\n\t.word 0x080683E1\n\t.word 0x004E1023\n\t.L801A0F4C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A0F64:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1821\n\t.word 0xAD430064\n\t.word 0x004E1021\n\t.L801A0F84:\n\t.word 0xAD420060\n\t.L801A0F88:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE4\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF0\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFC\n\t.L801A0FAC:\n\t.word 0x8D430070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9122FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFD\n\t.word 0x8D420070\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A1018:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1823\n\t.word 0xAD430064\n\t.word 0x0806841D\n\t.word 0x004D1023\n\t.L801A103C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A1054:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1821\n\t.word 0xAD430064\n\t.word 0x004D1021\n\t.L801A1074:\n\t.word 0xAD420060\n\t.L801A1078:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE5\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF1\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFD\n\t.word 0x00004021\n\t.L801A10A0:\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.L801A10D4:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A110C:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1124:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A113C:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1154:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A116C:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1188:\n\t.word 0x24020007\n\t.word 0x1062003C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620039\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25E20014\n\t.word 0x24E40008\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D53000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068486\n\t.word 0x00000000\n\t.L801A1200:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L801A1218:\n\t.word 0x8D420074\n\t.word 0x00000000\n\t.word 0xAD22FFD8\n\t.word 0x8D420078\n\t.word 0x00E52024\n\t.word 0xAD220000\n\t.word 0x8D420030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430030\n\t.word 0x25290030\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1280:\n\t.word 0x27390001\n\t.word 0x256B001C\n\t.word 0x0326102A\n\t.word 0x1440FECF\n\t.word 0x25EF001C\n\t.L801A1294:\n\t.word 0xAD4F0024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x548 */

#include "common.h"

s32 func_801A12B8__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801A12B8");
s32 func_801A12B8__impl(void *a0, void *a1, s32 a2, s32 a3) {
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
        "\t.word 0x08068544\n"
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
        "\t.word 0x08068592\n"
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
        "\t.word 0x0806861F\n"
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


typedef struct { u16 g, r; s16 y, x; } func_801A1920_Color;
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

extern s32 func_801A0268(u8 *, s32, s32, s32);
extern s32 func_801A0770(u8 *, s32, s32, s32);
extern s32 func_801A0D70(u8 *, s32, s32, s32);
extern s32 func_801A12B8(u8 *, s32, s32, s32);

s32 func_801A1920(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;
    func_801A1920_Color col;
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
        arg3 = func_801A0268(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801A0770(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A0D70(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801A12B8(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }
    return arg3;
}

#undef UVB_SetFarColor

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_Y3 0x80
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2 | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2 | EFFECT_CLIP_Y3)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80
#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800

typedef struct {
    u8 pad000[4];
    u32 *verts;
    u8 pad008[4];
    s32 depth;
    u8 pad010[0xC];
    u32 flags;
    u32 colour;
    s32 *cursor;
    s32 nclip;
    u8 pad02C[4];
    s32 otz;
    u32 gteFlag;
} func_801A1BB8_arg0;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0, x1, y1, x2, y2;
} func_801A1BB8_prim;

typedef struct {
    u8 pad000[4];
    u16 idx0, idx1, idx2;
    u8 pad00A[2];
} func_801A1BB8_step;

func_801A1BB8_prim *func_801A1BB8(func_801A1BB8_arg0 *s, u32 *ot, s32 otShift, func_801A1BB8_prim *poly) {
    func_801A1BB8_step *tri;
    func_801A1BB8_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A1BB8_step *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1], &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = s->colour | 0x20000000;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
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
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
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
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}

#define F_801A1E90_PRIM_CODE(code) ((u32)(code) << 24)
#define F_801A1E90_EMIT_SEMITRANS 0x1
#define F_801A1E90_EMIT_OPAQUE 0x4
#define F_801A1E90_EMIT_TWO_SIDED 0x10
#define F_801A1E90_EMIT_DEPTH_CUE 0x40
#define F_801A1E90_EMIT_CLIP_X 0x141
#define F_801A1E90_EMIT_CLIP_Y 0xD9
#define F_801A1E90_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define F_801A1E90_CLIP_X0 0x1
#define F_801A1E90_CLIP_X1 0x2
#define F_801A1E90_CLIP_X2 0x4
#define F_801A1E90_CLIP_X3 0x8
#define F_801A1E90_CLIP_Y0 0x10
#define F_801A1E90_CLIP_Y1 0x20
#define F_801A1E90_CLIP_Y2 0x40
#define F_801A1E90_CLIP_Y3 0x80
#define F_801A1E90_CLIP_QUAD_X (F_801A1E90_CLIP_X0 | F_801A1E90_CLIP_X1 | F_801A1E90_CLIP_X2 | F_801A1E90_CLIP_X3)
#define F_801A1E90_CLIP_QUAD_Y (F_801A1E90_CLIP_Y0 | F_801A1E90_CLIP_Y1 | F_801A1E90_CLIP_Y2 | F_801A1E90_CLIP_Y3)

typedef struct {
    s32 *stream;
    u32 *verts;
    u8 r, g, b, pad00B;
    s32 depth;
    u8 pad010[8];
    s32 unk018;
    u32 flags;
    u32 colour;
    s32 *cursor;
    s32 nclip;
    u8 pad02C[4];
    s32 otz;
    u32 gteFlag;
} F_801A1E90_Build;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0, x1, y1, x2, y2, x3, y3;
} F_801A1E90_Prim;

typedef struct {
    u8 pad000[4];
    u16 idx0, idx1, idx2, idx3;
} F_801A1E90_Quad;

F_801A1E90_Prim *func_801A1E90(F_801A1E90_Build *s, u32 *ot, s32 otShift,
                                  F_801A1E90_Prim *poly) {
    F_801A1E90_Quad *quad;
    F_801A1E90_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (F_801A1E90_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (F_801A1E90_Quad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = s->colour | 0x28000000;
            prim->rgb = colour;
            if (s->flags & F_801A1E90_EMIT_SEMITRANS) {
                prim->rgb = colour | F_801A1E90_PRIM_CODE(2);
            }
            if (s->flags & F_801A1E90_EMIT_OPAQUE) {
                prim->rgb &= ~F_801A1E90_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & F_801A1E90_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & F_801A1E90_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= F_801A1E90_EMIT_CLIP_X) {
                        reject = F_801A1E90_CLIP_X0;
                    }
                    if (prim->x1 >= F_801A1E90_EMIT_CLIP_X) {
                        reject |= F_801A1E90_CLIP_X1;
                    }
                    if (prim->x2 >= F_801A1E90_EMIT_CLIP_X) {
                        reject |= F_801A1E90_CLIP_X2;
                    }
                    if (prim->y0 >= F_801A1E90_EMIT_CLIP_Y) {
                        reject |= F_801A1E90_CLIP_Y0;
                    }
                    if (prim->y1 >= F_801A1E90_EMIT_CLIP_Y) {
                        reject |= F_801A1E90_CLIP_Y1;
                    }
                    if (prim->y2 >= F_801A1E90_EMIT_CLIP_Y) {
                        reject |= F_801A1E90_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= F_801A1E90_EMIT_CLIP_X) {
                        reject |= F_801A1E90_CLIP_X3;
                    }
                    if (prim->y3 >= F_801A1E90_EMIT_CLIP_Y) {
                        reject |= F_801A1E90_CLIP_Y3;
                    }
                    if ((reject & F_801A1E90_CLIP_QUAD_X) != F_801A1E90_CLIP_QUAD_X &&
                        (reject & F_801A1E90_CLIP_QUAD_Y) != F_801A1E90_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & F_801A1E90_EMIT_DEPTH_CUE) {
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
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (F_801A1E90_Prim *)prim;
}

#define F_801A21C0_PRIM_CODE(code) ((u32)(code) << 24)
#define F_801A21C0_EMIT_SEMITRANS 0x1
#define F_801A21C0_EMIT_OPAQUE 0x4
#define F_801A21C0_EMIT_TWO_SIDED 0x10
#define F_801A21C0_EMIT_DEPTH_CUE 0x40
#define F_801A21C0_EMIT_TPAGE_SET 0x100
#define F_801A21C0_EMIT_CLUT_SET 0x200
#define F_801A21C0_EMIT_TPAGE_ADD 0x400
#define F_801A21C0_EMIT_CLUT_ADD 0x800
#define F_801A21C0_CLIP_X0 0x1
#define F_801A21C0_CLIP_X1 0x2
#define F_801A21C0_CLIP_X2 0x4
#define F_801A21C0_CLIP_Y0 0x10
#define F_801A21C0_CLIP_Y1 0x20
#define F_801A21C0_CLIP_Y2 0x40
#define F_801A21C0_CLIP_TRI_X (F_801A21C0_CLIP_X0 | F_801A21C0_CLIP_X1 | F_801A21C0_CLIP_X2)
#define F_801A21C0_CLIP_TRI_Y (F_801A21C0_CLIP_Y0 | F_801A21C0_CLIP_Y1 | F_801A21C0_CLIP_Y2)
#define F_801A21C0_EMIT_CLIP_X 0x141
#define F_801A21C0_EMIT_CLIP_Y 0xD9
#define F_801A21C0_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))


typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} F_801A21C0_UV;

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
} F_801A21C0_Build;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    F_801A21C0_UV uv0;
    u16 x1, y1;
    F_801A21C0_UV uv1;
    u16 x2, y2;
    F_801A21C0_UV uv2;
} func_801A21C0_Tri;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
} func_801A21C0_EmitTri;

func_801A21C0_Tri *func_801A21C0(F_801A21C0_Build *s, u32 *ot, s32 otShift, func_801A21C0_Tri *poly) {
    func_801A21C0_EmitTri *tri;
    func_801A21C0_Tri *prim;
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
    tri = (func_801A21C0_EmitTri *)next;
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
            if (s->flags & F_801A21C0_EMIT_SEMITRANS) {
                prim->rgb = colour | 0x02000000;
            }
            if (s->flags & F_801A21C0_EMIT_OPAQUE) {
                prim->rgb &= 0xFDFFFFFF;
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & F_801A21C0_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & F_801A21C0_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & F_801A21C0_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & F_801A21C0_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & F_801A21C0_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & F_801A21C0_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= F_801A21C0_EMIT_CLIP_X) {
                        reject = F_801A21C0_CLIP_X0;
                    }
                    if (prim->x1 >= F_801A21C0_EMIT_CLIP_X) {
                        reject |= F_801A21C0_CLIP_X1;
                    }
                    if (prim->x2 >= F_801A21C0_EMIT_CLIP_X) {
                        reject |= F_801A21C0_CLIP_X2;
                    }
                    if (prim->y0 >= F_801A21C0_EMIT_CLIP_Y) {
                        reject |= F_801A21C0_CLIP_Y0;
                    }
                    if (prim->y1 >= F_801A21C0_EMIT_CLIP_Y) {
                        reject |= F_801A21C0_CLIP_Y1;
                    }
                    if (prim->y2 >= F_801A21C0_EMIT_CLIP_Y) {
                        reject |= F_801A21C0_CLIP_Y2;
                    }
                    if ((reject & F_801A21C0_CLIP_TRI_X) != F_801A21C0_CLIP_TRI_X &&
                        (reject & F_801A21C0_CLIP_TRI_Y) != F_801A21C0_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & F_801A21C0_EMIT_DEPTH_CUE) {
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

#define E200_PRIM_CODE(code) ((u32)(code) << 24)

#define E200_EMIT_SEMITRANS 0x1
#define E200_EMIT_OPAQUE 0x4
#define E200_EMIT_TWO_SIDED 0x10
#define E200_EMIT_DEPTH_CUE 0x40
#define E200_EMIT_TPAGE_SET 0x100
#define E200_EMIT_CLUT_SET 0x200
#define E200_EMIT_TPAGE_ADD 0x400
#define E200_EMIT_CLUT_ADD 0x800
#define E200_CLIP_X0 0x1
#define E200_CLIP_X1 0x2
#define E200_CLIP_X2 0x4
#define E200_CLIP_X3 0x8
#define E200_CLIP_Y0 0x10
#define E200_CLIP_Y1 0x20
#define E200_CLIP_Y2 0x40
#define E200_CLIP_Y3 0x80
#define E200_CLIP_QUAD_X (E200_CLIP_X0 | E200_CLIP_X1 | E200_CLIP_X2 | E200_CLIP_X3)
#define E200_CLIP_QUAD_Y (E200_CLIP_Y0 | E200_CLIP_Y1 | E200_CLIP_Y2 | E200_CLIP_Y3)
#define E200_EMIT_CLIP_X 0x141
#define E200_EMIT_CLIP_Y 0xD9
#define E200_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))



typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} E200PrimUV;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    E200PrimUV uv0;
    u16 x1, y1;
    E200PrimUV uv1;
    u16 x2, y2;
    E200PrimUV uv2;
    u16 x3, y3;
    E200PrimUV uv3;
} E200TexQuad;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
} E200EmitTexQuad;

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
} E200PrimBuild;



E200TexQuad *func_801A2554(E200PrimBuild *s, u32 *ot, s32 otShift, E200TexQuad *poly) {
    E200EmitTexQuad *quad;
    E200TexQuad *prim;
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
    quad = (E200EmitTexQuad *)next;
    if (count > new_var) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 9);
            colour = s->unk020 | 0x2C000000;
            prim->rgb = colour;
            if (s->flags & E200_EMIT_SEMITRANS) {
                prim->rgb = colour | 0x02000000;
            }
            if (s->flags & E200_EMIT_OPAQUE) {
                prim->rgb &= 0xFDFFFFFF;
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E200_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E200_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E200_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E200_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E200_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & E200_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= E200_EMIT_CLIP_X) {
                        reject = E200_CLIP_X0;
                    }
                    if (prim->x1 >= E200_EMIT_CLIP_X) {
                        reject |= E200_CLIP_X1;
                    }
                    if (prim->x2 >= E200_EMIT_CLIP_X) {
                        reject |= E200_CLIP_X2;
                    }
                    if (prim->y0 >= E200_EMIT_CLIP_Y) {
                        reject |= E200_CLIP_Y0;
                    }
                    if (prim->y1 >= E200_EMIT_CLIP_Y) {
                        reject |= E200_CLIP_Y1;
                    }
                    if (prim->y2 >= E200_EMIT_CLIP_Y) {
                        reject |= E200_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= E200_EMIT_CLIP_X) {
                        reject |= E200_CLIP_X3;
                    }
                    if (prim->y3 >= E200_EMIT_CLIP_Y) {
                        reject |= E200_CLIP_Y3;
                    }
                    if ((reject & E200_CLIP_QUAD_X) != E200_CLIP_QUAD_X &&
                        (reject & E200_CLIP_QUAD_Y) != E200_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E200_EMIT_DEPTH_CUE) {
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

__asm__(".globl func_801A2944\nfunc_801A2944:\n\t.word 0x27BDFFE0\n\t.word 0x00804821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D390004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A2000F9\n\t.word 0xAD250024\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C12FF00\n\t.word 0x24780014\n\t.word 0x24EA0014\n\t.L801A29A4:\n\t.word 0x9704FFF4\n\t.word 0x9703FFF6\n\t.word 0x9702FFF8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA142FFEF\n\t.word 0x8D22001C\n\t.word 0x8CA30000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L801A2A14:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L801A2A38:\n\t.word 0x8F02FFFC\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000BB\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000B1\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AA\n\t.word 0x00000000\n\t.L801A2AB8:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2AF0:\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2B08:\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2B20:\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2B38:\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2B50:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2B6C:\n\t.word 0x24020007\n\t.word 0x1062007A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620077\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000B012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00007012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x00007812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00006812\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00005812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA122005C\n\t.word 0x001611C3\n\t.word 0xA122005D\n\t.word 0x000E11C3\n\t.word 0x91240066\n\t.word 0x9123005A\n\t.word 0x00004012\n\t.word 0xA122005E\n\t.word 0x000F11C3\n\t.word 0x00830018\n\t.word 0xA1220060\n\t.word 0x000D11C3\n\t.word 0xA1220061\n\t.word 0x000C11C3\n\t.word 0xA1220062\n\t.word 0x000B11C3\n\t.word 0xA1220064\n\t.word 0x8D23001C\n\t.word 0x000811C3\n\t.word 0xA1220065\n\t.word 0x30630080\n\t.word 0x00007012\n\t.word 0x000E11C3\n\t.word 0x10600015\n\t.word 0xA1220066\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x2522005C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D35000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20004\n\t.word 0xE8740000\n\t.word 0xE9550000\n\t.word 0xE8560000\n\t.word 0x08068B43\n\t.word 0x254A001C\n\t.L801A2CE4:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFF0\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFF8\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A001C\n\t.L801A2D0C:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420000\n\t.word 0x00721824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F02024\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00521024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2D5C:\n\t.word 0x24C60001\n\t.word 0x27180014\n\t.word 0x00D1102A\n\t.word 0x1440FF0E\n\t.word 0x24A50014\n\t.L801A2D70:\n\t.word 0xAD250024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x45C */

typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } func_801A3E10_Tri;

typedef struct { u32 tag, rgb0; u16 x0, y0; u32 rgb1; u16 x1, y1; u32 rgb2; u16 x2, y2; u32 rgb3; u16 x3, y3; } func_801A2DA0_Prim;

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 colour1, colour2, colour3;
} func_801A2DA0_Emit;

func_801A3E10_Tri *func_801A2DA0(E200PrimBuild *s, u32 *ot, s32 otShift, func_801A3E10_Tri *poly) {
    func_801A2DA0_Emit *emit;
    func_801A2DA0_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 i;
    s32 count;
    s32 shade0;
    s32 reject;

    i = 0;
    prim = (func_801A2DA0_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    emit = (func_801A2DA0_Emit *)next;
    while (i < count) {
        gte_ldv3(&verts[emit->idx0], &verts[emit->idx1], &verts[emit->idx2]);
        gte_rtpt();
        setlen(prim, 8);
        *(u32 *)&s->shade[1] = emit->colour0;
        if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
            *(u32 *)&s->shade[1] |= 0x02000000;
        }
        if (s->flags & EFFECT_EMIT_G_OPAQUE) {
            *(u32 *)&s->shade[1] &= 0xFDFFFFFF;
        }
        *(u32 *)&s->shade[2] = emit->colour1;
        *(u32 *)&s->shade[3] = emit->colour2;
        *(u32 *)&s->shade[4] = emit->colour3;
        gte_stflg(&s->gteFlag);
        if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
            gte_nclip();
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
    return (func_801A3E10_Tri *)prim;
}

__asm__(".globl func_801A32F0\nfunc_801A32F0:\n\t.word 0x27BDFFE0\n\t.word 0x00804821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D390004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A200126\n\t.word 0xAD250024\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C12FF00\n\t.word 0x246D001C\n\t.word 0x24EA001C\n\t.L801A3350:\n\t.word 0x95A4FFEC\n\t.word 0x95A3FFEE\n\t.word 0x95A2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFE7\n\t.word 0x8D22001C\n\t.word 0x8CA30000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L801A33C0:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L801A33E4:\n\t.word 0x8DA2FFF4\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFF0\n\t.word 0x8DA2FFF8\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFFC\n\t.word 0x95A2FFF2\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420008\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFFE\n\t.word 0x95230010\n\t.word 0x08068D27\n\t.word 0x00431021\n\t.L801A348C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95220010\n\t.L801A349C:\n\t.word 0x00000000\n\t.word 0xA542FFFE\n\t.L801A34A4:\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x95230014\n\t.word 0x08068D36\n\t.word 0x00431021\n\t.L801A34C8:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95220014\n\t.L801A34D8:\n\t.word 0x00000000\n\t.word 0xA542FFF2\n\t.word 0x00004021\n\t.L801A34E4:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000B1\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AA\n\t.word 0x00000000\n\t.L801A3518:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3550:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3568:\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3580:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3598:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A35B0:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A35CC:\n\t.word 0x24020007\n\t.word 0x1062007A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620077\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000B012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00007812\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x0000C012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00007012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00005812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA122005C\n\t.word 0x001611C3\n\t.word 0xA122005D\n\t.word 0x000F11C3\n\t.word 0x91240066\n\t.word 0x9123005A\n\t.word 0x00004012\n\t.word 0xA122005E\n\t.word 0x001811C3\n\t.word 0x00830018\n\t.word 0xA1220060\n\t.word 0x000E11C3\n\t.word 0xA1220061\n\t.word 0x000C11C3\n\t.word 0xA1220062\n\t.word 0x000B11C3\n\t.word 0xA1220064\n\t.word 0x8D23001C\n\t.word 0x000811C3\n\t.word 0xA1220065\n\t.word 0x30630080\n\t.word 0x00007812\n\t.word 0x000F11C3\n\t.word 0x10600015\n\t.word 0xA1220066\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x2522005C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D35000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E20004\n\t.word 0xE8740000\n\t.word 0xE9550000\n\t.word 0xE8560000\n\t.word 0x08068DDB\n\t.word 0x254A0028\n\t.L801A3744:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A0028\n\t.L801A376C:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420000\n\t.word 0x00721824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F02024\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00521024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A37BC:\n\t.word 0x24C60001\n\t.word 0x25AD001C\n\t.word 0x00D1102A\n\t.word 0x1440FEE1\n\t.word 0x24A5001C\n\t.L801A37D0:\n\t.word 0xAD250024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x510 */

typedef union { u32 word; struct { u16 uv, id; } h; } func_801A3800_UV;
typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} func_801A3800_Emit;
typedef struct {
    u32 tag, rgb0;
    u16 x0, y0;
    func_801A3800_UV uv0;
    u32 rgb1;
    u16 x1, y1;
    func_801A3800_UV uv1;
    u32 rgb2;
    u16 x2, y2;
    func_801A3800_UV uv2;
    u32 rgb3;
    u16 x3, y3;
    func_801A3800_UV uv3;
} func_801A3800_Prim;

E200TexQuad *func_801A3800(E200PrimBuild *s, u32 *ot, s32 otShift,
                           E200TexQuad *poly) {
    func_801A3800_Emit *emit;
    func_801A3800_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 i;
    s32 count;
    s32 shade0;
    u32 uv;
    s32 reject;

    i = 0;
    prim = (func_801A3800_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    emit = (func_801A3800_Emit *)next;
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
    return (E200TexQuad *)prim;
}

typedef struct {
    s32 *stream;
    u32 *verts;
    u8 r;
    u8 g;
    u8 b;
    u8 pad00B;
    s32 depth;
    u16 tpage;
    u8 pad012[2];
    u16 clut;
    u8 pad016[2];
    s32 unk018;
    u32 flags;
    u8 pad020[4];
    s32 *cursor;
} func_801A3E10_Build;


extern func_801A3E10_Tri *func_801A2944(func_801A3E10_Build *, u32 *, s32, func_801A3E10_Tri *);
extern func_801A3E10_Tri *func_801A2DA0(E200PrimBuild *, u32 *, s32, func_801A3E10_Tri *);
extern func_801A3E10_Tri *func_801A32F0(func_801A3E10_Build *, u32 *, s32, func_801A3E10_Tri *);
extern E200TexQuad *func_801A3800(E200PrimBuild *, u32 *, s32, E200TexQuad *);

func_801A3E10_Tri *func_801A3E10(func_801A3E10_Build *prim, u32 *ot, s32 otShift, func_801A3E10_Tri *head) {
    if (!(prim->flags & 0x2000)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    if (!(prim->flags & 0x1000)) {
        prim->unk018 = 0;
    }
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = (func_801A3E10_Tri *)func_801A1BB8((func_801A1BB8_arg0 *)prim, ot, otShift, (func_801A1BB8_prim *)head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = (func_801A3E10_Tri *)func_801A1E90((F_801A1E90_Build *)prim, ot, otShift, (F_801A1E90_Prim *)head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = (func_801A3E10_Tri *)func_801A21C0((F_801A21C0_Build *)prim, ot, otShift, (func_801A21C0_Tri *)head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = (func_801A3E10_Tri *)func_801A2554((E200PrimBuild *)prim, ot, otShift,
                                                  (E200TexQuad *)head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2944(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2DA0((E200PrimBuild *)prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A32F0(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = (func_801A3E10_Tri *)func_801A3800((E200PrimBuild *)prim, ot, otShift, (E200TexQuad *)head);
    } else {
        prim->cursor++;
    }
    return head;
}

extern s16 D_801B7252[];
s32 func_801A4054(u8 **arg0) {
    u8 *p = *arg0;
    s32 v = *(s16 *)p;
    *arg0 = p + 2;
    if (v < 0) {
        u8 *q = (u8 *)D_801B7252;
        q -= v << 1;
        v = *(s16 *)q;
    }
    return v;
}

extern s32 D_801B7358;
void func_801A4088(s16 **arg0, s16 *arg1) {
    s16 *p = *arg0;

    arg1[0] = p[0] * D_801B7358;
    ++p;
    *arg0 = p;
    arg1[1] = *(u16 *)p;
    *arg0 = p + 1;
    arg1[2] = *(u16 *)(p + 1);
    *arg0 = p + 2;
}

s32 func_801A40D8(s32 arg0, s32 arg1) {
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

__asm__("\t.section .text\n\t.globl func_801A41D0\n\tfunc_801A41D0:\n\t.word 0x27BDFF90\n\t.word 0xAFB5005C\n\t.word 0x0080A821\n\t.word 0x240401B0\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00048\n\t.word 0x00409821\n\t.word 0x26760008\n\t.word 0x267E0010\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x26690020\n\t.word 0x30420201\n\t.word 0x14400333\n\t.word 0xAFA90040\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400241\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0xA44072E6\n\t.word 0x3C02801B\n\t.word 0x080692CF\n\t.word 0xA4407276\n\t.L801A4250:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x30820040\n\t.word 0x10400008\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24427274\n\t.word 0xAC627350\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x080690A9\n\t.word 0x244272E4\n\t.L801A428C:\n\t.word 0x3C02801B\n\t.word 0x244272E4\n\t.word 0xAC627350\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24427274\n\t.L801A42A4:\n\t.word 0xAC627354\n\t.word 0x3C02801B\n\t.word 0x8C437350\n\t.word 0x3082FF3F\n\t.word 0xA4620000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C62000B\n\t.word 0x10400218\n\t.word 0x3C02801B\n\t.word 0x2442AF7C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A42E8:\n\t.word 0x0C069015\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C637350\n\t.word 0x080692CE\n\t.word 0xA4620002\n\t.L801A4300:\n\t.word 0x3C02801B\n\t.word 0x8C457350\n\t.word 0x26A40014\n\t.word 0x0C069022\n\t.word 0x24A50010\n\t.word 0x080692CF\n\t.word 0x3C02801B\n\t.L801A431C:\n\t.word 0x26B00014\n\t.word 0x0C069015\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x3C10801B\n\t.word 0x8E037350\n\t.word 0x02602821\n\t.word 0x0C069022\n\t.word 0xA4620002\n\t.word 0x8E047350\n\t.word 0x86620000\n\t.word 0x84850010\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4364:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A437C:\n\t.word 0x00001012\n\t.word 0x84850012\n\t.word 0xA4820020\n\t.word 0x86620002\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A43A4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A43BC:\n\t.word 0x00001012\n\t.word 0x84850014\n\t.word 0xA4820022\n\t.word 0x86620004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A43E4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A43FC:\n\t.word 0x00001012\n\t.word 0x080692CE\n\t.word 0xA4820024\n\t.L801A4408:\n\t.word 0x26B00014\n\t.word 0x0C069015\n\t.word 0x02002021\n\t.word 0x3C11801B\n\t.word 0x8E237350\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xA4640028\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24061000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4454:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A446C:\n\t.word 0x00003012\n\t.word 0x02602821\n\t.word 0x94670012\n\t.word 0x94680014\n\t.word 0x94620010\n\t.word 0x02002021\n\t.word 0xAC600004\n\t.word 0xA467001A\n\t.word 0xA468001C\n\t.word 0xA4620018\n\t.word 0x0C069022\n\t.word 0xAC660008\n\t.word 0x8E247350\n\t.word 0x96620000\n\t.word 0x94830010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820020\n\t.word 0x96620002\n\t.word 0x94830012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820022\n\t.word 0x96620004\n\t.word 0x94830014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x080692CE\n\t.word 0xA4820024\n\t.L801A44E0:\n\t.word 0x0C069015\n\t.word 0x26A40014\n\t.word 0x3C08801B\n\t.word 0x8D037350\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24041000\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4524:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A453C:\n\t.word 0x00002012\n\t.word 0x3242FFF0\n\t.word 0xA4620028\n\t.word 0x3242000F\n\t.word 0xA462002A\n\t.word 0x8D027350\n\t.word 0xAC600004\n\t.word 0xAC640008\n\t.word 0x88640013\n\t.word 0x98640010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA864002F\n\t.word 0xB864002C\n\t.word 0xA8650033\n\t.word 0xB8650030\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x1840016C\n\t.word 0x24120001\n\t.word 0x01008821\n\t.word 0x24100034\n\t.L801A4594:\n\t.word 0x8E257350\n\t.word 0x26A40014\n\t.word 0x0C069022\n\t.word 0x00B02821\n\t.word 0x8E227350\n\t.word 0x26520001\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x0052102A\n\t.word 0x1040FFF6\n\t.word 0x26100008\n\t.word 0x080692CF\n\t.word 0x3C02801B\n\t.L801A45C8:\n\t.word 0x3C12801B\n\t.word 0x3C11801B\n\t.word 0x8E447354\n\t.word 0x8E257350\n\t.word 0x94820010\n\t.word 0x94A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94A30012\n\t.word 0x94820012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00003812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94830014\n\t.word 0x94A20014\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x26B00014\n\t.word 0x8E237350\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x88620013\n\t.word 0x98620010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA862001B\n\t.word 0xB8620018\n\t.word 0xA865001F\n\t.word 0xB865001C\n\t.word 0x0C069015\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x8E237350\n\t.word 0x02602821\n\t.word 0x0C069022\n\t.word 0xA4620002\n\t.word 0x8E257350\n\t.word 0x86620000\n\t.word 0x84A40010\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A46C0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A46D8:\n\t.word 0x00001012\n\t.word 0x84A40012\n\t.word 0xA4A20020\n\t.word 0x86620002\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4700:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4718:\n\t.word 0x00001012\n\t.word 0x84A40014\n\t.word 0xA4A20022\n\t.word 0x86620004\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4740:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4758:\n\t.word 0x00001012\n\t.word 0x8E447354\n\t.word 0xA4A20024\n\t.word 0x84830000\n\t.word 0x24020003\n\t.word 0x10620025\n\t.word 0x28620004\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801B\n\t.word 0x0806921F\n\t.word 0x00000000\n\t.L801A478C:\n\t.word 0x24020004\n\t.word 0x1062002C\n\t.word 0x3C02801B\n\t.word 0x0806921F\n\t.word 0x00000000\n\t.L801A47A0:\n\t.word 0x94830020\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820010\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20000\n\t.word 0x94830022\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820012\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20002\n\t.word 0x94830024\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820014\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0x08069229\n\t.word 0xA6C20004\n\t.L801A4804:\n\t.word 0x94820018\n\t.word 0x94830020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x9482001A\n\t.word 0x94830022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x9482001C\n\t.word 0x94830024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08069229\n\t.word 0xA6C20004\n\t.L801A4844:\n\t.word 0x84A2002A\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x8843002F\n\t.word 0x9843002C\n\t.word 0x88440033\n\t.word 0x98440030\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.word 0x08069229\n\t.word 0x00000000\n\t.L801A487C:\n\t.word 0x8C427354\n\t.word 0x00000000\n\t.word 0x88430013\n\t.word 0x98430010\n\t.word 0x88440017\n\t.word 0x98440014\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.L801A48A4:\n\t.word 0x96620000\n\t.word 0x96C30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96C30002\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00002812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96630004\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00A42021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x3C03801B\n\t.word 0x8C647350\n\t.word 0x00000000\n\t.word 0x8C850004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4944:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A495C:\n\t.word 0x00001012\n\t.word 0x080692CE\n\t.word 0xAC820008\n\t.L801A4968:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94430000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x3C028010\n\t.word 0x080692CE\n\t.word 0xA443A500\n\t.L801A4988:\n\t.word 0x0C069015\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C657350\n\t.word 0x3C068010\n\t.word 0xA4A20002\n\t.word 0x8EA30014\n\t.word 0x84C4A500\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xACA20004\n\t.word 0x94C2A500\n\t.word 0x24630002\n\t.word 0x08069292\n\t.word 0xAEA30014\n\t.L801A49C8:\n\t.word 0x3C02801B\n\t.word 0x8EA30014\n\t.word 0x8C427358\n\t.word 0x84640000\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x24630002\n\t.word 0xAEA30014\n\t.word 0x3C02800F\n\t.word 0x00004812\n\t.word 0x080692CE\n\t.word 0xA44902A0\n\t.L801A49F8:\n\t.word 0x0C069015\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C657350\n\t.word 0x00000000\n\t.word 0xA4A20002\n\t.word 0x3C02801B\n\t.word 0x8EA40014\n\t.word 0x8C427358\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x3C03800F\n\t.word 0x846202A0\n\t.word 0x00004812\n\t.word 0x01221023\n\t.word 0xACA20004\n\t.word 0x946202A0\n\t.word 0x24840002\n\t.word 0xAEA40014\n\t.L801A4A48:\n\t.word 0x84A30002\n\t.word 0xA4A20028\n\t.word 0x080692CE\n\t.word 0xACA30008\n\t.L801A4A58:\n\t.word 0x3C02801B\n\t.word 0x8C477350\n\t.word 0x30820040\n\t.word 0x1040000C\n\t.word 0x3C02800E\n\t.word 0x24463D70\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.word 0x080692B0\n\t.word 0x00000000\n\t.L801A4A98:\n\t.word 0x3C02800E\n\t.word 0x24463D78\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.L801A4AC0:\n\t.word 0x8EA40018\n\t.word 0x0C0103E9\n\t.word 0x27A50010\n\t.word 0x3C02801B\n\t.word 0x8C477350\n\t.word 0x8EA30018\n\t.word 0x94E20010\n\t.word 0x94630014\n\t.word 0x27A40010\n\t.word 0x00431023\n\t.word 0xA4E20010\n\t.word 0x8EA30018\n\t.word 0x94E20012\n\t.word 0x94630018\n\t.word 0x24E50010\n\t.word 0x00431023\n\t.word 0xA4E20012\n\t.word 0x8EA30018\n\t.word 0x94E20014\n\t.word 0x9463001C\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010135\n\t.word 0xA4E20014\n\t.word 0x080692CF\n\t.word 0x3C02801B\n\t.L801A4B28:\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x0806941F\n\t.word 0x24020002\n\t.L801A4B38:\n\t.word 0x3C02801B\n\t.L801A4B3C:\n\t.word 0x84427276\n\t.word 0x00000000\n\t.word 0x1040FDC2\n\t.word 0x3C02801B\n\t.word 0x844272E6\n\t.word 0x00000000\n\t.word 0x1040FDBE\n\t.word 0x00009021\n\t.word 0x3C02801B\n\t.word 0x0040A021\n\t.word 0x3C02801B\n\t.word 0x0040B821\n\t.word 0x3C02801B\n\t.word 0x24427274\n\t.word 0xAE827350\n\t.word 0x3C02801B\n\t.word 0x244272E4\n\t.word 0xAEE27354\n\t.L801A4B84:\n\t.word 0x8E827350\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x104000C9\n\t.word 0x3C02801B\n\t.word 0x2442AFAC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8E847350\n\t.word 0x00000000\n\t.word 0x94820010\n\t.word 0x94830020\n\t.word 0x94850022\n\t.word 0x94860024\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x94820012\n\t.word 0x94830014\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA4820012\n\t.word 0x080693B0\n\t.word 0xA4830014\n\t.word 0x8E827350\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C069036\n\t.word 0xAC440004\n\t.word 0x8E847350\n\t.word 0x00000000\n\t.word 0x84830020\n\t.word 0x00408021\n\t.word 0x00700018\n\t.word 0x00001812\n\t.word 0x84820022\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00002812\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x94820018\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x9482001A\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4820012\n\t.word 0x9482001C\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x080693B0\n\t.word 0xA4820014\n\t.word 0x8E827350\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C069036\n\t.word 0xAC440004\n\t.word 0x00408021\n\t.word 0x8E857350\n\t.word 0x8FA60040\n\t.word 0x84A2002A\n\t.word 0x24A5002C\n\t.word 0x24510001\n\t.word 0x0C031C4D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x02003821\n\t.word 0x8E867350\n\t.word 0x8FA50040\n\t.word 0x0C031C76\n\t.word 0x24C60010\n\t.word 0x080693B1\n\t.word 0x26520001\n\t.word 0x8E857350\n\t.word 0x00000000\n\t.word 0x94A20018\n\t.word 0x94A30020\n\t.word 0x94A40022\n\t.word 0x94A60024\n\t.word 0x00431021\n\t.word 0xA4A20018\n\t.word 0x94A2001A\n\t.word 0x94A3001C\n\t.word 0x00441021\n\t.word 0xA4A2001A\n\t.word 0x8CA20004\n\t.word 0x00661821\n\t.word 0xA4A3001C\n\t.word 0x8CA30008\n\t.word 0x8EE67354\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x84C20010\n\t.word 0x84A30018\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFC20000\n\t.word 0x84C20012\n\t.word 0x84A3001A\n\t.word 0x03C02021\n\t.word 0x00431023\n\t.word 0xAFC20004\n\t.word 0x84C20014\n\t.word 0x84A3001C\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD70\n\t.word 0xAFC20008\n\t.word 0x8E847350\n\t.word 0x86630000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8EE57354\n\t.word 0x00000000\n\t.word 0x94A20010\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820010\n\t.word 0x86630002\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20012\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820012\n\t.word 0x86630004\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20014\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0x080693B0\n\t.word 0xA4820014\n\t.word 0x8E857350\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4E28:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4E40:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C038010\n\t.word 0x00511021\n\t.word 0x080693B0\n\t.word 0xA462A500\n\t.word 0x8E857350\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4E94:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4EAC:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C03800F\n\t.word 0x00511021\n\t.word 0xA46202A0\n\t.L801A4EC0:\n\t.word 0x26520001\n\t.L801A4EC4:\n\t.word 0x3C02801B\n\t.word 0x8E847350\n\t.word 0x244272E4\n\t.word 0xAE827350\n\t.word 0x3C02801B\n\t.word 0x24427274\n\t.word 0xAEE27354\n\t.word 0x94830002\n\t.word 0x2A420002\n\t.word 0x2463FFFF\n\t.word 0x1440FF25\n\t.word 0xA4830002\n\t.L801A4EF4:\n\t.word 0x3C02801B\n\t.word 0x3C11800E\n\t.word 0x26263D70\n\t.word 0x2445735C\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C02801B\n\t.word 0x3C10800E\n\t.word 0x26063D78\n\t.word 0x24457364\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C05801B\n\t.word 0x24A57284\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02603021\n\t.word 0x8EA30018\n\t.word 0x96620000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x8EA30018\n\t.word 0x96620002\n\t.word 0x94630018\n\t.word 0x3C05801B\n\t.word 0x00431021\n\t.word 0xA6620002\n\t.word 0x8EA30018\n\t.word 0x96620004\n\t.word 0x9463001C\n\t.word 0x24A572F4\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02C03021\n\t.word 0x8EA30018\n\t.word 0x96C20000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x8EA30018\n\t.word 0x96C20002\n\t.word 0x94630018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x8EA30018\n\t.word 0x96C20004\n\t.word 0x9463001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20004\n\t.word 0x26263D70\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x26063D78\n\t.word 0x8AC20003\n\t.word 0x9AC20000\n\t.word 0x8AC30007\n\t.word 0x9AC30004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400005\n\t.word 0x00001021\n\t.word 0x96A3000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A507C:\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFB8 + table */
extern char L801A42E8__t200_0[] __asm__(".L801A42E8");
extern char L801A4300__t200_0[] __asm__(".L801A4300");
extern char L801A431C__t200_0[] __asm__(".L801A431C");
extern char L801A4408__t200_0[] __asm__(".L801A4408");
extern char L801A44E0__t200_0[] __asm__(".L801A44E0");
extern char L801A45C8__t200_0[] __asm__(".L801A45C8");
extern char L801A4968__t200_0[] __asm__(".L801A4968");
extern char L801A4988__t200_0[] __asm__(".L801A4988");
extern char L801A49C8__t200_0[] __asm__(".L801A49C8");
extern char L801A49F8__t200_0[] __asm__(".L801A49F8");
extern char L801A4A58__t200_0[] __asm__(".L801A4A58");
void *const jtbl_801AAF7C__tbl[] __asm__("jtbl_801AAF7C") __attribute__((aligned(8))) = {
    &L801A42E8__t200_0, &L801A4300__t200_0, &L801A431C__t200_0, &L801A4408__t200_0, &L801A44E0__t200_0, &L801A45C8__t200_0, &L801A4968__t200_0, &L801A4988__t200_0, &L801A49C8__t200_0, &L801A49F8__t200_0, &L801A4A58__t200_0,
};
__asm__(".section .text");

extern void func_801A41D0(void);
extern u16 D_801B52A4;
extern void *func_800B2A84__init(s32, s32) __asm__("func_800B2A84");

void func_801A50B0(s32 arg0, s32 arg1, s32 arg2) {
    void *p = func_800B2A84__init((s32)&D_801B52A4, (s32)&func_801A41D0);

    *(u16 *)((u8 *)p + 0xC) = 0;
    *(u16 *)((u8 *)p + 0xE) = 0;
    *(u32 *)((u8 *)p + 0x14) = arg0;
    *(u32 *)((u8 *)p + 0x18) = arg1;
    *(u32 *)((u8 *)p + 0x1C) = arg2;
    D_801B7358 = 1;
}

extern s32 D_800EEC5C;
extern s32 D_801B52B8;
extern void *D_800FA5E8__5120 __asm__("D_800FA5E8");
extern void func_800C96E4(void *, s16, s32);
extern void func_800B36B8(s32);
extern void *func_800C9E10(void *, void *, s32, void *);

typedef struct {
    u8 pad0[0xC];
    u16 frame;
    s16 delay;
    SVECTOR pos;
    SVECTOR vel;
    s16 scale;
} func_801A5120_ent;

typedef struct {
    void *anim;
    u16 frame;
    u8 pad6[0x1A];
    u8 clutRow[4];
    u16 flags;
    u8 pad26[0x1E];
    u32 ot[1];
} func_801A5120_prim;

extern func_801A5120_prim *func_800B3698__5120(s32) __asm__("func_800B3698");
extern void *func_800C94B8(s32);

s32 func_801A5120(func_801A5120_ent *ember) {
    func_801A5120_prim *prim;
    void *head;
    u32 frame;

    if (ember->delay > 0) {
        if (D_800EEC5C & 0x201) {
            return 0;
        }
        ember->delay--;
    } else {
        func_800C96E4(&ember->pos, ember->scale, -(ember->scale >> 3));
        prim = func_800B3698__5120(0xB4);
        prim->anim = func_800C94B8(5);
        prim->frame = 9 - ember->frame;
        prim->clutRow[0] = 4;
        prim->flags = 0x10;
        head = (void *)D_801B52B8;
        D_801B52B8 = (s32)func_800C9E10(prim, ((func_801A5120_prim *)D_800FA5E8__5120)->ot, 2, head);
        func_800B36B8(0xB4);
        if (D_800EEC5C & 0x201) {
            return 0;
        }
        frame = ember->frame - 1;
        ember->pos.vx += ember->vel.vx;
        ember->vel.vx -= ember->vel.vx >> 4;
        ember->frame = frame;
        ember->pos.vy += ember->vel.vy;
        ember->vel.vy += ember->vel.vy >> 4;
        ember->pos.vz += ember->vel.vz;
        ember->vel.vz -= ember->vel.vz >> 4;
        ember->scale -= 0x40;
        return (frame >> 14) & 2;
    }
    return 0;
}

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u8 pad10[2];
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u8 pad18[4];
    u16 unk1C;
} func_801A52A8_ent;

typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
} func_801A52A8_prim;

typedef struct { u8 pad0[0x44]; u32 ot[1]; } func_801A52A8_gfx;

extern void func_800C96E4(void *, s16, s32);
extern func_801A52A8_prim *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void *func_800C9E10(void *, void *, s32, void *);
extern s32 D_800EEC5C;
extern func_801A52A8_gfx *D_800FA5E8;
extern u8 D_801B3640[];
extern s32 D_801B52B8;

s32 func_801A52A8(func_801A52A8_ent *arg0) {
    func_801A52A8_prim *prim;
    // These two temporaries must stay in a2 and v1 for the schedule.
    register u16 next asm("a2");
    register s32 limit asm("v1");
    s16 life;
    u16 count;
    u16 angle;
    s32 angleShift;
    u16 frameCounter;
    u32 result;

    life = arg0->unkE;
    count = arg0->unkE;
    if (life > 0) {
        if (!(D_800EEC5C & 0x201)) {
            arg0->unkE = (u16)count - 1;
        }
        return 0;
    }

    angleShift = (s32)(arg0->unk1C << 0x10);
    func_800C96E4((void *)((u8 *)arg0 + 0x10), (s16)(angleShift >> 0x10), -(angleShift >> 0x13));
    prim = func_800B3698(0xB4);
    prim->unk0 = &D_801B3640;
    frameCounter = arg0->unkC;
    prim->unk24 = 0;
    prim->unk4 = frameCounter;
    D_801B52B8 = (s32)func_800C9E10((void *)prim, D_800FA5E8->ot, 2, (void *)D_801B52B8);
    func_800B36B8(0xB4);
    if (!(D_800EEC5C & 0x201)) {
        limit = 0xF0000;
        next = arg0->unkC + 1;
        result = ((next << 0x10) > limit) * 2;
        arg0->unkC = next;
        arg0->unk12 += arg0->unk16;
        arg0->unk16 = (u16)(arg0->unk16 + ((s16)arg0->unk16 >> 5));
        angle = arg0->unk1C;
        arg0->unk1C = (u16)(angle - ((s16)angle >> 6));
        return result;
    }
    return 0;
}

__asm__(".globl func_801A53E0\nfunc_801A53E0:\n\t.word 0x27BDFFA0\n\t.word 0xAFB30054\n\t.word 0x00809821\n\t.word 0xAFBF005C\n\t.word 0xAFB40058\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8662000E\n\t.word 0x9663000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA662000E\n\t.L801A5428:\n\t.word 0x0806967E\n\t.word 0x00001021\n\t.L801A5430:\n\t.word 0x9666001C\n\t.word 0x26640010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x244232E8\n\t.word 0x8E4752B8\n\t.word 0x3C148010\n\t.word 0xAE220000\n\t.word 0x9662000C\n\t.word 0x8E85A5E8\n\t.word 0x24060002\n\t.word 0xA6200024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6220004\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAE4252B8\n\t.word 0x24020400\n\t.word 0xA7A20010\n\t.word 0xA7A00012\n\t.word 0x0C0103F9\n\t.word 0xA7A00014\n\t.word 0x86620010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86620016\n\t.word 0x02002021\n\t.word 0xAFA20030\n\t.word 0x86620014\n\t.word 0x27A50038\n\t.word 0xAFA20034\n\t.word 0x8663001C\n\t.word 0x24021000\n\t.word 0xAFA20040\n\t.word 0xAFA3003C\n\t.word 0x0C010159\n\t.word 0xAFA30038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86650012\n\t.word 0x00000000\n\t.word 0x28A2F830\n\t.word 0x10400002\n\t.word 0x3C031062\n\t.word 0x2405F830\n\t.L801A552C:\n\t.word 0x34634DD3\n\t.word 0x00051300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x000819C3\n\t.word 0x00432823\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x00021140\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A5564:\n\t.word 0x240200A0\n\t.word 0x00432823\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x24423494\n\t.word 0xAC820000\n\t.word 0x9663000C\n\t.word 0x24060002\n\t.word 0xA085001E\n\t.word 0xA085001D\n\t.word 0xA085001C\n\t.word 0x8E4752B8\n\t.word 0x8E85A5E8\n\t.word 0x2402000C\n\t.word 0xA4820024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE4252B8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440010B\n\t.word 0x00001021\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400100\n\t.word 0x3C04801B\n\t.word 0x00008821\n\t.word 0x3C121B4E\n\t.word 0x365281B5\n\t.L801A55EC:\n\t.word 0x248452A4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A552A8\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x02221021\n\t.word 0xA602000E\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00520018\n\t.word 0x96060010\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6060010\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x96040012\n\t.word 0x00431023\n\t.word 0x00822023\n\t.word 0x0C011F3D\n\t.word 0xA6040012\n\t.word 0x00520018\n\t.word 0x96060014\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6060014\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042103\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420014\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0xA602001C\n\t.word 0x2A220004\n\t.word 0x1440FF93\n\t.word 0x3C04801B\n\t.word 0x00008821\n\t.word 0x3C1251EB\n\t.word 0x3652851F\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.L801A57B8:\n\t.word 0x248452A4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55120\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A57E4:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x24420005\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A580C:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x02221021\n\t.word 0xA602000E\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00520018\n\t.word 0x96050010\n\t.word 0x00021FC3\n\t.word 0x24A5FF38\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050010\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x96040012\n\t.word 0x00431023\n\t.word 0x00822023\n\t.word 0x0C011F3D\n\t.word 0xA6040012\n\t.word 0x00520018\n\t.word 0x96050014\n\t.word 0x00021FC3\n\t.word 0x24A5FF38\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050014\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FFD8\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420014\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FFD8\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420900\n\t.word 0xA6020020\n\t.word 0x2A22000A\n\t.word 0x1440FF78\n\t.word 0x3C04801B\n\t.L801A59DC:\n\t.word 0x9663000C\n\t.word 0x3C04000F\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801A59F8:\n\t.word 0x8FBF005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x63C */

__asm__(".globl func_801A5A1C\nfunc_801A5A1C:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00018\n\t.word 0x08069797\n\t.word 0x00001021\n\t.L801A5A64:\n\t.word 0x86E30022\n\t.word 0x2402000C\n\t.word 0x1462002B\n\t.word 0x3C12801B\n\t.word 0x8E423D44\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x86E3000E\n\t.word 0x90820011\n\t.word 0x24710001\n\t.word 0x0051102A\n\t.word 0x14400022\n\t.word 0x00111080\n\t.word 0x00511021\n\t.word 0x00028080\n\t.word 0x02041021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x1440000A\n\t.word 0x3C04801B\n\t.word 0x248452A4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55A1C\n\t.word 0x00402021\n\t.word 0xA480000C\n\t.word 0xA491000E\n\t.word 0x080696C7\n\t.word 0xA4800022\n\t.L801A5ADC:\n\t.word 0x248452A4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55E90\n\t.word 0x8E433D44\n\t.word 0x00402021\n\t.word 0xA480000C\n\t.word 0xA491000E\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0xA4800022\n\t.word 0xA4820020\n\t.L801A5B1C:\n\t.word 0x96E20022\n\t.word 0x86E3000C\n\t.word 0x24420001\n\t.word 0xA6E20022\n\t.word 0x24020001\n\t.word 0x146200C3\n\t.word 0x00000000\n\t.word 0x3C05801B\n\t.word 0x86E4000E\n\t.word 0x8CA33D44\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x96E3000E\n\t.word 0x104000B7\n\t.word 0x0000A821\n\t.word 0x3C02800F\n\t.word 0x245EF2D0\n\t.word 0x3C162AAA\n\t.word 0x36D6AAAB\n\t.word 0x00031400\n\t.L801A5B7C:\n\t.word 0x00021403\n\t.word 0x00021880\n\t.word 0x8CA43D44\n\t.word 0x00621821\n\t.word 0x8C820004\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00151040\n\t.word 0x00551021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90520000\n\t.word 0x00000000\n\t.word 0x00121080\n\t.word 0x00521021\n\t.word 0x000210C0\n\t.word 0x00521023\n\t.word 0x00021080\n\t.word 0x005E2021\n\t.word 0x84830026\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00028A03\n\t.word 0x2A2203E9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241103E8\n\t.L801A5C00:\n\t.word 0x0C031B7B\n\t.word 0x27A50010\n\t.word 0x00009821\n\t.word 0x0011A043\n\t.word 0x3C04801B\n\t.L801A5C14:\n\t.word 0x248452A4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A553E0\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x00560018\n\t.word 0x00132840\n\t.word 0x000227C3\n\t.word 0x00003810\n\t.word 0x00E42023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0xA605000E\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0051001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5C94:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5CAC:\n\t.word 0x00001810\n\t.word 0x96020010\n\t.word 0x00741823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x0051001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5CD4:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5CEC:\n\t.word 0x00001810\n\t.word 0x96020012\n\t.word 0x00741823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x0051001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5D14:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5D2C:\n\t.word 0x00001810\n\t.word 0x96020014\n\t.word 0x00741823\n\t.word 0x00431021\n\t.word 0xA6020014\n\t.word 0x00121080\n\t.word 0x00521021\n\t.word 0x000210C0\n\t.word 0x00521023\n\t.word 0x00021080\n\t.word 0x005E1021\n\t.word 0x94420024\n\t.word 0x86030012\n\t.word 0xA6020016\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2442FDDA\n\t.word 0x0043102A\n\t.word 0x10400014\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x96060012\n\t.word 0x00021FC3\n\t.word 0x24C6FE0C\n\t.word 0x00003810\n\t.word 0x00072943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23023\n\t.word 0xA6060012\n\t.L801A5DC8:\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00560018\n\t.word 0x00021FC3\n\t.word 0x00003810\n\t.word 0x00072203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420D00\n\t.word 0xA602001C\n\t.word 0x2A620003\n\t.word 0x1440FF84\n\t.word 0x3C04801B\n\t.word 0x26B50001\n\t.word 0x3C05801B\n\t.word 0x86E4000E\n\t.word 0x8CA33D44\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x96E3000E\n\t.word 0x02A2102A\n\t.word 0x1440FF50\n\t.word 0x00031400\n\t.L801A5E40:\n\t.word 0x96E3000C\n\t.word 0x3C040015\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6E3000C\n\t.L801A5E5C:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x474 */

__asm__(".globl func_801A5E90\nfunc_801A5E90:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFC8\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x30420201\n\t.word 0x144000F8\n\t.word 0xAFB00018\n\t.word 0x86830022\n\t.word 0x2402000C\n\t.word 0x1462002B\n\t.word 0x3C12801B\n\t.word 0x8E423D44\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8683000E\n\t.word 0x90820011\n\t.word 0x24710001\n\t.word 0x0051102A\n\t.word 0x14400022\n\t.word 0x00111080\n\t.word 0x00511021\n\t.word 0x00028080\n\t.word 0x02041021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x1440000A\n\t.word 0x3C04801B\n\t.word 0x248452A4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55A1C\n\t.word 0x00402021\n\t.word 0xA480000C\n\t.word 0xA491000E\n\t.word 0x080697E0\n\t.word 0xA4800022\n\t.L801A5F40:\n\t.word 0x248452A4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55E90\n\t.word 0x8E433D44\n\t.word 0x00402021\n\t.word 0xA480000C\n\t.word 0xA491000E\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0xA4800022\n\t.word 0xA4820020\n\t.L801A5F80:\n\t.word 0x96820022\n\t.word 0x3C03801B\n\t.word 0x24420001\n\t.word 0xA6820022\n\t.word 0x86820020\n\t.word 0x24633C80\n\t.word 0x00021080\n\t.word 0x00431821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x080698AA\n\t.word 0x00000000\n\t.L801A5FC8:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L801A5FDC:\n\t.word 0x8683000C\n\t.word 0x24020001\n\t.word 0x1462009D\n\t.word 0x3C02800F\n\t.word 0x86830020\n\t.word 0x2450F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00502021\n\t.word 0x84830026\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00028A03\n\t.word 0x2A2203E9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241103E8\n\t.L801A6040:\n\t.word 0x0C031B7B\n\t.word 0x27A50010\n\t.word 0x00009021\n\t.word 0x3C152AAA\n\t.word 0x36B5AAAB\n\t.word 0x00119843\n\t.word 0x0200B021\n\t.word 0x3C04801B\n\t.L801A6060:\n\t.word 0x248452A4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A553E0\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x00550018\n\t.word 0x00122840\n\t.word 0x000227C3\n\t.word 0x00003810\n\t.word 0x00E42023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0xA605000E\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0051001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A60E0:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A60F8:\n\t.word 0x00001810\n\t.word 0x96020010\n\t.word 0x00731823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x0051001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6120:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6138:\n\t.word 0x00001810\n\t.word 0x96020012\n\t.word 0x00731823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x0051001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6160:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6178:\n\t.word 0x00001810\n\t.word 0x96020014\n\t.word 0x00731823\n\t.word 0x00431021\n\t.word 0xA6020014\n\t.word 0x86830020\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x94420024\n\t.word 0x86030012\n\t.word 0xA6020016\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2442FDDA\n\t.word 0x0043102A\n\t.word 0x10400014\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x96060012\n\t.word 0x00021FC3\n\t.word 0x24C6FE0C\n\t.word 0x00003810\n\t.word 0x00072943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23023\n\t.word 0xA6060012\n\t.L801A621C:\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00003810\n\t.word 0x00072203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420D00\n\t.word 0xA602001C\n\t.word 0x2A420004\n\t.word 0x1440FF82\n\t.word 0x3C04801B\n\t.L801A625C:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420016\n\t.word 0x1440000B\n\t.word 0x00001021\n\t.word 0x24020002\n\t.word 0x3C03801B\n\t.word 0x86840020\n\t.word 0x24633C80\n\t.word 0x00042080\n\t.word 0x00832021\n\t.word 0x24030001\n\t.word 0x080698AA\n\t.word 0xAC830000\n\t.L801A62A4:\n\t.word 0x00001021\n\t.L801A62A8:\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x444 */

typedef struct {
    u8 pad0[8];
    u8 *unk8;
    u8 padC[4];
    u8 unk10;
} func_801A62D4_sub;

typedef struct {
    u8 pad0[4];
    func_801A62D4_sub *unk4;
} func_801A62D4_ent;

void func_801A62D4(void) {
    extern void func_801A5A1C(void);
    extern void func_801A5E90(void);
    extern u8 D_801B3C80[];
    extern func_801A62D4_ent *D_801B3D44;
    extern u16 D_801B52A4;
    extern void *func_800B2A84(u16 *, void *);
    u8 *base;
    s32 *p;
    s32 one;
    u16 *v;
    s32 i;

    one = 1;
    i = 6;
    base = D_801B3C80;
    p = (s32 *)(base + 0x18);
    do {
        *p = one;
        i--;
        p--;
    } while (i >= 0);
    if (D_801B3D44->unk4->unk10 >= 2) {
        v = func_800B2A84(&D_801B52A4, func_801A5A1C);
        v[6] = 0;
        v[7] = 0;
        v[0x11] = 0;
    } else {
        v = func_800B2A84(&D_801B52A4, func_801A5E90);
        v[6] = 0;
        v[7] = 0;
        v[0x10] = *D_801B3D44->unk4->unk8;
        v[0x11] = 0;
    }
}

extern u16 D_801B52A4;

void func_801A63A0(s32 arg) {
    u16 *p = func_800B2A84(&D_801B52A4, arg);
    p[6] = 0;
    p[7] = 0;
}

void func_801A63CC(u16 *arg0) {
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

__asm__(".globl func_801A63F0\nfunc_801A63F0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00C08021\n\t.word 0xAFA40038\n\t.word 0x24040044\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFA5003C\n\t.word 0x0C02CDA6\n\t.word 0xAFA70044\n\t.word 0x00009821\n\t.word 0x8FA80038\n\t.word 0x00001821\n\t.word 0x00082880\n\t.word 0x8FA80044\n\t.word 0x0040F021\n\t.word 0x00A82021\n\t.word 0xAC83FFFC\n\t.word 0xAD030000\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x2502FFFF\n\t.word 0x1840001A\n\t.word 0x03C5B821\n\t.word 0x0040B021\n\t.word 0x02009021\n\t.word 0x02E0A821\n\t.word 0x03C0A021\n\t.word 0x8FB1003C\n\t.L801A6480:\n\t.word 0x00000000\n\t.word 0x8E250000\n\t.word 0x8E240004\n\t.word 0x26310004\n\t.word 0x0C00F419\n\t.word 0x26730001\n\t.word 0x00408021\n\t.word 0xAE900000\n\t.word 0x8E450000\n\t.word 0x8E440004\n\t.word 0x26520004\n\t.word 0x0C00F419\n\t.word 0x26940004\n\t.word 0x00402021\n\t.word 0x0C00F26D\n\t.word 0x02002821\n\t.word 0xAEA20004\n\t.word 0x0276102A\n\t.word 0x1440FFED\n\t.word 0x26B50004\n\t.L801A64D0:\n\t.word 0x8EE40008\n\t.word 0x8EE50004\n\t.word 0x0C00F419\n\t.word 0x24130001\n\t.word 0x8FA80044\n\t.word 0x8FC40000\n\t.word 0x8D050000\n\t.word 0x0C00F3C9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0x8FA80044\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8FA8003C\n\t.word 0x00000000\n\t.word 0x8D040008\n\t.word 0x8D050000\n\t.word 0x0C00F419\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x0C00F201\n\t.word 0x00802821\n\t.word 0xAEE20004\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x2502FFFE\n\t.word 0x0262102A\n\t.word 0x10400031\n\t.word 0x00081080\n\t.word 0x8FA8003C\n\t.word 0x27D60004\n\t.word 0x25150004\n\t.word 0x8FA80044\n\t.word 0x26F20004\n\t.word 0x25140004\n\t.L801A6564:\n\t.word 0x8EC40000\n\t.word 0x8E450000\n\t.word 0x0C00F26D\n\t.word 0x26730001\n\t.word 0x8E440008\n\t.word 0x8E450004\n\t.word 0x0C00F419\n\t.word 0x00408821\n\t.word 0x02202821\n\t.word 0x8E840000\n\t.word 0x0C00F3C9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0xAE820004\n\t.word 0x8EA50000\n\t.word 0x8EA40008\n\t.word 0x26B50004\n\t.word 0x0C00F419\n\t.word 0x26940004\n\t.word 0x00402021\n\t.word 0x0C00F201\n\t.word 0x00802821\n\t.word 0x02202821\n\t.word 0x8EC40000\n\t.word 0x26D60004\n\t.word 0x0C00F3C9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0xAE420004\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x2502FFFE\n\t.word 0x0262102A\n\t.word 0x1440FFDA\n\t.word 0x26520004\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x00081080\n\t.L801A660C:\n\t.word 0x8FA80044\n\t.word 0x00000000\n\t.word 0x00488021\n\t.word 0x005E1021\n\t.word 0x8C44FFF8\n\t.word 0x8E05FFFC\n\t.word 0x0C00F3C9\n\t.word 0x00000000\n\t.word 0x8E04FFF8\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x2513FFFE\n\t.word 0x1A600015\n\t.word 0xAE02FFF8\n\t.word 0x00131080\n\t.word 0x8FA80044\n\t.word 0x00579021\n\t.word 0x005E8821\n\t.word 0x00488021\n\t.L801A6660:\n\t.word 0x8E240000\n\t.word 0x2631FFFC\n\t.word 0x8E050004\n\t.word 0x0C00F3C9\n\t.word 0x2673FFFF\n\t.word 0x8E040000\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0x00402021\n\t.word 0x8E450000\n\t.word 0x0C00F26D\n\t.word 0x2652FFFC\n\t.word 0xAE020000\n\t.word 0x1E60FFF2\n\t.word 0x2610FFFC\n\t.L801A669C:\n\t.word 0x0C02CDAE\n\t.word 0x24040044\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E8 */

__asm__(".globl func_801A66D8\nfunc_801A66D8:\n\t.word 0x27BDFFB8\n\t.word 0xAFB7003C\n\t.word 0x8FB7005C\n\t.word 0x8FA30058\n\t.word 0x00073C00\n\t.word 0xAFB00020\n\t.word 0x00078383\n\t.word 0xAFB10024\n\t.word 0x02058821\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0x8E360004\n\t.word 0x2463FFFF\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA20018\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0xAC560000\n\t.word 0x8E3E0000\n\t.word 0x00C09821\n\t.word 0xA7A30010\n\t.word 0xAEFE0000\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x29020002\n\t.word 0x14400093\n\t.word 0x26F70004\n\t.word 0x02041021\n\t.word 0x8C440004\n\t.word 0x8C450000\n\t.word 0x0C00F419\n\t.word 0x02138021\n\t.word 0x0040A821\n\t.word 0x02A02021\n\t.word 0x0C00F3C9\n\t.word 0x00802821\n\t.word 0x8E320000\n\t.word 0x0040A821\n\t.word 0x02402021\n\t.word 0x0C00F201\n\t.word 0x02402821\n\t.word 0x8E340004\n\t.word 0x00402021\n\t.word 0x0C00F201\n\t.word 0x02802821\n\t.word 0x8E110000\n\t.word 0x00409821\n\t.word 0x02202021\n\t.word 0x0C00F201\n\t.word 0x02202821\n\t.word 0x8E100004\n\t.word 0x00402021\n\t.word 0x0C00F201\n\t.word 0x02002821\n\t.word 0x02A02021\n\t.word 0x0C00F3C9\n\t.word 0x00402821\n\t.word 0x02602021\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0x00409821\n\t.word 0x02802021\n\t.word 0x0C00F201\n\t.word 0x00802821\n\t.word 0x02402021\n\t.word 0x0C00F201\n\t.word 0x00402821\n\t.word 0x02002021\n\t.word 0x00802821\n\t.word 0x0C00F201\n\t.word 0x00408021\n\t.word 0x02202021\n\t.word 0x0C00F201\n\t.word 0x00402821\n\t.word 0x02A02021\n\t.word 0x0C00F3C9\n\t.word 0x00402821\n\t.word 0x02002021\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0x0040A821\n\t.word 0x02C02021\n\t.word 0x0C00F201\n\t.word 0x02602821\n\t.word 0x00402021\n\t.word 0x0C00F419\n\t.word 0x02A02821\n\t.word 0x00402021\n\t.word 0x0C00F419\n\t.word 0x03C02821\n\t.word 0x8FA40018\n\t.word 0x0C00F361\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x00408821\n\t.word 0x0C00F26D\n\t.word 0x02202821\n\t.word 0x00402021\n\t.word 0x0C00F26D\n\t.word 0x02202821\n\t.word 0x00402021\n\t.word 0x0C00F26D\n\t.word 0x02202821\n\t.word 0x0040B021\n\t.word 0x02602021\n\t.word 0x0C00F201\n\t.word 0x02602821\n\t.word 0x02A02021\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0x03C02021\n\t.word 0x3C054040\n\t.word 0x0C00F3C9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x00408021\n\t.word 0x0C00F201\n\t.word 0x02002821\n\t.word 0x00402021\n\t.word 0x0C00F26D\n\t.word 0x02202821\n\t.word 0x00402021\n\t.word 0x0C00F26D\n\t.word 0x02202821\n\t.word 0x0040A821\n\t.word 0x02602021\n\t.word 0x0C00F419\n\t.word 0x02002821\n\t.word 0x00402021\n\t.word 0x0C00F26D\n\t.word 0x02202821\n\t.word 0x00409821\n\t.word 0x02A02021\n\t.word 0x0C00F419\n\t.word 0x02C02821\n\t.word 0x02602021\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0x00409821\n\t.word 0x3C0540C0\n\t.word 0x0C00F3C9\n\t.word 0x02C02021\n\t.word 0x0040B021\n\t.word 0x02A02021\n\t.word 0x0C00F419\n\t.word 0x02C02821\n\t.word 0x02A02021\n\t.word 0x0C00F201\n\t.word 0x00402821\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x19000015\n\t.word 0x0040A821\n\t.L801A6954:\n\t.word 0x02A02021\n\t.word 0x0C00F201\n\t.word 0x02C02821\n\t.word 0x0040A821\n\t.word 0x02602021\n\t.word 0x0C00F201\n\t.word 0x02A02821\n\t.word 0x00409821\n\t.word 0x03C02021\n\t.word 0x0C00F201\n\t.word 0x02602821\n\t.word 0x0040F021\n\t.word 0xAEFE0000\n\t.word 0x97A80010\n\t.word 0x00000000\n\t.word 0x2502FFFF\n\t.word 0xA7A20010\n\t.word 0x00021400\n\t.word 0x1C40FFED\n\t.word 0x26F70004\n\t.L801A69A4:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x300 */

__asm__(".globl func_801A69D8\nfunc_801A69D8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0xAFB70034\n\t.word 0x00A0B821\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFBE0038\n\t.word 0x00E0F021\n\t.word 0x24040190\n\t.word 0xAFBF003C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x00008021\n\t.word 0x00409021\n\t.word 0x1AC0000E\n\t.word 0x26D4FFFF\n\t.word 0x02E09821\n\t.word 0x02408821\n\t.L801A6A34:\n\t.word 0x0C00F361\n\t.word 0x02002021\n\t.word 0xAE220000\n\t.word 0x86640000\n\t.word 0x26730008\n\t.word 0x0C00F361\n\t.word 0x26100001\n\t.word 0xAE220044\n\t.word 0x0216102A\n\t.word 0x1440FFF6\n\t.word 0x26310004\n\t.L801A6A60:\n\t.word 0x02C02021\n\t.word 0x02402821\n\t.word 0x26460044\n\t.word 0x0C0698FC\n\t.word 0x26470088\n\t.word 0x1A800022\n\t.word 0x00008021\n\t.L801A6A7C:\n\t.word 0x02B4001A\n\t.word 0x16800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6A8C:\n\t.word 0x2401FFFF\n\t.word 0x16810004\n\t.word 0x3C018000\n\t.word 0x16A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6AA4:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x02402021\n\t.word 0x26450044\n\t.word 0x26460088\n\t.word 0x00103C00\n\t.word 0x00073C03\n\t.word 0x26100001\n\t.word 0x24420001\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x00004012\n\t.word 0x00081080\n\t.word 0x244200CC\n\t.word 0x02421021\n\t.word 0x0C0699B6\n\t.word 0xAFA20014\n\t.word 0x0214102A\n\t.word 0x1440FFE0\n\t.word 0x00000000\n\t.L801A6B00:\n\t.word 0x1AA0000B\n\t.word 0x00008021\n\t.word 0x03C09821\n\t.word 0x02408821\n\t.L801A6B10:\n\t.word 0x8E2400CC\n\t.word 0x26310004\n\t.word 0x0C00F2C1\n\t.word 0x26100001\n\t.word 0xA6620000\n\t.word 0x0215102A\n\t.word 0x1440FFF9\n\t.word 0x26730008\n\t.L801A6B30:\n\t.word 0x1AC0000B\n\t.word 0x00008021\n\t.word 0x02E09821\n\t.word 0x02408821\n\t.L801A6B40:\n\t.word 0x86640002\n\t.word 0x26730008\n\t.word 0x0C00F361\n\t.word 0x26100001\n\t.word 0xAE220044\n\t.word 0x0216102A\n\t.word 0x1440FFF9\n\t.word 0x26310004\n\t.L801A6B60:\n\t.word 0x02C02021\n\t.word 0x02402821\n\t.word 0x26460044\n\t.word 0x0C0698FC\n\t.word 0x26470088\n\t.word 0x1A800022\n\t.word 0x00008021\n\t.L801A6B7C:\n\t.word 0x02B4001A\n\t.word 0x16800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6B8C:\n\t.word 0x2401FFFF\n\t.word 0x16810004\n\t.word 0x3C018000\n\t.word 0x16A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6BA4:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x02402021\n\t.word 0x26450044\n\t.word 0x26460088\n\t.word 0x00103C00\n\t.word 0x00073C03\n\t.word 0x26100001\n\t.word 0x24420001\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x00004012\n\t.word 0x00081080\n\t.word 0x244200CC\n\t.word 0x02421021\n\t.word 0x0C0699B6\n\t.word 0xAFA20014\n\t.word 0x0214102A\n\t.word 0x1440FFE0\n\t.word 0x00000000\n\t.L801A6C00:\n\t.word 0x1AA0000B\n\t.word 0x00008021\n\t.word 0x02409821\n\t.word 0x03C08821\n\t.L801A6C10:\n\t.word 0x8E6400CC\n\t.word 0x26730004\n\t.word 0x0C00F2C1\n\t.word 0x26100001\n\t.word 0xA6220002\n\t.word 0x0215102A\n\t.word 0x1440FFF9\n\t.word 0x26310008\n\t.L801A6C30:\n\t.word 0x1AC0000B\n\t.word 0x00008021\n\t.word 0x02E09821\n\t.word 0x02408821\n\t.L801A6C40:\n\t.word 0x86640004\n\t.word 0x26730008\n\t.word 0x0C00F361\n\t.word 0x26100001\n\t.word 0xAE220044\n\t.word 0x0216102A\n\t.word 0x1440FFF9\n\t.word 0x26310004\n\t.L801A6C60:\n\t.word 0x02C02021\n\t.word 0x02402821\n\t.word 0x26460044\n\t.word 0x0C0698FC\n\t.word 0x26470088\n\t.word 0x1A800022\n\t.word 0x00008021\n\t.L801A6C7C:\n\t.word 0x02B4001A\n\t.word 0x16800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6C8C:\n\t.word 0x2401FFFF\n\t.word 0x16810004\n\t.word 0x3C018000\n\t.word 0x16A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6CA4:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x02402021\n\t.word 0x26450044\n\t.word 0x26460088\n\t.word 0x00103C00\n\t.word 0x00073C03\n\t.word 0x26100001\n\t.word 0x24420001\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAFA20010\n\t.word 0x00004012\n\t.word 0x00081080\n\t.word 0x244200CC\n\t.word 0x02421021\n\t.word 0x0C0699B6\n\t.word 0xAFA20014\n\t.word 0x0214102A\n\t.word 0x1440FFE0\n\t.word 0x00000000\n\t.L801A6D00:\n\t.word 0x1AA0000A\n\t.word 0x00008021\n\t.word 0x03C08821\n\t.L801A6D0C:\n\t.word 0x8E4400CC\n\t.word 0x26520004\n\t.word 0x0C00F2C1\n\t.word 0x26100001\n\t.word 0xA6220004\n\t.word 0x0215102A\n\t.word 0x1440FFF9\n\t.word 0x26310008\n\t.L801A6D2C:\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x390 */

void func_801A6D68(void *arg0, s32 arg1, void *arg2, void *arg3) {
    u8 *holder = (u8 *)arg0;
    u8 *base   = *(u8 **)(holder + 0x04);
    u8 *list   = *(u8 **)base;
    u8 *base10 = list + 0x10;
    u8 *entry;
    s32 index = arg1;

    if (index >= 0xF0) {
        index = *(u8 *)((u8 *)(list + index) - 0xEC);
    }
    entry = base10 + index * 0x30;

    *(s32 *)((u8 *)arg2 + 0x04) = 0;
    *(s32 *)((u8 *)arg2 + 0x00) = 0;
    *(s32 *)((u8 *)arg2 + 0x08) = -0x1000;

    ApplyMatrixLV((void *)(entry + 0x10), arg2, arg2);
    VectorNormal(arg2, arg2);

    *(u16 *)((u8 *)arg3 + 0x00) = *(u16 *)(entry + 0x24);
    *(u16 *)((u8 *)arg3 + 0x02) = *(u16 *)(entry + 0x28);
    *(u16 *)((u8 *)arg3 + 0x04) = *(u16 *)(entry + 0x2C);
}

typedef struct {
    u8 pad0[0x78];
    s32 unk78;
} Input;

void func_801A6E20(Input *arg0, u16 *arg1, VECTOR *arg2, SVECTOR *arg3) {
    MATRIX sp10;

    if (arg0->unk78 != 0) {
        func_801A6D68((void *)arg0->unk78, (s32)arg1, (void *)arg2, (void *)arg3);
        CompMatrix((MATRIX *)((u8 *)arg0 + 0x40), (MATRIX *)(arg0->unk78 + 0x24), &sp10);
        ApplyMatrixLV(&sp10, arg2, arg2);
        VectorNormal(arg2, arg2);
        ApplyMatrixSV(&sp10, arg3, arg3);
        arg3->vx = (u16) arg3->vx + (u16) sp10.t[0];
        arg3->vy = (u16) arg3->vy + (u16) sp10.t[1];
        arg3->vz = (u16) arg3->vz + (u16) sp10.t[2];
    }
}

__asm__(".globl func_801A6EEC\nfunc_801A6EEC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x24040040\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24050001\n\t.word 0x0040A821\n\t.word 0x26A60030\n\t.word 0x3C02801B\n\t.word 0x8C423D4C\n\t.word 0x26A70020\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C069B88\n\t.word 0x00822021\n\t.word 0x3C052AAA\n\t.word 0x8EA30030\n\t.word 0x8EA40034\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021140\n\t.word 0x00431021\n\t.word 0x96A30020\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021140\n\t.word 0x00441021\n\t.word 0x00021303\n\t.word 0xA6A30028\n\t.word 0x96A30022\n\t.word 0x8EA40038\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021140\n\t.word 0x00441021\n\t.word 0xA6A3002A\n\t.word 0x96A30024\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA6A3002C\n\t.word 0x96E3000C\n\t.word 0x34A5AAAB\n\t.word 0x00031C00\n\t.word 0x00032403\n\t.word 0x00850018\n\t.word 0x00031FC3\n\t.word 0x0000C010\n\t.word 0x03031823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00045403\n\t.word 0x3C03801B\n\t.word 0x24635344\n\t.word 0x000A1080\n\t.word 0x004A1021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x8AA30023\n\t.word 0x9AA30020\n\t.word 0x8AA40027\n\t.word 0x9AA40024\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.word 0x8AA3002B\n\t.word 0x9AA30028\n\t.word 0x8AA4002F\n\t.word 0x9AA4002C\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0x86E3000C\n\t.word 0x00000000\n\t.word 0x28620093\n\t.word 0x14400003\n\t.word 0x24090006\n\t.word 0x24020099\n\t.word 0x00434823\n\t.L801A7098:\n\t.word 0x19200028\n\t.word 0x00008021\n\t.word 0x3C02801B\n\t.word 0x24485404\n\t.word 0x3C02801B\n\t.word 0x244753C4\n\t.word 0x3C02801B\n\t.word 0x244B5344\n\t.word 0x000A1080\n\t.word 0x004A1021\n\t.word 0x00021080\n\t.word 0x004B3021\n\t.L801A70C8:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x1040001A\n\t.word 0x254AFFFF\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x88C2000F\n\t.word 0x98C2000C\n\t.word 0x88C30013\n\t.word 0x98C30010\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x05410003\n\t.word 0x24C6FFEC\n\t.word 0x25660064\n\t.word 0x240A0005\n\t.L801A7128:\n\t.word 0x25080008\n\t.word 0x26100001\n\t.word 0x0209102A\n\t.word 0x1440FFE4\n\t.word 0x24E70008\n\t.L801A713C:\n\t.word 0x2A020002\n\t.word 0x144000EA\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A553C4\n\t.word 0x24060020\n\t.word 0x3C14801B\n\t.word 0x26935444\n\t.word 0x0C069A76\n\t.word 0x02603821\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A55404\n\t.word 0x24060020\n\t.word 0x3C10801B\n\t.word 0x26115544\n\t.word 0x0C069A76\n\t.word 0x02203821\n\t.word 0x3C12801B\n\t.word 0x26055544\n\t.word 0x26445644\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xA8820003\n\t.word 0xB8820000\n\t.word 0xA8830007\n\t.word 0xB8830004\n\t.word 0x3C06801B\n\t.word 0x24C45654\n\t.word 0x00802821\n\t.word 0x86025544\n\t.word 0x86230008\n\t.word 0x24160002\n\t.word 0x00431023\n\t.word 0xACC25654\n\t.word 0x86220002\n\t.word 0x8626000A\n\t.word 0x86230004\n\t.word 0x8627000C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAC820004\n\t.word 0x0C00FD75\n\t.word 0xAC830008\n\t.word 0x3C06801B\n\t.word 0x26855444\n\t.word 0x24C4564C\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xA8820003\n\t.word 0xB8820000\n\t.word 0xA8830007\n\t.word 0xB8830004\n\t.word 0x3C07801B\n\t.word 0x24E45664\n\t.word 0x00802821\n\t.word 0x86425644\n\t.word 0x26525644\n\t.word 0x84C3564C\n\t.word 0x24C6564C\n\t.word 0x00431023\n\t.word 0xACE25664\n\t.word 0x86420002\n\t.word 0x84C70002\n\t.word 0x86430004\n\t.word 0x84C60004\n\t.word 0x00471023\n\t.word 0x00661823\n\t.word 0xAC820004\n\t.word 0x0C00FD75\n\t.word 0xAC830008\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010229\n\t.word 0x00803021\n\t.word 0x3C033A18\n\t.word 0x34635820\n\t.word 0x00005021\n\t.word 0x3C120800\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C10FF00\n\t.word 0x262F0008\n\t.word 0x3C02801B\n\t.word 0x8C4752B8\n\t.word 0x266E0008\n\t.word 0xAEA30014\n\t.word 0xAEA3001C\n\t.word 0x24EB0024\n\t.word 0x24E80044\n\t.word 0x24E60020\n\t.L801A72D0:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0xAEA20010\n\t.word 0xACF20000\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0xC9C20000\n\t.word 0xC9C30004\n\t.word 0xCA240000\n\t.word 0xCA250004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x26A2000C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8EA2000C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400069\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0xC9E00000\n\t.word 0xC9E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x000A1B00\n\t.word 0x00620018\n\t.word 0x0000C010\n\t.word 0x03031021\n\t.word 0x00021103\n\t.word 0x00031FC3\n\t.word 0x00434823\n\t.word 0xE8CE0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26A20008\n\t.word 0xE8470000\n\t.word 0x48894000\n\t.word 0x26A2001C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x26A20014\n\t.word 0xE8560000\n\t.word 0x8EA20010\n\t.word 0x00000000\n\t.word 0xACC2FFF4\n\t.word 0xACC2FFE4\n\t.word 0x8EA20014\n\t.word 0x3C038010\n\t.word 0xACC2FFFC\n\t.word 0xACC2FFEC\n\t.word 0x8EA20008\n\t.word 0x8C65A5E8\n\t.word 0x8CE30000\n\t.word 0x02C21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00701824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8EA20008\n\t.word 0x00000000\n\t.word 0x02C21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430044\n\t.word 0x00ED2024\n\t.word 0x00701824\n\t.word 0x00641825\n\t.word 0xAC430044\n\t.word 0x3C023A00\n\t.word 0xAD720000\n\t.word 0xAD02FFEC\n\t.word 0xAD02FFE4\n\t.word 0x8EA20010\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x8CC2FFE8\n\t.word 0x00000000\n\t.word 0xAD02FFE8\n\t.word 0x8CC2FFF0\n\t.word 0x24E70048\n\t.word 0xAD02FFF0\n\t.word 0x8CC2FFF8\n\t.word 0x016D2024\n\t.word 0xAD02FFF8\n\t.word 0x8CC20000\n\t.word 0x24C60048\n\t.word 0xAD020000\n\t.word 0x8EA20008\n\t.word 0x8D630000\n\t.word 0x02C21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00701824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8EA30008\n\t.word 0x25080048\n\t.word 0x02C31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620044\n\t.word 0x256B0048\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620044\n\t.L801A74C8:\n\t.word 0x25EF0008\n\t.word 0x26310008\n\t.word 0x25CE0008\n\t.word 0x254A0001\n\t.word 0x2942001E\n\t.word 0x1440FF7C\n\t.word 0x26730008\n\t.word 0x3C02801B\n\t.word 0xAC4B52B8\n\t.L801A74EC:\n\t.word 0x0C02CDAE\n\t.word 0x24040040\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x96E3000C\n\t.word 0x3C040097\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6E3000C\n\t.L801A7528:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x66C */

typedef struct {
    s32 unk0;
    u8 pad[0x10];
} func_801A7558_Entry;

extern func_801A7558_Entry D_801B5344[6];
extern void func_801A6EEC(void);
extern void *func_800B2A84__b12(void *, void *) __asm__("func_800B2A84");

void func_801A7558(void) {
    u16 *p = func_800B2A84__b12(&D_801B52A4, func_801A6EEC);
    s32 i;

    // The descending index is needed for the match.
    p[6] = 0;
    for (i = 5; i >= 0; i--) {
        D_801B5344[i].unk0 = 0;
    }
}

__asm__(".globl func_801A75A8\nfunc_801A75A8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404007C\n\t.word 0x00402821\n\t.word 0x3C02801B\n\t.word 0x24421170\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0x24030080\n\t.word 0xACA20020\n\t.word 0x24020040\n\t.word 0xACA00008\n\t.word 0xA4A00018\n\t.word 0xA4A3001A\n\t.word 0xA4A2001C\n\t.word 0xA4A3001E\n\t.word 0xACA00010\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0xACA20014\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x10400008\n\t.word 0x00031240\n\t.word 0x24031000\n\t.word 0x8CA40020\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x08069DBA\n\t.word 0xACA40020\n\t.L801A76C4:\n\t.word 0x28620020\n\t.word 0x14400008\n\t.word 0x00A02021\n\t.word 0x2462FFE0\n\t.word 0x8CA30020\n\t.word 0x00021240\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA30020\n\t.L801A76E8:\n\t.word 0x00A02021\n\t.L801A76EC:\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0752B8\n\t.word 0x0C068648\n\t.word 0x24A50044\n\t.word 0x2404007C\n\t.word 0x0C02CDAE\n\t.word 0xAE0252B8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040027\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A7748:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern void func_800C6DEC(void *, void *);
extern s32 D_801B3D4C;
extern void func_801A75A8(void);
extern u8 D_800EF2D0__b12[] __asm__("D_800EF2D0");
extern u8 D_801B52A4__b12 __asm__("D_801B52A4");


void func_801A7760(void) {
    u8 *p = func_800B2A84__b12(&D_801B52A4__b12, &func_801A75A8);
    u8 *q = p + 0x10;
    u8 *dst = D_800EF2D0__b12 + D_801B3D4C * 0x9C;
    s32 r;

    *(u16 *)(p + 0xC) = 0;
    func_800C6DEC(dst, q);
    *(u16 *)(p + 0x12) = 0;
    r = rand();
    *(s16 *)(p + 0x18) = r % 0x800;
    *(s16 *)(p + 0x1C) = 0xE00;
    *(s16 *)(p + 0x20) = 0x1B00;
}


__asm__(".globl func_801A7804\nfunc_801A7804:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0x24020040\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A20012\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02002021\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x9626001C\n\t.word 0x26240010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x000634C3\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801B\n\t.word 0x2442DC18\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x2882000A\n\t.word 0x1440000C\n\t.word 0x2484FFF6\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A78E0:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0752B8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0252B8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x3C052AAA\n\t.word 0x34A5AAAB\n\t.word 0x3C03000F\n\t.word 0x9629001E\n\t.word 0x9627000C\n\t.word 0x00094400\n\t.word 0x00082403\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00850018\n\t.word 0x00021040\n\t.word 0x01203021\n\t.word 0x96230018\n\t.word 0x9625001A\n\t.word 0x9624001C\n\t.word 0x000847C3\n\t.word 0xA627000C\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230018\n\t.word 0xA624001C\n\t.word 0x00005010\n\t.word 0x000A1843\n\t.word 0x00681823\n\t.word 0x01234823\n\t.word 0xA629001E\n\t.L801A7990:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A4 */

typedef struct {
    u32 value;
} __attribute__((packed)) func_801A79A8_Unaligned4;

typedef struct {
    func_801A79A8_Unaligned4 lo;
    func_801A79A8_Unaligned4 hi;
} func_801A79A8_Pair;

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} func_801A79A8_Ang;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x2];
    func_801A79A8_Pair unk10;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
} func_801A79A8_Prim;

extern void *func_800B2A84__79a8(void *, void *, void *) __asm__("func_800B2A84");
extern s32 rand(void);
extern func_801A79A8_Ang D_801B52BC;
extern func_801A79A8_Ang D_801B564C;
extern u32 D_801B5664[3];
extern u8 func_801A7804[];

void func_801A79A8(void) {
    func_801A79A8_Prim *prim;

    D_801B52BC.unk0 = (u16)(D_801B564C.unk0 + ((s32)(D_801B5664[0] * 0x190) >> 12));
    D_801B52BC.unk2 = (u16)(D_801B564C.unk2 + ((s32)(D_801B5664[1] * 0x190) >> 12));
    D_801B52BC.unk4 = (u16)(D_801B564C.unk4 + ((s32)(D_801B5664[2] * 0x190) >> 12));
    prim = func_800B2A84__79a8(&D_801B52A4, func_801A7804, &D_801B52BC);
    prim->unkC = 0;
    prim->unk10 = *(func_801A79A8_Pair *)&D_801B52BC;
    prim->unk18 = (s16)(rand() % 0x400);
    prim->unk1A = 0x28;
    prim->unk1E = 0x180;
    prim->unk1C = 0x180;
}

__asm__(".globl func_801A7ADC\nfunc_801A7ADC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x24040068\n\t.word 0x3C02801B\n\t.word 0xAFB50024\n\t.word 0x24555674\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460005D\n\t.word 0x00409021\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x28420011\n\t.word 0x10400058\n\t.word 0x00008821\n\t.word 0x3C132AAA\n\t.word 0x3673AAAB\n\t.word 0x00001821\n\t.L801A7B54:\n\t.word 0x02A02021\n\t.L801A7B58:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A7B7C:\n\t.word 0x10400049\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00558021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031AC0\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000210C3\n\t.word 0x24620007\n\t.word 0x000210C3\n\t.L801A7BE4:\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0xA6020008\n\t.word 0x0C011F3D\n\t.word 0xA600000A\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A7C0C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420008\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x9603000C\n\t.word 0x2442000A\n\t.word 0x30630001\n\t.word 0x10600003\n\t.word 0xA6020014\n\t.word 0x00021023\n\t.word 0xA6020014\n\t.L801A7C98:\n\t.word 0x26310001\n\t.word 0x1A20FFAD\n\t.word 0x00001821\n\t.L801A7CA4:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x0000A021\n\t.word 0x3C04801B\n\t.word 0x248452BC\n\t.word 0x24051000\n\t.word 0x02803021\n\t.word 0x00408821\n\t.word 0x3C02801B\n\t.word 0x2442F398\n\t.word 0xAE220000\n\t.word 0x0C0325B9\n\t.word 0xAE200008\n\t.word 0x26530028\n\t.word 0x3C02801B\n\t.word 0x245E3C60\n\t.word 0x3C16801B\n\t.word 0x02A08021\n\t.word 0x24021000\n\t.word 0xA6400002\n\t.word 0xA6400000\n\t.word 0xAE420050\n\t.word 0xAE42004C\n\t.L801A7D00:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040005A\n\t.word 0x02402021\n\t.word 0x9602000C\n\t.word 0x02602821\n\t.word 0x0C01049D\n\t.word 0xA6420004\n\t.word 0x02602021\n\t.word 0x86020006\n\t.word 0x26450048\n\t.word 0x0C010159\n\t.word 0xAE420048\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x24020033\n\t.word 0xAE22001C\n\t.word 0x86040004\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1040000E\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x24031000\n\t.word 0x8E24001C\n\t.word 0x00621823\n\t.word 0xAE23000C\n\t.word 0x348400C0\n\t.word 0x08069F72\n\t.word 0xAE24001C\n\t.L801A7D90:\n\t.word 0x2882000A\n\t.word 0x1440000C\n\t.word 0x2484FFF6\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E23001C\n\t.word 0x00021040\n\t.word 0xAE22000C\n\t.word 0x346300C0\n\t.word 0xAE23001C\n\t.L801A7DC8:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C038010\n\t.word 0x86020008\n\t.word 0x8C65A5E8\n\t.word 0x8EC752B8\n\t.word 0x00021080\n\t.word 0x005E1021\n\t.word 0x8C420000\n\t.word 0x24A50044\n\t.word 0x0C068F84\n\t.word 0xAE220020\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460001B\n\t.word 0xAEC252B8\n\t.word 0x86020004\n\t.word 0x96030004\n\t.word 0x28420010\n\t.word 0x14400003\n\t.word 0x24630001\n\t.word 0x08069F9E\n\t.word 0xAE000000\n\t.L801A7E2C:\n\t.word 0x96020008\n\t.word 0xA6030004\n\t.word 0x24420001\n\t.word 0xA6020008\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420008\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA6000008\n\t.L801A7E54:\n\t.word 0x26940001\n\t.word 0x9602000A\n\t.word 0x96040012\n\t.word 0x9603000C\n\t.word 0x96050014\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA602000A\n\t.word 0xA603000C\n\t.L801A7E78:\n\t.word 0x26100018\n\t.word 0x26A20960\n\t.word 0x0202102A\n\t.word 0x1440FF9E\n\t.word 0x00000000\n\t.word 0x0C02CDAE\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2E820001\n\t.word 0x96E3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6E3000C\n\t.L801A7EC8:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x420 */

__asm__(".globl func_801A7EFC\nfunc_801A7EFC:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x1440002A\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x2442FFE2\n\t.word 0x2C420006\n\t.word 0x10400024\n\t.word 0x3C06801B\n\t.word 0x3C04801B\n\t.word 0x3C05801B\n\t.word 0x8C835664\n\t.word 0x24845664\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00021303\n\t.word 0x94A3564C\n\t.word 0x24A5564C\n\t.word 0x00621821\n\t.word 0xA4C352BC\n\t.word 0x24C652BC\n\t.word 0x8C830004\n\t.word 0x8C840008\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x94A30002\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0xA4C30002\n\t.word 0x94A30004\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA4C30004\n\t.L801A7FC4:\n\t.word 0x27A40010\n\t.word 0x96220018\n\t.word 0x27B00018\n\t.word 0xA7A00012\n\t.word 0xA7A20010\n\t.word 0x96220020\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x3C02801B\n\t.word 0x244352BC\n\t.word 0x844252BC\n\t.word 0x84650002\n\t.word 0x84630004\n\t.word 0x02002021\n\t.word 0xAFA2002C\n\t.word 0xAFA50030\n\t.word 0xAFA30034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x9623000E\n\t.word 0x00000000\n\t.word 0x30630001\n\t.word 0x10600004\n\t.word 0x00402821\n\t.word 0x3C02801B\n\t.word 0x0806A01E\n\t.word 0x24422B30\n\t.L801A8070:\n\t.word 0x3C02801B\n\t.word 0x24422378\n\t.L801A8078:\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x2882000C\n\t.word 0x1040000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0xACA4001C\n\t.L801A80C8:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0752B8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0252B8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400020\n\t.word 0x00001021\n\t.word 0x3C0638E3\n\t.word 0x34C68E39\n\t.word 0x3C030024\n\t.word 0x9629000C\n\t.word 0x9628001E\n\t.word 0x9624001A\n\t.word 0x25290001\n\t.word 0x00091400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x00083C00\n\t.word 0x00072C03\n\t.word 0x00A60018\n\t.word 0x01002821\n\t.word 0x96230018\n\t.word 0x96260022\n\t.word 0x00073FC3\n\t.word 0xA629000C\n\t.word 0x00641821\n\t.word 0xA6230018\n\t.word 0x9623001C\n\t.word 0x96240020\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA623001C\n\t.word 0xA6240020\n\t.word 0x00005010\n\t.word 0x000A1883\n\t.word 0x00671823\n\t.word 0x01034023\n\t.word 0xA628001E\n\t.L801A8188:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

__asm__(".globl func_801A81A0\nfunc_801A81A0:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801B\n\t.word 0xAFB50024\n\t.word 0x245552A4\n\t.word 0x02A02021\n\t.word 0x3C02801A\n\t.word 0xAFB40020\n\t.word 0x24547EFC\n\t.word 0x02802821\n\t.word 0xAFBF0028\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x0C011F3D\n\t.word 0xA600000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A8200:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C138888\n\t.word 0x36738889\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00C22021\n\t.word 0x00042143\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x24430028\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA603001A\n\t.word 0x00031023\n\t.word 0xA602001A\n\t.L801A8258:\n\t.word 0x24110038\n\t.word 0xA611001E\n\t.word 0x0C011F3D\n\t.word 0xA611001C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A827C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x3C12EA0E\n\t.word 0x3652A0EB\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00C22021\n\t.word 0x00042183\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2443001E\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA6030022\n\t.word 0x00031023\n\t.word 0xA6020022\n\t.L801A82DC:\n\t.word 0x02A02021\n\t.word 0x0C02CAA1\n\t.word 0x02802821\n\t.word 0x00408021\n\t.word 0x24020001\n\t.word 0xA600000C\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A8310:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00C22021\n\t.word 0x00042143\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x24430028\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA603001A\n\t.word 0x00031023\n\t.word 0xA602001A\n\t.L801A8360:\n\t.word 0xA611001E\n\t.word 0x0C011F3D\n\t.word 0xA611001C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A8380:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00C22021\n\t.word 0x00042183\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2443001E\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA6030022\n\t.word 0x00031023\n\t.word 0xA6020022\n\t.L801A83D8:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x260 */

__asm__(".globl func_801A8400\nfunc_801A8400:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x24040048\n\t.word 0x3C02801B\n\t.word 0xAFBE0030\n\t.word 0x245E5674\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600091\n\t.word 0x00409021\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x00021C00\n\t.word 0x00032403\n\t.word 0x28820014\n\t.word 0x10400088\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x00820018\n\t.word 0x00009821\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x00081043\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24540001\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x0002B040\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x1A800077\n\t.word 0x0002A840\n\t.word 0x00008821\n\t.L801A84C4:\n\t.word 0x03C01821\n\t.L801A84C8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220064\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220064\n\t.L801A84EC:\n\t.word 0x1040006A\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x005E8021\n\t.word 0x24020002\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420100\n\t.word 0x02C21021\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021343\n\t.word 0x24621FFF\n\t.word 0x00021343\n\t.L801A8564:\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x2442F000\n\t.word 0x0C011F3D\n\t.word 0xAE420028\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021343\n\t.word 0x24621FFF\n\t.word 0x00021343\n\t.L801A858C:\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x2442F000\n\t.word 0x0C011F3D\n\t.word 0xAE42002C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x26440028\n\t.word 0x24621FFF\n\t.L801A85B0:\n\t.word 0x00802821\n\t.word 0x00021343\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x2442F000\n\t.word 0x0C00FD75\n\t.word 0xAE420030\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x3C03801B\n\t.word 0x246752BC\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xAA04000B\n\t.word 0xBA040008\n\t.word 0xAA05000F\n\t.word 0xBA05000C\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420014\n\t.word 0x8E430028\n\t.word 0x02A21021\n\t.word 0x00430018\n\t.word 0x96030008\n\t.word 0x00004012\n\t.word 0x00082303\n\t.word 0x00641821\n\t.word 0xA6030008\n\t.word 0x8E43002C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x9603000A\n\t.word 0x00004012\n\t.word 0x00082303\n\t.word 0x00641821\n\t.word 0xA603000A\n\t.word 0x8E430030\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x9602000C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.word 0x0274102A\n\t.word 0x1440FF8C\n\t.word 0x00008821\n\t.L801A8698:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x0040A021\n\t.word 0x3C02801B\n\t.word 0x2442D5FC\n\t.word 0xAE820000\n\t.word 0x24020008\n\t.word 0xA6820024\n\t.word 0x3C02800F\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430008\n\t.word 0xAE44000C\n\t.word 0xAE450010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430020\n\t.word 0xAE440024\n\t.word 0x26420008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C08821\n\t.word 0x26550038\n\t.word 0x3C17801B\n\t.word 0x03C08021\n\t.L801A8758:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040004F\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x96020006\n\t.word 0x8E430028\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00029823\n\t.word 0x00730018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8EE752B8\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000B\n\t.word 0xAEE252B8\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806A229\n\t.word 0xAE000000\n\t.L801A8894:\n\t.word 0x96020004\n\t.word 0x26D60001\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.L801A88A4:\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFAA\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2EC20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A88F4:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x528 */

__asm__(".globl func_801A8928\nfunc_801A8928:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04801B\n\t.word 0x248452F4\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x2442FA70\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFF8\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A8A08:\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0752B8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0252B8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x9627001E\n\t.word 0x9625000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x3C03000F\n\t.word 0x0062102A\n\t.word 0x00E02021\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA625000C\n\t.word 0x00641821\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x01063023\n\t.word 0x00E63823\n\t.word 0xA627001E\n\t.L801A8A9C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x2];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[6];
    s16 unk1C;
    s16 unk1E;
} func_801A8AB4_Prim;

extern void func_801A8928(void);

void func_801A8AB4(void) {
    func_801A8AB4_Prim *prim = func_800B2A84__init((s32)&D_801B52A4, (s32)&func_801A8928);

    prim->unk10 = -0x136;
    prim->unk12 = -0xC8;
    prim->unk14 = -0x15E;
    prim->unkC = 0;
    prim->unk1E = 0x500;
    prim->unk1C = 0x500;
}

__asm__(".globl func_801A8B04\nfunc_801A8B04:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x86420016\n\t.word 0x96430016\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA6420016\n\t.L801A8B44:\n\t.word 0x0806A342\n\t.word 0x00001021\n\t.L801A8B4C:\n\t.word 0x27A40010\n\t.word 0x27B10018\n\t.word 0x8642000E\n\t.word 0x96430018\n\t.word 0x02202821\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x000280C0\n\t.word 0x02028021\n\t.word 0x00108080\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x3C02801B\n\t.word 0x24425FD4\n\t.word 0x02028021\n\t.word 0x0C01049D\n\t.word 0xA7A30010\n\t.word 0x26040230\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x86420020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x02021021\n\t.word 0x84420030\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86420020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x02021021\n\t.word 0x84420032\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86420020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x02028021\n\t.word 0x86020034\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x24421E58\n\t.word 0x24060002\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x86430014\n\t.word 0x3C10801B\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E0752B8\n\t.word 0x240200F3\n\t.word 0xAC82001C\n\t.word 0x24A50044\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021200\n\t.word 0x0C032F1A\n\t.word 0xAC82000C\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0252B8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001A\n\t.word 0x00001021\n\t.word 0x96420018\n\t.word 0x9643001A\n\t.word 0x96440022\n\t.word 0x00431021\n\t.word 0xA6420018\n\t.word 0x96420020\n\t.word 0x8643000C\n\t.word 0x00441021\n\t.word 0x28630005\n\t.word 0x14600008\n\t.word 0xA6420020\n\t.word 0x86420022\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x10400003\n\t.word 0x00801821\n\t.word 0x24620002\n\t.word 0xA6420022\n\t.L801A8CEC:\n\t.word 0x86420020\n\t.word 0x9643000C\n\t.word 0x28420040\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA643000C\n\t.L801A8D08:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x220 */

__asm__(".globl func_801A8D24\nfunc_801A8D24:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0x24040068\n\t.word 0x3C03801B\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x86C5000E\n\t.word 0x24635FD4\n\t.word 0x000510C0\n\t.word 0x00451021\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x24A50020\n\t.word 0xAFA20014\n\t.word 0x3C02801B\n\t.word 0x245E5674\n\t.word 0x0C02CDA6\n\t.word 0xAFA50010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460003B\n\t.word 0x00409821\n\t.word 0x86C2000C\n\t.word 0x96C3000C\n\t.word 0x28420009\n\t.word 0x10400036\n\t.word 0x30620001\n\t.word 0x14400034\n\t.word 0x0000A021\n\t.word 0x00009021\n\t.L801A8DCC:\n\t.word 0x03C01821\n\t.L801A8DD0:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A420064\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A420064\n\t.L801A8DF4:\n\t.word 0x10400027\n\t.word 0x00128040\n\t.word 0x02128021\n\t.word 0x001080C0\n\t.word 0x86C2000C\n\t.word 0x8FA80010\n\t.word 0x021E8021\n\t.word 0xA6000004\n\t.word 0x00028A00\n\t.word 0x0C011F3D\n\t.word 0xAE080000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0x02221021\n\t.word 0x00450018\n\t.word 0x24030600\n\t.word 0x000217C3\n\t.word 0xA603000A\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA6020010\n\t.word 0xA6020008\n\t.word 0x96C20020\n\t.word 0x26940001\n\t.word 0xA602000E\n\t.word 0x2A820004\n\t.word 0x1440FFCF\n\t.word 0x00009021\n\t.L801A8E94:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x0040A821\n\t.word 0x3C02801B\n\t.word 0x244220C8\n\t.word 0xAEA20000\n\t.word 0xAEA00008\n\t.word 0x8FA80014\n\t.word 0x0000B821\n\t.word 0x8D020230\n\t.word 0x8D030234\n\t.word 0x8D040238\n\t.word 0x8D05023C\n\t.word 0xAE620008\n\t.word 0xAE63000C\n\t.word 0xAE640010\n\t.word 0xAE650014\n\t.word 0x8D020240\n\t.word 0x8D030244\n\t.word 0x8D040248\n\t.word 0x8D05024C\n\t.word 0xAE620018\n\t.word 0xAE63001C\n\t.word 0xAE640020\n\t.word 0xAE650024\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26650008\n\t.word 0x00A03021\n\t.word 0xAE60001C\n\t.word 0xAE600020\n\t.word 0x0C00FF09\n\t.word 0xAE600024\n\t.word 0x02E09021\n\t.word 0x26740028\n\t.word 0x03C08021\n\t.L801A8F24:\n\t.word 0x8E020000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x1448004F\n\t.word 0x00000000\n\t.word 0x0C0698F3\n\t.word 0x02802021\n\t.word 0x8611000E\n\t.word 0x8FA80014\n\t.word 0x001110C0\n\t.word 0x01021021\n\t.word 0x84430030\n\t.word 0xAE600040\n\t.word 0xAE63003C\n\t.word 0x84420034\n\t.word 0x00000000\n\t.word 0xAE620044\n\t.word 0x8602000A\n\t.word 0x02802021\n\t.word 0xAE620048\n\t.word 0x86020008\n\t.word 0x26650048\n\t.word 0xAE620050\n\t.word 0x0C010159\n\t.word 0xAE62004C\n\t.word 0x26640008\n\t.word 0x02802821\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x0C0101A9\n\t.word 0x02802021\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x24020033\n\t.word 0xAEA2001C\n\t.word 0x86040004\n\t.word 0x00000000\n\t.word 0x0480000B\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8EA3001C\n\t.word 0x00021040\n\t.word 0xAEA2000C\n\t.word 0x346300C0\n\t.word 0xAEA3001C\n\t.L801A8FE8:\n\t.word 0x02A02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C088010\n\t.word 0x8C45A5E8\n\t.word 0x8D07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x3C088010\n\t.word 0x30630201\n\t.word 0x14600015\n\t.word 0xAD02A5F0\n\t.word 0x86020004\n\t.word 0x96030004\n\t.word 0x28420006\n\t.word 0x14400003\n\t.word 0x24630001\n\t.word 0x0806A41C\n\t.word 0xAE000000\n\t.L801A903C:\n\t.word 0x86050010\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0xA6030004\n\t.word 0x00441021\n\t.word 0x00801821\n\t.word 0x04A10002\n\t.word 0xA6020008\n\t.word 0x24A50003\n\t.L801A9060:\n\t.word 0x00051083\n\t.word 0x00621023\n\t.word 0xA6020010\n\t.word 0x26F70001\n\t.L801A9070:\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FFAA\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400014\n\t.word 0x00001021\n\t.word 0x96C20020\n\t.word 0x96C40022\n\t.word 0x86C3000C\n\t.word 0x00441021\n\t.word 0x28630005\n\t.word 0x14600008\n\t.word 0xA6C20020\n\t.word 0x86C20022\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x10400003\n\t.word 0x00801821\n\t.word 0x24620001\n\t.word 0xA6C20022\n\t.L801A90E0:\n\t.word 0x2EE20001\n\t.word 0x96C3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6C3000C\n\t.L801A90F4:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x404 */

__asm__(".globl func_801A9128\nfunc_801A9128:\n\t.word 0x27BDFFA0\n\t.word 0xAFB00038\n\t.word 0x3C10801B\n\t.word 0x261052D4\n\t.word 0x02002021\n\t.word 0xAFB20040\n\t.word 0x3C12801B\n\t.word 0xAFB1003C\n\t.word 0x265152BC\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x2402FE70\n\t.word 0xA64252BC\n\t.word 0x2402FE0C\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xA6220002\n\t.word 0x0C010135\n\t.word 0xA6220004\n\t.word 0x3C06801B\n\t.word 0x964252BC\n\t.word 0x96040014\n\t.word 0x96230002\n\t.word 0x96050018\n\t.word 0x00441021\n\t.word 0xA64252BC\n\t.word 0x96220004\n\t.word 0x00651821\n\t.word 0xA6230002\n\t.word 0x9603001C\n\t.word 0x8CC43D44\n\t.word 0x00431021\n\t.word 0xA6220004\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x104000FC\n\t.word 0x0000A021\n\t.word 0x0240F021\n\t.word 0x3C171062\n\t.word 0x36F74DD3\n\t.word 0x0280B021\n\t.L801A91E8:\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x8CC33D44\n\t.word 0x000210C0\n\t.word 0x8C630004\n\t.word 0x27A50010\n\t.word 0x8C630008\n\t.word 0x3C04800F\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00442021\n\t.word 0x3C02801B\n\t.word 0x24425FD4\n\t.word 0x0C031B7B\n\t.word 0x02C29021\n\t.word 0x27A40018\n\t.word 0x00802821\n\t.word 0x3C08801B\n\t.word 0x87A20010\n\t.word 0x87C652BC\n\t.word 0x87A30014\n\t.word 0x250852BC\n\t.word 0xAFA0001C\n\t.word 0x85070004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA20018\n\t.word 0x0C00FD75\n\t.word 0xAFA30020\n\t.word 0x27C552BC\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA420003\n\t.word 0xBA420000\n\t.word 0xAA430007\n\t.word 0xBA430004\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA42000B\n\t.word 0xBA420008\n\t.word 0xAA43000F\n\t.word 0xBA43000C\n\t.word 0x27C552BC\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA42001B\n\t.word 0xBA420018\n\t.word 0xAA43001F\n\t.word 0xBA43001C\n\t.word 0x0C011F3D\n\t.word 0xA640001A\n\t.word 0x00570018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x8FA30018\n\t.word 0x245105DC\n\t.word 0x02230018\n\t.word 0x97A20010\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6420020\n\t.word 0x8FA20020\n\t.word 0x00000000\n\t.word 0x02220018\n\t.word 0x97A20014\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6420024\n\t.word 0x00570018\n\t.word 0x97A50012\n\t.word 0x00021FC3\n\t.word 0x24A5FA24\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22823\n\t.word 0xA6450022\n\t.word 0x8FA20018\n\t.word 0x00000000\n\t.word 0x02220018\n\t.word 0x96420020\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6420028\n\t.word 0x8FA20020\n\t.word 0x00000000\n\t.word 0x02220018\n\t.word 0x96420024\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA642002C\n\t.word 0x00570018\n\t.word 0x3C158208\n\t.word 0x36B52083\n\t.word 0x24100030\n\t.word 0x00008821\n\t.word 0x24040190\n\t.word 0x96460022\n\t.word 0x00021FC3\n\t.word 0x24C6FA24\n\t.word 0x00004010\n\t.word 0x00082983\n\t.word 0x00A32823\n\t.word 0x00051940\n\t.word 0x00651823\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00C23023\n\t.word 0x0C02CDA6\n\t.word 0xA646002A\n\t.word 0x24040004\n\t.word 0x26450010\n\t.word 0x00409821\n\t.word 0x0C031C4D\n\t.word 0x02603021\n\t.word 0x00111300\n\t.L801A9460:\n\t.word 0x00550018\n\t.word 0x24040004\n\t.word 0x02602821\n\t.word 0x02503021\n\t.word 0x26100008\n\t.word 0x26310001\n\t.word 0x00004010\n\t.word 0x01023821\n\t.word 0x00073943\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A220040\n\t.word 0x1440FFF2\n\t.word 0x00111300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x3C04801B\n\t.word 0x24843C50\n\t.word 0x27A50018\n\t.word 0x27B00028\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x26450230\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x00008821\n\t.L801A94D0:\n\t.word 0x3C15801B\n\t.word 0x26A452A4\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A58B04\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0xA614000E\n\t.word 0xA6110016\n\t.word 0x0C011F3D\n\t.word 0xA6110014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A9510:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x26310001\n\t.word 0x24030800\n\t.word 0x24130001\n\t.word 0x24120002\n\t.word 0xA603001C\n\t.word 0x00021FC3\n\t.word 0xA6130020\n\t.word 0xA6120022\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042143\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x244200B4\n\t.word 0xA602001A\n\t.word 0x2A220004\n\t.word 0x1440FFD5\n\t.word 0x26A452A4\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A58D24\n\t.word 0x3C06801B\n\t.word 0x8CC33D44\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0xA614000E\n\t.word 0xA6130020\n\t.word 0xA6120022\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FF0A\n\t.word 0x26D60250\n\t.L801A95C4:\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4D0 */

__asm__(".globl func_801A95F8\nfunc_801A95F8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x96220018\n\t.word 0x27B00018\n\t.word 0xA7A20010\n\t.word 0x9622001A\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x2442DC18\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620006\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFA\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A96E0:\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0752B8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0252B8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x24840003\n\t.L801A9738:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03000D\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801A9760:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A9778\nfunc_801A9778:\n\t.word 0x3C03801B\n\t.word 0x8C623D44\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040004B\n\t.word 0x00009021\n\t.word 0x0060A021\n\t.word 0x3C02800F\n\t.word 0x2455F2D0\n\t.word 0x02409821\n\t.L801A97C8:\n\t.word 0x3C04801B\n\t.word 0x8E823D44\n\t.word 0x248452A4\n\t.word 0x8C420004\n\t.word 0x3C05801B\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02621021\n\t.word 0x90500000\n\t.word 0x0C02CAA1\n\t.word 0x24A595F8\n\t.word 0x00408821\n\t.word 0x26250010\n\t.word 0xA620000C\n\t.word 0x00102080\n\t.word 0x00902021\n\t.word 0x000420C0\n\t.word 0x00902023\n\t.word 0x00042080\n\t.word 0x0C031B7B\n\t.word 0x00952021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A9838:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A985C:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x2442FE00\n\t.word 0x0C011F3D\n\t.word 0xA622001A\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24421200\n\t.word 0x00450018\n\t.word 0x000217C3\n\t.word 0x8E833D44\n\t.word 0x00003010\n\t.word 0x00C21023\n\t.word 0xA622001E\n\t.word 0xA622001C\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFBB\n\t.word 0x26730018\n\t.L801A98E0:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

__asm__(".globl func_801A9908\nfunc_801A9908:\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x8482000E\n\t.word 0x24040048\n\t.word 0x24420040\n\t.word 0xAFA20010\n\t.word 0x3C02801B\n\t.word 0x0C02CDA6\n\t.word 0x245E5674\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600095\n\t.word 0x00409021\n\t.word 0x8FA80040\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x28420008\n\t.word 0x1040008E\n\t.word 0x0000A821\n\t.word 0x3C04800F\n\t.word 0x8503001A\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420064\n\t.word 0x3C1451EB\n\t.word 0x8C420000\n\t.word 0x3694851F\n\t.word 0x90530000\n\t.L801A99C0:\n\t.word 0x00008821\n\t.word 0x03C01821\n\t.L801A99C8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220064\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220064\n\t.L801A99EC:\n\t.word 0x10400073\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x8FA80010\n\t.word 0x021E8021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE080000\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0x12600010\n\t.word 0xA6020006\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0053001A\n\t.word 0x16600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9A64:\n\t.word 0x2401FFFF\n\t.word 0x16610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9A7C:\n\t.word 0x00008010\n\t.word 0x0806A6A3\n\t.word 0x00000000\n\t.L801A9A88:\n\t.word 0x00008021\n\t.L801A9A8C:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00403021\n\t.word 0x24460FFF\n\t.L801A9AA0:\n\t.word 0x02002821\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00463023\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x03D08021\n\t.word 0x26070008\n\t.word 0x8FA80040\n\t.word 0x3C04800F\n\t.word 0x8503001A\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x0C02CE58\n\t.word 0x00442021\n\t.word 0x0C011F3D\n\t.word 0x26B50001\n\t.word 0x00540018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00540018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00540018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2AA20002\n\t.word 0x1440FF82\n\t.word 0xA605000C\n\t.L801A9BBC:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x00409821\n\t.word 0x3C02801B\n\t.word 0x2442D740\n\t.word 0xAE620000\n\t.word 0x24020008\n\t.word 0xA6620024\n\t.word 0x3C02800F\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430008\n\t.word 0xAE44000C\n\t.word 0xAE450010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430020\n\t.word 0xAE440024\n\t.word 0x26420008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C08821\n\t.word 0x26540038\n\t.word 0x8FA80040\n\t.word 0x3C17801B\n\t.word 0x85020018\n\t.word 0x03C08021\n\t.word 0x0002A823\n\t.L801A9C88:\n\t.word 0x8E020000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x1448004C\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0xEA990000\n\t.word 0xEA9A0004\n\t.word 0xEA9B0008\n\t.word 0x02802021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x8E8E0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EE752B8\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000B\n\t.word 0xAEE252B8\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806A772\n\t.word 0xAE000000\n\t.L801A9DB8:\n\t.word 0x96020004\n\t.word 0x26D60001\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.L801A9DC8:\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFAD\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80040\n\t.word 0x2EC20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A9E18:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x544 */

__asm__(".globl func_801A9E4C\nfunc_801A9E4C:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x87C2000E\n\t.word 0x24040048\n\t.word 0x24420080\n\t.word 0xAFA20010\n\t.word 0x3C02801B\n\t.word 0x0C02CDA6\n\t.word 0x24575674\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600096\n\t.word 0x00409021\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x28420007\n\t.word 0x10400091\n\t.word 0x3C04800F\n\t.word 0x87C3001A\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x0000A021\n\t.word 0x90550000\n\t.word 0x8BC20013\n\t.word 0x9BC20010\n\t.word 0x8BC30017\n\t.word 0x9BC30014\n\t.word 0xAA420003\n\t.word 0xBA420000\n\t.word 0xAA430007\n\t.word 0xBA430004\n\t.word 0x00009821\n\t.L801A9F1C:\n\t.word 0x02E01821\n\t.L801A9F20:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A620064\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A620064\n\t.L801A9F44:\n\t.word 0x1040006F\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x000210C0\n\t.word 0x8FA80010\n\t.word 0x00578021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE080000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A9F7C:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420300\n\t.word 0x12A00010\n\t.word 0xA6020006\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0055001A\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A9FA8:\n\t.word 0x2401FFFF\n\t.word 0x16A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A9FC0:\n\t.word 0x00008810\n\t.word 0x0806A7F4\n\t.word 0x00000000\n\t.L801A9FCC:\n\t.word 0x00008821\n\t.L801A9FD0:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00403021\n\t.word 0x24460FFF\n\t.L801A9FE4:\n\t.word 0x02202821\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00463023\n\t.word 0x00138040\n\t.word 0x02138021\n\t.word 0x001080C0\n\t.word 0x02F08021\n\t.word 0x26070008\n\t.word 0x3C04800F\n\t.word 0x87C3001A\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x0C02CE58\n\t.word 0x00442021\n\t.word 0x86020008\n\t.word 0x86430000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE420028\n\t.word 0x8602000A\n\t.word 0x86430002\n\t.word 0x26440028\n\t.word 0x00431023\n\t.word 0xAE42002C\n\t.word 0x8602000C\n\t.word 0x86430004\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE420030\n\t.word 0x0C011F3D\n\t.word 0x26940001\n\t.word 0x3C03EA0E\n\t.word 0x3463A0EB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042203\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x8E430028\n\t.word 0x245100DC\n\t.word 0x02230018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x02220018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x02220018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A820003\n\t.word 0x1440FF87\n\t.word 0x00009821\n\t.L801AA104:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x00408821\n\t.word 0x3C02801B\n\t.word 0x2442DAA0\n\t.word 0xAE220000\n\t.word 0x3C02800F\n\t.word 0xA6200024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430008\n\t.word 0xAE44000C\n\t.word 0xAE450010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430020\n\t.word 0xAE440024\n\t.word 0x26420008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09821\n\t.word 0x26550038\n\t.word 0x87C20018\n\t.word 0x02E08021\n\t.word 0x0002A023\n\t.L801AA1C4:\n\t.word 0x8E020000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x14480068\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C08801B\n\t.word 0x8C45A5E8\n\t.word 0x8D0752B8\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x3C08801B\n\t.word 0x30630201\n\t.word 0x14600026\n\t.word 0xAD0252B8\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806A8DD\n\t.word 0xAE000000\n\t.L801AA2F8:\n\t.word 0x26D60001\n\t.word 0x96020004\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x96020008\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801AA374:\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FF91\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2EC20001\n\t.word 0x97C3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA7C3000C\n\t.L801AA3C0:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5A8 */

__asm__(".globl func_801AA3F4\nfunc_801AA3F4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x24420AE8\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFF8\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801AA4D8:\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0752B8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0252B8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x8626001E\n\t.word 0x96220018\n\t.word 0x9623001A\n\t.word 0x9625001E\n\t.word 0x00602021\n\t.word 0x00431021\n\t.word 0xA6220018\n\t.word 0x00041400\n\t.word 0x00021503\n\t.word 0x9623001C\n\t.word 0x00822023\n\t.word 0xA624001A\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x04C10002\n\t.word 0x00A01821\n\t.word 0x24C60007\n\t.L801AA558:\n\t.word 0x000610C3\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03000F\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801AA580:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A4 */

__asm__(".globl func_801AA598\nfunc_801AA598:\n\t.word 0x3C03801B\n\t.word 0x8C623D44\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040007B\n\t.word 0x0000A021\n\t.word 0x0060B821\n\t.word 0x3C02800F\n\t.word 0x245EF2D0\n\t.word 0x3C02801B\n\t.word 0x245652A4\n\t.word 0x0280A821\n\t.L801AA5FC:\n\t.word 0x8EE23D44\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x02C02021\n\t.word 0x02A21021\n\t.word 0x90520000\n\t.word 0x3C05801B\n\t.word 0x00128080\n\t.word 0x02128021\n\t.word 0x001080C0\n\t.word 0x02128023\n\t.word 0x00108080\n\t.word 0x021E8021\n\t.word 0x86020026\n\t.word 0x24A59908\n\t.word 0x00028940\n\t.word 0x02228823\n\t.word 0x00118880\n\t.word 0x02228821\n\t.word 0x0C02CAA1\n\t.word 0x00118A03\n\t.word 0x00409821\n\t.word 0x02C02021\n\t.word 0x3C05801B\n\t.word 0x24A59E4C\n\t.word 0xA660000C\n\t.word 0xA674000E\n\t.word 0xA6710018\n\t.word 0x0C02CAA1\n\t.word 0xA672001A\n\t.word 0x00409821\n\t.word 0x02002021\n\t.word 0x26650010\n\t.word 0xA660000C\n\t.word 0x0C031B7B\n\t.word 0xA674000E\n\t.word 0x02C02021\n\t.word 0x3C05801B\n\t.word 0x24A5A3F4\n\t.word 0xA6710018\n\t.word 0x0C02CAA1\n\t.word 0xA672001A\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801AA6F0:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00C22021\n\t.word 0x00042183\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420032\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062283\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431823\n\t.word 0x24620600\n\t.word 0x04410003\n\t.word 0x00021083\n\t.word 0x24620603\n\t.word 0x00021083\n\t.L801AA77C:\n\t.word 0xA602001E\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801AA79C:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x8EE33D44\n\t.word 0x24420500\n\t.word 0xA6020020\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FF8D\n\t.word 0x26B50018\n\t.L801AA7CC:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_801AA800\nfunc_801AA800:\n\t.word 0x3C03801B\n\t.word 0x8C623D44\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001E\n\t.word 0x00008021\n\t.word 0x00609021\n\t.word 0x3C02800F\n\t.word 0x2453F2D0\n\t.word 0x02008821\n\t.L801AA848:\n\t.word 0x8E423D44\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x24050005\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00932021\n\t.word 0x8E423D44\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x26100001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE8\n\t.word 0x26310018\n\t.L801AA8AC:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_801AA8CC\nfunc_801AA8CC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x24A552D4\n\t.word 0x3C06801B\n\t.word 0x24C652F4\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C00FF09\n\t.word 0xAFB00010\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x00000000\n\t.word 0x30620201\n\t.word 0x10400007\n\t.word 0x30620001\n\t.word 0x1440014D\n\t.word 0x00001021\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400149\n\t.word 0x00001021\n\t.L801AA938:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x3C04801B\n\t.word 0x24843C9C\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8C423D4C\n\t.word 0x24A552D4\n\t.word 0x00023080\n\t.word 0x00C23021\n\t.word 0x000630C0\n\t.word 0x00C23023\n\t.word 0x00063080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C06942C\n\t.word 0x00C23021\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.L801AA988:\n\t.word 0x8692000C\n\t.word 0x00000000\n\t.word 0x2A42000A\n\t.word 0x1040002E\n\t.word 0x24130006\n\t.word 0x16530007\n\t.word 0x24020003\n\t.word 0x3C04801B\n\t.word 0x248437EC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x24020003\n\t.L801AA9BC:\n\t.word 0x1642001A\n\t.word 0x24020004\n\t.word 0x3C05801B\n\t.word 0x24A55324\n\t.word 0x3C11801B\n\t.word 0x3C06801B\n\t.word 0x24C6AFD4\n\t.word 0x3C10800F\n\t.word 0x8E223D4C\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CED5\n\t.word 0x00902021\n\t.word 0x8E223D4C\n\t.word 0x24050004\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x24020004\n\t.L801AAA28:\n\t.word 0x16420003\n\t.word 0x00000000\n\t.word 0x0C0698B5\n\t.word 0x00000000\n\t.L801AAA38:\n\t.word 0x165300EA\n\t.word 0x00000000\n\t.word 0x0C06AA00\n\t.word 0x00000000\n\t.word 0x0806AB79\n\t.word 0x00000000\n\t.L801AAA50:\n\t.word 0x2652FFF6\n\t.word 0x2A42000B\n\t.word 0x10400010\n\t.word 0x00000000\n\t.word 0x164000E0\n\t.word 0x3C02801B\n\t.word 0x8C423D4C\n\t.word 0x24050005\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x0806AB79\n\t.word 0x00000000\n\t.L801AAA9C:\n\t.word 0x2652FFF5\n\t.word 0x2A42002B\n\t.word 0x10400047\n\t.word 0x2402000E\n\t.word 0x16420005\n\t.word 0x3C04801B\n\t.word 0x248438C8\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801AAAC4:\n\t.word 0x1640000E\n\t.word 0x2402000A\n\t.word 0x3C02801B\n\t.word 0x8C423D4C\n\t.word 0x24050001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x2402000A\n\t.L801AAB00:\n\t.word 0x16420009\n\t.word 0x24020018\n\t.word 0x3C050001\n\t.word 0x34A5C000\n\t.word 0x3C02801B\n\t.word 0x8C4252B4\n\t.word 0x24040232\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.word 0x24020018\n\t.L801AAB28:\n\t.word 0x1642000B\n\t.word 0x24020019\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000C6\n\t.word 0x3C040001\n\t.word 0x3C02801B\n\t.word 0x8C4252B4\n\t.word 0x3484C000\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x24020019\n\t.L801AAB58:\n\t.word 0x16420009\n\t.word 0x24020028\n\t.word 0x3C050001\n\t.word 0x34A5C000\n\t.word 0x3C02801B\n\t.word 0x8C4252B4\n\t.word 0x24040233\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.word 0x24020028\n\t.L801AAB80:\n\t.word 0x1642000A\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000B0\n\t.word 0x3C040001\n\t.word 0x3C02801B\n\t.word 0x8C4252B4\n\t.word 0x3484C000\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.L801AABAC:\n\t.word 0x1640008D\n\t.word 0x00000000\n\t.word 0x0C069D56\n\t.word 0x00000000\n\t.word 0x0806AB79\n\t.word 0x00000000\n\t.L801AABC4:\n\t.word 0x2652FFD5\n\t.word 0x2A420032\n\t.word 0x1040002B\n\t.word 0x00000000\n\t.word 0x1640000E\n\t.word 0x24020001\n\t.word 0x3C02801B\n\t.word 0x8C423D4C\n\t.word 0x24050002\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x24020001\n\t.L801AAC10:\n\t.word 0x16420004\n\t.word 0x24020008\n\t.word 0x0C069DD8\n\t.word 0x00000000\n\t.word 0x24020008\n\t.L801AAC24:\n\t.word 0x16420004\n\t.word 0x24020010\n\t.word 0x0C069E6A\n\t.word 0x00000000\n\t.word 0x24020010\n\t.L801AAC38:\n\t.word 0x16420005\n\t.word 0x24020014\n\t.word 0x3C04801A\n\t.word 0x0C0698E8\n\t.word 0x24847ADC\n\t.word 0x24020014\n\t.L801AAC50:\n\t.word 0x16420004\n\t.word 0x2402001A\n\t.word 0x0C06A068\n\t.word 0x00000000\n\t.word 0x2402001A\n\t.L801AAC64:\n\t.word 0x1642005F\n\t.word 0x3C04801B\n\t.word 0x0C0698E8\n\t.word 0x24848400\n\t.word 0x0806AB79\n\t.word 0x00000000\n\t.L801AAC7C:\n\t.word 0x2652FFCE\n\t.word 0x2A420019\n\t.word 0x10400038\n\t.word 0x00000000\n\t.word 0x16400015\n\t.word 0x24020008\n\t.word 0x3C02801B\n\t.word 0x8C423D4C\n\t.word 0x24050003\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x3C030001\n\t.word 0x3463C000\n\t.word 0x3C02801B\n\t.word 0x8C4552B4\n\t.word 0x24040234\n\t.word 0x0C0314B4\n\t.word 0x00A32821\n\t.word 0x24020008\n\t.L801AACE4:\n\t.word 0x1642000B\n\t.word 0x24020005\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400057\n\t.word 0x3C040001\n\t.word 0x3C02801B\n\t.word 0x8C4252B4\n\t.word 0x3484C000\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x24020005\n\t.L801AAD14:\n\t.word 0x16420009\n\t.word 0x24020006\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060006\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x0C06A2AD\n\t.word 0x00000000\n\t.word 0x24020006\n\t.L801AAD3C:\n\t.word 0x16420004\n\t.word 0x2402000E\n\t.word 0x0C06A44A\n\t.word 0x00000000\n\t.word 0x2402000E\n\t.L801AAD50:\n\t.word 0x16420024\n\t.word 0x00000000\n\t.word 0x0C06A5DE\n\t.word 0x00000000\n\t.word 0x0806AB79\n\t.word 0x00000000\n\t.L801AAD68:\n\t.word 0x2652FFE7\n\t.word 0x2A420023\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x16400010\n\t.word 0x24020002\n\t.word 0x3C02801B\n\t.word 0x8C423D4C\n\t.word 0x24050006\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x0C06A966\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AADBC:\n\t.word 0x16420009\n\t.word 0x3C02801B\n\t.word 0x8C423D44\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801AADE4:\n\t.word 0x8684000C\n\t.word 0x00000000\n\t.word 0x28820009\n\t.word 0x10400003\n\t.word 0x288200A6\n\t.word 0x0806AB85\n\t.word 0x00042200\n\t.L801AAE00:\n\t.word 0x14400006\n\t.word 0x2484FF5A\n\t.word 0x00042200\n\t.word 0x24020800\n\t.word 0x00442023\n\t.L801AAE14:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801AAE1C:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x284200AF\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x0806AB96\n\t.word 0x24020002\n\t.L801AAE54:\n\t.word 0x00001021\n\t.L801AAE58:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5B0 */

s32 func_801AAE7C(u8 *arg0) {
    extern void func_800B2FF8(void *, u8 *);
    extern u8 *D_801B52B4;

    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801B52B4 + 0x1C000, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801AAEE0\nfunc_801AAEE0:\n\t.word 0x3C02801B\n\t.word 0x8C4352B4\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3402E000\n\t.word 0x00621821\n\t.L801AAF14:\n\t.word 0x3C02801B\n\t.word 0xAC4352B8\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x248452A4\n\t.word 0x00408021\n\t.word 0x16000009\n\t.word 0x2E020001\n\t.word 0x3C04801B\n\t.word 0x24843D74\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A5AE7C\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0x2E020001\n\t.L801AAF54:\n\t.word 0x9623000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */
