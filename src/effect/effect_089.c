/**
 * @file effect_089.c
 * @brief Wishing Star
 */
#include "common.h"
#include "effect/lib/emit34.h"
#include "effect/lib/count6_comp8.h"
#include "psxsdk/libgte.h"
#include "psxsdk/inline_c.h"

s32 func_801A9A00();                                  /* extern */

void func_801A0000(void) {
    func_801A9A00();
}

DEFINE_FLAT_TRI_34(func_801A0020)

DEFINE_FLAT_QUAD_34(func_801A0310)

__asm__(".globl func_801A0658\nfunc_801A0658:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014C\n\t.word 0xAD590034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A06A8:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400119\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040010A\n\t.word 0x00000000\n\t.L801A0788:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A07C0:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A07D8:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A07F0:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0808:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0820:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A083C:\n\t.word 0x24020007\n\t.word 0x106200DA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A088C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A08B0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A08D4:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A08F0:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068262\n\t.word 0xA122001C\n\t.L801A097C:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A0988:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068281\n\t.word 0xA122001D\n\t.L801A09F8:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A0A04:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080682A0\n\t.word 0xAD040004\n\t.L801A0A7C:\n\t.word 0xAD000004\n\t.L801A0A80:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080682D4\n\t.word 0xAD040004\n\t.L801A0B4C:\n\t.word 0xAD000004\n\t.L801A0B50:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x080682E8\n\t.word 0x010D1824\n\t.L801A0B78:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A0BA0:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A0BAC:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBB\n\t.word 0x27390014\n\t.L801A0BC0:\n\t.word 0xAD590034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x588 */

__asm__(".globl func_801A0BE0\nfunc_801A0BE0:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00174\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A0C30:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400130\n\t.word 0x00000000\n\t.L801A0D18:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0D68:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0D80:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0D98:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0DB0:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0DC8:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A0DE0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A0E08:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A0E24:\n\t.word 0x2402000F\n\t.word 0x106200EA\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E7\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0E74:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A0E98:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A0EBC:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A0ED8:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080683E4\n\t.word 0xA1220024\n\t.L801A0F80:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A0F90:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806840B\n\t.word 0xA1220025\n\t.L801A101C:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A102C:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806842A\n\t.word 0xAD040004\n\t.L801A10A4:\n\t.word 0xAD000004\n\t.L801A10A8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806845E\n\t.word 0xAD040004\n\t.L801A1174:\n\t.word 0xAD000004\n\t.L801A1178:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068472\n\t.word 0x010D1824\n\t.L801A11A0:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A11C8:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A11D4:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE93\n\t.word 0x27390018\n\t.L801A11E8:\n\t.word 0xAD790034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x628 */

DEFINE_GOURAUD_TRI_34(func_801A1208)

DEFINE_GOURAUD_QUAD_34(func_801A1534)

__asm__(".globl func_801A18E0\nfunc_801A18E0:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015C\n\t.word 0xAD580034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A1930:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400129\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040011A\n\t.word 0x00000000\n\t.L801A1A10:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1A48:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1A60:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1A78:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1A90:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1AA8:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1AC4:\n\t.word 0x24020007\n\t.word 0x106200EA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080686D5\n\t.word 0x00000000\n\t.L801A1B3C:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A1B54:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A1B78:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A1B9C:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A1BB8:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068714\n\t.word 0xA1220024\n\t.L801A1C44:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A1C50:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068733\n\t.word 0xA1220025\n\t.L801A1CC0:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A1CCC:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068752\n\t.word 0xAD040004\n\t.L801A1D44:\n\t.word 0xAD000004\n\t.L801A1D48:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068786\n\t.word 0xAD040004\n\t.L801A1E14:\n\t.word 0xAD000004\n\t.L801A1E18:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x0806879A\n\t.word 0x010D1824\n\t.L801A1E40:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A1E68:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A1E74:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAB\n\t.word 0x2718001C\n\t.L801A1E88:\n\t.word 0xAD580034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C8 */

#include "common.h"

s32 func_801A1EA8__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801A1EA8");
s32 func_801A1EA8__impl(void *a0, void *a1, s32 a2, s32 a3) {
    __asm__ volatile(".set noreorder\n"
        "\t.word 0x27BDFFF0\n"
        "\t.word 0x00805821\n"
        "\t.word 0xAFB00000\n"
        "\t.word 0x00A08021\n"
        "\t.word 0xAFB10004\n"
        "\t.word 0x00C08821\n"
        "\t.word 0x00002821\n"
        "\t.word 0xAFB20008\n"
        "\t.word 0x8D630034\n"
        "\t.word 0x8D790004\n"
        "\t.word 0x24620004\n"
        "\t.word 0x8C660000\n"
        "\t.word 0x00407821\n"
        "\t.word 0x18C0018E\n"
        "\t.word 0xAD6F0034\n"
        "\t.word 0x3C0E00FF\n"
        "\t.word 0x35CEFFFF\n"
        "\t.word 0x3C18FF00\n"
        "\t.word 0x246D0024\n"
        "\t.word 0x00E04821\n"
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
        "\t.word 0x2402000C\n"
        "\t.word 0xA1220003\n"
        "\t.word 0x8DE20000\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220004\n"
        "\t.word 0x8DA2FFEC\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD22000C\n"
        "\t.word 0x8DA2FFF0\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220018\n"
        "\t.word 0x8DA2FFF4\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220024\n"
        "\t.word 0x00021402\n"
        "\t.word 0xAD220030\n"
        "\t.word 0x25620044\n"
        "\t.word 0x484CF800\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAC4C0000\n"
        "\t.word 0x8D620044\n"
        "\t.word 0x3C030006\n"
        "\t.word 0x00431024\n"
        "\t.word 0x14400159\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4B400006\n"
        "\t.word 0x00004021\n"
        "\t.word 0x25620038\n"
        "\t.word 0xE8580000\n"
        "\t.word 0x8D620038\n"
        "\t.word 0x00000000\n"
        "\t.word 0x04410006\n"
        "\t.word 0x24E40008\n"
        "\t.word 0x8D62001C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420020\n"
        "\t.word 0x1040014A\n"
        "\t.word 0x00000000\n"
        "\t.word 0x24E30014\n"
        "\t.word 0x24E20020\n"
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
        "\t.word 0x95220008\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x24080001\n"
        "\t.word 0x95220014\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080002\n"
        "\t.word 0x95220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080004\n"
        "\t.word 0x9522000A\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080010\n"
        "\t.word 0x95220016\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080020\n"
        "\t.word 0x95220022\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x24E2002C\n"
        "\t.word 0x35080040\n"
        "\t.word 0xE84E0000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4B68002E\n"
        "\t.word 0x9522002C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080008\n"
        "\t.word 0x9522002E\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400003\n"
        "\t.word 0x3103000F\n"
        "\t.word 0x35080080\n"
        "\t.word 0x3103000F\n"
        "\t.word 0x2402000F\n"
        "\t.word 0x10620104\n"
        "\t.word 0x310300F0\n"
        "\t.word 0x240200F0\n"
        "\t.word 0x10620101\n"
        "\t.word 0x25620040\n"
        "\t.word 0xE8470000\n"
        "\t.word 0x8D62001C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420080\n"
        "\t.word 0x1040001A\n"
        "\t.word 0x25E30018\n"
        "\t.word 0x25E2001C\n"
        "\t.word 0xC8740000\n"
        "\t.word 0xC8550000\n"
        "\t.word 0xC9B60000\n"
        "\t.word 0xC9A60000\n"
        "\t.word 0x8D72000C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x48924000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4AF8002A\n"
        "\t.word 0x24E40010\n"
        "\t.word 0x24E3001C\n"
        "\t.word 0x24E20028\n"
        "\t.word 0xE8940000\n"
        "\t.word 0xE8750000\n"
        "\t.word 0xE8560000\n"
        "\t.word 0x24E20004\n"
        "\t.word 0xC8460000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A780010\n"
        "\t.word 0xE8560000\n"
        "\t.word 0x08068869\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8DA2FFF8\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220010\n"
        "\t.word 0x8DA2FFFC\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD22001C\n"
        "\t.word 0x8DA20000\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220028\n"
        "\t.word 0x8D62001C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420002\n"
        "\t.word 0x10400005\n"
        "\t.word 0x3C030200\n"
        "\t.word 0x8D220004\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431025\n"
        "\t.word 0xAD220004\n"
        "\t.word 0x8D62001C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420008\n"
        "\t.word 0x10400005\n"
        "\t.word 0x3C03FDFF\n"
        "\t.word 0x8D220004\n"
        "\t.word 0x3463FFFF\n"
        "\t.word 0x00431024\n"
        "\t.word 0xAD220004\n"
        "\t.word 0x8D630040\n"
        "\t.word 0x8D620018\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00621821\n"
        "\t.word 0x04610002\n"
        "\t.word 0xAD630040\n"
        "\t.word 0xAD600040\n"
        "\t.word 0x8D620040\n"
        "\t.word 0x95630022\n"
        "\t.word 0x95640020\n"
        "\t.word 0x02221007\n"
        "\t.word 0x00021080\n"
        "\t.word 0x00641825\n"
        "\t.word 0x106000AB\n"
        "\t.word 0x02026021\n"
        "\t.word 0x10800025\n"
        "\t.word 0x00000000\n"
        "\t.word 0x9124000C\n"
        "\t.word 0x95620020\n"
        "\t.word 0x91230018\n"
        "\t.word 0x00824021\n"
        "\t.word 0x00625021\n"
        "\t.word 0x91230024\n"
        "\t.word 0x91240030\n"
        "\t.word 0x00621821\n"
        "\t.word 0x00822021\n"
        "\t.word 0x010A1025\n"
        "\t.word 0x00431025\n"
        "\t.word 0x00441025\n"
        "\t.word 0x28420100\n"
        "\t.word 0x14400012\n"
        "\t.word 0x00000000\n"
        "\t.word 0x91620030\n"
        "\t.word 0x00000000\n"
        "\t.word 0x01021023\n"
        "\t.word 0xA122000C\n"
        "\t.word 0x91620030\n"
        "\t.word 0x00000000\n"
        "\t.word 0x01421023\n"
        "\t.word 0xA1220018\n"
        "\t.word 0x91620030\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00621023\n"
        "\t.word 0xA1220024\n"
        "\t.word 0x91620030\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00821023\n"
        "\t.word 0x080688B0\n"
        "\t.word 0xA1220030\n"
        "\t.word 0xA128000C\n"
        "\t.word 0xA12A0018\n"
        "\t.word 0xA1230024\n"
        "\t.word 0xA1240030\n"
        "\t.word 0x95620022\n"
        "\t.word 0x00000000\n"
        "\t.word 0x10400024\n"
        "\t.word 0x00000000\n"
        "\t.word 0x9124000D\n"
        "\t.word 0x91230019\n"
        "\t.word 0x00824021\n"
        "\t.word 0x00625021\n"
        "\t.word 0x91230025\n"
        "\t.word 0x91240031\n"
        "\t.word 0x00621821\n"
        "\t.word 0x00822021\n"
        "\t.word 0x010A1025\n"
        "\t.word 0x00431025\n"
        "\t.word 0x00441025\n"
        "\t.word 0x28420100\n"
        "\t.word 0x14400012\n"
        "\t.word 0x00000000\n"
        "\t.word 0x91620032\n"
        "\t.word 0x00000000\n"
        "\t.word 0x01021023\n"
        "\t.word 0xA122000D\n"
        "\t.word 0x91620032\n"
        "\t.word 0x00000000\n"
        "\t.word 0x01421023\n"
        "\t.word 0xA1220019\n"
        "\t.word 0x91620032\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00621023\n"
        "\t.word 0xA1220025\n"
        "\t.word 0x91620032\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00821023\n"
        "\t.word 0x080688D7\n"
        "\t.word 0xA1220031\n"
        "\t.word 0xA128000D\n"
        "\t.word 0xA12A0019\n"
        "\t.word 0xA1230025\n"
        "\t.word 0xA1240031\n"
        "\t.word 0x24E70034\n"
        "\t.word 0x00E04021\n"
        "\t.word 0x01205021\n"
        "\t.word 0x25290040\n"
        "\t.word 0x24020002\n"
        "\t.word 0xA1020003\n"
        "\t.word 0x25620024\n"
        "\t.word 0x10400016\n"
        "\t.word 0x24E7000C\n"
        "\t.word 0x3C03E200\n"
        "\t.word 0x91640026\n"
        "\t.word 0x91620024\n"
        "\t.word 0x000420C2\n"
        "\t.word 0x000423C0\n"
        "\t.word 0x000210C2\n"
        "\t.word 0x00021280\n"
        "\t.word 0x00431025\n"
        "\t.word 0x00822025\n"
        "\t.word 0x8563002A\n"
        "\t.word 0x85620028\n"
        "\t.word 0x00031823\n"
        "\t.word 0x00031880\n"
        "\t.word 0x306303E0\n"
        "\t.word 0x00832025\n"
        "\t.word 0x00021023\n"
        "\t.word 0x304200FF\n"
        "\t.word 0x000210C3\n"
        "\t.word 0x00822025\n"
        "\t.word 0x080688F6\n"
        "\t.word 0xAD040004\n"
        "\t.word 0xAD000004\n"
        "\t.word 0x8D030000\n"
        "\t.word 0x2529000C\n"
        "\t.word 0xAD000008\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x00781824\n"
        "\t.word 0x004E1024\n"
        "\t.word 0x00621825\n"
        "\t.word 0x010E1024\n"
        "\t.word 0xAD030000\n"
        "\t.word 0x00E04021\n"
        "\t.word 0x8D830000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00781824\n"
        "\t.word 0x00621825\n"
        "\t.word 0xAD830000\n"
        "\t.word 0x8D420000\n"
        "\t.word 0x006E1824\n"
        "\t.word 0x00581024\n"
        "\t.word 0x00431025\n"
        "\t.word 0xAD420000\n"
        "\t.word 0x8D830000\n"
        "\t.word 0x014E1024\n"
        "\t.word 0x00781824\n"
        "\t.word 0x00621825\n"
        "\t.word 0x24020002\n"
        "\t.word 0xAD830000\n"
        "\t.word 0xA1020003\n"
        "\t.word 0x2562002C\n"
        "\t.word 0x10400016\n"
        "\t.word 0x24E7000C\n"
        "\t.word 0x3C03E200\n"
        "\t.word 0x9164002E\n"
        "\t.word 0x9162002C\n"
        "\t.word 0x000420C2\n"
        "\t.word 0x000423C0\n"
        "\t.word 0x000210C2\n"
        "\t.word 0x00021280\n"
        "\t.word 0x00431025\n"
        "\t.word 0x00822025\n"
        "\t.word 0x85630032\n"
        "\t.word 0x85620030\n"
        "\t.word 0x00031823\n"
        "\t.word 0x00031880\n"
        "\t.word 0x306303E0\n"
        "\t.word 0x00832025\n"
        "\t.word 0x00021023\n"
        "\t.word 0x304200FF\n"
        "\t.word 0x000210C3\n"
        "\t.word 0x00822025\n"
        "\t.word 0x0806892A\n"
        "\t.word 0xAD040004\n"
        "\t.word 0xAD000004\n"
        "\t.word 0x8D030000\n"
        "\t.word 0xAD000008\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x00781824\n"
        "\t.word 0x004E1024\n"
        "\t.word 0x00621825\n"
        "\t.word 0xAD030000\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x0806893E\n"
        "\t.word 0x010E1824\n"
        "\t.word 0x25290034\n"
        "\t.word 0x8CE30000\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x00781824\n"
        "\t.word 0x004E1024\n"
        "\t.word 0x00621825\n"
        "\t.word 0xACE30000\n"
        "\t.word 0x00EE1824\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x24E70034\n"
        "\t.word 0x00581024\n"
        "\t.word 0x00431025\n"
        "\t.word 0xAD820000\n"
        "\t.word 0x24A50001\n"
        "\t.word 0x25AD0024\n"
        "\t.word 0x00A6102A\n"
        "\t.word 0x1440FE79\n"
        "\t.word 0x25EF0024\n"
        "\t.word 0xAD6F0034\n"
        "\t.word 0x00E01021\n"
        "\t.word 0x8FB20008\n"
        "\t.word 0x8FB10004\n"
        "\t.word 0x8FB00000\n"
        "\t.word 0x27BD0010\n"
        : : : "memory");
}


extern void *emit2538_0(void *, void *, s32, void *) __asm__("func_801A0020");
extern void *emit2538_1(void *, void *, s32, void *) __asm__("func_801A0310");
extern void *emit2538_2(void *, void *, s32, void *) __asm__("func_801A0658");
extern void *emit2538_3(void *, void *, s32, void *) __asm__("func_801A0BE0");
extern void *emit2538_4(void *, void *, s32, void *) __asm__("func_801A1208");
extern void *emit2538_5(void *, void *, s32, void *) __asm__("func_801A1534");
extern void *emit2538_6(void *, void *, s32, void *) __asm__("func_801A18E0");
extern void *emit2538_7(void *, void *, s32, void *) __asm__("func_801A1EA8");

EffectTri *func_801A2538(Build34 *prim, u32 *ot, s32 otShift, EffectTri *head) {
    if (!(prim->flags & 0x2000)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = emit2538_0(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = emit2538_1(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = emit2538_2(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = emit2538_3(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = emit2538_4(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = emit2538_5(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = emit2538_6(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = emit2538_7(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

void func_801A2764(s32 *arg0, s32 arg1, s32 arg2) {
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

typedef struct { s16 m[3][3]; s32 t[3]; } RotMatX;
extern s32 rsin(s32);
extern s32 rcos(s32);

void func_801A2788(s16 angle, RotMatX *m) {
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

void func_801A2804(s16 angle, RotMatX *m) {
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

void func_801A2884(s16 angle, RotMatX *m) {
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

void func_801A2900(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A2884(angles->vz, (RotMatX *)&a);
    func_801A2788(angles->vx, (RotMatX *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A2804(angles->vy, (RotMatX *)&c);
    MulMatrix0(&d, &c, out);
}

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A2990(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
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
    gte_ldir0(arg3);
    off = 0xFFFFFFFFu;
    for (n = (u32)arg0->count - 1; n != off; n--) {
        d = b[0];
        t5 = a[0];
        gte_sub_ldir1(d, t5);
        d = b[1];
        t6 = a[1];
        gte_sub_ldir2(d, t6);
        d = b[2];
        t7 = a[2];
        gte_sub_ldir3(d, t7);
        gte_gpf1();
        a += 4;
        b += 4;
        gte_stir1_add(out, d, t5);
        gte_stir2_add(out, d, t6);
        gte_stir3_add(out, d, t7);
        out += 4;
        __asm__ volatile ("" : : : "memory");
    }
}

__asm__(".globl func_801A2A94\nfunc_801A2A94:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000B6\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x104000AD\n\t.word 0x00000000\n\t.L801A2AEC:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068ADD\n\t.word 0x00000000\n\t.L801A2B38:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068AE0\n\t.word 0x00A20018\n\t.L801A2B5C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A2B6C:\n\t.word 0x08068AE4\n\t.word 0x2484000C\n\t.L801A2B74:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2B80:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2B90:\n\t.word 0x08068AEF\n\t.word 0xAE040004\n\t.L801A2B98:\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C068A64\n\t.word 0x00000000\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A2BBC:\n\t.word 0x26240010\n\t.word 0x0C068A40\n\t.word 0x27A50018\n\t.word 0x96230008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9624000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9625000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08068B23\n\t.word 0xAFA20034\n\t.L801A2C24:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A2C8C:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A2CE8:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2D10:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L801A2D38:\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A2D68:\n\t.word 0x02002021\n\t.word 0x86420024\n\t.word 0x24060002\n\t.word 0xAC800020\n\t.word 0xAC820018\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E470020\n\t.word 0x0C06894E\n\t.word 0x24A50044\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE420020\n\t.L801A2D9C:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

typedef struct { s32 unk000; s32 partsOffset; } func_801A2DB8_Model;
typedef struct { s32 unk000; s32 flags; } func_801A2DB8_Part;
typedef struct { s32 count; s32 unk004; s32 offsets[1]; } func_801A2DB8_Parts;
#define FUNC_801A2DB8_KEY0 0x1
#define FUNC_801A2DB8_VEL0 0x2
#define FUNC_801A2DB8_ACC0 0x4
#define FUNC_801A2DB8_KEY1 0x8
#define FUNC_801A2DB8_VEL1 0x10
#define FUNC_801A2DB8_ACC1 0x20
#define FUNC_801A2DB8_SCALE_KEY 0x40
#define FUNC_801A2DB8_SCALE_VEL 0x80
#define FUNC_801A2DB8_SCALE_ACC 0x100
#define FUNC_801A2DB8_KEY3 0x200
#define FUNC_801A2DB8_VEL3 0x400
#define FUNC_801A2DB8_ACC3 0x800
#define FUNC_801A2DB8_DEPTH 0x1000
#define FUNC_801A2DB8_ANIM 0x2000

void func_801A2DB8(void *modelArg, void *outArg, s32 size) {
    func_801A2DB8_Model *model;
    func_801A2DB8_Parts *parts;
    func_801A2DB8_Part *part;
    s32 *offset;
    s32 *slot;
    s32 *out;
    s32 count;
    s32 flags;
    s32 i;

    model = modelArg;
    out = outArg;
    func_801A2764(out, 0, size >> 2);
    out[0] = (s32)model;
    slot = out + 2;
    parts = (func_801A2DB8_Parts *)((u8 *)model + model->partsOffset);
    count = parts->count;
    offset = parts->offsets;
    for (i = 0; i < count; i++) {
        part = (func_801A2DB8_Part *)((u8 *)parts + *offset++);
        flags = part->flags;
        if (flags & FUNC_801A2DB8_ACC0) {
            slot += 9;
        } else if (flags & FUNC_801A2DB8_VEL0) {
            slot += 6;
        } else if (flags & FUNC_801A2DB8_KEY0) {
            slot += 3;
        }
        if (flags & FUNC_801A2DB8_ACC1) {
            slot += 9;
        } else if (flags & FUNC_801A2DB8_VEL1) {
            slot += 6;
        } else if (flags & FUNC_801A2DB8_KEY1) {
            slot += 3;
        }
        if (flags & (FUNC_801A2DB8_SCALE_KEY | FUNC_801A2DB8_SCALE_VEL |
                     FUNC_801A2DB8_SCALE_ACC)) {
            slot[2] = ONE << 16;
            slot[1] = ONE << 16;
            slot[0] = ONE << 16;
        }
        if (flags & FUNC_801A2DB8_SCALE_ACC) {
            slot += 9;
        } else if (flags & FUNC_801A2DB8_SCALE_VEL) {
            slot += 6;
        } else if (flags & FUNC_801A2DB8_SCALE_KEY) {
            slot += 3;
        }
        if (flags & FUNC_801A2DB8_ACC3) {
            slot += 6;
        } else if (flags & FUNC_801A2DB8_VEL3) {
            slot += 4;
        } else if (flags & FUNC_801A2DB8_KEY3) {
            slot += 2;
        }
        if (flags & FUNC_801A2DB8_DEPTH) {
            slot += 3;
        }
        if (flags & FUNC_801A2DB8_ANIM) {
            slot += 4;
        }
    }
}

void func_801A2F38(s32 key, s32 *table, s16 *out) {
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

void func_801A2FA0(s32 key, s32 *table, s32 *out) {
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

#ifndef EFFECT_POSE_KEY0
#define EFFECT_POSE_KEY0 0x1
#endif
#ifndef EFFECT_POSE_VEL0
#define EFFECT_POSE_VEL0 0x2
#endif
#ifndef EFFECT_POSE_ACC0
#define EFFECT_POSE_ACC0 0x4
#endif
s32 *func_801A3008(s32 flags, u8 *base, s32 **cursorPtr, s32 *slot, s32 key, s16 *out) {
    s32 *cursor = *cursorPtr;
    s32 *vel;
    s32 *acc;
    s16 *p;
    s32 v;

    if (flags & EFFECT_POSE_ACC0) {
        vel = slot + 3;
        acc = slot + 6;
        vel[0] += acc[0];
        vel[1] += acc[1];
        vel[2] += acc[2];
        goto move;
    }
    if (flags & EFFECT_POSE_VEL0) {
        vel = slot + 3;
move:
        slot[0] += vel[0];
        slot[1] += vel[1];
        slot[2] += vel[2];
        p = (s16 *)slot;
        goto emit;
    }
    if (flags & EFFECT_POSE_KEY0) {
        p = (s16 *)slot;
emit:
        v = p[1];
        out[0] = v;
        v = p[3];
        out[1] = v;
        v = p[5];
        out[2] = v;
    }
    if (flags & EFFECT_POSE_KEY0) {
        func_801A2FA0(key, (s32 *)(base + *cursor++), slot);
        v = ((s16 *)slot)[1];
        slot++;
        out[0] = v;
        v = ((s16 *)slot)[1];
        slot++;
        out[1] = v;
        v = ((s16 *)slot)[1];
        slot++;
        out[2] = v;
    } else if (flags & (EFFECT_POSE_VEL0 | EFFECT_POSE_ACC0)) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_VEL0) {
        func_801A2FA0(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    } else if (flags & EFFECT_POSE_ACC0) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_ACC0) {
        func_801A2FA0(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    }
    *cursorPtr = cursor;
    return slot;
}

typedef struct { u8 r, g, b, cd; } func_801A068C_Colour;
typedef struct {
    /* 0x00 */ s16 index;
    /* 0x02 */ s16 mesh;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ s16 pos[3];
    /* 0x0E */ u8 pad00E[2];
    /* 0x10 */ s16 rot[3];
    /* 0x16 */ u8 pad016[2];
    /* 0x18 */ s16 scale[3];
    /* 0x1E */ u8 pad01E[2];
    /* 0x20 */ func_801A068C_Colour colour;
    /* 0x24 */ s16 depth;
    /* 0x26 */ s16 weight;
    /* 0x28 */ s16 frameA;
    /* 0x2A */ s16 frameB;
} func_801A068C_Part; /* 0x2C */
typedef struct {
    /* 0x00 */ void *m;
    /* 0x04 */ u32 *colours;
    /* 0x08 */ void *unk08;
    /* 0x0C */ s32 unk00C;
    /* 0x10 */ s16 unk010;
    /* 0x12 */ u8 pad012[2];
} func_801A068C_Req; /* 0x14 */
typedef void (*func_801A068C_EffectPartFn)(s32 *, func_801A068C_Part *, func_801A068C_Req *);
#ifndef ONE
#define ONE 4096
#endif
#ifndef EFFECT_POSE_KEY3
#define EFFECT_POSE_KEY3 0x200
#endif
#ifndef EFFECT_POSE_VEL3
#define EFFECT_POSE_VEL3 0x400
#endif
#ifndef EFFECT_POSE_ACC3
#define EFFECT_POSE_ACC3 0x800
#endif
#ifndef EFFECT_POSE_DEPTH
#define EFFECT_POSE_DEPTH 0x1000
#endif
#ifndef EFFECT_POSE_ANIM
#define EFFECT_POSE_ANIM 0x2000
#endif
#ifndef EFFECT_POSE_RAMP_MAX
#define EFFECT_POSE_RAMP_MAX 0x10000000
#endif
extern s32 *func_801A3008(s32, u8 *, s32 **, s32 *, s32, s16 *);

s32 func_801A31F8(s32 *pose, func_801A068C_EffectPartFn fn, func_801A068C_Req *req) {
    func_801A068C_Part part;
    s32 *cursor;
    s32 *script;
    s32 *offsets;
    s32 *depthTab;
    u8 *entry;
    s32 *slot;
    u16 *vel;
    u16 *rgb;
    u16 frame;
    u16 *acc;
    s32 count;
    s32 frames;
    u32 flags;
    s32 depthKey;
    s32 i;
    s32 v;
    s32 *animTab;
    s32 animKey;
    s32 value;
    s32 limit;

    script = (s32 *)((u8 *)pose[0] + ((s32 *)pose[0])[1]);
    frames = script[1];
    if (pose[1] >= frames) {
        return 0;
    }
    offsets = script + 2;
    slot = pose + 2;
    count = script[0];
    for (i = 0; i < count; i++) {
        func_801A2764((s32 *)&part, 0, sizeof(part) / sizeof(s32));
        entry = (u8 *)script + *offsets++;
        part.index = i;
        part.scale[2] = ONE;
        part.scale[1] = ONE;
        part.scale[0] = ONE;
        cursor = (s32 *)entry;
        part.unk004 = *cursor++;
        part.mesh = (u8)part.unk004;
        flags = *cursor++;
        slot = func_801A3008(flags, entry, &cursor, slot, pose[1],
                                     part.pos);
        slot = func_801A3008(flags >> 3, entry, &cursor, slot, pose[1],
                                     part.rot);
        slot = func_801A3008(flags >> 6, entry, &cursor, slot, pose[1],
                                     part.scale);
        if (flags & EFFECT_POSE_ACC3) {
            vel = (u16 *)slot + 4;
            acc = (u16 *)slot + 8;
            vel[0] += acc[0];
            vel[1] += acc[1];
            vel[2] += acc[2];
            goto ramp;
        }
        if (flags & EFFECT_POSE_VEL3) {
            vel = (u16 *)slot + 4;
ramp:
            rgb = (u16 *)slot;
            v = rgb[0] + (s16)vel[0];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[0] = v;
            v = rgb[1] + (s16)vel[1];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[1] = v;
            v = rgb[2] + (s16)vel[2];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[2] = v;
            goto emit;
        }
        if (flags & EFFECT_POSE_KEY3) {
            rgb = (u16 *)slot;
emit:
            part.colour.r = rgb[0] >> 8;
            part.colour.g = rgb[1] >> 8;
            part.colour.b = rgb[2] >> 8;
            part.colour.cd = 0;
        }
        if (flags & EFFECT_POSE_KEY3) {
            func_801A2F38(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            part.colour.r = *(u16 *)slot >> 8;
            slot = (s32 *)((u16 *)slot + 1);
            part.colour.g = *(u16 *)slot >> 8;
            slot = (s32 *)((u16 *)slot + 1);
            part.colour.b = *(u16 *)slot >> 8;
            part.colour.cd = 0;
            slot++;
        } else if (flags & (EFFECT_POSE_VEL3 | EFFECT_POSE_ACC3)) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_VEL3) {
            func_801A2F38(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        } else if (flags & EFFECT_POSE_ACC3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_ACC3) {
            func_801A2F38(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        }
        if (flags & EFFECT_POSE_DEPTH) {
            slot[1] += slot[2];
            slot[0] += slot[1];
            if (slot[0] < 0) {
                slot[0] = 0;
            } else {
                limit = EFFECT_POSE_RAMP_MAX;
                if (slot[0] > limit) {
                    slot[0] = limit;
                }
            }
            depthTab = (s32 *)(entry + *cursor++);
            depthKey = *depthTab;
            while (depthKey < pose[1]) {
                if (depthKey == -1) {
                    goto noDepthKey;
                }
                depthTab += 4;
                depthKey = *depthTab;
            }
            if (depthKey == pose[1]) {
                depthTab++;
                value = *depthTab++;
                *slot++ = value;
                part.depth = value >> 16;
                *slot++ = *depthTab;
                *slot++ = depthTab[1];
            } else {
noDepthKey:
                value = ((s16 *)slot)[1];
                part.depth = value;
                slot += 3;
            }
        }
        if (flags & EFFECT_POSE_ANIM) {
            slot[2] += slot[3];
            slot[1] += slot[2];
            if (slot[1] < 0) {
                slot[1] = 0;
            } else {
                limit = EFFECT_POSE_RAMP_MAX;
                if (slot[1] > limit) {
                    slot[1] = limit;
                }
            }
            animTab = (s32 *)(entry + *cursor++);
            animKey = *animTab;
            while (animKey < pose[1]) {
                if (animKey == -1) {
                    goto noAnimKey;
                }
                animTab += 5;
                animKey = *animTab;
            }
            if (animKey == pose[1]) {
                animTab++;
                frame = *(u16 *)animTab;
                *(u16 *)slot = frame;
                part.frameA = frame;
                slot = (s32 *)((u16 *)slot + 1);
                animTab = (s32 *)((u16 *)animTab + 1);
                frame = *(u16 *)animTab;
                *(u16 *)slot = frame;
                part.frameB = frame;
                slot = (s32 *)((u16 *)slot + 1);
                animTab = (s32 *)((u16 *)animTab + 1);
                value = *animTab++;
                *slot++ = value;
                part.weight = value >> 16;
                *slot++ = *animTab;
                *slot++ = animTab[1];
            } else {
noAnimKey:
                part.frameA = *(u16 *)slot;
                slot = (s32 *)((u16 *)slot + 1);
                part.frameB = *(u16 *)slot;
                slot = (s32 *)((u16 *)slot + 1);
                value = ((s16 *)slot)[1];
                part.weight = value;
                slot += 3;
            }
        }
        fn(pose, &part, req);
    }
    pose[1]++;
    return frames - pose[1];
}

void func_801A37B4(u8 *arg0) {
    extern u8 * D_801C8410;
    u8 *p;

    D_801C8410 = arg0;
    arg0[0] = 0;
    D_801C8410[1] = 0;
    p = D_801C8410;
    p[4] = 0;
    p[3] = 0;
    D_801C8410[2] = 1;
}

extern u8 *D_801C8410;

extern void func_800BB084__r9(u8 *) __asm__("func_800BB084");
extern void func_800C49A8__r9(s32, u8 *) __asm__("func_800C49A8");

void func_801A37EC(void) {
    s16 temp_a0;
    s32 temp_off;
    u8 *temp_s0;

    temp_off = *(u8 *)(D_801C8410 + 4) * 8 + 8;
    temp_s0 = D_801C8410 + temp_off;
    temp_a0 = *(s16 *)(temp_s0 + 0);
    if (temp_a0 < 3) {
        func_800BB084__r9((u8 *)(s32)*(s32 *)(temp_s0 + 4));
        *(u8 *)(D_801C8410 + 1) = *(u8 *)(temp_s0 + 0);
    } else if (temp_a0 < 5) {
        *(u8 *)(D_801C8410 + 2) = 0;
        func_800C49A8__r9(*(s32 *)(temp_s0 + 4), D_801C8410 + 2);
        *(u8 *)(D_801C8410 + 1) = *(u8 *)(temp_s0 + 0) - 3;
    } else {
        *(u8 *)(D_801C8410 + 1) = 0;
    }
    *(u8 *)(D_801C8410 + 4) = *(u8 *)(D_801C8410 + 4) + 1;
    *(u8 *)(D_801C8410 + 0) = 0;
}

extern u8 * D_801C8410;
void func_801A38BC(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p = D_801C8410;
    s32 idx = p[3];
    p[3] = idx + 1;
    p += (idx * 8) + 8;
    *(s16 *)p = arg2;
    *(s16 *)(p + 2) = arg0;
    *(s32 *)(p + 4) = arg1;
}

typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801A37EC(void);

void func_801A38F4(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801C8410[0] == 0) {
        if (D_801C8410[4] < D_801C8410[3]) {
            i1 = D_801C8410[1];
            e = (TElem *)((u8 *)(D_801C8410 + 8) + D_801C8410[4] * 8);
            if (i1 != 0) {
                D_801C8410[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801A37EC);
            D_801C8410[0] = 1U;
            return;
        }
        i0 = D_801C8410[1];
        if (i0 != 0) {
            D_801C8410[1] = i0 - 1;
        }
    }
}


typedef struct { u8 unk0, unk1, unk2, unk3, unk4; } func_801A4550_State;
extern func_801A4550_State *D_801C8410__801A39A0 __asm__("D_801C8410");
extern void func_801A38F4__801A39A0(void) __asm__("func_801A38F4");
s32 func_801A39A0(void) {
    func_801A4550_State *p = D_801C8410__801A39A0;
    if ((p->unk3 != p->unk4) || (p->unk0 != 0) || (p->unk2 == 0) || (p->unk1 != 0)) {
        func_801A38F4__801A39A0();
        return 1;
    }
    p->unk4 = 0;
    p->unk3 = 0;
    {
        func_801A4550_State *volatile *pp = &D_801C8410__801A39A0;
        (*pp)->unk2 = 1;
    }
    return 0;
}

s32 func_801A3A28(s32 arg0) {
    s32 var_s0;

    var_s0 = 0;
    if (arg0 < D_801C8410[4] && D_801C8410[2] != 0 && D_801C8410[1] == 0) {
        var_s0 = 1;
    } else if (arg0 + 1 < D_801C8410[4]) {
        var_s0 = 1;
    }
    if (var_s0 == 0) {
        func_801A38F4();
    }
    return var_s0;
}

s32 func_801A3ABC(s32 arg0) {
    s32 var_s0;

    var_s0 = 0;
    if (arg0 < D_801C8410[4] && D_801C8410[2] != 0 && D_801C8410[1] == 0) {
        var_s0 = 1;
    } else if (arg0 + 1 < D_801C8410[4]) {
        var_s0 = 1;
    }
    if (var_s0 == 0) {
        func_801A38F4();
    }
    return var_s0;
}

DEFINE_COUNT6_COMP8_A(func_801A3B50)




void func_801A3BCC(s32 arg0, s16 arg1) {
    func_800BCF6C(arg0 + 0x60, arg0 + 0x6C, arg1);
}

void func_801A3BFC(s32 arg0) {
    s32 s1 = arg0 + 0x60;
    s32 s2 = arg0 + 0x6C;

    if (func_800BCA3C(s1, s2) == 1) {
        func_800BCF6C(s1, s2, *(u8 *)(arg0 + 0x6C));
    }
}

typedef struct {
    u8 pad00[0x24];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s32 unk3C;
    s32 unk40;
    s16 unk44;
    u8 pad46[2];
    s32 unk48;
} func_801A3C5C_Prim;

typedef struct {
    u8 pad00[0x28];
    s32 unk28;
    u8 pad2C[0x14];
    MATRIX mtx;
    u8 pad60[0x1C];
    volatile s32 unk7C;
} func_801A3C5C_Arg;

typedef struct {
    u8 pad00[4];
    s32 unk04;
} func_801A3C5C_Slot;

typedef struct {
    u8 pad[0x44];
    s32 ot[1];
} func_801A3C5C_Gfx;

extern MATRIX D_800F02C8;
extern func_801A3C5C_Gfx *volatile D_800FA5E8__801A3C5C __asm__("D_800FA5E8");
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern s32 func_800BB1B4(s32, void *, void *, s32, s32);
extern void func_800BC420(void *);
extern s32 func_800BD1B4(void *, void *);

s32 func_801A3C5C(func_801A3C5C_Arg *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_801A3C5C_Slot *slot;
    func_801A3C5C_Prim *prim;
    s32 var;
    func_801A3C5C_Prim *new_var;

    prim = func_800B3698(0x4C);
    slot = (func_801A3C5C_Slot *)((u8 *)arg0 + 0x60);
    CompMatrix(&D_800F02C8, &arg0->mtx, (MATRIX *)prim);
    func_800BD1B4((void *)slot, (void *)prim);
    prim->unk38 = 0x140;
    prim->unk24 = arg1;
    prim->unk34 = 0;
    prim->unk36 = 0;
    prim->unk3A = 0xD8;
    new_var = prim;
    new_var->unk3C = arg0->unk28;
    new_var->unk48 = 0;
    prim->unk44 = 0;
    var = arg0->unk7C;
    prim->unk40 = var;
    new_var->unk30 = arg3;
    arg2 = func_800BB1B4(slot->unk04, (u8 *)new_var + 0x20, D_800FA5E8__801A3C5C->ot, 4, arg2);
    do { } while (0); // needed to keep the original instruction scheduling
    func_800BC420((void *)slot);
    func_800B36B8(0x4C);
    return arg2;
}

extern u8 D_800EF2D0[];
extern s32 D_801C8594[];
void func_801A3D54(void) {
    s32 i = 0;
    s32 *dst = D_801C8594;
    u8 *p = (u8 *)D_800EF2D0;
    while (i < 7) {
        *dst = *(u16 *)p;
        p += 0x9C;
        i++;
        dst++;
    }
}

void func_801A3D8C(void) {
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

void func_801A3DCC(void) {

    s32 var_a2;
    u16 *var_a0;
    u16 *var_a1;
    u16 temp_v1;
    u8 *base;
    u8 *base2;

    base = ((u8 *)D_800EF2D0);
    base2 = ((u8 *)D_801C8594);
    var_a2 = 3;
    var_a0 = (u16 *)(base + 0x1D4);
    var_a1 = (u16 *)(base2 + 0xC);
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = (temp_v1 & 0xFFFB) | (*var_a1 & 4);
        }
        var_a0 += 0x4E;
        var_a2 += 1;
        var_a1 += 2;
    } while (var_a2 < 7);
}

void func_801A3E2C(void) {
    extern u8 D_800EF2D0[];
    s32 var_a1;
    u16 *var_a0;
    u16 temp_v1;

    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 3);
}

void func_801A3E68(void) {
    s32 i = 0;
    u16 *a = (u16 *)D_800EF2D0;
    u16 *b = (u16 *)D_801C8594;
    do {
        u16 t = *a;
        if (t & 2) {
            t &= ~4;
            t |= *b & 4;
            *a = t;
        }
        a += 0x4E;
        i++;
        b += 2;
    } while (i < 3);
}

extern u8 D_800EF74C[];

#define FUNC_801A3EC0_FLAG_UNK02 2
#define FUNC_801A3EC0_FLAG_UNK04 4

typedef struct {
    u32 word;
    u8 pad[0x28];
} func_801A3EC0_Entry;

typedef struct {
    u16 flags;
    u8 pad[0x9A];
} func_801A3EC0_Slot;

void func_801A3EC0(void) {
    // Pinned so the two loop counters keep the original register assignment.
    register u32 *p asm("$16");
    register s32 i asm("$17");
    u8 *base;
    func_801A3EC0_Entry *entry;
    u8 *base2;
    u8 *base3;
    func_801A3EC0_Slot *slot;
    s32 *flag;

    i = 0;
    base = D_800EF74C;
    p = (u32 *)(base - 0x14);
    entry = (func_801A3EC0_Entry *)base;
    // A structured loop hoists the matrix address into a saved register.
loop:
    func_800BD1B4(entry, &D_800F02C8);
    if ((*p >> 8) & 1) {
        *p |= 0x200;
    }
    p += 11;
    entry++;
    i++;
    if (i < 4) {
        goto loop;
    }
    i = 3;
    base2 = D_800EF2D0;
    slot = (func_801A3EC0_Slot *)(base2 + 0x1D4);
    base3 = (u8 *)D_801C8594;
    flag = (s32 *)(base3 + 0xC);
loop2:
    {
        u16 v = slot->flags;

        if (v & FUNC_801A3EC0_FLAG_UNK02) {
            slot->flags = (v & ~FUNC_801A3EC0_FLAG_UNK04) | (*flag & FUNC_801A3EC0_FLAG_UNK04);
        }
    }
    slot++;
    flag++;
    i++;
    if (i < 7) {
        goto loop2;
    }
}

__asm__(".globl func_801A3F9C\nfunc_801A3F9C:\n\t.word 0x27BDFFC0\n\t.word 0xAFA40040\n\t.word 0x2404004C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x0000A021\n\t.word 0x3C1E8010\n\t.word 0x3C03800F\n\t.word 0x2477F738\n\t.word 0x02E09021\n\t.word 0x3C03801D\n\t.word 0x247385B0\n\t.word 0x26F60004\n\t.word 0x0280A821\n\t.word 0x00408821\n\t.word 0x24020140\n\t.word 0xA6220038\n\t.word 0x240200D8\n\t.word 0xA622003A\n\t.word 0x3C02800F\n\t.word 0x3C038010\n\t.word 0x8C44085C\n\t.word 0x8C63A4FC\n\t.word 0x2402FFFF\n\t.word 0xA6200034\n\t.word 0xA6200036\n\t.word 0xAE220040\n\t.word 0xAE240024\n\t.word 0xAE230030\n\t.L801A4034:\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0x30420001\n\t.word 0x1040001E\n\t.word 0x26F00014\n\t.word 0x02B08021\n\t.word 0x0C02F108\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x3C05800F\n\t.word 0x0C02F46D\n\t.word 0x24A502C8\n\t.word 0x8A42002B\n\t.word 0x9A420028\n\t.word 0x00000000\n\t.word 0xAA22003F\n\t.word 0xBA22003C\n\t.word 0x02C02021\n\t.word 0x96420002\n\t.word 0x26250020\n\t.word 0xA6220044\n\t.word 0x8E660000\n\t.word 0x8FC2A5F0\n\t.word 0x8FA80040\n\t.word 0x00063080\n\t.word 0xAFA20010\n\t.word 0x8E670004\n\t.word 0x0C02EC6D\n\t.word 0x01063021\n\t.word 0xAFC2A5F0\n\t.word 0x8E420000\n\t.word 0x2403FDFF\n\t.word 0x00431024\n\t.word 0xAE420000\n\t.L801A40C0:\n\t.word 0x2652002C\n\t.word 0x26730008\n\t.word 0x26D6002C\n\t.word 0x26940001\n\t.word 0x2A820004\n\t.word 0x1440FFD7\n\t.word 0x26B5002C\n\t.word 0x24140003\n\t.word 0x3C138010\n\t.word 0x26360020\n\t.word 0x8FA80040\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x245201D4\n\t.word 0x25150044\n\t.L801A40FC:\n\t.word 0x96430000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x1040003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26450040\n\t.word 0x02203021\n\t.word 0x34620004\n\t.word 0x0C00FF09\n\t.word 0xA6420000\n\t.word 0x02402021\n\t.word 0x24060010\n\t.word 0x8FA80040\n\t.word 0x8E67A5F0\n\t.word 0x0C02F018\n\t.word 0x25054040\n\t.word 0x26500060\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C02F46D\n\t.word 0xAE62A5F0\n\t.word 0x24020140\n\t.word 0xA6220038\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA6200034\n\t.word 0xA6200036\n\t.word 0xA622003A\n\t.word 0xAE230024\n\t.word 0x8E420028\n\t.word 0x02C02821\n\t.word 0xAE200048\n\t.word 0xAE22003C\n\t.word 0x8E42007C\n\t.word 0x8E63A5F0\n\t.word 0x02A03021\n\t.word 0xAE220040\n\t.word 0xAFA30010\n\t.word 0x8E040004\n\t.word 0x0C02EC6D\n\t.word 0x24070004\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE62A5F0\n\t.word 0x8E500078\n\t.word 0x00000000\n\t.word 0x1200000F\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAE220040\n\t.word 0x02C02821\n\t.word 0x8E62A5F0\n\t.word 0x02A03021\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C02EC6D\n\t.word 0x24070004\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE62A5F0\n\t.L801A41FC:\n\t.word 0x26940001\n\t.word 0x2A820007\n\t.word 0x1440FFBD\n\t.word 0x2652009C\n\t.word 0x0C02CDAE\n\t.word 0x2404004C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2AC */

__asm__(".globl func_801A4248\nfunc_801A4248:\n\t.word 0x27BDFEF0\n\t.word 0xAFB60100\n\t.word 0x0080B021\n\t.word 0x24051122\n\t.word 0xAFB70104\n\t.word 0x26D74484\n\t.word 0xAFBF0108\n\t.word 0xAFB500FC\n\t.word 0xAFB400F8\n\t.word 0xAFB300F4\n\t.word 0xAFB200F0\n\t.word 0xAFB100EC\n\t.word 0x0C01244F\n\t.word 0xAFB000E8\n\t.word 0x0C012513\n\t.word 0x27A40018\n\t.word 0x87A20020\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00001821\n\t.word 0x24030140\n\t.L801A429C:\n\t.word 0x3C1100FF\n\t.word 0x3631FFFF\n\t.word 0x3C138010\n\t.word 0x8E70A5F0\n\t.word 0x93A5002F\n\t.word 0x93A6002E\n\t.word 0x97A7002C\n\t.word 0x24020100\n\t.word 0xA7A200DE\n\t.word 0xA7A200DC\n\t.word 0x27A200D8\n\t.word 0xA7A30020\n\t.word 0xA7A000DA\n\t.word 0xA7A000D8\n\t.word 0xAFA20010\n\t.word 0x02002021\n\t.word 0x2602000C\n\t.word 0x0C0126C9\n\t.word 0xAE62A5F0\n\t.word 0x27B40078\n\t.word 0x02802021\n\t.word 0x24070140\n\t.word 0x3C12FF00\n\t.word 0x8E75A5F0\n\t.word 0x8E030000\n\t.word 0x8EC20004\n\t.word 0x00721824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAE030000\n\t.word 0x26A30040\n\t.word 0x8EC20004\n\t.word 0x02118024\n\t.word 0xAE63A5F0\n\t.word 0x00521024\n\t.word 0x00501025\n\t.word 0xAEC20004\n\t.word 0x87A50020\n\t.word 0x87A60022\n\t.word 0x241000D8\n\t.word 0x0C0121F9\n\t.word 0xAFB00010\n\t.word 0x02A02021\n\t.word 0x97A2002C\n\t.word 0x93A3002F\n\t.word 0x02802821\n\t.word 0xA3A0008E\n\t.word 0xA3A00090\n\t.word 0xA3A00093\n\t.word 0xA3A00092\n\t.word 0xA3A00091\n\t.word 0xA7A2008C\n\t.word 0x0C0126DE\n\t.word 0xA3A3008F\n\t.word 0x02C02021\n\t.word 0x8EA30000\n\t.word 0x8EC20004\n\t.word 0x00721824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8EC20004\n\t.word 0x02B11824\n\t.word 0x00521024\n\t.word 0x00431025\n\t.word 0x0C068FE7\n\t.word 0xAEC20004\n\t.word 0x02802021\n\t.word 0x24050180\n\t.word 0x24060100\n\t.word 0x8E75A5F0\n\t.word 0x24070140\n\t.word 0xAFB00010\n\t.word 0x26A20040\n\t.word 0x0C0121F9\n\t.word 0xAE62A5F0\n\t.word 0x02A02021\n\t.word 0x02802821\n\t.word 0x97A3002C\n\t.word 0x93A6002E\n\t.word 0x93A7002F\n\t.word 0x24020001\n\t.word 0xA3A20090\n\t.word 0xA3A00093\n\t.word 0xA3A00092\n\t.word 0xA3A00091\n\t.word 0xA7A3008C\n\t.word 0xA3A6008E\n\t.word 0x0C0126DE\n\t.word 0xA3A7008F\n\t.word 0x8EA30000\n\t.word 0x8EC24484\n\t.word 0x00721824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8EC24484\n\t.word 0x02B11824\n\t.word 0x00521024\n\t.word 0x00431025\n\t.word 0xAEC24484\n\t.word 0x3C028010\n\t.word 0x8C44A5E8\n\t.word 0x8EC30000\n\t.word 0x8C824478\n\t.word 0x00721824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAEC30000\n\t.word 0x8C824478\n\t.word 0x02F18824\n\t.word 0x00521024\n\t.word 0x00511025\n\t.word 0xAC824478\n\t.word 0x8FBF0108\n\t.word 0x8FB70104\n\t.word 0x8FB60100\n\t.word 0x8FB500FC\n\t.word 0x8FB400F8\n\t.word 0x8FB300F4\n\t.word 0x8FB200F0\n\t.word 0x8FB100EC\n\t.word 0x8FB000E8\n\t.word 0x27BD0110\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A4494(s32 arg0, s32 arg1, s16 *out) {
    s32 c = rcos(arg0);
    s32 s = rsin(arg0);

    out[1] = -s;
    out[0] = (rsin(arg1) * c) >> 12;
    out[2] = (-rcos(arg1) * c) >> 12;
}

void func_801A451C(u8 *arg0, SVECTOR *arg1, SVECTOR *arg2) {
    MATRIX sp10;
    u8 *s0;

    s0 = *(u8 **)(*(u8 **)(arg0 + 0x64)) + 0x10;
    func_800BC420(arg0 + 0x60);
    s0 += *(s16 *)((u8 *)arg1 + 6) * 0x30;
    CompMatrix((MATRIX *)(arg0 + 0x40), (MATRIX *)(s0 + 0x10), &sp10);
    gte_SetRotMatrix(&sp10);
    gte_SetTransMatrix(&sp10);
    gte_ldv0(arg1);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stsv(arg2);
}

#include "psxsdk/inline_c.h"

extern s16 D_800F02A0;
extern SVECTOR D_800E3D70;
extern SVECTOR D_800E3D78;

void func_801A4608__clone(s16 *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) __asm__("func_801A4608");
void func_801A4608__clone(s16 *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    // Registers mirror the original division and GTE pipeline schedule.
    register s32 count asm("$9") = arg5;
    register s32 scale asm("$8") = arg4;
    register s32 denom asm("$2") = count - 1;
    register s32 dp asm("$3");
    register SVECTOR *out asm("$10");
    s32 value;

    dp = (scale << 12) / denom;
    arg3 = arg3 - arg2;
    value = arg3 * scale / denom + arg2;
    count = dp;
    D_800F02A0 = value;
    gte_lddp(0x1000 - count);
    gte_ldsv((SVECTOR *)arg0);
    gte_gpf1();
    gte_lddp(count);
    gte_ldsv((SVECTOR *)arg1);
    gte_gpl1();
    out = &D_800E3D78;
    gte_stsv(out);

    gte_lddp(0x1000 - count);
    gte_ldsv((SVECTOR *)(arg0 + 3));
    gte_gpf1();
    gte_lddp(count);
    gte_ldsv((SVECTOR *)(arg1 + 3));
    gte_gpl1();
    out = &D_800E3D70;
    gte_stsv(out);
}

void func_801A4748(s16 *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 v = (arg3 - arg2) * arg4;
    register SVECTOR *out asm("$9");
    s16 *dst = &D_800F02A0;
    s32 inv;

    if (v < 0) {
        v += 0xFFF;
    }
    *dst = (v >> 12) + arg2;
    inv = ONE - arg4;

    gte_lddp(inv);
    gte_ldsv((SVECTOR *)arg0);
    gte_gpf1();
    gte_lddp(arg4);
    gte_ldsv((SVECTOR *)arg1);
    gte_gpl1();
    out = &D_800E3D78;
    gte_stsv(out);

    gte_lddp(inv);
    gte_ldsv((SVECTOR *)(arg0 + 3));
    gte_gpf1();
    gte_lddp(arg4);
    gte_ldsv((SVECTOR *)(arg1 + 3));
    gte_gpl1();
    out = &D_800E3D70;
    gte_stsv(out);
}

__asm__(".globl func_801A486C\nfunc_801A486C:\n\t.word 0x27BDFF90\n\t.word 0xAFB00058\n\t.word 0x00808021\n\t.word 0x00052400\n\t.word 0x00042403\n\t.word 0x27A50010\n\t.word 0xAFB40068\n\t.word 0x00C0A021\n\t.word 0xAFBF006C\n\t.word 0xAFB30064\n\t.word 0xAFB20060\n\t.word 0x0C068A01\n\t.word 0xAFB1005C\n\t.word 0x12000009\n\t.word 0x00102400\n\t.word 0x00042403\n\t.word 0x27B00030\n\t.word 0x0C0689E2\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x0C00FEC5\n\t.word 0x00A03021\n\t.L801A48C8:\n\t.word 0x3C13800E\n\t.word 0x26703D70\n\t.word 0x3C12800E\n\t.word 0x26513D78\n\t.word 0x86020002\n\t.word 0x86240002\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0x00540018\n\t.word 0x86433D78\n\t.word 0x86623D70\n\t.word 0x00005012\n\t.word 0x00431023\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x86230004\n\t.word 0x86020004\n\t.word 0x00004012\n\t.word 0x00431023\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x96230002\n\t.word 0x000A1303\n\t.word 0x00621821\n\t.word 0x00031400\n\t.word 0x00003812\n\t.word 0x00021403\n\t.word 0x00441023\n\t.word 0x00540018\n\t.word 0x27A50050\n\t.word 0x00A03021\n\t.word 0x27A40010\n\t.word 0xA6030002\n\t.word 0x00081303\n\t.word 0xA7A20050\n\t.word 0x00071303\n\t.word 0xA7A20054\n\t.word 0x00005012\n\t.word 0x000A1303\n\t.word 0x0C010135\n\t.word 0xA7A20052\n\t.word 0x96423D78\n\t.word 0x97A30050\n\t.word 0x97A40052\n\t.word 0x97A50054\n\t.word 0x00431021\n\t.word 0xA6623D70\n\t.word 0x96220002\n\t.word 0x96230004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020002\n\t.word 0xA6030004\n\t.word 0x8FBF006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x154 */

__asm__(".globl func_801A49C0\nfunc_801A49C0:\n\t.word 0x3C02801D\n\t.word 0x8C428294\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x000280C2\n\t.word 0x2610FFFF\n\t.word 0x2402FFFF\n\t.word 0x1202000A\n\t.word 0x3C11801D\n\t.word 0x00409021\n\t.L801A4A04:\n\t.word 0x8E2485D0\n\t.word 0x0C02FF87\n\t.word 0x2610FFFF\n\t.word 0x8E2285D0\n\t.word 0x00000000\n\t.word 0x24420018\n\t.word 0x1612FFF9\n\t.word 0xAE2285D0\n\t.L801A4A24:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

u8 *func_801A4A40(s32 x, s32 y, s32 z, s32 scale, u8 *prim) {
    typedef struct {
        u8 pad[0x20];
        u8 *unk20;
    } GfxStub;
    extern GfxStub *D_800FA5E8;
    GfxStub *gfx;
    s8 x8 = (s8)((x * scale) >> 12);
    s8 y8 = (s8)((y * scale) >> 12);
    s8 z8 = (s8)((z * scale) >> 12);

    *(u16 *)(prim + 0x14) = 0x140;
    *(u16 *)(prim + 0x0C) = 0x140;
    *(u16 *)(prim + 0x16) = 0xD8;
    *(u16 *)(prim + 0x12) = 0xD8;
    prim[3] = 5;
    prim[7] = 0x2A;
    *(u16 *)(prim + 0x08) = 0;
    *(u16 *)(prim + 0x10) = 0;
    *(u16 *)(prim + 0x0E) = 0;
    *(u16 *)(prim + 0x0A) = 0;
    prim[4] = x8;
    prim[5] = y8;
    prim[6] = z8;
    gfx = D_800FA5E8;
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) | ((u32)gfx->unk20 & 0xFFFFFF);
    gfx->unk20 = (u8 *)(((u32)gfx->unk20 & 0xFF000000) | ((u32)prim & 0xFFFFFF));
    return prim + 0x18;
}

extern s32 D_800FA5F0;
s32 func_801A4AFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 new_var;

    if (arg0 < arg4) {
        return D_800FA5F0 = (s32)func_801A4A40(arg1, arg2, arg3, ((s32)((arg0 + 1) << 0xC)) / arg4, (u8 *)D_800FA5F0);
    } else if (arg0 >= (arg5 + arg4)) {
        new_var = (arg5 + arg4) - 1;
        return D_800FA5F0 = (s32)func_801A4A40(arg1, arg2, arg3, 0x1000 - (((arg0 - new_var) << 0xC) / arg6), (u8 *)D_800FA5F0);
    } else {
        return D_800FA5F0 = (s32)func_801A4A40(arg1, arg2, arg3, 0x1000, (u8 *)D_800FA5F0);
    }
}

extern s32 D_801C82A4;
extern s32 D_801C840C;

void func_801A4BCC(void) {
    s32 var_v1;
    s8 *var_v0;

    var_v1 = 0x80;
    var_v0 = D_801C840C + 0x4240;
    do {
        *var_v0 = 0;
        var_v1 -= 1;
        var_v0 += 0x30;
    } while (var_v1 != 0);
    D_801C82A4 = D_801C840C + 0x4240;
}

__asm__(".globl func_801A4C04\nfunc_801A4C04:\n\t.word 0x27BDFFB8\n\t.word 0x2404004C\n\t.word 0x24070080\n\t.word 0x3C0800FF\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0x3C03801D\n\t.word 0xAFB60038\n\t.word 0x8C7682FC\n\t.word 0x3508FFFF\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0xAFA70010\n\t.word 0xAFA80018\n\t.word 0x24420044\n\t.word 0x0C02CDA6\n\t.word 0xAFA20014\n\t.word 0x00002021\n\t.word 0x00409021\n\t.word 0x0C068A01\n\t.word 0x26450020\n\t.word 0x3C02801D\n\t.word 0x8C42840C\n\t.word 0x26D50004\n\t.word 0x245E4240\n\t.word 0x24544242\n\t.L801A4C88:\n\t.word 0x93C20000\n\t.word 0x00000000\n\t.word 0x104000E4\n\t.word 0x3C02801D\n\t.word 0x244283BC\n\t.word 0x27C40010\n\t.word 0x9290FFFF\n\t.word 0x26450020\n\t.word 0x00108100\n\t.word 0x02028021\n\t.word 0x8E110000\n\t.word 0x96820002\n\t.word 0x8E230000\n\t.word 0x02403021\n\t.word 0xA6420020\n\t.word 0x96820004\n\t.word 0x26370008\n\t.word 0xA6420028\n\t.word 0x96820006\n\t.word 0x02238821\n\t.word 0x0C00FEC5\n\t.word 0xA6420030\n\t.word 0x8E820022\n\t.word 0x26330010\n\t.word 0xAE420014\n\t.word 0x8E820026\n\t.word 0x3C09800F\n\t.word 0xAE420018\n\t.word 0x8E82002A\n\t.word 0x252902C8\n\t.word 0xAE42001C\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x964C0000\n\t.word 0x964D0006\n\t.word 0x964E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x26420002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26420004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C07800F\n\t.word 0x24E702C8\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26420014\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x92080004\n\t.word 0x92090005\n\t.word 0x92070006\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x00077100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x96640004\n\t.word 0x96630006\n\t.word 0x96620008\n\t.word 0x00042080\n\t.word 0x02E42021\n\t.word 0x00031880\n\t.word 0x02E31821\n\t.word 0x00021080\n\t.word 0x02E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA2A2FFFF\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAEA20000\n\t.word 0x8E62000C\n\t.word 0x00000000\n\t.word 0xAEA20008\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0xAEA20010\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0xAEA20018\n\t.word 0x00021403\n\t.word 0xAEA20020\n\t.word 0x26420040\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400037\n\t.word 0x26C40008\n\t.word 0x26C30010\n\t.word 0x26C20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9662000A\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x02E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26C20020\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26420044\n\t.word 0xE8470000\n\t.word 0xCAA60000\n\t.word 0x86820000\n\t.word 0x00000000\n\t.word 0xAE420048\n\t.word 0x48824000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xEAB60000\n\t.word 0x3C09FF00\n\t.word 0x26B50028\n\t.word 0x8E420044\n\t.word 0x8FA80014\n\t.word 0x8EC30000\n\t.word 0x8FA70018\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x8C420000\n\t.word 0x00691824\n\t.word 0x00471024\n\t.word 0x00621825\n\t.word 0xAEC30000\n\t.word 0x8E430044\n\t.word 0x02C72024\n\t.word 0x00031883\n\t.word 0x00031880\n\t.word 0x00681821\n\t.word 0x8C620000\n\t.word 0x26D60028\n\t.word 0x00491024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A5024:\n\t.word 0x26940030\n\t.word 0x8FA80010\n\t.word 0x27DE0030\n\t.word 0x2508FFFF\n\t.word 0x1500FF14\n\t.word 0xAFA80010\n\t.word 0x0C02CDAE\n\t.word 0x2404004C\n\t.word 0x3C02801D\n\t.word 0xAC5682FC\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x47C */

__asm__(".globl func_801A5080\nfunc_801A5080:\n\t.word 0x3C02801D\n\t.word 0x8C4482A4\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x3C02801D\n\t.L801A509C:\n\t.word 0x3C02801D\n\t.word 0x8C45840C\n\t.word 0x00000000\n\t.word 0x24A25A10\n\t.word 0x0082102B\n\t.word 0x14400003\n\t.word 0x3C03801D\n\t.word 0x08069431\n\t.word 0x24A24240\n\t.L801A50C0:\n\t.word 0x24820030\n\t.L801A50C4:\n\t.word 0xAC6282A4\n\t.word 0x0806943E\n\t.word 0x00801021\n\t.L801A50D0:\n\t.word 0x8C42840C\n\t.word 0x24030080\n\t.word 0x24444240\n\t.L801A50DC:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x1040FFED\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x24840030\n\t.word 0x00001021\n\t.L801A50F8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A5100\nfunc_801A5100:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x24130080\n\t.word 0x3C02801D\n\t.word 0xAFB40020\n\t.word 0x245483BC\n\t.word 0xAFB20018\n\t.word 0x3C126666\n\t.word 0x3C02801D\n\t.word 0x8C42840C\n\t.word 0x36526667\n\t.word 0xAFBF0024\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x24514240\n\t.word 0x2450424E\n\t.L801A5140:\n\t.word 0x92230000\n\t.word 0x00000000\n\t.word 0x1060006D\n\t.word 0x2463FFFF\n\t.word 0x9202FFF3\n\t.word 0xA2230000\n\t.word 0x306300FF\n\t.word 0x00021100\n\t.word 0x14600029\n\t.word 0x00542021\n\t.word 0x90820007\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x0C06966F\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x1080005E\n\t.word 0x00000000\n\t.word 0x96020016\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x9602001A\n\t.word 0x00000000\n\t.word 0xA4820006\n\t.word 0x9603001E\n\t.word 0x24020800\n\t.word 0xA4820012\n\t.word 0x24020010\n\t.word 0xA482000A\n\t.word 0x3C02801C\n\t.word 0x24429628\n\t.word 0xAC820000\n\t.word 0xA4830008\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x000215C3\n\t.word 0xA482000C\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x000215C3\n\t.word 0xA482000E\n\t.word 0x96020010\n\t.word 0xAC800014\n\t.word 0x00021400\n\t.word 0x000215C3\n\t.word 0x080694C0\n\t.word 0xA4820010\n\t.L801A5208:\n\t.word 0x9602FFF4\n\t.word 0x94830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602FFF4\n\t.word 0x9602FFF6\n\t.word 0x9483000A\n\t.word 0x96060004\n\t.word 0x00431021\n\t.word 0xA602FFF6\n\t.word 0x9602FFF8\n\t.word 0x9483000C\n\t.word 0x00063400\n\t.word 0x00431021\n\t.word 0xA602FFF8\n\t.word 0x00061403\n\t.word 0x00520018\n\t.word 0x9605000A\n\t.word 0x8603FFFC\n\t.word 0x8E020016\n\t.word 0x9487000E\n\t.word 0x00431021\n\t.word 0x8603FFFE\n\t.word 0xAE020016\n\t.word 0x8E02001A\n\t.word 0x00052C00\n\t.word 0x00431021\n\t.word 0x00005010\n\t.word 0xAE02001A\n\t.word 0x00051403\n\t.word 0x00520018\n\t.word 0x000637C3\n\t.word 0x86040000\n\t.word 0x00052FC3\n\t.word 0x9603FFFA\n\t.word 0x8E02001E\n\t.word 0x00671821\n\t.word 0xA603FFFA\n\t.word 0x00441021\n\t.word 0x96040010\n\t.word 0x000A1943\n\t.word 0xAE02001E\n\t.word 0x00004010\n\t.word 0x00042400\n\t.word 0x00041403\n\t.word 0x00520018\n\t.word 0x00661823\n\t.word 0x9602FFFC\n\t.word 0x000427C3\n\t.word 0x00431023\n\t.word 0x00081943\n\t.word 0xA602FFFC\n\t.word 0x9602FFFE\n\t.word 0x00651823\n\t.word 0x00431023\n\t.word 0xA602FFFE\n\t.word 0x96020000\n\t.word 0x00003810\n\t.word 0x00071943\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0xA6020000\n\t.L801A5300:\n\t.word 0x26100030\n\t.word 0x2673FFFF\n\t.word 0x1660FF8D\n\t.word 0x26310030\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

extern u8 *D_801C82A0;
void func_801A5334(void) {
    u8 *p = (u8 *)(D_801C840C + 0x1240);
    s32 i;
    for (i = 0x200; i != 0; i--, p += 0x18) {
        *(u16 *)(p + 0xA) = 0;
    }
    D_801C82A0 = (u8 *)(D_801C840C + 0x1240);
}

__asm__(".globl func_801A536C\nfunc_801A536C:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D160030\n\t.word 0x8D18002C\n\t.word 0x1AC00107\n\t.word 0x0000C821\n\t.word 0x25150084\n\t.word 0x250B0064\n\t.word 0x25140066\n\t.word 0x25130068\n\t.word 0x25120078\n\t.word 0x00061080\n\t.word 0x00455021\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C10FF00\n\t.word 0x27060005\n\t.L801A53CC:\n\t.word 0x24021000\n\t.word 0xA5000072\n\t.word 0xA5000070\n\t.word 0xA500006E\n\t.word 0xA500006A\n\t.word 0xA5000068\n\t.word 0xA5000066\n\t.word 0xA5020074\n\t.word 0x84D10009\n\t.word 0x94C2000B\n\t.word 0xA500006A\n\t.word 0xA5000066\n\t.word 0xA5020064\n\t.word 0x94C2000D\n\t.word 0x00000000\n\t.word 0xA502006C\n\t.word 0x93050000\n\t.word 0x90CFFFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000F18C0\n\t.word 0xA5020054\n\t.word 0xA5020044\n\t.word 0x00031023\n\t.word 0xA504005C\n\t.word 0xA504004C\n\t.word 0xA502004E\n\t.word 0xA5020046\n\t.word 0xA503005E\n\t.word 0xA5030056\n\t.word 0x84C20003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAD020078\n\t.word 0x84C20005\n\t.word 0xAD000080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAD02007C\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8EAC0008\n\t.word 0x8EAD000C\n\t.word 0x8EAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x956C0000\n\t.word 0x956D0006\n\t.word 0x956E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA0E20003\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20004\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20005\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20006\n\t.word 0x90C2FFFE\n\t.word 0x00000000\n\t.word 0xA0E20007\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA56C0000\n\t.word 0xA56D0006\n\t.word 0xA56E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x8CC2FFFF\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0xA0E2001C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x8EAC0014\n\t.word 0x8EAD0018\n\t.word 0x48CC2800\n\t.word 0x8EAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x964D0004\n\t.word 0x964C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0xA0E20015\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D6C0014\n\t.word 0x8D6D0018\n\t.word 0x48CC2800\n\t.word 0x8D6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x25040044\n\t.word 0x2503004C\n\t.word 0x25020054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0x00451821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x25020040\n\t.word 0x240300FF\n\t.L801A5678:\n\t.word 0xA0E30024\n\t.word 0xA0E30014\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400042\n\t.word 0x322201FF\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0xA4E20016\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x004F1821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x240300FF\n\t.L801A56F0:\n\t.word 0xA0E30025\n\t.word 0xA0E3001D\n\t.word 0xE84E0000\n\t.word 0x95020024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x1040001A\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x24E40028\n\t.word 0x24020001\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8CE30028\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30028\n\t.word 0x8D420000\n\t.word 0x00892024\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAD420000\n\t.word 0x8CE30000\n\t.word 0x00491024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x8D420000\n\t.word 0x080695E6\n\t.word 0x24E70030\n\t.L801A5774:\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x8D420000\n\t.word 0x24E70028\n\t.L801A5798:\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A57A4:\n\t.word 0x27390001\n\t.word 0x24C60014\n\t.word 0x0336102A\n\t.word 0x1440FF06\n\t.word 0x27180014\n\t.L801A57B8:\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x478 */

__asm__(".globl func_801A57E4\nfunc_801A57E4:\n\t.word 0x27BDFFD8\n\t.word 0x240400B4\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24130200\n\t.word 0x3C14801D\n\t.word 0x3C03801D\n\t.word 0x8C63840C\n\t.word 0x00408021\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x24721240\n\t.word 0x2471124A\n\t.L801A5834:\n\t.word 0x86220000\n\t.word 0x00000000\n\t.word 0x10400050\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26420004\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020098\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26030084\n\t.word 0x24020005\n\t.L801A58C0:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6020094\n\t.word 0xA602008C\n\t.word 0xA6020084\n\t.word 0x8E450000\n\t.word 0x00000000\n\t.word 0xAE050000\n\t.word 0x86240000\n\t.word 0x84A30008\n\t.word 0x2484FFFF\n\t.word 0x0083001A\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x00621823\n\t.word 0x00031840\n\t.word 0x00A31821\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00A22821\n\t.word 0xAE05002C\n\t.word 0x8CA50000\n\t.word 0x00000000\n\t.word 0x04A10008\n\t.word 0xAE050030\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00A21024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A5954:\n\t.word 0x02002021\n\t.word 0x3C028010\n\t.word 0x24060002\n\t.word 0x8E03002C\n\t.word 0x8C45A5E8\n\t.word 0x8E8782FC\n\t.word 0x24630004\n\t.word 0x24A50044\n\t.word 0x0C0694DB\n\t.word 0xAE03002C\n\t.word 0xAE8282FC\n\t.L801A5980:\n\t.word 0x26310018\n\t.word 0x2673FFFF\n\t.word 0x1660FFAA\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

__asm__(".globl func_801A59BC\nfunc_801A59BC:\n\t.word 0x3C02801D\n\t.word 0x8C4482A0\n\t.word 0x00000000\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x3C02801D\n\t.L801A59D8:\n\t.word 0x3C02801D\n\t.word 0x8C45840C\n\t.word 0x00000000\n\t.word 0x24A24228\n\t.word 0x0082102B\n\t.word 0x14400003\n\t.word 0x3C03801D\n\t.word 0x08069680\n\t.word 0x24A21240\n\t.L801A59FC:\n\t.word 0x24820018\n\t.L801A5A00:\n\t.word 0xAC6282A0\n\t.word 0x0806968D\n\t.word 0x00801021\n\t.L801A5A0C:\n\t.word 0x8C42840C\n\t.word 0x24030200\n\t.word 0x24441240\n\t.L801A5A18:\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0x1040FFED\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x24840018\n\t.word 0x00001021\n\t.L801A5A34:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_801A5A3C(void) {
    u8 *base;
    s32 i;
    u8 *p;

    base = (u8 *)(D_801C840C + 0x1248 + 0x200 * 0x18);
    for (i = 0x200; i != 0; i--) {
        p = (u8 *)(base - i * 0x18);
        if (*(s16 *)(p + 2) != 0) {
            *(u16 *)(p + 2) = *(u16 *)(p + 2) - 1;
            *(u16 *)(p - 4) = *(u16 *)(p - 4) + *(u16 *)(p + 4);
            *(u16 *)(p - 2) = *(u16 *)(p - 2) + *(u16 *)(p + 6);
            *(u16 *)(p + 0) = *(u16 *)(p + 0) + *(u16 *)(p + 8);
            *(u16 *)(p + 4) = *(u16 *)(p + 4) + ((s32)(*(u8 *)(p + 0xC) << 24) >> 22);
            *(u16 *)(p + 6) = *(u16 *)(p + 6) + ((s32)(*(u8 *)(p + 0xD) << 24) >> 22);
            *(u16 *)(p + 0) = *(u16 *)(p + 0) + ((s32)(*(u8 *)(p + 0xE) << 24) >> 22);
        }
    }
}

__asm__(".globl func_801A5AEC\nfunc_801A5AEC:\n\t.word 0x3C02801D\n\t.word 0x8C42840C\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x8FB5004C\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00E09821\n\t.word 0xAFA40038\n\t.word 0x24040064\n\t.word 0xAFB7002C\n\t.word 0x0000B821\n\t.word 0xAFBE0030\n\t.word 0x3C1E00FF\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB00010\n\t.word 0x0C02CDA6\n\t.word 0x24567C04\n\t.word 0x3C10800F\n\t.word 0x0040A021\n\t.word 0x8E0302C8\n\t.word 0x261002C8\n\t.word 0xAE830000\n\t.word 0x8E020004\n\t.word 0x37DEFFFF\n\t.word 0xAE820004\n\t.word 0x8E020008\n\t.word 0x02802021\n\t.word 0xAE820008\n\t.word 0x8E02000C\n\t.word 0x26850014\n\t.word 0xAE82000C\n\t.word 0x96020010\n\t.word 0x00A03021\n\t.word 0xAE910014\n\t.word 0xAE920018\n\t.word 0xAE93001C\n\t.word 0x0C00FF61\n\t.word 0xA6820010\n\t.word 0x3C13FF00\n\t.word 0x8E820014\n\t.word 0x8E030014\n\t.word 0x26910040\n\t.word 0x00431021\n\t.word 0xAE820014\n\t.word 0x8E820018\n\t.word 0x8E030018\n\t.word 0x3C04801D\n\t.word 0x00431021\n\t.word 0xAE820018\n\t.word 0x8E82001C\n\t.word 0x8E03001C\n\t.word 0x2492833C\n\t.word 0x00431021\n\t.word 0xAE82001C\n\t.L801A5BDC:\n\t.word 0x8644000C\n\t.word 0x0C0689E2\n\t.word 0x02202821\n\t.word 0x26900020\n\t.word 0x8644000E\n\t.word 0x0C068A01\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x24070080\n\t.word 0x26C50008\n\t.word 0x26A60007\n\t.L801A5C34:\n\t.word 0x84A2FFFE\n\t.word 0x8FA80048\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x1040005B\n\t.word 0x00000000\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26A20008\n\t.word 0xE84E0000\n\t.word 0x26820060\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8E820060\n\t.word 0x00000000\n\t.word 0x1840004B\n\t.word 0x00000000\n\t.word 0x90A20003\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x90A30003\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0x48834000\n\t.word 0x90AC0000\n\t.word 0x90AD0001\n\t.word 0x90AE0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0x48824000\n\t.word 0x26C2000C\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x26A20004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x0806974E\n\t.word 0x24020002\n\t.L801A5D28:\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xACC2FFFD\n\t.word 0x24020002\n\t.L801A5D38:\n\t.word 0xA0C2FFFC\n\t.word 0x24020068\n\t.word 0xA0C20000\n\t.word 0x8E820060\n\t.word 0x8FA80038\n\t.word 0x00021083\n\t.word 0x00481021\n\t.word 0x04410002\n\t.word 0xAE820060\n\t.word 0xAE800060\n\t.L801A5D60:\n\t.word 0x3C038010\n\t.word 0x8E820060\n\t.word 0x8C64A5E8\n\t.word 0x8EA30000\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420044\n\t.word 0x00731824\n\t.word 0x005E1024\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E830060\n\t.word 0x24C6000C\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x02BE2024\n\t.word 0x8C620044\n\t.word 0x26B5000C\n\t.word 0x00531024\n\t.word 0x00441025\n\t.word 0xAC620044\n\t.L801A5DB4:\n\t.word 0x24A50010\n\t.word 0x24E7FFFF\n\t.word 0x14E0FF9D\n\t.word 0x26D60010\n\t.word 0x26F70001\n\t.word 0x2AE20008\n\t.word 0x1440FF83\n\t.word 0x26520010\n\t.word 0x26F7FFFF\n\t.L801A5DD8:\n\t.word 0x16E0FFFF\n\t.word 0x26F7FFFF\n\t.word 0x26F70001\n\t.word 0x0C02CDAE\n\t.word 0x24040064\n\t.word 0x02A01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x338 */

__asm__(".globl func_801A5E24\nfunc_801A5E24:\n\t.word 0x3C02801D\n\t.word 0x8C42840C\n\t.word 0x24060400\n\t.word 0x24457C0F\n\t.L801A5E34:\n\t.word 0x90A20004\n\t.word 0x90A40000\n\t.word 0x00021600\n\t.word 0x00021603\n\t.word 0x00822021\n\t.word 0x3082FFFF\n\t.word 0x2C420100\n\t.word 0x14400006\n\t.word 0x00041027\n\t.word 0x90A30004\n\t.word 0xA0A20000\n\t.word 0x00031823\n\t.word 0x0806979C\n\t.word 0xA0A30004\n\t.L801A5E6C:\n\t.word 0xA0A40000\n\t.L801A5E70:\n\t.word 0x24C6FFFF\n\t.word 0x14C0FFEF\n\t.word 0x24A50010\n\t.word 0x00003821\n\t.word 0x3C02801D\n\t.word 0x2446833C\n\t.L801A5E88:\n\t.word 0x24E70001\n\t.word 0x94C2000C\n\t.word 0x94C40008\n\t.word 0x94C3000E\n\t.word 0x94C5000A\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C2000C\n\t.word 0xA4C3000E\n\t.word 0x28E20008\n\t.word 0x1440FFF5\n\t.word 0x24C60010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

extern u8 *D_801C840C__d3 __asm__("D_801C840C");
extern s32 rand(void);

void func_801A5EC0(void) {
    u8 *p1;
    u8 *p2;
    s32 i;
    SVECTOR rot;
    VECTOR scale;

    p1 = D_801C840C__d3 + 0x5EA4;
    for (i = 0x78; i != 0; i--) {
        *(u16 *)(p1 + 6) = 0;
        p1 += 0x34;
    }
    p2 = D_801C840C__d3 + 0x7704;
    for (i = 0x40; i != 0; i--, p2 += 0x14) {
        rot.vx = (rand() & 0x1FF) - 0x100;
        rot.vy = (rand() & 0x1FF) - 0x100;
        rot.vz = (rand() & 0x1FF) - 0x100;
        RotMatrix(&rot, (MATRIX *)p2);
        scale.vz = 0xF00 - (rand() & 0x1FF);
        scale.vy = scale.vz;
        scale.vx = scale.vz;
        ScaleMatrix((MATRIX *)p2, &scale);
    }
}

__asm__(".globl func_801A5F8C\nfunc_801A5F8C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x3C028010\n\t.word 0xAFB10014\n\t.word 0x8C51A5F0\n\t.word 0xAFBF0018\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x240A0077\n\t.word 0x240C0007\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C02801D\n\t.word 0x8C42840C\n\t.word 0x3C0BFF00\n\t.word 0x24485EA4\n\t.word 0x24475EC6\n\t.word 0x26260004\n\t.L801A5FE4:\n\t.word 0x84E2FFE4\n\t.word 0x00000000\n\t.word 0x10400059\n\t.word 0x00000000\n\t.word 0x8CE20006\n\t.word 0x00000000\n\t.word 0xACC20008\n\t.word 0x8CE2000A\n\t.word 0x00000000\n\t.word 0xACC20010\n\t.word 0x94E2000E\n\t.word 0x00000000\n\t.word 0xA4C20018\n\t.word 0x95020000\n\t.word 0x94E3FFF2\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0x94E2FFE0\n\t.word 0x94E3FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20006\n\t.word 0x95020000\n\t.word 0x94E3FFF8\n\t.word 0x94C40004\n\t.word 0x00431021\n\t.word 0xA4C2000C\n\t.word 0x94E2FFE0\n\t.word 0x94E3FFFA\n\t.word 0x2C840141\n\t.word 0x00431021\n\t.word 0xA4C2000E\n\t.word 0x95020000\n\t.word 0x94E3FFFE\n\t.word 0x38850001\n\t.word 0x00431021\n\t.word 0xA4C20014\n\t.word 0x94E4FFE0\n\t.word 0x94E30000\n\t.word 0x94C2000C\n\t.word 0x00832021\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0xA4C40016\n\t.word 0x34A50002\n\t.L801A609C:\n\t.word 0x94C20014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A60B4:\n\t.word 0x94C20006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A60CC:\n\t.word 0x94C2000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x3082FFFF\n\t.word 0x34A50020\n\t.L801A60E4:\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A20007\n\t.word 0x34A50040\n\t.word 0x30A20007\n\t.L801A60F8:\n\t.word 0x104C0016\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620013\n\t.word 0x3C022480\n\t.word 0x34428080\n\t.word 0xA0CCFFFF\n\t.word 0xACC20000\n\t.word 0x24C60020\n\t.word 0x3C028010\n\t.word 0x8C44A5E8\n\t.word 0x8E230000\n\t.word 0x8C821000\n\t.word 0x006B1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02291824\n\t.word 0x8C821000\n\t.word 0x26310020\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0xAC821000\n\t.L801A6154:\n\t.word 0x24E70034\n\t.word 0x254AFFFF\n\t.word 0x2402FFFF\n\t.word 0x1542FFA0\n\t.word 0x25080034\n\t.word 0x3C028010\n\t.word 0xAC51A5F0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

__asm__(".globl func_801A6188\nfunc_801A6188:\n\t.word 0x00805021\n\t.word 0x3C02801D\n\t.word 0x8C42840C\n\t.word 0x24090078\n\t.word 0x24475EA4\n\t.word 0x24465EA8\n\t.word 0x24485EBE\n\t.L801A61A4:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x10400052\n\t.word 0x00000000\n\t.word 0x84C2000A\n\t.word 0x00000000\n\t.word 0x004A102A\n\t.word 0x1040004D\n\t.word 0x00000000\n\t.word 0x8CCB000C\n\t.word 0x00000000\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x24E20014\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x950D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x84C20014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080698BE\n\t.word 0xA4C00002\n\t.L801A627C:\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xA50E0004\n\t.word 0x24E20020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x94E20000\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20000\n\t.word 0x94C2FFFE\n\t.word 0x94C40006\n\t.word 0x94C30000\n\t.word 0x94C50008\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.L801A62F8:\n\t.word 0x24C60034\n\t.word 0x25080034\n\t.word 0x2529FFFF\n\t.word 0x1520FFA7\n\t.word 0x24E70034\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

__asm__(".globl func_801A6314\nfunc_801A6314:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0x3C02801D\n\t.word 0xAFB40028\n\t.word 0x8C54840C\n\t.word 0x24040024\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0x0C02CDA6\n\t.word 0xAFB20020\n\t.word 0x00009821\n\t.word 0x8E030000\n\t.word 0x00403821\n\t.word 0x02031821\n\t.word 0x24630008\n\t.word 0xACE30000\n\t.word 0x8A220003\n\t.word 0x9A220000\n\t.word 0x8A230007\n\t.word 0x9A230004\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x26955EA4\n\t.word 0x8CE30000\n\t.word 0x26100008\n\t.word 0x8C760000\n\t.word 0x24620004\n\t.word 0x1AC0010E\n\t.word 0xACE20000\n\t.word 0x3C115555\n\t.word 0x36315556\n\t.word 0x3C02801D\n\t.word 0x24588394\n\t.word 0x26895EB0\n\t.word 0x246F000C\n\t.L801A63BC:\n\t.word 0x95E2FFFC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0xA8E4000B\n\t.word 0xB8E40008\n\t.word 0x95E2FFFE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3000F\n\t.word 0xB8E3000C\n\t.word 0xA8E40013\n\t.word 0xB8E40010\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30017\n\t.word 0xB8E30014\n\t.word 0xA8E4001B\n\t.word 0xB8E40018\n\t.word 0x84E20004\n\t.word 0x84E3000C\n\t.word 0x84E40014\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00510018\n\t.word 0x000217C3\n\t.word 0x0000C810\n\t.word 0x03227023\n\t.word 0xA6AE0000\n\t.word 0x84E20006\n\t.word 0x84E3000E\n\t.word 0x84E40016\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00510018\n\t.word 0x000217C3\n\t.word 0x0000C810\n\t.word 0x03226823\n\t.word 0xA52DFFF6\n\t.word 0x84E20008\n\t.word 0x84E30010\n\t.word 0x84E40018\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00510018\n\t.word 0x000217C3\n\t.word 0x0000C810\n\t.word 0x03226023\n\t.word 0xA52CFFF8\n\t.word 0x94E20004\n\t.word 0x84E4000C\n\t.word 0x94EB000C\n\t.word 0x00022C00\n\t.word 0x00051C03\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x00004021\n\t.word 0x00801821\n\t.word 0x24080001\n\t.L801A64EC:\n\t.word 0x84E20014\n\t.word 0x94EA0014\n\t.word 0x0043102A\n\t.word 0x10400013\n\t.word 0x24020001\n\t.word 0x94E6000C\n\t.word 0x00054403\n\t.word 0xA4E8000C\n\t.word 0x84E80006\n\t.word 0x94E5000E\n\t.word 0x94E20016\n\t.word 0x94E30018\n\t.word 0x94E40010\n\t.word 0xA4E8000E\n\t.word 0x84E80008\n\t.word 0xA4EA0004\n\t.word 0xA4E60014\n\t.word 0xA4E20006\n\t.word 0xA4E50016\n\t.word 0xA4E30008\n\t.word 0xA4E40018\n\t.word 0x08069964\n\t.word 0xA4E80010\n\t.L801A6548:\n\t.word 0x15020011\n\t.word 0x00054403\n\t.word 0x94E60014\n\t.word 0xA4E80014\n\t.word 0x84E80006\n\t.word 0x94E50016\n\t.word 0x94E2000E\n\t.word 0x94E30010\n\t.word 0x94E40018\n\t.word 0xA4E80016\n\t.word 0x84E80008\n\t.word 0xA4EB0004\n\t.word 0xA4E6000C\n\t.word 0xA4E20006\n\t.word 0xA4E5000E\n\t.word 0xA4E30008\n\t.word 0xA4E40010\n\t.word 0xA4E80018\n\t.L801A6590:\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0x004E1023\n\t.word 0xA5220008\n\t.word 0x94E20006\n\t.word 0x00000000\n\t.word 0x004D1023\n\t.word 0xA522000A\n\t.word 0x94E20008\n\t.word 0x00000000\n\t.word 0x004C1023\n\t.word 0xA522000C\n\t.word 0x94E2000C\n\t.word 0x00000000\n\t.word 0x004E1023\n\t.word 0xA522000E\n\t.word 0x94E2000E\n\t.word 0x00000000\n\t.word 0x004D1023\n\t.word 0xA5220010\n\t.word 0x94E20010\n\t.word 0x00000000\n\t.word 0x004C1023\n\t.word 0xA5220012\n\t.word 0x94E20014\n\t.word 0x00000000\n\t.word 0x004E1023\n\t.word 0xA5220014\n\t.word 0x94E20016\n\t.word 0x00000000\n\t.word 0x004D1023\n\t.word 0xA5220016\n\t.word 0x94E20018\n\t.word 0xA520001E\n\t.word 0x004C1023\n\t.word 0xA5220018\n\t.word 0x94E30004\n\t.word 0x00000000\n\t.word 0x3063FFC0\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x24620180\n\t.word 0x304203FF\n\t.word 0x00021183\n\t.word 0x34420130\n\t.word 0xA5220022\n\t.word 0x90E20004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA122001C\n\t.word 0x90E20006\n\t.word 0x00000000\n\t.word 0xA122001D\n\t.word 0x90E2000C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA1220020\n\t.word 0x90E2000E\n\t.word 0x00000000\n\t.word 0xA1220021\n\t.word 0x90E20014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA1220024\n\t.word 0x90E20016\n\t.word 0x00000000\n\t.word 0xA1220025\n\t.word 0x94E2001C\n\t.word 0x00000000\n\t.word 0x01C21023\n\t.word 0xA4E20004\n\t.word 0x94E2001E\n\t.word 0x94E30020\n\t.word 0x01A21023\n\t.word 0x01831823\n\t.word 0xA4E20006\n\t.word 0x24E20004\n\t.word 0xA4E30008\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4812C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x024C9020\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x024C9020\n\t.word 0x4892F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A20010\n\t.word 0xE85F0000\n\t.word 0x8FA30010\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2464FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00022843\n\t.word 0x1C800005\n\t.word 0xAFA30010\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x080699D5\n\t.word 0x00522007\n\t.L801A6750:\n\t.word 0x00922004\n\t.L801A6754:\n\t.word 0x00041040\n\t.word 0x00581021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00A29004\n\t.word 0x00129303\n\t.word 0xA5320002\n\t.word 0x84E20004\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x0052001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA522FFFC\n\t.word 0x84E20006\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x0052001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA522FFFE\n\t.word 0x84E20008\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x0052001A\n\t.word 0x00001012\n\t.word 0x26730001\n\t.word 0x25EF0014\n\t.word 0x26B50034\n\t.word 0xA5220000\n\t.word 0x0276102A\n\t.word 0x1440FEFA\n\t.word 0x25290034\n\t.L801A67D8:\n\t.word 0x0C02CDAE\n\t.word 0x24040024\n\t.word 0x3C03801D\n\t.word 0x8C62840C\n\t.word 0x1AC00012\n\t.word 0x00009821\n\t.word 0x24120010\n\t.word 0x00608821\n\t.word 0x24505EB4\n\t.L801A67FC:\n\t.word 0x0C011F3D\n\t.word 0xA612FFF6\n\t.word 0x26730001\n\t.word 0x3042003F\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x8E22840C\n\t.word 0x24637704\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x0276102A\n\t.word 0x1440FFF3\n\t.word 0x26100034\n\t.L801A6834:\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54C */

#include "battle/bc_object15.h"

extern void *func_800B3698(s32);

typedef struct {
    u8 pad0[0x12];
    u16 unk12;
    u8 pad14[0x0B];
    u8 unk1F;
} UnkStruct;

extern BattleSpriteAnim D_801B936C;
extern void *D_801C82FC;
extern u8 *D_800FA5E8;

s32 func_801A6860(UnkStruct *arg0) {
    BattleSpritePrim *prim;
    void **head = &D_801C82FC;
    u16 frame;
    s32 limit = 0xB000000;
    u8 next;

    func_800C96E4((SVECTOR *)((u8 *)arg0 + 0xC), (s16)arg0->unk12, -((s16)arg0->unk12 >> 2));
    prim = func_800B3698(0xB4);
    prim->anim = &D_801B936C;
    frame = (s8)arg0->unk1F;
    prim->frame = frame;
    prim->flags = 0;
    *head = func_800C9E10(prim, (u32 *)(D_800FA5E8 + 0x44), 2, *head);
    func_800B36B8(0xB4);
    next = arg0->unk1F + 1;
    arg0->unk1F = next;
    return ((next << 0x18) >= limit + 1) * 2;
}

__asm__(".globl func_801A6918\nfunc_801A6918:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x24040080\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x9242001A\n\t.word 0x26110008\n\t.word 0x00021600\n\t.word 0x00021503\n\t.word 0xA6020000\n\t.word 0x9242001B\n\t.word 0x02202821\n\t.word 0xA6000004\n\t.word 0x00021600\n\t.word 0x00021503\n\t.word 0x0C0103F9\n\t.word 0xA6020002\n\t.word 0x3C04800F\n\t.word 0x8642000C\n\t.word 0x248402C8\n\t.word 0xAE02001C\n\t.word 0x8642000E\n\t.word 0x02202821\n\t.word 0xAE020020\n\t.word 0x86420010\n\t.word 0x02203021\n\t.word 0x0C00FF09\n\t.word 0xAE020024\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x26040028\n\t.word 0x24060002\n\t.word 0x3C02801C\n\t.word 0x2442930C\n\t.word 0xAE020028\n\t.word 0xAE000044\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0782FC\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040080\n\t.word 0x0C02CDAE\n\t.word 0xAE0282FC\n\t.word 0x9242001F\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA242001F\n\t.word 0x00021600\n\t.word 0x10400022\n\t.word 0x24020002\n\t.word 0x9643000C\n\t.word 0x96440014\n\t.word 0x9642000E\n\t.word 0x96450016\n\t.word 0x00641821\n\t.word 0x00451021\n\t.word 0xA642000E\n\t.word 0x00021400\n\t.word 0x04400005\n\t.word 0xA643000C\n\t.word 0x00A01021\n\t.word 0x00021023\n\t.word 0x08069A95\n\t.word 0xA6420016\n\t.L801A6A3C:\n\t.word 0x9242001C\n\t.word 0x96430016\n\t.word 0x00021600\n\t.word 0x00021603\n\t.word 0x00621821\n\t.word 0xA6430016\n\t.L801A6A54:\n\t.word 0x00001021\n\t.word 0x96430010\n\t.word 0x96440018\n\t.word 0x9245001D\n\t.word 0x9246001E\n\t.word 0x00641821\n\t.word 0xA6430010\n\t.word 0x9243001A\n\t.word 0x9244001B\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA243001A\n\t.word 0xA244001B\n\t.L801A6A88:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

__asm__(".globl func_801A6AA4\nfunc_801A6AA4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0x27A60010\n\t.word 0xAFBF0020\n\t.word 0x0C069147\n\t.word 0xAFB00018\n\t.word 0x3C04801D\n\t.word 0x248482B8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56860\n\t.word 0x00408021\n\t.word 0x1200000C\n\t.word 0x00000000\n\t.word 0xA200001F\n\t.word 0x97A20010\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x97A20012\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x97A30014\n\t.word 0x24021000\n\t.word 0xA6020012\n\t.word 0xA6030010\n\t.L801A6B0C:\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x12220032\n\t.word 0x3C04801D\n\t.L801A6B1C:\n\t.word 0x248482B8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56918\n\t.word 0x00408021\n\t.word 0x1200002B\n\t.word 0x2402000F\n\t.word 0xA202001F\n\t.word 0x97A20010\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x97A20012\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x97A30014\n\t.word 0x24021000\n\t.word 0xA6020012\n\t.word 0x0C011F3D\n\t.word 0xA6030010\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x3042007F\n\t.word 0x00021023\n\t.word 0x24420080\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x3042007F\n\t.word 0x2442007F\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x0C011F3D\n\t.word 0xA202001A\n\t.word 0x0C011F3D\n\t.word 0xA202001B\n\t.word 0x3042001F\n\t.word 0x2442FFF0\n\t.word 0x0C011F3D\n\t.word 0xA202001D\n\t.word 0x2631FFFF\n\t.word 0x3042001F\n\t.word 0x2442FFF0\n\t.word 0xA202001E\n\t.word 0x2402FFEC\n\t.word 0xA202001C\n\t.word 0x2402FFFF\n\t.word 0x1622FFD0\n\t.word 0x3C04801D\n\t.L801A6BE0:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x154 */

__asm__(".globl func_801A6BF8\nfunc_801A6BF8:\n\t.word 0x27BDFF60\n\t.word 0xAFB3008C\n\t.word 0x00809821\n\t.word 0xAFBF0098\n\t.word 0xAFB50094\n\t.word 0xAFB40090\n\t.word 0xAFB20088\n\t.word 0xAFB10084\n\t.word 0xAFB00080\n\t.word 0x8662002C\n\t.word 0x00000000\n\t.word 0x2842000C\n\t.word 0x1040008C\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040078\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x2665000C\n\t.word 0x00408021\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26040020\n\t.word 0x24060002\n\t.word 0x3C02801B\n\t.word 0x2442FF74\n\t.word 0xAE020020\n\t.word 0x24020030\n\t.word 0xAE02003C\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040078\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x9662002C\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420004\n\t.word 0x1040005E\n\t.word 0x3C02801C\n\t.word 0x24120008\n\t.word 0x24549628\n\t.L801A6CC0:\n\t.word 0x0C06966F\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x12200057\n\t.word 0x00000000\n\t.word 0x96620020\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96620024\n\t.word 0x00000000\n\t.word 0xA6220006\n\t.word 0x96630028\n\t.word 0x24020800\n\t.word 0xA6220012\n\t.word 0x24020010\n\t.word 0xA622000A\n\t.word 0xAE340000\n\t.word 0x0C011F3D\n\t.word 0xA6230008\n\t.word 0x00408021\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xA622000C\n\t.word 0x2664000C\n\t.word 0x2625000C\n\t.word 0x00A03021\n\t.word 0xA622000E\n\t.word 0x0C010135\n\t.word 0xA6200010\n\t.word 0x0C011F3D\n\t.word 0x2652FFFF\n\t.word 0x30500200\n\t.word 0x0C011F3D\n\t.word 0x26100200\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x00002012\n\t.word 0x86630010\n\t.word 0x30420FFF\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x00042303\n\t.word 0x00082B03\n\t.word 0x96230004\n\t.word 0x00852021\n\t.word 0x00641821\n\t.word 0xA6230004\n\t.word 0x00003012\n\t.word 0x86630016\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x86230010\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x00062303\n\t.word 0x00082B03\n\t.word 0x96230006\n\t.word 0x00852021\n\t.word 0x00641821\n\t.word 0xA6230006\n\t.word 0x9623000C\n\t.word 0x8664001C\n\t.word 0xAE200014\n\t.word 0x00003812\n\t.word 0x00031C00\n\t.word 0x00031D83\n\t.word 0x00820018\n\t.word 0xA623000C\n\t.word 0x00071B03\n\t.word 0x9624000E\n\t.word 0x96220010\n\t.word 0x00042400\n\t.word 0x00021400\n\t.word 0x00021583\n\t.word 0xA6220010\n\t.word 0x96220008\n\t.word 0x00042583\n\t.word 0xA624000E\n\t.word 0x00004012\n\t.word 0x00082303\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0x1640FFA6\n\t.word 0xA6220008\n\t.L801A6E2C:\n\t.word 0x86630010\n\t.word 0x8E620020\n\t.word 0x86640016\n\t.word 0x8665001C\n\t.word 0x00431023\n\t.word 0xAE620020\n\t.word 0x8E620024\n\t.word 0x8E630028\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xAE620024\n\t.word 0xAE630028\n\t.L801A6E5C:\n\t.word 0x8662002C\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x14400108\n\t.word 0x00000000\n\t.word 0x8E62000C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0xAFA20014\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0xAFA20018\n\t.word 0x9662001C\n\t.word 0x8E630018\n\t.word 0xA7A20020\n\t.word 0x3C02801D\n\t.word 0x86640010\n\t.word 0xAFA3001C\n\t.word 0x84438304\n\t.word 0x04810002\n\t.word 0x24458304\n\t.word 0x24840003\n\t.L801A6EBC:\n\t.word 0x00041083\n\t.word 0x00621021\n\t.word 0xAFA20024\n\t.word 0x86620016\n\t.word 0x84A30002\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A6EDC:\n\t.word 0x00021083\n\t.word 0x00621021\n\t.word 0xAFA20028\n\t.word 0x8662001C\n\t.word 0x84A30004\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A6EFC:\n\t.word 0x00021083\n\t.word 0x00621021\n\t.word 0xAFA2002C\n\t.word 0x8662002C\n\t.word 0x9663002C\n\t.word 0x28420009\n\t.word 0x10400084\n\t.word 0x30620001\n\t.word 0x14400082\n\t.word 0x00000000\n\t.word 0x24120004\n\t.word 0x3C142AAA\n\t.word 0x3694AAAB\n\t.L801A6F30:\n\t.word 0x0C069420\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x12200035\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x26300010\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x0C068A21\n\t.word 0x02002821\n\t.word 0x2664000C\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x00A03021\n\t.word 0x96250012\n\t.word 0x00000000\n\t.word 0x00052C00\n\t.word 0x00051403\n\t.word 0x00540018\n\t.word 0x96240018\n\t.word 0x8FA20024\n\t.word 0x00042400\n\t.word 0xAE220024\n\t.word 0x8FA20028\n\t.word 0x00004810\n\t.word 0xAE220028\n\t.word 0x00041403\n\t.word 0x00540018\n\t.word 0x2652FFFF\n\t.word 0x9623001E\n\t.word 0x24060800\n\t.word 0x00031C00\n\t.word 0x00052FC3\n\t.word 0x8FA7002C\n\t.word 0x000427C3\n\t.word 0xA2200001\n\t.word 0x2402000D\n\t.word 0x00004010\n\t.word 0xA2220000\n\t.word 0x00031403\n\t.word 0x00540018\n\t.word 0xA6200002\n\t.word 0xA6260008\n\t.word 0xA6260004\n\t.word 0xAE27002C\n\t.word 0x01252823\n\t.word 0x00031FC3\n\t.word 0xA625000A\n\t.word 0x24022000\n\t.word 0x01042023\n\t.word 0xA6220006\n\t.word 0xA624000C\n\t.word 0x00005810\n\t.word 0x01631823\n\t.word 0x1640FFC8\n\t.word 0xA623000E\n\t.L801A7014:\n\t.word 0x24120004\n\t.word 0x27B50060\n\t.word 0x27B10040\n\t.word 0x3C142AAA\n\t.word 0x3694AAAB\n\t.L801A7028:\n\t.word 0x0C069420\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x1200003C\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x2652FFFF\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x0C068A21\n\t.word 0x02A02821\n\t.word 0x2404FE00\n\t.word 0x0C0689E2\n\t.word 0x02202821\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x2664000C\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x26060010\n\t.word 0x96060012\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00061403\n\t.word 0x00540018\n\t.word 0x96040018\n\t.word 0x8FA20024\n\t.word 0x00042400\n\t.word 0xAE020024\n\t.word 0x8FA20028\n\t.word 0x00004810\n\t.word 0xAE020028\n\t.word 0x00041403\n\t.word 0x00540018\n\t.word 0x9603001E\n\t.word 0x24050800\n\t.word 0x00031C00\n\t.word 0x000637C3\n\t.word 0x000427C3\n\t.word 0x8FA7002C\n\t.word 0x24020001\n\t.word 0xA2020001\n\t.word 0x2402000D\n\t.word 0x00004010\n\t.word 0xA2020000\n\t.word 0x00031403\n\t.word 0x00540018\n\t.word 0xA6000002\n\t.word 0xA6050008\n\t.word 0xA6050004\n\t.word 0xAE07002C\n\t.word 0x01263023\n\t.word 0x00031FC3\n\t.word 0xA606000A\n\t.word 0x24022000\n\t.word 0x01042023\n\t.word 0xA6020006\n\t.word 0xA604000C\n\t.word 0x00005810\n\t.word 0x01631823\n\t.word 0x1640FFC1\n\t.word 0xA603000E\n\t.L801A7128:\n\t.word 0x8663002C\n\t.word 0x24020006\n\t.word 0x1462003E\n\t.word 0x3C04800F\n\t.word 0x24120018\n\t.word 0x3C02801C\n\t.word 0x24549628\n\t.L801A7144:\n\t.word 0x0C06966F\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x12200033\n\t.word 0x00000000\n\t.word 0x97A20024\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x97A20028\n\t.word 0x00000000\n\t.word 0xA6220006\n\t.word 0x97A3002C\n\t.word 0x24020800\n\t.word 0xA6220012\n\t.word 0x24020010\n\t.word 0xA622000A\n\t.word 0xAE340000\n\t.word 0x0C011F3D\n\t.word 0xA6230008\n\t.word 0x00408021\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xA622000C\n\t.word 0x2664000C\n\t.word 0x2625000C\n\t.word 0x00A03021\n\t.word 0xA622000E\n\t.word 0x24022000\n\t.word 0x0C010135\n\t.word 0xA6220010\n\t.word 0x0C011F3D\n\t.word 0x2652FFFF\n\t.word 0x3042007F\n\t.word 0x8623000C\n\t.word 0x24420080\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00002012\n\t.word 0x86230010\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0xAE200014\n\t.word 0x00081303\n\t.word 0xA622000C\n\t.word 0x00041303\n\t.word 0xA622000E\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x1640FFCA\n\t.word 0xA6220010\n\t.L801A7220:\n\t.word 0x0C069270\n\t.word 0x00000000\n\t.word 0x3C04800F\n\t.L801A722C:\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x3C070001\n\t.word 0x34E7888C\n\t.word 0x26640030\n\t.word 0x3C05801A\n\t.word 0x24A52A94\n\t.word 0x3C02801D\n\t.word 0x3C108010\n\t.word 0x8C42840C\n\t.word 0x8E03A5F0\n\t.word 0x27A60010\n\t.word 0xA7A00034\n\t.word 0x00471021\n\t.word 0xAFA20038\n\t.word 0x0C068C7E\n\t.word 0xAFA30030\n\t.word 0x8FA30030\n\t.word 0x14400003\n\t.word 0xAE03A5F0\n\t.word 0x08069CA7\n\t.word 0x24020002\n\t.L801A728C:\n\t.word 0x9663002C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA663002C\n\t.L801A729C:\n\t.word 0x8FBF0098\n\t.word 0x8FB50094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD00A0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6CC */

extern void func_801A6BF8(void);
extern void func_801A73A4(void);
extern void *func_800B2A84(void *, void *);
extern void func_801A2DB8(void *, void *, s32);
extern u8 D_801C82A8;
extern s16 D_801C8304[3];
extern u8 D_801BCCE4;

void func_801A72C4(s16 arg0, s16 arg1) {
    typedef struct {
        u8 pad0[0x10];
        s16 unk10;
        u8 pad12[4];
        s16 unk16;
        u8 pad18[4];
        s16 unk1C;
        u8 pad1E[2];
        s32 unk20;
        s32 unk24;
        s32 unk28;
        s16 unk2C;
    } UnkStruct;
    SVECTOR sp;
    UnkStruct *p = func_800B2A84(&D_801C82A8, &func_801A6BF8);

    if (p != NULL) {
        func_801A2DB8(&D_801BCCE4, (u8 *)p + 0x30, 0x158);
        sp.vx = arg0;
        sp.vy = arg1;
        sp.vz = 0;
        RotMatrix(&sp, (MATRIX *)((u8 *)p + 0xC));
        p->unk20 = D_801C8304[0] + p->unk10 * 6;
        p->unk24 = D_801C8304[1] + p->unk16 * 6;
        p->unk28 = D_801C8304[2] + p->unk1C * 6;
        p->unk2C = 0;
    }
}

__asm__(".globl func_801A73A4\nfunc_801A73A4:\n\t.word 0x27BDFF70\n\t.word 0xAFB50084\n\t.word 0x0080A821\n\t.word 0xAFBF0088\n\t.word 0xAFB40080\n\t.word 0xAFB3007C\n\t.word 0xAFB20078\n\t.word 0xAFB10074\n\t.word 0xAFB00070\n\t.word 0x86A2002C\n\t.word 0x00000000\n\t.word 0x2842000C\n\t.word 0x10400038\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040078\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26A5000C\n\t.word 0x00408021\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26040020\n\t.word 0x24060002\n\t.word 0x3C02801B\n\t.word 0x2442FF74\n\t.word 0xAE020020\n\t.word 0x24020030\n\t.word 0xAE02003C\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0782FC\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040078\n\t.word 0x0C02CDAE\n\t.word 0xAE0282FC\n\t.word 0x96A20010\n\t.word 0x96A30016\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x00042043\n\t.word 0x00031C00\n\t.word 0x00032C03\n\t.word 0x00031FC2\n\t.word 0x00A32821\n\t.word 0x8EA20020\n\t.word 0x00052843\n\t.word 0x00441023\n\t.word 0xAEA20020\n\t.word 0x8EA20024\n\t.word 0x96A4001C\n\t.word 0x00451023\n\t.word 0x00042400\n\t.word 0x00041C03\n\t.word 0x000427C2\n\t.word 0x00641821\n\t.word 0xAEA20024\n\t.word 0x8EA20028\n\t.word 0x00031843\n\t.word 0x00431023\n\t.word 0xAEA20028\n\t.L801A74B8:\n\t.word 0x86A2002C\n\t.word 0x00000000\n\t.word 0x28420003\n\t.word 0x144000F3\n\t.word 0x00002021\n\t.word 0x0C068A01\n\t.word 0x27A50010\n\t.word 0x3C02801D\n\t.word 0x24438304\n\t.word 0x84428304\n\t.word 0x84640002\n\t.word 0x84630004\n\t.word 0xAFA20024\n\t.word 0xAFA40028\n\t.word 0xAFA3002C\n\t.word 0x86A2002C\n\t.word 0x96A3002C\n\t.word 0x2454FFFD\n\t.word 0x2E82000A\n\t.word 0x1040005D\n\t.word 0x30620003\n\t.word 0x1440005B\n\t.word 0x00000000\n\t.word 0x24130030\n\t.word 0x0014A082\n\t.word 0x3C122AAA\n\t.word 0x3652AAAB\n\t.L801A7524:\n\t.word 0x0C069420\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x12200052\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x26300010\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x0C068A21\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x00A03021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304207FF\n\t.word 0x86230012\n\t.word 0x2445FC00\n\t.word 0x00650018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A7588:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0x00450018\n\t.word 0x8FA20024\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0xAE220024\n\t.word 0x24840FFF\n\t.L801A75B0:\n\t.word 0x8622001E\n\t.word 0x00000000\n\t.word 0x00450018\n\t.word 0x8FA20028\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0x00004012\n\t.word 0x05010002\n\t.word 0xAE220028\n\t.word 0x25080FFF\n\t.L801A75D8:\n\t.word 0x96260012\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00061403\n\t.word 0x00520018\n\t.word 0x2673FFFF\n\t.word 0x96250018\n\t.word 0x00005010\n\t.word 0x00052C00\n\t.word 0x00051403\n\t.word 0x00520018\n\t.word 0x8FA7002C\n\t.word 0x9624001E\n\t.word 0x26830002\n\t.word 0xA2230001\n\t.word 0x24032000\n\t.word 0xA6200002\n\t.word 0x00042400\n\t.word 0x2402000D\n\t.word 0xA2220000\n\t.word 0x24020800\n\t.word 0xA6220008\n\t.word 0x00004810\n\t.word 0xA6220004\n\t.word 0x00041403\n\t.word 0x00520018\n\t.word 0xA6230006\n\t.word 0x000637C3\n\t.word 0x00052FC3\n\t.word 0x01463023\n\t.word 0x000427C3\n\t.word 0xA626000A\n\t.word 0x00081303\n\t.word 0x00E23821\n\t.word 0x01252823\n\t.word 0xAE27002C\n\t.word 0xA625000C\n\t.word 0x00006010\n\t.word 0x01842023\n\t.word 0x1660FFAB\n\t.word 0xA624000E\n\t.L801A767C:\n\t.word 0x86A3002C\n\t.word 0x24020003\n\t.word 0x14620083\n\t.word 0x00000000\n\t.word 0x24120010\n\t.word 0x27B40050\n\t.word 0x27B10030\n\t.word 0x3C132AAA\n\t.word 0x3673AAAB\n\t.L801A76A0:\n\t.word 0x0C069420\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x1200003C\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x2652FFFF\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x0C068A21\n\t.word 0x02802821\n\t.word 0x2404FE00\n\t.word 0x0C0689E2\n\t.word 0x02202821\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x27A40010\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x26060010\n\t.word 0x96060012\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00061403\n\t.word 0x00530018\n\t.word 0x96040018\n\t.word 0x8FA20024\n\t.word 0x00042400\n\t.word 0xAE020024\n\t.word 0x8FA20028\n\t.word 0x00004810\n\t.word 0xAE020028\n\t.word 0x00041403\n\t.word 0x00530018\n\t.word 0x9603001E\n\t.word 0x24050800\n\t.word 0x00031C00\n\t.word 0x000637C3\n\t.word 0x000427C3\n\t.word 0x8FA7002C\n\t.word 0x24020001\n\t.word 0xA2020001\n\t.word 0x2402000D\n\t.word 0x00004010\n\t.word 0xA2020000\n\t.word 0x00031403\n\t.word 0x00530018\n\t.word 0xA6000002\n\t.word 0xA6050008\n\t.word 0xA6050004\n\t.word 0xAE07002C\n\t.word 0x01263023\n\t.word 0x00031FC3\n\t.word 0xA606000A\n\t.word 0x24022000\n\t.word 0x01042023\n\t.word 0xA6020006\n\t.word 0xA604000C\n\t.word 0x00005010\n\t.word 0x01431823\n\t.word 0x1640FFC1\n\t.word 0xA603000E\n\t.L801A77A0:\n\t.word 0x24120010\n\t.word 0x3C02801C\n\t.word 0x24539628\n\t.L801A77AC:\n\t.word 0x0C06966F\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x12200034\n\t.word 0x24040400\n\t.word 0x97A20024\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x97A20028\n\t.word 0x00000000\n\t.word 0xA6220006\n\t.word 0x97A3002C\n\t.word 0x24020800\n\t.word 0xA6220012\n\t.word 0x24020010\n\t.word 0xA622000A\n\t.word 0xAE330000\n\t.word 0x0C011F3D\n\t.word 0xA6230008\n\t.word 0x00408021\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xA622000C\n\t.word 0x27A40010\n\t.word 0x2625000C\n\t.word 0x00A03021\n\t.word 0xA622000E\n\t.word 0x24022000\n\t.word 0x0C010135\n\t.word 0xA6220010\n\t.word 0x0C011F3D\n\t.word 0x2652FFFF\n\t.word 0x3042007F\n\t.word 0x8623000C\n\t.word 0x24420080\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00002012\n\t.word 0x86230010\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0xAE200014\n\t.word 0x00081303\n\t.word 0xA622000C\n\t.word 0x00041303\n\t.word 0xA622000E\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x1640FFCA\n\t.word 0xA6220010\n\t.word 0x24040400\n\t.L801A788C:\n\t.word 0x0C0689E2\n\t.word 0x26A5000C\n\t.L801A7894:\n\t.word 0x96A3002C\n\t.word 0x3C04000B\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6A3002C\n\t.word 0x8FBF0088\n\t.word 0x8FB50084\n\t.word 0x8FB40080\n\t.word 0x8FB3007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0090\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x534 */

extern void func_801A73A4(void);
void func_801A78D8(s16 arg0, s16 arg1) {
    typedef struct {
        u8 pad0[0x10];
        s16 unk10;
        u8 pad12[4];
        s16 unk16;
        u8 pad18[4];
        s16 unk1C;
        u8 pad1E[2];
        s32 unk20;
        s32 unk24;
        s32 unk28;
        s16 unk2C;
    } UnkStruct;
    SVECTOR sp;
    UnkStruct *p = func_800B2A84(&D_801C82A8, &func_801A73A4);

    if (p != NULL) {
        func_801A2DB8(&D_801BCCE4, (u8 *)p + 0x30, 0x158);
        sp.vx = arg0;
        sp.vy = arg1;
        sp.vz = 0;
        RotMatrix(&sp, (MATRIX *)((u8 *)p + 0xC));
        p->unk20 = D_801C8304[0] + p->unk10 * 2;
        p->unk24 = D_801C8304[1] + p->unk16 * 2;
        p->unk28 = D_801C8304[2] + p->unk1C * 2;
        p->unk2C = 0;
    }
}

__asm__(".globl func_801A79A0\nfunc_801A79A0:\n\t.word 0x27BDFF60\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x27A40018\n\t.word 0xAFB10084\n\t.word 0x3C1100FF\n\t.word 0xAFBF009C\n\t.word 0xAFB60098\n\t.word 0xAFB50094\n\t.word 0xAFB40090\n\t.word 0xAFB3008C\n\t.word 0xAFB20088\n\t.word 0xAFB00080\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A5C0\n\t.word 0x0C012513\n\t.word 0x02028021\n\t.word 0x3C13801D\n\t.word 0x3631FFFF\n\t.word 0x24020100\n\t.word 0x8E7682FC\n\t.word 0x93A5002F\n\t.word 0x93A6002E\n\t.word 0x97A7002C\n\t.word 0x27B50078\n\t.word 0xA7A0007A\n\t.word 0xA7A00078\n\t.word 0xA7A2007E\n\t.word 0xA7A2007C\n\t.word 0xAFB50010\n\t.word 0x02C02021\n\t.word 0x26C2000C\n\t.word 0x0C0126C9\n\t.word 0xAE6282FC\n\t.word 0x3C082E40\n\t.word 0x35084040\n\t.word 0x3C148010\n\t.word 0x3C12FF00\n\t.word 0x24060009\n\t.word 0x240700C0\n\t.word 0x8E6982FC\n\t.word 0x8E84A5E8\n\t.word 0x8EC30000\n\t.word 0x8C82001C\n\t.word 0x00721824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAEC30000\n\t.word 0x8C82001C\n\t.word 0x25230028\n\t.word 0xAE6382FC\n\t.word 0x02D11824\n\t.word 0x00521024\n\t.word 0x00431025\n\t.word 0xAC82001C\n\t.word 0xAD280004\n\t.word 0xA1260003\n\t.word 0x96040002\n\t.word 0x96030000\n\t.word 0x240500F0\n\t.word 0xA120000C\n\t.word 0xA120000D\n\t.word 0xA1270014\n\t.word 0xA1200015\n\t.word 0xA120001C\n\t.word 0xA125001D\n\t.word 0xA1270024\n\t.word 0xA1250025\n\t.word 0x30820100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x306303FF\n\t.word 0x00031982\n\t.word 0x34630120\n\t.word 0x00431025\n\t.word 0x30840200\n\t.word 0x00042080\n\t.word 0x00441025\n\t.word 0x8E84A5E8\n\t.word 0x8D230000\n\t.word 0xA5200008\n\t.word 0xA520000A\n\t.word 0xA5270010\n\t.word 0xA5200012\n\t.word 0xA5200018\n\t.word 0xA525001A\n\t.word 0xA5270020\n\t.word 0xA5250022\n\t.word 0xA5220016\n\t.word 0x8C82001C\n\t.word 0x00721824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8C82001C\n\t.word 0x01311824\n\t.word 0x00521024\n\t.word 0x00431025\n\t.word 0xAC82001C\n\t.word 0x8E6982FC\n\t.word 0x00000000\n\t.word 0x25220028\n\t.word 0xAE6282FC\n\t.word 0xAD280004\n\t.word 0xA1260003\n\t.word 0x96040002\n\t.word 0x86030000\n\t.word 0x24020080\n\t.word 0xA120000C\n\t.word 0xA120000D\n\t.word 0xA1220014\n\t.word 0xA1200015\n\t.word 0xA120001C\n\t.word 0xA125001D\n\t.word 0xA1220024\n\t.word 0xA1250025\n\t.word 0x8E7682FC\n\t.word 0x24060001\n\t.word 0xA525001A\n\t.word 0xA5250022\n\t.word 0x8E85A5E8\n\t.word 0x24020140\n\t.word 0xA5270008\n\t.word 0xA520000A\n\t.word 0xA5220010\n\t.word 0xA5200012\n\t.word 0xA5270018\n\t.word 0xA5220020\n\t.word 0x30820100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x34420120\n\t.word 0x246300C0\n\t.word 0x306303FF\n\t.word 0x00031983\n\t.word 0x00431025\n\t.word 0x30840200\n\t.word 0x00042080\n\t.word 0x00441025\n\t.word 0x8D230000\n\t.word 0x02C02021\n\t.word 0xA5220016\n\t.word 0x8CA2001C\n\t.word 0x00721824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8CA2001C\n\t.word 0x01311824\n\t.word 0x00521024\n\t.word 0x00431025\n\t.word 0xACA2001C\n\t.word 0x93A5002F\n\t.word 0x97A7002C\n\t.word 0x26C2000C\n\t.word 0xAE6282FC\n\t.word 0x0C0126C9\n\t.word 0xAFB50010\n\t.word 0x8E84A5E8\n\t.word 0x8EC30000\n\t.word 0x8C82001C\n\t.word 0x00721824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAEC30000\n\t.word 0x8C82001C\n\t.word 0x02D18824\n\t.word 0x00521024\n\t.word 0x00511025\n\t.word 0xAC82001C\n\t.word 0x8FBF009C\n\t.word 0x8FB60098\n\t.word 0x8FB50094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD00A0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E8 */

extern char lbl_L801A81F0__t801A9AD0[] __asm__(".L801A81F0");
extern char lbl_L801A825C__t801A9AD0[] __asm__(".L801A825C");
extern char lbl_L801A8210__t801A9AD0[] __asm__(".L801A8210");
extern char lbl_L801A821C__t801A9AD0[] __asm__(".L801A821C");
extern char lbl_L801A8228__t801A9AD0[] __asm__(".L801A8228");
extern char lbl_L801A8234__t801A9AD0[] __asm__(".L801A8234");
extern char lbl_L801A8240__t801A9AD0[] __asm__(".L801A8240");
extern char lbl_L801A824C__t801A9AD0[] __asm__(".L801A824C");
void *const jtbl_801A9AD0__tbl[] __asm__("jtbl_801A9AD0") __attribute__((aligned(8))) = {
    &lbl_L801A81F0__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A8210__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A821C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A8228__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A8234__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A8240__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A825C__t801A9AD0, &lbl_L801A824C__t801A9AD0,
};
__asm__("\t.section .text\n\t.globl func_801A7C88\n\tfunc_801A7C88:\n\t.word 0x27BDFED8\n\t.word 0xAFB60118\n\t.word 0x0080B021\n\t.word 0xAFBF0124\n\t.word 0xAFBE0120\n\t.word 0xAFB7011C\n\t.word 0xAFB50114\n\t.word 0xAFB40110\n\t.word 0xAFB3010C\n\t.word 0xAFB20108\n\t.word 0xAFB10104\n\t.word 0xAFB00100\n\t.word 0x86C3000C\n\t.word 0x2402001E\n\t.word 0x14620005\n\t.word 0x24020020\n\t.word 0x3C02801D\n\t.word 0x8C448298\n\t.word 0x08069F40\n\t.word 0x24050002\n\t.L801A7CD8:\n\t.word 0x14620005\n\t.word 0x240200DE\n\t.word 0x3C02801D\n\t.word 0x8C448298\n\t.word 0x08069F40\n\t.word 0x24050003\n\t.L801A7CF0:\n\t.word 0x14620005\n\t.word 0x3C02801D\n\t.word 0x8C448298\n\t.word 0x24050004\n\t.L801A7D00:\n\t.word 0x0C030AAC\n\t.word 0x00000000\n\t.L801A7D08:\n\t.word 0x86C3000C\n\t.word 0x24020007\n\t.word 0x14620004\n\t.word 0x2402001E\n\t.word 0x26C40034\n\t.word 0x08069F51\n\t.word 0x24050001\n\t.L801A7D24:\n\t.word 0x14620004\n\t.word 0x24020020\n\t.word 0x26C40034\n\t.word 0x08069F51\n\t.word 0x24050002\n\t.L801A7D38:\n\t.word 0x14620004\n\t.word 0x26C40034\n\t.word 0x24050003\n\t.L801A7D44:\n\t.word 0x0C068EF3\n\t.word 0x00000000\n\t.L801A7D4C:\n\t.word 0x86D5000C\n\t.word 0x00000000\n\t.word 0x2EA20016\n\t.word 0x10400061\n\t.word 0x00151B00\n\t.word 0x3C02BA2E\n\t.word 0x34428BA3\n\t.word 0x00620019\n\t.word 0x00005010\n\t.word 0x16A00003\n\t.word 0x000A8102\n\t.word 0x0C068F63\n\t.word 0x00000000\n\t.L801A7D80:\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x000210C0\n\t.word 0x00501023\n\t.word 0x00021100\n\t.word 0x00501021\n\t.word 0x000218C0\n\t.word 0x3C02801D\n\t.word 0x8C448298\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A7DB0:\n\t.word 0x96C200DC\n\t.word 0x00031B03\n\t.word 0x00431023\n\t.word 0x24421770\n\t.word 0xA4820020\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAC82005C\n\t.word 0xAEC20090\n\t.word 0x2EA20003\n\t.word 0x14400041\n\t.word 0x00000000\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x02A20019\n\t.word 0x00005010\n\t.word 0x000A1882\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x02A21823\n\t.word 0x24020001\n\t.word 0x10620012\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020003\n\t.word 0x10600009\n\t.word 0x3C032492\n\t.word 0x08069FA6\n\t.word 0x34634925\n\t.L801A7E28:\n\t.word 0x1062000F\n\t.word 0x24020004\n\t.word 0x10620011\n\t.word 0x3C032492\n\t.word 0x08069FA6\n\t.word 0x34634925\n\t.L801A7E40:\n\t.word 0x26C40034\n\t.word 0x3C05801D\n\t.word 0x24A5830C\n\t.word 0x08069FA2\n\t.word 0x00003021\n\t.L801A7E54:\n\t.word 0x26C40034\n\t.word 0x3C05801D\n\t.word 0x24A58314\n\t.word 0x08069FA2\n\t.word 0x00003021\n\t.L801A7E68:\n\t.word 0x26C40034\n\t.word 0x3C05801D\n\t.word 0x08069FA1\n\t.word 0x24A5831C\n\t.L801A7E78:\n\t.word 0x26C40034\n\t.word 0x3C05801D\n\t.word 0x24A58324\n\t.L801A7E84:\n\t.word 0x24060004\n\t.L801A7E88:\n\t.word 0x0C069AA9\n\t.word 0x00000000\n\t.word 0x3C032492\n\t.word 0x34634925\n\t.L801A7E98:\n\t.word 0x02A30019\n\t.word 0x00001810\n\t.word 0x02A31023\n\t.word 0x00021042\n\t.word 0x00621821\n\t.word 0x00031882\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x16A20009\n\t.word 0x30630001\n\t.word 0x3C02801D\n\t.word 0x8C448298\n\t.word 0x000310C0\n\t.word 0x3C05801D\n\t.word 0x24A5832C\n\t.word 0x00452821\n\t.word 0x0C069AA9\n\t.word 0x00003021\n\t.L801A7EE0:\n\t.word 0x86C3000C\n\t.word 0x00000000\n\t.word 0x2475FFE2\n\t.word 0x2EA20004\n\t.word 0x10400010\n\t.word 0x3C04801D\n\t.word 0x2463FFE3\n\t.word 0x00031580\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x8C848298\n\t.word 0x00431021\n\t.word 0xA482001E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAC820058\n\t.word 0xAEC2008C\n\t.L801A7F34:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFEA\n\t.word 0x2EA2001C\n\t.word 0x10400027\n\t.word 0x3C032492\n\t.word 0x34634925\n\t.word 0x00151300\n\t.word 0x00021082\n\t.word 0x00430019\n\t.word 0x00008010\n\t.word 0x16A0000C\n\t.word 0x00101040\n\t.word 0x3C04801D\n\t.word 0x248482B8\n\t.word 0x24060030\n\t.word 0x3C02801D\n\t.word 0x8C45840C\n\t.word 0x24070020\n\t.word 0x0C02CA80\n\t.word 0x24A50C40\n\t.word 0x0C068F73\n\t.word 0x00000000\n\t.word 0x00101040\n\t.L801A7F94:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00501023\n\t.word 0x000210C0\n\t.word 0x00501023\n\t.word 0x00021940\n\t.word 0x3C02801D\n\t.word 0x8C448298\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A7FC0:\n\t.word 0x96C200DC\n\t.word 0x00031B03\n\t.word 0x00431023\n\t.word 0x24421770\n\t.word 0xA4820020\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAC82005C\n\t.word 0xAEC20090\n\t.L801A7FE4:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFB5\n\t.word 0x2EA20014\n\t.word 0x10400029\n\t.word 0x00000000\n\t.word 0x16A00007\n\t.word 0x00002021\n\t.word 0x3C04801C\n\t.word 0x2484F1A4\n\t.word 0x26C50118\n\t.word 0x0C068B6E\n\t.word 0x24060068\n\t.word 0x00002021\n\t.L801A801C:\n\t.word 0x0C068A01\n\t.word 0x27A50020\n\t.word 0x3C04800F\n\t.word 0x86C200D8\n\t.word 0x248402C8\n\t.word 0xAFA20034\n\t.word 0x86C200DA\n\t.word 0x27A50020\n\t.word 0xAFA20038\n\t.word 0x86C200DC\n\t.word 0x00A03021\n\t.word 0x24423A98\n\t.word 0x0C00FF09\n\t.word 0xAFA2003C\n\t.word 0x3C070001\n\t.word 0x34E7888C\n\t.word 0x26C40118\n\t.word 0x3C05801A\n\t.word 0x24A52A94\n\t.word 0x3C02801D\n\t.word 0x3C10801D\n\t.word 0x8C42840C\n\t.word 0x8E0382FC\n\t.word 0x27A60020\n\t.word 0xA7A00044\n\t.word 0x00471021\n\t.word 0xAFA20048\n\t.word 0x0C068C7E\n\t.word 0xAFA30040\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0xAE0282FC\n\t.L801A809C:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFA9\n\t.word 0x2EA2000F\n\t.word 0x10400041\n\t.word 0x00151B00\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00620019\n\t.word 0x2404009C\n\t.word 0x00005010\n\t.word 0x0C02CDA6\n\t.word 0x000A80C2\n\t.word 0x00002021\n\t.word 0x00408821\n\t.word 0x26320010\n\t.word 0x0C068A01\n\t.word 0x02402821\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0xAE300008\n\t.word 0xAE300004\n\t.word 0x0C010159\n\t.word 0xAE300000\n\t.word 0x86C200D8\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x001010C0\n\t.word 0x00501023\n\t.word 0x00021140\n\t.word 0x00501021\n\t.word 0x00021900\n\t.word 0x00621823\n\t.word 0x86C200DA\n\t.word 0x00031880\n\t.word 0xAE220028\n\t.word 0x86C700DC\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A813C:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02402821\n\t.word 0x02403021\n\t.word 0x00031303\n\t.word 0x00E21023\n\t.word 0x24423A98\n\t.word 0x0C00FF09\n\t.word 0xAE22002C\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x26240030\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801B\n\t.word 0x3C038010\n\t.word 0xAE200050\n\t.word 0x8E0782FC\n\t.word 0x8C65A5E8\n\t.word 0x2442FF74\n\t.word 0xAE220030\n\t.word 0xAE200048\n\t.word 0xAE20004C\n\t.word 0x0C06894E\n\t.word 0x24A50044\n\t.word 0x2404009C\n\t.word 0x0C02CDAE\n\t.word 0xAE0282FC\n\t.L801A81B4:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FF9A\n\t.word 0x2EA2003C\n\t.word 0x10400025\n\t.word 0x2EA2002E\n\t.word 0x10400023\n\t.word 0x3C02801B\n\t.word 0x24429AD0\n\t.word 0x00151880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A81F0:\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x3C02801D\n\t.word 0x24030001\n\t.word 0xA043829E\n\t.word 0x3C02801D\n\t.word 0x0806A095\n\t.word 0xA043829D\n\t.L801A8210:\n\t.word 0x24040600\n\t.word 0x0806A095\n\t.word 0x00802821\n\t.L801A821C:\n\t.word 0x24040E00\n\t.word 0x0806A095\n\t.word 0x00802821\n\t.L801A8228:\n\t.word 0x24040E00\n\t.word 0x0806A095\n\t.word 0x24050600\n\t.L801A8234:\n\t.word 0x24040200\n\t.word 0x0806A095\n\t.word 0x24050A00\n\t.L801A8240:\n\t.word 0x24040600\n\t.word 0x0806A095\n\t.word 0x00802821\n\t.L801A824C:\n\t.word 0x24040A00\n\t.word 0x00002821\n\t.L801A8254:\n\t.word 0x0C069CB1\n\t.word 0x00000000\n\t.L801A825C:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFE0\n\t.word 0x2EA20004\n\t.word 0x1040002E\n\t.word 0x00000000\n\t.word 0x16A00007\n\t.word 0x26C40034\n\t.word 0x3C04801C\n\t.word 0x248497D4\n\t.word 0x26C50118\n\t.word 0x0C068B6E\n\t.word 0x24060070\n\t.word 0x26C40034\n\t.L801A8294:\n\t.word 0x24050013\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70050\n\t.word 0x00002021\n\t.word 0x0C068A01\n\t.word 0x27A50020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50020\n\t.word 0x87A20050\n\t.word 0x87A30052\n\t.word 0x87A70054\n\t.word 0x00A03021\n\t.word 0xAFA20034\n\t.word 0xAFA30038\n\t.word 0x0C00FF09\n\t.word 0xAFA7003C\n\t.word 0x3C070001\n\t.word 0x34E7888C\n\t.word 0x26C40118\n\t.word 0x3C05801A\n\t.word 0x24A52A94\n\t.word 0x27A60020\n\t.word 0x2402FE00\n\t.word 0xA7A20044\n\t.word 0x3C02801D\n\t.word 0x3C10801D\n\t.word 0x8C42840C\n\t.word 0x8E0382FC\n\t.word 0x00471021\n\t.word 0xAFA20048\n\t.word 0x0C068C7E\n\t.word 0xAFA30040\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0xAE0282FC\n\t.L801A8328:\n\t.word 0x86D0000C\n\t.word 0x00000000\n\t.word 0x2615FF5E\n\t.word 0x2EA2000F\n\t.word 0x104000A1\n\t.word 0x00151B00\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00620019\n\t.word 0x00005010\n\t.word 0x16A00014\n\t.word 0x000AB8C2\n\t.word 0x3C02801D\n\t.word 0x8C448298\n\t.word 0x96C200DA\n\t.word 0x00000000\n\t.word 0xA482001E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAC820058\n\t.word 0xAEC2008C\n\t.word 0x94820000\n\t.word 0x3C03801D\n\t.word 0xA060829E\n\t.word 0x3042FFF3\n\t.word 0xA4820000\n\t.word 0x96C20034\n\t.word 0x3C03801D\n\t.word 0xA060829D\n\t.word 0x3042FFF3\n\t.word 0xA6C20034\n\t.L801A83A4:\n\t.word 0x001710C0\n\t.word 0x00571023\n\t.word 0x00021140\n\t.word 0x00571021\n\t.word 0x00021900\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x3C02801D\n\t.word 0x8C488298\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A83D4:\n\t.word 0x26C40034\n\t.word 0x24050013\n\t.word 0x00003021\n\t.word 0x27A70058\n\t.word 0x96C200DC\n\t.word 0x00031B03\n\t.word 0x00431023\n\t.word 0x24423A98\n\t.word 0xA5020020\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAD02005C\n\t.word 0x0C02CE58\n\t.word 0xAEC20090\n\t.word 0x0C02CDA6\n\t.word 0x2404008C\n\t.word 0x00002021\n\t.word 0x0040A021\n\t.word 0x0C068A01\n\t.word 0x02802821\n\t.word 0x87A20058\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0xAE820014\n\t.word 0x87A2005A\n\t.word 0x02802821\n\t.word 0xAE820018\n\t.word 0x87A2005C\n\t.word 0x02803021\n\t.word 0x0C00FF09\n\t.word 0xAE82001C\n\t.word 0x0C0101A9\n\t.word 0x02802021\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x3C02801B\n\t.word 0x24425F2C\n\t.word 0x24030100\n\t.word 0xAE820020\n\t.word 0x24020080\n\t.word 0xA682004E\n\t.word 0xA6820052\n\t.word 0x00151140\n\t.word 0x3042007F\n\t.word 0x241E0030\n\t.word 0xA6820042\n\t.word 0x2602FF53\n\t.word 0x2C420004\n\t.word 0xA6800046\n\t.word 0xA6800044\n\t.word 0xA683004A\n\t.word 0xA6830048\n\t.word 0xA680004C\n\t.word 0xA6830050\n\t.word 0xA6800040\n\t.word 0xAE800028\n\t.word 0x10400006\n\t.word 0xAE9E003C\n\t.word 0x240200F0\n\t.word 0xAE82003C\n\t.word 0x2602FF54\n\t.word 0x00021280\n\t.word 0xAE82002C\n\t.L801A84D0:\n\t.word 0x26910020\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C128010\n\t.word 0x8E0782FC\n\t.word 0x8E45A5E8\n\t.word 0x2413FFC0\n\t.word 0xAE930038\n\t.word 0x0C06894E\n\t.word 0x24A50044\n\t.word 0x00152600\n\t.word 0x00042403\n\t.word 0x02802821\n\t.word 0x0C068A21\n\t.word 0xAE0282FC\n\t.word 0x87A20058\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0xAE820014\n\t.word 0x87A2005A\n\t.word 0x02802821\n\t.word 0xAE820018\n\t.word 0x87A2005C\n\t.word 0x02803021\n\t.word 0x0C00FF09\n\t.word 0xAE82001C\n\t.word 0x0C0101A9\n\t.word 0x02802021\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C02801B\n\t.word 0xAE800040\n\t.word 0x8E0782FC\n\t.word 0x8E45A5E8\n\t.word 0x24422DDC\n\t.word 0xAE820020\n\t.word 0xAE930038\n\t.word 0xAE9E003C\n\t.word 0x0C06894E\n\t.word 0x24A50044\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x00403821\n\t.word 0x240200F0\n\t.word 0xAE82003C\n\t.word 0x3C02801B\n\t.word 0x8E45A5E8\n\t.word 0x24425564\n\t.word 0xAE0782FC\n\t.word 0xAE97002C\n\t.word 0xAE820020\n\t.word 0xAE930038\n\t.word 0x0C06894E\n\t.word 0x24A50044\n\t.word 0x2404008C\n\t.word 0x0C02CDAE\n\t.word 0xAE0282FC\n\t.L801A85C0:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FF4F\n\t.word 0x2EA20032\n\t.word 0x10400041\n\t.word 0x00000000\n\t.word 0x16A00019\n\t.word 0x2EA20003\n\t.word 0x3C02801D\n\t.word 0x3C04801C\n\t.word 0x8C438298\n\t.word 0x2484F434\n\t.word 0x94620000\n\t.word 0x26C50118\n\t.word 0x3442000C\n\t.word 0xA4620000\n\t.word 0x96C20034\n\t.word 0x24060218\n\t.word 0x3442000C\n\t.word 0x0C068B6E\n\t.word 0xA6C20034\n\t.word 0x0C0694CD\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x3C02801D\n\t.word 0x24030001\n\t.word 0xA043829E\n\t.word 0x3C02801D\n\t.word 0x0C069E36\n\t.word 0xA043829D\n\t.word 0x2EA20003\n\t.L801A8640:\n\t.word 0x14400025\n\t.word 0x24020003\n\t.word 0x16A20004\n\t.word 0x00002021\n\t.word 0x0C069270\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A865C:\n\t.word 0x0C068A01\n\t.word 0x27A50020\n\t.word 0x3C04800F\n\t.word 0x86C200D8\n\t.word 0x248402C8\n\t.word 0xAFA20034\n\t.word 0x86C200DA\n\t.word 0x27A50020\n\t.word 0xAFA20038\n\t.word 0x86C200DC\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2003C\n\t.word 0x3C070001\n\t.word 0x34E7888C\n\t.word 0x26C40118\n\t.word 0x3C05801A\n\t.word 0x24A52A94\n\t.word 0x3C02801D\n\t.word 0x3C10801D\n\t.word 0x8C42840C\n\t.word 0x8E0382FC\n\t.word 0x27A60020\n\t.word 0xA7A00044\n\t.word 0x00471021\n\t.word 0xAFA20048\n\t.word 0x0C068C7E\n\t.word 0xAFA30040\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0xAE0282FC\n\t.L801A86D8:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFDB\n\t.word 0x2EA200BD\n\t.word 0x10400031\n\t.word 0x00000000\n\t.word 0x16A00007\n\t.word 0x00002021\n\t.word 0x3C04801C\n\t.word 0x24842E24\n\t.word 0x26C50330\n\t.word 0x0C068B6E\n\t.word 0x240600EC\n\t.word 0x00002021\n\t.L801A8710:\n\t.word 0x0C068A01\n\t.word 0x27A50020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86C200D8\n\t.word 0x27A50020\n\t.word 0xAFA00038\n\t.word 0xAFA20034\n\t.word 0x86C200DC\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2003C\n\t.word 0x3C070001\n\t.word 0x34E7888C\n\t.word 0x26C40330\n\t.word 0x3C05801A\n\t.word 0x24A52A94\n\t.word 0x3C02801D\n\t.word 0x3C108010\n\t.word 0x8C42840C\n\t.word 0x8E03A5F0\n\t.word 0x27A60020\n\t.word 0xA7A00044\n\t.word 0x00471021\n\t.word 0xAFA20048\n\t.word 0x0C068C7E\n\t.word 0xAFA30040\n\t.word 0x00002021\n\t.word 0x8FA80040\n\t.word 0x3C020001\n\t.word 0xAFA20010\n\t.word 0x3C02801D\n\t.word 0x24438304\n\t.word 0x84458304\n\t.word 0x84670004\n\t.word 0x00803021\n\t.word 0xAE08A5F0\n\t.word 0x0C0696BB\n\t.word 0xAFA80014\n\t.word 0xAE02A5F0\n\t.L801A87B0:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFDC\n\t.word 0x2EA20027\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x16A00008\n\t.word 0x2EA20008\n\t.word 0x3C040001\n\t.word 0x3C02801D\n\t.word 0x8C42840C\n\t.word 0x34844404\n\t.word 0x0C069092\n\t.word 0x00442021\n\t.word 0x2EA20008\n\t.L801A87EC:\n\t.word 0x1040000A\n\t.word 0x02A02021\n\t.word 0x240500FF\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x24020001\n\t.word 0xAFA20014\n\t.word 0x24020007\n\t.word 0xAFA00010\n\t.word 0x0C0692BF\n\t.word 0xAFA20018\n\t.L801A8818:\n\t.word 0x0C0697E3\n\t.word 0x00000000\n\t.L801A8820:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFDC\n\t.word 0x2EA200BE\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C069E68\n\t.word 0x00000000\n\t.L801A8840:\n\t.word 0x86D5000C\n\t.word 0x00000000\n\t.word 0x2EA2010F\n\t.word 0x10400018\n\t.word 0x00000000\n\t.word 0x96C20034\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440000C\n\t.word 0x3C080001\n\t.word 0x3508888C\n\t.word 0x26C40034\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8E0682FC\n\t.word 0x8C45840C\n\t.word 0x8C678300\n\t.word 0x0C068F17\n\t.word 0x00A82821\n\t.word 0xAE0282FC\n\t.L801A8894:\n\t.word 0x96C20034\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C068EFF\n\t.word 0x26C40034\n\t.L801A88B0:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FF3B\n\t.word 0x2EA2003E\n\t.word 0x10400039\n\t.word 0x02A02021\n\t.word 0x240500FF\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x2410001E\n\t.word 0x24020001\n\t.word 0xAFA20014\n\t.word 0x2402001F\n\t.word 0xAFB00010\n\t.word 0x0C0692BF\n\t.word 0xAFA20018\n\t.word 0x16B0002D\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D88\n\t.word 0x24663D78\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C05800E\n\t.word 0x3C03800E\n\t.word 0x3C04801D\n\t.word 0x8C828298\n\t.word 0x24693D80\n\t.word 0x24A83D70\n\t.word 0x89260003\n\t.word 0x99260000\n\t.word 0x89270007\n\t.word 0x99270004\n\t.word 0xA9060003\n\t.word 0xB9060000\n\t.word 0xA9070007\n\t.word 0xB9070004\n\t.word 0x8AC300D3\n\t.word 0x9AC300D0\n\t.word 0x8AC500D7\n\t.word 0x9AC500D4\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8450023\n\t.word 0xB8450020\n\t.word 0x3C02800F\n\t.word 0x8C858298\n\t.word 0x944402EA\n\t.word 0x94A20000\n\t.word 0x3C038010\n\t.word 0xA464A500\n\t.word 0x3042FFF3\n\t.word 0x0C068F9A\n\t.word 0xA4A20000\n\t.word 0x0C068FB0\n\t.word 0x00000000\n\t.L801A89A8:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FF15\n\t.word 0x2EA20018\n\t.word 0x10400064\n\t.word 0x3C02801D\n\t.word 0x16A00004\n\t.word 0x2EA20016\n\t.word 0x0C0694CD\n\t.word 0x00000000\n\t.word 0x2EA20016\n\t.L801A89D4:\n\t.word 0x14400003\n\t.word 0x2EA20010\n\t.word 0x0806A281\n\t.word 0x24110004\n\t.L801A89E4:\n\t.word 0x10400006\n\t.word 0x00151042\n\t.word 0x24030007\n\t.word 0x00628823\n\t.word 0x24020001\n\t.word 0x0806A281\n\t.word 0x02228804\n\t.L801A8A00:\n\t.word 0x00008821\n\t.L801A8A04:\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x1222004E\n\t.word 0x3C02801C\n\t.word 0x245294B0\n\t.L801A8A18:\n\t.word 0x0C06966F\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000049\n\t.word 0x3C02801D\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031180\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24427FFF\n\t.L801A8A54:\n\t.word 0x000213C3\n\t.word 0x2442F060\n\t.word 0x0C011F3D\n\t.word 0xA6020004\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031940\n\t.word 0x00031023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24427FFF\n\t.L801A8A88:\n\t.word 0x000213C3\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031900\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24427FFF\n\t.L801A8ABC:\n\t.word 0x000213C3\n\t.word 0x2442EC78\n\t.word 0xA6020008\n\t.word 0x24020400\n\t.word 0xA6020012\n\t.word 0x2402000E\n\t.word 0xA602000A\n\t.word 0x0C011F3D\n\t.word 0xAE120000\n\t.word 0x3042003F\n\t.word 0x2442FFE0\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x3042003F\n\t.word 0x2442FFE0\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x2631FFFF\n\t.word 0x3042003F\n\t.word 0x8603000C\n\t.word 0x8604000E\n\t.word 0x2442FFE0\n\t.word 0xA6020010\n\t.word 0x86020010\n\t.word 0x00031823\n\t.word 0x00031983\n\t.word 0x00042023\n\t.word 0x00042183\n\t.word 0x00021023\n\t.word 0x00021183\n\t.word 0xA2020016\n\t.word 0x2402FFFF\n\t.word 0xA2030014\n\t.word 0x1622FFB5\n\t.word 0xA2040015\n\t.L801A8B48:\n\t.word 0x3C02801D\n\t.L801A8B4C:\n\t.word 0x9042829E\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x0C069301\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.L801A8B68:\n\t.word 0x9042829D\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C0695F9\n\t.word 0x00000000\n\t.L801A8B80:\n\t.word 0x0C06968F\n\t.word 0x00000000\n\t.word 0x0C069440\n\t.word 0x00000000\n\t.word 0x86C3000C\n\t.word 0x00000000\n\t.word 0x14600011\n\t.word 0x24020024\n\t.word 0x240402F6\n\t.word 0x24060001\n\t.word 0x3C10801D\n\t.word 0x8E05840C\n\t.word 0x3411BC04\n\t.word 0x0C068E2F\n\t.word 0x00B12821\n\t.word 0x240402F7\n\t.word 0x8E05840C\n\t.word 0x24060001\n\t.word 0x0C068E2F\n\t.word 0x00B12821\n\t.word 0x240402F8\n\t.word 0x8E05840C\n\t.word 0x0806A353\n\t.word 0x24060005\n\t.L801A8BE0:\n\t.word 0x14620007\n\t.word 0x2402004A\n\t.word 0x0C068E68\n\t.word 0x00000000\n\t.word 0x10400059\n\t.word 0x00001021\n\t.word 0x0806A4ED\n\t.word 0x00000000\n\t.L801A8C00:\n\t.word 0x14620012\n\t.word 0x3C10801D\n\t.word 0x8E02840C\n\t.word 0x3404BC04\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x8E02840C\n\t.word 0x3404DE24\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x3C020001\n\t.word 0x8E04840C\n\t.word 0x34420044\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020001\n\t.word 0x8E04840C\n\t.word 0x0806A33F\n\t.word 0x34421264\n\t.L801A8C4C:\n\t.word 0x2402004C\n\t.word 0x1462000F\n\t.word 0x24020065\n\t.word 0x240402F9\n\t.word 0x24060001\n\t.word 0x3C10801D\n\t.word 0x8E05840C\n\t.word 0x3411BC04\n\t.word 0x0C068E2F\n\t.word 0x00B12821\n\t.word 0x240402FA\n\t.word 0x8E05840C\n\t.word 0x24060001\n\t.word 0x0C068E2F\n\t.word 0x00B12821\n\t.word 0x0806A351\n\t.word 0x240402FB\n\t.L801A8C90:\n\t.word 0x1462000C\n\t.word 0x240200AD\n\t.word 0x0C068E68\n\t.word 0x00000000\n\t.word 0x144001C4\n\t.word 0x00001021\n\t.word 0x240402FC\n\t.word 0x24060005\n\t.word 0x3C02801D\n\t.word 0x8C42840C\n\t.word 0x3405BC04\n\t.word 0x0806A354\n\t.word 0x00452821\n\t.L801A8CC4:\n\t.word 0x14620011\n\t.word 0x240200E3\n\t.word 0x0C068E68\n\t.word 0x00000000\n\t.word 0x144001B7\n\t.word 0x00001021\n\t.word 0x3C10801D\n\t.word 0x8E02840C\n\t.word 0x3404BC04\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x3C020001\n\t.word 0x8E04840C\n\t.word 0x34420024\n\t.L801A8CFC:\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x0806A356\n\t.word 0x00000000\n\t.L801A8D0C:\n\t.word 0x14620012\n\t.word 0x24040168\n\t.word 0x24060001\n\t.word 0x3C10801D\n\t.word 0x8E05840C\n\t.word 0x3411BC04\n\t.word 0x0C068E2F\n\t.word 0x00B12821\n\t.word 0x24040169\n\t.word 0x8E05840C\n\t.word 0x24060001\n\t.word 0x0C068E2F\n\t.word 0x00B12821\n\t.word 0x2404016A\n\t.L801A8D44:\n\t.word 0x8E05840C\n\t.word 0x24060001\n\t.L801A8D4C:\n\t.word 0x00B12821\n\t.L801A8D50:\n\t.word 0x0C068E2F\n\t.word 0x00000000\n\t.L801A8D58:\n\t.word 0x0C068E3D\n\t.word 0x00000000\n\t.word 0x86C3000C\n\t.word 0x00000000\n\t.word 0x14600004\n\t.word 0x24020032\n\t.word 0x3C04801B\n\t.word 0x0806A367\n\t.word 0x24849B88\n\t.L801A8D7C:\n\t.word 0x14620004\n\t.word 0x240200A2\n\t.word 0x3C04801B\n\t.word 0x0806A367\n\t.word 0x24849CC8\n\t.L801A8D90:\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x24849FF8\n\t.L801A8D9C:\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A8DA8:\n\t.word 0x86C3000C\n\t.word 0x24020032\n\t.word 0x1462000E\n\t.word 0x00000000\n\t.word 0x0C068F73\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C438298\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3442000C\n\t.word 0xA4620000\n\t.word 0x96C20034\n\t.word 0x00000000\n\t.word 0x3442000C\n\t.word 0xA6C20034\n\t.L801A8DEC:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFDC\n\t.word 0x2EA20027\n\t.word 0x10400006\n\t.word 0x2EA2000A\n\t.word 0x10400002\n\t.word 0x24040140\n\t.word 0x00152140\n\t.L801A8E10:\n\t.word 0x0C069862\n\t.word 0x00000000\n\t.L801A8E18:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFDB\n\t.word 0x2EA200BD\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C069789\n\t.word 0x00000000\n\t.L801A8E38:\n\t.word 0x86D5000C\n\t.word 0x00000000\n\t.word 0x2EA20004\n\t.word 0x1040002D\n\t.word 0x2EA20015\n\t.word 0x16A00009\n\t.word 0x27A40060\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x3C028010\n\t.word 0x24030120\n\t.word 0xA443A500\n\t.word 0x3C02800F\n\t.word 0xA44002A0\n\t.word 0x27A40060\n\t.L801A8E74:\n\t.word 0x27A50070\n\t.word 0x00003021\n\t.word 0x00C03821\n\t.word 0x2402FD3F\n\t.word 0x2403FA51\n\t.word 0xA7A20062\n\t.word 0x240204F1\n\t.word 0xA7A20072\n\t.word 0x3C02801D\n\t.word 0x24488304\n\t.word 0xA7A30068\n\t.word 0xA7A30078\n\t.word 0x94438304\n\t.word 0x95080004\n\t.word 0x2462FE97\n\t.word 0xA7A20060\n\t.word 0x250212C5\n\t.word 0x2469045A\n\t.word 0xA7A20064\n\t.word 0x2502FCB1\n\t.word 0x2463F5C6\n\t.word 0x25080BB5\n\t.word 0xA7A2006A\n\t.word 0xA7A2007A\n\t.word 0x24020016\n\t.word 0xA7A90066\n\t.word 0xA7A30070\n\t.word 0xA7A80074\n\t.word 0xA7A90076\n\t.word 0xAFB50010\n\t.word 0x0C069182\n\t.word 0xAFA20014\n\t.word 0x0806A3F3\n\t.word 0x00000000\n\t.L801A8EFC:\n\t.word 0x10400033\n\t.word 0x3C02801D\n\t.word 0x8C428298\n\t.word 0x3C04800E\n\t.word 0x24873D78\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88450023\n\t.word 0x98450020\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x3C07800E\n\t.word 0x24863D78\n\t.word 0x24E53D70\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x88C30007\n\t.word 0x98C30004\n\t.word 0xA8A20003\n\t.word 0xB8A20000\n\t.word 0xA8A30007\n\t.word 0xB8A30004\n\t.word 0x26A2FFFC\n\t.word 0x00021300\n\t.word 0x3C03BA2E\n\t.word 0x34638BA3\n\t.word 0x24E53D70\n\t.word 0x24843D78\n\t.word 0x00430019\n\t.word 0x94820004\n\t.word 0x94A30004\n\t.word 0x2442FE0C\n\t.word 0x2463FE0C\n\t.word 0xA4820004\n\t.word 0xA4A30004\n\t.word 0x94820002\n\t.word 0x94A30002\n\t.word 0x2442FD5D\n\t.word 0x2463FDF5\n\t.word 0xA4820002\n\t.word 0xA4A30002\n\t.word 0x94E23D70\n\t.word 0x00005010\n\t.word 0x000A1902\n\t.word 0x04610002\n\t.word 0x244403E8\n\t.word 0x24630003\n\t.L801A8FC0:\n\t.word 0x00031083\n\t.word 0x00821021\n\t.word 0xA4E23D70\n\t.L801A8FCC:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFEB\n\t.word 0x2EA2000E\n\t.word 0x10400024\n\t.word 0x27A40080\n\t.word 0x27A50090\n\t.word 0x00003021\n\t.word 0x00C03821\n\t.word 0x2402F908\n\t.word 0xA7A20082\n\t.word 0x2402FF3C\n\t.word 0xA7A20088\n\t.word 0x2402FD6B\n\t.word 0xA7A20092\n\t.word 0x2402FEAB\n\t.word 0xA7A20098\n\t.word 0x3C02801D\n\t.word 0x24438304\n\t.word 0x94488304\n\t.word 0x94630004\n\t.word 0x2502FF43\n\t.word 0xA7A20080\n\t.word 0x24620187\n\t.word 0xA7A20084\n\t.word 0x2502FFAC\n\t.word 0xA7A20086\n\t.word 0x246217B5\n\t.word 0xA7A2008A\n\t.word 0x2502FF7A\n\t.word 0xA7A20090\n\t.word 0x24620276\n\t.word 0x250800E2\n\t.word 0x24630C40\n\t.word 0xA7A20094\n\t.word 0x2402000E\n\t.word 0xA7A80096\n\t.word 0xA7A3009A\n\t.word 0xAFB50010\n\t.word 0x0C069182\n\t.word 0xAFA20014\n\t.L801A9070:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFCF\n\t.word 0x2EA20019\n\t.word 0x10400025\n\t.word 0x27A400A0\n\t.word 0x27A500B0\n\t.word 0x00003021\n\t.word 0x3C03801D\n\t.word 0x00C03821\n\t.word 0x94698304\n\t.word 0x24638304\n\t.word 0x2522FCE9\n\t.word 0xA7A200A0\n\t.word 0x94680002\n\t.word 0x94630004\n\t.word 0x2502FE20\n\t.word 0xA7A200A2\n\t.word 0x2462F93D\n\t.word 0xA7A200A4\n\t.word 0x2522F694\n\t.word 0xA7A200A6\n\t.word 0x2502F5D9\n\t.word 0xA7A200A8\n\t.word 0x2462EA97\n\t.word 0xA7A200AA\n\t.word 0x252200CC\n\t.word 0xA7A200B0\n\t.word 0x2502FB6F\n\t.word 0xA7A200B2\n\t.word 0x2462F03C\n\t.word 0x2529011F\n\t.word 0x2508F881\n\t.word 0x2463E7D3\n\t.word 0xA7A200B4\n\t.word 0x24020019\n\t.word 0xA7A900B6\n\t.word 0xA7A800B8\n\t.word 0xA7A300BA\n\t.word 0xAFB50010\n\t.word 0x0C069182\n\t.word 0xAFA20014\n\t.L801A9118:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FFA1\n\t.word 0x2EA2000F\n\t.word 0x10400025\n\t.word 0x27A400C0\n\t.word 0x27A500D0\n\t.word 0x00003021\n\t.word 0x3C03801D\n\t.word 0x00C03821\n\t.word 0x94698304\n\t.word 0x24638304\n\t.word 0x252200CC\n\t.word 0xA7A200C0\n\t.word 0x94680002\n\t.word 0x94630004\n\t.word 0x2502FB6F\n\t.word 0xA7A200C2\n\t.word 0x2462F03C\n\t.word 0xA7A200C4\n\t.word 0x2522011F\n\t.word 0xA7A200C6\n\t.word 0x2502F881\n\t.word 0xA7A200C8\n\t.word 0x2462E7D3\n\t.word 0xA7A200CA\n\t.word 0x2522FAD7\n\t.word 0xA7A200D0\n\t.word 0x2502FF49\n\t.word 0xA7A200D2\n\t.word 0x2462FAE2\n\t.word 0x25291AB4\n\t.word 0x2508FE52\n\t.word 0x24630767\n\t.word 0xA7A200D4\n\t.word 0x2402000F\n\t.word 0xA7A900D6\n\t.word 0xA7A800D8\n\t.word 0xA7A300DA\n\t.word 0xAFB50010\n\t.word 0x0C069182\n\t.word 0xAFA20014\n\t.L801A91C0:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2455FF9B\n\t.word 0x2EA2003C\n\t.word 0x1040000F\n\t.word 0x00151B00\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00620019\n\t.word 0x00005010\n\t.word 0x0C00FB59\n\t.word 0x000A2142\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00042023\n\t.word 0x00042303\n\t.word 0x2405FFD0\n\t.word 0x0C06921B\n\t.word 0x24061000\n\t.L801A9210:\n\t.word 0x86C3000C\n\t.word 0x240200A1\n\t.word 0x14620019\n\t.word 0x2475FF50\n\t.word 0x3C03801D\n\t.word 0x3C04800E\n\t.word 0x94668304\n\t.word 0x24638304\n\t.word 0x24C2FEA8\n\t.word 0xA4823D78\n\t.word 0x24843D78\n\t.word 0x24C6FE6A\n\t.word 0x94650002\n\t.word 0x94630004\n\t.word 0x24A2FFA3\n\t.word 0xA4820002\n\t.word 0x24620CF1\n\t.word 0xA4820004\n\t.word 0x3C02800E\n\t.word 0xA4463D70\n\t.word 0x24423D70\n\t.word 0x24A5FFA9\n\t.word 0x2463051C\n\t.word 0xA4450002\n\t.word 0xA4430004\n\t.word 0x86C3000C\n\t.word 0x00000000\n\t.word 0x2475FF50\n\t.L801A9280:\n\t.word 0x2EA20032\n\t.word 0x10400031\n\t.word 0x2475FF4A\n\t.word 0x2EA203E9\n\t.word 0x14400003\n\t.word 0x00151A80\n\t.word 0x0806A4AD\n\t.word 0x00002021\n\t.L801A92A0:\n\t.word 0x3C02BA2E\n\t.word 0x34428BA3\n\t.word 0x00620019\n\t.word 0x00005010\n\t.word 0x000A2142\n\t.L801A92B4:\n\t.word 0x3C03801D\n\t.word 0x94668304\n\t.word 0x24638304\n\t.word 0x24C203F1\n\t.word 0xA7A200E0\n\t.word 0x94650002\n\t.word 0x94630004\n\t.word 0x24A2FD47\n\t.word 0xA7A200E2\n\t.word 0x246208EF\n\t.word 0xA7A200E4\n\t.word 0x24C2188F\n\t.word 0xA7A200E6\n\t.word 0x24A2FB68\n\t.word 0xA7A200E8\n\t.word 0x24621B1B\n\t.word 0xA7A200EA\n\t.word 0x24C2EF58\n\t.word 0xA7A200F0\n\t.word 0x24A2F1E5\n\t.word 0xA7A200F2\n\t.word 0x2462F3B0\n\t.word 0x24C61C7B\n\t.word 0x24A5128C\n\t.word 0x2463167D\n\t.word 0xA7A200F4\n\t.word 0xA7A600F6\n\t.word 0xA7A500F8\n\t.word 0x0C00FB59\n\t.word 0xA7A300FA\n\t.word 0x0C00FB59\n\t.word 0x00022083\n\t.word 0x27A400E0\n\t.word 0x27A500F0\n\t.word 0x00003021\n\t.word 0x00C03821\n\t.word 0x0C0691D2\n\t.word 0xAFA20010\n\t.L801A934C:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842010F\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x3C02801D\n\t.word 0x8C428298\n\t.word 0x8AC300E3\n\t.word 0x9AC300E0\n\t.word 0x8AC500E7\n\t.word 0x9AC500E4\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8450013\n\t.word 0xB8450010\n\t.word 0x0C068EAF\n\t.word 0x24040002\n\t.word 0x14400004\n\t.word 0x24020002\n\t.word 0x2402011F\n\t.word 0xA6C2000C\n\t.word 0x00001021\n\t.L801A93B4:\n\t.word 0x8FBF0124\n\t.word 0x8FBE0120\n\t.word 0x8FB7011C\n\t.word 0x8FB60118\n\t.word 0x8FB50114\n\t.word 0x8FB40110\n\t.word 0x8FB3010C\n\t.word 0x8FB20108\n\t.word 0x8FB10104\n\t.word 0x8FB00100\n\t.word 0x27BD0128\n\t.word 0x03E00008\n\t.word 0x00000000");

__asm__(".globl func_801A93E8\nfunc_801A93E8:\n\t.word 0x27BDFF88\n\t.word 0xAFB7006C\n\t.word 0x0080B821\n\t.word 0xAFBF0070\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB3005C\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0x8EE20010\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x3C040001\n\t.word 0x3484A88C\n\t.word 0x3C050002\n\t.word 0x34A5A88C\n\t.word 0x3C02801D\n\t.word 0x8C42840C\n\t.word 0x3C03801D\n\t.word 0x0806A51A\n\t.word 0xAEE00010\n\t.L801A9444:\n\t.word 0x3C040002\n\t.word 0x3484A88C\n\t.word 0x3C050003\n\t.word 0x34A5A88C\n\t.word 0x24020001\n\t.word 0xAEE20010\n\t.word 0x3C02801D\n\t.word 0x8C42840C\n\t.word 0x3C03801D\n\t.L801A9468:\n\t.word 0x00442021\n\t.word 0xAC6482FC\n\t.word 0x3C03801D\n\t.word 0x00451021\n\t.word 0xAC628300\n\t.word 0x86E3000C\n\t.word 0x24020002\n\t.word 0x1462013B\n\t.word 0x00000000\n\t.word 0x0C068F55\n\t.word 0x00000000\n\t.word 0x92E2000F\n\t.word 0x00000000\n\t.word 0x14400018\n\t.word 0x3C04801D\n\t.word 0x248482C8\n\t.word 0x2406041C\n\t.word 0x24020001\n\t.word 0x3C10801D\n\t.word 0xA2E2000F\n\t.word 0x8E05840C\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A55A40\n\t.word 0x3C04801D\n\t.word 0x248482B8\n\t.word 0x24060030\n\t.word 0x8E05840C\n\t.word 0x24070020\n\t.word 0x0C02CA80\n\t.word 0x24A50C40\n\t.word 0x3C04801D\n\t.word 0x248482A8\n\t.word 0x24060188\n\t.word 0x8E05840C\n\t.word 0x0C02CA80\n\t.word 0x24070008\n\t.word 0x3C04801D\n\t.L801A9500:\n\t.word 0x248482C8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A57C88\n\t.word 0x0040A021\n\t.word 0x12800117\n\t.word 0x2684000C\n\t.word 0x00002821\n\t.word 0x0C0689D9\n\t.word 0x24060104\n\t.word 0x24027FFF\n\t.word 0xA7A20014\n\t.word 0xA7A20012\n\t.word 0xA7A20010\n\t.word 0x3C02801D\n\t.word 0x8C438294\n\t.word 0x24028001\n\t.word 0xA7A2001A\n\t.word 0xA7A20018\n\t.word 0xA7A20016\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x000290C2\n\t.word 0x12400043\n\t.word 0x00008021\n\t.word 0x3C02800F\n\t.word 0x2453F2D0\n\t.word 0x02008821\n\t.L801A9578:\n\t.word 0x3C02801D\n\t.word 0x8C428294\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x27A50048\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00932021\n\t.word 0x001010C0\n\t.word 0x00541021\n\t.word 0x0C031B7B\n\t.word 0xAC440014\n\t.word 0x87A40048\n\t.word 0x87A20010\n\t.word 0x97A30048\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30010\n\t.L801A95E4:\n\t.word 0x87A20016\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30016\n\t.L801A95FC:\n\t.word 0x87A4004A\n\t.word 0x87A20012\n\t.word 0x97A3004A\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30012\n\t.L801A9618:\n\t.word 0x87A20018\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30018\n\t.L801A9630:\n\t.word 0x87A4004C\n\t.word 0x87A20014\n\t.word 0x97A3004C\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30014\n\t.L801A964C:\n\t.word 0x87A2001A\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A3001A\n\t.L801A9664:\n\t.word 0x26100001\n\t.word 0x0212102A\n\t.word 0x1440FFC2\n\t.word 0x26310018\n\t.L801A9674:\n\t.word 0x87A20010\n\t.word 0x87A30016\n\t.word 0x3C04801D\n\t.word 0x00431021\n\t.word 0x8C838294\n\t.word 0x000227C2\n\t.word 0x8C630004\n\t.word 0x00441021\n\t.word 0x8C640008\n\t.word 0x00021043\n\t.word 0xA68200D8\n\t.word 0x87A20012\n\t.word 0x87A30018\n\t.word 0x3C11801D\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA68200DA\n\t.word 0x97A2001A\n\t.word 0x8E238298\n\t.word 0xA68200DC\n\t.word 0x8862001F\n\t.word 0x9862001C\n\t.word 0x88650023\n\t.word 0x98650020\n\t.word 0xAA8200D3\n\t.word 0xBA8200D0\n\t.word 0xAA8500D7\n\t.word 0xBA8500D4\n\t.word 0x8E228298\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0x88460013\n\t.word 0x98460010\n\t.word 0xAA8500E3\n\t.word 0xBA8500E0\n\t.word 0xAA8600E7\n\t.word 0xBA8600E4\n\t.word 0xA460000E\n\t.word 0x968200D8\n\t.word 0x3C12801D\n\t.word 0xA6428304\n\t.word 0x968200DA\n\t.word 0x26538304\n\t.word 0xA6620002\n\t.word 0x968300DC\n\t.word 0x3C02801D\n\t.word 0xAC4485D0\n\t.word 0x0C068F8B\n\t.word 0xA6630004\n\t.word 0x268500F8\n\t.word 0x8E248298\n\t.word 0x3C06801B\n\t.word 0x94820000\n\t.word 0x24C6E364\n\t.word 0x3042FFFB\n\t.word 0x0C02CED5\n\t.word 0xA4820000\n\t.word 0x8E248298\n\t.word 0x0C030AAC\n\t.word 0x24050001\n\t.word 0x26900034\n\t.word 0x02002021\n\t.word 0x268500E8\n\t.word 0x3C06801B\n\t.word 0x0C068ED4\n\t.word 0x24C6A230\n\t.word 0x02002021\n\t.word 0x0C068EF3\n\t.word 0x00002821\n\t.word 0x00002021\n\t.word 0x0C068A01\n\t.word 0x26850074\n\t.word 0x86428304\n\t.word 0x8E238298\n\t.word 0xAE820088\n\t.word 0xA6820050\n\t.word 0xA462001C\n\t.word 0xAE80008C\n\t.word 0xA6800052\n\t.word 0xA460001E\n\t.word 0x86620004\n\t.word 0x00000000\n\t.word 0xAE820090\n\t.word 0xA6820054\n\t.word 0x0C0692F3\n\t.word 0xA4620020\n\t.word 0x0C0694CD\n\t.word 0x3C10801D\n\t.word 0x0C0697B0\n\t.word 0x0000B021\n\t.word 0x3C04801B\n\t.word 0x2484F384\n\t.word 0x27A50040\n\t.word 0x240200A0\n\t.word 0xA7A20040\n\t.word 0x2402006C\n\t.word 0xA7A20042\n\t.word 0x0C0698C5\n\t.word 0xA7A00044\n\t.word 0x8E04840C\n\t.word 0x0C068DED\n\t.word 0x24845E5C\n\t.word 0x3C02801D\n\t.word 0x8E03840C\n\t.word 0x2454833C\n\t.word 0x24737C04\n\t.L801A982C:\n\t.word 0x24150080\n\t.word 0x2672000F\n\t.word 0xA680000A\n\t.word 0xA6800008\n\t.L801A983C:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621821\n\t.word 0x00031980\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24637FFF\n\t.L801A9864:\n\t.word 0x00038BC3\n\t.word 0x0C011F3D\n\t.word 0x2631FCE0\n\t.word 0x02202021\n\t.word 0x30500FFF\n\t.word 0x2610F800\n\t.word 0x02002821\n\t.word 0x0C069125\n\t.word 0x02603021\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02100018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x0C011F3D\n\t.word 0xA642FFF7\n\t.word 0x00021FC2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x86620000\n\t.word 0x24632EE0\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0xA6620000\n\t.word 0x8642FFF3\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x8642FFF5\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00091303\n\t.word 0xA642FFF3\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642FFF5\n\t.word 0x8A820003\n\t.word 0x9A820000\n\t.word 0x00000000\n\t.word 0xAA42FFFC\n\t.word 0xBA42FFF9\n\t.word 0x0C011F3D\n\t.word 0x26B5FFFF\n\t.word 0xA242FFFC\n\t.word 0x8A820007\n\t.word 0x9A820004\n\t.word 0x00000000\n\t.word 0xAA420000\n\t.word 0xBA42FFFD\n\t.word 0x0C011F3D\n\t.word 0x26730010\n\t.word 0x92430000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x00091443\n\t.word 0x00621821\n\t.word 0xA2430000\n\t.word 0x16A0FFB7\n\t.word 0x26520010\n\t.word 0x26D60001\n\t.word 0x2AC20008\n\t.word 0x1440FFAF\n\t.word 0x26940010\n\t.L801A9974:\n\t.word 0x92E2000F\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x3C04801D\n\t.word 0x0C02CADA\n\t.word 0x248482C8\n\t.word 0x3C04801D\n\t.word 0x248482B8\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x3C04801D\n\t.word 0x0C02CADA\n\t.word 0x248482A8\n\t.word 0x92E2000F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x12000005\n\t.word 0x24020002\n\t.L801A99C0:\n\t.word 0x96E3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA6E3000C\n\t.L801A99D0:\n\t.word 0x8FBF0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x618 */

extern void func_800BB084(u8 *);
extern void func_800B2A00(u8 *, u8 *, s32, s32);
extern u8 D_801C85D4[];
extern u8 D_801D09F4[];
extern u8 *D_801C8294;
extern u8 *D_801C8298;
extern u8 D_801C82D8[];
extern u8 D_801C82E8[];
extern void func_801A93E8(void);

s32 func_801A9A00(u8 *arg0) {
    func_800BB084(D_801C85D4);
    func_800BB084(D_801D09F4);
    D_801C840C = (s32)D_801C85D4;
    D_801C8294 = arg0;
    D_801C8298 = &D_800EF2D0[arg0[0] * 0x9C];
    func_800B2A00(D_801C82D8, D_801C82E8, 0x14, 1);
    func_801A2764((s32 *)((u8 *)func_800B2A84(D_801C82D8, &func_801A93E8) + 0xC), 0, 2);
    return (s32)D_801C82D8;
}
