/**
 * @file effect_194.c
 * @brief Shot - Flame Shot
 */
#include "common.h"
#include "psxsdk/libgte.h"

#include "effect/shot_emitter.h"

s32 func_801A5190();                                  /* extern */
extern s32 D_801A70D8;
extern u8 *D_801E5758;
extern s32 D_801E5760;
extern s32 D_801E57A8;
extern s32 *D_801E73F8;
extern s32 D_801E7400;

s32 *func_801A0000(u8 *arg0) {
    D_801E73F8 = &D_801A70D8;
    D_801E5758 = arg0;
    D_801E5760 = (s32) *arg0;
    func_801A5190();
    return &D_801E57A8;
}

__asm__(".globl func_801A0044\nfunc_801A0044:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D2F0004\n\t.word 0x852E001C\n\t.word 0x852D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C00128\n\t.word 0xAD380024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B000C\n\t.word 0x24EA0024\n\t.L801A00A0:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFDF\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD43FFE4\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFE4\n\t.L801A0118:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFE4\n\t.L801A013C:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A01FC:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1823\n\t.word 0xAD230064\n\t.word 0x08068096\n\t.word 0x004E1023\n\t.L801A0220:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A0238:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1821\n\t.word 0xAD230064\n\t.word 0x004E1021\n\t.L801A0258:\n\t.word 0xAD220060\n\t.L801A025C:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A0280:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A02EC:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1823\n\t.word 0xAD230064\n\t.word 0x080680D2\n\t.word 0x004D1023\n\t.L801A0310:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A0328:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1821\n\t.word 0xAD230064\n\t.word 0x004D1021\n\t.L801A0348:\n\t.word 0xAD220060\n\t.L801A034C:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A0374:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.L801A03A8:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A03E0:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A03F8:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0410:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0428:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0440:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A045C:\n\t.word 0x24020007\n\t.word 0x1062002C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D33000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A04AC:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFE0\n\t.word 0x8D220078\n\t.word 0x00E52024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0028\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0514:\n\t.word 0x27390001\n\t.word 0x256B0014\n\t.word 0x0326102A\n\t.word 0x1440FEDF\n\t.word 0x27180014\n\t.L801A0528:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x508 */

__asm__(".globl func_801A054C\nfunc_801A054C:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00002821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D380004\n\t.word 0x852F001C\n\t.word 0x852E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C821\n\t.word 0x1A000164\n\t.word 0xAD390024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D000E\n\t.word 0x24EA002C\n\t.L801A05AC:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD43FFDC\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFDC\n\t.L801A0624:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFDC\n\t.L801A0648:\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A0730:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1023\n\t.word 0x080681E9\n\t.word 0x006F1823\n\t.L801A075C:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A077C:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L801A07A4:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801A07AC:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A07DC:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A0868:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1023\n\t.word 0x08068237\n\t.word 0x006E1823\n\t.L801A0894:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A08B4:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L801A08DC:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801A08E4:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A0918:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400072\n\t.word 0x00000000\n\t.L801A094C:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A099C:\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A09B4:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A09CC:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A09E4:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A09FC:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20024\n\t.word 0x35080040\n\t.L801A0A14:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A0A3C:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A0A58:\n\t.word 0x2402000F\n\t.word 0x1062002C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D34000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0AA8:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D220078\n\t.word 0x00E62024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0030\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0B10:\n\t.word 0x24A50001\n\t.word 0x25AD0018\n\t.word 0x00B0102A\n\t.word 0x1440FEA3\n\t.word 0x27390018\n\t.L801A0B24:\n\t.word 0xAD390024\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x600 */

__asm__(".globl func_801A0B4C\nfunc_801A0B4C:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D430024\n\t.word 0x8D580004\n\t.word 0x854E001C\n\t.word 0x854D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C00138\n\t.word 0xAD4F0024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B001C\n\t.word 0x24E9002C\n\t.L801A0BA8:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA122FFD7\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A0C20:\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A0C44:\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9122FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFC\n\t.word 0x8D42006C\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0D04:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1823\n\t.word 0xAD430064\n\t.word 0x08068358\n\t.word 0x004E1023\n\t.L801A0D28:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A0D40:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1821\n\t.word 0xAD430064\n\t.word 0x004E1021\n\t.L801A0D60:\n\t.word 0xAD420060\n\t.L801A0D64:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE4\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF0\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFC\n\t.L801A0D88:\n\t.word 0x8D430070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9122FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFD\n\t.word 0x8D420070\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0DF4:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1823\n\t.word 0xAD430064\n\t.word 0x08068394\n\t.word 0x004D1023\n\t.L801A0E18:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A0E30:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1821\n\t.word 0xAD430064\n\t.word 0x004D1021\n\t.L801A0E50:\n\t.word 0xAD420060\n\t.L801A0E54:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE5\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF1\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFD\n\t.word 0x00004021\n\t.L801A0E7C:\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.L801A0EB0:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0EE8:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0F00:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0F18:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0F30:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0F48:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A0F64:\n\t.word 0x24020007\n\t.word 0x1062003C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620039\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25E20014\n\t.word 0x24E40008\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D53000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080683FD\n\t.word 0x00000000\n\t.L801A0FDC:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L801A0FF4:\n\t.word 0x8D420074\n\t.word 0x00000000\n\t.word 0xAD22FFD8\n\t.word 0x8D420078\n\t.word 0x00E52024\n\t.word 0xAD220000\n\t.word 0x8D420030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430030\n\t.word 0x25290030\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A105C:\n\t.word 0x27390001\n\t.word 0x256B001C\n\t.word 0x0326102A\n\t.word 0x1440FECF\n\t.word 0x25EF001C\n\t.L801A1070:\n\t.word 0xAD4F0024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x548 */

#include "common.h"

s32 func_801A1094__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801A1094");
s32 func_801A1094__impl(void *a0, void *a1, s32 a2, s32 a3) {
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
        "\t.word 0x080684BB\n"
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
        "\t.word 0x08068509\n"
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
        "\t.word 0x08068596\n"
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


typedef struct { u16 g, r; s16 y, x; } func_801A16FC_Color;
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

extern s32 func_801A0044(u8 *, s32, s32, s32);
extern s32 func_801A054C(u8 *, s32, s32, s32);
extern s32 func_801A0B4C(u8 *, s32, s32, s32);
extern s32 func_801A1094(u8 *, s32, s32, s32);

s32 func_801A16FC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;
    func_801A16FC_Color col;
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
        arg3 = func_801A0044(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801A054C(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A0B4C(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801A1094(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }
    return arg3;
}

#undef UVB_SetFarColor

__asm__(".globl func_801A1994\nfunc_801A1994:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20028\n\t.word 0x00A09021\n\t.word 0xAFB40030\n\t.word 0x00C0A021\n\t.word 0xAFB00020\n\t.word 0x00008021\n\t.word 0xAFBF0034\n\t.word 0xAFB3002C\n\t.word 0xAFB10024\n\t.word 0xA7A00014\n\t.word 0xA7A00012\n\t.word 0x1A40001D\n\t.word 0xA7A00010\n\t.word 0x3C02800F\n\t.word 0x2453F2D0\n\t.word 0x00808821\n\t.L801A19D8:\n\t.word 0x92220000\n\t.word 0x26310018\n\t.word 0x27A50018\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C031B7B\n\t.word 0x00932021\n\t.word 0x26100001\n\t.word 0x97A20010\n\t.word 0x97A30018\n\t.word 0x97A4001A\n\t.word 0x97A5001C\n\t.word 0x00431021\n\t.word 0xA7A20010\n\t.word 0x97A20012\n\t.word 0x97A30014\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A20012\n\t.word 0x0212102A\n\t.word 0x1440FFE8\n\t.word 0xA7A30014\n\t.L801A1A3C:\n\t.word 0x87A40010\n\t.word 0x00000000\n\t.word 0x0092001A\n\t.word 0x16400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1A54:\n\t.word 0x2401FFFF\n\t.word 0x16410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1A6C:\n\t.word 0x00002012\n\t.word 0x87A30012\n\t.word 0x00000000\n\t.word 0x0072001A\n\t.word 0x16400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1A88:\n\t.word 0x2401FFFF\n\t.word 0x16410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1AA0:\n\t.word 0x00001812\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x0052001A\n\t.word 0x16400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1ABC:\n\t.word 0x2401FFFF\n\t.word 0x16410004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1AD4:\n\t.word 0x00001012\n\t.word 0xA7A40010\n\t.word 0xA7A30012\n\t.word 0xA7A20014\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA820003\n\t.word 0xBA820000\n\t.word 0xAA830007\n\t.word 0xBA830004\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

void func_801A1B28(void *arg0, s32 arg1, void *arg2, void *arg3) {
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

void func_801A1BE0(Input *arg0, u16 *arg1, VECTOR *arg2, SVECTOR *arg3) {
    MATRIX sp10;

    if (arg0->unk78 != 0) {
        func_801A1B28((void *)arg0->unk78, (s32)arg1, (void *)arg2, (void *)arg3);
        CompMatrix((MATRIX *)((u8 *)arg0 + 0x40), (MATRIX *)(arg0->unk78 + 0x24), &sp10);
        ApplyMatrixLV(&sp10, arg2, arg2);
        VectorNormal(arg2, arg2);
        ApplyMatrixSV(&sp10, arg3, arg3);
        arg3->vx = (u16)arg3->vx + (u16)sp10.t[0];
        arg3->vy = (u16)arg3->vy + (u16)sp10.t[1];
        arg3->vz = (u16)arg3->vz + (u16)sp10.t[2];
    }
}

typedef struct {
    u8 pad0[0xC];
    s16 frame;
    s16 limit;
    u8 pad10[8];
    s16 value;
} FrameAdvanceEnt;

extern void func_800C6DB4(s32, s32);
extern s32 D_800EEC5C;

s32 func_801A1CAC(FrameAdvanceEnt *e) {
    func_800C6DB4((e->value / e->limit) * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    return ((s16)e->frame >= e->limit) << 1;
}

s32 func_801A1D5C(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}

typedef struct { s32 a, b, c, d; } Copy4;
typedef struct { Copy4 x, y; } Copy8;

typedef struct {
    u8 pad0[4];
    u8 **list;
} Head;

void func_801A1E20(Head *arg0, Copy8 *arg1) {
    u8 *base = *arg0->list;
    u8 *src = base + 0x10;
    s32 i;

    for (i = 0; i < (s32)*(u8 *)base; i++) {
        arg1[i] = *(Copy8 *)(src + i * 0x30 + 0x10);
    }
}

void func_801A1EA8(Head *arg0, Copy8 *arg1) {
    u8 *base = *arg0->list;
    u8 *src = base + 0x10;
    s32 i;

    for (i = 0; i < (s32)*(u8 *)base; i++) {
        *(Copy8 *)(src + i * 0x30 + 0x10) = arg1[i];
    }
}

/**
 * @brief Build a shot primitive for @p arg0 and link it into the battle gfx list.
 */
void func_801A1F30(ShotEmitterArg *arg0) {
    ShotEmitterPrim *prim;
    u8 colour;

    prim = func_800B3698(0x4C);
    if (arg0->unk78 != NULL && !(arg0->unk0 & 0x200)) {
        void *unk78;

        CompMatrix(&D_800F02C8, (MATRIX *)((u8 *)arg0 + 0x40), (MATRIX *)prim);
        prim->unk38 = 0x140;
        prim->unk3A = 0xD8;
        prim->unk34 = 0;
        prim->unk36 = 0;
        unk78 = arg0->unk78;
        prim->unk24 = D_800F085C;
        prim->unk30 = D_800FA4FC;
        prim->unk3C = arg0->unk28;
        prim->unk40 = -1;
        colour = arg0->unk7;
        prim->unk4A = colour;
        prim->unk49 = colour;
        prim->unk48 = colour;
        CompMatrix((MATRIX *)prim, (MATRIX *)((u8 *)arg0->unk78 + 0x24), (MATRIX *)prim);
        func_800BD1B4(unk78, prim);
        D_800FA5F0 = func_800BB1B4(*(s32 *)((u8 *)unk78 + 4), (u8 *)prim + 0x20,
                                   (u8 *)D_800FA5E8 + 0x44, 4, D_800FA5F0);
    }
    func_800B36B8(0x4C);
}

__asm__(".globl func_801A2048\nfunc_801A2048:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20020\n\t.word 0x3C126666\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x9482000C\n\t.word 0x36526667\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00920018\n\t.word 0x3C06801F\n\t.word 0x24C69FF8\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00048C03\n\t.word 0x00112940\n\t.word 0x00B12821\n\t.word 0x00052880\n\t.word 0x00A61821\n\t.word 0x24020001\n\t.word 0x3C11801E\n\t.word 0xAC620000\n\t.word 0x8E235760\n\t.word 0x24C60004\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C068788\n\t.word 0x00A62821\n\t.word 0x8E235760\n\t.word 0x3C05801F\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C068788\n\t.word 0x24A5A298\n\t.word 0x8FA70040\n\t.word 0x00000000\n\t.word 0x84E2000C\n\t.word 0x8E235760\n\t.word 0x2451FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x8E100028\n\t.word 0x06210003\n\t.word 0xAFB00010\n\t.word 0x08068866\n\t.word 0x00008821\n\t.L801A2178:\n\t.word 0x02320018\n\t.word 0x001117C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x02228823\n\t.L801A2198:\n\t.word 0x3C02801F\n\t.word 0x8FA70040\n\t.word 0x8C44A318\n\t.word 0x84E3000C\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x14400004\n\t.word 0x24140005\n\t.word 0x00641823\n\t.word 0x24020005\n\t.word 0x0043A023\n\t.L801A21C4:\n\t.word 0x1A80003D\n\t.word 0x00009821\n\t.word 0x3C15801E\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x3C02801F\n\t.word 0x24579FF8\n\t.word 0x26FE0004\n\t.word 0x00111140\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x005E9021\n\t.word 0x00578021\n\t.L801A21F8:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1040002E\n\t.word 0x00000000\n\t.word 0x8EA35760\n\t.word 0x02402821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C440078\n\t.word 0x0C0687AA\n\t.word 0x2652FF7C\n\t.word 0x2610FF7C\n\t.word 0x3C04801E\n\t.word 0x24845724\n\t.word 0x3C07800F\n\t.word 0x8EA25760\n\t.word 0x24E7F2F8\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00131080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00671821\n\t.word 0xAC620000\n\t.word 0x8EA25760\n\t.word 0x2631FFFF\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C0687CC\n\t.word 0x00962021\n\t.word 0x06210004\n\t.word 0x00000000\n\t.word 0x27D20210\n\t.word 0x26F00210\n\t.word 0x24110004\n\t.L801A22AC:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD0\n\t.word 0x00000000\n\t.L801A22BC:\n\t.word 0x3C10800F\n\t.word 0x3C11801E\n\t.word 0x2610F2D0\n\t.word 0x8E235760\n\t.word 0x3C05801F\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C0687AA\n\t.word 0x24A5A298\n\t.word 0x8E235760\n\t.word 0x8FA70010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x3C02800F\n\t.word 0xAE070028\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x3C03801F\n\t.word 0x8FA70040\n\t.word 0x8C63A318\n\t.word 0x94E4000C\n\t.word 0x24630005\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA4E4000C\n\t.L801A2360:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34C */

__asm__(".globl func_801A2394\nfunc_801A2394:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0x8643000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0xA7A20014\n\t.word 0x3C02801E\n\t.word 0x24427418\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040008\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x24422E9C\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFE\n\t.word 0x8C83001C\n\t.word 0x00021280\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A24A4:\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0773FC\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0273FC\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9642001C\n\t.word 0x9643001E\n\t.word 0x8644001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA642001C\n\t.word 0x24840003\n\t.L801A24FC:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9644000C\n\t.word 0x3C030005\n\t.word 0xA642001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA644000C\n\t.L801A2524:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    s16 unkE;
    u8 pad10[0xC];
    u16 unk1C;
} func_801A2540_arg0;
typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
    u8 pad26[2];
    u16 unk28;
} func_801A2540_prim;

extern u8 D_801E7418[];
extern u8 D_801E031C[];
extern void *D_801E73FC;
extern void func_800C96E4(void *, s32, s32);
extern void *func_800C9E10(void *, void *, s32, void *);

s32 func_801A2540(func_801A2540_arg0 *arg0) {
    func_801A2540_prim *prim;
    void **headPtr = &D_801E73FC;

    func_800C96E4(D_801E7418 + arg0->unkE * 0x28, (s16)arg0->unk1C, -((s16)arg0->unk1C >> 3));
    prim = func_800B3698(0xB4);
    prim->unk0 = D_801E031C;
    prim->unk4 = arg0->unkC;
    prim->unk24 = 0;
    *headPtr = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, *headPtr);
    func_800B36B8(0xB4);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    arg0->unkC++;
    return (prim->unk28 >> 14) & 2;
}

__asm__(".globl func_801A2638\nfunc_801A2638:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0x8643000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0xA7A20014\n\t.word 0x3C02801E\n\t.word 0x24427418\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040008\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x24424314\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFE\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A2748:\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0773FC\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0273FC\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x8646001E\n\t.word 0x96420018\n\t.word 0x9643001A\n\t.word 0x9645001E\n\t.word 0x00602021\n\t.word 0x00431021\n\t.word 0xA6420018\n\t.word 0x00041400\n\t.word 0x00021503\n\t.word 0x9643001C\n\t.word 0x00822023\n\t.word 0xA644001A\n\t.word 0x00651821\n\t.word 0xA643001C\n\t.word 0x04C10002\n\t.word 0x00A01821\n\t.word 0x24C60003\n\t.L801A27C8:\n\t.word 0x00061083\n\t.word 0x00621023\n\t.word 0x9644000C\n\t.word 0x3C030009\n\t.word 0xA642001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA644000C\n\t.L801A27F0:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801A280C\nfunc_801A280C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1004C\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0xAFBF0054\n\t.word 0xAFB00048\n\t.word 0x8643000E\n\t.word 0x24020400\n\t.word 0xA7A20010\n\t.word 0x3C02801E\n\t.word 0x24427418\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x86020000\n\t.word 0xAFA00030\n\t.word 0xAFA2002C\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C02801E\n\t.word 0x244203F4\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0x9643000C\n\t.word 0x3C10801E\n\t.word 0xA6220024\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0773FC\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6230004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE0273FC\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00021382\n\t.word 0x08068A52\n\t.word 0x30420002\n\t.L801A2944:\n\t.word 0x00001021\n\t.L801A2948:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    s16 unkE;
    u8 pad10[8];
    u16 unk18;
    s16 unk1A;
    u16 unk1C;
} func_801A2964_arg0;
typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
} func_801A2964_prim;

extern u8 D_801EA328[];
extern u8 D_801E0468[];

s32 func_801A2964(func_801A2964_arg0 *arg0) {
    func_801A2964_prim *prim;
    void *head;
    u16 next;
    s32 result;
    u8 *base = D_801EA328 + arg0->unkE * 0xE8;

    func_800C96E4(base + (((s16)arg0->unk18 << 3) + 0x28),
                  (s16)arg0->unk1C, -((s16)arg0->unk1C >> 3));
    prim = func_800B3698(0xB4);
    prim->unk0 = D_801E0468;
    prim->unk4 = 0;
    prim->unk24 = 0;
    head = D_801E73FC;
    D_801E73FC = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, head);
    func_800B36B8(0xB4);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    arg0->unk18 = arg0->unk18 + arg0->unk1A;
    if (arg0->unk1A >= 3) {
        arg0->unk1A--;
    }
    result = ((s16)arg0->unk18 >= 0x18) * 2;
    next = arg0->unkC + 1;
    arg0->unkC = next;
    return result;
}

__asm__(".globl func_801A2A88\nfunc_801A2A88:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x3C04801F\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8663000E\n\t.word 0x2484A328\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x9663000E\n\t.word 0x00000000\n\t.word 0x30630001\n\t.word 0x10600004\n\t.word 0x0044F021\n\t.word 0x3C02801F\n\t.word 0x08068AC0\n\t.word 0x245483D8\n\t.L801A2AF8:\n\t.word 0x3C02801F\n\t.word 0x245491E8\n\t.L801A2B00:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000A821\n\t.word 0x02A08821\n\t.word 0x3C16801E\n\t.word 0x00409021\n\t.word 0x3C02801E\n\t.word 0x244200F8\n\t.word 0xAE420000\n\t.word 0xA6400024\n\t.word 0x86620016\n\t.word 0x02808021\n\t.word 0x24570001\n\t.L801A2B34:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1457002A\n\t.word 0x26040008\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x24420001\n\t.word 0xA6420004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EC773FC\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600011\n\t.word 0xAEC273FC\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068AFA\n\t.word 0xAE000000\n\t.L801A2BD0:\n\t.word 0x96030006\n\t.word 0x26B50001\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0xA6030006\n\t.L801A2BE8:\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFD0\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440004D\n\t.word 0x00000000\n\t.word 0x96620018\n\t.word 0x9664001A\n\t.word 0x8663001A\n\t.word 0x00441021\n\t.word 0x28630003\n\t.word 0xA6620018\n\t.word 0x14600003\n\t.word 0x00801021\n\t.word 0x2442FFFF\n\t.word 0xA662001A\n\t.L801A2C40:\n\t.word 0x86630018\n\t.word 0x00000000\n\t.word 0x28620018\n\t.word 0x10400033\n\t.word 0x00000000\n\t.word 0x8662001A\n\t.word 0x00608821\n\t.word 0x00621023\n\t.word 0x0222102A\n\t.word 0x1440002D\n\t.word 0x001110C0\n\t.word 0x005E9021\n\t.L801A2C70:\n\t.word 0x00001821\n\t.word 0x02802021\n\t.L801A2C78:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L801A2C9C:\n\t.word 0x1040001F\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0xAE170000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021203\n\t.word 0x246200FF\n\t.word 0x00021203\n\t.L801A2CD0:\n\t.word 0x00021200\n\t.word 0x00621023\n\t.word 0x24420300\n\t.word 0xA6020006\n\t.word 0x8A42002B\n\t.word 0x9A420028\n\t.word 0x8A43002F\n\t.word 0x9A43002C\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x86620018\n\t.word 0x8663001A\n\t.word 0x2631FFFF\n\t.word 0x00431023\n\t.word 0x0222102A\n\t.word 0x1040FFD6\n\t.word 0x2652FFF8\n\t.L801A2D1C:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x12A00002\n\t.word 0x24020002\n\t.L801A2D48:\n\t.word 0x00001021\n\t.L801A2D4C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F8 */

__asm__(".globl func_801A2D80\nfunc_801A2D80:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0x3C04801F\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C3000E\n\t.word 0x2484A328\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x97C3000E\n\t.word 0x00441021\n\t.word 0x30630001\n\t.word 0x10600004\n\t.word 0xAFA20018\n\t.word 0x3C02801F\n\t.word 0x08068B7E\n\t.word 0x245783D8\n\t.L801A2DF0:\n\t.word 0x3C02801F\n\t.word 0x245791E8\n\t.L801A2DF8:\n\t.word 0x0C02CDA6\n\t.word 0x24040050\n\t.word 0x00409821\n\t.word 0x0C02CDA6\n\t.word 0x24040044\n\t.word 0x3C032E80\n\t.word 0x34638080\n\t.word 0x00403821\n\t.word 0x24023E14\n\t.word 0xAFA00014\n\t.word 0xA4E20036\n\t.word 0x24020038\n\t.word 0xA4E2003A\n\t.word 0x24020080\n\t.word 0xA0E2003C\n\t.word 0xA0E20034\n\t.word 0x240200A0\n\t.word 0xA0E20040\n\t.word 0xA0E20038\n\t.word 0x24020040\n\t.word 0xA0E20039\n\t.word 0xA0E20035\n\t.word 0x24020060\n\t.word 0xA0E20041\n\t.word 0xA0E2003D\n\t.word 0x2402FF00\n\t.word 0xACE30030\n\t.word 0x24030100\n\t.word 0xA4E20010\n\t.word 0xA4E20012\n\t.word 0xA4E2001A\n\t.word 0xA4E20020\n\t.word 0x3C02800F\n\t.word 0xA4E30018\n\t.word 0xA4E30022\n\t.word 0xA4E00024\n\t.word 0xA4E0001C\n\t.word 0xA4E00014\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE630010\n\t.word 0xAE640014\n\t.word 0xAE650018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE63001C\n\t.word 0xAE640020\n\t.word 0xAE650024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE630028\n\t.word 0xAE64002C\n\t.word 0x26620010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x3C02801E\n\t.word 0x24505738\n\t.word 0x24EF0010\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C0BFF00\n\t.word 0x02E03021\n\t.word 0x3C02801E\n\t.word 0x8C4973FC\n\t.word 0x87C30016\n\t.word 0x24020004\n\t.word 0xACE20004\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0x24630001\n\t.word 0x25280022\n\t.word 0x24420044\n\t.word 0xAFA30010\n\t.word 0xACE20000\n\t.L801A2F64:\n\t.word 0x8CC20000\n\t.word 0x8FB80010\n\t.word 0x00000000\n\t.word 0x14580089\n\t.word 0x24C20008\n\t.word 0x84C30004\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x00031080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAD02FFE2\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400021\n\t.word 0x24630001\n\t.word 0x28620008\n\t.word 0x14400003\n\t.word 0xA4C30004\n\t.word 0x08068C0F\n\t.word 0xACC00000\n\t.L801A2FD0:\n\t.word 0x94C20008\n\t.word 0x94C40010\n\t.word 0x94C3000A\n\t.word 0x94C50012\n\t.word 0x00441021\n\t.word 0xA4C20008\n\t.word 0x94C2000C\n\t.word 0x94C40014\n\t.word 0x00651821\n\t.word 0xA4C3000A\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0xA4C2000C\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021503\n\t.word 0xA4C30010\n\t.word 0x94C30014\n\t.word 0x00822023\n\t.word 0xA4C40012\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621823\n\t.word 0xA4C30014\n\t.L801A303C:\n\t.word 0x94D80006\n\t.word 0x00000000\n\t.word 0x330CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x24E30018\n\t.word 0x24E20020\n\t.word 0xC9E00000\n\t.word 0xC9E10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C020900\n\t.word 0xAD220000\n\t.word 0x8CE20034\n\t.word 0x00000000\n\t.word 0xAD02FFEA\n\t.word 0x8CE20038\n\t.word 0x00000000\n\t.word 0xAD02FFF2\n\t.word 0x8CE2003C\n\t.word 0x00000000\n\t.word 0xAD02FFFA\n\t.word 0x8CE20040\n\t.word 0x00000000\n\t.word 0xAD020002\n\t.word 0x24E20008\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8CE20008\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400028\n\t.word 0x25240008\n\t.word 0x25230010\n\t.word 0x25220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9502FFEE\n\t.word 0x9503FFF8\n\t.word 0xA502FFFE\n\t.word 0x24E2000C\n\t.word 0xA5030000\n\t.word 0xE8530000\n\t.word 0x25080028\n\t.word 0x8CE2000C\n\t.word 0x8CE30004\n\t.word 0x012A2024\n\t.word 0x00621007\n\t.word 0x8CE30000\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D230000\n\t.word 0x8C420000\n\t.word 0x006B1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8CE3000C\n\t.word 0x8FB80014\n\t.word 0x8CE20004\n\t.word 0x27180001\n\t.word 0x00431807\n\t.word 0xAFB80014\n\t.word 0x8CE20000\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x25290028\n\t.word 0x004B1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3198:\n\t.word 0x24C60018\n\t.word 0x26E20E10\n\t.word 0x00C2102A\n\t.word 0x1440FF6F\n\t.word 0x24040044\n\t.word 0x3C02801E\n\t.word 0x0C02CDAE\n\t.word 0xAC4973FC\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000F2\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040050\n\t.word 0x00409821\n\t.word 0x97C20018\n\t.word 0x97C4001A\n\t.word 0x87C3001A\n\t.word 0x00441021\n\t.word 0x28630003\n\t.word 0xA7C20018\n\t.word 0x14600003\n\t.word 0x00801021\n\t.word 0x2442FFFF\n\t.word 0xA7C2001A\n\t.L801A320C:\n\t.word 0x87C50018\n\t.word 0x00000000\n\t.word 0x28A20018\n\t.word 0x104000D1\n\t.word 0x00000000\n\t.word 0x87C2001A\n\t.word 0x00A09021\n\t.word 0x00A21023\n\t.word 0x0242102A\n\t.word 0x144000CB\n\t.word 0x26780040\n\t.word 0x3C1651EB\n\t.word 0x36D6851F\n\t.word 0x26740030\n\t.word 0xAFB8001C\n\t.word 0x26780010\n\t.word 0xAFB80020\n\t.L801A3250:\n\t.word 0x0000A821\n\t.word 0x00001821\n\t.L801A3258:\n\t.word 0x02E02021\n\t.L801A325C:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L801A3280:\n\t.word 0x104000B0\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x8FB80010\n\t.word 0x00578821\n\t.word 0xA6200004\n\t.word 0x0C011F3D\n\t.word 0xAE380000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021203\n\t.word 0x246200FF\n\t.word 0x00021203\n\t.L801A32B8:\n\t.word 0x00021200\n\t.word 0x00621023\n\t.word 0x24420180\n\t.word 0xA6220006\n\t.word 0x8FB80018\n\t.word 0x001210C0\n\t.word 0x00581021\n\t.word 0x8843002B\n\t.word 0x98430028\n\t.word 0x8844002F\n\t.word 0x9844002C\n\t.word 0xAA23000B\n\t.word 0xBA230008\n\t.word 0xAA24000F\n\t.word 0xBA24000C\n\t.word 0x0C011F3D\n\t.word 0x26500001\n\t.word 0x00560018\n\t.word 0x96250008\n\t.word 0x00021FC3\n\t.word 0x24A5FF38\n\t.word 0x0000C010\n\t.word 0x001821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250008\n\t.word 0x00560018\n\t.word 0x9625000A\n\t.word 0x00021FC3\n\t.word 0x24A5FF38\n\t.word 0x0000C010\n\t.word 0x001821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA625000A\n\t.word 0x00560018\n\t.word 0x9625000C\n\t.word 0x00021FC3\n\t.word 0x24A5FF38\n\t.word 0x0000C010\n\t.word 0x001821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A020018\n\t.word 0x14400005\n\t.word 0xA625000C\n\t.word 0x2650FFFF\n\t.word 0x02128026\n\t.word 0x02509026\n\t.word 0x02128026\n\t.L801A33D0:\n\t.word 0x001030C0\n\t.word 0x8FB80018\n\t.word 0x001228C0\n\t.word 0x03063021\n\t.word 0x03052821\n\t.word 0x84C20028\n\t.word 0x84A30028\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE620030\n\t.word 0x84C2002A\n\t.word 0x84A3002A\n\t.word 0x02802021\n\t.word 0x00431023\n\t.word 0xAE620034\n\t.word 0x84C2002C\n\t.word 0x84A3002C\n\t.word 0x02802821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE620038\n\t.word 0x3C04801E\n\t.word 0x24845714\n\t.word 0x8FA6001C\n\t.word 0x0C031BAB\n\t.word 0x02802821\n\t.word 0x8FA50020\n\t.word 0x8FA6001C\n\t.word 0x0C031BE2\n\t.word 0x00402021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00028303\n\t.word 0x24620FFF\n\t.word 0x00028303\n\t.L801A3464:\n\t.word 0x00101300\n\t.word 0x00628023\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0xAE620030\n\t.word 0x0C011F3D\n\t.word 0xAE620034\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02802821\n\t.word 0x246207FF\n\t.L801A3498:\n\t.word 0x02803021\n\t.word 0x000212C3\n\t.word 0x000212C0\n\t.word 0x8FA40020\n\t.word 0x00621023\n\t.word 0x0C00FF61\n\t.word 0xAE620038\n\t.word 0x0C011F3D\n\t.word 0x26B50001\n\t.word 0x3C03EA0E\n\t.word 0x3463A0EB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x0000C010\n\t.word 0x03022021\n\t.word 0x00042143\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x8E630030\n\t.word 0x2450000F\n\t.word 0x02030018\n\t.word 0x0000C012\n\t.word 0x00181303\n\t.word 0xA6220010\n\t.word 0x8E620034\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x0000C012\n\t.word 0x00181303\n\t.word 0xA6220012\n\t.word 0x8E620038\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x0000C012\n\t.word 0x00181303\n\t.word 0xA6220014\n\t.word 0x2AA20004\n\t.word 0x1440FF46\n\t.word 0x00001821\n\t.L801A3544:\n\t.word 0x87C20018\n\t.word 0x87C3001A\n\t.word 0x2652FFFF\n\t.word 0x00431023\n\t.word 0x0242102A\n\t.word 0x1040FF3D\n\t.word 0x00000000\n\t.L801A3560:\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420008\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x8FB80014\n\t.word 0x00000000\n\t.word 0x13000002\n\t.word 0x24020002\n\t.L801A359C:\n\t.word 0x00001021\n\t.L801A35A0:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x854 */

__asm__(".globl func_801A35D4\nfunc_801A35D4:\n\t.word 0x27BDFF78\n\t.word 0xAFB40078\n\t.word 0x0080A021\n\t.word 0xAFBF0080\n\t.word 0xAFB5007C\n\t.word 0xAFB30074\n\t.word 0xAFB20070\n\t.word 0xAFB1006C\n\t.word 0xAFB00068\n\t.word 0x8682000E\n\t.word 0x86840018\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x3C02801E\n\t.word 0x24427418\n\t.word 0x00623021\n\t.word 0x000410C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x3C04801F\n\t.word 0x2484A328\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00448821\n\t.word 0x30630201\n\t.word 0x146000AF\n\t.word 0x00001021\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x144000A4\n\t.word 0x00000000\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x88C30007\n\t.word 0x98C30004\n\t.word 0xAA220003\n\t.word 0xBA220000\n\t.word 0xAA230007\n\t.word 0xBA230004\n\t.word 0x8A820013\n\t.word 0x9A820010\n\t.word 0x8A830017\n\t.word 0x9A830014\n\t.word 0xAA22000B\n\t.word 0xBA220008\n\t.word 0xAA23000F\n\t.word 0xBA23000C\n\t.word 0x24C40008\n\t.word 0x3C05801E\n\t.word 0x24A55714\n\t.word 0x0C00FF61\n\t.word 0x27A60010\n\t.word 0x86230008\n\t.word 0x86220000\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x02100018\n\t.word 0x8624000C\n\t.word 0x86220004\n\t.word 0x00008012\n\t.word 0x00822023\n\t.word 0x00000000\n\t.word 0x00840018\n\t.word 0x00002012\n\t.word 0x0C00FD29\n\t.word 0x02042021\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0xAA240017\n\t.word 0xBA240014\n\t.word 0x8FA30010\n\t.word 0x00028043\n\t.word 0x02030018\n\t.word 0x96220000\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA6220018\n\t.word 0x8FA20014\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x96220002\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA622001A\n\t.word 0x8FA20018\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x3C15B216\n\t.word 0x36B542C9\n\t.word 0x24120028\n\t.word 0x24040190\n\t.word 0x96220004\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x8A22000B\n\t.word 0x9A220008\n\t.word 0x8A23000F\n\t.word 0x9A23000C\n\t.word 0xAA220023\n\t.word 0xBA220020\n\t.word 0xAA230027\n\t.word 0xBA230024\n\t.word 0x0C02CDA6\n\t.word 0x00008021\n\t.word 0x24040003\n\t.word 0x26250010\n\t.word 0x00409821\n\t.word 0x0C031C4D\n\t.word 0x02603021\n\t.word 0x00101300\n\t.L801A37B8:\n\t.word 0x00550018\n\t.word 0x24040003\n\t.word 0x02602821\n\t.word 0x02323021\n\t.word 0x26520008\n\t.word 0x26100001\n\t.word 0x00004010\n\t.word 0x01023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A020018\n\t.word 0x1440FFF2\n\t.word 0x00101300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801E\n\t.word 0x263165C8\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52964\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x96820018\n\t.word 0x24120005\n\t.word 0xA6600018\n\t.word 0xA672001A\n\t.word 0x0C011F3D\n\t.word 0xA662000E\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A52A88\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083183\n\t.word 0x00C33023\n\t.word 0x00061840\n\t.word 0x00661821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x0C02CAA1\n\t.word 0xA662001C\n\t.word 0x00409821\n\t.word 0x3C10801E\n\t.word 0x02202021\n\t.word 0x8E02740C\n\t.word 0x3C05801A\n\t.word 0xA660000C\n\t.word 0x96830018\n\t.word 0x24A52D80\n\t.word 0xA6600018\n\t.word 0xA672001A\n\t.word 0xA6620016\n\t.word 0x24420001\n\t.word 0xA663000E\n\t.word 0x0C02CAA1\n\t.word 0xAE02740C\n\t.word 0x8E03740C\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x96820018\n\t.word 0xA6600018\n\t.word 0xA672001A\n\t.word 0xA6630016\n\t.word 0x24630001\n\t.word 0xA662000E\n\t.word 0xAE03740C\n\t.L801A38E8:\n\t.word 0x9683000C\n\t.word 0x3C040011\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L801A3904:\n\t.word 0x8FBF0080\n\t.word 0x8FB5007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x358 */

__asm__(".globl func_801A392C\nfunc_801A392C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x9626001C\n\t.word 0x26240010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x000634C3\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x244222CC\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x1880000C\n\t.word 0x2484FFFF\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A39BC:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0773FC\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0273FC\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x9627001E\n\t.word 0x9625000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x3C030006\n\t.word 0x0062102A\n\t.word 0x00E02021\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA625000C\n\t.word 0x00641821\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x01063023\n\t.word 0x00E63823\n\t.word 0xA627001E\n\t.L801A3A58:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_801A3A70\nfunc_801A3A70:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x244204A4\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820002\n\t.word 0x1440000B\n\t.word 0x2484FFFE\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8CA3001C\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A3B64:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0773FC\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0273FC\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400024\n\t.word 0x00001021\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x9627001A\n\t.word 0x00000000\n\t.word 0x00072400\n\t.word 0x00041403\n\t.word 0x00430018\n\t.word 0x8628001E\n\t.word 0x9626001E\n\t.word 0x00E02821\n\t.word 0x000427C3\n\t.word 0x96220018\n\t.word 0x9623001C\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA623001C\n\t.word 0x00C01821\n\t.word 0xA6220018\n\t.word 0x00004810\n\t.word 0x00091043\n\t.word 0x00441023\n\t.word 0x00E23823\n\t.word 0x05010002\n\t.word 0xA627001A\n\t.word 0x25080003\n\t.L801A3C0C:\n\t.word 0x00081083\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03000D\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801A3C34:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A3C4C\nfunc_801A3C4C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404007C\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x24424FFC\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC820020\n\t.word 0x24020080\n\t.word 0xA482001C\n\t.word 0x24020040\n\t.word 0xAC800008\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA482001E\n\t.word 0x8623000C\n\t.word 0xAC800014\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00021023\n\t.word 0xAC820010\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFF8\n\t.word 0x8C830020\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC830020\n\t.L801A3D64:\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0773FC\n\t.word 0x0C0685BF\n\t.word 0x24A50044\n\t.word 0x2404007C\n\t.word 0x0C02CDAE\n\t.word 0xAE0273FC\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400024\n\t.word 0x00001021\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x9627001A\n\t.word 0x00000000\n\t.word 0x00072400\n\t.word 0x00041403\n\t.word 0x00430018\n\t.word 0x8628001E\n\t.word 0x9626001E\n\t.word 0x00E02821\n\t.word 0x000427C3\n\t.word 0x96220018\n\t.word 0x9623001C\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA623001C\n\t.word 0x00C01821\n\t.word 0xA6220018\n\t.word 0x00004810\n\t.word 0x00091043\n\t.word 0x00441023\n\t.word 0x00E23823\n\t.word 0x05010002\n\t.word 0xA627001A\n\t.word 0x25080007\n\t.L801A3E04:\n\t.word 0x000810C3\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03000F\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801A3E2C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

__asm__(".globl func_801A3E44\nfunc_801A3E44:\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x9482000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C02801F\n\t.word 0x08068FA6\n\t.word 0x245783D8\n\t.L801A3E90:\n\t.word 0x3C02801F\n\t.word 0x245791E8\n\t.L801A3E98:\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x00409821\n\t.word 0x3C02800F\n\t.word 0x8FA80040\n\t.word 0x8C42EC5C\n\t.word 0x85030016\n\t.word 0x30420201\n\t.word 0x24630001\n\t.word 0x14400067\n\t.word 0xAFA30010\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x2842000A\n\t.word 0x10400062\n\t.word 0x00008821\n\t.word 0x0000A021\n\t.L801A3EDC:\n\t.word 0x02E01821\n\t.L801A3EE0:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220096\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220096\n\t.L801A3F04:\n\t.word 0x10400055\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x8FA80010\n\t.word 0x00578821\n\t.word 0xA6200004\n\t.word 0x0C011F3D\n\t.word 0xAE280000\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0x0C011F3D\n\t.word 0xA6220006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00029303\n\t.word 0x24620FFF\n\t.word 0x00029303\n\t.L801A3F74:\n\t.word 0x00121300\n\t.word 0x8FA80040\n\t.word 0x00629023\n\t.word 0x8502000C\n\t.word 0x89030013\n\t.word 0x99030010\n\t.word 0x89040017\n\t.word 0x99040014\n\t.word 0xAA23000B\n\t.word 0xBA230008\n\t.word 0xAA24000F\n\t.word 0xBA24000C\n\t.word 0x02402021\n\t.word 0x24420001\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028021\n\t.word 0x0C00FB59\n\t.word 0x00108100\n\t.word 0x02020018\n\t.word 0x96220008\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6220008\n\t.word 0x3C037728\n\t.word 0x34630773\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x9626000A\n\t.word 0x00021FC3\n\t.word 0x24C6FDDA\n\t.word 0x00004010\n\t.word 0x00082A43\n\t.word 0x00A32823\n\t.word 0x00051900\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00651823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C00FB8D\n\t.word 0xA626000A\n\t.word 0x02020018\n\t.word 0x26940001\n\t.word 0x9622000C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA622000C\n\t.word 0x2A820003\n\t.word 0x1440FFA1\n\t.word 0x00008821\n\t.L801A405C:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x00409021\n\t.word 0x3C02801E\n\t.word 0x244200F8\n\t.word 0xAE420000\n\t.word 0x3C02800F\n\t.word 0xA6400024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE630008\n\t.word 0xAE64000C\n\t.word 0xAE650010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE630014\n\t.word 0xAE640018\n\t.word 0xAE65001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE630020\n\t.word 0xAE640024\n\t.word 0x26620008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C08821\n\t.word 0x26750038\n\t.word 0x3C1E801E\n\t.word 0x02E08021\n\t.L801A4118:\n\t.word 0x8E020000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x14480050\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26650028\n\t.word 0x96020006\n\t.word 0x8E630028\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x0002A023\n\t.word 0x00740018\n\t.word 0x00001812\n\t.word 0x8E62002C\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00002012\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8E620038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE620038\n\t.word 0x8E62003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE62003C\n\t.word 0x8E620040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE620040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8FC773FC\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000C\n\t.word 0xAFC273FC\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806909A\n\t.word 0xAE000000\n\t.L801A4264:\n\t.word 0x26D60001\n\t.L801A4268:\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFA9\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80040\n\t.word 0x2EC20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A42B8:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A8 */

__asm__(".globl func_801A42EC\nfunc_801A42EC:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFA0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0xAFBF0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB1003C\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0xAFB00038\n\t.word 0x3C10801E\n\t.word 0x8E037400\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400003\n\t.word 0x00000000\n\t.L801A4340:\n\t.word 0x08069372\n\t.word 0x00001021\n\t.L801A4348:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x30620004\n\t.word 0x1440029B\n\t.word 0x00001021\n\t.word 0x3C02801E\n\t.word 0x8C425760\n\t.word 0x86450018\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x8E027400\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xAE027400\n\t.L801A43A0:\n\t.word 0x8643000C\n\t.word 0x2402000F\n\t.word 0x14620009\n\t.word 0x3C02801E\n\t.word 0x8C435758\n\t.word 0x24020001\n\t.word 0x3C04801E\n\t.word 0xA0620009\n\t.word 0x8C827400\n\t.word 0x2403FFFB\n\t.word 0x00431024\n\t.word 0xAC827400\n\t.L801A43D0:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400118\n\t.word 0x24050002\n\t.word 0x3C02801E\n\t.word 0x27B10018\n\t.word 0x02203021\n\t.word 0x27A70010\n\t.word 0x8C425760\n\t.word 0x8643000E\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x3C02801E\n\t.word 0x24427418\n\t.word 0x0C0686F8\n\t.word 0x02028021\n\t.word 0x3C04801E\n\t.word 0x24845714\n\t.word 0x8FA30018\n\t.word 0x02202821\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30010\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA6030000\n\t.word 0x8FA3001C\n\t.word 0x27B10028\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30012\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FA30020\n\t.word 0x02203021\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30014\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x0C031BAB\n\t.word 0xA6030004\n\t.word 0x0040B821\n\t.word 0x02E02021\n\t.word 0x26050008\n\t.word 0x0C031BE2\n\t.word 0x02203021\n\t.word 0x3C02801E\n\t.word 0x8C425758\n\t.word 0x3C101062\n\t.word 0x8C420004\n\t.word 0x36104DD3\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C068665\n\t.word 0x26460010\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x96450010\n\t.word 0x00021FC3\n\t.word 0x24A5FC18\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6450010\n\t.word 0x00500018\n\t.word 0x96440012\n\t.word 0x00021FC3\n\t.word 0x2484FC18\n\t.word 0x00004010\n\t.word 0x000829C3\n\t.word 0x00A32823\n\t.word 0x00051940\n\t.word 0x00651823\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00822021\n\t.word 0xA6440012\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x2884FE0D\n\t.word 0x14800002\n\t.word 0x2402FE0C\n\t.word 0xA6420012\n\t.L801A45B0:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x3C03801E\n\t.word 0x247165C8\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A52394\n\t.word 0x96470014\n\t.word 0x00021FC3\n\t.word 0x24E7FC18\n\t.word 0x00004010\n\t.word 0x000831C3\n\t.word 0x00C33023\n\t.word 0x00061940\n\t.word 0x00661823\n\t.word 0x00031880\n\t.word 0x00661821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00E23821\n\t.word 0x0C02CAA1\n\t.word 0xA6470014\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9642000E\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A4634:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C132AAA\n\t.word 0x3673AAAB\n\t.word 0x00530018\n\t.word 0x3C145555\n\t.word 0x36945556\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420B00\n\t.word 0x00540018\n\t.word 0x3C05801A\n\t.word 0x24A52540\n\t.word 0x02202021\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA602001E\n\t.word 0x0C02CAA1\n\t.word 0xA602001C\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9642000E\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A52638\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01023021\n\t.word 0x00063283\n\t.word 0x00C33023\n\t.word 0x000618C0\n\t.word 0x00661823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x0C02CAA1\n\t.word 0xA602001C\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9642000E\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A4728:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C03094F\n\t.word 0x34632095\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x96030018\n\t.word 0x2442003C\n\t.word 0x30630001\n\t.word 0x10600003\n\t.word 0xA602001A\n\t.word 0x00021023\n\t.word 0xA602001A\n\t.L801A4788:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0x00540018\n\t.word 0x3C05801A\n\t.word 0x24A535D4\n\t.word 0x02202021\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA602001E\n\t.word 0x0C02CAA1\n\t.word 0xA602001C\n\t.word 0x00408021\n\t.word 0x3C03801E\n\t.word 0xA600000C\n\t.word 0x9642000E\n\t.word 0x8C677410\n\t.word 0xA602000E\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A440017\n\t.word 0x9A440014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA040017\n\t.word 0xBA040014\n\t.word 0x00E02021\n\t.word 0x24E20001\n\t.word 0x04E10002\n\t.word 0xAC627410\n\t.word 0x24E40007\n\t.L801A482C:\n\t.word 0x000410C3\n\t.word 0x000210C0\n\t.word 0x00E21023\n\t.word 0xA6020018\n\t.L801A483C:\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x14620018\n\t.word 0x3C04801E\n\t.word 0x248465C8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5280C\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9642000E\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420B00\n\t.word 0xA622001C\n\t.L801A48A8:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1040003D\n\t.word 0x3C04801E\n\t.word 0x248465C8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52638\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9642000E\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A48F4:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C03094F\n\t.word 0x34632095\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x96030018\n\t.word 0x2442003C\n\t.word 0x30630001\n\t.word 0x10600003\n\t.word 0xA602001A\n\t.word 0x00021023\n\t.word 0xA602001A\n\t.L801A4954:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0x00450018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA602001E\n\t.word 0xA602001C\n\t.L801A49AC:\n\t.word 0x8643000C\n\t.word 0x24020008\n\t.word 0x14620026\n\t.word 0x3C04801E\n\t.word 0x248465C8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5392C\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431823\n\t.word 0x24621400\n\t.word 0x04410003\n\t.word 0x00021083\n\t.word 0x24621403\n\t.word 0x00021083\n\t.L801A4A48:\n\t.word 0xA602001E\n\t.word 0xA602001C\n\t.L801A4A50:\n\t.word 0x8655000C\n\t.word 0x24020009\n\t.word 0x16A200B8\n\t.word 0x3C02801E\n\t.word 0x245465C8\n\t.word 0x02802021\n\t.word 0x3C02801A\n\t.word 0x24513A70\n\t.word 0x0C02CAA1\n\t.word 0x02202821\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A4AC8:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C166666\n\t.word 0x36D66667\n\t.word 0x00560018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x96030018\n\t.word 0x2442005A\n\t.word 0x30630001\n\t.word 0x10600003\n\t.word 0xA602001A\n\t.word 0x00021023\n\t.word 0xA602001A\n\t.L801A4B20:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x3C135555\n\t.word 0x246203FF\n\t.L801A4B38:\n\t.word 0x36735556\n\t.word 0x00021283\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420B80\n\t.word 0x00530018\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA602001E\n\t.word 0x0C02CAA1\n\t.word 0xA602001C\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0xA622000E\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A4BC0:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6220018\n\t.word 0x8602001A\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00530018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00570018\n\t.word 0x00004012\n\t.word 0xA628001A\n\t.word 0x9603001C\n\t.word 0x00000000\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621823\n\t.word 0xA623001C\n\t.word 0x9602001E\n\t.word 0x00000000\n\t.word 0xA622001E\n\t.word 0x8651000C\n\t.word 0x00000000\n\t.word 0x16350044\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53C4C\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A4C8C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x0C011F3D\n\t.word 0xA600001A\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A4CB4:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24421200\n\t.word 0x00560018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00621823\n\t.word 0xA603001E\n\t.word 0xA603001C\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14510015\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53E44\n\t.word 0x3C04801E\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9642000E\n\t.word 0x8C83740C\n\t.word 0xA602000E\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A450017\n\t.word 0x9A450014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA050017\n\t.word 0xBA050014\n\t.word 0xA6030016\n\t.word 0x24630001\n\t.word 0xAC83740C\n\t.L801A4D3C:\n\t.word 0x8643000C\n\t.word 0x2402000B\n\t.word 0x1462000C\n\t.word 0x24020001\n\t.word 0x3C02801E\n\t.word 0x8C425758\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.L801A4D78:\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x24170002\n\t.word 0x24170001\n\t.L801A4D98:\n\t.word 0x3C04801E\n\t.word 0x24845624\n\t.word 0x02E02821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A4DAC:\n\t.word 0x9643000C\n\t.word 0x3C040013\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A4DC8:\n\t.word 0x8FBF0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0C */

typedef struct { u8 pad[0xC]; s16 frame; } ShotSpawnEnt_a4DF8;
typedef struct { u8 pad[0xC]; u16 unkC; u16 unkE; u8 pad10[8]; u16 unk18; } ShotSpawnPrim_a4DF8;
typedef struct {
    u8 pad0[4];
    u8 *ptr4;
    s32 unk8;
    u8 padC[4];
    u8 unk10;
} ShotSpawnInner_a4DF8;
extern u8 D_801E65C8[];
extern s32 D_801EA318;
extern s32 D_801EA31C;
extern void *func_800C2AB0(void *, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800C00D8(s32, s32);

s32 func_801A4DF8(ShotSpawnEnt_a4DF8 *e) {
    if (!(D_800EEC5C & 0x201)) {
        if (!(D_801E7400 & 4)) {
            if (e->frame == 0) {
                ShotSpawnPrim_a4DF8 *n;

                func_800C2AB0(&D_800EF2D0[D_801E5760], 2);
                n = func_800B2A84(&D_801E65C8, (s32)func_801A1D5C);
                n->unkE = 8;
                n->unkC = 0;
                n->unk18 = 0x800;
                D_801EA318 = D_801EA31C;
            }
            if (e->frame == 4) {
                ShotSpawnInner_a4DF8 *inner = (ShotSpawnInner_a4DF8 *)*(u8 **)(D_801E5758 + 4);

                func_800C00D8(inner->unk8, inner->unk10);
            }
            e->frame++;
            if ((s16)e->frame >= 12) {
                D_801E7400 |= 2;
                *(D_801E5758 + 9) = 1;
                return 2;
            }
        }
    }
    return 0;
}

__asm__(".globl func_801A4F3C\nfunc_801A4F3C:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x1440004B\n\t.word 0xAFB00010\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400034\n\t.word 0x3C11801E\n\t.word 0x3C05801F\n\t.word 0x24A583B8\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x3C06801A\n\t.word 0x8E225760\n\t.word 0x24C65518\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CED5\n\t.word 0x00902021\n\t.word 0x8E225760\n\t.word 0x24050001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x3C10801E\n\t.word 0x261065C8\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51CAC\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A52048\n\t.word 0x24030008\n\t.word 0xA443000E\n\t.word 0x24030800\n\t.word 0xA440000C\n\t.word 0x0C02CAA1\n\t.word 0xA4430018\n\t.word 0x3C04000F\n\t.word 0x3484423F\n\t.word 0x24050004\n\t.word 0x3C03801F\n\t.word 0x24639FF8\n\t.word 0x24630210\n\t.word 0xA440000C\n\t.word 0x3C02801F\n\t.word 0xAC44A318\n\t.L801A5030:\n\t.word 0xAC600000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x2463FF7C\n\t.L801A5040:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420007\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C04801E\n\t.word 0x8C837400\n\t.word 0x24020002\n\t.word 0x34630001\n\t.word 0xAC837400\n\t.word 0x3C03801E\n\t.word 0x8C645758\n\t.word 0x24030001\n\t.word 0x08069424\n\t.word 0xA0830009\n\t.L801A508C:\n\t.word 0x00001021\n\t.L801A5090:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

typedef struct {
    u8 pad0[0xC];
    s16 frame;
    s16 limit;
} ShotTickEnt;

s32 func_801A50AC(ShotTickEnt *e) {
    if ((D_800EEC5C & 0x201) || !(D_801E7400 & 1)) return 0;
    if (e->frame == 0) {
        register u8 *base asm("a0") = (u8 *)0x801E0000; // Pinned for the match.
        if (e->limit < 9) {
            (*(u8 **)(base + 0x5758))[8] = 2;
        } else {
            (*(u8 **)(base + 0x5758))[8] = 1;
        }
        (*(u8 **)(base + 0x5758))[9] = 0;
        func_801A5190();
    }
    if (D_801E5758[9] == 1) {
        e->frame = -1;
        e->limit++;
    }
    e->frame++;
    return ((e->limit < 10) ^ 1) * 2;
}

__asm__(".globl func_801A5190\nfunc_801A5190:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E025758\n\t.word 0xAFBF0014\n\t.word 0x90430008\n\t.word 0x24020001\n\t.word 0x1062004B\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x3C10801E\n\t.word 0x080694E7\n\t.word 0x00000000\n\t.L801A51CC:\n\t.word 0x24020002\n\t.word 0x10620049\n\t.word 0x3C04801E\n\t.word 0x080694E7\n\t.word 0x00000000\n\t.L801A51E0:\n\t.word 0x261057A8\n\t.word 0x02002021\n\t.word 0x3C05801E\n\t.word 0x24A55768\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55408\n\t.word 0x3C04801E\n\t.word 0x248465C8\n\t.word 0x3C05801E\n\t.word 0x24A557B8\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x3C10801E\n\t.word 0x261073E8\n\t.word 0x02002021\n\t.word 0x3C05801E\n\t.word 0x24A565D8\n\t.word 0x24060024\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54F3C\n\t.word 0x00002821\n\t.word 0x3C03801F\n\t.word 0x246483D8\n\t.word 0x3C03801F\n\t.word 0x246391E8\n\t.word 0xA440000C\n\t.word 0x3C02801E\n\t.word 0xAC407400\n\t.word 0x3C02801E\n\t.word 0xAC407404\n\t.word 0x3C02801E\n\t.word 0xAC407408\n\t.word 0x3C02801E\n\t.word 0xAC40740C\n\t.word 0x3C02801E\n\t.word 0xAC407410\n\t.word 0x3C02801F\n\t.word 0xAC40A31C\n\t.L801A52A4:\n\t.word 0xAC600000\n\t.word 0xAC800000\n\t.word 0x24840018\n\t.word 0x24A50001\n\t.word 0x28A20096\n\t.word 0x1440FFFA\n\t.word 0x24630018\n\t.word 0x0C030DC1\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x0C02EC21\n\t.word 0x248470D8\n\t.word 0x080694E7\n\t.word 0x00000000\n\t.L801A52DC:\n\t.word 0x3C04801E\n\t.word 0x248457A8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54DF8\n\t.word 0x080694E7\n\t.word 0xA440000C\n\t.L801A52F8:\n\t.word 0x248473E8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A542EC\n\t.word 0x00403021\n\t.word 0x10C00023\n\t.word 0x3C0251EB\n\t.word 0x3C05801E\n\t.word 0x8CA47408\n\t.word 0x3442851F\n\t.word 0x00820018\n\t.word 0x3C07801E\n\t.word 0x94E27404\n\t.word 0xA4C0000C\n\t.word 0x24420003\n\t.word 0xA4C20018\n\t.word 0x000417C3\n\t.word 0x00004010\n\t.word 0x00081943\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E035758\n\t.word 0x00821023\n\t.word 0xA4C2000E\n\t.word 0x8C620004\n\t.word 0x24840001\n\t.word 0xACA47408\n\t.word 0x8C420008\n\t.word 0x8CE47404\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA4C2001A\n\t.word 0x28820002\n\t.word 0x10400002\n\t.word 0x00001821\n\t.word 0x24830001\n\t.L801A5398:\n\t.word 0xACE37404\n\t.L801A539C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x220 */

extern void func_800B2FF8(void *, u8 *);
s32 func_801A53B0(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801E73F8, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

extern s32 D_801E73F8__p55b8 __asm__("D_801E73F8");
extern s32 D_801E73FC__p55b8 __asm__("D_801E73FC");
extern u8 D_801E73E8__p55b8[] __asm__("D_801E73E8");
extern u8 D_801E65C8__p55b8[] __asm__("D_801E65C8");
extern s32 D_801EA31C__p55b8 __asm__("D_801EA31C");
extern s32 D_801E7400__p55b8 __asm__("D_801E7400");
extern void func_801A53B0__p55b8(void) __asm__("func_801A53B0");
extern s32 func_800B2B68(void *);
extern void *func_800B2A84(void *, s32);

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Func_801A5408_arg;

s32 func_801A5408(Func_801A5408_arg *arg0) {
    s32 temp_s0;
    s32 temp_s2;
    s32 var_v0;
    void *child;

    D_801E73FC__p55b8 = D_801E73F8__p55b8 + ((arg0->unkC & 1) ? 0xC000 : 0);
    temp_s2 = func_800B2B68(D_801E73E8__p55b8);
    temp_s0 = func_800B2B68(D_801E65C8__p55b8);
    if (!(D_800EEC5C & 0x201)) {
        D_801EA31C__p55b8 += 1;
    }
    if ((temp_s0 == 0) && (D_801E7400__p55b8 & 2)) {
        child = func_800B2A84(&D_801E57A8, (s32)func_801A53B0__p55b8);
        *(s16 *)((u8 *)child + 0xC) = 0;
        *(s16 *)((u8 *)child + 0xE) = 0;
    }
    arg0->unkC = (u16)(arg0->unkC + 1);
    if (temp_s0 != 0) {
        goto zero;
    }
    if (temp_s2 != 0) {
        var_v0 = 0;
        goto done;
    }
    var_v0 = D_801E7400__p55b8 & 2;
    if (var_v0 != 0) {
        var_v0 = 2;
        goto done;
    }
zero:
    var_v0 = 0;
done:
    return var_v0;
}
