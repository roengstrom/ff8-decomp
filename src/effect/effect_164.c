/**
 * @file effect_164.c
 * @brief Blasting Zone
 */
#include "common.h"
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40

__asm__(".globl func_801B0000\nfunc_801B0000:\n\t.word 0x27BDFFB0\n\t.word 0x00804821\n\t.word 0xAFB00030\n\t.word 0x3C10801F\n\t.word 0x2610D840\n\t.word 0x02002021\n\t.word 0x3C05801F\n\t.word 0x24A5D830\n\t.word 0x24060010\n\t.word 0x24070001\n\t.word 0xAFB40040\n\t.word 0x24140063\n\t.word 0x3C08801F\n\t.word 0x3C02801C\n\t.word 0xAFBF004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0x8D230004\n\t.word 0x2442C36C\n\t.word 0xAD02E670\n\t.word 0x8C630008\n\t.word 0x3C02801F\n\t.word 0xAC49D820\n\t.word 0x90630000\n\t.word 0x3C02801F\n\t.word 0xAC43D824\n\t.word 0x91230000\n\t.word 0x3C02801F\n\t.word 0x0C02CA80\n\t.word 0xAC43D828\n\t.word 0x02002021\n\t.word 0x3C05801C\n\t.word 0x0C02CAA1\n\t.word 0x24A5AD00\n\t.word 0x3C10801F\n\t.word 0x2610E660\n\t.word 0x02002021\n\t.word 0x3C05801F\n\t.word 0x24A5D850\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x02002021\n\t.word 0x3C05801C\n\t.word 0x0C02CAA1\n\t.word 0x24A5A5CC\n\t.word 0x3C03801F\n\t.word 0x2463E700\n\t.word 0x24630948\n\t.word 0xA440000C\n\t.L801B00D8:\n\t.word 0xAC600000\n\t.word 0x2694FFFF\n\t.word 0x0681FFFD\n\t.word 0x2463FFE8\n\t.word 0x24140063\n\t.word 0x3C02801F\n\t.word 0x2442F060\n\t.word 0x24420948\n\t.L801B00F8:\n\t.word 0xAC400000\n\t.word 0x2694FFFF\n\t.word 0x0681FFFD\n\t.word 0x2442FFE8\n\t.word 0x241400C7\n\t.word 0x3C02801F\n\t.word 0x2442F9C0\n\t.word 0x244212A8\n\t.L801B0118:\n\t.word 0xAC400000\n\t.word 0x2694FFFF\n\t.word 0x0681FFFD\n\t.word 0x2442FFE8\n\t.word 0x3C04801C\n\t.word 0x0C02EC21\n\t.word 0x2484C36C\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x3C12801F\n\t.word 0x2653E680\n\t.word 0x02603821\n\t.word 0x3C04801F\n\t.word 0x3C02800F\n\t.word 0x3C15801F\n\t.word 0x8EA3D828\n\t.word 0x2456F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x248BE6D0\n\t.word 0x8848000F\n\t.word 0x9848000C\n\t.word 0x88490013\n\t.word 0x98490010\n\t.word 0xA9680003\n\t.word 0xB9680000\n\t.word 0xA9690007\n\t.word 0xB9690004\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00962021\n\t.word 0x3C02801F\n\t.word 0x3C10801F\n\t.word 0x8C42D820\n\t.word 0x2611E688\n\t.word 0x94440002\n\t.word 0x0C02CDF8\n\t.word 0x02202821\n\t.word 0x27A40010\n\t.word 0x8602E688\n\t.word 0x8646E680\n\t.word 0x00802821\n\t.word 0xAFA00014\n\t.word 0x86230004\n\t.word 0x86670004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA20010\n\t.word 0x0C00FD75\n\t.word 0xAFA30018\n\t.word 0x3C04801F\n\t.word 0x2484D6C8\n\t.word 0x27A50010\n\t.word 0x27B10020\n\t.word 0x0C031BAB\n\t.word 0x02203021\n\t.word 0x0040A021\n\t.word 0x02802021\n\t.word 0x3C10801F\n\t.word 0x2610E690\n\t.word 0x02002821\n\t.word 0x0C031BE2\n\t.word 0x02203021\n\t.word 0x8642E680\n\t.word 0x86630004\n\t.word 0x8FA40024\n\t.word 0xAE000018\n\t.word 0xAE020014\n\t.word 0x04810002\n\t.word 0xAE03001C\n\t.word 0x0014A023\n\t.L801B0254:\n\t.word 0x3C02801F\n\t.word 0x8EA4D828\n\t.word 0x2442D840\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xA474000E\n\t.word 0x8FBF004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

__asm__(".globl func_801B02A8\nfunc_801B02A8:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D2F0004\n\t.word 0x852E001C\n\t.word 0x852D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C00128\n\t.word 0xAD380024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B000C\n\t.word 0x24EA0024\n\t.L801B0304:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFDF\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD43FFE4\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFE4\n\t.L801B037C:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFE4\n\t.L801B03A0:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801B0460:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1823\n\t.word 0xAD230064\n\t.word 0x0806C12F\n\t.word 0x004E1023\n\t.L801B0484:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801B049C:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1821\n\t.word 0xAD230064\n\t.word 0x004E1021\n\t.L801B04BC:\n\t.word 0xAD220060\n\t.L801B04C0:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801B04E4:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801B0550:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1823\n\t.word 0xAD230064\n\t.word 0x0806C16B\n\t.word 0x004D1023\n\t.L801B0574:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801B058C:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1821\n\t.word 0xAD230064\n\t.word 0x004D1021\n\t.L801B05AC:\n\t.word 0xAD220060\n\t.L801B05B0:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801B05D8:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.L801B060C:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801B0644:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801B065C:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801B0674:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801B068C:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801B06A4:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801B06C0:\n\t.word 0x24020007\n\t.word 0x1062002C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D33000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801B0710:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFE0\n\t.word 0x8D220078\n\t.word 0x00E52024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0028\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801B0778:\n\t.word 0x27390001\n\t.word 0x256B0014\n\t.word 0x0326102A\n\t.word 0x1440FEDF\n\t.word 0x27180014\n\t.L801B078C:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x508 */

__asm__(".globl func_801B07B0\nfunc_801B07B0:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00002821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D380004\n\t.word 0x852F001C\n\t.word 0x852E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C821\n\t.word 0x1A000164\n\t.word 0xAD390024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D000E\n\t.word 0x24EA002C\n\t.L801B0810:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD43FFDC\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFDC\n\t.L801B0888:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFDC\n\t.L801B08AC:\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801B0994:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1023\n\t.word 0x0806C282\n\t.word 0x006F1823\n\t.L801B09C0:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801B09E0:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L801B0A08:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801B0A10:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801B0A40:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801B0ACC:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1023\n\t.word 0x0806C2D0\n\t.word 0x006E1823\n\t.L801B0AF8:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801B0B18:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L801B0B40:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801B0B48:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801B0B7C:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400072\n\t.word 0x00000000\n\t.L801B0BB0:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801B0C00:\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801B0C18:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801B0C30:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801B0C48:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801B0C60:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20024\n\t.word 0x35080040\n\t.L801B0C78:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801B0CA0:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801B0CBC:\n\t.word 0x2402000F\n\t.word 0x1062002C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D34000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801B0D0C:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D220078\n\t.word 0x00E62024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0030\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801B0D74:\n\t.word 0x24A50001\n\t.word 0x25AD0018\n\t.word 0x00B0102A\n\t.word 0x1440FEA3\n\t.word 0x27390018\n\t.L801B0D88:\n\t.word 0xAD390024\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x600 */

__asm__(".globl func_801B0DB0\nfunc_801B0DB0:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D430024\n\t.word 0x8D580004\n\t.word 0x854E001C\n\t.word 0x854D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C00138\n\t.word 0xAD4F0024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B001C\n\t.word 0x24E9002C\n\t.L801B0E0C:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA122FFD7\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801B0E84:\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801B0EA8:\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9122FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFC\n\t.word 0x8D42006C\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801B0F68:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1823\n\t.word 0xAD430064\n\t.word 0x0806C3F1\n\t.word 0x004E1023\n\t.L801B0F8C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801B0FA4:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1821\n\t.word 0xAD430064\n\t.word 0x004E1021\n\t.L801B0FC4:\n\t.word 0xAD420060\n\t.L801B0FC8:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE4\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF0\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFC\n\t.L801B0FEC:\n\t.word 0x8D430070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9122FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFD\n\t.word 0x8D420070\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801B1058:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1823\n\t.word 0xAD430064\n\t.word 0x0806C42D\n\t.word 0x004D1023\n\t.L801B107C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801B1094:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1821\n\t.word 0xAD430064\n\t.word 0x004D1021\n\t.L801B10B4:\n\t.word 0xAD420060\n\t.L801B10B8:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE5\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF1\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFD\n\t.word 0x00004021\n\t.L801B10E0:\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.L801B1114:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801B114C:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801B1164:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801B117C:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801B1194:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801B11AC:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801B11C8:\n\t.word 0x24020007\n\t.word 0x1062003C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620039\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25E20014\n\t.word 0x24E40008\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D53000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x0806C496\n\t.word 0x00000000\n\t.L801B1240:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L801B1258:\n\t.word 0x8D420074\n\t.word 0x00000000\n\t.word 0xAD22FFD8\n\t.word 0x8D420078\n\t.word 0x00E52024\n\t.word 0xAD220000\n\t.word 0x8D420030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430030\n\t.word 0x25290030\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801B12C0:\n\t.word 0x27390001\n\t.word 0x256B001C\n\t.word 0x0326102A\n\t.word 0x1440FECF\n\t.word 0x25EF001C\n\t.L801B12D4:\n\t.word 0xAD4F0024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x548 */

#include "common.h"

s32 func_801B12F8__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801B12F8");
s32 func_801B12F8__impl(void *a0, void *a1, s32 a2, s32 a3) {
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
        "\t.word 0x0806C554\n"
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
        "\t.word 0x0806C5A2\n"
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
        "\t.word 0x0806C62F\n"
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

s32 func_801B1960(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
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
        arg3 = func_801B02A8(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801B07B0(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801B0DB0(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801B12F8(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }
    return arg3;
}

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
} func_801B1BF8_arg0;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0, x1, y1, x2, y2;
} func_801B1BF8_prim;

typedef struct {
    u8 pad000[4];
    u16 idx0, idx1, idx2;
    u8 pad00A[2];
} func_801B1BF8_step;

func_801B1BF8_prim *func_801B1BF8(func_801B1BF8_arg0 *s, u32 *ot, s32 otShift, func_801B1BF8_prim *poly) {
    func_801B1BF8_step *tri;
    func_801B1BF8_prim *prim;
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
    tri = (func_801B1BF8_step *)next;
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

#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800
#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80
#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_Y3 0x80
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2 | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2 | EFFECT_CLIP_Y3)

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

__asm__(".globl func_801B1ED0\nfunc_801B1ED0:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007021\n\t.word 0xAFB10004\n\t.word 0x8D430024\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x0040C021\n\t.word 0x1B2000B9\n\t.word 0xAD580024\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90004\n\t.L801B1F18:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020005\n\t.word 0xA122FFFF\n\t.word 0x8D430020\n\t.word 0x3C022800\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801B1F94:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801B1FB8:\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007E\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x10400074\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801B2020:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801B2070:\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801B2088:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801B20A0:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801B20B8:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801B20D0:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20014\n\t.word 0x35080040\n\t.L801B20E8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801B2110:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801B212C:\n\t.word 0x2402000F\n\t.word 0x10620027\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620024\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801B217C:\n\t.word 0x25290018\n\t.word 0x8D420030\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430030\n\t.word 0x00EF2024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70018\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801B21D0:\n\t.word 0x25CE0001\n\t.word 0x256B000C\n\t.word 0x01D9102A\n\t.word 0x1440FF4E\n\t.word 0x2718000C\n\t.L801B21E4:\n\t.word 0xAD580024\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x330 */

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    EffectPrimUV uv0;
    u16 x1, y1;
    EffectPrimUV uv1;
    u16 x2, y2;
    EffectPrimUV uv2;
} func_801B2200_TexTri;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
} func_801B2200_EmitTexTri;

func_801B2200_TexTri *func_801B2200(EffectPrimBuild *s, u32 *ot, s32 otShift, func_801B2200_TexTri *poly) {
    func_801B2200_EmitTexTri *tri;
    func_801B2200_TexTri *prim;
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
    tri = (func_801B2200_EmitTexTri *)next;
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
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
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
            i++;
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}

EffectTexQuad *func_801B2594(EffectPrimBuild *s, u32 *ot, s32 otShift, EffectTexQuad *poly) {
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

__asm__(".globl func_801B2984\nfunc_801B2984:\n\t.word 0x27BDFFE0\n\t.word 0x00804821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D390004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A2000F9\n\t.word 0xAD250024\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C12FF00\n\t.word 0x24780014\n\t.word 0x24EA0014\n\t.L801B29E4:\n\t.word 0x9704FFF4\n\t.word 0x9703FFF6\n\t.word 0x9702FFF8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA142FFEF\n\t.word 0x8D22001C\n\t.word 0x8CA30000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L801B2A54:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L801B2A78:\n\t.word 0x8F02FFFC\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000BB\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000B1\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AA\n\t.word 0x00000000\n\t.L801B2AF8:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801B2B30:\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801B2B48:\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801B2B60:\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801B2B78:\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801B2B90:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801B2BAC:\n\t.word 0x24020007\n\t.word 0x1062007A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620077\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000B012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00007012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x00007812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00006812\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00005812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA122005C\n\t.word 0x001611C3\n\t.word 0xA122005D\n\t.word 0x000E11C3\n\t.word 0x91240066\n\t.word 0x9123005A\n\t.word 0x00004012\n\t.word 0xA122005E\n\t.word 0x000F11C3\n\t.word 0x00830018\n\t.word 0xA1220060\n\t.word 0x000D11C3\n\t.word 0xA1220061\n\t.word 0x000C11C3\n\t.word 0xA1220062\n\t.word 0x000B11C3\n\t.word 0xA1220064\n\t.word 0x8D23001C\n\t.word 0x000811C3\n\t.word 0xA1220065\n\t.word 0x30630080\n\t.word 0x00007012\n\t.word 0x000E11C3\n\t.word 0x10600015\n\t.word 0xA1220066\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x2522005C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D35000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20004\n\t.word 0xE8740000\n\t.word 0xE9550000\n\t.word 0xE8560000\n\t.word 0x0806CB53\n\t.word 0x254A001C\n\t.L801B2D24:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFF0\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFF8\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A001C\n\t.L801B2D4C:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420000\n\t.word 0x00721824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F02024\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00521024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801B2D9C:\n\t.word 0x24C60001\n\t.word 0x27180014\n\t.word 0x00D1102A\n\t.word 0x1440FF0E\n\t.word 0x24A50014\n\t.L801B2DB0:\n\t.word 0xAD250024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x45C */

typedef struct { u32 tag, rgb0; u16 x0, y0; u32 rgb1; u16 x1, y1; u32 rgb2; u16 x2, y2; u32 rgb3; u16 x3, y3; } func_801B2DE0_Prim;

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 colour1, colour2, colour3;
} func_801B2DE0_Emit;

func_801B1BF8_prim *func_801B2DE0(EffectPrimBuild *s, u32 *ot, s32 otShift, func_801B1BF8_prim *poly) {
    func_801B2DE0_Emit *emit;
    func_801B2DE0_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 i;
    s32 count;
    s32 shade0;
    s32 reject;

    i = 0;
    prim = (func_801B2DE0_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    emit = (func_801B2DE0_Emit *)next;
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
    return (func_801B1BF8_prim *)prim;
}

__asm__(".globl func_801B3330\nfunc_801B3330:\n\t.word 0x27BDFFE0\n\t.word 0x00804821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D390004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A200126\n\t.word 0xAD250024\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C12FF00\n\t.word 0x246D001C\n\t.word 0x24EA001C\n\t.L801B3390:\n\t.word 0x95A4FFEC\n\t.word 0x95A3FFEE\n\t.word 0x95A2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFE7\n\t.word 0x8D22001C\n\t.word 0x8CA30000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L801B3400:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L801B3424:\n\t.word 0x8DA2FFF4\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFF0\n\t.word 0x8DA2FFF8\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFFC\n\t.word 0x95A2FFF2\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420008\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFFE\n\t.word 0x95230010\n\t.word 0x0806CD37\n\t.word 0x00431021\n\t.L801B34CC:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95220010\n\t.L801B34DC:\n\t.word 0x00000000\n\t.word 0xA542FFFE\n\t.L801B34E4:\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x95230014\n\t.word 0x0806CD46\n\t.word 0x00431021\n\t.L801B3508:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95220014\n\t.L801B3518:\n\t.word 0x00000000\n\t.word 0xA542FFF2\n\t.word 0x00004021\n\t.L801B3524:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000B1\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AA\n\t.word 0x00000000\n\t.L801B3558:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801B3590:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801B35A8:\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801B35C0:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801B35D8:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801B35F0:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801B360C:\n\t.word 0x24020007\n\t.word 0x1062007A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620077\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000B012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00007812\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x0000C012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00007012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00005812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA122005C\n\t.word 0x001611C3\n\t.word 0xA122005D\n\t.word 0x000F11C3\n\t.word 0x91240066\n\t.word 0x9123005A\n\t.word 0x00004012\n\t.word 0xA122005E\n\t.word 0x001811C3\n\t.word 0x00830018\n\t.word 0xA1220060\n\t.word 0x000E11C3\n\t.word 0xA1220061\n\t.word 0x000C11C3\n\t.word 0xA1220062\n\t.word 0x000B11C3\n\t.word 0xA1220064\n\t.word 0x8D23001C\n\t.word 0x000811C3\n\t.word 0xA1220065\n\t.word 0x30630080\n\t.word 0x00007812\n\t.word 0x000F11C3\n\t.word 0x10600015\n\t.word 0xA1220066\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x2522005C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D35000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E20004\n\t.word 0xE8740000\n\t.word 0xE9550000\n\t.word 0xE8560000\n\t.word 0x0806CDEB\n\t.word 0x254A0028\n\t.L801B3784:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A0028\n\t.L801B37AC:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420000\n\t.word 0x00721824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F02024\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00521024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801B37FC:\n\t.word 0x24C60001\n\t.word 0x25AD001C\n\t.word 0x00D1102A\n\t.word 0x1440FEE1\n\t.word 0x24A5001C\n\t.L801B3810:\n\t.word 0xAD250024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x510 */

typedef union { u32 word; struct { u16 uv, id; } h; } func_801B3840_UV;
typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} func_801B3840_Emit;
typedef struct {
    u32 tag, rgb0;
    u16 x0, y0;
    func_801B3840_UV uv0;
    u32 rgb1;
    u16 x1, y1;
    func_801B3840_UV uv1;
    u32 rgb2;
    u16 x2, y2;
    func_801B3840_UV uv2;
    u32 rgb3;
    u16 x3, y3;
    func_801B3840_UV uv3;
} func_801B3840_Prim;

EffectTexQuad *func_801B3840(EffectPrimBuild *s, u32 *ot, s32 otShift,
                             EffectTexQuad *poly) {
    func_801B3840_Emit *emit;
    func_801B3840_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 i;
    s32 count;
    s32 shade0;
    u32 uv;
    s32 reject;

    i = 0;
    prim = (func_801B3840_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    emit = (func_801B3840_Emit *)next;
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

#define EFFECT_EMIT_VERTS_SET 0x2000
#define EFFECT_EMIT_KEEP_DEPTH 0x1000

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 code;
    /* 0x0C */ u8 pad00C[0xC];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ u8 pad020[4];
    /* 0x24 */ s32 *cursor;
} func_801B3E50_arg0;

extern func_801B1BF8_prim *func_801B1BF8__stream(func_801B3E50_arg0 *, u32 *, s32, func_801B1BF8_prim *) __asm__("func_801B1BF8");
extern func_801B1BF8_prim *func_801B1ED0__stream(func_801B3E50_arg0 *, u32 *, s32, func_801B1BF8_prim *) __asm__("func_801B1ED0");
extern func_801B1BF8_prim *func_801B2594__stream(func_801B3E50_arg0 *, u32 *, s32, func_801B1BF8_prim *) __asm__("func_801B2594");
extern func_801B1BF8_prim *func_801B2984__stream(func_801B3E50_arg0 *, u32 *, s32, func_801B1BF8_prim *) __asm__("func_801B2984");
extern func_801B1BF8_prim *func_801B2DE0__stream(func_801B3E50_arg0 *, u32 *, s32, func_801B1BF8_prim *) __asm__("func_801B2DE0");
extern func_801B1BF8_prim *func_801B3330__stream(func_801B3E50_arg0 *, u32 *, s32, func_801B1BF8_prim *) __asm__("func_801B3330");
extern EffectTexQuad *func_801B3840(EffectPrimBuild *, u32 *, s32, EffectTexQuad *);

func_801B1BF8_prim *func_801B3E50(func_801B3E50_arg0 *prim, u32 *ot, s32 otShift, func_801B1BF8_prim *head) {
    if (!(prim->flags & EFFECT_EMIT_VERTS_SET)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    if (!(prim->flags & EFFECT_EMIT_KEEP_DEPTH)) {
        prim->unk018 = 0;
    }
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_801B1BF8__stream(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801B1ED0__stream(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = (func_801B1BF8_prim *)func_801B2200((EffectPrimBuild *)prim, ot, otShift, (func_801B2200_TexTri *)head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801B2594__stream(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801B2984__stream(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801B2DE0__stream(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801B3330__stream(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = (func_801B1BF8_prim *)func_801B3840((EffectPrimBuild *)prim, ot, otShift, (EffectTexQuad *)head);
    } else {
        prim->cursor++;
    }
    return head;
}

extern s16 D_801F0FEE[];
s32 func_801B4094(s16 **arg0) {
    s32 v = **arg0;
    (*arg0)++;
    if (v < 0) {
        v = D_801F0FEE[-v];
    }
    return v;
}

extern s32 D_801F10F4;
void func_801B40C8(s16 **arg0, s16 *arg1) {
    s16 *p = *arg0;

    arg1[0] = p[0] * D_801F10F4;
    ++p;
    *arg0 = p;
    arg1[1] = *(u16 *)p;
    *arg0 = p + 1;
    arg1[2] = *(u16 *)(p + 1);
    *arg0 = p + 2;
}

s32 func_801B4118(s32 arg0, s32 arg1) {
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

extern char lbl_L801B4328__t801BAD6C[] __asm__(".L801B4328");
extern char lbl_L801B4340__t801BAD6C[] __asm__(".L801B4340");
extern char lbl_L801B435C__t801BAD6C[] __asm__(".L801B435C");
extern char lbl_L801B4448__t801BAD6C[] __asm__(".L801B4448");
extern char lbl_L801B4520__t801BAD6C[] __asm__(".L801B4520");
extern char lbl_L801B4608__t801BAD6C[] __asm__(".L801B4608");
extern char lbl_L801B49A8__t801BAD6C[] __asm__(".L801B49A8");
extern char lbl_L801B49C8__t801BAD6C[] __asm__(".L801B49C8");
extern char lbl_L801B4A08__t801BAD6C[] __asm__(".L801B4A08");
extern char lbl_L801B4A38__t801BAD6C[] __asm__(".L801B4A38");
extern char lbl_L801B4A98__t801BAD6C[] __asm__(".L801B4A98");
void *const jtbl_801BAD6C__tbl[] __asm__("jtbl_801BAD6C") __attribute__((aligned(8))) = {
    &lbl_L801B4328__t801BAD6C, &lbl_L801B4340__t801BAD6C, &lbl_L801B435C__t801BAD6C, &lbl_L801B4448__t801BAD6C, &lbl_L801B4520__t801BAD6C, &lbl_L801B4608__t801BAD6C, &lbl_L801B49A8__t801BAD6C, &lbl_L801B49C8__t801BAD6C, &lbl_L801B4A08__t801BAD6C, &lbl_L801B4A38__t801BAD6C, &lbl_L801B4A98__t801BAD6C,
};
__asm__("\t.section .text\n\t.globl func_801B4210\n\tfunc_801B4210:\n\t.word 0x27BDFF90\n\t.word 0xAFB5005C\n\t.word 0x0080A821\n\t.word 0x240401B0\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00048\n\t.word 0x00409821\n\t.word 0x26760008\n\t.word 0x267E0010\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x26690020\n\t.word 0x30420201\n\t.word 0x14400333\n\t.word 0xAFA90040\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400241\n\t.word 0x3C02801F\n\t.word 0x3C02801F\n\t.word 0xA4401082\n\t.word 0x3C02801F\n\t.word 0x0806D2DF\n\t.word 0xA4401012\n\t.L801B4290:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x30820040\n\t.word 0x10400008\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x24421010\n\t.word 0xAC6210EC\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x0806D0B9\n\t.word 0x24421080\n\t.L801B42CC:\n\t.word 0x3C02801F\n\t.word 0x24421080\n\t.word 0xAC6210EC\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x24421010\n\t.L801B42E4:\n\t.word 0xAC6210F0\n\t.word 0x3C02801F\n\t.word 0x8C4310EC\n\t.word 0x3082FF3F\n\t.word 0xA4620000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C62000B\n\t.word 0x10400218\n\t.word 0x3C02801C\n\t.word 0x2442AD6C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801B4328:\n\t.word 0x0C06D025\n\t.word 0x26A40014\n\t.word 0x3C03801F\n\t.word 0x8C6310EC\n\t.word 0x0806D2DE\n\t.word 0xA4620002\n\t.L801B4340:\n\t.word 0x3C02801F\n\t.word 0x8C4510EC\n\t.word 0x26A40014\n\t.word 0x0C06D032\n\t.word 0x24A50010\n\t.word 0x0806D2DF\n\t.word 0x3C02801F\n\t.L801B435C:\n\t.word 0x26B00014\n\t.word 0x0C06D025\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x3C10801F\n\t.word 0x8E0310EC\n\t.word 0x02602821\n\t.word 0x0C06D032\n\t.word 0xA4620002\n\t.word 0x8E0410EC\n\t.word 0x86620000\n\t.word 0x84850010\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B43A4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B43BC:\n\t.word 0x00001012\n\t.word 0x84850012\n\t.word 0xA4820020\n\t.word 0x86620002\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B43E4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B43FC:\n\t.word 0x00001012\n\t.word 0x84850014\n\t.word 0xA4820022\n\t.word 0x86620004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B4424:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B443C:\n\t.word 0x00001012\n\t.word 0x0806D2DE\n\t.word 0xA4820024\n\t.L801B4448:\n\t.word 0x26B00014\n\t.word 0x0C06D025\n\t.word 0x02002021\n\t.word 0x3C11801F\n\t.word 0x8E2310EC\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xA4640028\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24061000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B4494:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B44AC:\n\t.word 0x00003012\n\t.word 0x02602821\n\t.word 0x94670012\n\t.word 0x94680014\n\t.word 0x94620010\n\t.word 0x02002021\n\t.word 0xAC600004\n\t.word 0xA467001A\n\t.word 0xA468001C\n\t.word 0xA4620018\n\t.word 0x0C06D032\n\t.word 0xAC660008\n\t.word 0x8E2410EC\n\t.word 0x96620000\n\t.word 0x94830010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820020\n\t.word 0x96620002\n\t.word 0x94830012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820022\n\t.word 0x96620004\n\t.word 0x94830014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x0806D2DE\n\t.word 0xA4820024\n\t.L801B4520:\n\t.word 0x0C06D025\n\t.word 0x26A40014\n\t.word 0x3C08801F\n\t.word 0x8D0310EC\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24041000\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B4564:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B457C:\n\t.word 0x00002012\n\t.word 0x3242FFF0\n\t.word 0xA4620028\n\t.word 0x3242000F\n\t.word 0xA462002A\n\t.word 0x8D0210EC\n\t.word 0xAC600004\n\t.word 0xAC640008\n\t.word 0x88640013\n\t.word 0x98640010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA864002F\n\t.word 0xB864002C\n\t.word 0xA8650033\n\t.word 0xB8650030\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x1840016C\n\t.word 0x24120001\n\t.word 0x01008821\n\t.word 0x24100034\n\t.L801B45D4:\n\t.word 0x8E2510EC\n\t.word 0x26A40014\n\t.word 0x0C06D032\n\t.word 0x00B02821\n\t.word 0x8E2210EC\n\t.word 0x26520001\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x0052102A\n\t.word 0x1040FFF6\n\t.word 0x26100008\n\t.word 0x0806D2DF\n\t.word 0x3C02801F\n\t.L801B4608:\n\t.word 0x3C12801F\n\t.word 0x3C11801F\n\t.word 0x8E4410F0\n\t.word 0x8E2510EC\n\t.word 0x94820010\n\t.word 0x94A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94A30012\n\t.word 0x94820012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00003812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94830014\n\t.word 0x94A20014\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x26B00014\n\t.word 0x8E2310EC\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x88620013\n\t.word 0x98620010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA862001B\n\t.word 0xB8620018\n\t.word 0xA865001F\n\t.word 0xB865001C\n\t.word 0x0C06D025\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x8E2310EC\n\t.word 0x02602821\n\t.word 0x0C06D032\n\t.word 0xA4620002\n\t.word 0x8E2510EC\n\t.word 0x86620000\n\t.word 0x84A40010\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B4700:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B4718:\n\t.word 0x00001012\n\t.word 0x84A40012\n\t.word 0xA4A20020\n\t.word 0x86620002\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B4740:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B4758:\n\t.word 0x00001012\n\t.word 0x84A40014\n\t.word 0xA4A20022\n\t.word 0x86620004\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B4780:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B4798:\n\t.word 0x00001012\n\t.word 0x8E4410F0\n\t.word 0xA4A20024\n\t.word 0x84830000\n\t.word 0x24020003\n\t.word 0x10620025\n\t.word 0x28620004\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801F\n\t.word 0x0806D22F\n\t.word 0x00000000\n\t.L801B47CC:\n\t.word 0x24020004\n\t.word 0x1062002C\n\t.word 0x3C02801F\n\t.word 0x0806D22F\n\t.word 0x00000000\n\t.L801B47E0:\n\t.word 0x94830020\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820010\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20000\n\t.word 0x94830022\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820012\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20002\n\t.word 0x94830024\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820014\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0x0806D239\n\t.word 0xA6C20004\n\t.L801B4844:\n\t.word 0x94820018\n\t.word 0x94830020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x9482001A\n\t.word 0x94830022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x9482001C\n\t.word 0x94830024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806D239\n\t.word 0xA6C20004\n\t.L801B4884:\n\t.word 0x84A2002A\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x8843002F\n\t.word 0x9843002C\n\t.word 0x88440033\n\t.word 0x98440030\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.word 0x0806D239\n\t.word 0x00000000\n\t.L801B48BC:\n\t.word 0x8C4210F0\n\t.word 0x00000000\n\t.word 0x88430013\n\t.word 0x98430010\n\t.word 0x88440017\n\t.word 0x98440014\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.L801B48E4:\n\t.word 0x96620000\n\t.word 0x96C30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96C30002\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00002812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96630004\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00A42021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x3C03801F\n\t.word 0x8C6410EC\n\t.word 0x00000000\n\t.word 0x8C850004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B4984:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B499C:\n\t.word 0x00001012\n\t.word 0x0806D2DE\n\t.word 0xAC820008\n\t.L801B49A8:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94430000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x3C028010\n\t.word 0x0806D2DE\n\t.word 0xA443A500\n\t.L801B49C8:\n\t.word 0x0C06D025\n\t.word 0x26A40014\n\t.word 0x3C03801F\n\t.word 0x8C6510EC\n\t.word 0x3C068010\n\t.word 0xA4A20002\n\t.word 0x8EA30014\n\t.word 0x84C4A500\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xACA20004\n\t.word 0x94C2A500\n\t.word 0x24630002\n\t.word 0x0806D2A2\n\t.word 0xAEA30014\n\t.L801B4A08:\n\t.word 0x3C02801F\n\t.word 0x8EA30014\n\t.word 0x8C4210F4\n\t.word 0x84640000\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x24630002\n\t.word 0xAEA30014\n\t.word 0x3C02800F\n\t.word 0x00004812\n\t.word 0x0806D2DE\n\t.word 0xA44902A0\n\t.L801B4A38:\n\t.word 0x0C06D025\n\t.word 0x26A40014\n\t.word 0x3C03801F\n\t.word 0x8C6510EC\n\t.word 0x00000000\n\t.word 0xA4A20002\n\t.word 0x3C02801F\n\t.word 0x8EA40014\n\t.word 0x8C4210F4\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x3C03800F\n\t.word 0x846202A0\n\t.word 0x00004812\n\t.word 0x01221023\n\t.word 0xACA20004\n\t.word 0x946202A0\n\t.word 0x24840002\n\t.word 0xAEA40014\n\t.L801B4A88:\n\t.word 0x84A30002\n\t.word 0xA4A20028\n\t.word 0x0806D2DE\n\t.word 0xACA30008\n\t.L801B4A98:\n\t.word 0x3C02801F\n\t.word 0x8C4710EC\n\t.word 0x30820040\n\t.word 0x1040000C\n\t.word 0x3C02800E\n\t.word 0x24463D70\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.word 0x0806D2C0\n\t.word 0x00000000\n\t.L801B4AD8:\n\t.word 0x3C02800E\n\t.word 0x24463D78\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.L801B4B00:\n\t.word 0x8EA40018\n\t.word 0x0C0103E9\n\t.word 0x27A50010\n\t.word 0x3C02801F\n\t.word 0x8C4710EC\n\t.word 0x8EA30018\n\t.word 0x94E20010\n\t.word 0x94630014\n\t.word 0x27A40010\n\t.word 0x00431023\n\t.word 0xA4E20010\n\t.word 0x8EA30018\n\t.word 0x94E20012\n\t.word 0x94630018\n\t.word 0x24E50010\n\t.word 0x00431023\n\t.word 0xA4E20012\n\t.word 0x8EA30018\n\t.word 0x94E20014\n\t.word 0x9463001C\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010135\n\t.word 0xA4E20014\n\t.word 0x0806D2DF\n\t.word 0x3C02801F\n\t.L801B4B68:\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x0806D42F\n\t.word 0x24020002\n\t.L801B4B78:\n\t.word 0x3C02801F\n\t.L801B4B7C:\n\t.word 0x84421012\n\t.word 0x00000000\n\t.word 0x1040FDC2\n\t.word 0x3C02801F\n\t.word 0x84421082\n\t.word 0x00000000\n\t.word 0x1040FDBE\n\t.word 0x00009021\n\t.word 0x3C02801F\n\t.word 0x0040A021\n\t.word 0x3C02801F\n\t.word 0x0040B821\n\t.word 0x3C02801F\n\t.word 0x24421010\n\t.word 0xAE8210EC\n\t.word 0x3C02801F\n\t.word 0x24421080\n\t.word 0xAEE210F0\n\t.L801B4BC4:\n\t.word 0x8E8210EC\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x104000C9\n\t.word 0x3C02801C\n\t.word 0x2442AD9C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8E8410EC\n\t.word 0x00000000\n\t.word 0x94820010\n\t.word 0x94830020\n\t.word 0x94850022\n\t.word 0x94860024\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x94820012\n\t.word 0x94830014\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA4820012\n\t.word 0x0806D3C0\n\t.word 0xA4830014\n\t.word 0x8E8210EC\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C06D046\n\t.word 0xAC440004\n\t.word 0x8E8410EC\n\t.word 0x00000000\n\t.word 0x84830020\n\t.word 0x00408021\n\t.word 0x00700018\n\t.word 0x00001812\n\t.word 0x84820022\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00002812\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x94820018\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x9482001A\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4820012\n\t.word 0x9482001C\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x0806D3C0\n\t.word 0xA4820014\n\t.word 0x8E8210EC\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C06D046\n\t.word 0xAC440004\n\t.word 0x00408021\n\t.word 0x8E8510EC\n\t.word 0x8FA60040\n\t.word 0x84A2002A\n\t.word 0x24A5002C\n\t.word 0x24510001\n\t.word 0x0C031C4D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x02003821\n\t.word 0x8E8610EC\n\t.word 0x8FA50040\n\t.word 0x0C031C76\n\t.word 0x24C60010\n\t.word 0x0806D3C1\n\t.word 0x26520001\n\t.word 0x8E8510EC\n\t.word 0x00000000\n\t.word 0x94A20018\n\t.word 0x94A30020\n\t.word 0x94A40022\n\t.word 0x94A60024\n\t.word 0x00431021\n\t.word 0xA4A20018\n\t.word 0x94A2001A\n\t.word 0x94A3001C\n\t.word 0x00441021\n\t.word 0xA4A2001A\n\t.word 0x8CA20004\n\t.word 0x00661821\n\t.word 0xA4A3001C\n\t.word 0x8CA30008\n\t.word 0x8EE610F0\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x84C20010\n\t.word 0x84A30018\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFC20000\n\t.word 0x84C20012\n\t.word 0x84A3001A\n\t.word 0x03C02021\n\t.word 0x00431023\n\t.word 0xAFC20004\n\t.word 0x84C20014\n\t.word 0x84A3001C\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD70\n\t.word 0xAFC20008\n\t.word 0x8E8410EC\n\t.word 0x86630000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8EE510F0\n\t.word 0x00000000\n\t.word 0x94A20010\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820010\n\t.word 0x86630002\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20012\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820012\n\t.word 0x86630004\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20014\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0x0806D3C0\n\t.word 0xA4820014\n\t.word 0x8E8510EC\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B4E68:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B4E80:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C038010\n\t.word 0x00511021\n\t.word 0x0806D3C0\n\t.word 0xA462A500\n\t.word 0x8E8510EC\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B4ED4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B4EEC:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C03800F\n\t.word 0x00511021\n\t.word 0xA46202A0\n\t.L801B4F00:\n\t.word 0x26520001\n\t.L801B4F04:\n\t.word 0x3C02801F\n\t.word 0x8E8410EC\n\t.word 0x24421080\n\t.word 0xAE8210EC\n\t.word 0x3C02801F\n\t.word 0x24421010\n\t.word 0xAEE210F0\n\t.word 0x94830002\n\t.word 0x2A420002\n\t.word 0x2463FFFF\n\t.word 0x1440FF25\n\t.word 0xA4830002\n\t.L801B4F34:\n\t.word 0x3C02801F\n\t.word 0x3C11800E\n\t.word 0x26263D70\n\t.word 0x244510F8\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C02801F\n\t.word 0x3C10800E\n\t.word 0x26063D78\n\t.word 0x24451100\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C05801F\n\t.word 0x24A51020\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02603021\n\t.word 0x8EA30018\n\t.word 0x96620000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x8EA30018\n\t.word 0x96620002\n\t.word 0x94630018\n\t.word 0x3C05801F\n\t.word 0x00431021\n\t.word 0xA6620002\n\t.word 0x8EA30018\n\t.word 0x96620004\n\t.word 0x9463001C\n\t.word 0x24A51090\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02C03021\n\t.word 0x8EA30018\n\t.word 0x96C20000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x8EA30018\n\t.word 0x96C20002\n\t.word 0x94630018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x8EA30018\n\t.word 0x96C20004\n\t.word 0x9463001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20004\n\t.word 0x26263D70\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x26063D78\n\t.word 0x8AC20003\n\t.word 0x9AC20000\n\t.word 0x8AC30007\n\t.word 0x9AC30004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400005\n\t.word 0x00001021\n\t.word 0x96A3000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801B50BC:\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000");

extern u8 D_801EE660;
extern void func_801B4210(void);

void func_801B50F0(s32 arg0, s32 arg1, s32 arg2) {
    void *p = func_800B2A84((void *)&D_801EE660, (s32)&func_801B4210);

    *(u16 *)((u8 *)p + 0xC) = 0;
    *(u16 *)((u8 *)p + 0xE) = 0;
    *(s32 *)((u8 *)p + 0x14) = arg0;
    *(s32 *)((u8 *)p + 0x18) = arg1;
    *(s32 *)((u8 *)p + 0x1C) = arg2;
    D_801F10F4 = 1;
}


void func_801B5160(s32 arg) {
    u16 *p = func_800B2A84(&D_801EE660, arg);
    p[6] = 0;
    p[7] = 0;
}

void func_801B518C(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
}

void func_801B51BC(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}

void func_801B51F0(void *arg0, s32 arg1, void *arg2, void *arg3) {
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

void func_801B52A8(Input *arg0, s32 arg1, VECTOR *arg2, SVECTOR *arg3) {
    MATRIX sp10;

    if (arg0->unk78 != 0) {
        func_801B51F0((void *)arg0->unk78, arg1, (void *)arg2, (void *)arg3);
        CompMatrix((MATRIX *)((u8 *)arg0 + 0x40), (MATRIX *)(arg0->unk78 + 0x24), &sp10);
        ApplyMatrixLV(&sp10, arg2, arg2);
        VectorNormal(arg2, arg2);
        ApplyMatrixSV(&sp10, arg3, arg3);
        arg3->vx = (u16) arg3->vx + (u16) sp10.t[0];
        arg3->vy = (u16) arg3->vy + (u16) sp10.t[1];
        arg3->vz = (u16) arg3->vz + (u16) sp10.t[2];
    }
}

typedef struct { u32 a; u32 b; } __attribute__((packed)) Copy8;
extern Copy8 D_801EE678__b3w __asm__("D_801EE678");
extern u32 D_801ED828;
extern u8 D_800EF2D0[];

void func_801B5374(void) {
    VECTOR sp;

    func_801B52A8((void *)((u8 *)D_800EF2D0 + D_801ED828 * 0x9C), 1, &sp, (SVECTOR *)&D_801EE678__b3w);
    *(u16 *)&D_801EE678__b3w += (s16)((sp.vx * 0x17C) >> 12);
    *(u16 *)((u8 *)&D_801EE678__b3w + 2) += (s16)((sp.vy * 0x17C) >> 12);
    *(u16 *)((u8 *)&D_801EE678__b3w + 4) += (s16)((sp.vz * 0x17C) >> 12);
}

__asm__(".globl func_801B5454\nfunc_801B5454:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02002021\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x9626001C\n\t.word 0x26240010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x24422DFC\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820008\n\t.word 0x1440000C\n\t.word 0x2484FFF8\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801B552C:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E674\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x3C056666\n\t.word 0x34A56667\n\t.word 0x3C03000D\n\t.word 0x9629001E\n\t.word 0x9627000C\n\t.word 0x00094400\n\t.word 0x00082403\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00850018\n\t.word 0x00021040\n\t.word 0x01203021\n\t.word 0x96230018\n\t.word 0x9625001A\n\t.word 0x9624001C\n\t.word 0x000847C3\n\t.word 0xA627000C\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230018\n\t.word 0xA624001C\n\t.word 0x00005010\n\t.word 0x000A1843\n\t.word 0x00681823\n\t.word 0x01234823\n\t.word 0xA629001E\n\t.L801B55DC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

__asm__(".globl func_801B55F4\nfunc_801B55F4:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801F\n\t.word 0x3C05801B\n\t.word 0x2484E660\n\t.word 0x24A55454\n\t.word 0xAFBF0014\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801F\n\t.word 0xA600000C\n\t.word 0x2446E678\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0xAA040017\n\t.word 0xBA040014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B5660:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x2402001E\n\t.word 0xA602001A\n\t.word 0x240203A0\n\t.word 0xA602001E\n\t.word 0xA602001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801B5694\nfunc_801B5694:\n\t.word 0x27BDFFA0\n\t.word 0xAFB40058\n\t.word 0x0080A021\n\t.word 0x27A40010\n\t.word 0xAFB30054\n\t.word 0x27B30018\n\t.word 0xAFBF005C\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96820018\n\t.word 0x02602821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02602021\n\t.word 0x8682001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x9686001C\n\t.word 0x26840010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00409021\n\t.word 0x3C02801E\n\t.word 0x24423F34\n\t.word 0xAE420000\n\t.word 0x24020033\n\t.word 0xAE400008\n\t.word 0xAE42001C\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x10400007\n\t.word 0x00031240\n\t.word 0x24031000\n\t.word 0x8E44001C\n\t.word 0x00621823\n\t.word 0xAE43000C\n\t.word 0x348400C0\n\t.word 0xAE44001C\n\t.L801B5764:\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C118010\n\t.word 0x8E25A5E8\n\t.word 0x8E07E674\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x27A40010\n\t.word 0x97A30014\n\t.word 0x02602821\n\t.word 0xAE02E674\n\t.word 0x00031823\n\t.word 0x0C01049D\n\t.word 0xA7A30014\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8E07E674\n\t.word 0x8E25A5E8\n\t.word 0x9682001C\n\t.word 0x24A50044\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xAFA20040\n\t.word 0x0C032F1A\n\t.word 0xAFA20038\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C030039\n\t.word 0x9684000C\n\t.word 0x9685001A\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x96830018\n\t.word 0x00021040\n\t.word 0xA684000C\n\t.word 0x00651821\n\t.word 0xA6830018\n\t.L801B5824:\n\t.word 0x8FBF005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

__asm__(".globl func_801B5848\nfunc_801B5848:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801F\n\t.word 0x3C05801B\n\t.word 0x2484E660\n\t.word 0x24A55694\n\t.word 0xAFBF0014\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801F\n\t.word 0xA600000C\n\t.word 0x2446E678\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0xAA040017\n\t.word 0xBA040014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B58B4:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x24020014\n\t.word 0xA602001A\n\t.word 0x24021800\n\t.word 0xA602001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801B58E4\nfunc_801B58E4:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x24040068\n\t.word 0x3C02801F\n\t.word 0xAFB7002C\n\t.word 0x2457E700\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600071\n\t.word 0x00409021\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x28420031\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.word 0x00009821\n\t.L801B5954:\n\t.word 0x00008821\n\t.word 0x02E01821\n\t.L801B595C:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220064\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220064\n\t.L801B5980:\n\t.word 0x1040005E\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x00578021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B59F0:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA6420000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B5A18:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA6420002\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02402021\n\t.word 0x24620FFF\n\t.L801B5A3C:\n\t.word 0x26050008\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C00FD81\n\t.word 0xA6420004\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082903\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420190\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B5AB4:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x3C037E07\n\t.word 0x3463E07F\n\t.word 0x00430018\n\t.word 0x26730001\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041980\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x2442001E\n\t.word 0x1A60FF97\n\t.word 0xA6020012\n\t.L801B5AFC:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x02402021\n\t.word 0x26500008\n\t.word 0x02002821\n\t.word 0x0040A021\n\t.word 0x3C02801F\n\t.word 0x2442CC8C\n\t.word 0xAE820000\n\t.word 0xA6800024\n\t.word 0xA6400000\n\t.word 0xA6400002\n\t.word 0x0C01049D\n\t.word 0xA6400004\n\t.word 0x3C02801F\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8443E678\n\t.word 0x2442E678\n\t.word 0xAE43001C\n\t.word 0x84430002\n\t.word 0x02002821\n\t.word 0xAE430020\n\t.word 0x84420004\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE420024\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00008821\n\t.word 0x26550028\n\t.word 0x3C168010\n\t.word 0x02E08021\n\t.L801B5BB8:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040005A\n\t.word 0x02A02821\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0xAE420048\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE42004C\n\t.word 0x8E420048\n\t.word 0x8603000C\n\t.word 0x00021023\n\t.word 0xAE420060\n\t.word 0x8E42004C\n\t.word 0xAE430050\n\t.word 0x00031823\n\t.word 0xAE430058\n\t.word 0xAE42005C\n\t.word 0x86040010\n\t.word 0x0C031BE2\n\t.word 0x26460058\n\t.word 0x02A02021\n\t.word 0x26450048\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x8613000E\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004812\n\t.word 0x8E42004C\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00001812\n\t.word 0x8E420050\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00091303\n\t.word 0xA6420000\n\t.word 0x00031303\n\t.word 0xA6420002\n\t.word 0x00002012\n\t.word 0x00041303\n\t.word 0xA6420004\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EC7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000E\n\t.word 0xAEC2A5F0\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806D74C\n\t.word 0xAE000000\n\t.L801B5D14:\n\t.word 0x96020004\n\t.word 0x96030010\n\t.word 0x96040012\n\t.word 0x24420001\n\t.word 0x00641821\n\t.word 0xA6020004\n\t.word 0xA6030010\n\t.L801B5D30:\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FF9F\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420036\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x00008821\n\t.word 0x02E01821\n\t.L801B5D94:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L801B5DAC:\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF7\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L801B5DC0:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x510 */

__asm__(".globl func_801B5DF4\nfunc_801B5DF4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x24040068\n\t.word 0x3C02801F\n\t.word 0xAFB40020\n\t.word 0x2454E700\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600056\n\t.word 0x00409021\n\t.word 0x86C2000C\n\t.word 0x96C3000C\n\t.word 0x28420031\n\t.word 0x10400051\n\t.word 0x30620001\n\t.word 0x1040004F\n\t.word 0x00008821\n\t.word 0x3C132AAA\n\t.word 0x3673AAAB\n\t.word 0x00002021\n\t.L801B5E6C:\n\t.word 0x02801821\n\t.L801B5E70:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28820064\n\t.word 0x24840001\n\t.word 0x28820064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x28820064\n\t.L801B5E94:\n\t.word 0x10400040\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x24020002\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0xA600000A\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031AC0\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B5F00:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420008\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x9603000C\n\t.word 0x2442000A\n\t.word 0x30630001\n\t.word 0x10600003\n\t.word 0xA6020014\n\t.word 0x00021023\n\t.word 0xA6020014\n\t.L801B5F8C:\n\t.word 0x26310001\n\t.word 0x1A20FFB6\n\t.word 0x00002021\n\t.L801B5F98:\n\t.word 0x0C02CDA6\n\t.word 0x2404007C\n\t.word 0x3C04801F\n\t.word 0x2484E678\n\t.word 0x24051000\n\t.word 0x00003021\n\t.word 0x00408821\n\t.word 0x3C02801E\n\t.word 0x24425014\n\t.word 0xAE220000\n\t.word 0x24020040\n\t.word 0xA622001C\n\t.word 0x24020080\n\t.word 0xAE200008\n\t.word 0xA6200018\n\t.word 0xA620001A\n\t.word 0xA622001E\n\t.word 0x0C0325B9\n\t.word 0xAE200010\n\t.word 0x26530028\n\t.word 0x3C15801F\n\t.word 0x02808021\n\t.word 0x24021000\n\t.word 0xA6400002\n\t.word 0xA6400000\n\t.word 0xAE420050\n\t.word 0xAE42004C\n\t.L801B6004:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040004D\n\t.word 0x02402021\n\t.word 0x9602000C\n\t.word 0x02602821\n\t.word 0x0C01049D\n\t.word 0xA6420004\n\t.word 0x02602021\n\t.word 0x86020006\n\t.word 0x26450048\n\t.word 0x0C010159\n\t.word 0xAE420048\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x24020033\n\t.word 0xAE220020\n\t.word 0x86040004\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1040000E\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x24031000\n\t.word 0x8E240020\n\t.word 0x00621823\n\t.word 0xAE23000C\n\t.word 0x348400C0\n\t.word 0x0806D833\n\t.word 0xAE240020\n\t.L801B6094:\n\t.word 0x2882000A\n\t.word 0x1440000C\n\t.word 0x2484FFF6\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E230020\n\t.word 0x00021040\n\t.word 0xAE22000C\n\t.word 0x346300C0\n\t.word 0xAE230020\n\t.L801B60CC:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8603000A\n\t.word 0x8C45A5E8\n\t.word 0x8EA7E674\n\t.word 0x24A50044\n\t.word 0x0C06C658\n\t.word 0xAE230014\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600011\n\t.word 0xAEA2E674\n\t.word 0x86020004\n\t.word 0x96030004\n\t.word 0x28420010\n\t.word 0x14400003\n\t.word 0x24620001\n\t.word 0x0806D852\n\t.word 0xAE000000\n\t.L801B6124:\n\t.word 0xA6020004\n\t.word 0x9602000A\n\t.word 0x96040012\n\t.word 0x9603000C\n\t.word 0x96050014\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA602000A\n\t.word 0xA603000C\n\t.L801B6148:\n\t.word 0x26100018\n\t.word 0x26820960\n\t.word 0x0202102A\n\t.word 0x1440FFAB\n\t.word 0x00000000\n\t.word 0x0C02CDAE\n\t.word 0x2404007C\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420036\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x02801821\n\t.L801B61B0:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L801B61C8:\n\t.word 0x24840001\n\t.word 0x28820064\n\t.word 0x1440FFF7\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L801B61DC:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x414 */

typedef struct {
    s32 *dispatch;
    u8 pad04[4];
    u32 bg;
    s32 depth;
    u8 pad10[0xC];
    s32 flags;
} func_801B6208_Prim;

/* %hi rounds the sign-bit low half up to the real address 0x801F84F0. */
__asm__(".globl D_801F84F0__6208\n.set D_801F84F0__6208,0x801E84F0");
extern s32 D_801F84F0__6208;

s32 func_801B6208(u8 *arg0) {
    extern s32 D_800EEC5C;
    extern s32 D_800FA5E8;
    extern MATRIX D_800F02C8;
    extern void *func_800B3698(s32);
    extern void func_800B36B8(s32);
    extern s32 func_800CBC68(void *, u32 *, s32, s32);
    extern s32 D_801EE674;
    SVECTOR rot;
    MATRIX m;
    VECTOR scale;
    func_801B6208_Prim *prim;
    s32 head;
    s16 frame;
    s32 speed;
    u16 rawSpeed;

    if (*(s16 *)(arg0 + 0xE) > 0) {
        if (D_800EEC5C & 0x201) {
            return 0;
        }
        *(u16 *)(arg0 + 0xE) = *(u16 *)(arg0 + 0xE) - 1;
        return 0;
    }
    rot.vx = 0;
    rot.vy = *(u16 *)(arg0 + 0x18);
    rot.vz = 0;
    RotMatrixYXZ(&rot, &m);
    m.t[0] = *(s16 *)(arg0 + 0x10);
    m.t[1] = *(s16 *)(arg0 + 0x12);
    m.t[2] = *(s16 *)(arg0 + 0x14);
    scale.vz = *(s16 *)(arg0 + 0x1C);
    scale.vx = scale.vz;
    scale.vy = *(s16 *)(arg0 + 0x20);
    ScaleMatrix(&m, &scale);
    CompMatrix(&D_800F02C8, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    prim = (func_801B6208_Prim *)func_800B3698(0x58);
    prim->dispatch = &D_801F84F0__6208;
    prim->bg = 0;
    prim->flags = 0x33;
    frame = *(s16 *)(arg0 + 0xC);
    if (frame < 6) {
        prim->depth = 0x1000 - frame * (0x1000 / 6);
        prim->flags |= 0xC0;
    } else if (frame > 23) {
        prim->depth = (frame - 24) << 8;
        prim->flags |= 0xC0;
    }
    head = D_801EE674;
    D_801EE674 = (s32)func_800CBC68(prim, (u32 *)(D_800FA5E8 + 0x44), 2, head);
    func_800B36B8(0x58);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    speed = *(s16 *)(arg0 + 0x22);
    *(u16 *)(arg0 + 0x18) = *(u16 *)(arg0 + 0x18) + *(u16 *)(arg0 + 0x1A);
    *(u16 *)(arg0 + 0x20) = *(u16 *)(arg0 + 0x20) + *(u16 *)(arg0 + 0x22);
    rawSpeed = *(u16 *)(arg0 + 0x22);
    if (speed < 0) {
        speed += 31;
    }
    *(u16 *)(arg0 + 0x22) = rawSpeed - (speed >> 5);
    frame = *(u16 *)(arg0 + 0xC) + 1;
    *(u16 *)(arg0 + 0xC) = frame;
    return frame > 0x27 ? 2 : 0;
}

__asm__(".globl func_801B6414\nfunc_801B6414:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02801F\n\t.word 0xAFB20018\n\t.word 0x2452E678\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x3C04801F\n\t.L801B6438:\n\t.word 0x3C05801B\n\t.word 0x2484E660\n\t.word 0x0C02CAA1\n\t.word 0x24A56208\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000210C3\n\t.word 0x24620007\n\t.word 0x000210C3\n\t.L801B6468:\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x02221021\n\t.word 0xA602000E\n\t.word 0x3C02801F\n\t.word 0x9442E678\n\t.word 0xA6000012\n\t.word 0xA6020010\n\t.word 0x96420004\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B64A8:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x24031600\n\t.word 0xA603001C\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062103\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420020\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062283\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031AC0\n\t.word 0x00431823\n\t.word 0x24620E00\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24620E0F\n\t.L801B6538:\n\t.word 0x26310001\n\t.word 0x00021103\n\t.word 0xA6020022\n\t.word 0xA6020020\n\t.word 0x2A220004\n\t.word 0x1440FFBA\n\t.word 0x3C04801F\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

__asm__(".globl func_801B6570\nfunc_801B6570:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x24427E08\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620006\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFA\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801B665C:\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E674\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400027\n\t.word 0x00001021\n\t.word 0x8626001E\n\t.word 0x96220018\n\t.word 0x9624001A\n\t.word 0x9623001C\n\t.word 0x9625001E\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x00A01821\n\t.word 0x04C10002\n\t.word 0xA6220018\n\t.word 0x24C60007\n\t.L801B66C8:\n\t.word 0x3C046666\n\t.word 0x34846667\n\t.word 0x000610C3\n\t.word 0x96270022\n\t.word 0x9625000C\n\t.word 0x00621023\n\t.word 0xA622001E\n\t.word 0x00073400\n\t.word 0x00061C03\n\t.word 0x00640018\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x3C03000D\n\t.word 0x0062102A\n\t.word 0x00E02021\n\t.word 0x00021040\n\t.word 0x96230020\n\t.word 0x000637C3\n\t.word 0xA625000C\n\t.word 0x00641821\n\t.word 0xA6230020\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00661823\n\t.word 0x00E33823\n\t.word 0xA6270022\n\t.L801B6730:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

__asm__(".globl func_801B6748\nfunc_801B6748:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x24427E08\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFC\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801B6834:\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E674\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x3C052AAA\n\t.word 0x34A5AAAB\n\t.word 0x3C03000B\n\t.word 0x9629001E\n\t.word 0x9627000C\n\t.word 0x00094400\n\t.word 0x00082403\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00850018\n\t.word 0x00021040\n\t.word 0x01203021\n\t.word 0x96230018\n\t.word 0x9625001A\n\t.word 0x9624001C\n\t.word 0x000847C3\n\t.word 0xA627000C\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230018\n\t.word 0xA624001C\n\t.word 0x00005010\n\t.word 0x000A1843\n\t.word 0x00681823\n\t.word 0x01234823\n\t.word 0xA629001E\n\t.L801B68DC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_801B68F4\nfunc_801B68F4:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00010\n\t.word 0x0806DAC3\n\t.word 0x00001021\n\t.L801B6920:\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620022\n\t.word 0x1040003B\n\t.word 0x28620024\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24620003\n\t.L801B6940:\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24030001\n\t.word 0x1443002D\n\t.word 0x3C04801F\n\t.word 0x2484E660\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A56570\n\t.word 0x00408021\n\t.word 0x3C02801F\n\t.word 0xA600000C\n\t.word 0x9443E678\n\t.word 0x2442E678\n\t.word 0xA6000012\n\t.word 0xA6030010\n\t.word 0x94420004\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B69AC:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x24030355\n\t.word 0xA603001E\n\t.word 0xA603001C\n\t.word 0x24030555\n\t.word 0xA6030022\n\t.word 0xA6030020\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420028\n\t.word 0xA602001A\n\t.L801B6A10:\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620024\n\t.L801B6A1C:\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24620003\n\t.L801B6A30:\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24030001\n\t.word 0x14430029\n\t.word 0x3C04801F\n\t.word 0x2484E660\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A56748\n\t.word 0x00408021\n\t.word 0x3C02801F\n\t.word 0xA600000C\n\t.word 0x9443E678\n\t.word 0x2442E678\n\t.word 0xA6000012\n\t.word 0xA6030010\n\t.word 0x94420004\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B6A9C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C037E07\n\t.word 0x3463E07F\n\t.word 0x00430018\n\t.word 0x24030733\n\t.word 0xA603001E\n\t.word 0xA603001C\n\t.word 0x24030380\n\t.word 0xA6030020\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062143\n\t.word 0x00832023\n\t.word 0x00041980\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x24420019\n\t.word 0xA602001A\n\t.L801B6AF0:\n\t.word 0x9623000C\n\t.word 0x3C04002F\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801B6B0C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

__asm__(".globl func_801B6B24\nfunc_801B6B24:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x24040068\n\t.word 0x3C02801F\n\t.word 0xAFB7002C\n\t.word 0x2457F060\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600071\n\t.word 0x00409821\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x00021C00\n\t.word 0x00032403\n\t.word 0x2882001D\n\t.word 0x1040006A\n\t.word 0x3C022E8B\n\t.word 0x3442A2E9\n\t.word 0x00820018\n\t.word 0x0000A021\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24550001\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x1AA0005C\n\t.word 0x0002B140\n\t.word 0x00008821\n\t.L801B6BD4:\n\t.word 0x02E01821\n\t.L801B6BD8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220064\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220064\n\t.L801B6BFC:\n\t.word 0x1040004F\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x00579021\n\t.word 0x24020001\n\t.word 0xAE420000\n\t.word 0x0C011F3D\n\t.word 0xA6400004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x0C011F3D\n\t.word 0xA6420006\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801B6C68:\n\t.word 0x00028B03\n\t.word 0x00111300\n\t.word 0x0C011F3D\n\t.word 0x00628823\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x02202021\n\t.word 0x001017C3\n\t.word 0x00004010\n\t.word 0x00082983\n\t.word 0x00A22823\n\t.word 0x00051880\n\t.word 0x00651821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x02028023\n\t.word 0x0C00FB59\n\t.word 0x26100320\n\t.word 0x02020018\n\t.word 0x02202021\n\t.word 0xA640000A\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA6420008\n\t.word 0x02020018\n\t.word 0xA651000E\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA642000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801B6D04:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x26C30300\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801B6D20:\n\t.word 0x26940001\n\t.word 0x00021083\n\t.word 0xA6420016\n\t.word 0xA6420012\n\t.word 0x0295102A\n\t.word 0x1440FFA7\n\t.word 0x00008821\n\t.L801B6D3C:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x02602021\n\t.word 0x26700008\n\t.word 0x02002821\n\t.word 0x0040A021\n\t.word 0x3C02801F\n\t.word 0x24428E48\n\t.word 0xAE820000\n\t.word 0xAE800008\n\t.word 0xA6600000\n\t.word 0xA6600002\n\t.word 0x0C01049D\n\t.word 0xA6600004\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x00A03021\n\t.word 0x00008821\n\t.word 0x26720028\n\t.word 0x3C02801F\n\t.word 0x3C158010\n\t.word 0x8443E678\n\t.word 0x2442E678\n\t.word 0xAE600020\n\t.word 0xAE63001C\n\t.word 0x84420004\n\t.word 0x02E08021\n\t.word 0x0C00FF09\n\t.word 0xAE620024\n\t.word 0xA6600004\n\t.word 0xA6600000\n\t.word 0xAE600050\n\t.L801B6DC0:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040004C\n\t.word 0x02402821\n\t.word 0x02602021\n\t.word 0x9602000E\n\t.word 0x0C01049D\n\t.word 0xA6620002\n\t.word 0x86020008\n\t.word 0xAE600040\n\t.word 0xAE62003C\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0xAE620044\n\t.word 0x86020006\n\t.word 0x02402021\n\t.word 0xAE620048\n\t.word 0x86020012\n\t.word 0x26650048\n\t.word 0x0C010159\n\t.word 0xAE62004C\n\t.word 0x26640008\n\t.word 0x02402821\n\t.word 0x0C00FF09\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x24020033\n\t.word 0xAE82001C\n\t.word 0x86040004\n\t.word 0x00000000\n\t.word 0x28820004\n\t.word 0x1440000C\n\t.word 0x2484FFFC\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E83001C\n\t.word 0x00021040\n\t.word 0xAE82000C\n\t.word 0x346300C0\n\t.word 0xAE83001C\n\t.L801B6E80:\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600014\n\t.word 0xAEA2A5F0\n\t.word 0x86020004\n\t.word 0x96030004\n\t.word 0x2842000A\n\t.word 0x14400003\n\t.word 0x24630001\n\t.word 0x0806DBC0\n\t.word 0xAE000000\n\t.L801B6ED0:\n\t.word 0x86050016\n\t.word 0x96020012\n\t.word 0x96040016\n\t.word 0xA6030004\n\t.word 0x00441021\n\t.word 0x00801821\n\t.word 0x04A10002\n\t.word 0xA6020012\n\t.word 0x24A50007\n\t.L801B6EF4:\n\t.word 0x000510C3\n\t.word 0x00621023\n\t.word 0xA6020016\n\t.L801B6F00:\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFAD\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420026\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x00008821\n\t.word 0x02E01821\n\t.L801B6F64:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L801B6F7C:\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF7\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L801B6F90:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

typedef struct {
    s32 *dispatch;
    u8 pad4[4];
    u32 bg;
    s32 depth;
    u8 pad10[0xC];
    s32 flags;
} func_801B6FC4_Prim;

// The empty asm statements keep the original instruction order around the angle update.
#define BARRIER() asm("")

extern s32 D_800EEC5C;
extern s32 D_800FA5E8;
extern s32 D_800FA5F0;
extern u8 D_801DE6C4;
extern s32 D_801E4444;
extern s32 D_801EE674;

extern void func_800C96E4(void *, s16, s32);
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern s32 func_800CBC68(void *, void *, s32, s32);

s32 func_801B6FC4(u8 *arg0) {
    u8 pad[0x38]; // needed for the stack frame to match
    func_801B6FC4_Prim *prim;
    register s16 next asm("v1"); // the original keeps the frame counter in v1
    s32 result;
    s32 head;
    u16 angle;
    u16 speed;

    func_800C96E4((void *)(arg0 + 0x10), *(s16 *)(arg0 + 0x1C), -*(s16 *)(arg0 + 0x16));
    prim = (func_801B6FC4_Prim *)func_800B3698(0x58);
    prim->dispatch = &D_801E4444;
    prim->bg = 0;
    prim->flags = 0x33;
    if (*(s16 *)(arg0 + 0xC) >= 0x14) {
        prim->depth = (*(s16 *)(arg0 + 0xC) - 0x14) << 9;
        prim->flags |= 0xC0;
    }
    head = D_801EE674;
    D_801EE674 = func_800CBC68(prim, (u32 *)(D_800FA5E8 + 0x44), 2, head);
    func_800B36B8(0x58);
    if (!(D_800EEC5C & 0x201)) {
        if (*(s16 *)(arg0 + 0xC) >= 0x12) {
            if (*(s16 *)(arg0 + 0xC) == 0x12) {
                *(u16 *)(arg0 + 0x1E) = 0x400;
            }
        }
        angle = *(u16 *)(arg0 + 0x1C);
        speed = *(u16 *)(arg0 + 0x1E);
        BARRIER();
        *(u16 *)(arg0 + 0x1C) = angle + speed;
        BARRIER();
        next = *(u16 *)(arg0 + 0xC) + 1;
        result = (next >= 0x1C) * 2;
        *(u16 *)(arg0 + 0xC) = next;
        return result;
    }
    return 0;
}


extern u16 *func_800B2A84__b3w(void *, s32) __asm__("func_800B2A84");
extern u8 D_801EE660__b3w[] __asm__("D_801EE660");

void func_801B70E0(void) {
    u8 *new_var2;
    u16 *p = func_800B2A84__b3w(&D_801EE660__b3w, (s32)func_801B6FC4);
    u8 *new_var3;
    s32 new_var;

    p[6] = 0;
    *(Copy8 *)(p + 8) = D_801EE678__b3w;
    new_var3 = (u8 *)(&D_800EF2D0);
    new_var2 = (new_var3 + (D_801ED828 * 0x9C)) + 0x26;
    new_var = (s32)(*(s16 *)new_var2);
    p[0xF] = 0x80;
    p[0xE] = 0x80;
    p[0xB] = (s16)((new_var * 0x7D) >> 8);
}

__asm__(".globl func_801B7184\nfunc_801B7184:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04801F\n\t.word 0x2484E6B0\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x24425698\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820004\n\t.word 0x1440000C\n\t.word 0x2484FFFC\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801B7278:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E674\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x9627001E\n\t.word 0x9625000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x3C030009\n\t.word 0x0062102A\n\t.word 0x00E02021\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA625000C\n\t.word 0x00641821\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x01063023\n\t.word 0x00E63823\n\t.word 0xA627001E\n\t.L801B7314:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A8 */



void func_801B732C(void) {
    extern u8 D_801EE660;
    extern void func_801B7184(void);
    u8 *p = func_800B2A84(&D_801EE660, &func_801B7184);
    *(s16 *)(p + 0x12) = -0x384;
    *(u16 *)(p + 0xC) = 0;
    *(u16 *)(p + 0x10) = 0;
    *(u16 *)(p + 0x14) = 0;
    *(u16 *)(p + 0x1E) = 0x300;
    *(u16 *)(p + 0x1C) = 0x300;
}

__asm__(".globl func_801B7374\nfunc_801B7374:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x00402021\n\t.word 0x24060003\n\t.word 0x3C02801E\n\t.word 0x2442F674\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0x3C03801F\n\t.word 0x3C10801F\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0xAC800008\n\t.word 0x8C630FE8\n\t.word 0x8C45A5E8\n\t.word 0x8E07E674\n\t.word 0x24A50044\n\t.word 0x0C06CF94\n\t.word 0xAC830020\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431023\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x2484003F\n\t.L801B7498:\n\t.word 0x00041183\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C030010\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801B74C0:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_801B74D8\nfunc_801B74D8:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801F\n\t.word 0x3C05801B\n\t.word 0x2484E660\n\t.word 0xAFBF0010\n\t.word 0x0C02CAA1\n\t.word 0x24A57374\n\t.word 0x3C04801F\n\t.word 0x2403012C\n\t.word 0xA440000C\n\t.word 0x9485E678\n\t.word 0x2484E678\n\t.word 0xA4430012\n\t.word 0xA4450010\n\t.word 0x94840004\n\t.word 0x24034000\n\t.word 0xA443001C\n\t.word 0x24030200\n\t.word 0xA443001E\n\t.word 0x24032000\n\t.word 0xA4430020\n\t.word 0x8FBF0010\n\t.word 0xA4440014\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_801B753C\nfunc_801B753C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C02801E\n\t.word 0x2442F674\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC82001C\n\t.word 0x3C02801F\n\t.word 0x3C038010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8C420FE8\n\t.word 0x8C65A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24A50044\n\t.word 0x0C06CF94\n\t.word 0xAC820020\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001D\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420014\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x96220020\n\t.word 0x96230022\n\t.word 0x86240022\n\t.word 0x00431021\n\t.word 0x00602821\n\t.word 0x04810002\n\t.word 0xA6220020\n\t.word 0x2484000F\n\t.L801B7678:\n\t.word 0x00041103\n\t.word 0x86230020\n\t.word 0x00A21021\n\t.word 0x28637000\n\t.word 0x14600003\n\t.word 0xA6220022\n\t.word 0x24027000\n\t.word 0xA6220020\n\t.L801B7698:\n\t.word 0x9623000C\n\t.word 0x3C040027\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801B76B4:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

typedef struct { u8 pad[0xC]; u16 unkC; u16 unkE; u16 unk10; u16 unk12; s16 unk14; u8 pad2[6]; u16 unk1C; u16 unk1E; u16 unk20; u16 unk22; } S_b1_18;
extern void func_801B753C(void);

void func_801B76CC(void) {
    extern u16 D_801EE678[];
    S_b1_18 *v;
    v = func_800B2A84(&D_801EE660, &func_801B753C);
    v->unkC = 0;
    v->unk10 = D_801EE678[0];
    v->unk12 = 0;
    v->unk14 = D_801EE678[2];
    v->unk1C = 0xE00;
    v->unk20 = 0x2800;
    v->unk22 = 0x1AA;
}



__asm__(".globl func_801B772C\nfunc_801B772C:\n\t.word 0x27BDFF98\n\t.word 0xAFB60060\n\t.word 0x0080B021\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0064\n\t.word 0xAFB5005C\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xA7A00010\n\t.word 0x96C20018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86C20010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86C20012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86C20014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x86C2001C\n\t.word 0x27B50038\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86C20020\n\t.word 0x02A02821\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C12800F\n\t.word 0x265202C8\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x24060006\n\t.word 0x3C138010\n\t.word 0x3C02801E\n\t.word 0x3C148010\n\t.word 0xAE200008\n\t.word 0x8E67A5F0\n\t.word 0x8E85A5E8\n\t.word 0x244268E0\n\t.word 0xAE220000\n\t.word 0x24020A00\n\t.word 0xAE22000C\n\t.word 0x240200CC\n\t.word 0xAE22001C\n\t.word 0x0C032F1A\n\t.word 0x24A54068\n\t.word 0x27A40010\n\t.word 0x96C3001A\n\t.word 0x02002821\n\t.word 0xAE62A5F0\n\t.word 0x0C01049D\n\t.word 0xA7A30012\n\t.word 0x02002021\n\t.word 0x86C2001C\n\t.word 0x02A02821\n\t.word 0x2442FF00\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x24060007\n\t.word 0x8E67A5F0\n\t.word 0x8E85A5E8\n\t.word 0x24020600\n\t.word 0xAC82000C\n\t.word 0x240200C3\n\t.word 0xAC82001C\n\t.word 0x0C032F1A\n\t.word 0x24A54068\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE62A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x3C030027\n\t.word 0x96C5000C\n\t.word 0x96C4001A\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x96C30018\n\t.word 0x2484FFFE\n\t.word 0xA6C4001A\n\t.word 0xA6C5000C\n\t.word 0x24630004\n\t.word 0xA6C30018\n\t.L801B78F8:\n\t.word 0x8FBF0064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */


s32 func_801B7924(u8 *arg0) {
    SVECTOR rot;
    MATRIX mat;
    VECTOR scale;
    void *prim;
    void *ot;
    s32 head;
    u8 *tex;
    u16 frame;

    rot.vx = 0;
    rot.vy = *(u16 *)(arg0 + 0x18);
    rot.vz = 0;
    RotMatrixYXZ(&rot, &mat);
    scale.vx = *(s16 *)(arg0 + 0x1C);
    scale.vy = *(s16 *)(arg0 + 0x20);
    scale.vz = 0;
    ScaleMatrix(&mat, &scale);
    func_800C96E4(arg0 + 0x10, *(s16 *)(arg0 + 0x1C), 0);
    SetRotMatrix(&mat);
    prim = func_800B3698(0x58);
    tex = &D_801DE6C4;
    *(u32 *)(prim + 8) = 0;
    *(u32 *)prim = (u32)tex;
    *(u32 *)(prim + 0x1C) = 0x33;
    ot = (void *)(D_800FA5E8 + 0x44);
    head = D_800FA5F0;
    D_800FA5F0 = func_800CBC68(prim, ot, 2, head);
    func_800B36B8(0x58);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    frame = *(u16 *)(arg0 + 0xC) + 1;
    *(u16 *)(arg0 + 0xC) = frame;
    *(u16 *)(arg0 + 0x10) = *(u16 *)(arg0 + 0x10) + *(u16 *)(arg0 + 0x1E);
    return (s16)frame > 0x27 ? 2 : 0;
}

__asm__(".globl func_801B7A38\nfunc_801B7A38:\n\t.word 0x27BDFFD0\n\t.word 0x3C04801F\n\t.word 0x2484E660\n\t.word 0x3C05801B\n\t.word 0x24A5772C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C11801F\n\t.word 0x2402DCD8\n\t.word 0xA600000C\n\t.word 0x9623E678\n\t.word 0x2633E678\n\t.word 0xA6020012\n\t.word 0xA6030010\n\t.word 0x96620004\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B7AAC:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00009021\n\t.word 0x24620FFF\n\t.L801B7ACC:\n\t.word 0x0220A021\n\t.word 0x0260A821\n\t.word 0x3C131346\n\t.word 0x367379AD\n\t.word 0x02408821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA602001A\n\t.word 0x24023000\n\t.word 0xA602001C\n\t.word 0xA6020020\n\t.L801B7AFC:\n\t.word 0x3C04801F\n\t.word 0x2484E660\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A57924\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x00530018\n\t.word 0x9685E678\n\t.word 0x00021FC3\n\t.word 0x24A5F95C\n\t.word 0x00003010\n\t.word 0x00062203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050010\n\t.word 0x3C035D9F\n\t.word 0x34637391\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2442D3AA\n\t.word 0x00511023\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x00530018\n\t.word 0x96030010\n\t.word 0x96A50004\n\t.word 0x30630001\n\t.word 0x00031AC0\n\t.word 0x24A5F95C\n\t.word 0xA6030018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050014\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00C22021\n\t.word 0x00042283\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420200\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x000620C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x24440005\n\t.word 0x86020010\n\t.word 0xA604001E\n\t.word 0x8683E678\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00041023\n\t.word 0xA602001E\n\t.L801B7C98:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420200\n\t.word 0xA6020020\n\t.word 0x00021400\n\t.word 0x8603001C\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x10600008\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00021040\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00003010\n\t.word 0x00C21023\n\t.word 0xA6020020\n\t.L801B7D08:\n\t.word 0x26520001\n\t.word 0x2A420008\n\t.word 0x1440FF7A\n\t.word 0x263102BC\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

__asm__(".globl func_801B7D40\nfunc_801B7D40:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440007F\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x0806DFDB\n\t.word 0xA622000E\n\t.L801B7D84:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x2442D58C\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x2862000C\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFF4\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801B7E5C:\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400037\n\t.word 0x00001021\n\t.word 0x3C036666\n\t.word 0x962B001A\n\t.word 0x34636667\n\t.word 0x000B5400\n\t.word 0x000A1403\n\t.word 0x00430018\n\t.word 0x3C0C2AAA\n\t.word 0x358CAAAB\n\t.word 0x9628000C\n\t.word 0x9629001E\n\t.word 0x9624001C\n\t.word 0x25080001\n\t.word 0x00081400\n\t.word 0x3C030013\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x00093C00\n\t.word 0x00007010\n\t.word 0x00071C03\n\t.word 0x01602821\n\t.word 0x006C0018\n\t.word 0x01203021\n\t.word 0x00862021\n\t.word 0x96230018\n\t.word 0x000A57C3\n\t.word 0xA624001C\n\t.word 0x00651821\n\t.word 0xA6230018\n\t.word 0x96230022\n\t.word 0x96240020\n\t.word 0x00603021\n\t.word 0x00832021\n\t.word 0x00006810\n\t.word 0x00062C00\n\t.word 0x00051C03\n\t.word 0x006C0018\n\t.word 0x00073FC3\n\t.word 0xA628000C\n\t.word 0x00052FC3\n\t.word 0xA6240020\n\t.word 0x000E1843\n\t.word 0x006A1823\n\t.word 0x01635823\n\t.word 0x01A73823\n\t.word 0x01274823\n\t.word 0xA62B001A\n\t.word 0xA629001E\n\t.word 0x00006010\n\t.word 0x000C1843\n\t.word 0x00651823\n\t.word 0x00C33023\n\t.word 0x0806DFDC\n\t.word 0xA6260022\n\t.L801B7F6C:\n\t.word 0x00001021\n\t.L801B7F70:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

__asm__(".globl func_801B7F88\nfunc_801B7F88:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02801F\n\t.word 0xAFB3001C\n\t.word 0x2453E678\n\t.word 0xAFB20018\n\t.word 0x02209021\n\t.word 0xAFBF0020\n\t.word 0xAFB00010\n\t.L801B7FB0:\n\t.word 0x3C04801F\n\t.word 0x3C05801B\n\t.word 0x2484E660\n\t.word 0x0C02CAA1\n\t.word 0x24A57D40\n\t.word 0x00408021\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0xA602000E\n\t.word 0x3C02801F\n\t.word 0xA600000C\n\t.word 0x9442E678\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x3C0391A2\n\t.word 0x3463B3C5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00C22021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2442D346\n\t.word 0x00521023\n\t.word 0xA6020012\n\t.word 0x96620004\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B804C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C03094F\n\t.word 0x34632095\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062083\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442000A\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A80\n\t.word 0x00431823\n\t.word 0x24620600\n\t.word 0x04410003\n\t.word 0x00021083\n\t.word 0x24620603\n\t.word 0x00021083\n\t.L801B80DC:\n\t.word 0xA602001E\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x3C056666\n\t.word 0x34A56667\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00C22021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x00450018\n\t.word 0x26520384\n\t.word 0x26310001\n\t.word 0x000217C3\n\t.word 0x00003010\n\t.word 0x00061883\n\t.word 0x00621823\n\t.word 0x2A220006\n\t.word 0xA6030022\n\t.word 0x1440FF99\n\t.word 0xA6030020\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E8 */

__asm__(".globl func_801B8170\nfunc_801B8170:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x24040048\n\t.word 0x3C02801F\n\t.word 0xAFB20018\n\t.word 0x2452F9C0\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440004B\n\t.word 0x3C028010\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400047\n\t.word 0x3C028010\n\t.word 0x00008821\n\t.word 0x00002821\n\t.L801B81CC:\n\t.word 0x02401821\n\t.L801B81D0:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28A200C8\n\t.word 0x24A50001\n\t.word 0x28A200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x28A200C8\n\t.L801B81F4:\n\t.word 0x10400038\n\t.word 0x00058040\n\t.word 0x02058021\n\t.word 0x001080C0\n\t.word 0x02128021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00006810\n\t.word 0x000D21C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0xA6020008\n\t.word 0x3C034BDA\n\t.word 0x346312F7\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00006810\n\t.word 0x000D2183\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0xA602000A\n\t.word 0x3C038080\n\t.word 0x34638081\n\t.word 0x00430018\n\t.word 0x26310001\n\t.word 0x000227C3\n\t.word 0x00006810\n\t.word 0x01A21821\n\t.word 0x000319C3\n\t.word 0x00642023\n\t.word 0x00041A00\n\t.word 0x00641823\n\t.word 0x00432023\n\t.word 0x00041200\n\t.word 0x00821025\n\t.word 0xA6020010\n\t.word 0x34826800\n\t.word 0xA6020012\n\t.word 0x2A2200A0\n\t.word 0x1440FFBE\n\t.word 0x00002821\n\t.L801B82D8:\n\t.word 0x3C028010\n\t.L801B82DC:\n\t.word 0x8C46A5F0\n\t.word 0x00002821\n\t.word 0x3C0C0200\n\t.word 0x3C0B8010\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C0AFF00\n\t.word 0x02403821\n\t.word 0x24C80008\n\t.L801B8300:\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0xACCC0000\n\t.word 0x8CE20010\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x2508000C\n\t.word 0x8D64A5E8\n\t.word 0x8CC30000\n\t.word 0x8C824478\n\t.word 0x006A1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x00C91824\n\t.word 0x8C824478\n\t.word 0x24C6000C\n\t.word 0x004A1024\n\t.word 0x00431025\n\t.word 0xAC824478\n\t.L801B8368:\n\t.word 0x24A50001\n\t.word 0x28A200C8\n\t.word 0x1440FFE3\n\t.word 0x24E70018\n\t.word 0x24040048\n\t.word 0x3C028010\n\t.word 0x0C02CDAE\n\t.word 0xAC46A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842003C\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x00002821\n\t.word 0x02401821\n\t.L801B83CC:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L801B83E4:\n\t.word 0x24A50001\n\t.word 0x28A200C8\n\t.word 0x1440FFF7\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L801B83F8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

__asm__(".globl func_801B8418\nfunc_801B8418:\n\t.word 0x27BDFF98\n\t.word 0xAFB60060\n\t.word 0x0080B021\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0064\n\t.word 0xAFB5005C\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x3C158010\n\t.word 0x02002021\n\t.word 0xAFA0002C\n\t.word 0x86C20012\n\t.word 0x86A3A500\n\t.word 0x27B40038\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x86C2001C\n\t.word 0x02802821\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x2406000C\n\t.word 0x3C12801F\n\t.word 0x3C02801E\n\t.word 0x3C138010\n\t.word 0xAE200008\n\t.word 0x8E47E674\n\t.word 0x8E65A5E8\n\t.word 0x2442EDC4\n\t.word 0xAE220000\n\t.word 0x24020400\n\t.word 0xAE22000C\n\t.word 0x240200CC\n\t.word 0xAE22001C\n\t.word 0x0C032F1A\n\t.word 0x24A5406C\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0xAE42E674\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0xAFA0002C\n\t.word 0x86C20012\n\t.word 0x86A3A500\n\t.word 0x02002021\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x86C2001C\n\t.word 0x02802821\n\t.word 0x24420060\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x2406000C\n\t.word 0x86C3000C\n\t.word 0x240200C3\n\t.word 0xAC82001C\n\t.word 0x24020A00\n\t.word 0x8E65A5E8\n\t.word 0x8E47E674\n\t.word 0x24A54068\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x0C032F1A\n\t.word 0xAC82000C\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE42E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x28420012\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x96C20012\n\t.word 0x96C30022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20012\n\t.word 0x86C20022\n\t.word 0x00000000\n\t.word 0x18400002\n\t.word 0x2462FFFF\n\t.word 0xA6C20022\n\t.L801B85DC:\n\t.word 0x96C3000C\n\t.word 0x3C04003B\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6C3000C\n\t.L801B85F8:\n\t.word 0x8FBF0064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

void func_801B8624(void) {
    extern u8 D_801EE660;
    extern u16 D_801EE678;
    extern void func_801B8418(void);
    u16 *p = func_800B2A84(&D_801EE660, &func_801B8418);
    u16 *d = &D_801EE678;
    s16 val = -50;
    *(volatile u16 *)(p + 6) = 0;
    p[9] = val;
    p[8] = d[0];
    p[10] = d[2];
    p[14] = 0xF00;
    p[17] = 0x12;
}

__asm__(".globl func_801B8680\nfunc_801B8680:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000A6\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x0806E252\n\t.word 0xA622000E\n\t.L801B86C4:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x26240010\n\t.word 0x8625001C\n\t.word 0x0C0325B9\n\t.word 0x00003021\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408021\n\t.word 0x3C03801F\n\t.word 0x24660C80\n\t.word 0x8FA20018\n\t.word 0x8FA4001C\n\t.word 0x8FA50020\n\t.word 0xACC20000\n\t.word 0xACC40004\n\t.word 0xACC50008\n\t.word 0x8FA20024\n\t.word 0x8FA40028\n\t.word 0x8FA5002C\n\t.word 0xACC2000C\n\t.word 0xACC40010\n\t.word 0xACC50014\n\t.word 0x8FA20030\n\t.word 0x8FA40034\n\t.word 0xACC20018\n\t.word 0xACC4001C\n\t.word 0x8E020014\n\t.word 0x24630C80\n\t.word 0xAC620014\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0xAC620018\n\t.word 0x8E02001C\n\t.word 0x2404006C\n\t.word 0x0C02CDA6\n\t.word 0xAC62001C\n\t.word 0x00406021\n\t.word 0x3C04801E\n\t.word 0x24840E5C\n\t.word 0x3C0538E3\n\t.word 0xAD840000\n\t.word 0x86230018\n\t.word 0x240220F3\n\t.word 0xAD800008\n\t.word 0xAD82001C\n\t.word 0xAD83000C\n\t.word 0x8623000C\n\t.word 0x34A58E39\n\t.word 0x00031B00\n\t.word 0x00650018\n\t.word 0x3C02801E\n\t.word 0x24491954\n\t.word 0x3C02801E\n\t.word 0x24461CA4\n\t.word 0x3C02801F\n\t.word 0x24480CA0\n\t.word 0x00003821\n\t.word 0x8C8A0004\n\t.word 0x00031FC3\n\t.word 0x00007010\n\t.word 0x000E10C3\n\t.word 0x00435823\n\t.word 0x19400021\n\t.word 0x256DF000\n\t.word 0x25050004\n\t.word 0x25240004\n\t.L801B8804:\n\t.word 0x84C20000\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x95220000\n\t.word 0x00007012\n\t.word 0x000E1B03\n\t.word 0x00431021\n\t.word 0xA5020000\n\t.word 0x84C20002\n\t.word 0x8483FFFE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004D0018\n\t.word 0x24E70001\n\t.word 0x25290008\n\t.word 0x24C60008\n\t.word 0x25080008\n\t.word 0x9482FFFE\n\t.word 0x00007012\n\t.word 0x000E1B03\n\t.word 0x00431021\n\t.word 0xA4A2FFFE\n\t.word 0x94820000\n\t.word 0x24840008\n\t.word 0xA4A20000\n\t.word 0x00EA102A\n\t.word 0x1440FFE3\n\t.word 0x24A50008\n\t.L801B887C:\n\t.word 0x01802021\n\t.word 0x24060002\n\t.word 0x3C02801F\n\t.word 0x24420CA0\n\t.word 0x3C03801F\n\t.word 0x3C10801F\n\t.word 0xAC820004\n\t.word 0x3C028010\n\t.word 0x8C630FE8\n\t.word 0x8C45A5E8\n\t.word 0x8E07E674\n\t.word 0x24A50044\n\t.word 0x0C06CF94\n\t.word 0xAC830020\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001E\n\t.word 0x00001021\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x96270022\n\t.word 0x9625000C\n\t.word 0x00073400\n\t.word 0x00061C03\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00640018\n\t.word 0x24030024\n\t.word 0x8624000E\n\t.word 0x000637C3\n\t.word 0xA625000C\n\t.word 0x00641823\n\t.word 0x0043102A\n\t.word 0x38420001\n\t.word 0x00E02021\n\t.word 0x96230020\n\t.word 0x00021040\n\t.word 0x00641821\n\t.word 0xA6230020\n\t.word 0x00007010\n\t.word 0x000E1843\n\t.word 0x00661823\n\t.word 0x00E33823\n\t.word 0x0806E253\n\t.word 0xA6270022\n\t.L801B8948:\n\t.word 0x00001021\n\t.L801B894C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E4 */

void func_801B8964(void) {
    extern u8 D_801EE660;
    extern u16 D_801EE678[];
    extern void func_801B8680(void);
    u16 *p;
    s32 i = 0;
    s32 v;

    for (; i < 4; i++) {
        v = 0x600 + i * 0x200;
        p = func_800B2A84__b3w(&D_801EE660, (s32)&func_801B8680);
        p[6] = 0;
        p[7] = i * 2;
        p[8] = D_801EE678[0];
        *(s16 *)(p + 9) = -12200;
        p[10] = D_801EE678[2];
        p[14] = 0xC00;
        p[17] = 320;
        p[16] = 320;
        if (i == 0) {
            p[12] = 0;
        } else {
            p[12] = v;
        }
    }
}

__asm__(".globl func_801B8A24\nfunc_801B8A24:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0x24020400\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A20010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA00040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x2442EB54\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400007\n\t.word 0x00031280\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0xACA4001C\n\t.L801B8B0C:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E674\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x8626001E\n\t.word 0x96220018\n\t.word 0x9624001A\n\t.word 0x9623001C\n\t.word 0x9625001E\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x00A01821\n\t.word 0x04C10002\n\t.word 0xA6220018\n\t.word 0x24C6000F\n\t.L801B8B80:\n\t.word 0x00061103\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C030026\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801B8BA8:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

__asm__(".globl func_801B8BC0\nfunc_801B8BC0:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801F\n\t.word 0x3C05801C\n\t.word 0x2484E660\n\t.word 0x24A58A24\n\t.word 0xAFBF0014\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C03801F\n\t.word 0x2402D058\n\t.word 0xA600000C\n\t.word 0x9464E678\n\t.word 0x2463E678\n\t.word 0xA6020012\n\t.word 0xA6040010\n\t.word 0x94620004\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B8C20:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x2402FFF0\n\t.word 0xA602001A\n\t.word 0x24020060\n\t.word 0xA602001E\n\t.word 0xA602001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801B8C54\nfunc_801B8C54:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0x24020400\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A20010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA00040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801F\n\t.word 0x244290C0\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFE\n\t.word 0x8C83001C\n\t.word 0x00021200\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801B8D3C:\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E674\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x3C052AAA\n\t.word 0x34A5AAAB\n\t.word 0x3C030011\n\t.word 0x9629001E\n\t.word 0x9627000C\n\t.word 0x00094400\n\t.word 0x00082403\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00850018\n\t.word 0x00021040\n\t.word 0x01203021\n\t.word 0x96230018\n\t.word 0x9625001A\n\t.word 0x9624001C\n\t.word 0x000847C3\n\t.word 0xA627000C\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230018\n\t.word 0xA624001C\n\t.word 0x00005010\n\t.word 0x000A1843\n\t.word 0x00681823\n\t.word 0x01234823\n\t.word 0xA629001E\n\t.L801B8DE4:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A8 */

__asm__(".globl func_801B8DFC\nfunc_801B8DFC:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801F\n\t.word 0x3C05801C\n\t.word 0x2484E660\n\t.word 0x24A58C54\n\t.word 0xAFBF0014\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C03801F\n\t.word 0x2402D058\n\t.word 0xA600000C\n\t.word 0x9464E678\n\t.word 0x2463E678\n\t.word 0xA6020012\n\t.word 0xA6040010\n\t.word 0x94620004\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B8E5C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x2402FFD0\n\t.word 0xA602001A\n\t.word 0x2402010A\n\t.word 0xA602001E\n\t.word 0xA602001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801B8E90\nfunc_801B8E90:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x24040058\n\t.word 0x3C02801F\n\t.word 0xAFB3001C\n\t.word 0x2453E700\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600078\n\t.word 0x00408821\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2842001D\n\t.word 0x10400073\n\t.word 0x3C02801F\n\t.word 0x00009021\n\t.word 0x24550CA0\n\t.word 0x00003821\n\t.L801B8EFC:\n\t.word 0x02601821\n\t.L801B8F00:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28E20064\n\t.word 0x24E70001\n\t.word 0x28E20064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x28E20064\n\t.L801B8F24:\n\t.word 0x10400064\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00538021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C039C09\n\t.word 0x3463C09D\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00007010\n\t.word 0x01C21821\n\t.word 0x00031983\n\t.word 0x00641823\n\t.word 0x000320C0\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0xAA04000F\n\t.word 0xBA04000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B8FC0:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAE220028\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801B8FE8:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAE22002C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x26240028\n\t.word 0x24620FFF\n\t.L801B900C:\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x00802821\n\t.word 0x0C00FD75\n\t.word 0xAE220030\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C03EA0E\n\t.word 0x3463A0EB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00007010\n\t.word 0x01C22021\n\t.word 0x00042143\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x8E230028\n\t.word 0x2442000C\n\t.word 0x00430018\n\t.word 0x00007012\n\t.word 0x000E1B03\n\t.word 0xA6030010\n\t.word 0x8E23002C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00007012\n\t.word 0x000E1B03\n\t.word 0xA6030012\n\t.word 0x8E230030\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00007012\n\t.word 0x000E1303\n\t.word 0xA6020014\n\t.word 0x2A420005\n\t.word 0x1440FF92\n\t.word 0x00003821\n\t.L801B90B8:\n\t.word 0x3C10801F\n\t.word 0x26100C80\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00003821\n\t.word 0x3C02801F\n\t.word 0x244DD688\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C0BFF00\n\t.word 0x02603021\n\t.word 0x3C028010\n\t.word 0x8C48A5F0\n\t.word 0x24020004\n\t.word 0xAE22004C\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0x25090008\n\t.word 0x24420044\n\t.word 0xAE220048\n\t.L801B9110:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400051\n\t.word 0x24C20008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x3C020200\n\t.word 0xAD020000\n\t.word 0x84C20004\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400019\n\t.word 0x26220050\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4C20004\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000C\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806E474\n\t.word 0xACC00000\n\t.L801B91A0:\n\t.word 0x94C20008\n\t.word 0x94C30010\n\t.word 0x94C40012\n\t.word 0x94C50014\n\t.word 0x00431021\n\t.word 0xA4C20008\n\t.word 0x94C2000A\n\t.word 0x94C3000C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C2000A\n\t.word 0xA4C3000C\n\t.L801B91D0:\n\t.word 0x26220050\n\t.L801B91D4:\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E220050\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440001D\n\t.word 0x00000000\n\t.word 0xE92E0000\n\t.word 0x26220054\n\t.word 0xE8530000\n\t.word 0x8E220054\n\t.word 0x8E23004C\n\t.word 0x2529000C\n\t.word 0x00621007\n\t.word 0x8E230048\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D030000\n\t.word 0x8C420000\n\t.word 0x006B1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8E230054\n\t.word 0x8E22004C\n\t.word 0x010A2024\n\t.word 0x00431807\n\t.word 0x8E220048\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x2508000C\n\t.word 0x004B1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801B9264:\n\t.word 0x24E70001\n\t.word 0x28E20064\n\t.word 0x1440FFA8\n\t.word 0x24C60018\n\t.word 0x24040058\n\t.word 0x3C028010\n\t.word 0x0C02CDAE\n\t.word 0xAC48A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420024\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x00003821\n\t.word 0x02601821\n\t.L801B92C8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L801B92E0:\n\t.word 0x24E70001\n\t.word 0x28E20064\n\t.word 0x1440FFF7\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L801B92F4:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48C */

__asm__(".globl func_801B931C\nfunc_801B931C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20010\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA2003C\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.word 0x3C04801F\n\t.word 0x2484E6B0\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x24421FEC\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620039\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFC7\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801B9408:\n\t.word 0x3C03801F\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C630FE8\n\t.word 0x8C45A5E8\n\t.word 0x8E07E674\n\t.word 0x24A50044\n\t.word 0x0C06CF94\n\t.word 0xAC830020\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400013\n\t.word 0x00001021\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x2442FFE2\n\t.word 0x2C42000A\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x96220018\n\t.word 0x9623001A\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6220018\n\t.L801B947C:\n\t.word 0x9623000C\n\t.word 0x3C040040\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801B9498:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801B94B0\nfunc_801B94B0:\n\t.word 0x27BDFF50\n\t.word 0xAFB200A8\n\t.word 0x00809021\n\t.word 0x24050001\n\t.word 0xAFB000A0\n\t.word 0x27B00080\n\t.word 0x02003021\n\t.word 0x3C02801F\n\t.word 0x8C42D828\n\t.word 0x27A70018\n\t.word 0xAFBF00AC\n\t.word 0xAFB100A4\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C06D4AA\n\t.word 0x00822021\n\t.word 0x3C04801F\n\t.word 0x2484D6B8\n\t.word 0x02002821\n\t.word 0x27B10090\n\t.word 0x0C031BAB\n\t.word 0x02203021\n\t.word 0x00402021\n\t.word 0x27B00020\n\t.word 0x02002821\n\t.word 0x0C031BE2\n\t.word 0x02203021\n\t.word 0x02002021\n\t.word 0x3C05801F\n\t.word 0x0C010099\n\t.word 0x24A5E690\n\t.word 0x87A20018\n\t.word 0x87A3001A\n\t.word 0x87A4001C\n\t.word 0xAFA20034\n\t.word 0xAFA30038\n\t.word 0xAFA4003C\n\t.word 0x8642001C\n\t.word 0x27A50060\n\t.word 0xAFA20068\n\t.word 0xAFA20060\n\t.word 0x86420020\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0xAFA20064\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x24421FEC\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x28620039\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFC7\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801B95EC:\n\t.word 0x3C10801F\n\t.word 0x3C03801F\n\t.word 0x3C028010\n\t.word 0x8E07E674\n\t.word 0x8C45A5E8\n\t.word 0x8C620FE8\n\t.word 0x24A50044\n\t.word 0x0C06CF94\n\t.word 0xAC820020\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x3C040040\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801B9650:\n\t.word 0x8FBF00AC\n\t.word 0x8FB200A8\n\t.word 0x8FB100A4\n\t.word 0x8FB000A0\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

extern u8 D_801EE660;
void func_801B966C(void) {
    void *func_800B2A84(s32 *, s32 *);
    extern void func_801B94B0(void);
    void *temp_v0;
    temp_v0 = func_800B2A84(&D_801EE660, &func_801B94B0);
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0x1C)) = 0x4000;
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0xC)) = 0;
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0x20)) = 0x1E00;
}

__asm__(".globl func_801B96A8\nfunc_801B96A8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x24040048\n\t.word 0x3C02801F\n\t.word 0xAFB60028\n\t.word 0x2456E700\n\t.word 0xAFBF0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600091\n\t.word 0x00409821\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x28420015\n\t.word 0x1040008C\n\t.word 0x0000A021\n\t.word 0x3C151B4E\n\t.word 0x36B581B5\n\t.word 0x00008821\n\t.L801B971C:\n\t.word 0x02C01821\n\t.L801B9720:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220064\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220064\n\t.L801B9744:\n\t.word 0x1040007D\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x00569021\n\t.word 0x24020001\n\t.word 0xAE420000\n\t.word 0x0C011F3D\n\t.word 0xA6400004\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420200\n\t.word 0x0C011F3D\n\t.word 0xA6420006\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801B97B0:\n\t.word 0x00028B03\n\t.word 0x00111300\n\t.word 0x0C011F3D\n\t.word 0x00628823\n\t.word 0x00550018\n\t.word 0x02202021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083183\n\t.word 0x00C33023\n\t.word 0x00062880\n\t.word 0x00A62821\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x0C00FB59\n\t.word 0x24500258\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6420008\n\t.word 0x3C03A151\n\t.word 0x3463C331\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022821\n\t.word 0x00052B03\n\t.word 0x00A32823\n\t.word 0x00051840\n\t.word 0x00651821\n\t.word 0x000318C0\n\t.word 0x00651821\n\t.word 0x00032980\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x24420384\n\t.word 0x00021023\n\t.word 0x0C00FB8D\n\t.word 0xA642000A\n\t.word 0x02020018\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA642000C\n\t.word 0x0C011F3D\n\t.word 0xAE620028\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x24620FFF\n\t.L801B9890:\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C00FB8D\n\t.word 0xAE62002C\n\t.word 0x26640028\n\t.word 0x00802821\n\t.word 0x0C00FD75\n\t.word 0xAE620030\n\t.word 0x0C011F3D\n\t.word 0x26940001\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000828C3\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x8E630028\n\t.word 0x2450000F\n\t.word 0x02030018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6420010\n\t.word 0x8E62002C\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6420012\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6420014\n\t.word 0x2A820008\n\t.word 0x1440FF79\n\t.word 0x00008821\n\t.L801B993C:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000A021\n\t.word 0x02602021\n\t.word 0x26700008\n\t.word 0x02002821\n\t.word 0x00409021\n\t.word 0x3C02801F\n\t.word 0x2442CEF0\n\t.word 0xAE420000\n\t.word 0xA6400024\n\t.word 0xA6600000\n\t.word 0xA6600002\n\t.word 0x0C01049D\n\t.word 0xA6600004\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C02801F\n\t.word 0x02002821\n\t.word 0x8443E678\n\t.word 0x2442E678\n\t.word 0xAE600020\n\t.word 0xAE63001C\n\t.word 0x84420004\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE620024\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02808821\n\t.word 0x3C13801F\n\t.word 0x02C08021\n\t.L801B99F4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040003A\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E67E674\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600017\n\t.word 0xAE62E674\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806E6BB\n\t.word 0xAE000000\n\t.L801B9AAC:\n\t.word 0x96020004\n\t.word 0x96030008\n\t.word 0x96040010\n\t.word 0x96050014\n\t.word 0x24420001\n\t.word 0x00641821\n\t.word 0xA6020004\n\t.word 0x9602000A\n\t.word 0x96040012\n\t.word 0x26940001\n\t.word 0xA6030008\n\t.word 0x9603000C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA602000A\n\t.word 0xA603000C\n\t.L801B9AEC:\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFBF\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2E820001\n\t.word 0x96E3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6E3000C\n\t.L801B9B38:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C0 */

__asm__(".globl func_801B9B68\nfunc_801B9B68:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404007C\n\t.word 0x00402821\n\t.word 0x3C02801F\n\t.word 0x2442B2B0\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA20020\n\t.word 0x24020040\n\t.word 0xA4A2001C\n\t.word 0x24020080\n\t.word 0xACA00008\n\t.word 0xA4A00018\n\t.word 0xA4A0001A\n\t.word 0xA4A2001E\n\t.word 0xACA00010\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0xACA20014\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x2882000E\n\t.word 0x1440000B\n\t.word 0x2484FFF2\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8CA30020\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA30020\n\t.L801B9C94:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E674\n\t.word 0x0C06C658\n\t.word 0x24A50044\n\t.word 0x2404007C\n\t.word 0x0C02CDAE\n\t.word 0xAE02E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040019\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801B9CF4:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A4 */

void func_801B9D0C(void) {
    extern u8 D_801EE660;
    extern u16 D_801EE678;
    extern void func_801B9B68(void);
    u16 *p = func_800B2A84(&D_801EE660, &func_801B9B68);
    u16 *d = &D_801EE678;
    p[6] = 0;
    REGALLOC_BARRIER(p);
    p[9] = 0;
    p[8] = d[0];
    p[10] = d[2];
    p[14] = 0x1000;
    p[16] = 0x2000;
}

__asm__(".globl func_801B9D64\nfunc_801B9D64:\n\t.word 0x27BDFF98\n\t.word 0xAFB40058\n\t.word 0x0080A021\n\t.word 0x27A40010\n\t.word 0xAFB30054\n\t.word 0x27B30018\n\t.word 0x02602821\n\t.word 0xAFBF0064\n\t.word 0xAFB60060\n\t.word 0xAFB5005C\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x02602021\n\t.word 0x86820010\n\t.word 0x27B50038\n\t.word 0xAFA2002C\n\t.word 0x86820012\n\t.word 0x02A02821\n\t.word 0xAFA20030\n\t.word 0x86830014\n\t.word 0x24023800\n\t.word 0xAFA20038\n\t.word 0xAFA30034\n\t.word 0x86830020\n\t.word 0x24021000\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA3003C\n\t.word 0x3C02801F\n\t.word 0x2456E6B0\n\t.word 0x02C02021\n\t.word 0x02602821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x0C02CDA6\n\t.word 0x2404007C\n\t.word 0x00409021\n\t.word 0x3C02801F\n\t.word 0x24429330\n\t.word 0xAE420000\n\t.word 0x24020033\n\t.word 0xAE420020\n\t.word 0x24020040\n\t.word 0xA642001C\n\t.word 0x24020080\n\t.word 0xAE400008\n\t.word 0xA6400018\n\t.word 0xA640001A\n\t.word 0xA642001E\n\t.word 0xAE400010\n\t.word 0x8682001C\n\t.word 0x00000000\n\t.word 0xAE420014\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x28620012\n\t.word 0x14400006\n\t.word 0x2462FFEE\n\t.word 0x8E430020\n\t.word 0x00021240\n\t.word 0xAE42000C\n\t.word 0x346300C0\n\t.word 0xAE430020\n\t.L801B9E84:\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C118010\n\t.word 0x8E25A5E8\n\t.word 0x8E07E674\n\t.word 0x0C06C658\n\t.word 0x24A50044\n\t.word 0x27A40010\n\t.word 0x02602821\n\t.word 0xAE02E674\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x24023880\n\t.word 0xAFA20038\n\t.word 0x86830020\n\t.word 0x240210C0\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA3003C\n\t.word 0x02C02021\n\t.word 0x02602821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8E25A5E8\n\t.word 0x8E07E674\n\t.word 0x0C06C658\n\t.word 0x24A50044\n\t.word 0x2404007C\n\t.word 0x0C02CDAE\n\t.word 0xAE02E674\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001A\n\t.word 0x00001021\n\t.word 0x9682001C\n\t.word 0x9683001E\n\t.word 0x86850022\n\t.word 0x96840022\n\t.word 0x00431021\n\t.word 0xA682001C\n\t.word 0x00601021\n\t.word 0x96830020\n\t.word 0x2442FFFF\n\t.word 0xA682001E\n\t.word 0x00641821\n\t.word 0xA6830020\n\t.word 0x04A10002\n\t.word 0x00801821\n\t.word 0x24A50003\n\t.L801B9F74:\n\t.word 0x00051083\n\t.word 0x00621023\n\t.word 0x9684000C\n\t.word 0x3C030019\n\t.word 0xA6820022\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA684000C\n\t.L801B9F9C:\n\t.word 0x8FBF0064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

extern S_b1_18 *func_800B2A84(void *, void *);
extern u8 D_801EE660;
extern void func_801B9D64(void);
void func_801B9FC8(void) {
    S_b1_18 *v;
    v = func_800B2A84(&D_801EE660, &func_801B9D64);
    v->unk14 = -0x44C;
    v->unk1E = 0x20;
    v->unk1C = 0x20;
    v->unkC = 0;
    v->unk10 = 0;
    v->unk12 = 0;
    v->unk22 = 0x400;
    v->unk20 = 0x400;
}
; /* 0x54 */

__asm__(".globl func_801BA01C\nfunc_801BA01C:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x24040048\n\t.word 0x3C02801F\n\t.word 0xAFB7002C\n\t.word 0x2457F060\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460005D\n\t.word 0x00409021\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x28420015\n\t.word 0x10400058\n\t.word 0x3C140576\n\t.word 0x00009821\n\t.word 0x369419F1\n\t.word 0x00008821\n\t.L801BA094:\n\t.word 0x02E01821\n\t.L801BA098:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220064\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220064\n\t.L801BA0BC:\n\t.word 0x10400049\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02178021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442F448\n\t.word 0x0C011F3D\n\t.word 0xA6020008\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA603000A\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x26730001\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x2442044C\n\t.word 0x00021023\n\t.word 0xA602000C\n\t.word 0x2A620005\n\t.word 0x1440FFAD\n\t.word 0x00008821\n\t.L801BA1E4:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x02402021\n\t.word 0x26500008\n\t.word 0x02002821\n\t.word 0x0040A021\n\t.word 0x3C02801F\n\t.word 0x2442CB60\n\t.word 0xAE820000\n\t.word 0x24020008\n\t.word 0xA6820024\n\t.word 0xA6400000\n\t.word 0xA6400002\n\t.word 0x0C01049D\n\t.word 0xA6400004\n\t.word 0x3C04801F\n\t.word 0x2484E6B0\n\t.word 0x3C02801F\n\t.word 0x02002821\n\t.word 0x8443E678\n\t.word 0x2442E678\n\t.word 0xAE400020\n\t.word 0xAE43001C\n\t.word 0x84420004\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE420024\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00008821\n\t.word 0x26550038\n\t.word 0x3C16801F\n\t.word 0x02E08021\n\t.L801BA2A0:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040004F\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x96020006\n\t.word 0x8E430028\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00029823\n\t.word 0x00730018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EC7E674\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000B\n\t.word 0xAEC2E674\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806E8FB\n\t.word 0xAE000000\n\t.L801BA3DC:\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.L801BA3EC:\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFAA\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420019\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x00008821\n\t.word 0x02E01821\n\t.L801BA450:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L801BA468:\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF7\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L801BA47C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x494 */

extern s32 D_800EEC5C;
extern u8 D_800F02C0[];

s32 func_801BA4B0(u8 *arg0) {
    s32 result;
    s32 v = (rcos((*(s16 *)(arg0 + 0xC) << 10) / 14) * 140) >> 12;
    s32 offset;
    u16 x;

    offset = 2;
    *(s16 *)(D_800F02C0 + offset) = (*(u16 *)(arg0 + 0xC) & 1) ? v : -v;
    result = 0;
    if (D_800EEC5C & 0x201) return result;
    x = *(u16 *)(arg0 + 0xC) + 1;
    *(u16 *)(arg0 + 0xC) = x;
    result = (x << 16) > 0xD0000;
    return result * 2;
}

extern void func_800B2FF8(void *, u8 *);
extern u8 *D_801EE670;
s32 func_801BA574(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801EE670, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801BA5CC\nfunc_801BA5CC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801F\n\t.word 0x24A5E690\n\t.word 0x3C06801F\n\t.word 0x24C6E6B0\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C00FF09\n\t.word 0xAFB00010\n\t.word 0x8664000C\n\t.word 0x0C00FB8D\n\t.word 0x00042240\n\t.word 0x24421000\n\t.word 0x00029043\n\t.word 0x3C030030\n\t.word 0x3463587F\n\t.word 0x3C02801F\n\t.word 0x24080030\n\t.word 0x01004821\n\t.word 0x240A0080\n\t.word 0xAC430FE8\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x00404021\n\t.word 0x25080FE8\n\t.word 0xC9060000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x00404821\n\t.word 0x25290FE8\n\t.word 0xE9360000\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x00000000\n\t.word 0x30620201\n\t.word 0x10400007\n\t.word 0x30620001\n\t.word 0x14400194\n\t.word 0x00001021\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400190\n\t.word 0x00001021\n\t.L801BA6A4:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x3C05801F\n\t.word 0x3C04801F\n\t.word 0x2484D6D8\n\t.word 0x3C11801F\n\t.word 0x24A5E690\n\t.word 0x3C10800F\n\t.word 0x8E22D828\n\t.word 0x2610F2D0\n\t.word 0x00023080\n\t.word 0x00C23021\n\t.word 0x000630C0\n\t.word 0x00C23023\n\t.word 0x00063080\n\t.word 0x0C06D43C\n\t.word 0x00D03021\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x3C05801F\n\t.word 0x24A5E6E0\n\t.word 0x3C06801C\n\t.word 0x8E22D828\n\t.word 0x24C6ADC4\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CED5\n\t.word 0x00902021\n\t.L801BA724:\n\t.word 0x8672000C\n\t.word 0x00000000\n\t.word 0x2A420023\n\t.word 0x10400022\n\t.word 0x00000000\n\t.word 0x1640000E\n\t.word 0x24020005\n\t.word 0x3C02801F\n\t.word 0x8C42D828\n\t.word 0x24050001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x24020005\n\t.L801BA774:\n\t.word 0x16420006\n\t.word 0x2402000F\n\t.word 0x3C02801F\n\t.word 0x8C45E670\n\t.word 0x0C0314B4\n\t.word 0x2404021A\n\t.word 0x2402000F\n\t.L801BA790:\n\t.word 0x1642012E\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x0440014E\n\t.word 0x3C02801F\n\t.word 0x8C44E670\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x0806EB13\n\t.word 0x00000000\n\t.L801BA7BC:\n\t.word 0x2652FFDD\n\t.word 0x2A420046\n\t.word 0x1040004A\n\t.word 0x00000000\n\t.word 0x16400015\n\t.word 0x24020001\n\t.word 0x3C02801F\n\t.word 0x8C42D828\n\t.word 0x24050002\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x0C06D4DD\n\t.word 0x00000000\n\t.word 0x3C04801F\n\t.word 0x2484D154\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x24020001\n\t.L801BA824:\n\t.word 0x16420004\n\t.word 0x2402000C\n\t.word 0x0C06D57D\n\t.word 0x00000000\n\t.word 0x2402000C\n\t.L801BA838:\n\t.word 0x16420004\n\t.word 0x24020010\n\t.word 0x0C06D612\n\t.word 0x00000000\n\t.word 0x24020010\n\t.L801BA84C:\n\t.word 0x16420008\n\t.word 0x24020016\n\t.word 0x3C04801B\n\t.word 0x0C06D458\n\t.word 0x248458E4\n\t.word 0x3C04801B\n\t.word 0x0C06D458\n\t.word 0x24845DF4\n\t.word 0x24020016\n\t.L801BA870:\n\t.word 0x16420007\n\t.word 0x24020020\n\t.word 0x0C06D905\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x0C06D458\n\t.word 0x248468F4\n\t.word 0x24020020\n\t.L801BA890:\n\t.word 0x16420005\n\t.word 0x24020032\n\t.word 0x3C04801B\n\t.word 0x0C06D458\n\t.word 0x24846B24\n\t.word 0x24020032\n\t.L801BA8A8:\n\t.word 0x16420004\n\t.word 0x2402003E\n\t.word 0x0C06DC38\n\t.word 0x00000000\n\t.word 0x2402003E\n\t.L801BA8BC:\n\t.word 0x16420004\n\t.word 0x24020045\n\t.word 0x0C06DCCB\n\t.word 0x00000000\n\t.word 0x24020045\n\t.L801BA8D0:\n\t.word 0x164200DE\n\t.word 0x24040002\n\t.word 0x24050001\n\t.word 0x24060004\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x0806EB13\n\t.word 0x00000000\n\t.L801BA8F0:\n\t.word 0x2652FFBA\n\t.word 0x2A420013\n\t.word 0x10400007\n\t.word 0x24020002\n\t.word 0x164200D2\n\t.word 0x00000000\n\t.word 0x0C06DD36\n\t.word 0x00000000\n\t.word 0x0806EB13\n\t.word 0x00000000\n\t.L801BA918:\n\t.word 0x2652FFED\n\t.word 0x2A420028\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x16400008\n\t.word 0x2402000A\n\t.word 0x0C06D46F\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8C45E670\n\t.word 0x0C0314B4\n\t.word 0x2404021B\n\t.word 0x2402000A\n\t.L801BA94C:\n\t.word 0x16420008\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000DF\n\t.word 0x3C02801F\n\t.word 0x8C44E670\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.L801BA970:\n\t.word 0x164000B6\n\t.word 0x00000000\n\t.word 0x0C06DDB3\n\t.word 0x00000000\n\t.word 0x0C06DE8E\n\t.word 0x00000000\n\t.word 0x0C06DFE2\n\t.word 0x00000000\n\t.word 0x0806EB13\n\t.word 0x00000000\n\t.L801BA998:\n\t.word 0x2652FFD8\n\t.word 0x2A42003C\n\t.word 0x1040002D\n\t.word 0x00000000\n\t.word 0x1640000B\n\t.word 0x24100018\n\t.word 0x3C04801F\n\t.word 0x2484D3A8\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x3C04801C\n\t.word 0x0C06D458\n\t.word 0x24848170\n\t.word 0x0C06E189\n\t.word 0x24100018\n\t.L801BA9D8:\n\t.word 0x16500004\n\t.word 0x24020015\n\t.word 0x0C06E259\n\t.word 0x00000000\n\t.word 0x24020015\n\t.L801BA9EC:\n\t.word 0x16420003\n\t.word 0x00000000\n\t.word 0x0C06E2F0\n\t.word 0x00000000\n\t.L801BA9FC:\n\t.word 0x16500006\n\t.word 0x00000000\n\t.word 0x0C06E37F\n\t.word 0x00000000\n\t.word 0x3C04801C\n\t.word 0x0C06D458\n\t.word 0x24848E90\n\t.L801BAA18:\n\t.word 0x1640008C\n\t.word 0x3C04800F\n\t.word 0x3C02801F\n\t.word 0x8C43D824\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0x0806EB13\n\t.word 0xA4430000\n\t.L801BAA58:\n\t.word 0x2652FFC4\n\t.word 0x2A420014\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x16400078\n\t.word 0x00000000\n\t.word 0x0C06D463\n\t.word 0x00000000\n\t.word 0x0C06E59B\n\t.word 0x00000000\n\t.word 0x3C04801C\n\t.word 0x0C06D458\n\t.word 0x248496A8\n\t.word 0x0C06E743\n\t.word 0x00000000\n\t.word 0x3C04800F\n\t.word 0x3C02801F\n\t.word 0x8C43D824\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0x0806EB13\n\t.word 0xA4430000\n\t.L801BAAD0:\n\t.word 0x2652FFEC\n\t.word 0x2A42002D\n\t.word 0x10400038\n\t.word 0x00000000\n\t.word 0x1640000E\n\t.word 0x24020013\n\t.word 0x3C02801F\n\t.word 0x8C42D828\n\t.word 0x24050003\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x24020013\n\t.L801BAB1C:\n\t.word 0x16420004\n\t.word 0x24020014\n\t.word 0x0C06E7F2\n\t.word 0x00000000\n\t.word 0x24020014\n\t.L801BAB30:\n\t.word 0x16420005\n\t.word 0x24020020\n\t.word 0x3C04801C\n\t.word 0x0C06D458\n\t.word 0x2484A01C\n\t.word 0x24020020\n\t.L801BAB48:\n\t.word 0x16420007\n\t.word 0x24020012\n\t.word 0x2404000C\n\t.word 0x24050006\n\t.word 0x2406000F\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x24020012\n\t.L801BAB68:\n\t.word 0x16420010\n\t.word 0x24020011\n\t.word 0x3C04800F\n\t.word 0x3C02801F\n\t.word 0x8C43D828\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630008\n\t.word 0xA4430000\n\t.word 0x24020011\n\t.L801BABAC:\n\t.word 0x16420027\n\t.word 0x3C04801C\n\t.word 0x0806EB11\n\t.word 0x2484A4B0\n\t.L801BABBC:\n\t.word 0x2652FFD3\n\t.word 0x2A420019\n\t.word 0x10400021\n\t.word 0x00000000\n\t.word 0x1640001A\n\t.word 0x24020001\n\t.word 0x3C11801F\n\t.word 0x24050004\n\t.word 0x3C10800F\n\t.word 0x8E22D828\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x8E23D828\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFF7\n\t.word 0xA4430000\n\t.word 0x24020001\n\t.L801BAC38:\n\t.word 0x16420004\n\t.word 0x3C04801C\n\t.word 0x2484A574\n\t.L801BAC44:\n\t.word 0x0C06D458\n\t.word 0x00000000\n\t.L801BAC4C:\n\t.word 0x8663000C\n\t.word 0x24020133\n\t.word 0x14620009\n\t.word 0x3C02801F\n\t.word 0x8C42D820\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801BAC7C:\n\t.word 0x8664000C\n\t.word 0x00000000\n\t.word 0x28820132\n\t.word 0x14400006\n\t.word 0x2484FECE\n\t.word 0x00042200\n\t.word 0x24020800\n\t.word 0x00442023\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801BACA4:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842013B\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x0806EB38\n\t.word 0x24020002\n\t.L801BACDC:\n\t.word 0x00001021\n\t.L801BACE0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x734 */

#define FRAME_DATA_HALF 0x10000

typedef struct {
    u8 pad00C[0xC];
    u16 frame;
} func_801BAD00_arg0; /* 0xE */

extern u8 *D_801EE674__bad00 __asm__("D_801EE674");

s32 func_801BAD00(func_801BAD00_arg0 *arg0) {
    s32 done;

    D_801EE674__bad00 = (arg0->frame & 1) ? D_801EE670 + FRAME_DATA_HALF : D_801EE670;
    done = (func_800B2B68(&D_801EE660) == 0) * 2;
    arg0->frame++;
    return done;
}
