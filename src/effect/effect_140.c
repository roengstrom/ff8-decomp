/**
 * @file effect_140.c
 * @brief Phoenix Pinion (Rebirth Flame)
 */
#include "common.h"
#include "effect/lib/emit34.h"
#include "effect/lib/count6_comp8.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801973F4();                                  /* extern */

void func_80190000(void) {
    func_801973F4();
}

DEFINE_FLAT_TRI_34(func_80190020)

DEFINE_FLAT_QUAD_34(func_80190310)

__asm__(".globl func_80190658\nfunc_80190658:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014C\n\t.word 0xAD590034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801906A8:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400119\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040010A\n\t.word 0x00000000\n\t.L80190788:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801907C0:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801907D8:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801907F0:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80190808:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80190820:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L8019083C:\n\t.word 0x24020007\n\t.word 0x106200DA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L8019088C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801908B0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801908D4:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801908F0:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064262\n\t.word 0xA122001C\n\t.L8019097C:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L80190988:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064281\n\t.word 0xA122001D\n\t.L801909F8:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L80190A04:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080642A0\n\t.word 0xAD040004\n\t.L80190A7C:\n\t.word 0xAD000004\n\t.L80190A80:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080642D4\n\t.word 0xAD040004\n\t.L80190B4C:\n\t.word 0xAD000004\n\t.L80190B50:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x080642E8\n\t.word 0x010D1824\n\t.L80190B78:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L80190BA0:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L80190BAC:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBB\n\t.word 0x27390014\n\t.L80190BC0:\n\t.word 0xAD590034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x588 */

__asm__(".globl func_80190BE0\nfunc_80190BE0:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00174\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L80190C30:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400130\n\t.word 0x00000000\n\t.L80190D18:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80190D68:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80190D80:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80190D98:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80190DB0:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80190DC8:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L80190DE0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80190E08:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80190E24:\n\t.word 0x2402000F\n\t.word 0x106200EA\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E7\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L80190E74:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L80190E98:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L80190EBC:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L80190ED8:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080643E4\n\t.word 0xA1220024\n\t.L80190F80:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L80190F90:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806440B\n\t.word 0xA1220025\n\t.L8019101C:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L8019102C:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806442A\n\t.word 0xAD040004\n\t.L801910A4:\n\t.word 0xAD000004\n\t.L801910A8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806445E\n\t.word 0xAD040004\n\t.L80191174:\n\t.word 0xAD000004\n\t.L80191178:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08064472\n\t.word 0x010D1824\n\t.L801911A0:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801911C8:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801911D4:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE93\n\t.word 0x27390018\n\t.L801911E8:\n\t.word 0xAD790034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x628 */

DEFINE_GOURAUD_TRI_34(func_80191208)

DEFINE_GOURAUD_QUAD_34(func_80191534)

__asm__(".globl func_801918E0\nfunc_801918E0:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015C\n\t.word 0xAD580034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L80191930:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400129\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040011A\n\t.word 0x00000000\n\t.L80191A10:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80191A48:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80191A60:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80191A78:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80191A90:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80191AA8:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80191AC4:\n\t.word 0x24020007\n\t.word 0x106200EA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080646D5\n\t.word 0x00000000\n\t.L80191B3C:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80191B54:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L80191B78:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L80191B9C:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L80191BB8:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064714\n\t.word 0xA1220024\n\t.L80191C44:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L80191C50:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064733\n\t.word 0xA1220025\n\t.L80191CC0:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L80191CCC:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064752\n\t.word 0xAD040004\n\t.L80191D44:\n\t.word 0xAD000004\n\t.L80191D48:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064786\n\t.word 0xAD040004\n\t.L80191E14:\n\t.word 0xAD000004\n\t.L80191E18:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x0806479A\n\t.word 0x010D1824\n\t.L80191E40:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L80191E68:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L80191E74:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAB\n\t.word 0x2718001C\n\t.L80191E88:\n\t.word 0xAD580034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C8 */

__asm__(".globl func_80191EA8\nfunc_80191EA8:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C0018E\n\t.word 0xAD6F0034\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246D0024\n\t.word 0x00E04821\n\t.L80191EF8:\n\t.word 0x95A4FFE4\n\t.word 0x95A3FFE6\n\t.word 0x95A2FFE8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1220003\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DA2FFEC\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DA2FFF0\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x8DA2FFF4\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x00021402\n\t.word 0xAD220030\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400159\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040014A\n\t.word 0x00000000\n\t.L80191FE0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80192030:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80192048:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80192060:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80192078:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80192090:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801920A8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801920D0:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801920EC:\n\t.word 0x2402000F\n\t.word 0x10620104\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620101\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25E30018\n\t.word 0x25E2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9B60000\n\t.word 0xC9A60000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064869\n\t.word 0x00000000\n\t.L80192180:\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.L801921A4:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801921C8:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801921EC:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L80192208:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230018\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230024\n\t.word 0x91240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220018\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220024\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080648B0\n\t.word 0xA1220030\n\t.L801922B0:\n\t.word 0xA128000C\n\t.word 0xA12A0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L801922C0:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220019\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080648D7\n\t.word 0xA1220031\n\t.L8019234C:\n\t.word 0xA128000D\n\t.word 0xA12A0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L8019235C:\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290040\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080648F6\n\t.word 0xAD040004\n\t.L801923D4:\n\t.word 0xAD000004\n\t.L801923D8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806492A\n\t.word 0xAD040004\n\t.L801924A4:\n\t.word 0xAD000004\n\t.L801924A8:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x0806493E\n\t.word 0x010E1824\n\t.L801924D0:\n\t.word 0x25290034\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EE1824\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.L801924F8:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L80192504:\n\t.word 0x24A50001\n\t.word 0x25AD0024\n\t.word 0x00A6102A\n\t.word 0x1440FE79\n\t.word 0x25EF0024\n\t.L80192518:\n\t.word 0xAD6F0034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x690 */

__asm__(".globl func_80192538\nfunc_80192538:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L80192578:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE030034\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064008\n\t.word 0x02403021\n\t.word 0x08064976\n\t.word 0x00403821\n\t.L801925D0:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801925D8:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0640C4\n\t.word 0x02403021\n\t.word 0x08064983\n\t.word 0x00403821\n\t.L80192604:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L8019260C:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064196\n\t.word 0x02403021\n\t.word 0x08064990\n\t.word 0x00403821\n\t.L80192638:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L80192640:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0642F8\n\t.word 0x02403021\n\t.word 0x0806499D\n\t.word 0x00403821\n\t.L8019266C:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L80192674:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064482\n\t.word 0x02403021\n\t.word 0x080649AA\n\t.word 0x00403821\n\t.L801926A0:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801926A8:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06454D\n\t.word 0x02403021\n\t.word 0x080649B7\n\t.word 0x00403821\n\t.L801926D4:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801926DC:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064638\n\t.word 0x02403021\n\t.word 0x080649C4\n\t.word 0x00403821\n\t.L80192708:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L80192710:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0647AA\n\t.word 0x02403021\n\t.word 0x080649D1\n\t.word 0x00403821\n\t.L8019273C:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L80192744:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_80192764(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_80192788(s16 angle, RotMatDecomp *m) {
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

void func_80192804(s16 angle, RotMatDecomp *m) {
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

void func_80192884(s16 angle, RotMatDecomp *m) {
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

void func_80192900(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_80192884(angles->vz, (RotMatDecomp *)&a);
    func_80192788(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_80192804(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#include "psxsdk/libgte.h"

void OuterProduct12(VECTOR *, VECTOR *, VECTOR *);

typedef struct {
    u8 pad0[2]; s16 unk2; u8 pad4[4]; s16 unk8; u8 padA[4]; s16 unkE;
    u8 pad10[4]; s32 unk14, unk18, unk1C;
} Fam1Src;

typedef struct {
    u16 h[10];
    s32 unk14, unk18, unk1C;
} Fam1Dst;

void func_80192990(Fam1Src *arg0, Fam1Dst *arg1) {
    VECTOR a, b, c;

    b.vx = arg0->unk2;
    b.vy = arg0->unk8;
    b.vz = arg0->unkE;
    VectorNormal(&b, &b);
    arg1->h[1] = (u16)b.vx;
    arg1->h[4] = (u16)b.vy;
    arg1->h[7] = (u16)b.vz;
    a.vz = 0;
    a.vx = b.vy;
    a.vy = -b.vx;
    VectorNormal(&a, &a);
    arg1->h[0] = (u16)a.vx;
    arg1->h[3] = (u16)a.vy;
    arg1->h[6] = (u16)a.vz;
    OuterProduct12(&a, &b, &c);
    VectorNormal(&c, &c);
    arg1->h[2] = (u16)c.vx;
    arg1->h[5] = (u16)c.vy;
    arg1->h[8] = (u16)c.vz;
    arg1->unk14 = arg0->unk14;
    arg1->unk18 = arg0->unk18;
    arg1->unk1C = arg0->unk1C;
}

void func_80192AB4(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_80192804(angles->vy, (RotMatDecomp *)&a);
    func_80192788(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_80192884(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

#include "psxsdk/inline_c.h"

void func_80192B44(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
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
    __asm__ volatile ("mtc2 %0, $8" : : "r"(arg3));
    off = 0xFFFFFFFFu;
    for (n = (u32)arg0->count - 1; n != off; n--) {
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

__asm__(".globl func_80192C48\nfunc_80192C48:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400116\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x1040010D\n\t.word 0x00000000\n\t.L80192CA0:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08064B4A\n\t.word 0x00000000\n\t.L80192CEC:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08064B4D\n\t.word 0x00A20018\n\t.L80192D10:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L80192D20:\n\t.word 0x08064B51\n\t.word 0x2484000C\n\t.L80192D28:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L80192D34:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L80192D44:\n\t.word 0x08064B5C\n\t.word 0xAE040004\n\t.L80192D4C:\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C064AD1\n\t.word 0x00000000\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L80192D70:\n\t.word 0x8E220004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26240010\n\t.word 0x0C064AAD\n\t.word 0x27A50018\n\t.word 0x08064B67\n\t.word 0x00000000\n\t.L80192D94:\n\t.word 0x0C064A40\n\t.word 0x27A50018\n\t.L80192D9C:\n\t.word 0x96240008\n\t.word 0x00000000\n\t.word 0xA7A40038\n\t.word 0x9625000A\n\t.word 0x00000000\n\t.word 0xA7A5003A\n\t.word 0x9626000C\n\t.word 0x00000000\n\t.word 0xA7A6003C\n\t.word 0x8E230004\n\t.word 0x00000000\n\t.word 0x30621000\n\t.word 0x10400020\n\t.word 0x3C08801B\n\t.word 0x250828A0\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04801B\n\t.word 0x248428A0\n\t.word 0x8FA20040\n\t.word 0x8FA30044\n\t.word 0x8FA60048\n\t.word 0x27A50018\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0x08064BB9\n\t.word 0xAFA60034\n\t.L80192E50:\n\t.word 0x30620200\n\t.word 0x1040000A\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00061400\n\t.word 0x00021403\n\t.word 0x08064BBB\n\t.word 0xAFA20034\n\t.L80192E80:\n\t.word 0xA7A40038\n\t.word 0xA7A5003A\n\t.word 0xA7A6003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x27A50018\n\t.L80192EE4:\n\t.word 0x0C0100DD\n\t.word 0x00000000\n\t.L80192EEC:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L80192F48:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9622001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9622001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08064BF2\n\t.word 0x00000000\n\t.L80192FA0:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L80192FC8:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L8019300C:\n\t.word 0x8E220004\n\t.word 0x3C030300\n\t.word 0x00431024\n\t.word 0x1040001E\n\t.word 0x24040100\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA604002A\n\t.word 0xA6040028\n\t.word 0x8E220004\n\t.word 0x3C030100\n\t.word 0x00431024\n\t.word 0x1040000A\n\t.word 0x24030080\n\t.word 0xA6000020\n\t.word 0x96420022\n\t.word 0xA600002C\n\t.word 0xA603002E\n\t.word 0xA6040030\n\t.word 0xA6030032\n\t.word 0x3042007F\n\t.word 0x08064C27\n\t.word 0xA6020022\n\t.L80193068:\n\t.word 0x96430022\n\t.word 0x24020080\n\t.word 0xA6000022\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020030\n\t.word 0xA6040032\n\t.word 0x00031823\n\t.word 0x3063007F\n\t.word 0x08064C27\n\t.word 0xA6030020\n\t.L80193094:\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.L8019309C:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8E07287C\n\t.word 0x8C45A5E8\n\t.word 0x86420020\n\t.word 0x24A50044\n\t.word 0x0C06494E\n\t.word 0xAC820018\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02287C\n\t.L801930D0:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A4 */

__asm__(".globl func_801930EC\nfunc_801930EC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0649D9\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L8019313C:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08064C61\n\t.word 0x24630024\n\t.L80193164:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08064C61\n\t.word 0x24630018\n\t.L80193178:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L80193184:\n\t.word 0x30820020\n\t.L80193188:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08064C6D\n\t.word 0x24630024\n\t.L80193198:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08064C6D\n\t.word 0x24630018\n\t.L801931A8:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801931B4:\n\t.word 0x308201C0\n\t.L801931B8:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801931CC:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08064C7E\n\t.word 0x24630024\n\t.L801931DC:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08064C7E\n\t.word 0x24630018\n\t.L801931EC:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801931F8:\n\t.word 0x30820800\n\t.L801931FC:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08064C8A\n\t.word 0x24630018\n\t.L8019320C:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08064C8A\n\t.word 0x24630010\n\t.L8019321C:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L80193228:\n\t.word 0x30821000\n\t.L8019322C:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L80193238:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L80193244:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L80193254:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_8019326C(s32 key, s32 *table, s16 *out) {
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

void func_801932D4(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_8019333C\nfunc_8019333C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x3C028019\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8C427584\n\t.word 0x8FB30044\n\t.word 0x10400006\n\t.word 0x00E08021\n\t.word 0x32420007\n\t.word 0x10400034\n\t.word 0x02002021\n\t.word 0x08064D0F\n\t.word 0x00000000\n\t.L8019339C:\n\t.word 0x32420004\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08064CFD\n\t.word 0xACA20008\n\t.L801933E8:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x32420001\n\t.L801933F4:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08064D0F\n\t.word 0xAE020008\n\t.L80193434:\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L8019343C:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.L80193460:\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C064CB5\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08064D2E\n\t.word 0xA6620004\n\t.L801934A8:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801934B8:\n\t.word 0x32420002\n\t.L801934BC:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C064CB5\n\t.word 0x02A52821\n\t.word 0x08064D3C\n\t.word 0x2610000C\n\t.L801934E0:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801934F0:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C064CB5\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L80193514:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_80193548\nfunc_80193548:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08064ECD\n\t.word 0x00001021\n\t.L801935BC:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0014D\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801935D8:\n\t.word 0x00002821\n\t.word 0x0C0649D9\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C064CCF\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C064CCF\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C064CCF\n\t.word 0xAFA30010\n\t.word 0x3C038019\n\t.word 0x8C637584\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x32220E00\n\t.word 0x10400050\n\t.word 0x02002021\n\t.word 0x08064DF1\n\t.word 0x00000000\n\t.L801936C0:\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08064DC6\n\t.word 0xA4A20004\n\t.L8019370C:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L80193718:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08064DD3\n\t.word 0x00001821\n\t.L80193738:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019374C:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08064DE0\n\t.word 0x00001821\n\t.L80193770:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L80193780:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08064DED\n\t.word 0x00001821\n\t.L801937A4:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801937B4:\n\t.word 0x08064DF1\n\t.word 0xA4830004\n\t.L801937BC:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801937C4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.L801937F4:\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C064C9B\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08064E19\n\t.word 0xA3A2003A\n\t.L80193854:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L80193864:\n\t.word 0x32220400\n\t.L80193868:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C064C9B\n\t.word 0x02452821\n\t.word 0x08064E2A\n\t.word 0x32220800\n\t.L80193898:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801938A8:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C064C9B\n\t.word 0x02452821\n\t.L801938D0:\n\t.word 0x32221000\n\t.word 0x10400037\n\t.word 0x3C028019\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08064E4A\n\t.word 0xAE000000\n\t.L80193914:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L80193928:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08064E54\n\t.word 0x02431821\n\t.L80193948:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L80193950:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08064E6D\n\t.word 0x26100004\n\t.L801939A8:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801939B4:\n\t.word 0x32222000\n\t.word 0x10400047\n\t.word 0x3C028019\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08064E83\n\t.word 0xAE000004\n\t.L801939F8:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L80193A0C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08064E8D\n\t.word 0x02432821\n\t.L80193A2C:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L80193A34:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08064EB6\n\t.word 0x26100004\n\t.L80193AB4:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L80193AD8:\n\t.word 0x02602021\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEB7\n\t.word 0x27A40018\n\t.L80193B00:\n\t.word 0x3C028019\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE620004\n\t.L80193B24:\n\t.word 0x8E620004\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.L80193B34:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

DEFINE_COUNT6_COMP8_A(func_80193B68)




void func_80193BE4(s32 arg0, s16 arg1) {
    func_800BCF6C(arg0 + 0x60, arg0 + 0x6C, arg1);
}

void func_80193C14(s32 arg0) {
    s32 s1 = arg0 + 0x60;
    s32 s2 = arg0 + 0x6C;

    if (func_800BCA3C(s1, s2) == 1) {
        func_800BCF6C(s1, s2, *(u8 *)(arg0 + 0x6C));
    }
}

s32 func_80193C74(u8 *arg0, s32 arg1, s32 head, s32 val30) {
    extern MATRIX D_800F02C8;
    extern void *D_800FA5E8;
    extern void func_800BD1B4(s32 *, void *);
    extern s32 func_800BB1B4(s32, void *, void *, s32, s32);
    extern void *func_800B3698(s32);
    extern void func_800B36B8(s32);
    extern void func_800BC420(u8 *);
    u8 *prim = func_800B3698(0x4C);
    u8 *p = arg0 + 0x60;
    s32 v28;
    register s32 result asm("$21");
    register s32 v7c asm("$3");
    u8 *ot;
    CompMatrix(&D_800F02C8, (MATRIX *)(arg0 + 0x40), (MATRIX *)prim);
    func_800BD1B4((s32 *)p, (MATRIX *)prim);
    *(s16 *)(prim + 0x38) = 0x140;
    *(s32 *)(prim + 0x24) = arg1;
    *(s16 *)(prim + 0x34) = 0;
    *(s16 *)(prim + 0x36) = 0;
    *(s16 *)(prim + 0x3A) = 0xD8;
    v28 = *(s32 *)(arg0 + 0x28);
    *(s32 *)(prim + 0x48) = 0;
    *(s16 *)(prim + 0x44) = 0;
    *(s32 *)(prim + 0x3C) = v28;
    v7c = *(s32 *)(arg0 + 0x7C);
    ot = (u8 *)D_800FA5E8 + 0x44;
    *(s32 *)(prim + 0x30) = val30;
    *(s32 *)(prim + 0x40) = v7c;
    result = func_800BB1B4(*(s32 *)(p + 4), prim + 0x20, ot, 4, head);
    head = result;
    REGALLOC_BARRIER(result);
    func_800BC420(p);
    func_800B36B8(0x4C);
    return result;
}

__asm__(".globl func_80193D6C\nfunc_80193D6C:\n\t.word 0x27BDFFF8\n\t.word 0x00803821\n\t.word 0x3403FFFF\n\t.word 0xAFB00000\n\t.word 0x94E20008\n\t.word 0x8CEB0000\n\t.word 0x8CEC0004\n\t.word 0x2442FFFF\n\t.word 0xA4E20008\n\t.word 0x3042FFFF\n\t.word 0x10430099\n\t.word 0x00A05021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0EFF00\n\t.word 0x25690006\n\t.word 0x25480016\n\t.L80193DB0:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3001F\n\t.word 0xB8E3001C\n\t.word 0xA8E40023\n\t.word 0xB8E40020\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30027\n\t.word 0xB8E30024\n\t.word 0xA8E4002B\n\t.word 0xB8E40028\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3002F\n\t.word 0xB8E3002C\n\t.word 0xA8E40033\n\t.word 0xB8E40030\n\t.word 0x90E50022\n\t.word 0x90E3002A\n\t.word 0x90E40032\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x1040005D\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x1440005A\n\t.word 0x00000000\n\t.word 0x90E20023\n\t.word 0x90E4002B\n\t.word 0x90E30033\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x24020001\n\t.word 0x14620052\n\t.word 0x00000000\n\t.word 0x8CEF001C\n\t.word 0x8CF00024\n\t.word 0x8CF8002C\n\t.word 0x488F6000\n\t.word 0x48987000\n\t.word 0x48906800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x24E2003C\n\t.word 0xE8580000\n\t.word 0x8CE2003C\n\t.word 0x00000000\n\t.word 0x04400043\n\t.word 0x00000000\n\t.word 0x94F90020\n\t.word 0x94EF0028\n\t.word 0x94F00030\n\t.word 0x48998800\n\t.word 0x488F9000\n\t.word 0x48909800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0x3C042400\n\t.word 0xAD420000\n\t.word 0x95220008\n\t.word 0x8CE30014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD03FFEE\n\t.word 0x8CE2001C\n\t.word 0x00000000\n\t.word 0xAD02FFF2\n\t.word 0x8CE20024\n\t.word 0x00000000\n\t.word 0xAD02FFFA\n\t.word 0x8CE2002C\n\t.word 0x00000000\n\t.word 0xAD020002\n\t.word 0x8D220002\n\t.word 0x00000000\n\t.word 0xAD02FFF6\n\t.word 0x8D220006\n\t.word 0x00000000\n\t.word 0xAD02FFFE\n\t.word 0x95020000\n\t.word 0x95230000\n\t.word 0x3042FDFF\n\t.word 0xA5020000\n\t.word 0x24E20044\n\t.word 0xA5030006\n\t.word 0xE8470000\n\t.word 0x8CE20044\n\t.word 0x8CE30058\n\t.word 0x25080020\n\t.word 0x00621007\n\t.word 0x8CE30054\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D430000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8CE30044\n\t.word 0x8CE20058\n\t.word 0x014D2024\n\t.word 0x00431807\n\t.word 0x8CE20054\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x254A0020\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80193FDC:\n\t.word 0x25290010\n\t.word 0x94E30008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA4E30008\n\t.word 0x3063FFFF\n\t.word 0x1462FF6E\n\t.word 0x256B0010\n\t.L80193FFC:\n\t.word 0x94E2000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA4E2000A\n\t.word 0x3042FFFF\n\t.word 0x104300B5\n\t.word 0x01401021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0EFF00\n\t.word 0x25690012\n\t.word 0x25480016\n\t.L8019402C:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3001F\n\t.word 0xB8E3001C\n\t.word 0xA8E40023\n\t.word 0xB8E40020\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30027\n\t.word 0xB8E30024\n\t.word 0xA8E4002B\n\t.word 0xB8E40028\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3002F\n\t.word 0xB8E3002C\n\t.word 0xA8E40033\n\t.word 0xB8E40030\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30037\n\t.word 0xB8E30034\n\t.word 0xA8E4003B\n\t.word 0xB8E40038\n\t.word 0x90E60022\n\t.word 0x90E5002A\n\t.word 0x90E30032\n\t.word 0x90E4003A\n\t.word 0x00C51025\n\t.word 0x00621025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x10400069\n\t.word 0x00C51024\n\t.word 0x00621024\n\t.word 0x00821024\n\t.word 0x14400065\n\t.word 0x00000000\n\t.word 0x90E40023\n\t.word 0x90E2002B\n\t.word 0x00000000\n\t.word 0x00822025\n\t.word 0x90E20033\n\t.word 0x90E3003B\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x24020001\n\t.word 0x1462005A\n\t.word 0x00000000\n\t.word 0x8CF8001C\n\t.word 0x8CF90024\n\t.word 0x8CEF002C\n\t.word 0x48986000\n\t.word 0x488F7000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x24E2003C\n\t.word 0xE8580000\n\t.word 0x8CE2003C\n\t.word 0x00000000\n\t.word 0x0440004B\n\t.word 0x00000000\n\t.word 0x94F00020\n\t.word 0x94F80028\n\t.word 0x94F90030\n\t.word 0x94EF0038\n\t.word 0x48908000\n\t.word 0x48988800\n\t.word 0x48999000\n\t.word 0x488F9800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0x3C042C00\n\t.word 0xAD420000\n\t.word 0x9522FFFC\n\t.word 0x8CE30014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD03FFEE\n\t.word 0x8CE2001C\n\t.word 0x00000000\n\t.word 0xAD02FFF2\n\t.word 0x8CE20024\n\t.word 0x00000000\n\t.word 0xAD02FFFA\n\t.word 0x8CE2002C\n\t.word 0x00000000\n\t.word 0xAD020002\n\t.word 0x8CE20034\n\t.word 0x00000000\n\t.word 0xAD02000A\n\t.word 0x8D22FFF6\n\t.word 0x00000000\n\t.word 0xAD02FFF6\n\t.word 0x8D22FFFA\n\t.word 0x00000000\n\t.word 0xAD02FFFE\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0xA5020006\n\t.word 0x95020000\n\t.word 0x95230000\n\t.word 0x3042FDFF\n\t.word 0xA5020000\n\t.word 0x24E20044\n\t.word 0xA503000E\n\t.word 0xE8470000\n\t.word 0x8CE20044\n\t.word 0x8CE30058\n\t.word 0x25080028\n\t.word 0x00621007\n\t.word 0x8CE30054\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D430000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8CE30044\n\t.word 0x8CE20058\n\t.word 0x014D2024\n\t.word 0x00431807\n\t.word 0x8CE20054\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x254A0028\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801942C4:\n\t.word 0x25290014\n\t.word 0x94E3000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA4E3000A\n\t.word 0x3063FFFF\n\t.word 0x1462FF53\n\t.word 0x256B0014\n\t.word 0x01401021\n\t.L801942E8:\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58C */

__asm__(".globl func_801942F8\nfunc_801942F8:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB50024\n\t.word 0x00C0A821\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8FD30004\n\t.word 0x8FC20000\n\t.word 0x8E770000\n\t.word 0x26730004\n\t.word 0x1AE0004A\n\t.word 0x24560010\n\t.L8019434C:\n\t.word 0x8FC20004\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE220050\n\t.word 0x24020001\n\t.word 0x8E230018\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x1060003B\n\t.word 0x26730004\n\t.word 0x8E220050\n\t.word 0x8E230004\n\t.word 0x00008021\n\t.word 0xAE23005C\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0x1A400021\n\t.word 0xAE220050\n\t.L80194398:\n\t.word 0x8E220050\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAE220050\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0C06512A\n\t.word 0x02202021\n\t.word 0x26100001\n\t.word 0x0212102A\n\t.word 0x1440FFE1\n\t.word 0x00000000\n\t.L80194418:\n\t.word 0x02202021\n\t.word 0x8E230050\n\t.word 0x2402FFFC\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAE230050\n\t.word 0x94650000\n\t.word 0x24620002\n\t.word 0xAE220050\n\t.word 0x2442000A\n\t.word 0xA6250008\n\t.word 0x94630002\n\t.word 0x02A02821\n\t.word 0xAE220050\n\t.word 0xAE220000\n\t.word 0x0C064F5B\n\t.word 0xA623000A\n\t.word 0x0040A821\n\t.L80194460:\n\t.word 0x26940001\n\t.word 0x0297102A\n\t.word 0x1440FFB8\n\t.word 0x00000000\n\t.L80194470:\n\t.word 0x02A01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_801944A8\nfunc_801944A8:\n\t.word 0x00803021\n\t.word 0x8CCA0050\n\t.word 0x8CC8005C\n\t.word 0x85430000\n\t.word 0x254A0002\n\t.word 0x10600018\n\t.word 0x2467FFFF\n\t.word 0x2402FFFF\n\t.L801944C8:\n\t.word 0x954C0000\n\t.word 0x954D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x954D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x254A0006\n\t.word 0x25080008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50CFFF8\n\t.word 0xA50DFFFA\n\t.word 0xA50EFFFC\n\t.word 0x24E7FFFF\n\t.word 0x14E2FFEB\n\t.word 0x00000000\n\t.L80194520:\n\t.word 0x3C05800F\n\t.word 0x24A502C8\n\t.word 0x8CAC0000\n\t.word 0x8CAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CAC0008\n\t.word 0x8CAD000C\n\t.word 0x8CAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C05800F\n\t.word 0x24A502C8\n\t.word 0x8CAC0014\n\t.word 0x8CAD0018\n\t.word 0x48CC2800\n\t.word 0x8CAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8CC8005C\n\t.word 0x1060004C\n\t.word 0x2467FFFF\n\t.word 0x25090006\n\t.L80194580:\n\t.word 0xC9000000\n\t.word 0xC9010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8523FFFC\n\t.word 0x8CC2004C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400002\n\t.word 0x24040002\n\t.word 0x24040001\n\t.L801945B0:\n\t.word 0x24C2001C\n\t.word 0xE84E0000\n\t.word 0x24C20020\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20020\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020010\n\t.word 0x080651A5\n\t.word 0xA1220000\n\t.L801945E4:\n\t.word 0x84C3001C\n\t.word 0x84C2000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0xA0C40023\n\t.word 0x90C20022\n\t.word 0x0806518A\n\t.word 0x34420001\n\t.L80194608:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L80194628:\n\t.word 0xA0C20022\n\t.L8019462C:\n\t.word 0x84C3001E\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x0806519C\n\t.word 0x34420004\n\t.L80194650:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L80194670:\n\t.word 0xA0C20022\n\t.L80194674:\n\t.word 0x88C2001F\n\t.word 0x98C2001C\n\t.word 0x88C30023\n\t.word 0x98C30020\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.L80194694:\n\t.word 0x25290008\n\t.word 0x24E7FFFF\n\t.word 0x2402FFFF\n\t.word 0x14E2FFB7\n\t.word 0x25080008\n\t.L801946A8:\n\t.word 0xACCA0050\n\t.word 0x03E00008\n\t.word 0xACC8005C"); /* 0x20C */

typedef struct {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[4];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s32 unk14;
    volatile s32 unk18;
    u8 pad1C[0x30];
    s32 unk4C;
    u8 pad50[4];
    volatile s32 unk54;
    s32 unk58;
} func_801946B4_prim;

typedef struct {
    u8 pad0[0x28];
    volatile s32 unk28;
    u8 pad2C[0x50];
    s32 unk7C;
} func_801946B4_arg;

extern s32 D_800FA5F0;
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800BD1B4(void *, void *);
extern s32 func_801942F8(s32, void *, s32);
extern void func_800BC420(u8 *);

void func_801946B4(func_801946B4_arg *arg0, s32 arg1, s32 arg2) {
    func_801946B4_prim *prim;
    typedef struct { u8 pad[0x20]; u8 *unk20; } GfxStub;
    extern GfxStub *D_800FA5E8;
    u8 *sub;

    prim = func_800B3698(0x60);
    sub = (u8 *)arg0 + 0x60;
    prim->unk4C = arg1;
    prim->unk4 = arg2;
    func_800BD1B4(sub, (u8 *)arg0 + 0x40);
    prim->unk10 = 0x140;
    prim->unkC = 0;
    prim->unkE = 0;
    prim->unk12 = 0xD8;
    prim->unk14 = arg0->unk28;
    prim->unk18 = arg0->unk7C;
    prim->unk58 = 0;
    prim->unk54 = (s32)((u8 *)D_800FA5E8 + 0x44);
    D_800FA5F0 = func_801942F8(*(s32 *)(sub + 4), prim, D_800FA5F0);
    func_800BC420(sub);
    func_800B36B8(0x60);
}

s32 func_800C5338(s32);                                 /* extern */

void func_8019478C(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_801947AC(void) {
    func_800C5338(0);
}

void func_801947CC(u8 *arg0) {
    extern u8 *D_801B28C0;
    extern s32 D_80197584;

    D_801B28C0 = arg0;
    arg0[0] = 0;
    D_801B28C0[1] = 0;
    D_801B28C0[3] = D_801B28C0[4] = 0;
    D_801B28C0[2] = 1;
    D_80197584 = 0;
}

extern u8 *D_801B28C0__b5 __asm__("D_801B28C0");
extern s32 D_801B289C__b5 __asm__("D_801B289C");
extern void func_800BB084__b5(s32) __asm__("func_800BB084");
extern void func_800C49A8__b5(s32, s32) __asm__("func_800C49A8");
typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemB5;

void func_8019480C(void) {
    TElemB5 *e = (TElemB5 *)(D_801B28C0__b5 + 8 + D_801B28C0__b5[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084__b5(e->unk4);
        D_801B28C0__b5[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B28C0__b5[2] = 0;
        func_800C49A8__b5(e->unk4, D_801B28C0__b5 + 2);
        D_801B28C0__b5[1] = *(u8 *)e - 3;
    } else if (e->unk0 == 0x10) {
        func_800BB084__b5(D_801B289C__b5 + 0x1F7A0);
        func_800BB084__b5(D_801B289C__b5 + 0x219C0);
        func_800BB084__b5(D_801B289C__b5 + 0x23BE0);
        D_801B28C0__b5[1] = 2;
    } else {
        D_801B28C0__b5[1] = 0;
    }
    D_801B28C0__b5[4]++;
    D_801B28C0__b5[0] = 0;
}

extern u8 * D_801B28C0;
void func_80194930(s16 arg0, s32 arg1, s16 arg2) {
    u8 idx;
    u8 *p = D_801B28C0;
    idx = p[3];
    p[3] = idx + 1;
    p += (idx << 3) + 8;
    *(u16 *)(p + 0) = arg2;
    *(u16 *)(p + 2) = arg0;
    *(s32 *)(p + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_8019480C(void);

void func_80194968(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B28C0[0] == 0) {
        if (D_801B28C0[4] < D_801B28C0[3]) {
            i1 = D_801B28C0[1];
            e = (TElem *)((D_801B28C0 + 8) + D_801B28C0[4] * 8);
            if (i1 != 0) {
                D_801B28C0[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_8019480C);
            D_801B28C0[0] = 1U;
            return;
        }
        i0 = D_801B28C0[1];
        if (i0 != 0) {
            D_801B28C0[1] = i0 - 1;
        }
    }
}



extern s32 D_80197584;

s32 func_80194A14(void) {
    u8 *p;

    if ((D_801B28C0[3] != D_801B28C0[4]) || (D_801B28C0[0] != 0) ||
        (D_801B28C0[2] == 0) || (D_801B28C0[1] != 0)) {
        func_80194968();
        func_8019478C();
        D_80197584 = 1;
        return 1;
    }
    func_801947AC();
    D_80197584 = 0;
    p = D_801B28C0;
    p[4] = 0;
    p[3] = 0;
    D_801B28C0[2] = 1;
    return 0;
}

__asm__(".globl func_80194ACC\nfunc_80194ACC:\n\t.word 0x3C02801B\n\t.word 0x8C4328C0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80194B14:\n\t.word 0x3C02801B\n\t.L80194B18:\n\t.word 0x8C4228C0\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80194B34:\n\t.word 0x24100001\n\t.L80194B38:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06525A\n\t.word 0x00000000\n\t.word 0x080652D8\n\t.word 0x00000000\n\t.L80194B50:\n\t.word 0x0C0651EB\n\t.word 0x00000000\n\t.word 0x080652DB\n\t.word 0x3C038019\n\t.L80194B60:\n\t.word 0x0C0651E3\n\t.word 0x00000000\n\t.word 0x3C038019\n\t.L80194B6C:\n\t.word 0x2E020001\n\t.word 0xAC627584\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_80194B8C\nfunc_80194B8C:\n\t.word 0x3C02801B\n\t.word 0x8C4328C0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80194BD4:\n\t.word 0x3C02801B\n\t.L80194BD8:\n\t.word 0x8C4228C0\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80194BF4:\n\t.word 0x24100001\n\t.L80194BF8:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06525A\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L80194C0C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_80194C20\nfunc_80194C20:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x3C12800F\n\t.word 0xAFB10014\n\t.word 0x265102C8\n\t.word 0x26050014\n\t.word 0x02202021\n\t.word 0xAFBF001C\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x8E020014\n\t.word 0x8E230014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020014\n\t.word 0x8E020018\n\t.word 0x8E230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020018\n\t.word 0x8E4202C8\n\t.word 0x8E24001C\n\t.word 0xAE020000\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E02001C\n\t.word 0x8E23000C\n\t.word 0x00441021\n\t.word 0xAE02001C\n\t.word 0xAE03000C\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern s32 func_800CBC68(void *, u32 *, s32, s32);
extern s32 D_801B287C;
extern s32 D_801B727C;

typedef struct {
    s32 *dispatch;
    u8 pad04[0x4];
    u8 bgR, bgG, bgB, pad0B;
    s32 depth;
    u8 pad10[0xC];
    s32 flags;
} Func80194CD8Prim;
typedef struct { u8 pad[0x44]; u32 ot[1]; } Func80194CD8Gfx;

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
} Func80194CD8State;

s32 func_80194CD8(Func80194CD8State *arg0) {
    MATRIX m;
    extern MATRIX D_800F02C8;
    extern Func80194CD8Gfx *D_800FA5E8;
    Func80194CD8Prim *prim;
    s16 unk12;
    s32 result;
    register s32 limit asm("$3"); /* v1 holds the comparison bound */

    prim = func_800B3698(0x58);
    func_80192804(arg0->unk14, &m);
    m.t[0] = arg0->unkC;
    m.t[1] = arg0->unkE;
    m.t[2] = arg0->unk10;
    CompMatrix(&D_800F02C8, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    prim->dispatch = &D_801B727C;
    prim->bgB = 0;
    prim->bgG = 0;
    prim->bgR = 0;
    prim->depth = arg0->unk12 << 8;
    prim->flags = 0xF0;
    D_801B287C = func_800CBC68(prim, D_800FA5E8->ot, 2, D_801B287C);
    func_800B36B8(0x58);
    if (D_80197584 != 0) {
        return 0;
    }
    unk12 = (u16)arg0->unk12 + 1;
    arg0->unk14 = (s16)((u16)arg0->unk14 + (u16)arg0->unk16);
    arg0->unkE = (s16)((u16)arg0->unkE - 0x19);
    limit = 0xF0000;
    result = ((unk12 << 0x10) > limit) * 2;
    arg0->unk12 = unk12;
    return result;
}

__asm__(".globl func_80194DFC\nfunc_80194DFC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x2624000C\n\t.word 0x24050400\n\t.word 0x2406FF00\n\t.word 0xAFBF0018\n\t.word 0x0C0325B9\n\t.word 0xAFB00010\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x244270BC\n\t.word 0x3C10801B\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230012\n\t.word 0x8C45A5E8\n\t.word 0x8E07287C\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02287C\n\t.word 0x3C028019\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x14400036\n\t.word 0x00001021\n\t.word 0x9622000E\n\t.word 0x96230014\n\t.word 0x96240018\n\t.word 0x2442FFB5\n\t.word 0x00641821\n\t.word 0xA6230014\n\t.word 0x00031C00\n\t.word 0xA622000E\n\t.word 0x96220016\n\t.word 0x9624001A\n\t.word 0x00031D03\n\t.word 0x00441021\n\t.word 0xA6220016\n\t.word 0x9622000C\n\t.word 0x96240016\n\t.word 0x00431021\n\t.word 0x00042400\n\t.word 0x00042503\n\t.word 0xA622000C\n\t.word 0x96220010\n\t.word 0x86230014\n\t.word 0x00441021\n\t.word 0x18600004\n\t.word 0xA6220010\n\t.word 0x96220018\n\t.word 0x080653C0\n\t.word 0x2442FF00\n\t.L80194EEC:\n\t.word 0x04610005\n\t.word 0x00000000\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0x24420100\n\t.L80194F00:\n\t.word 0xA6220018\n\t.L80194F04:\n\t.word 0x86220016\n\t.word 0x00000000\n\t.word 0x18400004\n\t.word 0x00000000\n\t.word 0x9622001A\n\t.word 0x080653CD\n\t.word 0x2442FF00\n\t.L80194F20:\n\t.word 0x04410005\n\t.word 0x00000000\n\t.word 0x9622001A\n\t.word 0x00000000\n\t.word 0x24420100\n\t.L80194F34:\n\t.word 0xA622001A\n\t.L80194F38:\n\t.word 0x96230012\n\t.word 0x3C04000F\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6230012\n\t.L80194F54:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

extern u8 D_801B2838[];
extern void func_80194DFC(void);
extern void *func_800B2A84(void *, void *);
extern s32 rand(void);

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
} Unk80194F6C;

void func_80194F6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (D_80197584 == 0) {
        Unk80194F6C *p = func_800B2A84(&D_801B2838, func_80194DFC);

        if (p != NULL) {
            p->unkC = (rand() & (arg1 - 1)) - (arg1 >> 1);
            p->unk10 = (rand() & (arg2 - 1)) - (arg2 >> 1) + arg0;
            p->unkE = arg3 - (rand() & (arg4 - 1));
            p->unk12 = 0;
            p->unk14 = (rand() & 0x1FFF) - 0x1000;
            p->unk16 = (rand() & 0x1FFF) - 0x1000;
            p->unk1A = 0;
            p->unk18 = 0;
        }
    }
}

__asm__(".globl func_80195064\nfunc_80195064:\n\t.word 0x00804821\n\t.word 0x2524003C\n\t.word 0x25230044\n\t.word 0x2522004C\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA0E20003\n\t.word 0x8D22006C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8D220070\n\t.word 0x00000000\n\t.word 0xACE20018\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xACE20024\n\t.word 0x00021402\n\t.word 0xACE20030\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B8\n\t.word 0x00E01021\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x25220054\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x94E20008\n\t.word 0x94E30014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L8019513C:\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80195154:\n\t.word 0x94E2000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L8019516C:\n\t.word 0x94E20016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80195184:\n\t.word 0x94E20022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L8019519C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x94E2002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801951C4:\n\t.word 0x94E2002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801951E0:\n\t.word 0x2402000F\n\t.word 0x10620004\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x14620003\n\t.word 0x25220030\n\t.L801951F8:\n\t.word 0x080654F3\n\t.word 0x00E01021\n\t.L80195200:\n\t.word 0xE8470000\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xACE20004\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8D220064\n\t.word 0x00E05021\n\t.word 0xACE2001C\n\t.word 0x8D220068\n\t.word 0x24030002\n\t.word 0xACE20028\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x8D220030\n\t.word 0x24E7000C\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00A23021\n\t.word 0x25220014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91240016\n\t.word 0x91220014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8523001A\n\t.word 0x85220018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080654AD\n\t.word 0xAD040004\n\t.L801952B0:\n\t.word 0xAD000004\n\t.L801952B4:\n\t.word 0x3C0400FF\n\t.word 0x3484FFFF\n\t.word 0x8D030000\n\t.word 0x3C05FF00\n\t.word 0xAD000008\n\t.word 0x8CC20000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x01041824\n\t.word 0x00E04021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x00451024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.word 0x8D430000\n\t.word 0x00441024\n\t.word 0x00651824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8CC20000\n\t.word 0x01442024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xACC20000\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2522001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9124001E\n\t.word 0x9122001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85230022\n\t.word 0x85220020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080654E3\n\t.word 0xAD040004\n\t.L80195388:\n\t.word 0xAD000004\n\t.L8019538C:\n\t.word 0x3C0400FF\n\t.word 0x3484FFFF\n\t.word 0x8D030000\n\t.word 0x3C05FF00\n\t.word 0xAD000008\n\t.word 0x8CC20000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0x00E01021\n\t.word 0xAD030000\n\t.word 0x8CC30000\n\t.word 0x01042024\n\t.word 0x00651824\n\t.word 0x00641825\n\t.word 0xACC30000\n\t.L801953CC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

__asm__(".globl func_801953D4\nfunc_801953D4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB60028\n\t.word 0x00A0B021\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0xAFBF0030\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E030024\n\t.word 0x8E120004\n\t.word 0x24620004\n\t.word 0x8C750000\n\t.word 0x00409821\n\t.word 0x1AA000F5\n\t.word 0xAE130024\n\t.word 0x2471001A\n\t.L8019542C:\n\t.word 0x9622FFEE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03003F\n\t.word 0xBA03003C\n\t.word 0xAA040043\n\t.word 0xBA040040\n\t.word 0x86030042\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x1C600004\n\t.word 0x00031900\n\t.word 0x3C023E00\n\t.word 0x08065537\n\t.word 0xAE02005C\n\t.L80195480:\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0xAE02005C\n\t.word 0x28621000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x48834000\n\t.word 0x2602005C\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.L801954DC:\n\t.word 0x9622FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030047\n\t.word 0xBA030044\n\t.word 0xAA04004B\n\t.word 0xBA040048\n\t.word 0x8603004A\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x1C600003\n\t.word 0x00031900\n\t.word 0x08065562\n\t.word 0xAE000060\n\t.L8019552C:\n\t.word 0x8E220002\n\t.word 0x00000000\n\t.word 0xAE020060\n\t.word 0x28621000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x48834000\n\t.word 0x26020060\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.L80195588:\n\t.word 0x9622FFF2\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03004F\n\t.word 0xBA03004C\n\t.word 0xAA040053\n\t.word 0xBA040050\n\t.word 0x86030052\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x1C600003\n\t.word 0x00031900\n\t.word 0x0806558D\n\t.word 0xAE000064\n\t.L801955D8:\n\t.word 0x8E220006\n\t.word 0x00000000\n\t.word 0xAE020064\n\t.word 0x28621000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x48834000\n\t.word 0x26020064\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.L80195634:\n\t.word 0x9622FFF4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030057\n\t.word 0xBA030054\n\t.word 0xAA04005B\n\t.word 0xBA040058\n\t.word 0x8603005A\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x1C600003\n\t.word 0x00031900\n\t.word 0x080655B8\n\t.word 0xAE000068\n\t.L80195684:\n\t.word 0x8E22000A\n\t.word 0x00000000\n\t.word 0xAE020068\n\t.word 0x28621000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x48834000\n\t.word 0x26020068\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.L801956E0:\n\t.word 0x8E22FFF6\n\t.word 0x96030010\n\t.word 0xAE02006C\n\t.word 0x8E22FFFA\n\t.word 0x9205006C\n\t.word 0xAE020070\n\t.word 0x9622FFFE\n\t.word 0x92040070\n\t.word 0x00A33021\n\t.word 0xA6020074\n\t.word 0x96220000\n\t.word 0x92050074\n\t.word 0xA6020076\n\t.word 0x00601021\n\t.word 0x00824021\n\t.word 0x92040076\n\t.word 0x00A32821\n\t.word 0x00822021\n\t.word 0x00C81025\n\t.word 0x00451025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000F\n\t.word 0x00000000\n\t.word 0x92020020\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00C21023\n\t.word 0xA202006C\n\t.word 0x92020020\n\t.word 0x01031823\n\t.word 0xA2030070\n\t.word 0x00401821\n\t.word 0x00A21023\n\t.word 0x00831823\n\t.word 0xA2020074\n\t.word 0x080655E2\n\t.word 0xA2030076\n\t.L80195778:\n\t.word 0xA206006C\n\t.word 0xA2080070\n\t.word 0xA2050074\n\t.word 0xA2040076\n\t.L80195788:\n\t.word 0x02002021\n\t.word 0x02C02821\n\t.word 0x0C065419\n\t.word 0x02E03021\n\t.word 0x02002021\n\t.word 0x02C02821\n\t.word 0x02E03021\n\t.word 0x00403821\n\t.word 0x26940001\n\t.word 0x26310024\n\t.word 0x26730024\n\t.word 0x9602003C\n\t.word 0x96030044\n\t.word 0x00021023\n\t.word 0xA602003C\n\t.word 0x9602004C\n\t.word 0x00031823\n\t.word 0xA6030044\n\t.word 0x96030054\n\t.word 0x00021023\n\t.word 0x00031823\n\t.word 0xA602004C\n\t.word 0x0C065419\n\t.word 0xA6030054\n\t.word 0x00403821\n\t.word 0x0295102A\n\t.word 0x1440FF0E\n\t.word 0x00000000\n\t.L801957F8:\n\t.word 0xAE130024\n\t.word 0x00E01021\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x45C */

extern void func_801953D4(void);
void func_80195830(u8 *arg0) {
    u8 *p;
    p = *(u8 **)(arg0 + 0);
    *(s32 *)(arg0 + 0x24) = (s32)p + *(s32 *)p + 0x1C;
    func_801953D4();
}

u8 *func_80195868(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5) {
    typedef struct {
        u8 pad[0x20];
        u8 *unk20;
    } GfxStub;
    extern GfxStub *D_800FA5E8;
    GfxStub *gfx;
    register s32 x asm("$2") = arg0; /* v0 holds x across the divisions */
    register s32 r asm("$4"); /* a0 holds the shared interpolation factor */
    register u8 *prim asm("$3"); /* v1 holds the prim pointer */
    register s32 z asm("$9"); /* t1 preserves z while a2 takes x8 */
    s8 x8, y8, z8;

    __asm__ volatile("" : "=r"(prim) : "0"(arg5)); /* tie prim to its incoming register */
    z = arg2;
    r = arg4 - arg3;
    if (r <= 0) return prim;
    x8 = x * r / arg4;
    y8 = arg1 * r / arg4;
    z8 = z * r / arg4;
    *(u16 *)(prim + 8) = 0;
    *(u16 *)(prim + 0x10) = 0;
    *(u16 *)(prim + 0xE) = 0;
    *(u16 *)(prim + 0xA) = 0;
    *(u16 *)(prim + 0x14) = 0x140;
    *(u16 *)(prim + 0xC) = 0x140;
    *(u16 *)(prim + 0x16) = 0xD8;
    *(u16 *)(prim + 0x12) = 0xD8;
    prim[3] = 5;
    prim[7] = 0x2A;
    prim[4] = x8;
    prim[5] = y8;
    prim[6] = z8;
    gfx = D_800FA5E8;
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) | ((u32)gfx->unk20 & 0xFFFFFF);
    gfx->unk20 = (u8 *)(((u32)gfx->unk20 & 0xFF000000) | ((u32)prim & 0xFFFFFF));
    return prim + 0x18;
}

__asm__(".globl func_80195970\nfunc_80195970:\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x27BDFFB8\n\t.word 0xAFBE0040\n\t.word 0x0080F021\n\t.word 0xAFB7003C\n\t.word 0x00A0B821\n\t.word 0xAFB3002C\n\t.word 0x00009821\n\t.word 0xAFBF0044\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x14400002\n\t.word 0xAFB00020\n\t.word 0x24130140\n\t.L801959B8:\n\t.word 0x0000A821\n\t.word 0x3C16801B\n\t.word 0x3C1200FF\n\t.word 0x3652FFFF\n\t.word 0x3C14FF00\n\t.word 0x24020140\n\t.word 0xA7A20014\n\t.word 0x24020001\n\t.word 0xA7A20016\n\t.word 0xA7A2001E\n\t.word 0x24020008\n\t.word 0xA7A20012\n\t.word 0x3C028010\n\t.word 0x8C43A5E8\n\t.word 0x00061080\n\t.word 0xA7B30010\n\t.word 0x00628821\n\t.L801959FC:\n\t.word 0x0C00FB59\n\t.word 0x02E02021\n\t.word 0x00550018\n\t.word 0x8ED0287C\n\t.word 0x26F70080\n\t.word 0x26020018\n\t.word 0x00004812\n\t.word 0x00094503\n\t.word 0x0501000D\n\t.word 0xAEC2287C\n\t.word 0x02002021\n\t.word 0x27A50018\n\t.word 0x02603021\n\t.word 0x97A30012\n\t.word 0x02681023\n\t.word 0xA7A20018\n\t.word 0x25020140\n\t.word 0xA7A2001C\n\t.word 0x00033C00\n\t.word 0x00073C03\n\t.word 0x080656B4\n\t.word 0xA7A3001A\n\t.L80195A54:\n\t.word 0x1900002B\n\t.word 0x02002021\n\t.word 0x27A50018\n\t.word 0x02683021\n\t.word 0x240200FB\n\t.word 0xA7A2001A\n\t.word 0x24020140\n\t.word 0xA7A20018\n\t.word 0x24020140\n\t.word 0x87A70012\n\t.word 0x00481023\n\t.word 0x0C0135D5\n\t.word 0xA7A2001C\n\t.word 0x27A50010\n\t.word 0x24060140\n\t.word 0x240700FB\n\t.word 0x8E030000\n\t.word 0x8E220000\n\t.word 0x00741824\n\t.word 0x00521024\n\t.word 0x00621825\n\t.word 0xAE030000\n\t.word 0x02121824\n\t.word 0x8E220000\n\t.word 0x8ED0287C\n\t.word 0x00541024\n\t.word 0x00431025\n\t.word 0x02002021\n\t.word 0xAE220000\n\t.word 0x26020018\n\t.word 0xAEC2287C\n\t.L80195AD0:\n\t.word 0x0C0135D5\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x8E220000\n\t.word 0x00741824\n\t.word 0x00521024\n\t.word 0x00621825\n\t.word 0xAE030000\n\t.word 0x8E220000\n\t.word 0x02121824\n\t.word 0x00541024\n\t.word 0x00431025\n\t.word 0xAE220000\n\t.L80195B04:\n\t.word 0x97A20012\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7A20012\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x284200DC\n\t.word 0x1440FFB6\n\t.word 0x02BEA821\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

void func_80195B5C(s32 *arg0, s16 arg1) {
    extern void *func_800C9E10(void *, u32 *, s32, void *);
    extern u8 *D_800FA5E8;
    extern s32 D_801B287C;
    extern u8 D_801B28C4;
    s32 *h = &D_801B287C;
    *arg0 = (s32)&D_801B28C4;
    *(s16 *)((u8 *)arg0 + 4) = arg1;
    {
        u32 *ot = (u32 *)(D_800FA5E8 + 0x44);
        s32 head = *h;
        *(s16 *)((u8 *)arg0 + 0x24) = 0;
        *h = (s32)func_800C9E10(arg0, ot, 2, (void *)head);
    }
}

__asm__(".globl func_80195BB0\nfunc_80195BB0:\n\t.word 0x27BDFF60\n\t.word 0xAFB70094\n\t.word 0x0080B821\n\t.word 0xAFBF009C\n\t.word 0xAFBE0098\n\t.word 0xAFB60090\n\t.word 0xAFB5008C\n\t.word 0xAFB40088\n\t.word 0xAFB30084\n\t.word 0xAFB20080\n\t.word 0xAFB1007C\n\t.word 0xAFB00078\n\t.word 0x86E5000C\n\t.word 0x00000000\n\t.word 0x28A20008\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x00051880\n\t.word 0x00651821\n\t.word 0x00032180\n\t.word 0x00641821\n\t.word 0x08065711\n\t.word 0xAC432890\n\t.L80195C0C:\n\t.word 0x28A200F8\n\t.word 0x1440000A\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x240300FF\n\t.word 0x00651823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021980\n\t.word 0x00431021\n\t.word 0x08065711\n\t.word 0xAC822890\n\t.L80195C3C:\n\t.word 0x24020A28\n\t.word 0xAC622890\n\t.L80195C44:\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x2453FFFF\n\t.word 0x2E620064\n\t.word 0x1040011F\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040098\n\t.word 0x24040800\n\t.word 0x00409021\n\t.word 0x0C064A01\n\t.word 0x26450078\n\t.word 0x00131080\n\t.word 0x00531021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x0053A021\n\t.word 0x00008821\n\t.word 0x3C1E2AAA\n\t.word 0x37DEAAAB\n\t.word 0x27B60040\n\t.word 0x3C02801B\n\t.word 0x0040A821\n\t.word 0x8EA32888\n\t.word 0x3C02800E\n\t.word 0xAE40008C\n\t.word 0xAE400090\n\t.word 0xAE430094\n\t.L80195CB4:\n\t.word 0x2E8220A0\n\t.word 0x10400057\n\t.word 0x029E0018\n\t.word 0x001417C3\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00822023\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021140\n\t.word 0x02821023\n\t.word 0x00021300\n\t.word 0x005E0018\n\t.word 0x24061000\n\t.word 0xAFB60010\n\t.word 0x000420C0\n\t.word 0x3C09801B\n\t.word 0x25292C1C\n\t.word 0x00892021\n\t.word 0x24850008\n\t.word 0x000217C3\n\t.word 0x00004810\n\t.word 0x00093903\n\t.word 0x00E23823\n\t.word 0x0C00FE21\n\t.word 0x00C73023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x02C02021\n\t.word 0x24050640\n\t.word 0x2406FF00\n\t.word 0x97A70044\n\t.word 0x96A32888\n\t.word 0x00408021\n\t.word 0x00671823\n\t.word 0x0C0325B9\n\t.word 0xA7A30044\n\t.word 0x02002021\n\t.word 0x0C0656D7\n\t.word 0x00112843\n\t.word 0x16200013\n\t.word 0x27A40040\n\t.word 0x24020014\n\t.word 0x16620010\n\t.word 0x3C03800E\n\t.word 0x24673D78\n\t.word 0x8BA40043\n\t.word 0x9BA40040\n\t.word 0x8BA50047\n\t.word 0x9BA50044\n\t.word 0xA8E40003\n\t.word 0xB8E40000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x3C09800E\n\t.word 0x96A22888\n\t.word 0x25293D70\n\t.word 0x244207D0\n\t.word 0xA5220004\n\t.word 0x27A40040\n\t.L80195DA4:\n\t.word 0x24050640\n\t.word 0x97A20040\n\t.word 0x2406FF00\n\t.word 0x00021023\n\t.word 0x0C0325B9\n\t.word 0xA7A20040\n\t.word 0x02002021\n\t.word 0x0C0656D7\n\t.word 0x00112843\n\t.word 0x16200011\n\t.word 0x24020028\n\t.word 0x1662000F\n\t.word 0x3C03800E\n\t.word 0x24673D78\n\t.word 0x8BA40043\n\t.word 0x9BA40040\n\t.word 0x8BA50047\n\t.word 0x9BA50044\n\t.word 0xA8E40003\n\t.word 0xB8E40000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x3C09800E\n\t.word 0x96A22888\n\t.word 0x25293D70\n\t.word 0x244207D0\n\t.word 0xA5220004\n\t.L80195E10:\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.L80195E18:\n\t.word 0x26310001\n\t.word 0x2A22001A\n\t.word 0x1440FFA4\n\t.word 0x2694FFD5\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26500078\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C0358ED\n\t.word 0x34632309\n\t.word 0x02402021\n\t.word 0x3C11801B\n\t.word 0x24060002\n\t.word 0x24050100\n\t.word 0x24020080\n\t.word 0x00134300\n\t.word 0xA6420020\n\t.word 0x3262007F\n\t.word 0xA6420010\n\t.word 0x3C02801B\n\t.word 0x3C108010\n\t.word 0x8E27287C\n\t.word 0x01030019\n\t.word 0xA645001A\n\t.word 0xA6450018\n\t.word 0xA6450022\n\t.word 0x8E05A5E8\n\t.word 0x24422C14\n\t.word 0xAE420000\n\t.word 0x24420008\n\t.word 0xA6400016\n\t.word 0xA6400014\n\t.word 0xA640001E\n\t.word 0xA640001C\n\t.word 0xAE420004\n\t.word 0x24A50044\n\t.word 0x00001810\n\t.word 0x01034023\n\t.word 0x00084042\n\t.word 0x00681821\n\t.word 0x00031982\n\t.word 0x2463F000\n\t.word 0x0C06560C\n\t.word 0xAE430038\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x00403821\n\t.word 0x00131040\n\t.word 0x3042007F\n\t.word 0xA6420010\n\t.word 0x3C02801B\n\t.word 0x8E05A5E8\n\t.word 0x24424CF4\n\t.word 0xAE420000\n\t.word 0x24420008\n\t.word 0xAE27287C\n\t.word 0xAE420004\n\t.word 0x0C06560C\n\t.word 0x24A50044\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x00403821\n\t.word 0x00131023\n\t.word 0x3042007F\n\t.word 0xA4820010\n\t.word 0x3C02801B\n\t.word 0x8E05A5E8\n\t.word 0x24425ED8\n\t.word 0xAC820000\n\t.word 0x24420008\n\t.word 0xAE27287C\n\t.word 0xAC820004\n\t.word 0x0C06560C\n\t.word 0x24A50044\n\t.word 0x24040098\n\t.word 0x0C02CDAE\n\t.word 0xAE22287C\n\t.word 0x3C028019\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x14400058\n\t.word 0x2E62003C\n\t.word 0x10400011\n\t.word 0x2E620014\n\t.word 0x1440000A\n\t.word 0x3C04800E\n\t.word 0x24843D70\n\t.word 0x3C05800E\n\t.word 0x24A53D78\n\t.word 0x94820004\n\t.word 0x94A30004\n\t.word 0x244200C8\n\t.word 0x24630064\n\t.word 0xA4820004\n\t.word 0xA4A30004\n\t.L80195FAC:\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08065835\n\t.word 0xA6E2000C\n\t.L80195FC0:\n\t.word 0x2402003C\n\t.word 0x16620012\n\t.word 0x2663FFB0\n\t.word 0x24020051\n\t.word 0x3C05800E\n\t.word 0xA6E2000C\n\t.word 0xA4A03D78\n\t.word 0x24A53D78\n\t.word 0x3C04800E\n\t.word 0x3C02801B\n\t.word 0xA4A00002\n\t.word 0xA4803D70\n\t.word 0x24843D70\n\t.word 0x94422888\n\t.word 0x2403F830\n\t.word 0xA4830002\n\t.word 0xA4A20004\n\t.word 0x244207D0\n\t.word 0x08065835\n\t.word 0xA4820004\n\t.L80196010:\n\t.word 0x2C620014\n\t.word 0x1040002F\n\t.word 0x27B40048\n\t.word 0x02802021\n\t.word 0x27B30050\n\t.word 0x02602821\n\t.word 0x00031B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x3C12801B\n\t.word 0x00620019\n\t.word 0x24030125\n\t.word 0x96422888\n\t.word 0x24101000\n\t.word 0xA7A00048\n\t.word 0xA7A0004A\n\t.word 0xA7A00050\n\t.word 0xA7A30052\n\t.word 0xA7A2004C\n\t.word 0x244200D1\n\t.word 0xA7A20054\n\t.word 0x3C02800E\n\t.word 0x24423D78\n\t.word 0xAFA20010\n\t.word 0x00004810\n\t.word 0x00098902\n\t.word 0x02118023\n\t.word 0x02003021\n\t.word 0x0C00FE21\n\t.word 0x02203821\n\t.word 0x02802021\n\t.word 0x02602821\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0x96432888\n\t.word 0x2402F830\n\t.word 0xA7A2004A\n\t.word 0x2402F448\n\t.word 0xA7A00048\n\t.word 0xA7A00050\n\t.word 0xA7A20052\n\t.word 0x246207D0\n\t.word 0x24631194\n\t.word 0xA7A2004C\n\t.word 0x3C02800E\n\t.word 0x24423D70\n\t.word 0xA7A30054\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.L801960D4:\n\t.word 0x86E7000C\n\t.word 0x00000000\n\t.word 0x24F3FFA3\n\t.word 0x2E620018\n\t.word 0x10400014\n\t.word 0x2E620008\n\t.word 0x10400008\n\t.word 0x240400FF\n\t.word 0x240500C8\n\t.word 0x2406008C\n\t.word 0x3C10801B\n\t.word 0x24020008\n\t.word 0x8E03287C\n\t.word 0x0806584A\n\t.word 0x00533823\n\t.L80196110:\n\t.word 0x240500C8\n\t.word 0x2406008C\n\t.word 0x24E7FF9B\n\t.word 0x3C10801B\n\t.word 0x8E03287C\n\t.word 0x24020010\n\t.L80196128:\n\t.word 0xAFA20010\n\t.word 0x0C06561A\n\t.word 0xAFA30014\n\t.word 0xAE02287C\n\t.L80196138:\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x2453FF9B\n\t.word 0x2E620088\n\t.word 0x1040001F\n\t.word 0x3C028019\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x2E620014\n\t.word 0x0C064F05\n\t.word 0x26E40064\n\t.word 0x2E620014\n\t.L8019616C:\n\t.word 0x1040000C\n\t.word 0x26E40064\n\t.word 0x00002821\n\t.word 0x24020014\n\t.word 0x00531023\n\t.word 0x3C03801B\n\t.word 0x8C66289C\n\t.word 0x00021140\n\t.word 0xAEE200BC\n\t.word 0x0C0651AD\n\t.word 0x24C60878\n\t.word 0x08065872\n\t.word 0x00000000\n\t.L801961A0:\n\t.word 0x3C108010\n\t.word 0x3C028010\n\t.word 0x8C47A4FC\n\t.word 0x3C02801B\n\t.word 0x8E06A5F0\n\t.word 0x8C45289C\n\t.word 0xAEE000BC\n\t.word 0x0C064F1D\n\t.word 0x24A50878\n\t.word 0xAE02A5F0\n\t.L801961C8:\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x2453FF9B\n\t.word 0x2E620032\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x1660000E\n\t.word 0x32620003\n\t.word 0x3C04801B\n\t.word 0x24848E60\n\t.word 0x26E50110\n\t.word 0x0C064C3B\n\t.word 0x24060178\n\t.word 0x3C04801B\n\t.word 0x24842838\n\t.word 0x3C05801B\n\t.word 0x24A528C4\n\t.word 0x2406001C\n\t.word 0x0C02CA80\n\t.word 0x24070040\n\t.word 0x32620003\n\t.L8019621C:\n\t.word 0x1440000A\n\t.word 0x2404FC00\n\t.word 0x24050400\n\t.word 0x24060800\n\t.word 0x00003821\n\t.word 0x3C02801B\n\t.word 0x8C442888\n\t.word 0x00A01021\n\t.word 0x0C0653DB\n\t.word 0xAFA20010\n\t.word 0x2404FC00\n\t.L80196248:\n\t.word 0x27A50018\n\t.word 0x3C02801B\n\t.word 0x8C42289C\n\t.word 0x2403FF80\n\t.word 0xA7A30038\n\t.word 0x24420878\n\t.word 0x0C064A01\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.word 0x3C02801B\n\t.word 0x8C422888\n\t.word 0x00A03021\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0x0C00FF09\n\t.word 0xAFA20034\n\t.word 0x26E40110\n\t.word 0x3C058019\n\t.word 0x24A52C48\n\t.word 0x27A60018\n\t.word 0x00131100\n\t.word 0x0C064D52\n\t.word 0xA7A2003A\n\t.L801962AC:\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x2453FF69\n\t.word 0x2E62002C\n\t.word 0x1040007F\n\t.word 0x00000000\n\t.word 0x16600013\n\t.word 0x3C028019\n\t.word 0x3C04801B\n\t.word 0x2484B1E8\n\t.word 0x26E50110\n\t.word 0x0C064C3B\n\t.word 0x24060288\n\t.word 0x3C04801B\n\t.word 0x2484EDAC\n\t.word 0x26E50398\n\t.word 0x0C064C3B\n\t.word 0x240604E0\n\t.word 0x3C04801B\n\t.word 0x24842828\n\t.word 0x3C05801B\n\t.word 0x24A52FC4\n\t.word 0x24060018\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x3C028019\n\t.L80196314:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x1440002E\n\t.word 0x2402FC00\n\t.word 0x32620003\n\t.word 0x1440002B\n\t.word 0x2402FC00\n\t.word 0x3C04801B\n\t.word 0x24842828\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A54CD8\n\t.word 0x00408021\n\t.word 0x1200001A\n\t.word 0x24050200\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x3C03801B\n\t.word 0x94632888\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FE38\n\t.word 0x0C011F3D\n\t.word 0xA6030010\n\t.word 0x304201FF\n\t.word 0x00021023\n\t.word 0x2442FE00\n\t.word 0xA602000E\n\t.word 0x0C011F3D\n\t.word 0xA6000012\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0xA6020016\n\t.word 0x24050200\n\t.L801963B4:\n\t.word 0x24060400\n\t.word 0x00003821\n\t.word 0x3C02801B\n\t.word 0x8C442888\n\t.word 0x00A01021\n\t.word 0xAFA20010\n\t.word 0x0C0653DB\n\t.word 0x2484FF38\n\t.word 0x2402FC00\n\t.L801963D8:\n\t.word 0xA7A20038\n\t.word 0x24021000\n\t.word 0xA7A20028\n\t.word 0xA7A20020\n\t.word 0xA7A20018\n\t.word 0x24021000\n\t.word 0xAFA20034\n\t.word 0x3C02801B\n\t.word 0x8C42289C\n\t.word 0x001318C0\n\t.word 0xA7A00026\n\t.word 0xA7A00024\n\t.word 0xA7A00022\n\t.word 0xA7A0001E\n\t.word 0xA7A0001C\n\t.word 0xA7A0001A\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0xA7A3003A\n\t.word 0x24420878\n\t.word 0xAFA2003C\n\t.word 0x2E62001F\n\t.word 0x14400013\n\t.word 0x26E40110\n\t.word 0x3C028019\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x3C108019\n\t.word 0x3C03800E\n\t.word 0x94623D70\n\t.word 0x00000000\n\t.word 0x24420030\n\t.word 0xA4623D70\n\t.word 0x24633D70\n\t.word 0x94620002\n\t.word 0x94640004\n\t.word 0x24420030\n\t.word 0x2484FFA0\n\t.word 0xA4620002\n\t.word 0xA4640004\n\t.word 0x26E40110\n\t.L80196480:\n\t.word 0x3C108019\n\t.L80196484:\n\t.word 0x26102C48\n\t.word 0x02002821\n\t.word 0x0C064D52\n\t.word 0x27A60018\n\t.word 0x26E40398\n\t.word 0x02002821\n\t.word 0x27A60018\n\t.word 0x24020020\n\t.word 0xA7A20038\n\t.word 0x24020100\n\t.word 0xAFA2002C\n\t.word 0x24020200\n\t.word 0x0C064D52\n\t.word 0xAFA20030\n\t.L801964BC:\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x2453FF3D\n\t.word 0x2E62003C\n\t.word 0x10400090\n\t.word 0x24050800\n\t.word 0x24100004\n\t.word 0x3C12801B\n\t.word 0x24110800\n\t.L801964E0:\n\t.word 0x24060200\n\t.word 0x00003821\n\t.word 0x8E442880\n\t.word 0x2610FFFF\n\t.word 0xAFB10010\n\t.word 0x0C0653DB\n\t.word 0x2484FC18\n\t.word 0x1600FFF8\n\t.word 0x24050800\n\t.word 0x16600007\n\t.word 0x3C028019\n\t.word 0x3C04801B\n\t.word 0x2484116C\n\t.word 0x26E50110\n\t.word 0x0C064C3B\n\t.word 0x240600F8\n\t.word 0x3C028019\n\t.L80196524:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x240400B4\n\t.word 0x8EE200BC\n\t.word 0x00131900\n\t.word 0x00431023\n\t.word 0xAEE200BC\n\t.L80196544:\n\t.word 0x00802821\n\t.word 0x24060078\n\t.word 0x02603821\n\t.word 0x3C10801B\n\t.word 0x8E02287C\n\t.word 0x24030010\n\t.word 0xAFA30010\n\t.word 0x0C06561A\n\t.word 0xAFA20014\n\t.word 0x00401821\n\t.word 0x2E62000D\n\t.word 0x1440001A\n\t.word 0xAE03287C\n\t.word 0x2E620011\n\t.word 0x14400009\n\t.word 0x2664FFF4\n\t.word 0x24040096\n\t.word 0x24050078\n\t.word 0x2406004B\n\t.word 0x2667FFF4\n\t.word 0x2402002C\n\t.word 0xAFA20010\n\t.word 0x08065974\n\t.word 0xAFA30014\n\t.L801965A4:\n\t.word 0x0C00FB59\n\t.word 0x00042200\n\t.word 0x24040096\n\t.word 0x24050078\n\t.word 0x2406004B\n\t.word 0x00021283\n\t.word 0x24030004\n\t.word 0x8E08287C\n\t.word 0x00623823\n\t.word 0xAFA30010\n\t.word 0xAFA80014\n\t.L801965D0:\n\t.word 0x0C06561A\n\t.word 0x00000000\n\t.word 0xAE02287C\n\t.L801965DC:\n\t.word 0x26E40110\n\t.word 0x3C058019\n\t.word 0x24A52C48\n\t.word 0x27A60018\n\t.word 0x2402FC00\n\t.word 0xA7A20038\n\t.word 0x24021000\n\t.word 0xA7A20028\n\t.word 0xA7A20020\n\t.word 0xA7A20018\n\t.word 0x24021000\n\t.word 0x3C03801B\n\t.word 0x00133900\n\t.word 0xAFA20034\n\t.word 0x00131040\n\t.word 0x8C63289C\n\t.word 0x00471023\n\t.word 0xA7A00026\n\t.word 0xA7A00024\n\t.word 0xA7A00022\n\t.word 0xA7A0001E\n\t.word 0xA7A0001C\n\t.word 0xA7A0001A\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0xA7A2003A\n\t.word 0x24630878\n\t.word 0x0C064D52\n\t.word 0xAFA3003C\n\t.word 0x2E620028\n\t.word 0x1440002E\n\t.word 0x2662FFD8\n\t.word 0x000212C0\n\t.word 0x3C03CCCC\n\t.word 0x3463CCCD\n\t.word 0x00430019\n\t.word 0x00004810\n\t.word 0x0C00FB59\n\t.word 0x00092102\n\t.word 0x3C03094F\n\t.word 0x34632095\n\t.word 0x0040A021\n\t.word 0x02830018\n\t.word 0x001329C0\n\t.word 0x24060011\n\t.word 0x001427C3\n\t.word 0x00004810\n\t.word 0x00091103\n\t.word 0x0C06565C\n\t.word 0x00442023\n\t.word 0x86E2000E\n\t.word 0x00000000\n\t.word 0x18400018\n\t.word 0x00008821\n\t.word 0x3C15801B\n\t.word 0x24131000\n\t.word 0x2412003C\n\t.word 0x02E08021\n\t.L801966C4:\n\t.word 0x26A42894\n\t.word 0x02F22821\n\t.word 0x02803021\n\t.word 0x8E030014\n\t.word 0x02743823\n\t.word 0x94620000\n\t.word 0x26520004\n\t.word 0x34420800\n\t.word 0xA4620000\n\t.word 0x8E020014\n\t.word 0x26310001\n\t.word 0x24420028\n\t.word 0x0C00FE7D\n\t.word 0xAFA20010\n\t.word 0x86E2000E\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFEE\n\t.word 0x26100004\n\t.L80196710:\n\t.word 0x86E3000C\n\t.word 0x00000000\n\t.word 0x1460001C\n\t.word 0x2402007E\n\t.word 0x3C110001\n\t.word 0x3631F7A0\n\t.word 0x24040210\n\t.word 0x3C10801B\n\t.word 0x8E05289C\n\t.word 0x24060001\n\t.word 0x0C06524C\n\t.word 0x00B12821\n\t.word 0x24040211\n\t.word 0x8E05289C\n\t.word 0x24060001\n\t.word 0x0C06524C\n\t.word 0x00B12821\n\t.word 0x24040212\n\t.word 0x8E05289C\n\t.word 0x24060010\n\t.word 0x0C06524C\n\t.word 0x00B12821\n\t.word 0x24040213\n\t.word 0x8E05289C\n\t.word 0x24060001\n\t.word 0x0C06524C\n\t.word 0x00B12821\n\t.word 0x24040214\n\t.word 0x8E05289C\n\t.word 0x08065A02\n\t.word 0x24060003\n\t.L8019678C:\n\t.word 0x1462000D\n\t.word 0x24020096\n\t.word 0x3C110001\n\t.word 0x3631F7A0\n\t.word 0x24040215\n\t.word 0x3C10801B\n\t.word 0x8E05289C\n\t.word 0x24060004\n\t.word 0x0C06524C\n\t.word 0x00B12821\n\t.word 0x24040216\n\t.word 0x8E05289C\n\t.word 0x08065A02\n\t.word 0x24060002\n\t.L801967C4:\n\t.word 0x14620014\n\t.word 0x240200C2\n\t.word 0x0C065285\n\t.word 0x00000000\n\t.word 0x14400154\n\t.word 0x00001021\n\t.word 0x3C110001\n\t.word 0x3631F7A0\n\t.word 0x24040217\n\t.word 0x3C10801B\n\t.word 0x8E05289C\n\t.word 0x24060001\n\t.word 0x0C06524C\n\t.word 0x00B12821\n\t.word 0x24040218\n\t.word 0x8E05289C\n\t.word 0x00003021\n\t.L80196808:\n\t.word 0x0C06524C\n\t.word 0x00B12821\n\t.word 0x08065A0C\n\t.word 0x00000000\n\t.L80196818:\n\t.word 0x14620005\n\t.word 0x00000000\n\t.word 0x0C065285\n\t.word 0x00000000\n\t.word 0x1440013F\n\t.word 0x00001021\n\t.L80196830:\n\t.word 0x0C06525A\n\t.word 0x00000000\n\t.word 0x86E3000C\n\t.word 0x24020065\n\t.word 0x14620007\n\t.word 0x240200A1\n\t.word 0x0C065285\n\t.word 0x00000000\n\t.word 0x14400135\n\t.word 0x00001021\n\t.word 0x08065A1A\n\t.word 0x24040080\n\t.L80196860:\n\t.word 0x14620004\n\t.word 0x24040080\n\t.L80196868:\n\t.word 0x24050001\n\t.word 0x0C031280\n\t.word 0x2406007F\n\t.L80196874:\n\t.word 0x86E3000C\n\t.word 0x00000000\n\t.word 0x14600004\n\t.word 0x24020065\n\t.word 0x3C04801B\n\t.word 0x08065A2C\n\t.word 0x24842248\n\t.L80196890:\n\t.word 0x14620004\n\t.word 0x240200C3\n\t.word 0x3C04801B\n\t.word 0x08065A2C\n\t.word 0x2484239C\n\t.L801968A4:\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x248425C4\n\t.L801968B0:\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801968BC:\n\t.word 0x86E3000C\n\t.word 0x96E4000C\n\t.word 0x14600015\n\t.word 0x24020064\n\t.word 0x3C02800F\n\t.word 0x3C038010\n\t.word 0xA44002A0\n\t.word 0x24020120\n\t.word 0x3C05800E\n\t.word 0xA4A03D78\n\t.word 0x24A53D78\n\t.word 0x3C04800E\n\t.word 0xA462A500\n\t.word 0x3C02801B\n\t.word 0xA4A00002\n\t.word 0xA4803D70\n\t.word 0x24843D70\n\t.word 0x94422888\n\t.word 0x2403FC18\n\t.word 0xA4830002\n\t.word 0xA4A20004\n\t.word 0x244207D0\n\t.word 0x08065B13\n\t.word 0xA4820004\n\t.L8019691C:\n\t.word 0x14620012\n\t.word 0x2482FF9B\n\t.word 0x3C05800E\n\t.word 0x2402FE57\n\t.word 0xA4A23D78\n\t.word 0x24A53D78\n\t.word 0x2402FCDD\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x24020A91\n\t.word 0xA4823D70\n\t.word 0x3C02801B\n\t.word 0x24843D70\n\t.word 0x94432888\n\t.word 0x2402FC32\n\t.word 0xA4820002\n\t.word 0x2462FF89\n\t.word 0x08065ACE\n\t.word 0x2463002B\n\t.L80196968:\n\t.word 0x2C420031\n\t.word 0x1040005F\n\t.word 0x24040008\n\t.word 0x27B40058\n\t.word 0x0C064A01\n\t.word 0x02802821\n\t.word 0x3C11800E\n\t.word 0x3C13800E\n\t.word 0x26303D70\n\t.word 0x96233D70\n\t.word 0x96623D78\n\t.word 0x26723D78\n\t.word 0x00623023\n\t.word 0xA6263D70\n\t.word 0x96040002\n\t.word 0x96420002\n\t.word 0x96050004\n\t.word 0x96430004\n\t.word 0x00822023\n\t.word 0x00A32823\n\t.word 0xA6040002\n\t.word 0xA6050004\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x28420079\n\t.word 0x14400035\n\t.word 0x00061400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x00003012\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x00001812\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x00C32021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x86E3000C\n\t.word 0x86243D70\n\t.word 0x2463FF87\n\t.word 0x00031840\n\t.word 0x00830018\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0082001A\n\t.word 0x00002812\n\t.word 0x86040002\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0082001A\n\t.word 0x00003012\n\t.word 0x86040004\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x00001012\n\t.word 0x96430004\n\t.word 0x96243D70\n\t.word 0x2463000A\n\t.word 0xA6430004\n\t.word 0x00852023\n\t.word 0xA6243D70\n\t.word 0x96030002\n\t.word 0x96040004\n\t.word 0x00661823\n\t.word 0xA6030002\n\t.word 0x00822023\n\t.word 0xA6040004\n\t.L80196AA4:\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x96223D70\n\t.word 0x96633D78\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6223D70\n\t.word 0x96020002\n\t.word 0x96440002\n\t.word 0x96030004\n\t.word 0x96450004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020002\n\t.word 0x08065B13\n\t.word 0xA6030004\n\t.L80196AEC:\n\t.word 0x24020096\n\t.word 0x14620014\n\t.word 0x286200C2\n\t.word 0x3C05800E\n\t.word 0x2402002E\n\t.word 0xA4A23D78\n\t.word 0x24A53D78\n\t.word 0x2402FC15\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x24020112\n\t.word 0xA4823D70\n\t.word 0x3C02801B\n\t.word 0x24843D70\n\t.word 0x94432888\n\t.word 0x2402FCB5\n\t.word 0xA4820002\n\t.word 0x2462FF49\n\t.word 0x2463FD03\n\t.L80196B38:\n\t.word 0xA4A20004\n\t.word 0x08065B13\n\t.word 0xA4830004\n\t.L80196B44:\n\t.word 0x14400041\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x2472FF3E\n\t.word 0x00121AC0\n\t.word 0x00620018\n\t.word 0x00004810\n\t.word 0x01231021\n\t.word 0x00021143\n\t.word 0x00031FC3\n\t.word 0x16400004\n\t.word 0x00438823\n\t.word 0x3C03800E\n\t.word 0x2402FEA4\n\t.word 0xA4623D72\n\t.L80196B80:\n\t.word 0x26240080\n\t.word 0x24023000\n\t.word 0x3C10800E\n\t.word 0xA6E200B4\n\t.word 0xA6E200AC\n\t.word 0xA6E200A4\n\t.word 0xA6003D78\n\t.word 0x0C00FB59\n\t.word 0x26103D78\n\t.word 0x00112043\n\t.word 0x00021083\n\t.word 0x2403FBB4\n\t.word 0x00621823\n\t.word 0x3C02801B\n\t.word 0x94422888\n\t.word 0x3C11800E\n\t.word 0xA6030002\n\t.word 0xA6203D70\n\t.word 0x26313D70\n\t.word 0x2442EC67\n\t.word 0x0C00FB8D\n\t.word 0xA6020004\n\t.word 0x3C03AC76\n\t.word 0x34639185\n\t.word 0x00430018\n\t.word 0x3C04801B\n\t.word 0x00121880\n\t.word 0x94842880\n\t.word 0x24631398\n\t.word 0x00832023\n\t.word 0x96230002\n\t.word 0xA6240004\n\t.word 0x00004810\n\t.word 0x01222021\n\t.word 0x000421C3\n\t.word 0x000217C3\n\t.word 0x00822023\n\t.word 0x00641823\n\t.word 0xA6230002\n\t.word 0x86E3000C\n\t.word 0x240200EB\n\t.word 0x1462000B\n\t.word 0x240200F5\n\t.word 0x3C030001\n\t.word 0x3463F7A0\n\t.word 0x3C02801B\n\t.word 0x8C44289C\n\t.word 0x3C05801B\n\t.word 0x24A52898\n\t.word 0x0C02CBFE\n\t.word 0x00832021\n\t.L80196C4C:\n\t.word 0x86E3000C\n\t.word 0x240200F5\n\t.L80196C54:\n\t.word 0x1462000C\n\t.word 0x240200FB\n\t.word 0x3C02801B\n\t.word 0x8C422820\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.word 0x08065B27\n\t.word 0x00000000\n\t.L80196C88:\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8EE40010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L80196C9C:\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x284200FF\n\t.word 0x1440001B\n\t.word 0x00001021\n\t.word 0x86E2000E\n\t.word 0x00000000\n\t.word 0x18400014\n\t.word 0x00004021\n\t.word 0x02E03821\n\t.L80196CD4:\n\t.word 0x8CE30014\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042F7FF\n\t.word 0xA4620000\n\t.word 0x8CE20014\n\t.word 0x25080001\n\t.word 0x88E3003F\n\t.word 0x98E3003C\n\t.word 0x00000000\n\t.word 0xA843002B\n\t.word 0xB8430028\n\t.word 0x86E2000E\n\t.word 0x00000000\n\t.word 0x0102102A\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.L80196D1C:\n\t.word 0x3C02801B\n\t.word 0xAC402890\n\t.word 0x24020002\n\t.L80196D28:\n\t.word 0x8FBF009C\n\t.word 0x8FBE0098\n\t.word 0x8FB70094\n\t.word 0x8FB60090\n\t.word 0x8FB5008C\n\t.word 0x8FB40088\n\t.word 0x8FB30084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD00A0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11AC */

__asm__(".globl func_80196D5C\nfunc_80196D5C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C42289C\n\t.word 0x3C03801B\n\t.word 0xAE400010\n\t.word 0x08065B70\n\t.word 0x24423758\n\t.L80196DA0:\n\t.word 0x3C040001\n\t.word 0x34841758\n\t.word 0x24020001\n\t.word 0xAE420010\n\t.word 0x3C02801B\n\t.word 0x8C42289C\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.L80196DC0:\n\t.word 0xAC62287C\n\t.word 0x8643000C\n\t.word 0x3C02801B\n\t.word 0xAC402890\n\t.word 0x24020002\n\t.word 0x14620068\n\t.word 0x3C028019\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x14400064\n\t.word 0x00000000\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x14400064\n\t.word 0x3C04800F\n\t.word 0x3C10801B\n\t.word 0x26102848\n\t.word 0x02002021\n\t.word 0x24060878\n\t.word 0x24020001\n\t.word 0xA242000F\n\t.word 0x3C02801B\n\t.word 0x8C45289C\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A55BB0\n\t.word 0x00408821\n\t.word 0x2624000C\n\t.word 0x00002821\n\t.word 0x0C0649D9\n\t.word 0x2406021B\n\t.word 0x3C04801B\n\t.word 0x24842708\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x26300064\n\t.word 0x02002021\n\t.word 0x26250100\n\t.word 0x3C068019\n\t.word 0x24C67588\n\t.word 0xAE220010\n\t.word 0x3C02801B\n\t.word 0x8C432888\n\t.word 0x24022000\n\t.word 0xA62200B4\n\t.word 0xA62200AC\n\t.word 0xA62200A4\n\t.word 0xA62000B2\n\t.word 0xA62000B0\n\t.word 0xA62000AE\n\t.word 0xA62000AA\n\t.word 0xA62000A8\n\t.word 0xA62000A6\n\t.word 0xAE2000BC\n\t.word 0xAE2000B8\n\t.word 0x0C064EDA\n\t.word 0xAE2300C0\n\t.word 0x02002021\n\t.word 0x0C064EF9\n\t.word 0x00002821\n\t.word 0x3C03801B\n\t.word 0x8C622820\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00004021\n\t.word 0x10400020\n\t.word 0xA622000E\n\t.word 0x00605821\n\t.word 0x3C02800F\n\t.word 0x244AF2D0\n\t.word 0x01004821\n\t.word 0x02203821\n\t.L80196EF8:\n\t.word 0x8D622820\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x25080001\n\t.word 0x01221021\n\t.word 0x90430000\n\t.word 0x25290018\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x004A1021\n\t.word 0xACE20014\n\t.word 0x8843002B\n\t.word 0x98430028\n\t.word 0x00000000\n\t.word 0xA8E3003F\n\t.word 0xB8E3003C\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x0102102A\n\t.word 0x1440FFE7\n\t.word 0x24E70004\n\t.L80196F60:\n\t.word 0x3C040001\n\t.word 0x3C02801B\n\t.word 0x8C42289C\n\t.word 0x3484F758\n\t.word 0x0C0651F3\n\t.word 0x00442021\n\t.L80196F78:\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x3C04800F\n\t.L80196F88:\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x0C064A64\n\t.word 0x24A528A0\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24842848\n\t.word 0x3C04801B\n\t.word 0x24842838\n\t.word 0x0C02CADA\n\t.word 0x0040A021\n\t.word 0x3C04801B\n\t.word 0x24842828\n\t.word 0x0C02CADA\n\t.word 0x00409821\n\t.L80196FC4:\n\t.word 0x3C02801B\n\t.word 0x8C442890\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x3C028019\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x16800008\n\t.word 0x00000000\n\t.word 0x16600006\n\t.word 0x3C02801B\n\t.word 0x90422898\n\t.word 0x00000000\n\t.word 0x0002102B\n\t.word 0x08065C0B\n\t.word 0x00021040\n\t.L8019701C:\n\t.word 0x9643000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA643000C\n\t.L8019702C:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F4 */

__asm__(".globl func_80197050\nfunc_80197050:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x240402C0\n\t.word 0xAFB3001C\n\t.word 0x26530008\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x02604821\n\t.word 0x00405021\n\t.word 0x01403021\n\t.word 0x24081000\n\t.word 0x8E420000\n\t.word 0x24070057\n\t.word 0x02421021\n\t.word 0x24590020\n\t.word 0x8C58001C\n\t.L8019709C:\n\t.word 0xA5280006\n\t.word 0x2508FFD1\n\t.word 0x89220003\n\t.word 0x99220000\n\t.word 0x89230007\n\t.word 0x99230004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x25290008\n\t.word 0x24E7FFFF\n\t.word 0x14E0FFF3\n\t.word 0x24C60008\n\t.word 0x8E520004\n\t.word 0x24080057\n\t.word 0x0112102A\n\t.word 0x104000B7\n\t.word 0x266902B8\n\t.word 0x254B02B8\n\t.L801970EC:\n\t.word 0x3C077FFF\n\t.word 0x34E7FFFF\n\t.word 0x89220003\n\t.word 0x99220000\n\t.word 0x89230007\n\t.word 0x99230004\n\t.word 0xA94202BB\n\t.word 0xB94202B8\n\t.word 0xA94302BF\n\t.word 0xB94302BC\n\t.word 0x03002021\n\t.word 0x2723000A\n\t.L8019711C:\n\t.word 0x9462FFFA\n\t.word 0x00000000\n\t.word 0x10480010\n\t.word 0x2C420057\n\t.word 0x9462FFFC\n\t.word 0x00000000\n\t.word 0x10480009\n\t.word 0x00000000\n\t.word 0x9462FFFE\n\t.word 0x00000000\n\t.word 0x10480005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x14480091\n\t.word 0x00000000\n\t.L8019715C:\n\t.word 0x9462FFFA\n\t.word 0x00000000\n\t.word 0x2C420057\n\t.L80197168:\n\t.word 0x10400020\n\t.word 0x00000000\n\t.word 0x9462FFFA\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x01423021\n\t.word 0x84CC0000\n\t.word 0x856D0000\n\t.word 0x84CE0002\n\t.word 0x856F0002\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x84CC0004\n\t.word 0x856D0004\n\t.word 0x01CF7022\n\t.word 0x488E5000\n\t.word 0x018D6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4810C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x020C8020\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x020C8020\n\t.word 0x0207102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x02003821\n\t.word 0x00C08821\n\t.L801971EC:\n\t.word 0x9462FFFC\n\t.word 0x00000000\n\t.word 0x2C420057\n\t.word 0x10400020\n\t.word 0x00000000\n\t.word 0x9462FFFC\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x01423021\n\t.word 0x84CC0000\n\t.word 0x856D0000\n\t.word 0x84CE0002\n\t.word 0x856F0002\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x84CC0004\n\t.word 0x856D0004\n\t.word 0x01CF7022\n\t.word 0x488E5000\n\t.word 0x018D6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4810C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x020C8020\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x020C8020\n\t.word 0x0207102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x02003821\n\t.word 0x00C08821\n\t.L8019727C:\n\t.word 0x9462FFFE\n\t.word 0x00000000\n\t.word 0x2C420057\n\t.word 0x10400020\n\t.word 0x00000000\n\t.word 0x9462FFFE\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x01423021\n\t.word 0x84CC0000\n\t.word 0x856D0000\n\t.word 0x84CE0002\n\t.word 0x856F0002\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x84CC0004\n\t.word 0x856D0004\n\t.word 0x01CF7022\n\t.word 0x488E5000\n\t.word 0x018D6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4810C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x020C8020\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x020C8020\n\t.word 0x0207102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x02003821\n\t.word 0x00C08821\n\t.L8019730C:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x2C420057\n\t.word 0x10400020\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x01423021\n\t.word 0x84CC0000\n\t.word 0x856D0000\n\t.word 0x84CE0002\n\t.word 0x856F0002\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x84CC0004\n\t.word 0x856D0004\n\t.word 0x01CF7022\n\t.word 0x488E5000\n\t.word 0x018D6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4810C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x020C8020\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x020C8020\n\t.word 0x0207102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x02003821\n\t.word 0x00C08821\n\t.L8019739C:\n\t.word 0x2484FFFF\n\t.word 0x1480FF5E\n\t.word 0x24630024\n\t.word 0x96220006\n\t.word 0x25080001\n\t.word 0xA5220006\n\t.word 0x0112102A\n\t.word 0x1440FF4C\n\t.word 0x25290008\n\t.L801973C0:\n\t.word 0x2508FFFF\n\t.L801973C4:\n\t.word 0x1500FFFF\n\t.word 0x2508FFFF\n\t.word 0x0C02CDAE\n\t.word 0x240402C0\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_801973F4\nfunc_801973F4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x0C011F3D\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x261075E4\n\t.word 0x02002021\n\t.word 0x3C03801B\n\t.word 0x0C02EC21\n\t.word 0xAC62288C\n\t.word 0x3C11801B\n\t.word 0x26312858\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A52868\n\t.word 0x24060014\n\t.word 0x3C02801B\n\t.word 0xAC50289C\n\t.word 0x3C10801B\n\t.word 0xAE122820\n\t.word 0x92430000\n\t.word 0x3C07801B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2472F2D0\n\t.word 0x00521021\n\t.word 0xACE22824\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A56D5C\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C0649D9\n\t.word 0x24060002\n\t.word 0x3C04801B\n\t.word 0x0C065C14\n\t.word 0x24842C14\n\t.word 0x3C04801B\n\t.word 0x0C065C14\n\t.word 0x24844CF4\n\t.word 0x3C04801B\n\t.word 0x0C065C14\n\t.word 0x24845ED8\n\t.word 0x8E032820\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00002021\n\t.word 0x90460010\n\t.word 0x3C02801B\n\t.word 0x10C00016\n\t.word 0xAC402880\n\t.word 0x00403821\n\t.word 0x8C620004\n\t.word 0x02404021\n\t.word 0x8C450008\n\t.L801974F8:\n\t.word 0x00000000\n\t.word 0x90A30000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x84430020\n\t.word 0x8CE22880\n\t.word 0x24840001\n\t.word 0x00431021\n\t.word 0xACE22880\n\t.word 0x0086102A\n\t.word 0x1440FFF0\n\t.word 0x24A50018\n\t.L8019753C:\n\t.word 0x3C04801B\n\t.word 0x8C832880\n\t.word 0x00000000\n\t.word 0x0066001A\n\t.word 0x00001812\n\t.word 0x3C02801B\n\t.word 0x24422858\n\t.word 0xAC832880\n\t.word 0x3C04801B\n\t.word 0x24630E6A\n\t.word 0xAC832888\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */
