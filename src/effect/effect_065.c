/**
 * @file effect_065.c
 * @brief Great Attractor
 */
#include "common.h"
#include "effect/lib/emit34.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801AAE78();                                  /* extern */

void func_801A0000(void) {
    func_801AAE78();
}

DEFINE_FLAT_TRI_34(func_801A0020)

DEFINE_FLAT_QUAD_34(func_801A0310)

__asm__(".globl func_801A0658\nfunc_801A0658:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014C\n\t.word 0xAD590034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A06A8:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400119\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040010A\n\t.word 0x00000000\n\t.L801A0788:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A07C0:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A07D8:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A07F0:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0808:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0820:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A083C:\n\t.word 0x24020007\n\t.word 0x106200DA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A088C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A08B0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A08D4:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A08F0:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068262\n\t.word 0xA122001C\n\t.L801A097C:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A0988:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068281\n\t.word 0xA122001D\n\t.L801A09F8:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A0A04:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080682A0\n\t.word 0xAD040004\n\t.L801A0A7C:\n\t.word 0xAD000004\n\t.L801A0A80:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080682D4\n\t.word 0xAD040004\n\t.L801A0B4C:\n\t.word 0xAD000004\n\t.L801A0B50:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x080682E8\n\t.word 0x010D1824\n\t.L801A0B78:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A0BA0:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A0BAC:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBB\n\t.word 0x27390014\n\t.L801A0BC0:\n\t.word 0xAD590034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x588 */

__asm__(".globl func_801A0BE0\nfunc_801A0BE0:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00174\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A0C30:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400130\n\t.word 0x00000000\n\t.L801A0D18:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0D68:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0D80:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0D98:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0DB0:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0DC8:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A0DE0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A0E08:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A0E24:\n\t.word 0x2402000F\n\t.word 0x106200EA\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E7\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0E74:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A0E98:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A0EBC:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A0ED8:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080683E4\n\t.word 0xA1220024\n\t.L801A0F80:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A0F90:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806840B\n\t.word 0xA1220025\n\t.L801A101C:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A102C:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806842A\n\t.word 0xAD040004\n\t.L801A10A4:\n\t.word 0xAD000004\n\t.L801A10A8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806845E\n\t.word 0xAD040004\n\t.L801A1174:\n\t.word 0xAD000004\n\t.L801A1178:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068472\n\t.word 0x010D1824\n\t.L801A11A0:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A11C8:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A11D4:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE93\n\t.word 0x27390018\n\t.L801A11E8:\n\t.word 0xAD790034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x628 */

DEFINE_GOURAUD_TRI_34(func_801A1208)

DEFINE_GOURAUD_QUAD_34(func_801A1534)

__asm__(".globl func_801A18E0\nfunc_801A18E0:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015C\n\t.word 0xAD580034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A1930:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400129\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040011A\n\t.word 0x00000000\n\t.L801A1A10:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1A48:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1A60:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1A78:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1A90:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1AA8:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1AC4:\n\t.word 0x24020007\n\t.word 0x106200EA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080686D5\n\t.word 0x00000000\n\t.L801A1B3C:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A1B54:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A1B78:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A1B9C:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A1BB8:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068714\n\t.word 0xA1220024\n\t.L801A1C44:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A1C50:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068733\n\t.word 0xA1220025\n\t.L801A1CC0:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A1CCC:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068752\n\t.word 0xAD040004\n\t.L801A1D44:\n\t.word 0xAD000004\n\t.L801A1D48:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068786\n\t.word 0xAD040004\n\t.L801A1E14:\n\t.word 0xAD000004\n\t.L801A1E18:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x0806879A\n\t.word 0x010D1824\n\t.L801A1E40:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A1E68:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A1E74:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAB\n\t.word 0x2718001C\n\t.L801A1E88:\n\t.word 0xAD580034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C8 */

__asm__(".globl func_801A1EA8\nfunc_801A1EA8:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C0018E\n\t.word 0xAD6F0034\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246D0024\n\t.word 0x00E04821\n\t.L801A1EF8:\n\t.word 0x95A4FFE4\n\t.word 0x95A3FFE6\n\t.word 0x95A2FFE8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1220003\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DA2FFEC\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DA2FFF0\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x8DA2FFF4\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x00021402\n\t.word 0xAD220030\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400159\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040014A\n\t.word 0x00000000\n\t.L801A1FE0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2030:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2048:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2060:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2078:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2090:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A20A8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A20D0:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A20EC:\n\t.word 0x2402000F\n\t.word 0x10620104\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620101\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25E30018\n\t.word 0x25E2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9B60000\n\t.word 0xC9A60000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068869\n\t.word 0x00000000\n\t.L801A2180:\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.L801A21A4:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A21C8:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A21EC:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A2208:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230018\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230024\n\t.word 0x91240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220018\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220024\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080688B0\n\t.word 0xA1220030\n\t.L801A22B0:\n\t.word 0xA128000C\n\t.word 0xA12A0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L801A22C0:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220019\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080688D7\n\t.word 0xA1220031\n\t.L801A234C:\n\t.word 0xA128000D\n\t.word 0xA12A0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L801A235C:\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290040\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080688F6\n\t.word 0xAD040004\n\t.L801A23D4:\n\t.word 0xAD000004\n\t.L801A23D8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806892A\n\t.word 0xAD040004\n\t.L801A24A4:\n\t.word 0xAD000004\n\t.L801A24A8:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x0806893E\n\t.word 0x010E1824\n\t.L801A24D0:\n\t.word 0x25290034\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EE1824\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.L801A24F8:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A2504:\n\t.word 0x24A50001\n\t.word 0x25AD0024\n\t.word 0x00A6102A\n\t.word 0x1440FE79\n\t.word 0x25EF0024\n\t.L801A2518:\n\t.word 0xAD6F0034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x690 */

__asm__(".globl func_801A2538\nfunc_801A2538:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A2578:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE030034\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068008\n\t.word 0x02403021\n\t.word 0x08068976\n\t.word 0x00403821\n\t.L801A25D0:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A25D8:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0680C4\n\t.word 0x02403021\n\t.word 0x08068983\n\t.word 0x00403821\n\t.L801A2604:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A260C:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068196\n\t.word 0x02403021\n\t.word 0x08068990\n\t.word 0x00403821\n\t.L801A2638:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A2640:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0682F8\n\t.word 0x02403021\n\t.word 0x0806899D\n\t.word 0x00403821\n\t.L801A266C:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A2674:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068482\n\t.word 0x02403021\n\t.word 0x080689AA\n\t.word 0x00403821\n\t.L801A26A0:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A26A8:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06854D\n\t.word 0x02403021\n\t.word 0x080689B7\n\t.word 0x00403821\n\t.L801A26D4:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A26DC:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068638\n\t.word 0x02403021\n\t.word 0x080689C4\n\t.word 0x00403821\n\t.L801A2708:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A2710:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0687AA\n\t.word 0x02403021\n\t.word 0x080689D1\n\t.word 0x00403821\n\t.L801A273C:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A2744:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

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

void func_801A2788(s16 angle, RotMatDecomp *m) {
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
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

void func_801A2804(s16 angle, RotMatDecomp *m) {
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

void func_801A2884(s16 angle, RotMatDecomp *m) {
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

    func_801A2884(angles->vz, (RotMatDecomp *)&a);
    func_801A2788(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A2804(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

void func_801A2990(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A2788(angles->vx, (RotMatDecomp *)&a);
    func_801A2884(angles->vz, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A2804(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

void func_801A2A20(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A2804(angles->vy, (RotMatDecomp *)&a);
    func_801A2788(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A2884(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_801A2AB0\nfunc_801A2AB0:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08068AB8\n\t.word 0x2485000C\n\t.L801A2AC4:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A2AE0:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A2B04:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A2B1C:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A2BAC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A2BB4\nfunc_801A2BB4:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400118\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x1040010F\n\t.word 0x00000000\n\t.L801A2C0C:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068B25\n\t.word 0x00000000\n\t.L801A2C58:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068B28\n\t.word 0x00A20018\n\t.L801A2C7C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A2C8C:\n\t.word 0x08068B2C\n\t.word 0x2484000C\n\t.L801A2C94:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2CA0:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2CB0:\n\t.word 0x08068B37\n\t.word 0xAE040004\n\t.L801A2CB8:\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C068AAC\n\t.word 0x00000000\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A2CDC:\n\t.word 0x8E230004\n\t.word 0x3C020002\n\t.word 0x00621024\n\t.word 0x10400005\n\t.word 0x26240010\n\t.word 0x0C068A64\n\t.word 0x27A50018\n\t.word 0x08068B4B\n\t.word 0x00000000\n\t.L801A2D00:\n\t.word 0x3C020004\n\t.word 0x00621024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C068A88\n\t.word 0x27A50018\n\t.word 0x08068B4B\n\t.word 0x00000000\n\t.L801A2D20:\n\t.word 0x26240010\n\t.word 0x0C068A40\n\t.word 0x27A50018\n\t.L801A2D2C:\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9622000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x27A40018\n\t.word 0x27A50038\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.L801A2D70:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x87A20038\n\t.word 0x87A3003A\n\t.word 0x87A4003C\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0x08068B82\n\t.word 0xAFA40034\n\t.L801A2DA0:\n\t.word 0x97A20038\n\t.word 0x97A3003A\n\t.word 0x97A4003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A2E08:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A2E64:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9622001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9622001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08068BB9\n\t.word 0x00000000\n\t.L801A2EBC:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2EE4:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L801A2F0C:\n\t.word 0xAE02001C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x3442000C\n\t.word 0xAE02001C\n\t.L801A2F34:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A2F60:\n\t.word 0x86420028\n\t.word 0x24040100\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA604002A\n\t.word 0xA6040028\n\t.word 0xAE020018\n\t.word 0x86230002\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x24020031\n\t.word 0x10620009\n\t.word 0x28620032\n\t.word 0x1440001D\n\t.word 0x24020032\n\t.word 0x10620009\n\t.word 0x24020033\n\t.word 0x10620011\n\t.word 0x24020040\n\t.word 0x08068C08\n\t.word 0x02002021\n\t.L801A2FC4:\n\t.word 0x24020080\n\t.word 0xA600002C\n\t.word 0x08068BF8\n\t.word 0xA602002E\n\t.L801A2FD4:\n\t.word 0x24020080\n\t.word 0xA600002E\n\t.word 0xA600002C\n\t.L801A2FE0:\n\t.word 0xA6020032\n\t.word 0xA6040030\n\t.word 0x9642002A\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0x08068C07\n\t.word 0xA6020022\n\t.L801A2FFC:\n\t.word 0xA600002E\n\t.word 0xA600002C\n\t.word 0xA6040032\n\t.word 0xA6020030\n\t.word 0x9642002A\n\t.word 0x00000000\n\t.word 0x3042003F\n\t.word 0xA6020020\n\t.L801A301C:\n\t.word 0x02002021\n\t.L801A3020:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E470024\n\t.word 0x0C06894E\n\t.word 0x24A50044\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE420024\n\t.L801A3044:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801A3060\nfunc_801A3060:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0689D9\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A30B0:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08068C3E\n\t.word 0x24630024\n\t.L801A30D8:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08068C3E\n\t.word 0x24630018\n\t.L801A30EC:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A30F8:\n\t.word 0x30820020\n\t.L801A30FC:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08068C4A\n\t.word 0x24630024\n\t.L801A310C:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08068C4A\n\t.word 0x24630018\n\t.L801A311C:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A3128:\n\t.word 0x308201C0\n\t.L801A312C:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A3140:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08068C5B\n\t.word 0x24630024\n\t.L801A3150:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08068C5B\n\t.word 0x24630018\n\t.L801A3160:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A316C:\n\t.word 0x30820800\n\t.L801A3170:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08068C67\n\t.word 0x24630018\n\t.L801A3180:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08068C67\n\t.word 0x24630010\n\t.L801A3190:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A319C:\n\t.word 0x30821000\n\t.L801A31A0:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A31AC:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A31B8:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A31C8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A31E0(s32 key, s32 *table, s16 *out) {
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

void func_801A3248(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A32B0\nfunc_801A32B0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8C42AF4C\n\t.word 0x8FB30044\n\t.word 0x10400006\n\t.word 0x00E08021\n\t.word 0x32420007\n\t.word 0x10400034\n\t.word 0x02002021\n\t.word 0x08068CEC\n\t.word 0x00000000\n\t.L801A3310:\n\t.word 0x32420004\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068CDA\n\t.word 0xACA20008\n\t.L801A335C:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x32420001\n\t.L801A3368:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068CEC\n\t.word 0xAE020008\n\t.L801A33A8:\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A33B0:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.L801A33D4:\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068C92\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068D0B\n\t.word 0xA6620004\n\t.L801A341C:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A342C:\n\t.word 0x32420002\n\t.L801A3430:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068C92\n\t.word 0x02A52821\n\t.word 0x08068D19\n\t.word 0x2610000C\n\t.L801A3454:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A3464:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068C92\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A3488:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_801A34BC\nfunc_801A34BC:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068EAA\n\t.word 0x00001021\n\t.L801A3530:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0014D\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A354C:\n\t.word 0x00002821\n\t.word 0x0C0689D9\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068CAC\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068CAC\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068CAC\n\t.word 0xAFA30010\n\t.word 0x3C03801B\n\t.word 0x8C63AF4C\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x32220E00\n\t.word 0x10400050\n\t.word 0x02002021\n\t.word 0x08068DCE\n\t.word 0x00000000\n\t.L801A3634:\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068DA3\n\t.word 0xA4A20004\n\t.L801A3680:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A368C:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068DB0\n\t.word 0x00001821\n\t.L801A36AC:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A36C0:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068DBD\n\t.word 0x00001821\n\t.L801A36E4:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A36F4:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068DCA\n\t.word 0x00001821\n\t.L801A3718:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A3728:\n\t.word 0x08068DCE\n\t.word 0xA4830004\n\t.L801A3730:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A3738:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.L801A3768:\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068C78\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068DF6\n\t.word 0xA3A2003A\n\t.L801A37C8:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A37D8:\n\t.word 0x32220400\n\t.L801A37DC:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068C78\n\t.word 0x02452821\n\t.word 0x08068E07\n\t.word 0x32220800\n\t.L801A380C:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A381C:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068C78\n\t.word 0x02452821\n\t.L801A3844:\n\t.word 0x32221000\n\t.word 0x10400037\n\t.word 0x3C02801B\n\t.word 0x8C42AF4C\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068E27\n\t.word 0xAE000000\n\t.L801A3888:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A389C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068E31\n\t.word 0x02431821\n\t.L801A38BC:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A38C4:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068E4A\n\t.word 0x26100004\n\t.L801A391C:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A3928:\n\t.word 0x32222000\n\t.word 0x10400047\n\t.word 0x3C02801B\n\t.word 0x8C42AF4C\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068E60\n\t.word 0xAE000004\n\t.L801A396C:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A3980:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068E6A\n\t.word 0x02432821\n\t.L801A39A0:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A39A8:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068E93\n\t.word 0x26100004\n\t.L801A3A28:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A3A4C:\n\t.word 0x02602021\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEB7\n\t.word 0x27A40018\n\t.L801A3A74:\n\t.word 0x3C02801B\n\t.word 0x8C42AF4C\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE620004\n\t.L801A3A98:\n\t.word 0x8E620004\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.L801A3AA8:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

s32 func_800C5338(s32);                                 /* extern */

void func_801A3ADC(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_801A3AFC(void) {
    func_800C5338(0);
}

extern s32 D_801AAF4C;
void func_801A3B1C(u8 *arg0) {
    extern u8 *D_801B1C78;
    u8 *p;
    D_801B1C78 = arg0;
    arg0[0] = 0;
    D_801B1C78[1] = 0;
    p = D_801B1C78;
    p[4] = 0;
    p[3] = 0;
    D_801B1C78[2] = 1;
    D_801AAF4C = 0;
}

extern u8 *D_801B1C78;
extern u8 *func_800BB084(u8 *);
extern void func_800C49A8(s32, u8 *);

void func_801A3B5C(void) {
    u8 *p;
    s16 a;

    p = D_801B1C78 + ((D_801B1C78[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B1C78[1] = *p;
    } else if (a < 5) {
        D_801B1C78[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B1C78 + 2);
        D_801B1C78[1] = *p - 3;
    } else {
        D_801B1C78[1] = 0;
    }
    D_801B1C78[4] = D_801B1C78[4] + 1;
    D_801B1C78[0] = 0;
}


    p = D_801B1C78 + ((D_801B1C78[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B1C78[1] = *p;
    } else if (a < 5) {
        D_801B1C78[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B1C78 + 2);
        D_801B1C78[1] = *p - 3;
    } else {
        D_801B1C78[1] = 0;
    }
    D_801B1C78[4] = D_801B1C78[4] + 1;
    D_801B1C78[0] = 0;
}


    p = D_801B1C78 + ((D_801B1C78[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B1C78[1] = *p;
    } else if (a < 5) {
        D_801B1C78[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B1C78 + 2);
        D_801B1C78[1] = *p - 3;
    } else {
        D_801B1C78[1] = 0;
    }
    D_801B1C78[4] = D_801B1C78[4] + 1;
    D_801B1C78[0] = 0;
}


    p = D_801B1C78 + ((D_801B1C78[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B1C78[1] = *p;
    } else if (a < 5) {
        D_801B1C78[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B1C78 + 2);
        D_801B1C78[1] = *p - 3;
    } else {
        D_801B1C78[1] = 0;
    }
    D_801B1C78[4] = D_801B1C78[4] + 1;
    D_801B1C78[0] = 0;
}


    p = D_801B1C78 + ((D_801B1C78[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B1C78[1] = *p;
    } else if (a < 5) {
        D_801B1C78[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B1C78 + 2);
        D_801B1C78[1] = *p - 3;
    } else {
        D_801B1C78[1] = 0;
    }
    D_801B1C78[4] = D_801B1C78[4] + 1;
    D_801B1C78[0] = 0;
}


    p = D_801B1C78 + ((D_801B1C78[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B1C78[1] = *p;
    } else if (a < 5) {
        D_801B1C78[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B1C78 + 2);
        D_801B1C78[1] = *p - 3;
    } else {
        D_801B1C78[1] = 0;
    }
    D_801B1C78[4] = D_801B1C78[4] + 1;
    D_801B1C78[0] = 0;
}


    p = D_801B1C78 + ((D_801B1C78[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B1C78[1] = *p;
    } else if (a < 5) {
        D_801B1C78[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B1C78 + 2);
        D_801B1C78[1] = *p - 3;
    } else {
        D_801B1C78[1] = 0;
    }
    D_801B1C78[4] = D_801B1C78[4] + 1;
    D_801B1C78[0] = 0;
}


    p = D_801B1C78 + ((D_801B1C78[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B1C78[1] = *p;
    } else if (a < 5) {
        D_801B1C78[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B1C78 + 2);
        D_801B1C78[1] = *p - 3;
    } else {
        D_801B1C78[1] = 0;
    }
    D_801B1C78[4] = D_801B1C78[4] + 1;
    D_801B1C78[0] = 0;
}


    p = D_801B1C78 + ((D_801B1C78[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B1C78[1] = *p;
    } else if (a < 5) {
        D_801B1C78[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B1C78 + 2);
        D_801B1C78[1] = *p - 3;
    } else {
        D_801B1C78[1] = 0;
    }
    D_801B1C78[4] = D_801B1C78[4] + 1;
    D_801B1C78[0] = 0;
}


    p = D_801B1C78 + ((D_801B1C78[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B1C78[1] = *p;
    } else if (a < 5) {
        D_801B1C78[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B1C78 + 2);
        D_801B1C78[1] = *p - 3;
    } else {
        D_801B1C78[1] = 0;
    }
    D_801B1C78[4] = D_801B1C78[4] + 1;
    D_801B1C78[0] = 0;
}

#include "common.h"

extern u8 * D_801B1C78;
void func_801A3C2C(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *e;
    u32 idx;
    u32 off;
    p = D_801B1C78;
    idx = *(u8 *)(p + 0x3);
    off = (idx << 3) + 0x8;
    *(u8 *)(p + 0x3) = idx + 1;
    e = p + off;
    *(u16 *)e = arg2;
    *(u16 *)(e + 0x2) = arg0;
    *(u32 *)(e + 0x4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801A3B5C(void);

void func_801A3C64(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B1C78[0] == 0) {
        if (D_801B1C78[4] < D_801B1C78[3]) {
            i1 = D_801B1C78[1];
            e = (TElem *)((D_801B1C78 + 8) + D_801B1C78[4] * 8);
            if (i1 != 0) {
                D_801B1C78[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801A3B5C);
            D_801B1C78[0] = 1U;
            return;
        }
        i0 = D_801B1C78[1];
        if (i0 != 0) {
            D_801B1C78[1] = i0 - 1;
        }
    }
}



s32 func_801A3D10(void) {
    u8 *p;

    if ((D_801B1C78[3] != D_801B1C78[4]) || (D_801B1C78[0] != 0) ||
        (D_801B1C78[2] == 0) || (D_801B1C78[1] != 0)) {
        func_801A3C64();
        func_801A3ADC();
        D_801AAF4C = 1;
        return 1;
    }
    func_801A3AFC();
    D_801AAF4C = 0;
    p = D_801B1C78;
    p[4] = 0;
    p[3] = 0;
    D_801B1C78[2] = 1;
    return 0;
}

__asm__(".globl func_801A3DC8\nfunc_801A3DC8:\n\t.word 0x3C02801B\n\t.word 0x8C431C78\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A3E10:\n\t.word 0x3C02801B\n\t.L801A3E14:\n\t.word 0x8C421C78\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A3E30:\n\t.word 0x24100001\n\t.L801A3E34:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C068F19\n\t.word 0x00000000\n\t.word 0x08068F97\n\t.word 0x00000000\n\t.L801A3E4C:\n\t.word 0x0C068EBF\n\t.word 0x00000000\n\t.word 0x08068F9A\n\t.word 0x3C03801B\n\t.L801A3E5C:\n\t.word 0x0C068EB7\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.L801A3E68:\n\t.word 0x2E020001\n\t.word 0xAC62AF4C\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A3E88\nfunc_801A3E88:\n\t.word 0x3C02801B\n\t.word 0x8C431C78\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A3ED0:\n\t.word 0x3C02801B\n\t.L801A3ED4:\n\t.word 0x8C421C78\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A3EF0:\n\t.word 0x24100001\n\t.L801A3EF4:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C068F19\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A3F08:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A3F1C\nfunc_801A3F1C:\n\t.word 0x27BDFF60\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x27A40018\n\t.word 0xAFB10084\n\t.word 0x3C1100FF\n\t.word 0xAFBF009C\n\t.word 0xAFB60098\n\t.word 0xAFB50094\n\t.word 0xAFB40090\n\t.word 0xAFB3008C\n\t.word 0xAFB20088\n\t.word 0xAFB00080\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A5C0\n\t.word 0x0C012513\n\t.word 0x02028021\n\t.word 0x3C13801B\n\t.word 0x3631FFFF\n\t.word 0x24020100\n\t.word 0x8E761AD0\n\t.word 0x93A5002F\n\t.word 0x93A6002E\n\t.word 0x97A7002C\n\t.word 0x27B50078\n\t.word 0xA7A0007A\n\t.word 0xA7A00078\n\t.word 0xA7A2007E\n\t.word 0xA7A2007C\n\t.word 0xAFB50010\n\t.word 0x02C02021\n\t.word 0x26C2000C\n\t.word 0x0C0126C9\n\t.word 0xAE621AD0\n\t.word 0x3C082E90\n\t.word 0x35089090\n\t.word 0x3C148010\n\t.word 0x3C12FF00\n\t.word 0x24060009\n\t.word 0x240700C0\n\t.word 0x8E691AD0\n\t.word 0x8E84A5E8\n\t.word 0x8EC30000\n\t.word 0x8C82001C\n\t.word 0x00721824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAEC30000\n\t.word 0x8C82001C\n\t.word 0x25230028\n\t.word 0xAE631AD0\n\t.word 0x02D11824\n\t.word 0x00521024\n\t.word 0x00431025\n\t.word 0xAC82001C\n\t.word 0xAD280004\n\t.word 0xA1260003\n\t.word 0x96040002\n\t.word 0x96030000\n\t.word 0x240500F0\n\t.word 0xA120000C\n\t.word 0xA120000D\n\t.word 0xA1270014\n\t.word 0xA1200015\n\t.word 0xA120001C\n\t.word 0xA125001D\n\t.word 0xA1270024\n\t.word 0xA1250025\n\t.word 0x30820100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x306303FF\n\t.word 0x00031982\n\t.word 0x34630100\n\t.word 0x00431025\n\t.word 0x30840200\n\t.word 0x00042080\n\t.word 0x00441025\n\t.word 0x8E84A5E8\n\t.word 0x8D230000\n\t.word 0xA5200008\n\t.word 0xA520000A\n\t.word 0xA5270010\n\t.word 0xA5200012\n\t.word 0xA5200018\n\t.word 0xA525001A\n\t.word 0xA5270020\n\t.word 0xA5250022\n\t.word 0xA5220016\n\t.word 0x8C82001C\n\t.word 0x00721824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8C82001C\n\t.word 0x01311824\n\t.word 0x00521024\n\t.word 0x00431025\n\t.word 0xAC82001C\n\t.word 0x8E691AD0\n\t.word 0x00000000\n\t.word 0x25220028\n\t.word 0xAE621AD0\n\t.word 0xAD280004\n\t.word 0xA1260003\n\t.word 0x96040002\n\t.word 0x86030000\n\t.word 0x24020080\n\t.word 0xA120000C\n\t.word 0xA120000D\n\t.word 0xA1220014\n\t.word 0xA1200015\n\t.word 0xA120001C\n\t.word 0xA125001D\n\t.word 0xA1220024\n\t.word 0xA1250025\n\t.word 0x8E761AD0\n\t.word 0x24060001\n\t.word 0xA525001A\n\t.word 0xA5250022\n\t.word 0x8E85A5E8\n\t.word 0x24020140\n\t.word 0xA5270008\n\t.word 0xA520000A\n\t.word 0xA5220010\n\t.word 0xA5200012\n\t.word 0xA5270018\n\t.word 0xA5220020\n\t.word 0x30820100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x34420100\n\t.word 0x246300C0\n\t.word 0x306303FF\n\t.word 0x00031983\n\t.word 0x00431025\n\t.word 0x30840200\n\t.word 0x00042080\n\t.word 0x00441025\n\t.word 0x8D230000\n\t.word 0x02C02021\n\t.word 0xA5220016\n\t.word 0x8CA2001C\n\t.word 0x00721824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8CA2001C\n\t.word 0x01311824\n\t.word 0x00521024\n\t.word 0x00431025\n\t.word 0xACA2001C\n\t.word 0x93A5002F\n\t.word 0x97A7002C\n\t.word 0x26C2000C\n\t.word 0xAE621AD0\n\t.word 0x0C0126C9\n\t.word 0xAFB50010\n\t.word 0x8E84A5E8\n\t.word 0x8EC30000\n\t.word 0x8C82001C\n\t.word 0x00721824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAEC30000\n\t.word 0x8C82001C\n\t.word 0x02D18824\n\t.word 0x00521024\n\t.word 0x00511025\n\t.word 0xAC82001C\n\t.word 0x8FBF009C\n\t.word 0x8FB60098\n\t.word 0x8FB50094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD00A0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E8 */

u8 *func_801A4204(s32 x, s32 y, s32 z, s32 scale, u8 *prim) {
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

__asm__(".globl func_801A42C0\nfunc_801A42C0:\n\t.word 0x27BDFFE0\n\t.word 0x8FA30030\n\t.word 0x8FA80038\n\t.word 0x00E04821\n\t.word 0xAFBF001C\n\t.word 0x0083102A\n\t.word 0x1040000C\n\t.word 0xAFB00018\n\t.word 0x24870001\n\t.word 0x00073B00\n\t.word 0x00E3001A\n\t.word 0x00003812\n\t.word 0x00A02021\n\t.word 0x00C02821\n\t.word 0x3C108010\n\t.word 0x8E02A5F0\n\t.word 0x01203021\n\t.word 0x080690DC\n\t.word 0xAFA20010\n\t.L801A430C:\n\t.word 0x8FA20034\n\t.word 0x00000000\n\t.word 0x00433821\n\t.word 0x0087102A\n\t.word 0x10400008\n\t.word 0x3C108010\n\t.word 0x00A02021\n\t.word 0x00C02821\n\t.word 0x01203021\n\t.word 0x8E02A5F0\n\t.word 0x24071000\n\t.word 0x080690DC\n\t.word 0xAFA20010\n\t.L801A4340:\n\t.word 0x24E7FFFF\n\t.word 0x00873823\n\t.word 0x00073B00\n\t.word 0x00E8001A\n\t.word 0x00003812\n\t.word 0x00A02021\n\t.word 0x00C02821\n\t.word 0x8E02A5F0\n\t.word 0x01203021\n\t.word 0xAFA20010\n\t.word 0x24021000\n\t.word 0x00473823\n\t.L801A4370:\n\t.word 0x0C069081\n\t.word 0x00000000\n\t.word 0xAE02A5F0\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A4390\nfunc_801A4390:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0xAFBF001C\n\t.word 0x0C00FB59\n\t.word 0x00C09021\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x0C00FB8D\n\t.word 0xA6420000\n\t.word 0x00510018\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA6420004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

void func_801A43F8(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}

void func_801A442C(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    u32 *p = D_800EF738;
    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
}



    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


#include "common.h"
    var_a1 = 0;
    var_a0 = (u16 *)D_800EF2D0;
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}


typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef struct { u16 field0; u16 field2; } Pair_b1_3;


extern u8 D_800EF2D0[];
extern u32 D_801B9C7C;
void func_801A445C(void) {
    s32 i;
    u16 *src;
    u32 *dst;
    i = 0;
    dst = &D_801B9C7C;
    src = (u16 *)D_800EF2D0;
    for (; i < 7; i++) {
        *dst++ = *src;
        src = (u16 *)((u8 *)src + 0x9C);
    }
}

void func_801A4494(void) {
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
    } while (var_a1 < 7);
}

void func_801A44D0(void) {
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

extern u8 D_800EF2D0__b3alias[] __asm__("D_800EF2D0");
extern u8 D_801B9C7C__b3alias[] __asm__("D_801B9C7C");

void func_801A4510(void) {
    s32 i;
    u8 *p;
    u8 *q;
    i = 0;
    p = (u8 *)D_800EF2D0__b3alias;
    q = D_801B9C7C__b3alias;
    for (; i < 7; p += 0x9C, i++, q += 4) {
        u16 v = *(u16 *)p;
        if (v & 2) {
            v &= ~4;
            v |= *(u16 *)q & 4;
            *(u16 *)p = v;
        }
    }
}


__asm__(".globl func_801A4568\nfunc_801A4568:\n\t.word 0x8FA90014\n\t.word 0x8FA80010\n\t.word 0x2522FFFF\n\t.word 0x00081B00\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x00E63823\n\t.word 0x00000000\n\t.word 0x00E80018\n\t.word 0x00003812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00E2001A\n\t.word 0x00001012\n\t.word 0x00604821\n\t.word 0x3C03800F\n\t.word 0x00461021\n\t.word 0xA46202A0\n\t.word 0x24021000\n\t.word 0x00491023\n\t.word 0x48824000\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48894000\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x94AE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x3C0A800E\n\t.word 0x254A3D78\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA54C0000\n\t.word 0xA54D0002\n\t.word 0xA54E0004\n\t.word 0x48824000\n\t.word 0x24840006\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48894000\n\t.word 0x24A50006\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x94AE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x3C0A800E\n\t.word 0x254A3D70\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA54C0000\n\t.word 0xA54D0002\n\t.word 0xA54E0004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x140 */

__asm__(".globl func_801A46A8\nfunc_801A46A8:\n\t.word 0x8FA80010\n\t.word 0x00E63823\n\t.word 0x00E80018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A46C4:\n\t.word 0x00021303\n\t.word 0x00461021\n\t.word 0x3C03800F\n\t.word 0xA46202A0\n\t.word 0x24021000\n\t.word 0x00481023\n\t.word 0x48824000\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48884000\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x94AE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x3C09800E\n\t.word 0x25293D78\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0xA52E0004\n\t.word 0x48824000\n\t.word 0x24820006\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48884000\n\t.word 0x24A20006\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x3C09800E\n\t.word 0x25293D70\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0xA52E0004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_801A47CC\nfunc_801A47CC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB20038\n\t.word 0x00809021\n\t.word 0xAFB10034\n\t.word 0x3C11801B\n\t.word 0x8E241A60\n\t.word 0xAFBF0040\n\t.word 0xAFB3003C\n\t.word 0xAFB00030\n\t.word 0x8C820064\n\t.word 0x00A09821\n\t.word 0x8C500000\n\t.word 0x24840060\n\t.word 0x0C02F108\n\t.word 0x26100010\n\t.word 0x27A60010\n\t.word 0x8E241A60\n\t.word 0x86430006\n\t.word 0x24840040\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02028021\n\t.word 0x0C00FF09\n\t.word 0x26050010\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xEA790000\n\t.word 0xEA7A0004\n\t.word 0xEA7B0008\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

void func_801A4880(u8 *arg0, SVECTOR *arg1) {
    MATRIX sp10;
    s32 temp_s0 = **(s32 **)(D_801B1A60 + 0x64) + 0x10;

    func_800BC420(D_801B1A60 + 0x60);
    CompMatrix((MATRIX *)(D_801B1A60 + 0x40),
        (MATRIX *)(temp_s0 + *(s16 *)(arg0 + 6) * 0x30 + 0x10), &sp10);
    gte_SetRotMatrix(&sp10);
    gte_SetTransMatrix(&sp10);
    gte_ldv0((SVECTOR *)arg0);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stsv(arg1);
}

void func_801A4974(s32 arg0, s32 arg1, s16 *out) {
    s32 c = rcos(arg0);
    s32 s = rsin(arg0);

    out[1] = -s;
    out[0] = (rsin(arg1) * c) >> 12;
    out[2] = (-rcos(arg1) * c) >> 12;
}

__asm__(".globl func_801A49FC\nfunc_801A49FC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0x02401821\n\t.word 0x24020005\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.L801A4A24:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x00048C00\n\t.word 0x00118C03\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00138400\n\t.word 0x00108403\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x00003812\n\t.word 0x0C00FB8D\n\t.word 0x00078B03\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00500018\n\t.word 0xA651000C\n\t.word 0x00118823\n\t.word 0xA6530008\n\t.word 0xA6510004\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0xA6420000\n\t.word 0xA6420010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

extern s32 D_801B1C74__b3alias __asm__("D_801B1C74");
extern s32 D_801B1AC0__b3alias __asm__("D_801B1AC0");

void func_801A4AB4(void) {
    s32 i;
    u8 *p;
    for (i = 0x7F; i != -1; i--) {
        p = (u8 *)(i * 0x16 + D_801B1C74__b3alias + 0x3B530);
        *(p + 6) = 0;
    }
    D_801B1AC0__b3alias = D_801B1C74__b3alias + 0x3B530;
}


u8 *func_801A4B08(void) {
    extern u8 *D_801B1AC0_p47 __asm__("D_801B1AC0");
    extern u8 *D_801B1C74_p47 __asm__("D_801B1C74");
    extern s32 rand(void);
    u8 *s0 = D_801B1AC0_p47;
    s32 i;

    if (((s8 *)s0)[6] != 0) goto search;
common:
    if ((u32)s0 >= (u32)(D_801B1C74_p47 + 0x3C01A)) {
        D_801B1AC0_p47 = D_801B1C74_p47 + 0x3B530;
    } else {
        D_801B1AC0_p47 = s0 + 0x16;
    }
    *(s16 *)(s0 + 0x10) = rand();
    *(s16 *)(s0 + 0x12) = rand();
    *(s8 *)(s0 + 0x14) = rand();
    *(s8 *)(s0 + 0x15) = rand();
    return s0;

search:
    s0 = D_801B1C74_p47 + 0x3B530;
    i = 0x80;
    do {
        if (((s8 *)s0)[6] == 0) goto common;
        i--;
        s0 += 0x16;
    } while (i != 0);
    return 0;
}

__asm__(".globl func_801A4BD0\nfunc_801A4BD0:\n\t.word 0x00805021\n\t.word 0x00007021\n\t.word 0x8D430004\n\t.word 0x8D4B0000\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00406821\n\t.word 0x1B000086\n\t.word 0xAD4D0004\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x2469001C\n\t.word 0x24E8001C\n\t.L801A4C08:\n\t.word 0x9524FFEC\n\t.word 0x9523FFEE\n\t.word 0x9522FFF0\n\t.word 0x00042080\n\t.word 0x01642021\n\t.word 0x00031880\n\t.word 0x01631821\n\t.word 0x00021080\n\t.word 0x01621021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA102FFE7\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD02FFE8\n\t.word 0x8D22FFF4\n\t.word 0x00000000\n\t.word 0xAD02FFF0\n\t.word 0x8D22FFF8\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0xAD020008\n\t.word 0x25420014\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420014\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25420008\n\t.word 0xE8580000\n\t.word 0x8D420008\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9502FFEC\n\t.word 0x9503FFF8\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A4D0C:\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A4D24:\n\t.word 0x9502FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A4D3C:\n\t.word 0x9502FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A4D54:\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L801A4D70:\n\t.word 0x24020007\n\t.word 0x1062001F\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x1062001C\n\t.word 0x25420010\n\t.word 0xE8470000\n\t.word 0x8D22FFFC\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8D220000\n\t.word 0x00EF2024\n\t.word 0xAD020000\n\t.word 0x8D420010\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430010\n\t.word 0x25080028\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A4DF4:\n\t.word 0x25CE0001\n\t.word 0x2529001C\n\t.word 0x01D8102A\n\t.word 0x1440FF81\n\t.word 0x25AD001C\n\t.L801A4E08:\n\t.word 0xAD4D0004\n\t.word 0x03E00008\n\t.word 0x00E01021"); /* 0x244 */

__asm__(".globl func_801A4E14\nfunc_801A4E14:\n\t.word 0x00C03821\n\t.word 0x24020005\n\t.L801A4E1C:\n\t.word 0xACE00000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24E70004\n\t.word 0x30830FFF\n\t.word 0x00031880\n\t.word 0x3C02801B\n\t.word 0x24425C7C\n\t.word 0x00621821\n\t.word 0x00051400\n\t.word 0x84640002\n\t.word 0x00021403\n\t.word 0x00820018\n\t.word 0x00002012\n\t.word 0x84630000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0xA4C50000\n\t.word 0x00042303\n\t.word 0xA4C40008\n\t.word 0xA4C40010\n\t.word 0x00001012\n\t.word 0x00021B03\n\t.word 0x00031023\n\t.word 0xA4C2000E\n\t.word 0x03E00008\n\t.word 0xA4C3000A"); /* 0x74 */

extern Pair_b1_3 D_801B5C7C__b3alias[] __asm__("D_801B5C7C");

void func_801A4E88(s32 arg0, u8 *arg1) {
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
    q = (Pair_b1_3 *)((u8 *)D_801B5C7C__b3alias + idx);
    a = q->field0;
    b = q->field2;
    *(u16 *)(arg1 + 8) = 0x1000;
    *(u16 *)(arg1 + 0xC) = a;
    *(u16 *)(arg1 + 0) = b;
    *(u16 *)(arg1 + 4) = -a;
    *(u16 *)(arg1 + 0x10) = b;
}


__asm__(".globl func_801A4EDC\nfunc_801A4EDC:\n\t.word 0x27BDFFC8\n\t.word 0x24040078\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C030003\n\t.word 0x34639E00\n\t.word 0x3C040003\n\t.word 0x3484A0B8\n\t.word 0x3C050003\n\t.word 0x34A5A370\n\t.word 0x3C060003\n\t.word 0x34C6A628\n\t.word 0x3C070003\n\t.word 0x34E7A8E0\n\t.word 0x3C080003\n\t.word 0x3508AB98\n\t.word 0x3C090003\n\t.word 0x3529AE50\n\t.word 0x3C0B0003\n\t.word 0x356BB108\n\t.word 0x3C0A0003\n\t.word 0x354AB530\n\t.word 0x2415007F\n\t.word 0x00408021\n\t.word 0x26160020\n\t.word 0x26140002\n\t.word 0x26130004\n\t.word 0x3C02801B\n\t.word 0x8C421C74\n\t.word 0x3C178010\n\t.word 0x004A9021\n\t.word 0x26510007\n\t.word 0x00431821\n\t.word 0x00442021\n\t.word 0x00452821\n\t.word 0x00463021\n\t.word 0x00473821\n\t.word 0x00484021\n\t.word 0x00494821\n\t.word 0x004B1021\n\t.word 0xAE030040\n\t.word 0xAE040044\n\t.word 0xAE050048\n\t.word 0xAE06004C\n\t.word 0xAE070050\n\t.word 0xAE080054\n\t.word 0xAE090058\n\t.word 0xAE02005C\n\t.L801A4FBC:\n\t.word 0x8222FFFF\n\t.word 0x00000000\n\t.word 0x104000B8\n\t.word 0x00000000\n\t.word 0x86240009\n\t.word 0x86250007\n\t.word 0x0C069385\n\t.word 0x02003021\n\t.word 0x8624000B\n\t.word 0x0C0693A2\n\t.word 0x02C02821\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x96CC0000\n\t.word 0x96CD0006\n\t.word 0x96CE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x26020022\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x26020024\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8622FFFB\n\t.word 0x3C0F800F\n\t.word 0xAE020018\n\t.word 0x8622FFFD\n\t.word 0x25EF02C8\n\t.word 0xAE02001C\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0014\n\t.word 0x8DED0018\n\t.word 0x48CC2800\n\t.word 0x8DEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26020014\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC2800\n\t.word 0x8E0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26040060\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x82230000\n\t.word 0x8C45A5E8\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620040\n\t.word 0x24A50044\n\t.word 0x8C470000\n\t.word 0x24430008\n\t.word 0xAE030060\n\t.word 0x00471021\n\t.word 0x8EE7A5F0\n\t.word 0x24420018\n\t.word 0x0C0692F4\n\t.word 0xAE020064\n\t.word 0xAEE2A5F0\n\t.L801A52A8:\n\t.word 0x26310016\n\t.word 0x26B5FFFF\n\t.word 0x2402FFFF\n\t.word 0x16A2FF41\n\t.word 0x26520016\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x418 */

extern u8 *D_801B1C74;
extern u8 *D_801B1AC0;

void func_801A52F4(void) {
    s32 i;
    u8 *q;
    s32 temp;

    q = D_801B1C74 + 0x3B530;
    for (i = 0x7F; i != -1; i--) {
        s8 *p = (s8 *)(q + 2);
        u8 *up = (u8 *)p;
        s8 flag = p[4];
        u8 old = up[4];
        if (flag != 0) {
            temp = old - 1;
            up[4] = (u8)temp;
            if ((temp << 0x18) == 0) {
                D_801B1AC0 = q;
            } else {
                *(u16 *)(up + 0xE) = (u16)(*(u16 *)(up + 0xE) + (s8)up[0x12]);
                *(u16 *)(up + 0x10) = (u16)(*(u16 *)(up + 0x10) + (s8)up[0x13]);
                *(u16 *)q = (u16)(*(u16 *)q + *(u16 *)(up + 6));
                *(u16 *)(up + 2) = (u16)(*(u16 *)(up + 2) + *(u16 *)(up + 0xA));
                *(u16 *)up = (u16)(*(u16 *)up + *(u16 *)(up + 8));
            }
        }
        q += 0x16;
    }
}

extern u8 *D_801B1C74;
extern s32 D_801B1AC8;
void func_801A53BC(void) {
    u8 *p; s32 i;
    p=D_801B1C74+0x3E1F0; i=0x80;
    for(; i!=0; i--, p+=8) *(s16*)(p+6)=0;
    D_801B1AC8=(s32)(D_801B1C74+0x3E1F0);
}

__asm__(".globl func_801A5404\nfunc_801A5404:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D160030\n\t.word 0x8D18002C\n\t.word 0x1AC00107\n\t.word 0x0000C821\n\t.word 0x25150084\n\t.word 0x250B0064\n\t.word 0x25140066\n\t.word 0x25130068\n\t.word 0x25120078\n\t.word 0x00061080\n\t.word 0x00455021\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C10FF00\n\t.word 0x27060005\n\t.L801A5464:\n\t.word 0x24021000\n\t.word 0xA5000072\n\t.word 0xA5000070\n\t.word 0xA500006E\n\t.word 0xA500006A\n\t.word 0xA5000068\n\t.word 0xA5000066\n\t.word 0xA5020074\n\t.word 0x84D10009\n\t.word 0x94C2000B\n\t.word 0xA500006A\n\t.word 0xA5000066\n\t.word 0xA5020064\n\t.word 0x94C2000D\n\t.word 0x00000000\n\t.word 0xA502006C\n\t.word 0x93050000\n\t.word 0x90CFFFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000F18C0\n\t.word 0xA5020054\n\t.word 0xA5020044\n\t.word 0x00031023\n\t.word 0xA504005C\n\t.word 0xA504004C\n\t.word 0xA502004E\n\t.word 0xA5020046\n\t.word 0xA503005E\n\t.word 0xA5030056\n\t.word 0x84C20003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAD020078\n\t.word 0x84C20005\n\t.word 0xAD000080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAD02007C\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8EAC0008\n\t.word 0x8EAD000C\n\t.word 0x8EAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x956C0000\n\t.word 0x956D0006\n\t.word 0x956E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA0E20003\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20004\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20005\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20006\n\t.word 0x90C2FFFE\n\t.word 0x00000000\n\t.word 0xA0E20007\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA56C0000\n\t.word 0xA56D0006\n\t.word 0xA56E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x8CC2FFFF\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0xA0E2001C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x8EAC0014\n\t.word 0x8EAD0018\n\t.word 0x48CC2800\n\t.word 0x8EAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x964D0004\n\t.word 0x964C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0xA0E20015\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D6C0014\n\t.word 0x8D6D0018\n\t.word 0x48CC2800\n\t.word 0x8D6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x25040044\n\t.word 0x2503004C\n\t.word 0x25020054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0x00451821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x25020040\n\t.word 0x240300FF\n\t.L801A5710:\n\t.word 0xA0E30024\n\t.word 0xA0E30014\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400042\n\t.word 0x322201FF\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0xA4E20016\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x004F1821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x240300FF\n\t.L801A5788:\n\t.word 0xA0E30025\n\t.word 0xA0E3001D\n\t.word 0xE84E0000\n\t.word 0x95020024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x1040001A\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x24E40028\n\t.word 0x24020001\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8CE30028\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30028\n\t.word 0x8D420000\n\t.word 0x00892024\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAD420000\n\t.word 0x8CE30000\n\t.word 0x00491024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x8D420000\n\t.word 0x0806960C\n\t.word 0x24E70030\n\t.L801A580C:\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x8D420000\n\t.word 0x24E70028\n\t.L801A5830:\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A583C:\n\t.word 0x27390001\n\t.word 0x24C60014\n\t.word 0x0336102A\n\t.word 0x1440FF06\n\t.word 0x27180014\n\t.L801A5850:\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x478 */

__asm__(".globl func_801A587C\nfunc_801A587C:\n\t.word 0x27BDFFD0\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C040003\n\t.word 0x3484E1F0\n\t.word 0x24140080\n\t.word 0x24150800\n\t.word 0x3C03801B\n\t.word 0x2473B0EC\n\t.word 0x3C16801B\n\t.word 0x3C03801B\n\t.word 0x8C631C74\n\t.word 0x00408021\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x00649021\n\t.word 0x26510006\n\t.L801A58E8:\n\t.word 0x86220000\n\t.word 0x00000000\n\t.word 0x1040004B\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020098\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26030084\n\t.word 0x24020005\n\t.L801A5970:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0xA6150094\n\t.word 0xA615008C\n\t.word 0xA6150084\n\t.word 0xAE130000\n\t.word 0x86240000\n\t.word 0x86630008\n\t.word 0x2484FFFF\n\t.word 0x0083001A\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x00621823\n\t.word 0x00031840\n\t.word 0x02631821\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00531021\n\t.word 0xAE02002C\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x04810008\n\t.word 0xAE040030\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A59F4:\n\t.word 0x02002021\n\t.word 0x3C028010\n\t.word 0x24060002\n\t.word 0x8E03002C\n\t.word 0x8C45A5E8\n\t.word 0x8EC71AD0\n\t.word 0x24630004\n\t.word 0x24A50044\n\t.word 0x0C069501\n\t.word 0xAE03002C\n\t.word 0xAEC21AD0\n\t.L801A5A20:\n\t.word 0x26310008\n\t.word 0x2694FFFF\n\t.word 0x1680FFAF\n\t.word 0x26520008\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E8 */

__asm__(".globl func_801A5A64\nfunc_801A5A64:\n\t.word 0x3C02801B\n\t.word 0x8C451AC8\n\t.word 0x00000000\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x3C020003\n\t.L801A5A80:\n\t.word 0x3C020003\n\t.word 0x3C03801B\n\t.word 0x8C641C74\n\t.word 0x3442E5E8\n\t.word 0x00821021\n\t.word 0x00A2102B\n\t.word 0x14400005\n\t.word 0x3C03801B\n\t.word 0x3C020003\n\t.word 0x3442E1F0\n\t.word 0x080696AD\n\t.word 0x00821021\n\t.L801A5AB0:\n\t.word 0x24A20008\n\t.L801A5AB4:\n\t.word 0xAC621AC8\n\t.word 0x080696BC\n\t.word 0x00A01021\n\t.L801A5AC0:\n\t.word 0x3442E1F0\n\t.word 0x3C03801B\n\t.word 0x8C631C74\n\t.word 0x24040080\n\t.word 0x00622821\n\t.L801A5AD4:\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x1040FFE8\n\t.word 0x2484FFFF\n\t.word 0x1480FFFB\n\t.word 0x24A50008\n\t.word 0x00001021\n\t.L801A5AF0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A5AF8(void) {
    extern u8 *D_801B1C74;
    s32 i;
    u8 *p = D_801B1C74 + 0x3E1F6;
    for (i = 0x80; i != 0; i--) {
        if (*(s16 *)p != 0) {
            *(u16 *)p = *(u16 *)p - 1;
        }
        p += 8;
    }
}

__asm__(".globl func_801A5B38\nfunc_801A5B38:\n\t.word 0x2404003F\n\t.word 0x3C050002\n\t.word 0x34A57690\n\t.word 0x3C02801B\n\t.word 0x8C421C74\n\t.word 0x2406FFFF\n\t.word 0x244307E0\n\t.L801A5B54:\n\t.word 0x00651021\n\t.word 0xA4400006\n\t.word 0x2484FFFF\n\t.word 0x1486FFFC\n\t.word 0x2463FFE0\n\t.word 0x3C040002\n\t.word 0x34847690\n\t.word 0x3C02801B\n\t.word 0x8C421C74\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0x03E00008\n\t.word 0xAC621AC4"); /* 0x50 */

__asm__(".globl func_801A5B88\nfunc_801A5B88:\n\t.word 0x3C02801B\n\t.word 0x8C451AC4\n\t.word 0x00000000\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x3C020002\n\t.L801A5BA4:\n\t.word 0x3C020002\n\t.word 0x3C03801B\n\t.word 0x8C641C74\n\t.word 0x34427E70\n\t.word 0x00821021\n\t.word 0x00A2102B\n\t.word 0x14400005\n\t.word 0x3C03801B\n\t.word 0x3C020002\n\t.word 0x34427690\n\t.word 0x080696F6\n\t.word 0x00821021\n\t.L801A5BD4:\n\t.word 0x24A20020\n\t.L801A5BD8:\n\t.word 0xAC621AC4\n\t.word 0x08069705\n\t.word 0x00A01021\n\t.L801A5BE4:\n\t.word 0x34427690\n\t.word 0x3C03801B\n\t.word 0x8C631C74\n\t.word 0x24040040\n\t.word 0x00622821\n\t.L801A5BF8:\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x1040FFE8\n\t.word 0x2484FFFF\n\t.word 0x1480FFFB\n\t.word 0x24A50020\n\t.word 0x00001021\n\t.L801A5C14:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A5C1C\nfunc_801A5C1C:\n\t.word 0x00807021\n\t.word 0x00006821\n\t.word 0x8DC30004\n\t.word 0x8DCA0000\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00405821\n\t.word 0x1B000098\n\t.word 0xADCB0004\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x24690024\n\t.word 0x24E80028\n\t.L801A5C54:\n\t.word 0x9524FFE4\n\t.word 0x9523FFE6\n\t.word 0x9522FFE8\n\t.word 0x00042080\n\t.word 0x01442021\n\t.word 0x00031880\n\t.word 0x01431821\n\t.word 0x00021080\n\t.word 0x01421021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA102FFDB\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD02FFDC\n\t.word 0x8D22FFEC\n\t.word 0x00000000\n\t.word 0xAD02FFE4\n\t.word 0x8D22FFF0\n\t.word 0x00000000\n\t.word 0xAD02FFF0\n\t.word 0x8D22FFF4\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x00021402\n\t.word 0xAD020008\n\t.word 0x25C20014\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DC20014\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400063\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01421021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9502FFE0\n\t.word 0x9503FFEC\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A5D54:\n\t.word 0x9502FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A5D6C:\n\t.word 0x9502FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A5D84:\n\t.word 0x9502FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A5D9C:\n\t.word 0x9502FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L801A5DB4:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A5DDC:\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A5DF8:\n\t.word 0x2402000F\n\t.word 0x10620022\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x1062001F\n\t.word 0x25C20010\n\t.word 0xE8470000\n\t.word 0x8D22FFF8\n\t.word 0x00000000\n\t.word 0xAD02FFE8\n\t.word 0x8D22FFFC\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8D220000\n\t.word 0x00EF2024\n\t.word 0xAD020000\n\t.word 0x8DC20010\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8DC30010\n\t.word 0x25080034\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620000\n\t.word 0x24E70034\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A5E88:\n\t.word 0x25AD0001\n\t.word 0x25290024\n\t.word 0x01B8102A\n\t.word 0x1440FF6F\n\t.word 0x256B0024\n\t.L801A5E9C:\n\t.word 0xADCB0004\n\t.word 0x03E00008\n\t.word 0x00E01021"); /* 0x28C */

__asm__(".globl func_801A5EA8\nfunc_801A5EA8:\n\t.word 0x27BDFFD0\n\t.word 0x3C030003\n\t.word 0x3463B3C0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021C74\n\t.word 0x24040028\n\t.word 0xAFB40020\n\t.word 0x2414003F\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0xAFBF0028\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0x00439821\n\t.word 0x00408821\n\t.word 0x3C030002\n\t.word 0x8E021C74\n\t.word 0x34637690\n\t.word 0x00439021\n\t.word 0x26500004\n\t.L801A5F04:\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x10400029\n\t.word 0x26420008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0xAE220000\n\t.word 0x8602FFFE\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x2622FFEC\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26240010\n\t.word 0x8E630000\n\t.word 0x26620008\n\t.word 0xAE220010\n\t.word 0x3C028010\n\t.word 0x24060004\n\t.word 0x8C45A5E8\n\t.word 0x8EA71AD0\n\t.word 0x02631821\n\t.word 0x2463001C\n\t.word 0x24A50044\n\t.word 0x0C069707\n\t.word 0xAE230014\n\t.word 0xAEA21AD0\n\t.L801A5FB4:\n\t.word 0x26100020\n\t.word 0x2694FFFF\n\t.word 0x2402FFFF\n\t.word 0x1682FFD0\n\t.word 0x26520020\n\t.word 0x0C02CDAE\n\t.word 0x24040028\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801A5FF8\nfunc_801A5FF8:\n\t.word 0x3C020002\n\t.word 0x34427690\n\t.word 0x2408003F\n\t.word 0x3C0A801B\n\t.word 0x3C03801B\n\t.word 0x8C631C74\n\t.word 0x2409FFFF\n\t.word 0x00623821\n\t.word 0x24E60002\n\t.L801A601C:\n\t.word 0x84C20004\n\t.word 0x94C30004\n\t.word 0x10400014\n\t.word 0x2462FFFF\n\t.word 0xA4C20004\n\t.word 0x00021400\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806981E\n\t.word 0xAD471AC4\n\t.L801A6044:\n\t.word 0x94E20000\n\t.word 0x94C30018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20000\n\t.word 0x94C20002\n\t.word 0x94C4001C\n\t.word 0x94C30000\n\t.word 0x94C5001A\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C20002\n\t.word 0xA4C30000\n\t.L801A6078:\n\t.word 0x24C60020\n\t.word 0x2508FFFF\n\t.word 0x1509FFE6\n\t.word 0x24E70020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A6090\nfunc_801A6090:\n\t.word 0x3C080003\n\t.word 0x3508B530\n\t.word 0x24090100\n\t.word 0x240AFFFF\n\t.word 0x3C03801B\n\t.word 0x2402000F\n\t.word 0x00441023\n\t.word 0x3C07801B\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0xA4621B08\n\t.word 0x24020001\n\t.word 0x00821004\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4E21B0A\n\t.word 0x3C02801B\n\t.word 0xA4451B0C\n\t.word 0x3C02801B\n\t.word 0x8C421C74\n\t.word 0x3C03801B\n\t.word 0xA4661B0E\n\t.word 0x00481021\n\t.word 0x00401821\n\t.word 0x3C02801B\n\t.word 0xAC431AB8\n\t.L801A60FC:\n\t.word 0xA46A0006\n\t.word 0x2529FFFF\n\t.word 0x1520FFFD\n\t.word 0x24630018\n\t.word 0x3C030003\n\t.word 0x3463CD30\n\t.word 0x3C02801B\n\t.word 0x8C421C74\n\t.word 0x24090020\n\t.word 0x00431021\n\t.word 0x00401821\n\t.word 0x3C02801B\n\t.word 0xAC431ABC\n\t.L801A6130:\n\t.word 0xAC600000\n\t.word 0x2529FFFF\n\t.word 0x1520FFFD\n\t.word 0x24630038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A6148\nfunc_801A6148:\n\t.word 0x3C02801B\n\t.word 0x8C451AB8\n\t.word 0x00000000\n\t.word 0x84A30006\n\t.word 0x2402FFFF\n\t.word 0x14620011\n\t.word 0x3C020003\n\t.L801A6164:\n\t.word 0x3C020003\n\t.word 0x3C03801B\n\t.word 0x8C641C74\n\t.word 0x3442CD18\n\t.word 0x00821021\n\t.word 0x00A2102B\n\t.word 0x14400005\n\t.word 0x3C03801B\n\t.word 0x3C020003\n\t.word 0x3442B530\n\t.word 0x08069866\n\t.word 0x00821021\n\t.L801A6194:\n\t.word 0x24A20018\n\t.L801A6198:\n\t.word 0xAC621AB8\n\t.word 0x08069876\n\t.word 0x00A01021\n\t.L801A61A4:\n\t.word 0x3442B530\n\t.word 0x24040100\n\t.word 0x3C03801B\n\t.word 0x8C631C74\n\t.word 0x2406FFFF\n\t.word 0x00622821\n\t.L801A61BC:\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x1046FFE7\n\t.word 0x2484FFFF\n\t.word 0x1480FFFB\n\t.word 0x24A50018\n\t.word 0x00001021\n\t.L801A61D8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A61E0\nfunc_801A61E0:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x0440007F\n\t.word 0x00000000\n\t.word 0x10A0006F\n\t.word 0x00004821\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x04400079\n\t.word 0x00000000\n\t.word 0x84A30000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00624823\n\t.word 0x05210002\n\t.word 0x01205821\n\t.word 0x00095823\n\t.L801A6224:\n\t.word 0x29620080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240B007F\n\t.L801A6234:\n\t.word 0x84830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L801A6250:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x3C03801B\n\t.word 0x240A007F\n\t.L801A6260:\n\t.word 0x24631C7C\n\t.word 0x000A11C0\n\t.word 0x00431021\n\t.word 0x004B1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00081300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00024403\n\t.word 0x00031400\n\t.word 0x00024C03\n\t.word 0x080698DC\n\t.word 0xA4E30002\n\t.L801A62AC:\n\t.word 0x0043001A\n\t.word 0x00005812\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01624021\n\t.word 0x01434821\n\t.word 0xA4EB0000\n\t.word 0x15000005\n\t.word 0xA4EA0002\n\t.word 0x15200004\n\t.word 0x01080018\n\t.word 0x000B4040\n\t.word 0x000A4840\n\t.L801A62F0:\n\t.word 0x01080018\n\t.L801A62F4:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01290018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084343\n\t.word 0x00001012\n\t.word 0x080698DC\n\t.word 0x00024B43\n\t.L801A633C:\n\t.word 0x14600004\n\t.word 0x00081300\n\t.word 0x2402FFFF\n\t.word 0x080698FA\n\t.word 0xA4820004\n\t.L801A6350:\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0xA4E80000\n\t.word 0xA4E90002\n\t.L801A6370:\n\t.word 0x84820004\n\t.word 0x84A30006\n\t.word 0x24420080\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084303\n\t.word 0x00001012\n\t.word 0x080698ED\n\t.word 0x00024B03\n\t.L801A63B0:\n\t.word 0x01204021\n\t.L801A63B4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0xA4820008\n\t.word 0x94820002\n\t.word 0x00681823\n\t.word 0xA4830000\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA482000A\n\t.word 0xA4830002\n\t.L801A63E8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801A63F0\nfunc_801A63F0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB00010\n\t.word 0x26700050\n\t.word 0x240B1000\n\t.word 0x2668001C\n\t.word 0x266A0024\n\t.word 0x26670060\n\t.word 0x3C02801B\n\t.word 0x24495C7C\n\t.word 0xAFB50024\n\t.word 0x00C0A821\n\t.word 0x24020800\n\t.word 0x0055001A\n\t.word 0x00003012\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.L801A6440:\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x01632023\n\t.word 0x48834000\n\t.word 0x2662000C\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48844000\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x94AE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xA50E0004\n\t.word 0x48844000\n\t.word 0x26620014\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48834000\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x94AE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA54C0000\n\t.word 0xA54D0002\n\t.word 0xA54E0004\n\t.word 0x48834000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48844000\n\t.word 0x954C0000\n\t.word 0x954D0002\n\t.word 0x954E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xA50E0004\n\t.word 0xC9000000\n\t.word 0xC9010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA0E0000\n\t.word 0x26020004\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x84A30006\n\t.word 0x85220000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00007812\n\t.word 0x000F1303\n\t.word 0xA4E2FFF6\n\t.word 0x00061080\n\t.word 0x94A40010\n\t.word 0x01224821\n\t.word 0x00041C00\n\t.word 0x00031F03\n\t.word 0x30840FFF\n\t.word 0x01641023\n\t.word 0x48824000\n\t.word 0x00031880\n\t.word 0x2462003C\n\t.word 0x02621021\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48844000\n\t.word 0x24630040\n\t.word 0x02631821\n\t.word 0x906C0000\n\t.word 0x906D0001\n\t.word 0x906E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA0EC0000\n\t.word 0xA0ED0001\n\t.word 0xA0EE0002\n\t.word 0x24E70014\n\t.word 0x8CA50014\n\t.word 0x00000000\n\t.word 0x14A0FF71\n\t.word 0x26100014\n\t.word 0x26640050\n\t.word 0x26700064\n\t.word 0x02002821\n\t.word 0x00003021\n\t.word 0x26710004\n\t.word 0x0C069878\n\t.word 0x02203821\n\t.word 0x26B2FFFD\n\t.word 0x2402FFFF\n\t.word 0x1242000A\n\t.word 0x02002021\n\t.word 0x0040A021\n\t.L801A66B0:\n\t.word 0x24900014\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0x0C069878\n\t.word 0x02203821\n\t.word 0x2652FFFF\n\t.word 0x1654FFF9\n\t.word 0x02002021\n\t.L801A66D0:\n\t.word 0x00002821\n\t.word 0x26660004\n\t.word 0x0C069878\n\t.word 0x00A03821\n\t.word 0x26B2FFFE\n\t.word 0x2402FFFF\n\t.word 0x1242004F\n\t.word 0x26700050\n\t.word 0x3C0A801B\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C09FF00\n\t.word 0x26670068\n\t.L801A6704:\n\t.word 0x84E2FFEC\n\t.word 0x00000000\n\t.word 0x18400041\n\t.word 0x00000000\n\t.word 0x84E20000\n\t.word 0x00000000\n\t.word 0x1840003D\n\t.word 0x3C053F54\n\t.word 0x34A5A048\n\t.word 0x8D461AD0\n\t.word 0x3C0300B6\n\t.word 0x24C20034\n\t.word 0xAD421AD0\n\t.word 0x8E020000\n\t.word 0x3463A078\n\t.word 0xACC20008\n\t.word 0x8CE4FFF0\n\t.word 0x2402A048\n\t.word 0xA4C20024\n\t.word 0x2402A078\n\t.word 0xACC5000C\n\t.word 0xACC30018\n\t.word 0xA4C20030\n\t.word 0xACC40014\n\t.word 0x8CE2FFFC\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x8CE20004\n\t.word 0x00000000\n\t.word 0xACC2002C\n\t.word 0x8CE2FFF8\n\t.word 0x00000000\n\t.word 0xACC20010\n\t.word 0xACC20004\n\t.word 0x8CE3000C\n\t.word 0x2402000C\n\t.word 0xA0C20003\n\t.word 0x2402003E\n\t.word 0xA0C20007\n\t.word 0xACC30028\n\t.word 0xACC3001C\n\t.word 0x84E3FFEC\n\t.word 0x84E20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x8E62004C\n\t.word 0x000318C3\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x00032080\n\t.word 0x00001821\n\t.word 0x00032080\n\t.L801A67D4:\n\t.word 0x8E620000\n\t.word 0x8CC30000\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x00691824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x8C820000\n\t.word 0x00C81824\n\t.word 0x00491024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A6814:\n\t.word 0x24E70014\n\t.word 0x2652FFFF\n\t.word 0x2402FFFF\n\t.word 0x1642FFB8\n\t.word 0x26100014\n\t.L801A6828:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x460 */

__asm__(".globl func_801A6850\nfunc_801A6850:\n\t.word 0x27BDFFD8\n\t.word 0x3C030003\n\t.word 0x3463CD30\n\t.word 0x3C02801B\n\t.word 0x8C421C74\n\t.word 0x24040190\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x0C02CDA6\n\t.word 0x00439021\n\t.word 0x3C030080\n\t.word 0x3463F0F0\n\t.word 0x00408821\n\t.word 0x240240F0\n\t.word 0xAE220034\n\t.word 0x3C028010\n\t.word 0xAE230038\n\t.word 0xAE230030\n\t.word 0x3C03801B\n\t.word 0x3C07800F\n\t.word 0x8C42A5E8\n\t.word 0x84631B0E\n\t.word 0x24E702C8\n\t.word 0xAE20002C\n\t.word 0x24420044\n\t.word 0xAE220000\n\t.word 0xAE23004C\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C07800F\n\t.word 0x24E702C8\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x24130020\n\t.word 0x2414FFFF\n\t.word 0x26500034\n\t.L801A6920:\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400046\n\t.word 0x00000000\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x14400041\n\t.word 0x00000000\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x1040001E\n\t.word 0x24040003\n\t.word 0x96070002\n\t.word 0x00000000\n\t.word 0x48874000\n\t.word 0x24050003\n\t.word 0x24040048\n\t.word 0x24030038\n\t.L801A6970:\n\t.word 0x02231021\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x02241021\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x2484FFFC\n\t.word 0x24A5FFFF\n\t.word 0x14B4FFEC\n\t.word 0x2463FFFC\n\t.word 0x08069A79\n\t.word 0x00000000\n\t.L801A69CC:\n\t.word 0x2623000C\n\t.L801A69D0:\n\t.word 0x8C62002C\n\t.word 0x2484FFFF\n\t.word 0xAC62003C\n\t.word 0x1494FFFC\n\t.word 0x2463FFFC\n\t.L801A69E4:\n\t.word 0x8E02FFD4\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA23000F\n\t.word 0xBA23000C\n\t.word 0xAA240013\n\t.word 0xBA240010\n\t.word 0x8E02FFD8\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0xAA24001B\n\t.word 0xBA240018\n\t.word 0x8E450000\n\t.word 0x86060000\n\t.word 0x0C0698FC\n\t.word 0x02202021\n\t.L801A6A44:\n\t.word 0x26100038\n\t.word 0x2673FFFF\n\t.word 0x1660FFB4\n\t.word 0x26520038\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

extern s32 D_801B1B10;
void func_801A6A80(void) {
    s32 v = D_801B1B10;
    D_801B1B10 = ((v << 7) - v - v - v + 14) & 0x7FFF;
}

__asm__(".globl func_801A6AAC\nfunc_801A6AAC:\n\t.word 0x27BDFFC0\n\t.word 0x3C020003\n\t.word 0x3C03801B\n\t.word 0x8C631C74\n\t.word 0x3442CD30\n\t.word 0xAFB40030\n\t.word 0x24140020\n\t.word 0xAFB50034\n\t.word 0x2415FFFF\n\t.word 0xAFB3002C\n\t.word 0x3C13801B\n\t.word 0xAFB20028\n\t.word 0x3C12801B\n\t.word 0xAFBF0038\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x00628821\n\t.word 0x26300034\n\t.L801A6AF4:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x10400107\n\t.word 0x00000000\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xA6020002\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x3C02801B\n\t.word 0x8E260000\n\t.word 0x00000000\n\t.word 0xAC461AB8\n\t.L801A6B2C:\n\t.word 0xA4D50006\n\t.word 0x8CC60014\n\t.word 0x00000000\n\t.word 0x14C0FFFC\n\t.word 0x3C02801B\n\t.word 0x08069BC6\n\t.word 0xAE200000\n\t.L801A6B48:\n\t.word 0x8602FFEA\n\t.word 0x9605FFEA\n\t.word 0x28421000\n\t.word 0x104000BA\n\t.word 0x00000000\n\t.word 0x9602FFF2\n\t.word 0x9603FFDC\n\t.word 0x9604FFEC\n\t.word 0x00A21021\n\t.word 0x00641821\n\t.word 0xA602FFEA\n\t.word 0x9602FFDE\n\t.word 0x9604FFEE\n\t.word 0xA603FFDC\n\t.word 0x9603FFE0\n\t.word 0x9605FFF0\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA602FFDE\n\t.word 0x0C069AA0\n\t.word 0xA603FFE0\n\t.word 0x86631B08\n\t.word 0x96441B0A\n\t.word 0x00621007\n\t.word 0x9603FFEC\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C069AA0\n\t.word 0xA603FFEC\n\t.word 0x86631B08\n\t.word 0x96441B0A\n\t.word 0x00621007\n\t.word 0x9603FFEE\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C069AA0\n\t.word 0xA603FFEE\n\t.word 0x86631B08\n\t.word 0x96441B0A\n\t.word 0x00621007\n\t.word 0x9603FFF0\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C069AA0\n\t.word 0xA603FFF0\n\t.word 0x3C03801B\n\t.word 0x84631B0C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400020\n\t.word 0x00000000\n\t.word 0x0C069AA0\n\t.word 0x00000000\n\t.word 0x86631B08\n\t.word 0x96441B0A\n\t.word 0x2463FFFE\n\t.word 0x00621007\n\t.word 0x00042080\n\t.word 0x9603FFDC\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C069AA0\n\t.word 0xA603FFDC\n\t.word 0x86631B08\n\t.word 0x96441B0A\n\t.word 0x2463FFFE\n\t.word 0x00621007\n\t.word 0x00042080\n\t.word 0x9603FFDE\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C069AA0\n\t.word 0xA603FFDE\n\t.word 0x86631B08\n\t.word 0x96441B0A\n\t.word 0x2463FFFE\n\t.word 0x00621007\n\t.word 0x00042080\n\t.word 0x9603FFE0\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0xA603FFE0\n\t.L801A6C90:\n\t.word 0x8603FFEA\n\t.word 0x00000000\n\t.word 0x28621000\n\t.word 0x1440000D\n\t.word 0x24021000\n\t.word 0x24021000\n\t.word 0xA602FFEA\n\t.word 0x8A02FFE7\n\t.word 0x9A02FFE4\n\t.word 0x8A03FFEB\n\t.word 0x9A03FFE8\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x08069B55\n\t.word 0x00000000\n\t.L801A6CD4:\n\t.word 0x00431023\n\t.word 0x48824000\n\t.word 0x26220010\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x9607FFEA\n\t.word 0x00000000\n\t.word 0x48874000\n\t.word 0x26220018\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x27A20010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.L801A6D54:\n\t.word 0x0C069852\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x14C00003\n\t.word 0x24021000\n\t.word 0x08069BCB\n\t.word 0xA602FFEA\n\t.L801A6D70:\n\t.word 0xACC00014\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x9602FFE2\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8E02FFFC\n\t.word 0x00000000\n\t.word 0xACC20010\n\t.word 0x8E02FFD0\n\t.word 0x3C03801B\n\t.word 0xAC460014\n\t.word 0x9602FFEA\n\t.word 0x24635C7C\n\t.word 0xAE06FFD0\n\t.word 0x3042FFFE\n\t.word 0x00021400\n\t.word 0x000213C3\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x48824000\n\t.word 0x26220028\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.word 0x24C20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x9602FFEA\n\t.word 0x00000000\n\t.word 0xA4C2000E\n\t.L801A6E40:\n\t.word 0x8E260000\n\t.L801A6E44:\n\t.word 0x00000000\n\t.word 0x94C20010\n\t.word 0x94C30012\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20010\n\t.word 0x00021400\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xA4C00010\n\t.L801A6E6C:\n\t.word 0x94C20000\n\t.word 0x94C30008\n\t.word 0x94C4000A\n\t.word 0x94C5000C\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x94C20002\n\t.word 0x94C30004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C20002\n\t.word 0xA4C30004\n\t.word 0x8CC60014\n\t.word 0x00000000\n\t.word 0x14C0FFE7\n\t.word 0x00000000\n\t.L801A6EAC:\n\t.word 0x8E260000\n\t.word 0x00000000\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x28420401\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x84420010\n\t.word 0x00000000\n\t.word 0x28420401\n\t.word 0x1040000F\n\t.word 0x3C03801B\n\t.word 0x8CC20014\n\t.word 0xA4D50006\n\t.word 0xAE220000\n\t.word 0x96020000\n\t.word 0xAC661AB8\n\t.word 0x2442FFFF\n\t.word 0xA6020000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420002\n\t.word 0x1040FFE7\n\t.word 0x3C02801B\n\t.word 0xAE200000\n\t.L801A6F18:\n\t.word 0xAC511ABC\n\t.L801A6F1C:\n\t.word 0x26100038\n\t.word 0x2694FFFF\n\t.word 0x1680FEF3\n\t.word 0x26310038\n\t.L801A6F2C:\n\t.word 0x8FBF0038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A8 */

__asm__(".globl func_801A6F54\nfunc_801A6F54:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0xAFB00010\n\t.word 0x8C501ABC\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x00808821\n\t.L801A6F7C:\n\t.word 0x3C020003\n\t.word 0x3C03801B\n\t.word 0x8C641C74\n\t.word 0x3442D3F8\n\t.word 0x00821021\n\t.word 0x0202102B\n\t.word 0x14400006\n\t.word 0x3C03801B\n\t.word 0x3C020003\n\t.word 0x3442CD30\n\t.word 0x00821021\n\t.word 0x08069BFD\n\t.word 0xAC621ABC\n\t.L801A6FB0:\n\t.word 0x26020038\n\t.word 0x08069BFD\n\t.word 0xAC621ABC\n\t.L801A6FBC:\n\t.word 0x3C020003\n\t.word 0x3442CD30\n\t.word 0x3C03801B\n\t.word 0x8C631C74\n\t.word 0x24040020\n\t.word 0x00628021\n\t.L801A6FD4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1040FFE7\n\t.word 0x2484FFFF\n\t.word 0x1480FFFB\n\t.word 0x26100038\n\t.word 0x08069C35\n\t.word 0x00001021\n\t.L801A6FF4:\n\t.word 0x0C069852\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x10800034\n\t.word 0x00001021\n\t.word 0xAC800014\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8E220014\n\t.word 0xAC800008\n\t.word 0xAC80000C\n\t.word 0xAC820004\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0xAC820010\n\t.word 0x24020001\n\t.word 0xA6020034\n\t.word 0xAE040004\n\t.word 0xAE040000\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0xAE020030\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020020\n\t.word 0x8E220024\n\t.word 0x00000000\n\t.word 0xAE020024\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0xAE020028\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0xAE02002C\n\t.word 0x96230036\n\t.word 0x00801021\n\t.word 0xA6030036\n\t.L801A70D4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A70EC\nfunc_801A70EC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x8FB6005C\n\t.word 0xAFB10014\n\t.word 0x8FB10048\n\t.word 0xAFBE0030\n\t.word 0x8FBE004C\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB40020\n\t.word 0x00C0A021\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0xAFB7002C\n\t.word 0x8FB70050\n\t.word 0x2404008C\n\t.word 0xAFBF0034\n\t.word 0x0C02CDA6\n\t.word 0xAFB50024\n\t.word 0x00108400\n\t.word 0x00102403\n\t.word 0x0040A821\n\t.word 0x02A03021\n\t.word 0x00118C00\n\t.word 0x0C06927F\n\t.word 0x00112C03\n\t.word 0x32E28000\n\t.word 0xAEB20014\n\t.word 0xAEB30018\n\t.word 0x10400017\n\t.word 0xAEB4001C\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x26A50014\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x8EA20014\n\t.word 0x8E030014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAEA20014\n\t.word 0x8EA20018\n\t.word 0x8E030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAEA20018\n\t.word 0x8EA2001C\n\t.word 0x8E03001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08069C77\n\t.word 0xAEA2001C\n\t.L801A71C8:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02A02821\n\t.word 0x0C00FF09\n\t.word 0x02A03021\n\t.L801A71DC:\n\t.word 0x0C0101A9\n\t.word 0x02A02021\n\t.word 0x0C0101CD\n\t.word 0x02A02021\n\t.word 0x8FA20058\n\t.word 0xAEB7003C\n\t.word 0xAEA00040\n\t.word 0x13C0000D\n\t.word 0xAEA20020\n\t.word 0x24020100\n\t.word 0x24030080\n\t.word 0xA6A2004A\n\t.word 0xA6A20048\n\t.word 0xA6A20050\n\t.word 0x33C2007F\n\t.word 0xA6A00046\n\t.word 0xA6A00044\n\t.word 0xA6A0004C\n\t.word 0xA6A0004E\n\t.word 0xA6A30052\n\t.word 0xA6A20042\n\t.L801A7230:\n\t.word 0x26A40020\n\t.word 0x3C028010\n\t.word 0x24060002\n\t.word 0x02C03821\n\t.word 0x8C45A5E8\n\t.word 0x8FA20054\n\t.word 0x24A50044\n\t.word 0x0C06894E\n\t.word 0xAEA20038\n\t.word 0x0040B021\n\t.word 0x0C02CDAE\n\t.word 0x2404008C\n\t.word 0x02C01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_801A7298\nfunc_801A7298:\n\t.word 0x3C02801B\n\t.word 0x8C421C74\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x8FB5004C\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00E09821\n\t.word 0xAFA40038\n\t.word 0x24040064\n\t.word 0xAFB7002C\n\t.word 0x0000B821\n\t.word 0xAFBE0030\n\t.word 0x3C1E00FF\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB00010\n\t.word 0x0C02CDA6\n\t.word 0x24560DB8\n\t.word 0x3C10800F\n\t.word 0x0040A021\n\t.word 0x8E0302C8\n\t.word 0x261002C8\n\t.word 0xAE830000\n\t.word 0x8E020004\n\t.word 0x37DEFFFF\n\t.word 0xAE820004\n\t.word 0x8E020008\n\t.word 0x02802021\n\t.word 0xAE820008\n\t.word 0x8E02000C\n\t.word 0x26850014\n\t.word 0xAE82000C\n\t.word 0x96020010\n\t.word 0x00A03021\n\t.word 0xAE910014\n\t.word 0xAE920018\n\t.word 0xAE93001C\n\t.word 0x0C00FF61\n\t.word 0xA6820010\n\t.word 0x3C13FF00\n\t.word 0x8E820014\n\t.word 0x8E030014\n\t.word 0x26910040\n\t.word 0x00431021\n\t.word 0xAE820014\n\t.word 0x8E820018\n\t.word 0x8E030018\n\t.word 0x3C04801B\n\t.word 0x00431021\n\t.word 0xAE820018\n\t.word 0x8E82001C\n\t.word 0x8E03001C\n\t.word 0x24921B14\n\t.word 0x00431021\n\t.word 0xAE82001C\n\t.L801A7388:\n\t.word 0x8644000C\n\t.word 0x0C0689E2\n\t.word 0x02202821\n\t.word 0x26900020\n\t.word 0x8644000E\n\t.word 0x0C068A01\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x24070080\n\t.word 0x26C50008\n\t.word 0x26A60007\n\t.L801A73E0:\n\t.word 0x84A2FFFE\n\t.word 0x8FA80048\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x1040005B\n\t.word 0x00000000\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26A20008\n\t.word 0xE84E0000\n\t.word 0x26820060\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8E820060\n\t.word 0x00000000\n\t.word 0x1840004B\n\t.word 0x00000000\n\t.word 0x90A20003\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x90A30003\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0x48834000\n\t.word 0x90AC0000\n\t.word 0x90AD0001\n\t.word 0x90AE0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0x48824000\n\t.word 0x26C2000C\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x26A20004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x08069D39\n\t.word 0x24020002\n\t.L801A74D4:\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xACC2FFFD\n\t.word 0x24020002\n\t.L801A74E4:\n\t.word 0xA0C2FFFC\n\t.word 0x24020068\n\t.word 0xA0C20000\n\t.word 0x8E820060\n\t.word 0x8FA80038\n\t.word 0x00021083\n\t.word 0x00481021\n\t.word 0x04410002\n\t.word 0xAE820060\n\t.word 0xAE800060\n\t.L801A750C:\n\t.word 0x3C038010\n\t.word 0x8E820060\n\t.word 0x8C64A5E8\n\t.word 0x8EA30000\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420044\n\t.word 0x00731824\n\t.word 0x005E1024\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8E830060\n\t.word 0x24C6000C\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x02BE2024\n\t.word 0x8C620044\n\t.word 0x26B5000C\n\t.word 0x00531024\n\t.word 0x00441025\n\t.word 0xAC620044\n\t.L801A7560:\n\t.word 0x24A50010\n\t.word 0x24E7FFFF\n\t.word 0x14E0FF9D\n\t.word 0x26D60010\n\t.word 0x26F70001\n\t.word 0x2AE20008\n\t.word 0x1440FF83\n\t.word 0x26520010\n\t.word 0x26F7FFFF\n\t.L801A7584:\n\t.word 0x16E0FFFF\n\t.word 0x26F7FFFF\n\t.word 0x26F70001\n\t.word 0x0C02CDAE\n\t.word 0x24040064\n\t.word 0x02A01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x338 */

__asm__(".globl func_801A75D0\nfunc_801A75D0:\n\t.word 0x3C02801B\n\t.word 0x8C421C74\n\t.word 0x24060400\n\t.word 0x24450DC3\n\t.L801A75E0:\n\t.word 0x90A20004\n\t.word 0x90A40000\n\t.word 0x00021600\n\t.word 0x00021603\n\t.word 0x00822021\n\t.word 0x3082FFFF\n\t.word 0x2C420100\n\t.word 0x14400006\n\t.word 0x00041027\n\t.word 0x90A30004\n\t.word 0xA0A20000\n\t.word 0x00031823\n\t.word 0x08069D87\n\t.word 0xA0A30004\n\t.L801A7618:\n\t.word 0xA0A40000\n\t.L801A761C:\n\t.word 0x24C6FFFF\n\t.word 0x14C0FFEF\n\t.word 0x24A50010\n\t.word 0x00003821\n\t.word 0x3C02801B\n\t.word 0x24461B14\n\t.L801A7634:\n\t.word 0x24E70001\n\t.word 0x94C2000C\n\t.word 0x94C40008\n\t.word 0x94C3000E\n\t.word 0x94C5000A\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C2000C\n\t.word 0xA4C3000E\n\t.word 0x28E20008\n\t.word 0x1440FFF5\n\t.word 0x24C60010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

typedef struct { s16 m[3][3]; s16 pad; s32 f14; s32 f18; s32 f1C; void *f20; s32 f24; s16 f28; s16 f2A; s32 f2C; } Work;
typedef struct { s16 m[3][3]; s16 pad; } Mat20;
extern void func_801A34BC(s32, void *, Work *);
extern s16 D_801B1AD4[];
extern void *D_801B1AE4;
extern s32 D_801B1AD0;
extern void func_801A2BB4(void);
extern void func_801A2804__b12(s32, Mat20 *) __asm__("func_801A2804");
extern void CompMatrix__b12(void *, void *, void *) __asm__("CompMatrix");
extern void *D_800F02C8__b12 __asm__("D_800F02C8");
extern s32 D_801B1C74__b12 __asm__("D_801B1C74");
extern void *D_801AAF3C;

void func_801A766C(s32 arg0, s16 arg1) {
    Work sp10;

    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801AAF3C;
    sp10.f28 = 0;
    sp10.f2A = arg1 << 5;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


void func_801A772C(s32 arg0) {
    Work sp10;

    func_801A2804__b12(0, (Mat20 *)&sp10);
    sp10.f18 = 0;
    sp10.f14 = D_801B1AD4[0];
    sp10.f1C = D_801B1AD4[2];
    CompMatrix__b12(&D_800F02C8__b12, &sp10, &sp10);
    sp10.f20 = &D_801B1AE4;
    sp10.f28 = 0;
    sp10.f2C = D_801B1C74__b12 + 0x6CB8;
    sp10.f24 = D_801B1AD0;
    func_801A34BC(arg0 + 0x48, &func_801A2BB4, &sp10);
    D_801B1AD0 = sp10.f24;
}


typedef struct {
    s32 unk0;
    s32 count;
    s16 a;
    s16 b;
    u16 idx;
    u16 pad;
} func_801A77D8_Input;
typedef struct { s16 a, b, c, d; } func_801A77D8_Out;

void func_801A77D8(func_801A77D8_Input *arg0, func_801A77D8_Out *arg1, s32 arg2, s32 arg3) {
    s16 *var_a1 = &arg1->a;
    s16 *var_t2 = &arg0->a;
    s32 var_t1 = arg0->count;
    s32 mask = ~1; // kept in a register for the table lookup
    s16 *table = (s16 *)D_801B5C7C__b3alias;
    s16 *var_t0 = &arg1->c;
    u16 *var_a0 = &arg0->idx;

    do {
        *var_a1 = *var_t2 * 2 + ((s32)table[-(s16)(*var_a0 & mask)] * arg2 >> 12);
        var_t1--;
        var_t2 += 4;
        var_a1 += 4;
        var_t0[-1] = *(s16 *)(var_a0 - 1) * 2 + ((s32)table[-(s16)(*var_a0 & mask)] * arg3 >> 12);
        var_t0[0] = (s16)*var_a0 * 8;
        var_a0 += 4;
        var_t0 += 4;
    } while (var_t1 != 0);
}

__asm__(".globl func_801A789C\nfunc_801A789C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0x2694E40C\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0x8EA51C74\n\t.word 0x02802021\n\t.word 0xAFBF0028\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x0C069DF6\n\t.word 0x24A56CB8\n\t.word 0x0C02CDA6\n\t.word 0x2404009C\n\t.word 0x00408021\n\t.word 0x86630000\n\t.word 0x86440000\n\t.word 0x26110010\n\t.word 0x00641823\n\t.word 0xAE030000\n\t.word 0x86620002\n\t.word 0x86430002\n\t.word 0x02202821\n\t.word 0x00431023\n\t.word 0xAE020004\n\t.word 0x86420004\n\t.word 0x86630004\n\t.word 0x02002021\n\t.word 0x00431023\n\t.word 0x0C02D47E\n\t.word 0xAE020008\n\t.word 0x3C04800F\n\t.word 0x86420000\n\t.word 0x248402C8\n\t.word 0xAE020024\n\t.word 0x86420002\n\t.word 0x02202821\n\t.word 0xAE020028\n\t.word 0x86420004\n\t.word 0x02203021\n\t.word 0x0C00FF09\n\t.word 0xAE02002C\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x26040030\n\t.word 0x3C11801B\n\t.word 0x24060002\n\t.word 0x8EA31C74\n\t.word 0x24022030\n\t.word 0xAE02004C\n\t.word 0x3C028010\n\t.word 0xAE000050\n\t.word 0x8E271AD0\n\t.word 0x8C45A5E8\n\t.word 0x2402F800\n\t.word 0xAE140030\n\t.word 0xAE020048\n\t.word 0x24A50044\n\t.word 0x24636CB8\n\t.word 0x0C06894E\n\t.word 0xAE030034\n\t.word 0x2404009C\n\t.word 0x0C02CDAE\n\t.word 0xAE221AD0\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_801A79E0\nfunc_801A79E0:\n\t.word 0x248A0008\n\t.word 0x8C890004\n\t.word 0x3C02801B\n\t.word 0x244B5C7C\n\t.word 0x24A80004\n\t.word 0x2484000C\n\t.L801A79F8:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00006012\n\t.word 0x000C1283\n\t.word 0x30423FFC\n\t.word 0x004B1021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x95430000\n\t.word 0x254A0008\n\t.word 0x2529FFFF\n\t.word 0x00006012\n\t.word 0x000C1303\n\t.word 0x00621821\n\t.word 0xA4A30000\n\t.word 0x9482FFFE\n\t.word 0x24A50008\n\t.word 0xA502FFFE\n\t.word 0x94820000\n\t.word 0x24840008\n\t.word 0xA5020000\n\t.word 0x1520FFE8\n\t.word 0x25080008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A7A64\nfunc_801A7A64:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00018\n\t.word 0x8FB00050\n\t.word 0xAFB60030\n\t.word 0x00A0B021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFB20020\n\t.word 0x00E09021\n\t.word 0xAFA40040\n\t.word 0x240400DC\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x0C02CDA6\n\t.word 0xAFB1001C\n\t.word 0x24081000\n\t.word 0x86770000\n\t.word 0x01129023\n\t.word 0x02F20018\n\t.word 0x2408F800\n\t.word 0xAFA80010\n\t.word 0x24081000\n\t.word 0x00408821\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x01108023\n\t.word 0x24840FFF\n\t.L801A7ADC:\n\t.word 0x86750002\n\t.word 0x00000000\n\t.word 0x02B20018\n\t.word 0x86C30000\n\t.word 0x00041303\n\t.word 0x00002812\n\t.word 0x04A10002\n\t.word 0x0043B821\n\t.word 0x24A50FFF\n\t.L801A7B00:\n\t.word 0x86740004\n\t.word 0x00000000\n\t.word 0x02920018\n\t.word 0x86C30002\n\t.word 0x00051303\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0x0043A821\n\t.word 0x24E70FFF\n\t.L801A7B24:\n\t.word 0x02202021\n\t.word 0x26320010\n\t.word 0x8FA80040\n\t.word 0x02402821\n\t.word 0x85020000\n\t.word 0x86C60004\n\t.word 0x02E21023\n\t.word 0xAE220000\n\t.word 0x85020002\n\t.word 0x00071B03\n\t.word 0x02A21023\n\t.word 0xAE220004\n\t.word 0x85020004\n\t.word 0x0066A021\n\t.word 0x00541023\n\t.word 0x0C02D47E\n\t.word 0xAE220008\n\t.word 0x0040F021\n\t.word 0x8E63000C\n\t.word 0x2A020800\n\t.word 0x1040002A\n\t.word 0x007EB023\n\t.word 0x24020800\n\t.word 0x00501023\n\t.word 0x00021040\n\t.word 0x001027C2\n\t.word 0x02042021\n\t.word 0x8FA80010\n\t.word 0x00042043\n\t.word 0x01024023\n\t.word 0x0C00FB8D\n\t.word 0xAFA80010\n\t.word 0x24081000\n\t.word 0x01028023\n\t.word 0x02D00018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x03D00018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x0003B303\n\t.word 0x24840FFF\n\t.L801A7BD0:\n\t.word 0x3C02801B\n\t.word 0x8C42AF4C\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x0004F303\n\t.word 0x96620012\n\t.word 0x96630010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620012\n\t.L801A7BF8:\n\t.word 0x86640012\n\t.word 0x26300050\n\t.word 0x0C068A01\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x26260030\n\t.word 0x08069F12\n\t.word 0x00000000\n\t.L801A7C20:\n\t.word 0x8E220010\n\t.word 0x8E230014\n\t.word 0x8E240018\n\t.word 0x8E25001C\n\t.word 0x96260020\n\t.word 0xAE220030\n\t.word 0xAE230034\n\t.word 0xAE240038\n\t.word 0xAE25003C\n\t.word 0xA6260040\n\t.L801A7C48:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26320030\n\t.word 0x02402821\n\t.word 0x02403021\n\t.word 0xAE370044\n\t.word 0xAE350048\n\t.word 0x0C00FF09\n\t.word 0xAE34004C\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x26340070\n\t.word 0x02802021\n\t.word 0x3C13801B\n\t.word 0x3C178010\n\t.word 0xAE200090\n\t.word 0x8E671AD0\n\t.word 0x8FA20058\n\t.word 0x8EE5A5E8\n\t.word 0x24060002\n\t.word 0xAE20008C\n\t.word 0xAE220070\n\t.word 0x2402F800\n\t.word 0x24A50044\n\t.word 0x0C06894E\n\t.word 0xAE220088\n\t.word 0x8FA30054\n\t.word 0x00000000\n\t.word 0x02C30018\n\t.word 0xAE621AD0\n\t.word 0x3C03801B\n\t.word 0x3C16801B\n\t.word 0x8EC21C74\n\t.word 0x247502DC\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x24456CB8\n\t.word 0x24C60003\n\t.L801A7CE8:\n\t.word 0x02A02021\n\t.word 0x8FA70010\n\t.word 0x0C069E78\n\t.word 0x00063083\n\t.word 0x8FA80040\n\t.word 0x26300010\n\t.word 0x85020000\n\t.word 0x02002021\n\t.word 0xAE220024\n\t.word 0x85020002\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x85030004\n\t.word 0x24022000\n\t.word 0xAE220004\n\t.word 0xAE220000\n\t.word 0xAE3E0008\n\t.word 0x0C010159\n\t.word 0xAE23002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x02802021\n\t.word 0x8E671AD0\n\t.word 0x8EE5A5E8\n\t.word 0x24022030\n\t.word 0xAE22008C\n\t.word 0x2402FC00\n\t.word 0xAE220088\n\t.word 0x8EC21C74\n\t.word 0x24060002\n\t.word 0xAE350070\n\t.word 0x24A50044\n\t.word 0x24426CB8\n\t.word 0x0C06894E\n\t.word 0xAE220074\n\t.word 0x240400DC\n\t.word 0x0C02CDAE\n\t.word 0xAE621AD0\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x36C */

__asm__(".globl func_801A7DD0\nfunc_801A7DD0:\n\t.word 0x27BDFF98\n\t.word 0xAFB30054\n\t.word 0x8FB30078\n\t.word 0xAFB5005C\n\t.word 0x8FB5007C\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0xAFB40058\n\t.word 0x00A0A021\n\t.word 0xAFB60060\n\t.word 0xAFB1004C\n\t.word 0x00E08821\n\t.word 0xAFBF0064\n\t.word 0xAFB00048\n\t.word 0x02758021\n\t.word 0x001017C2\n\t.word 0x02021021\n\t.word 0x00021043\n\t.word 0x0051102A\n\t.word 0x10400075\n\t.word 0x00C0B021\n\t.word 0x0C069AA0\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24423FFF\n\t.L801A7E40:\n\t.word 0x00021383\n\t.word 0x0050102A\n\t.word 0x1040006A\n\t.word 0x02802021\n\t.word 0x02332821\n\t.word 0x0C0690E4\n\t.word 0x27A60020\n\t.word 0x97A20020\n\t.word 0x96430000\n\t.word 0x02962021\n\t.word 0x00431021\n\t.word 0xA7A20020\n\t.word 0x96420002\n\t.word 0x02352821\n\t.word 0xA7A20022\n\t.word 0x97A20024\n\t.word 0x96430004\n\t.word 0x27A60028\n\t.word 0x00431021\n\t.word 0x0C0690E4\n\t.word 0xA7A20024\n\t.word 0x97A20028\n\t.word 0x96430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20028\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0xA7A2002A\n\t.word 0x97A2002C\n\t.word 0x96430004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0C069AA0\n\t.word 0xA7A2002C\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00031BC3\n\t.word 0x2463FE0C\n\t.word 0x0C069AA0\n\t.word 0xA7A30030\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00031BC3\n\t.word 0x2463FE0C\n\t.word 0x0C069AA0\n\t.word 0xA7A30032\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00031BC3\n\t.word 0x2463FE0C\n\t.word 0x24022710\n\t.word 0xA7A20026\n\t.word 0x24020200\n\t.word 0xA7A20036\n\t.word 0x24023000\n\t.word 0xA7A20040\n\t.word 0x2402FE00\n\t.word 0xA7A30034\n\t.word 0xA7A0003C\n\t.word 0xA7A0003A\n\t.word 0xA7A00038\n\t.word 0xA7A0002E\n\t.word 0xA7A0003E\n\t.word 0x0C069AA0\n\t.word 0xA7A20042\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00031BC3\n\t.word 0x2463FE0C\n\t.word 0x0C069AA0\n\t.word 0xA7A30038\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00031BC3\n\t.word 0x2463FE0C\n\t.word 0x0C069AA0\n\t.word 0xA7A3003A\n\t.word 0x27A40010\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x24021000\n\t.word 0xA7A20046\n\t.word 0x8FA20080\n\t.word 0x00031BC3\n\t.word 0xAFA20018\n\t.word 0x8FA20084\n\t.word 0x2463FE0C\n\t.word 0xA7A3003C\n\t.word 0x0C069BD5\n\t.word 0xAFA2001C\n\t.L801A7FF4:\n\t.word 0x8FBF0064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x250 */

__asm__(".globl func_801A8020\nfunc_801A8020:\n\t.word 0x27BDFFC0\n\t.word 0x3C02801B\n\t.word 0x8C42AF4C\n\t.word 0x8FA30050\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0xAFB40030\n\t.word 0x00A0A021\n\t.word 0xAFB3002C\n\t.word 0x00C09821\n\t.word 0xAFB50034\n\t.word 0x00E0A821\n\t.word 0xAFBF0038\n\t.word 0xAFB10024\n\t.word 0x14400037\n\t.word 0xAFB00020\n\t.word 0x10600030\n\t.word 0x02802021\n\t.word 0x86450000\n\t.word 0x86420004\n\t.word 0x24060400\n\t.word 0xAFA20010\n\t.word 0x86420006\n\t.word 0x2650001C\n\t.word 0xAFB00018\n\t.word 0xAFA20014\n\t.word 0x8E420010\n\t.word 0x02603821\n\t.word 0x0C069F74\n\t.word 0xAFA2001C\n\t.word 0x00131840\n\t.word 0x00731821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x00021140\n\t.word 0x00533821\n\t.word 0x86450000\n\t.word 0x04E10002\n\t.word 0x00000000\n\t.word 0x24E70FFF\n\t.L801A80C8:\n\t.word 0x86420004\n\t.word 0x02802021\n\t.word 0xAFA20010\n\t.word 0x86420008\n\t.word 0x24060800\n\t.word 0xAFB00018\n\t.word 0xAFA20014\n\t.word 0x8E420014\n\t.word 0x00073B03\n\t.word 0x0C069F74\n\t.word 0xAFA2001C\n\t.word 0x86450000\n\t.word 0x86420004\n\t.word 0x02802021\n\t.word 0xAFA20010\n\t.word 0x8642000A\n\t.word 0x24060C00\n\t.word 0xAFB00018\n\t.word 0xAFA20014\n\t.word 0x8E420018\n\t.word 0x02603821\n\t.word 0x0C069F74\n\t.word 0xAFA2001C\n\t.L801A8124:\n\t.word 0x9642000C\n\t.word 0x9643000E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA642000C\n\t.L801A8138:\n\t.word 0x0C02CDA6\n\t.word 0x24040094\n\t.word 0x00408821\n\t.word 0x26300008\n\t.word 0x86440000\n\t.word 0x0C068A01\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x2626001C\n\t.word 0x24021000\n\t.word 0xA6200002\n\t.word 0xA6200000\n\t.word 0x0C010121\n\t.word 0xA6220004\n\t.word 0x86420004\n\t.word 0x8E23001C\n\t.word 0x02623021\n\t.word 0x00660018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A8194:\n\t.word 0x86830000\n\t.word 0x00021303\n\t.word 0x00431021\n\t.word 0xAE22001C\n\t.word 0xA642001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A81C4:\n\t.word 0x86830002\n\t.word 0x00021303\n\t.word 0x00431021\n\t.word 0xAE220020\n\t.word 0xA642001E\n\t.word 0x8E220024\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A81F4:\n\t.word 0x86830004\n\t.word 0x00021303\n\t.word 0x00431021\n\t.word 0xAE220024\n\t.word 0x8644000C\n\t.word 0x02002821\n\t.word 0x0C068A01\n\t.word 0xA6420020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26240028\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0xAE200048\n\t.word 0x8E071AD0\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xAE350028\n\t.word 0xAE200044\n\t.word 0x86420002\n\t.word 0x24A50044\n\t.word 0x0C06894E\n\t.word 0xAE220040\n\t.word 0x24040094\n\t.word 0x0C02CDAE\n\t.word 0xAE021AD0\n\t.word 0x8FBF0038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x280 */

__asm__(".globl func_801A82A0\nfunc_801A82A0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0xAFBF0010\n\t.word 0x84A70018\n\t.word 0x8C43B8B8\n\t.word 0x00000000\n\t.word 0x00E30018\n\t.word 0x00004812\n\t.word 0x84A2001A\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x84A2001C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00091303\n\t.word 0xA4A20018\n\t.word 0x00071303\n\t.word 0xA4A2001A\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x0C068AED\n\t.word 0xA4A2001C\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A830C\nfunc_801A830C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0xAFB10044\n\t.word 0x3C11801B\n\t.word 0x24021000\n\t.word 0x8E231C74\n\t.word 0x3C04800F\n\t.word 0xAFBF0048\n\t.word 0xA7A20020\n\t.word 0xA7A20018\n\t.word 0xA7A20010\n\t.word 0xA7A0001E\n\t.word 0xA7A0001C\n\t.word 0xA7A0001A\n\t.word 0xA7A00016\n\t.word 0xA7A00014\n\t.word 0xA7A00012\n\t.word 0x24636CB8\n\t.word 0xAFA3003C\n\t.word 0x8602000C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602000E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86020010\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x26040018\n\t.word 0x3C05801B\n\t.word 0x24A582A0\n\t.word 0x27A60010\n\t.word 0x2402FF80\n\t.word 0x8E070014\n\t.word 0x3C03801E\n\t.word 0xA7A20038\n\t.word 0x8E221C74\n\t.word 0x3C118010\n\t.word 0x24426CB8\n\t.word 0xAFA2003C\n\t.word 0x3C02801B\n\t.word 0xAC67B8B8\n\t.word 0x96070012\n\t.word 0x8E23A5F0\n\t.word 0x24421AE4\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x0C068D2F\n\t.word 0xA7A70038\n\t.word 0x2C420001\n\t.word 0x8FA30034\n\t.word 0x00021040\n\t.word 0xAE23A5F0\n\t.word 0x8FBF0048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

__asm__(".globl func_801A8400\nfunc_801A8400:\n\t.word 0x27BDFE20\n\t.word 0xAFB601D0\n\t.word 0x0080B021\n\t.word 0xAFBF01DC\n\t.word 0xAFBE01D8\n\t.word 0xAFB701D4\n\t.word 0xAFB501CC\n\t.word 0xAFB401C8\n\t.word 0xAFB301C4\n\t.word 0xAFB201C0\n\t.word 0xAFB101BC\n\t.word 0xAFB001B8\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FFFF\n\t.word 0x2E62001F\n\t.word 0x10400057\n\t.word 0x3C030842\n\t.word 0x34631085\n\t.word 0x001312C0\n\t.word 0x00430019\n\t.word 0x00001810\n\t.word 0x00431023\n\t.word 0x00021042\n\t.word 0x00621821\n\t.word 0x2E62000A\n\t.word 0x10400007\n\t.word 0x00039102\n\t.word 0x3C02801B\n\t.word 0x8C431A60\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x0806A128\n\t.word 0x34420008\n\t.L801A8488:\n\t.word 0x3C02801B\n\t.word 0x8C431A60\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.L801A84A0:\n\t.word 0xA4620000\n\t.word 0x2405FC18\n\t.word 0x00003821\n\t.word 0x3402800C\n\t.word 0xAFA20018\n\t.word 0x24020800\n\t.word 0x3C10801B\n\t.word 0xAFA2001C\n\t.word 0x3C02801B\n\t.word 0x2442B1DC\n\t.word 0x3C14801B\n\t.word 0x86041AD4\n\t.word 0x26111AD4\n\t.word 0xAFB20010\n\t.word 0xAFA00014\n\t.word 0xAFA20020\n\t.word 0x86260004\n\t.word 0x8E821AD0\n\t.word 0x24C6FC18\n\t.word 0x0C069C3B\n\t.word 0xAFA20024\n\t.word 0x2405FC18\n\t.word 0x00131940\n\t.word 0xAFA30014\n\t.word 0x34038030\n\t.word 0xAFA30018\n\t.word 0x2403FE00\n\t.word 0xAFA3001C\n\t.word 0x3C03801B\n\t.word 0x86041AD4\n\t.word 0x2463CB04\n\t.word 0xAFB20010\n\t.word 0xAFA30020\n\t.word 0xAFA20024\n\t.word 0x86260004\n\t.word 0x00003821\n\t.word 0xAE821AD0\n\t.word 0x0C069C3B\n\t.word 0x24C6FC18\n\t.word 0x02401821\n\t.word 0x86051AD4\n\t.word 0x86270004\n\t.word 0x00404021\n\t.word 0x04610002\n\t.word 0xAE881AD0\n\t.word 0x24630003\n\t.L801A8558:\n\t.word 0x00002021\n\t.word 0x00803021\n\t.word 0x00031083\n\t.word 0xAFA20010\n\t.word 0x0C069CA6\n\t.word 0xAFA80014\n\t.word 0x3C03801B\n\t.word 0x8C63AF4C\n\t.word 0x00000000\n\t.word 0x14600008\n\t.word 0xAE821AD0\n\t.word 0x3C02801B\n\t.word 0x8C431A60\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x2442FEBE\n\t.word 0xA4620020\n\t.L801A85A0:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FFE0\n\t.word 0x2E6201FE\n\t.word 0x10400023\n\t.word 0x00002821\n\t.word 0x00A03821\n\t.word 0x24021000\n\t.word 0xAFA20010\n\t.word 0x2402000C\n\t.word 0xAFA20018\n\t.word 0x3C02801B\n\t.word 0x2442B1DC\n\t.word 0x3C11801B\n\t.word 0x26321AD4\n\t.word 0x3C03800F\n\t.word 0x2463F738\n\t.word 0x2409FDFF\n\t.word 0x86241AD4\n\t.word 0x3C108010\n\t.word 0xAFA00014\n\t.word 0xAFA0001C\n\t.word 0xAFA20020\n\t.word 0x86460004\n\t.word 0x8C620084\n\t.word 0x8E08A5F0\n\t.word 0x00491024\n\t.word 0xAC620084\n\t.word 0x0C069C3B\n\t.word 0xAFA80024\n\t.word 0x00002021\n\t.word 0x86251AD4\n\t.word 0x3C030001\n\t.word 0xAFA30010\n\t.word 0xAFA20014\n\t.word 0x86470004\n\t.word 0x00803021\n\t.word 0x0C069CA6\n\t.word 0xAE02A5F0\n\t.word 0xAE02A5F0\n\t.L801A8640:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FFD6\n\t.word 0x2E62000D\n\t.word 0x10400056\n\t.word 0x00000000\n\t.word 0x16600014\n\t.word 0x3C120002\n\t.word 0x36527690\n\t.word 0x26C50048\n\t.word 0x3C11801B\n\t.word 0x8E231C74\n\t.word 0x3C100002\n\t.word 0x00701021\n\t.word 0x8C447694\n\t.word 0x240603AC\n\t.word 0x00922021\n\t.word 0x0C068C18\n\t.word 0x00642021\n\t.word 0x8E221C74\n\t.word 0x26C50A0C\n\t.word 0x00508021\n\t.word 0x8E047694\n\t.word 0x240603AC\n\t.word 0x00922021\n\t.word 0x0C068C18\n\t.word 0x00442021\n\t.L801A86AC:\n\t.word 0x2404FCE0\n\t.word 0x24052000\n\t.word 0x0C06927F\n\t.word 0x27A60028\n\t.word 0x3C04801B\n\t.word 0x24841B00\n\t.word 0x27B3003C\n\t.word 0x0C0691F3\n\t.word 0x02602821\n\t.word 0x3C12800F\n\t.word 0x265202C8\n\t.word 0x02402021\n\t.word 0x27A50028\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x26C40048\n\t.word 0x3C11801A\n\t.word 0x26312BB4\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x24421AE4\n\t.word 0xAFA20048\n\t.word 0x3C02801B\n\t.word 0x3C10801B\n\t.word 0x8C421C74\n\t.word 0x8E031AD0\n\t.word 0x27A60028\n\t.word 0xA7A00050\n\t.word 0x24426CB8\n\t.word 0xAFA20054\n\t.word 0x0C068D2F\n\t.word 0xAFA3004C\n\t.word 0x2404FCE0\n\t.word 0x24052000\n\t.word 0x8FA2004C\n\t.word 0x27A60028\n\t.word 0x0C06927F\n\t.word 0xAE021AD0\n\t.word 0x3C04801B\n\t.word 0x24841AF8\n\t.word 0x02602821\n\t.word 0x97A20028\n\t.word 0x97A3002C\n\t.word 0x00021023\n\t.word 0xA7A20028\n\t.word 0x97A2002A\n\t.word 0x00031823\n\t.word 0xA7A3002C\n\t.word 0x00021023\n\t.word 0x0C0691F3\n\t.word 0xA7A2002A\n\t.word 0x02402021\n\t.word 0x27A50028\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x26C40A0C\n\t.word 0x02202821\n\t.word 0x8E021AD0\n\t.word 0x27A60028\n\t.word 0x0C068D2F\n\t.word 0xAFA2004C\n\t.word 0x8FA2004C\n\t.word 0x00000000\n\t.word 0xAE021AD0\n\t.L801A87AC:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FFC9\n\t.word 0x2E62000C\n\t.word 0x10400054\n\t.word 0x00000000\n\t.word 0x16600014\n\t.word 0x3C120002\n\t.word 0x36527690\n\t.word 0x26C50048\n\t.word 0x3C11801B\n\t.word 0x8E231C74\n\t.word 0x3C100002\n\t.word 0x00701021\n\t.word 0x8C447698\n\t.word 0x240601AC\n\t.word 0x00922021\n\t.word 0x0C068C18\n\t.word 0x00642021\n\t.word 0x8E221C74\n\t.word 0x26C50A0C\n\t.word 0x00508021\n\t.word 0x8E047698\n\t.word 0x240601AC\n\t.word 0x00922021\n\t.word 0x0C068C18\n\t.word 0x00442021\n\t.L801A8818:\n\t.word 0x24040320\n\t.word 0x0C068A01\n\t.word 0x27A50028\n\t.word 0x3C04801B\n\t.word 0x24841B00\n\t.word 0x27B3003C\n\t.word 0x0C0691F3\n\t.word 0x02602821\n\t.word 0x3C12800F\n\t.word 0x265202C8\n\t.word 0x02402021\n\t.word 0x27A50028\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x26C40048\n\t.word 0x3C11801A\n\t.word 0x26312BB4\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x24421AE4\n\t.word 0xAFA20048\n\t.word 0x3C02801B\n\t.word 0x3C10801B\n\t.word 0x8C421C74\n\t.word 0x8E031AD0\n\t.word 0x27A60028\n\t.word 0xA7A00050\n\t.word 0x24426CB8\n\t.word 0xAFA20054\n\t.word 0x0C068D2F\n\t.word 0xAFA3004C\n\t.word 0x24040320\n\t.word 0x8FA2004C\n\t.word 0x27A50028\n\t.word 0x0C068A01\n\t.word 0xAE021AD0\n\t.word 0x3C04801B\n\t.word 0x24841AF8\n\t.word 0x02602821\n\t.word 0x97A20028\n\t.word 0x97A3002C\n\t.word 0x00021023\n\t.word 0xA7A20028\n\t.word 0x97A2002A\n\t.word 0x00031823\n\t.word 0xA7A3002C\n\t.word 0x00021023\n\t.word 0x0C0691F3\n\t.word 0xA7A2002A\n\t.word 0x02402021\n\t.word 0x27A50028\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x26C40A0C\n\t.word 0x02202821\n\t.word 0x8E021AD0\n\t.word 0x27A60028\n\t.word 0x0C068D2F\n\t.word 0xAFA2004C\n\t.word 0x8FA2004C\n\t.word 0x00000000\n\t.word 0xAE021AD0\n\t.L801A8910:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FFBD\n\t.word 0x2E62001E\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x16600016\n\t.word 0x3C070002\n\t.word 0x34E77690\n\t.word 0x26C50048\n\t.word 0x3C02801B\n\t.word 0x8C431C74\n\t.word 0x3C020002\n\t.word 0x00621021\n\t.word 0x8C44769C\n\t.word 0x24060280\n\t.word 0x00872021\n\t.word 0x0C068C18\n\t.word 0x00642021\n\t.word 0x3C02801B\n\t.word 0x8C431A60\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0x0C0690FE\n\t.word 0xA4620000\n\t.word 0x0C069125\n\t.word 0x00000000\n\t.L801A8984:\n\t.word 0x02C02021\n\t.word 0x0C069D9B\n\t.word 0x02602821\n\t.L801A8990:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FF9F\n\t.word 0x2E62001A\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x1660000C\n\t.word 0x3C070002\n\t.word 0x34E77690\n\t.word 0x26C50048\n\t.word 0x3C02801B\n\t.word 0x8C431C74\n\t.word 0x3C020002\n\t.word 0x00621021\n\t.word 0x8C4476A0\n\t.word 0x24060280\n\t.word 0x00872021\n\t.word 0x0C068C18\n\t.word 0x00642021\n\t.L801A89DC:\n\t.word 0x02C02021\n\t.word 0x0C069D9B\n\t.word 0x02602821\n\t.L801A89E8:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FF85\n\t.word 0x2E620016\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x1660000C\n\t.word 0x3C070002\n\t.word 0x34E77690\n\t.word 0x26C50048\n\t.word 0x3C02801B\n\t.word 0x8C431C74\n\t.word 0x3C020002\n\t.word 0x00621021\n\t.word 0x8C4476A4\n\t.word 0x24060280\n\t.word 0x00872021\n\t.word 0x0C068C18\n\t.word 0x00642021\n\t.L801A8A34:\n\t.word 0x02C02021\n\t.word 0x0C069D9B\n\t.word 0x02602821\n\t.L801A8A40:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FF6F\n\t.word 0x2E620016\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x1660000C\n\t.word 0x3C070002\n\t.word 0x34E77690\n\t.word 0x26C50048\n\t.word 0x3C02801B\n\t.word 0x8C431C74\n\t.word 0x3C020002\n\t.word 0x00621021\n\t.word 0x8C4476A8\n\t.word 0x240609C4\n\t.word 0x00872021\n\t.word 0x0C068C18\n\t.word 0x00642021\n\t.L801A8A8C:\n\t.word 0x02C02021\n\t.word 0x0C069D9B\n\t.word 0x02602821\n\t.L801A8A98:\n\t.word 0x86D1000C\n\t.word 0x00000000\n\t.word 0x2633FF59\n\t.word 0x2E620047\n\t.word 0x104000DD\n\t.word 0x00000000\n\t.word 0x16600009\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C431A60\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF3\n\t.word 0xA4620000\n\t.word 0x3C02801B\n\t.L801A8AD8:\n\t.word 0x8C42AF4C\n\t.word 0x00000000\n\t.word 0x14400052\n\t.word 0x2E620017\n\t.word 0x2623FF4C\n\t.word 0x2C620010\n\t.word 0x1040002D\n\t.word 0x2C620008\n\t.word 0x1440001D\n\t.word 0x00000000\n\t.word 0x0C00FB59\n\t.word 0x24040400\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x2623FF44\n\t.word 0x000321C0\n\t.word 0x001087C3\n\t.word 0x00006010\n\t.word 0x0C00FB59\n\t.word 0x01908023\n\t.word 0x0C00FB59\n\t.word 0x00022083\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x02030018\n\t.word 0x3C02801B\n\t.word 0x8C441A60\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A8B5C:\n\t.word 0x94820020\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0806A30A\n\t.word 0xA4820020\n\t.L801A8B70:\n\t.word 0x0C00FB59\n\t.word 0x000321C0\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x3C03801B\n\t.word 0x8C641A60\n\t.word 0x000217C3\n\t.word 0x94830020\n\t.word 0x00006010\n\t.word 0x01821023\n\t.word 0x00621821\n\t.word 0x0806A30A\n\t.word 0xA4830020\n\t.L801A8BA8:\n\t.word 0x2623FF3C\n\t.word 0x2C620010\n\t.word 0x10400015\n\t.word 0x2C620100\n\t.word 0x00031AC0\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x00006010\n\t.word 0x0C00FB59\n\t.word 0x000C2102\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x3C03801B\n\t.word 0x8C651A60\n\t.word 0x000217C3\n\t.word 0x94A30020\n\t.word 0x00006010\n\t.word 0x000C2083\n\t.word 0x00822023\n\t.word 0x00641823\n\t.word 0x0806A30A\n\t.word 0xA4A30020\n\t.L801A8C08:\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x8C431A60\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x2442FF56\n\t.word 0xA4620020\n\t.L801A8C28:\n\t.word 0x2E620017\n\t.L801A8C2C:\n\t.word 0x1040000E\n\t.word 0x00131B00\n\t.word 0x3C02B216\n\t.word 0x344242C9\n\t.word 0x00620019\n\t.word 0x00006010\n\t.word 0x000C1102\n\t.word 0x04410002\n\t.word 0x00402021\n\t.word 0x24440003\n\t.L801A8C54:\n\t.word 0x0C00FB59\n\t.word 0x00042082\n\t.word 0x0002A040\n\t.word 0x0806A343\n\t.word 0x00149843\n\t.L801A8C68:\n\t.word 0x2673FFE9\n\t.word 0x2E620002\n\t.word 0x1040000C\n\t.word 0x26630001\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021980\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x24032000\n\t.word 0x0062A023\n\t.word 0x0806A343\n\t.word 0x00149843\n\t.L801A8CA4:\n\t.word 0x2662FFFE\n\t.word 0x00021300\n\t.word 0x3C03AAAA\n\t.word 0x3463AAAB\n\t.word 0x00430019\n\t.word 0x00006010\n\t.word 0x000C1142\n\t.word 0x04410002\n\t.word 0x00402021\n\t.word 0x24440003\n\t.L801A8CCC:\n\t.word 0x0C00FB8D\n\t.word 0x00042082\n\t.word 0x24101000\n\t.word 0x02021023\n\t.word 0x04410002\n\t.word 0x00402021\n\t.word 0x24440003\n\t.L801A8CE8:\n\t.word 0x0C00FB8D\n\t.word 0x00042083\n\t.word 0x02022023\n\t.word 0x04810002\n\t.word 0x00009821\n\t.word 0x24840003\n\t.L801A8D00:\n\t.word 0x0C00FB59\n\t.word 0x00042083\n\t.word 0x0002A040\n\t.L801A8D0C:\n\t.word 0x3C04801B\n\t.word 0x24841AF8\n\t.word 0x27B10060\n\t.word 0x0C069220\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x27A50070\n\t.word 0x02603021\n\t.word 0x3C12801B\n\t.word 0x02803821\n\t.word 0x96421AD4\n\t.word 0x26501AD4\n\t.word 0x24422710\n\t.word 0xA7A20070\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x2442D8F0\n\t.word 0x2463F830\n\t.word 0xA7A20072\n\t.word 0x0C069E27\n\t.word 0xA7A30074\n\t.word 0x02202021\n\t.word 0x27A50080\n\t.word 0x02603021\n\t.word 0x96421AD4\n\t.word 0x02803821\n\t.word 0x24422710\n\t.word 0xA7A20080\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x2442B1E0\n\t.word 0x2463EC78\n\t.word 0xA7A20082\n\t.word 0x0C069E27\n\t.word 0xA7A30084\n\t.word 0x3C04801B\n\t.word 0x24841B00\n\t.word 0x27B10058\n\t.word 0x0C069220\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x27A50068\n\t.word 0x00139823\n\t.word 0x02603021\n\t.word 0x96421AD4\n\t.word 0x02803821\n\t.word 0x2442D8F0\n\t.word 0xA7A20068\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x2442D8F0\n\t.word 0x2463F830\n\t.word 0xA7A2006A\n\t.word 0x0C069E27\n\t.word 0xA7A3006C\n\t.word 0x02202021\n\t.word 0x27A50078\n\t.word 0x02603021\n\t.word 0x96421AD4\n\t.word 0x02803821\n\t.word 0x2442D8F0\n\t.word 0xA7A20078\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x2442B1E0\n\t.word 0x2463EC78\n\t.word 0xA7A2007A\n\t.word 0x0C069E27\n\t.word 0xA7A3007C\n\t.L801A8E20:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FF12\n\t.word 0x2E62001A\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x16600014\n\t.word 0x3C070002\n\t.word 0x34E77690\n\t.word 0x26C50048\n\t.word 0x3C02801B\n\t.word 0x8C431C74\n\t.word 0x3C020002\n\t.word 0x00621021\n\t.word 0x8C447694\n\t.word 0x24060120\n\t.word 0x00872021\n\t.word 0x0C068C18\n\t.word 0x00642021\n\t.word 0x3C02801B\n\t.word 0x8C431A60\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0x0C069125\n\t.word 0xA4620000\n\t.L801A8E8C:\n\t.word 0x02C02021\n\t.word 0x0C069DCB\n\t.word 0x02602821\n\t.L801A8E98:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FEF8\n\t.word 0x2E62001A\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x1660000C\n\t.word 0x3C070002\n\t.word 0x34E77690\n\t.word 0x26C50048\n\t.word 0x3C02801B\n\t.word 0x8C431C74\n\t.word 0x3C020002\n\t.word 0x00621021\n\t.word 0x8C447698\n\t.word 0x24060120\n\t.word 0x00872021\n\t.word 0x0C068C18\n\t.word 0x00642021\n\t.L801A8EE4:\n\t.word 0x02C02021\n\t.word 0x0C069DCB\n\t.word 0x02602821\n\t.L801A8EF0:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FEDE\n\t.word 0x2E62001A\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x1660000C\n\t.word 0x3C070002\n\t.word 0x34E77690\n\t.word 0x26C50048\n\t.word 0x3C02801B\n\t.word 0x8C431C74\n\t.word 0x3C020002\n\t.word 0x00621021\n\t.word 0x8C44769C\n\t.word 0x24060120\n\t.word 0x00872021\n\t.word 0x0C068C18\n\t.word 0x00642021\n\t.L801A8F3C:\n\t.word 0x02C02021\n\t.word 0x0C069DCB\n\t.word 0x02602821\n\t.L801A8F48:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FEC4\n\t.word 0x2E62001A\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x1660000C\n\t.word 0x3C070002\n\t.word 0x34E77690\n\t.word 0x26C50048\n\t.word 0x3C02801B\n\t.word 0x8C431C74\n\t.word 0x3C020002\n\t.word 0x00621021\n\t.word 0x8C4476A0\n\t.word 0x2406085C\n\t.word 0x00872021\n\t.word 0x0C068C18\n\t.word 0x00642021\n\t.L801A8F94:\n\t.word 0x02C02021\n\t.word 0x0C069DCB\n\t.word 0x02602821\n\t.L801A8FA0:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FEAA\n\t.word 0x2E62003C\n\t.word 0x104000C1\n\t.word 0x00131B00\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00620019\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x00006010\n\t.word 0x16600064\n\t.word 0x000CF142\n\t.word 0x86C2000E\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1040002C\n\t.word 0x00005021\n\t.word 0x3C02801B\n\t.word 0x244B1AA8\n\t.word 0x24090024\n\t.L801A9004:\n\t.word 0x02C92821\n\t.word 0x84A40004\n\t.word 0x86C2001C\n\t.word 0x84A30006\n\t.word 0x86C60020\n\t.word 0x00822023\n\t.word 0x000417C2\n\t.word 0x00822021\n\t.word 0x00043843\n\t.word 0x86C2001E\n\t.word 0x84A40008\n\t.word 0x00621823\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00034043\n\t.word 0x00862023\n\t.word 0x96C2001C\n\t.word 0x8CA30000\n\t.word 0x00471021\n\t.word 0xA462001C\n\t.word 0x96C2001E\n\t.word 0x8CA30000\n\t.word 0x00481021\n\t.word 0xA462001E\n\t.word 0x000417C2\n\t.word 0x00822021\n\t.word 0x00043043\n\t.word 0x96C20020\n\t.word 0x8CA30000\n\t.word 0x00461021\n\t.word 0x244207D0\n\t.word 0xA4620020\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC4B0030\n\t.word 0x86C2000E\n\t.word 0x254A0001\n\t.word 0x0142102A\n\t.word 0x1440FFD9\n\t.word 0x2529000C\n\t.L801A90A4:\n\t.word 0x3C10801B\n\t.word 0x86C30014\n\t.word 0x86C2001C\n\t.word 0x86C4001E\n\t.word 0x86C50020\n\t.word 0x00621823\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x86C20016\n\t.word 0x00033843\n\t.word 0x00441023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00024043\n\t.word 0x96C2001C\n\t.word 0x86C30018\n\t.word 0x8E041A60\n\t.word 0x00471021\n\t.word 0xA482001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00651823\n\t.word 0xAC820054\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00033043\n\t.word 0x96C2001E\n\t.word 0x3C03801B\n\t.word 0x00481021\n\t.word 0xA482001E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAC820058\n\t.word 0x96C20020\n\t.word 0x24631AA8\n\t.word 0xAC830030\n\t.word 0x00461021\n\t.word 0x2442F830\n\t.word 0xA4820020\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0C069144\n\t.word 0xAC82005C\n\t.word 0x0C069134\n\t.word 0x00000000\n\t.word 0x8E031A60\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF3\n\t.word 0xA4620000\n\t.L801A9170:\n\t.word 0x3C02801B\n\t.word 0x8C42AF4C\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C431A60\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x2442FF56\n\t.word 0xA4620020\n\t.L801A91A0:\n\t.word 0x96C2001C\n\t.word 0x24841AF8\n\t.word 0xA7A200B8\n\t.word 0x96C2001E\n\t.word 0x27B00090\n\t.word 0xA7A200BA\n\t.word 0x96C20020\n\t.word 0x02002821\n\t.word 0x244207D0\n\t.word 0x0C069220\n\t.word 0xA7A200BC\n\t.word 0x3C030003\n\t.word 0x34636620\n\t.word 0x02002021\n\t.word 0x27B300B8\n\t.word 0x02602821\n\t.word 0x3C11801B\n\t.word 0x26311B94\n\t.word 0x02203021\n\t.word 0x02E03821\n\t.word 0x3C12801B\n\t.word 0x8E421C74\n\t.word 0x2415FFFF\n\t.word 0xAFBE0010\n\t.word 0xAFB50014\n\t.word 0x00431021\n\t.word 0x0C069E99\n\t.word 0xAFA20018\n\t.word 0x3C030003\n\t.word 0x346393C8\n\t.word 0x02002021\n\t.word 0x02602821\n\t.word 0x26260014\n\t.word 0x02E03821\n\t.word 0x8E421C74\n\t.word 0x24140001\n\t.word 0xAFBE0010\n\t.word 0xAFB40014\n\t.word 0x00431021\n\t.word 0x0C069E99\n\t.word 0xAFA20018\n\t.word 0x3C04801B\n\t.word 0x24841B00\n\t.word 0x27B00088\n\t.word 0x0C069220\n\t.word 0x02002821\n\t.word 0x3C030003\n\t.word 0x34637558\n\t.word 0x02002021\n\t.word 0x02602821\n\t.word 0x26260028\n\t.word 0x8E421C74\n\t.word 0x02E03821\n\t.word 0xAFBE0010\n\t.word 0xAFB40014\n\t.word 0x00431021\n\t.word 0x0C069E99\n\t.word 0xAFA20018\n\t.word 0x3C030003\n\t.word 0x34638490\n\t.word 0x02002021\n\t.word 0x02602821\n\t.word 0x2626003C\n\t.word 0x8E421C74\n\t.word 0x02E03821\n\t.word 0xAFBE0010\n\t.word 0xAFB50014\n\t.word 0x00431021\n\t.word 0x0C069E99\n\t.word 0xAFA20018\n\t.L801A92B8:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FE6E\n\t.word 0x2E620044\n\t.word 0x10400129\n\t.word 0x00131B00\n\t.word 0x3C02F0F0\n\t.word 0x3442F0F1\n\t.word 0x00620019\n\t.word 0x00006010\n\t.word 0x0C068FC7\n\t.word 0x000CA182\n\t.word 0x16600015\n\t.word 0x24040007\n\t.word 0x24051000\n\t.word 0x2406F800\n\t.word 0x3C02801B\n\t.word 0x24030001\n\t.word 0xA0431ACC\n\t.word 0x3C02801B\n\t.word 0x0C069824\n\t.word 0xA0431ACD\n\t.word 0x0C0694EF\n\t.word 0x00000000\n\t.word 0x3C030003\n\t.word 0x3463D430\n\t.word 0x3C04801B\n\t.word 0x24841A64\n\t.word 0x240601B8\n\t.word 0x3C02801B\n\t.word 0x8C451C74\n\t.word 0x24070008\n\t.word 0x0C02CA80\n\t.word 0x00A32821\n\t.L801A9340:\n\t.word 0x96C2001C\n\t.word 0x00000000\n\t.word 0xA7A20098\n\t.word 0x96C2001E\n\t.word 0x00000000\n\t.word 0xA7A2009A\n\t.word 0x96C20020\n\t.word 0x00000000\n\t.word 0x244207D0\n\t.word 0xA7A2009C\n\t.word 0x2A8205DC\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C00FB59\n\t.word 0x00142083\n\t.word 0x0806A4F0\n\t.word 0x0040A021\n\t.L801A9384:\n\t.word 0x0C00FB59\n\t.word 0x24040177\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x2684FA24\n\t.word 0x00640018\n\t.word 0x00001812\n\t.word 0x3C0464FA\n\t.word 0x3484DF43\n\t.word 0x00640018\n\t.word 0x00031FC3\n\t.word 0x00006010\n\t.word 0x000C2283\n\t.word 0x00832023\n\t.word 0x0082A021\n\t.L801A93C0:\n\t.word 0x24031000\n\t.word 0x00741823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A93F0:\n\t.word 0x00021303\n\t.word 0x24540138\n\t.word 0x3C020003\n\t.word 0x34426620\n\t.word 0x3C11801B\n\t.word 0x26311BE4\n\t.word 0x02202021\n\t.word 0x27B20098\n\t.word 0x02402821\n\t.word 0x02803021\n\t.word 0x2E700006\n\t.word 0x3C15801B\n\t.word 0x8EA71C74\n\t.word 0x3A100001\n\t.word 0xAFB00010\n\t.word 0x0C06A008\n\t.word 0x00E23821\n\t.word 0x3C020003\n\t.word 0x344293C8\n\t.word 0x26240024\n\t.word 0x02402821\n\t.word 0x8EA71C74\n\t.word 0x02803021\n\t.word 0xAFB00010\n\t.word 0x0C06A008\n\t.word 0x00E23821\n\t.word 0x3C020003\n\t.word 0x34428490\n\t.word 0x26240048\n\t.word 0x02402821\n\t.word 0x8EA71C74\n\t.word 0x02803021\n\t.word 0xAFB00010\n\t.word 0x0C06A008\n\t.word 0x00E23821\n\t.word 0x3C020003\n\t.word 0x34427558\n\t.word 0x2624006C\n\t.word 0x02402821\n\t.word 0x8EA71C74\n\t.word 0x02803021\n\t.word 0xAFB00010\n\t.word 0x0C06A008\n\t.word 0x00E23821\n\t.word 0x3C02801B\n\t.word 0x8C42AF4C\n\t.word 0x00000000\n\t.word 0x144000B0\n\t.word 0x2A820682\n\t.word 0x104000AE\n\t.word 0x2402003A\n\t.word 0x1662001E\n\t.word 0x2A820341\n\t.word 0x3C04801B\n\t.word 0x24841A64\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A5830C\n\t.word 0x00402021\n\t.word 0x10800015\n\t.word 0x3C070002\n\t.word 0x2402F800\n\t.word 0xA4820012\n\t.word 0x97A20098\n\t.word 0x34E77690\n\t.word 0xA482000C\n\t.word 0x97A2009A\n\t.word 0x24850018\n\t.word 0xA482000E\n\t.word 0x97A3009C\n\t.word 0x24022000\n\t.word 0xAC820014\n\t.word 0xA4830010\n\t.word 0x8EA31C74\n\t.word 0x3C020002\n\t.word 0x00621021\n\t.word 0x8C4476A8\n\t.word 0x240601A0\n\t.word 0x00872021\n\t.word 0x0C068C18\n\t.word 0x00642021\n\t.L801A9534:\n\t.word 0x2A820341\n\t.L801A9538:\n\t.word 0x1040005E\n\t.word 0x3C04801B\n\t.word 0x24841A64\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A5830C\n\t.word 0x00408021\n\t.word 0x12000086\n\t.word 0x2402F800\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031900\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24637FFF\n\t.L801A958C:\n\t.word 0x97A20098\n\t.word 0x00031BC3\n\t.word 0x00431021\n\t.word 0x2442EC78\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031900\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24637FFF\n\t.L801A95CC:\n\t.word 0x97A2009A\n\t.word 0x00031BC3\n\t.word 0x00431021\n\t.word 0x2442EC78\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031900\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24637FFF\n\t.L801A960C:\n\t.word 0x97A2009C\n\t.word 0x00031BC3\n\t.word 0x00431021\n\t.word 0x2442EC78\n\t.word 0xA6020010\n\t.word 0x32620001\n\t.word 0x10400010\n\t.word 0x00000000\n\t.word 0x0C069AA0\n\t.word 0x00000000\n\t.word 0x3C070002\n\t.word 0x34E77690\n\t.word 0x26050018\n\t.word 0x00021103\n\t.word 0x24420C00\n\t.word 0xAE020014\n\t.word 0x3C02801B\n\t.word 0x8C431C74\n\t.word 0x3C020002\n\t.word 0x00621021\n\t.word 0x8C4476A8\n\t.word 0x0806A5A8\n\t.word 0x240601A0\n\t.L801A9668:\n\t.word 0x0C069AA0\n\t.word 0x00000000\n\t.word 0x3C070002\n\t.word 0x34E77690\n\t.word 0x26050018\n\t.word 0x00021103\n\t.word 0x24420800\n\t.word 0xAE020014\n\t.word 0x3C02801B\n\t.word 0x8C431C74\n\t.word 0x3C020002\n\t.word 0x00621021\n\t.word 0x8C4476A4\n\t.word 0x24060078\n\t.L801A96A0:\n\t.word 0x00872021\n\t.word 0x0C068C18\n\t.word 0x00642021\n\t.word 0x0806A5DC\n\t.word 0x00000000\n\t.L801A96B4:\n\t.word 0x24110008\n\t.L801A96B8:\n\t.word 0x0C069699\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x1200002A\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x2442C000\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x04610002\n\t.word 0x00132280\n\t.word 0x24637FFF\n\t.L801A96F8:\n\t.word 0x00032BC3\n\t.word 0x24A507D0\n\t.word 0x0C0690E4\n\t.word 0x02003021\n\t.word 0x0C011F3D\n\t.word 0x2631FFFF\n\t.word 0x304201FF\n\t.word 0x96040000\n\t.word 0x97A30098\n\t.word 0x2484FF00\n\t.word 0x00621821\n\t.word 0x00832021\n\t.word 0x0C011F3D\n\t.word 0xA6040000\n\t.word 0x97A3009A\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C011F3D\n\t.word 0xA6030002\n\t.word 0x24030008\n\t.word 0x96040004\n\t.word 0x97A5009C\n\t.word 0x304201FF\n\t.word 0xA6030006\n\t.word 0x2484FF00\n\t.word 0x00A22821\n\t.word 0x00852021\n\t.word 0x1620FFD3\n\t.word 0xA6040004\n\t.L801A9770:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FE2E\n\t.word 0x2E62001F\n\t.word 0x1040000B\n\t.word 0x02602021\n\t.word 0x240500FF\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x24020004\n\t.word 0xAFA20010\n\t.word 0x24020002\n\t.word 0xAFA20014\n\t.word 0x24020019\n\t.word 0x0C0690B0\n\t.word 0xAFA20018\n\t.L801A97B0:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FE28\n\t.word 0x2E620046\n\t.word 0x104000F4\n\t.word 0x00000000\n\t.word 0x0C068FC7\n\t.word 0x00000000\n\t.word 0x16600087\n\t.word 0x3C02801B\n\t.word 0x3C070002\n\t.word 0x34E77690\n\t.word 0x26C50048\n\t.word 0x3C02801B\n\t.word 0x8C431C74\n\t.word 0x3C020002\n\t.word 0x00621021\n\t.word 0x8C4476AC\n\t.word 0x240600C8\n\t.word 0x00872021\n\t.word 0x0C068C18\n\t.word 0x00642021\n\t.word 0x3C03801B\n\t.word 0x24621A64\n\t.word 0xAC400004\n\t.word 0x0C069125\n\t.word 0xAC601A64\n\t.word 0x0C0692AD\n\t.word 0x24120080\n\t.word 0x0C0696CE\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C441A60\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x3C03801B\n\t.word 0xA0601ACC\n\t.word 0x34420004\n\t.word 0xA4820000\n\t.word 0x96C3001C\n\t.word 0x3C02801B\n\t.word 0xA0401ACD\n\t.word 0x3C02801B\n\t.word 0xA7A300A0\n\t.word 0x96C3001E\n\t.word 0x24040001\n\t.word 0xA0441ACE\n\t.word 0xA7A300A2\n\t.word 0x96C20020\n\t.word 0x3C03801B\n\t.word 0xA0641ACF\n\t.word 0x244207D0\n\t.word 0xA7A200A4\n\t.L801A9884:\n\t.word 0x0C0692C2\n\t.word 0x00000000\n\t.word 0x97A300A0\n\t.word 0x00408821\n\t.word 0xA6230000\n\t.word 0x97A200A2\n\t.word 0x00000000\n\t.word 0xA6220002\n\t.word 0x97A200A4\n\t.word 0x0C011F3D\n\t.word 0xA6220004\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621821\n\t.word 0x00031980\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24637FFF\n\t.L801A98D0:\n\t.word 0x000383C3\n\t.word 0x0C011F3D\n\t.word 0x2610FCE0\n\t.word 0x02002021\n\t.word 0x30420FFF\n\t.word 0x2445F800\n\t.word 0x0C06925D\n\t.word 0x26260008\n\t.word 0x0C011F3D\n\t.word 0x2652FFFF\n\t.word 0x3042003F\n\t.word 0x24420020\n\t.word 0x34068000\n\t.word 0x00C2001A\n\t.word 0x00003012\n\t.word 0x86230008\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x8623000A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x96240008\n\t.word 0x9625000A\n\t.word 0x00042400\n\t.word 0x00042503\n\t.word 0x96230000\n\t.word 0x00052C00\n\t.word 0x00641821\n\t.word 0xA6230000\n\t.word 0x00004012\n\t.word 0x8623000C\n\t.word 0x00052D03\n\t.word 0x00620018\n\t.word 0x96220002\n\t.word 0x9623000C\n\t.word 0x00451021\n\t.word 0x00031C00\n\t.word 0xA6220002\n\t.word 0x96220004\n\t.word 0x00031D03\n\t.word 0x00431021\n\t.word 0xA6220004\n\t.word 0x00071303\n\t.word 0xA6220008\n\t.word 0x00081303\n\t.word 0xA622000A\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0xA622000C\n\t.word 0x0C011F3D\n\t.word 0xA2260006\n\t.word 0x30423FFF\n\t.word 0x24420400\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x0C011F3D\n\t.word 0xA6220010\n\t.word 0x0C011F3D\n\t.word 0xA6220012\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA2220014\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA2220015\n\t.word 0x30420007\n\t.word 0x1640FFA7\n\t.word 0xA2220007\n\t.word 0x3C02801B\n\t.L801A99F0:\n\t.word 0x8C42AF4C\n\t.word 0x00000000\n\t.word 0x14400037\n\t.word 0x00002021\n\t.word 0x24120002\n\t.word 0x27B500C0\n\t.word 0x27B400E0\n\t.L801A9A0C:\n\t.word 0x0C0696E2\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x1220002F\n\t.word 0x00002021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24427FFF\n\t.L801A9A48:\n\t.word 0x000283C3\n\t.word 0x0C011F3D\n\t.word 0x261000C8\n\t.word 0x00108400\n\t.word 0x00102403\n\t.word 0x02A02821\n\t.word 0x0C0689E2\n\t.word 0x00408021\n\t.word 0x00108400\n\t.word 0x00102403\n\t.word 0x0C068A21\n\t.word 0x02802821\n\t.word 0x02802021\n\t.word 0x02A02821\n\t.word 0x0C00FEC5\n\t.word 0x26260008\n\t.word 0x8623000C\n\t.word 0x86240012\n\t.word 0x24021000\n\t.word 0xA6220004\n\t.word 0x24020020\n\t.word 0xA6220006\n\t.word 0x86220018\n\t.word 0x2652FFFF\n\t.word 0xAE200000\n\t.word 0x00031823\n\t.word 0x00031943\n\t.word 0x00042023\n\t.word 0x00042143\n\t.word 0x00021023\n\t.word 0x00021143\n\t.word 0xA623001A\n\t.word 0xA624001C\n\t.word 0x1640FFCF\n\t.word 0xA622001E\n\t.word 0x00002021\n\t.L801A9AD8:\n\t.word 0x0C068A01\n\t.word 0x27A50028\n\t.word 0x00131280\n\t.word 0x00021042\n\t.word 0x3C03EA0E\n\t.word 0x3463A0EB\n\t.word 0x24101000\n\t.word 0x00430019\n\t.word 0x3C02801B\n\t.word 0x24421AE4\n\t.word 0xAFA20048\n\t.word 0x3C02801B\n\t.word 0x8C421C74\n\t.word 0x2403FC00\n\t.word 0xAFA0003C\n\t.word 0xAFA00040\n\t.word 0xAFB00044\n\t.word 0xA7A30050\n\t.word 0x24426CB8\n\t.word 0xAFA20054\n\t.word 0x00006010\n\t.word 0x0C00FB8D\n\t.word 0x000C2142\n\t.word 0x02021023\n\t.word 0x0C00FB8D\n\t.word 0x00022083\n\t.word 0x02021023\n\t.word 0x0C00FB8D\n\t.word 0x00022083\n\t.word 0x02021023\n\t.word 0x0C00FB8D\n\t.word 0x00022083\n\t.word 0x02021023\n\t.word 0x26C40048\n\t.word 0x3C05801B\n\t.word 0x24A582A0\n\t.word 0x27A60028\n\t.word 0x3C07801E\n\t.word 0x3C108010\n\t.word 0x8E03A5F0\n\t.word 0x24420200\n\t.word 0xACE2B8B8\n\t.word 0x0C068D2F\n\t.word 0xAFA3004C\n\t.word 0x8FA2004C\n\t.word 0x00000000\n\t.word 0xAE02A5F0\n\t.L801A9B94:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FDEC\n\t.word 0x2E620014\n\t.word 0x1040005A\n\t.word 0x02602021\n\t.word 0x240500FF\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x24020008\n\t.word 0x24030004\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0x0C0690B0\n\t.word 0xAFA20018\n\t.word 0x2402000A\n\t.word 0x1662004F\n\t.word 0x3C02801B\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D88\n\t.word 0x24663D78\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D80\n\t.word 0x24663D70\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x00004821\n\t.word 0x3C02801B\n\t.word 0xA0401ACE\n\t.word 0x3C02801B\n\t.word 0xA0401ACF\n\t.word 0x3C02800F\n\t.word 0x944302B8\n\t.word 0x86C4000E\n\t.word 0x3C02800F\n\t.word 0x18800014\n\t.word 0xA44302A0\n\t.word 0x24080024\n\t.L801A9C6C:\n\t.word 0x02C81021\n\t.word 0x8C430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA864001F\n\t.word 0xB864001C\n\t.word 0xA8650023\n\t.word 0xB8650020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAC400030\n\t.word 0x86C2000E\n\t.word 0x25290001\n\t.word 0x0122102A\n\t.word 0x1440FFEF\n\t.word 0x2508000C\n\t.L801A9CB4:\n\t.word 0x3C10801B\n\t.word 0x8E031A60\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x8E021A60\n\t.word 0x8AC40017\n\t.word 0x9AC40014\n\t.word 0x8AC5001B\n\t.word 0x9AC50018\n\t.word 0xA864001F\n\t.word 0xB864001C\n\t.word 0xA8650023\n\t.word 0xB8650020\n\t.word 0x0C06910B\n\t.word 0xAC400030\n\t.word 0x0C069144\n\t.word 0x00000000\n\t.word 0x8E041A60\n\t.word 0x0C030AAC\n\t.word 0x24050001\n\t.L801A9D10:\n\t.word 0x3C02801B\n\t.L801A9D14:\n\t.word 0x90421ACC\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x0C069A14\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A9D30:\n\t.word 0x90421ACD\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x3C02801B\n\t.word 0x0C06961F\n\t.word 0x00000000\n\t.word 0x0806A761\n\t.word 0x00000000\n\t.L801A9D50:\n\t.word 0x90421ACE\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x0C0693B7\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A9D6C:\n\t.word 0x90421ACF\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C0697AA\n\t.word 0x00000000\n\t.L801A9D84:\n\t.word 0x86C3000C\n\t.word 0x00000000\n\t.word 0x14600013\n\t.word 0x2402001F\n\t.word 0x3C110002\n\t.word 0x36317690\n\t.word 0x24040187\n\t.word 0x3C10801B\n\t.word 0x8E051C74\n\t.word 0x24060002\n\t.word 0x0C068F0B\n\t.word 0x00B12821\n\t.word 0x24040188\n\t.word 0x8E051C74\n\t.word 0x24060002\n\t.word 0x0C068F0B\n\t.word 0x00B12821\n\t.word 0x24040189\n\t.word 0x8E051C74\n\t.word 0x24060005\n\t.word 0x0806A79B\n\t.word 0x00B12821\n\t.L801A9DDC:\n\t.word 0x14620007\n\t.word 0x240200A6\n\t.L801A9DE4:\n\t.word 0x0C068F44\n\t.word 0x00000000\n\t.word 0x10400021\n\t.word 0x00001021\n\t.word 0x0806AA3D\n\t.word 0x00000000\n\t.L801A9DFC:\n\t.word 0x14620009\n\t.word 0x240200ED\n\t.word 0x3C050002\n\t.word 0x34A57690\n\t.word 0x2404018A\n\t.word 0x3C02801B\n\t.word 0x8C421C74\n\t.word 0x24060005\n\t.word 0x0806A79B\n\t.word 0x00452821\n\t.L801A9E24:\n\t.word 0x1062FFEF\n\t.word 0x2402021F\n\t.word 0x14620011\n\t.word 0x24040168\n\t.word 0x3C10801B\n\t.word 0x8E051C74\n\t.word 0x24060001\n\t.word 0x0C068F0B\n\t.word 0x24A57648\n\t.word 0x24040169\n\t.word 0x8E051C74\n\t.word 0x24060001\n\t.word 0x0C068F0B\n\t.word 0x24A57648\n\t.word 0x2404016A\n\t.word 0x8E051C74\n\t.word 0x00003021\n\t.word 0x24A57648\n\t.L801A9E6C:\n\t.word 0x0C068F0B\n\t.word 0x00000000\n\t.L801A9E74:\n\t.word 0x0C068F19\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x90421ACC\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x0C069AAB\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A9E9C:\n\t.word 0x90421ACD\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x3C02801B\n\t.word 0x0C0696BE\n\t.word 0x00000000\n\t.word 0x0806A7BC\n\t.word 0x00000000\n\t.L801A9EBC:\n\t.word 0x90421ACE\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x0C0694BD\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A9ED8:\n\t.word 0x90421ACF\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C0697FE\n\t.word 0x00000000\n\t.L801A9EF0:\n\t.word 0x0C069D74\n\t.word 0x00000000\n\t.word 0x86C3000C\n\t.word 0x24020224\n\t.word 0x14620005\n\t.word 0x00000000\n\t.word 0x8EC40010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.word 0x86C3000C\n\t.L801A9F18:\n\t.word 0x00000000\n\t.word 0x14600004\n\t.word 0x24020061\n\t.word 0x3C04801B\n\t.word 0x0806A7E3\n\t.word 0x24840D4C\n\t.L801A9F30:\n\t.word 0x14620004\n\t.word 0x240200A7\n\t.word 0x3C04801B\n\t.word 0x0806A7E3\n\t.word 0x24840F80\n\t.L801A9F44:\n\t.word 0x14620004\n\t.word 0x240200EE\n\t.word 0x3C04801B\n\t.word 0x0806A7E3\n\t.word 0x24841258\n\t.L801A9F58:\n\t.word 0x14620004\n\t.word 0x24020156\n\t.word 0x3C04801B\n\t.word 0x0806A7E3\n\t.word 0x2484145C\n\t.L801A9F6C:\n\t.word 0x14620004\n\t.word 0x240201C9\n\t.word 0x3C04801B\n\t.word 0x0806A7E3\n\t.word 0x24841684\n\t.L801A9F80:\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x248417CC\n\t.L801A9F8C:\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A9F98:\n\t.word 0x86C3000C\n\t.word 0x24020020\n\t.word 0x14620025\n\t.word 0x00000000\n\t.word 0x86C2000E\n\t.word 0x00000000\n\t.word 0x18400017\n\t.word 0x00004021\n\t.word 0x24090024\n\t.L801A9FBC:\n\t.word 0x02C91021\n\t.word 0x8C430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA864001F\n\t.word 0xB864001C\n\t.word 0xA8650023\n\t.word 0xB8650020\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x24422710\n\t.word 0xA4620020\n\t.word 0x86C2000E\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFEC\n\t.word 0x2529000C\n\t.L801AA010:\n\t.word 0x3C02801B\n\t.word 0x8C421A60\n\t.word 0x8AC30017\n\t.word 0x9AC30014\n\t.word 0x8AC4001B\n\t.word 0x9AC40018\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8440023\n\t.word 0xB8440020\n\t.L801AA038:\n\t.word 0x86D3000C\n\t.word 0x00000000\n\t.word 0x2E62001F\n\t.word 0x10400032\n\t.word 0x2402001F\n\t.word 0x16600006\n\t.word 0x2402EF5D\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.word 0xA44002A0\n\t.word 0x2402EF5D\n\t.L801AA068:\n\t.word 0xA7A200A2\n\t.word 0x2402FDD1\n\t.word 0xA7A200A8\n\t.word 0x2402FC11\n\t.word 0xA7A200C2\n\t.word 0x2402FA78\n\t.word 0xA7A200C8\n\t.word 0x3C02801B\n\t.word 0x24431AD4\n\t.word 0x94441AD4\n\t.word 0x94650004\n\t.word 0x00131B00\n\t.word 0x2482FFEF\n\t.word 0xA7A200A0\n\t.word 0x24A2F255\n\t.word 0x2486031E\n\t.word 0xA7A200A4\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00620019\n\t.word 0x24A21C93\n\t.word 0xA7A200AA\n\t.word 0x24820024\n\t.word 0xA7A200C0\n\t.word 0x24A21A7F\n\t.word 0x2484FFAD\n\t.word 0x24A5365F\n\t.word 0xA7A600A6\n\t.word 0xA7A200C4\n\t.word 0xA7A400C6\n\t.word 0xA7A500CA\n\t.word 0x00006010\n\t.word 0x0C00FB59\n\t.word 0x000C2182\n\t.word 0x27A400A0\n\t.word 0x27A500C0\n\t.word 0x00003021\n\t.word 0x00C03821\n\t.word 0x0C0691AA\n\t.word 0xAFA20010\n\t.word 0x0806A859\n\t.word 0x00000000\n\t.L801AA110:\n\t.word 0x16620014\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0x2402F1B9\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402EBF8\n\t.word 0xA5020002\n\t.word 0x3C02801B\n\t.word 0x24441AD4\n\t.word 0x94431AD4\n\t.word 0x94840004\n\t.word 0x2462FFD8\n\t.word 0xA4A23D78\n\t.word 0x2482051E\n\t.word 0x2463FEF7\n\t.word 0x24841B23\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0xA5040004\n\t.L801AA164:\n\t.word 0x86C3000C\n\t.word 0x24020036\n\t.word 0x14620012\n\t.word 0x3C07800E\n\t.word 0x24E83D78\n\t.word 0x2402FC1C\n\t.word 0xA5020002\n\t.word 0x3C02801B\n\t.word 0x24431AD4\n\t.word 0x3C05800E\n\t.word 0x24A63D70\n\t.word 0x94441AD4\n\t.word 0x94630004\n\t.word 0x2402EC22\n\t.word 0xA4C20002\n\t.word 0x24621924\n\t.word 0x24639D46\n\t.word 0xA4E43D78\n\t.word 0xA5020004\n\t.word 0xA4A43D70\n\t.word 0xA4C30004\n\t.L801AA1B8:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FFBE\n\t.word 0x2E62001E\n\t.word 0x10400024\n\t.word 0x27A400D0\n\t.word 0x27A500E0\n\t.word 0x00003021\n\t.word 0x00C03821\n\t.word 0x2402026A\n\t.word 0xA7A200D2\n\t.word 0x2402FD53\n\t.word 0xA7A200D8\n\t.word 0x2402000F\n\t.word 0xA7A200E2\n\t.word 0x2402FF83\n\t.word 0xA7A200E8\n\t.word 0x3C02801B\n\t.word 0x24431AD4\n\t.word 0x94481AD4\n\t.word 0x94630004\n\t.word 0x2502030E\n\t.word 0xA7A200D0\n\t.word 0x2462FF67\n\t.word 0xA7A200D4\n\t.word 0x25020349\n\t.word 0xA7A200D6\n\t.word 0x2462132B\n\t.word 0xA7A200DA\n\t.word 0x2502002C\n\t.word 0xA7A200E0\n\t.word 0x2462FF1E\n\t.word 0x250800FD\n\t.word 0x246308A3\n\t.word 0xA7A200E4\n\t.word 0x2402001E\n\t.word 0xA7A800E6\n\t.word 0xA7A300EA\n\t.word 0xAFB30010\n\t.word 0x0C06915A\n\t.word 0xAFA20014\n\t.L801AA25C:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FFA0\n\t.word 0x2E62001A\n\t.word 0x10400024\n\t.word 0x27A400F0\n\t.word 0x27A50100\n\t.word 0x2406FFC0\n\t.word 0x24070120\n\t.word 0x2402009D\n\t.word 0xA7A200F2\n\t.word 0x2402FF54\n\t.word 0xA7A200F8\n\t.word 0x2402001F\n\t.word 0xA7A20102\n\t.word 0x2402001E\n\t.word 0xA7A20108\n\t.word 0x3C02801B\n\t.word 0x24431AD4\n\t.word 0x94481AD4\n\t.word 0x94630004\n\t.word 0x2502FA06\n\t.word 0xA7A200F0\n\t.word 0x24620444\n\t.word 0xA7A200F4\n\t.word 0x25020628\n\t.word 0xA7A200F6\n\t.word 0x24620BB3\n\t.word 0xA7A200FA\n\t.word 0x2502FD20\n\t.word 0xA7A20100\n\t.word 0x24620105\n\t.word 0x25080252\n\t.word 0x246308E0\n\t.word 0xA7A20104\n\t.word 0x2402001A\n\t.word 0xA7A80106\n\t.word 0xA7A3010A\n\t.word 0xAFB30010\n\t.word 0x0C06915A\n\t.word 0xAFA20014\n\t.L801AA300:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FF86\n\t.word 0x2E620016\n\t.word 0x10400024\n\t.word 0x27A40110\n\t.word 0x27A50120\n\t.word 0x2406FB60\n\t.word 0x2407FAA0\n\t.word 0x2402001F\n\t.word 0xA7A20112\n\t.word 0x2402001E\n\t.word 0xA7A20118\n\t.word 0x240200E6\n\t.word 0xA7A20122\n\t.word 0x2402FE57\n\t.word 0xA7A20128\n\t.word 0x3C02801B\n\t.word 0x24431AD4\n\t.word 0x94481AD4\n\t.word 0x94630004\n\t.word 0x2502FD20\n\t.word 0xA7A20110\n\t.word 0x24620105\n\t.word 0xA7A20114\n\t.word 0x25020252\n\t.word 0xA7A20116\n\t.word 0x246208E0\n\t.word 0xA7A2011A\n\t.word 0x2502FDFB\n\t.word 0xA7A20120\n\t.word 0x24620096\n\t.word 0x2508024A\n\t.word 0x24630718\n\t.word 0xA7A20124\n\t.word 0x24020016\n\t.word 0xA7A80126\n\t.word 0xA7A3012A\n\t.word 0xAFB30010\n\t.word 0x0C06915A\n\t.word 0xAFA20014\n\t.L801AA3A4:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FF70\n\t.word 0x2E620016\n\t.word 0x10400024\n\t.word 0x27A40130\n\t.word 0x27A50140\n\t.word 0x2406F640\n\t.word 0x00C03821\n\t.word 0x2402FFA6\n\t.word 0xA7A20132\n\t.word 0x24020035\n\t.word 0xA7A20138\n\t.word 0x2402FEA2\n\t.word 0xA7A20142\n\t.word 0x240200AA\n\t.word 0xA7A20148\n\t.word 0x3C02801B\n\t.word 0x24431AD4\n\t.word 0x94481AD4\n\t.word 0x94630004\n\t.word 0x2502FF68\n\t.word 0xA7A20130\n\t.word 0x24620146\n\t.word 0xA7A20134\n\t.word 0x250200DC\n\t.word 0xA7A20136\n\t.word 0x246204A0\n\t.word 0xA7A2013A\n\t.word 0x25020046\n\t.word 0xA7A20140\n\t.word 0x24620147\n\t.word 0x250803CD\n\t.word 0x24630BA7\n\t.word 0xA7A20144\n\t.word 0x24020016\n\t.word 0xA7A80146\n\t.word 0xA7A3014A\n\t.word 0xAFB30010\n\t.word 0x0C06915A\n\t.word 0xAFA20014\n\t.L801AA448:\n\t.word 0x86C3000C\n\t.word 0x240200A6\n\t.word 0x14620016\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0x2402F4C9\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402D6CE\n\t.word 0xA5020002\n\t.word 0x3C02800F\n\t.word 0xA44002A0\n\t.word 0x3C02801B\n\t.word 0x24441AD4\n\t.word 0x94431AD4\n\t.word 0x94840004\n\t.word 0x2462017C\n\t.word 0xA4A23D78\n\t.word 0x24820FD7\n\t.word 0x2463EB9C\n\t.word 0x248429FB\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0xA5040004\n\t.L801AA4AC:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FF3B\n\t.word 0x2E620028\n\t.word 0x10400024\n\t.word 0x27A40150\n\t.word 0x27A50160\n\t.word 0x00003021\n\t.word 0x00C03821\n\t.word 0x2402F745\n\t.word 0xA7A20152\n\t.word 0x2402F495\n\t.word 0xA7A20158\n\t.word 0x2402010A\n\t.word 0xA7A20162\n\t.word 0x2402E164\n\t.word 0xA7A20168\n\t.word 0x3C02801B\n\t.word 0x24431AD4\n\t.word 0x94481AD4\n\t.word 0x94630004\n\t.word 0x25020179\n\t.word 0xA7A20150\n\t.word 0x24620EB0\n\t.word 0xA7A20154\n\t.word 0x250201CE\n\t.word 0xA7A20156\n\t.word 0x24623392\n\t.word 0xA7A2015A\n\t.word 0x25020149\n\t.word 0xA7A20160\n\t.word 0x2462FDE2\n\t.word 0x25080193\n\t.word 0x24632D52\n\t.word 0xA7A20164\n\t.word 0x24020028\n\t.word 0xA7A80166\n\t.word 0xA7A3016A\n\t.word 0xAFB30010\n\t.word 0x0C06915A\n\t.word 0xAFA20014\n\t.L801AA550:\n\t.word 0x86C3000C\n\t.word 0x240200ED\n\t.word 0x14620016\n\t.word 0x24020107\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0x2402FF65\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402013F\n\t.word 0x3C03800F\n\t.word 0xA5020002\n\t.word 0x240206C0\n\t.word 0xA46202A0\n\t.word 0x3C02801B\n\t.word 0x24441AD4\n\t.word 0x94431AD4\n\t.word 0x94840004\n\t.word 0x2462010C\n\t.word 0xA4A23D78\n\t.word 0x2482FFCE\n\t.word 0x2463FEE5\n\t.word 0x0806A9B0\n\t.word 0x248405A7\n\t.L801AA5B4:\n\t.word 0x14620016\n\t.word 0x24020121\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0x2402FF99\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x24020083\n\t.word 0x3C03800F\n\t.word 0xA5020002\n\t.word 0x240204E0\n\t.word 0xA46202A0\n\t.word 0x3C02801B\n\t.word 0x24441AD4\n\t.word 0x94431AD4\n\t.word 0x94840004\n\t.word 0x2462FF40\n\t.word 0xA4A23D78\n\t.word 0x24820046\n\t.word 0x24630209\n\t.word 0x0806A9B0\n\t.word 0x2484059E\n\t.L801AA610:\n\t.word 0x14620016\n\t.word 0x2402013B\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0x2402FF99\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402007D\n\t.word 0x3C03800F\n\t.word 0xA5020002\n\t.word 0x24021000\n\t.word 0xA46202A0\n\t.word 0x3C02801B\n\t.word 0x24441AD4\n\t.word 0x94431AD4\n\t.word 0x94840004\n\t.word 0x2462FF40\n\t.word 0xA4A23D78\n\t.word 0x24820046\n\t.word 0x24630204\n\t.word 0x0806A9B0\n\t.word 0x24840599\n\t.L801AA66C:\n\t.word 0x14620017\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0x2402004B\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402008D\n\t.word 0x3C03800F\n\t.word 0xA5020002\n\t.word 0x24020EA0\n\t.word 0xA46202A0\n\t.word 0x3C02801B\n\t.word 0x24441AD4\n\t.word 0x94431AD4\n\t.word 0x94840004\n\t.word 0x24620141\n\t.word 0xA4A23D78\n\t.word 0x2482FF9B\n\t.word 0x24630026\n\t.word 0x248406A0\n\t.L801AA6C0:\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0xA5040004\n\t.L801AA6CC:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FEAB\n\t.word 0x2E62003C\n\t.word 0x10400024\n\t.word 0x27A40170\n\t.word 0x27A50180\n\t.word 0x00003021\n\t.word 0x00C03821\n\t.word 0x24020A2A\n\t.word 0xA7A20172\n\t.word 0x2402D7D3\n\t.word 0xA7A20178\n\t.word 0x2402FB94\n\t.word 0xA7A20182\n\t.word 0x2402E95A\n\t.word 0xA7A20188\n\t.word 0x3C02801B\n\t.word 0x24431ADC\n\t.word 0x94481ADC\n\t.word 0x94630004\n\t.word 0x2502FFE0\n\t.word 0xA7A20170\n\t.word 0x2462FD19\n\t.word 0xA7A20174\n\t.word 0x250201A0\n\t.word 0xA7A20176\n\t.word 0x2462BCE3\n\t.word 0xA7A2017A\n\t.word 0x2502FF9C\n\t.word 0xA7A20180\n\t.word 0x2462066E\n\t.word 0x250800ED\n\t.word 0x2463CF76\n\t.word 0xA7A20184\n\t.word 0x2402003C\n\t.word 0xA7A80186\n\t.word 0xA7A3018A\n\t.word 0xAFB30010\n\t.word 0x0C06915A\n\t.word 0xAFA20014\n\t.L801AA770:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2453FE6F\n\t.word 0x2E620044\n\t.word 0x1040002B\n\t.word 0x2402FF2C\n\t.word 0xA7A20192\n\t.word 0x2402FB39\n\t.word 0xA7A20198\n\t.word 0x240200CB\n\t.word 0xA7A201A2\n\t.word 0x2402DEB4\n\t.word 0xA7A201A8\n\t.word 0x3C02801B\n\t.word 0x24431ADC\n\t.word 0x00133280\n\t.word 0x94441ADC\n\t.word 0x94650004\n\t.word 0x2482FFB5\n\t.word 0xA7A20190\n\t.word 0x24A20BFA\n\t.word 0xA7A20194\n\t.word 0x3C02F0F0\n\t.word 0x3442F0F1\n\t.word 0x2483002A\n\t.word 0x00C20019\n\t.word 0x24A2036A\n\t.word 0xA7A2019A\n\t.word 0x2482FC77\n\t.word 0xA7A201A0\n\t.word 0x24A20A90\n\t.word 0x2484008F\n\t.word 0x24A5EC07\n\t.word 0xA7A30196\n\t.word 0xA7A201A4\n\t.word 0xA7A401A6\n\t.word 0xA7A501AA\n\t.word 0x00006010\n\t.word 0x0C00FB8D\n\t.word 0x000C2182\n\t.word 0x27A40190\n\t.word 0x27A501A0\n\t.word 0x00003021\n\t.word 0x00C03821\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x0C0691AA\n\t.word 0xAFA30010\n\t.L801AA830:\n\t.word 0x86C3000C\n\t.word 0x240201D7\n\t.word 0x14620014\n\t.word 0x24020224\n\t.word 0x3C07800E\n\t.word 0x24E83D78\n\t.word 0x3C02801B\n\t.word 0x24431ADC\n\t.word 0x3C05800E\n\t.word 0x24A63D70\n\t.word 0xA5000002\n\t.word 0x94441ADC\n\t.word 0x94630004\n\t.word 0x2402E83F\n\t.word 0xA4C20002\n\t.word 0x24620A99\n\t.word 0x24630038\n\t.word 0xA4E43D78\n\t.word 0xA5020004\n\t.word 0xA4A43D70\n\t.word 0xA4C30004\n\t.word 0x86C3000C\n\t.word 0x24020224\n\t.L801AA88C:\n\t.word 0x14620009\n\t.word 0x3C02801B\n\t.word 0x8C421A5C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801AA8B4:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420228\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x0C068FA2\n\t.word 0x24040002\n\t.word 0x14400004\n\t.word 0x24020002\n\t.word 0x24020232\n\t.word 0xA6C2000C\n\t.word 0x00001021\n\t.L801AA8F4:\n\t.word 0x8FBF01DC\n\t.word 0x8FBE01D8\n\t.word 0x8FB701D4\n\t.word 0x8FB601D0\n\t.word 0x8FB501CC\n\t.word 0x8FB401C8\n\t.word 0x8FB301C4\n\t.word 0x8FB201C0\n\t.word 0x8FB101BC\n\t.word 0x8FB001B8\n\t.word 0x27BD01E0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2528 */

__asm__(".globl func_801AA928\nfunc_801AA928:\n\t.word 0x27BDFFB0\n\t.word 0xAFB70044\n\t.word 0x0080B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x8EE20010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C421C74\n\t.word 0x3C03801B\n\t.word 0xAEE00010\n\t.word 0x0806AA67\n\t.word 0x24427648\n\t.L801AA97C:\n\t.word 0x3C040001\n\t.word 0x34847648\n\t.word 0x24020001\n\t.word 0xAEE20010\n\t.word 0x3C02801B\n\t.word 0x8C421C74\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.L801AA99C:\n\t.word 0xAC621AD0\n\t.word 0x86E3000C\n\t.word 0x24020001\n\t.word 0x1462010D\n\t.word 0x3C02801B\n\t.word 0x8C42AF4C\n\t.word 0x00000000\n\t.word 0x14400109\n\t.word 0x00000000\n\t.word 0x92E2000F\n\t.word 0x00000000\n\t.word 0x14400109\n\t.word 0x3C04801B\n\t.word 0x0C069117\n\t.word 0xA2E3000F\n\t.word 0x3C10801B\n\t.word 0x26101A74\n\t.word 0x02002021\n\t.word 0x24060DB8\n\t.word 0x3C02801B\n\t.word 0x8C451C74\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A58400\n\t.word 0x00408821\n\t.word 0x2624000C\n\t.word 0x00002821\n\t.word 0x0C0689D9\n\t.word 0x2406036B\n\t.word 0x3C04801B\n\t.word 0x2484AF50\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C03801B\n\t.word 0x8C631A5C\n\t.word 0xAE220010\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA622000E\n\t.word 0x24027FFF\n\t.word 0xA7A20014\n\t.word 0xA7A20012\n\t.word 0xA7A20010\n\t.word 0x24028001\n\t.word 0xA7A2001A\n\t.word 0xA7A20018\n\t.word 0xA7A20016\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x1840004E\n\t.word 0x00008021\n\t.word 0x3C02800F\n\t.word 0x2454F2D0\n\t.word 0x02009821\n\t.word 0x24120024\n\t.L801AAA90:\n\t.word 0x3C02801B\n\t.word 0x8C421A5C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02621021\n\t.word 0x90430000\n\t.word 0x02322021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0xAC820000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88450023\n\t.word 0x98450020\n\t.word 0xA8830007\n\t.word 0xB8830004\n\t.word 0xA885000B\n\t.word 0xB8850008\n\t.word 0x8C840000\n\t.word 0x0C031B7B\n\t.word 0x27A50020\n\t.word 0x87A40020\n\t.word 0x87A20010\n\t.word 0x97A30020\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30010\n\t.L801AAB1C:\n\t.word 0x87A20016\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30016\n\t.L801AAB34:\n\t.word 0x87A40022\n\t.word 0x87A20012\n\t.word 0x97A30022\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30012\n\t.L801AAB50:\n\t.word 0x87A20018\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30018\n\t.L801AAB68:\n\t.word 0x87A40024\n\t.word 0x87A20014\n\t.word 0x97A30024\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30014\n\t.L801AAB84:\n\t.word 0x87A2001A\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A3001A\n\t.L801AAB9C:\n\t.word 0x26730018\n\t.word 0x8622000E\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFB8\n\t.word 0x2652000C\n\t.L801AABB4:\n\t.word 0x3C060002\n\t.word 0x34C67648\n\t.word 0x3C05801B\n\t.word 0x3C10801B\n\t.word 0x87A20010\n\t.word 0x87A30016\n\t.word 0x8E041C74\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4A21ADC\n\t.word 0xA622001C\n\t.word 0x87A20012\n\t.word 0x87A30018\n\t.word 0x24A51ADC\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4A20002\n\t.word 0xA622001E\n\t.word 0x87A20014\n\t.word 0x87A3001A\n\t.word 0x00862021\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0x8C631A60\n\t.word 0x00021043\n\t.word 0xA4A20004\n\t.word 0xA6220020\n\t.word 0x8862001F\n\t.word 0x9862001C\n\t.word 0x88650023\n\t.word 0x98650020\n\t.word 0xAA220017\n\t.word 0xBA220014\n\t.word 0xAA25001B\n\t.word 0xBA250018\n\t.word 0x3C02801B\n\t.word 0x24471AD4\n\t.word 0x8A230017\n\t.word 0x9A230014\n\t.word 0x8A25001B\n\t.word 0x9A250018\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x0C068EC7\n\t.word 0x0000B021\n\t.word 0x3C02801B\n\t.word 0x8E031C74\n\t.word 0x24541B14\n\t.word 0x24730DB8\n\t.L801AAC98:\n\t.word 0x24150080\n\t.word 0x2672000F\n\t.word 0xA680000A\n\t.word 0xA6800008\n\t.L801AACA8:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621821\n\t.word 0x00031980\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24637FFF\n\t.L801AACD0:\n\t.word 0x00038BC3\n\t.word 0x0C011F3D\n\t.word 0x2631FCE0\n\t.word 0x02202021\n\t.word 0x30500FFF\n\t.word 0x2610F800\n\t.word 0x02002821\n\t.word 0x0C06925D\n\t.word 0x02603021\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02100018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x0C011F3D\n\t.word 0xA642FFF7\n\t.word 0x00021FC2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x86620000\n\t.word 0x24632EE0\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0xA6620000\n\t.word 0x8642FFF3\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x8642FFF5\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00091303\n\t.word 0xA642FFF3\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642FFF5\n\t.word 0x8A820003\n\t.word 0x9A820000\n\t.word 0x00000000\n\t.word 0xAA42FFFC\n\t.word 0xBA42FFF9\n\t.word 0x0C011F3D\n\t.word 0x26B5FFFF\n\t.word 0xA242FFFC\n\t.word 0x8A820007\n\t.word 0x9A820004\n\t.word 0x00000000\n\t.word 0xAA420000\n\t.word 0xBA42FFFD\n\t.word 0x0C011F3D\n\t.word 0x26730010\n\t.word 0x92430000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x00091443\n\t.word 0x00621821\n\t.word 0xA2430000\n\t.word 0x16A0FFB7\n\t.word 0x26520010\n\t.word 0x26D60001\n\t.word 0x2AC20008\n\t.word 0x1440FFAF\n\t.word 0x26940010\n\t.L801AADE0:\n\t.word 0x92E2000F\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C04801B\n\t.L801AADF0:\n\t.word 0x0C02CADA\n\t.word 0x24841A74\n\t.word 0x3C04801B\n\t.word 0x24841A64\n\t.word 0x0C02CADA\n\t.word 0x0040F021\n\t.L801AAE08:\n\t.word 0x3C02801B\n\t.word 0x8C42AF4C\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x00001021\n\t.word 0x92E2000F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x13C00005\n\t.word 0x24020002\n\t.L801AAE34:\n\t.word 0x96E3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA6E3000C\n\t.L801AAE44:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x550 */

typedef struct { u8 slot; } func_801AAE78_arg0;
extern u8 D_801B9C98__b3c[] __asm__("D_801B9C98");
extern u8 D_801B1A84__b3c[] __asm__("D_801B1A84");
extern void *D_801B1C74__b3c __asm__("D_801B1C74");
extern void *D_801B1A5C__b3c __asm__("D_801B1A5C");
extern void *D_801B1A60__b3c __asm__("D_801B1A60");
extern u8 D_801B1A94__b3c[] __asm__("D_801B1A94");
extern u8 D_800EF2D0__b3c[] __asm__("D_800EF2D0");
extern u8 *func_800BB084__b3c(u8 *) __asm__("func_800BB084");
extern void func_800B2A00__b3c(void *, void *, s32, s32) __asm__("func_800B2A00");
extern void *func_800B2A84__b3c(void *, s32) __asm__("func_800B2A84");
extern void func_800C3BE0__b3c(u8 *) __asm__("func_800C3BE0");
extern void func_801AA928__b3c(void) __asm__("func_801AA928");
extern void func_801A2764__b3c(s32 *, s32, s32) __asm__("func_801A2764");

s32 func_801AAE78(func_801AAE78_arg0 *arg0) {
    func_800BB084__b3c(D_801B9C98__b3c);
    D_801B1C74__b3c = D_801B9C98__b3c;
    D_801B1A5C__b3c = arg0;
    D_801B1A60__b3c = (void *)((u8 *)D_800EF2D0__b3c + arg0->slot * 0x9C);
    func_800B2A00__b3c(D_801B1A84__b3c, D_801B1A94__b3c, 0x14, 1);
    func_801A2764__b3c((s32 *)((s32)func_800B2A84__b3c(D_801B1A84__b3c, (s32)func_801AA928__b3c) + 0xC), 0, 2);
    return (s32)D_801B1A84__b3c;
}
