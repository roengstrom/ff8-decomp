/**
 * @file effect_069.c
 * @brief Griever Summon
 */
#include "common.h"
#include "effect/lib/emit34.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A7000();                                  /* extern */

void func_801A0000(void) {
    func_801A7000();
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


typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0x11];
    /* 0x1C */ u32 flags;
    /* 0x20 */ u8 pad020[0x14];
    /* 0x34 */ s32 *cursor;
} func_801A2890_Build;

#define UVB_SetFarColor(r0, r1, r2) __asm__ volatile ( \
    "sll    $t4, %0, 4;"                              \
    "sll    $t5, %1, 4;"                              \
    "sll    $t6, %2, 4;"                              \
    "ctc2   $t4, $21;"                                \
    "ctc2   $t5, $22;"                                \
    "ctc2   $t6, $23"                                 \
    :                                                 \
    : "r"(r0), "r"(r1), "r"(r2)                       \
    : "$12", "$13", "$14")

s32 func_801A2538(func_801A2890_Build *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(arg0->flags & 0x2000)) {
        arg0->verts = (u32 *)((u8 *)arg0->stream + 8);
    }
    v1 = (s32 *)((u8 *)arg0->stream + *(s32 *)arg0->stream);
    arg0->cursor = v1;
    UVB_SetFarColor(arg0->r, arg0->g, arg0->b);

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A0020(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A0310(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A0658(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A0BE0(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A1208(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A1534(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A18E0(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A1EA8(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }
    return arg3;
}
#undef UVB_SetFarColor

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

void func_801A2990(Fam1Src *arg0, Fam1Dst *arg1) {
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

typedef struct {
    /* 0x0 */ u8 pad[4];
    /* 0x4 */ s32 count;
} GpfBlendHead;

void func_801A2AB4(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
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

__asm__(".globl func_801A2BB8\nfunc_801A2BB8:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400113\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x1040010A\n\t.word 0x00000000\n\t.L801A2C10:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068B26\n\t.word 0x00000000\n\t.L801A2C5C:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068B29\n\t.word 0x00A20018\n\t.L801A2C80:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A2C90:\n\t.word 0x08068B2D\n\t.word 0x2484000C\n\t.L801A2C98:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2CA4:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2CB4:\n\t.word 0x08068B38\n\t.word 0xAE040004\n\t.L801A2CBC:\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C068AAD\n\t.word 0x00000000\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A2CE0:\n\t.word 0x26240010\n\t.word 0x0C068A40\n\t.word 0x27A50018\n\t.word 0x96230008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9624000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9625000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040003B\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C08801B\n\t.word 0x2508E684\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04801B\n\t.word 0x2484E684\n\t.word 0x27A50018\n\t.word 0x8FA2002C\n\t.word 0x8FA30040\n\t.word 0x8FA60044\n\t.word 0x8FA70048\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00461021\n\t.word 0x00671821\n\t.word 0xAFA20030\n\t.word 0x08068BA6\n\t.word 0xAFA30034\n\t.L801A2E0C:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xA7A20038\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xA7A2003A\n\t.word 0x96420004\n\t.word 0x250802C8\n\t.word 0x00A21021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.L801A2E98:\n\t.word 0x0C0100DD\n\t.word 0x00000000\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E220018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A2EFC:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2F24:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A2F68:\n\t.word 0x8642000C\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.word 0xAE020018\n\t.word 0x86230002\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x24020031\n\t.word 0x10620009\n\t.word 0x00000000\n\t.word 0x28620032\n\t.word 0x14400018\n\t.word 0x02002021\n\t.word 0x24020032\n\t.word 0x10620006\n\t.word 0x24060002\n\t.word 0x08068C01\n\t.word 0x00000000\n\t.L801A2FB8:\n\t.word 0x9642000E\n\t.word 0x08068BF2\n\t.word 0x00021040\n\t.L801A2FC4:\n\t.word 0x9642000E\n\t.L801A2FC8:\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0xA6020022\n\t.word 0x24030100\n\t.word 0x24020080\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA603002A\n\t.word 0xA6030028\n\t.word 0xA600002C\n\t.word 0xA602002E\n\t.word 0xA6020032\n\t.word 0xA6030030\n\t.word 0x02002021\n\t.L801A3000:\n\t.word 0x24060002\n\t.L801A3004:\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8E07DD40\n\t.word 0x8C45A5E8\n\t.word 0x8C82001C\n\t.word 0x24A50044\n\t.word 0x34420030\n\t.word 0x0C06894E\n\t.word 0xAC82001C\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02DD40\n\t.L801A3034:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

typedef struct { s32 unk000; s32 partsOffset; } EffectPoseModel;
typedef struct { s32 unk000; s32 flags; } EffectPosePart;
typedef struct { s32 count; s32 unk004; s32 offsets[1]; } EffectPoseParts;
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

void func_801A3050(EffectPoseModel *model, s32 *out, s32 size) {
    EffectPoseParts *parts;
    EffectPosePart *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_801A2764(out, 0, size >> 2);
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

void func_801A31D0(s32 key, s32 *table, s16 *out) {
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

void func_801A3238(s32 key, s32 *table, s32 *out) {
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

s32 *func_801A32A0(s32 flags, u8 *base, s32 **cursorPtr, s32 *slot, s32 key, s16 *out) {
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
        func_801A3238(key, (s32 *)(base + *cursor++), slot);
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
        func_801A3238(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    } else if (flags & EFFECT_POSE_ACC0) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_ACC0) {
        func_801A3238(key, (s32 *)(base + *cursor++), slot);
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
extern s32 *func_801A32A0(s32, u8 *, s32 **, s32 *, s32, s16 *);

s32 func_801A3490(s32 *pose, func_801A068C_EffectPartFn fn, func_801A068C_Req *req) {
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
        slot = func_801A32A0(flags, entry, &cursor, slot, pose[1],
                                     part.pos);
        slot = func_801A32A0(flags >> 3, entry, &cursor, slot, pose[1],
                                     part.rot);
        slot = func_801A32A0(flags >> 6, entry, &cursor, slot, pose[1],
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
            func_801A31D0(pose[1], (s32 *)(entry + *cursor++),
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
            func_801A31D0(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        } else if (flags & EFFECT_POSE_ACC3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_ACC3) {
            func_801A31D0(pose[1], (s32 *)(entry + *cursor++),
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

__asm__(".globl func_801A3A4C\nfunc_801A3A4C:\n\t.word 0x27BDFFF8\n\t.word 0x00803821\n\t.word 0x3403FFFF\n\t.word 0xAFB00000\n\t.word 0x94E20008\n\t.word 0x8CEB0000\n\t.word 0x8CEC0004\n\t.word 0x2442FFFF\n\t.word 0xA4E20008\n\t.word 0x3042FFFF\n\t.word 0x10430099\n\t.word 0x00A05021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0EFF00\n\t.word 0x25690006\n\t.word 0x25480016\n\t.L801A3A90:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3001F\n\t.word 0xB8E3001C\n\t.word 0xA8E40023\n\t.word 0xB8E40020\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30027\n\t.word 0xB8E30024\n\t.word 0xA8E4002B\n\t.word 0xB8E40028\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3002F\n\t.word 0xB8E3002C\n\t.word 0xA8E40033\n\t.word 0xB8E40030\n\t.word 0x90E50022\n\t.word 0x90E3002A\n\t.word 0x90E40032\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x1040005D\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x1440005A\n\t.word 0x00000000\n\t.word 0x90E20023\n\t.word 0x90E4002B\n\t.word 0x90E30033\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x24020001\n\t.word 0x14620052\n\t.word 0x00000000\n\t.word 0x8CEF001C\n\t.word 0x8CF00024\n\t.word 0x8CF8002C\n\t.word 0x488F6000\n\t.word 0x48987000\n\t.word 0x48906800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x24E2003C\n\t.word 0xE8580000\n\t.word 0x8CE2003C\n\t.word 0x00000000\n\t.word 0x04400043\n\t.word 0x00000000\n\t.word 0x94F90020\n\t.word 0x94EF0028\n\t.word 0x94F00030\n\t.word 0x48998800\n\t.word 0x488F9000\n\t.word 0x48909800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0x3C042400\n\t.word 0xAD420000\n\t.word 0x95220008\n\t.word 0x8CE30014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD03FFEE\n\t.word 0x8CE2001C\n\t.word 0x00000000\n\t.word 0xAD02FFF2\n\t.word 0x8CE20024\n\t.word 0x00000000\n\t.word 0xAD02FFFA\n\t.word 0x8CE2002C\n\t.word 0x00000000\n\t.word 0xAD020002\n\t.word 0x8D220002\n\t.word 0x00000000\n\t.word 0xAD02FFF6\n\t.word 0x8D220006\n\t.word 0x00000000\n\t.word 0xAD02FFFE\n\t.word 0x95020000\n\t.word 0x95230000\n\t.word 0x3042FDFF\n\t.word 0xA5020000\n\t.word 0x24E20044\n\t.word 0xA5030006\n\t.word 0xE8470000\n\t.word 0x8CE20044\n\t.word 0x8CE30058\n\t.word 0x25080020\n\t.word 0x00621007\n\t.word 0x8CE30054\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D430000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8CE30044\n\t.word 0x8CE20058\n\t.word 0x014D2024\n\t.word 0x00431807\n\t.word 0x8CE20054\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x254A0020\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3CBC:\n\t.word 0x25290010\n\t.word 0x94E30008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA4E30008\n\t.word 0x3063FFFF\n\t.word 0x1462FF6E\n\t.word 0x256B0010\n\t.L801A3CDC:\n\t.word 0x94E2000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA4E2000A\n\t.word 0x3042FFFF\n\t.word 0x104300B5\n\t.word 0x01401021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0EFF00\n\t.word 0x25690012\n\t.word 0x25480016\n\t.L801A3D0C:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3001F\n\t.word 0xB8E3001C\n\t.word 0xA8E40023\n\t.word 0xB8E40020\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30027\n\t.word 0xB8E30024\n\t.word 0xA8E4002B\n\t.word 0xB8E40028\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3002F\n\t.word 0xB8E3002C\n\t.word 0xA8E40033\n\t.word 0xB8E40030\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30037\n\t.word 0xB8E30034\n\t.word 0xA8E4003B\n\t.word 0xB8E40038\n\t.word 0x90E60022\n\t.word 0x90E5002A\n\t.word 0x90E30032\n\t.word 0x90E4003A\n\t.word 0x00C51025\n\t.word 0x00621025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x10400069\n\t.word 0x00C51024\n\t.word 0x00621024\n\t.word 0x00821024\n\t.word 0x14400065\n\t.word 0x00000000\n\t.word 0x90E40023\n\t.word 0x90E2002B\n\t.word 0x00000000\n\t.word 0x00822025\n\t.word 0x90E20033\n\t.word 0x90E3003B\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x24020001\n\t.word 0x1462005A\n\t.word 0x00000000\n\t.word 0x8CF8001C\n\t.word 0x8CF90024\n\t.word 0x8CEF002C\n\t.word 0x48986000\n\t.word 0x488F7000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x24E2003C\n\t.word 0xE8580000\n\t.word 0x8CE2003C\n\t.word 0x00000000\n\t.word 0x0440004B\n\t.word 0x00000000\n\t.word 0x94F00020\n\t.word 0x94F80028\n\t.word 0x94F90030\n\t.word 0x94EF0038\n\t.word 0x48908000\n\t.word 0x48988800\n\t.word 0x48999000\n\t.word 0x488F9800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0x3C042C00\n\t.word 0xAD420000\n\t.word 0x9522FFFC\n\t.word 0x8CE30014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD03FFEE\n\t.word 0x8CE2001C\n\t.word 0x00000000\n\t.word 0xAD02FFF2\n\t.word 0x8CE20024\n\t.word 0x00000000\n\t.word 0xAD02FFFA\n\t.word 0x8CE2002C\n\t.word 0x00000000\n\t.word 0xAD020002\n\t.word 0x8CE20034\n\t.word 0x00000000\n\t.word 0xAD02000A\n\t.word 0x8D22FFF6\n\t.word 0x00000000\n\t.word 0xAD02FFF6\n\t.word 0x8D22FFFA\n\t.word 0x00000000\n\t.word 0xAD02FFFE\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0xA5020006\n\t.word 0x95020000\n\t.word 0x95230000\n\t.word 0x3042FDFF\n\t.word 0xA5020000\n\t.word 0x24E20044\n\t.word 0xA503000E\n\t.word 0xE8470000\n\t.word 0x8CE20044\n\t.word 0x8CE30058\n\t.word 0x25080028\n\t.word 0x00621007\n\t.word 0x8CE30054\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D430000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8CE30044\n\t.word 0x8CE20058\n\t.word 0x014D2024\n\t.word 0x00431807\n\t.word 0x8CE20054\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x254A0028\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3FA4:\n\t.word 0x25290014\n\t.word 0x94E3000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA4E3000A\n\t.word 0x3063FFFF\n\t.word 0x1462FF53\n\t.word 0x256B0014\n\t.word 0x01401021\n\t.L801A3FC8:\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58C */

__asm__(".globl func_801A3FD8\nfunc_801A3FD8:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB50024\n\t.word 0x00C0A821\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8FD30004\n\t.word 0x8FC20000\n\t.word 0x8E770000\n\t.word 0x26730004\n\t.word 0x1AE0004A\n\t.word 0x24560010\n\t.L801A402C:\n\t.word 0x8FC20004\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE220050\n\t.word 0x24020001\n\t.word 0x8E230018\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x1060003B\n\t.word 0x26730004\n\t.word 0x8E220050\n\t.word 0x8E230004\n\t.word 0x00008021\n\t.word 0xAE23005C\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0x1A400021\n\t.word 0xAE220050\n\t.L801A4078:\n\t.word 0x8E220050\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAE220050\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0C069062\n\t.word 0x02202021\n\t.word 0x26100001\n\t.word 0x0212102A\n\t.word 0x1440FFE1\n\t.word 0x00000000\n\t.L801A40F8:\n\t.word 0x02202021\n\t.word 0x8E230050\n\t.word 0x2402FFFC\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAE230050\n\t.word 0x94650000\n\t.word 0x24620002\n\t.word 0xAE220050\n\t.word 0x2442000A\n\t.word 0xA6250008\n\t.word 0x94630002\n\t.word 0x02A02821\n\t.word 0xAE220050\n\t.word 0xAE220000\n\t.word 0x0C068E93\n\t.word 0xA623000A\n\t.word 0x0040A821\n\t.L801A4140:\n\t.word 0x26940001\n\t.word 0x0297102A\n\t.word 0x1440FFB8\n\t.word 0x00000000\n\t.L801A4150:\n\t.word 0x02A01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_801A4188\nfunc_801A4188:\n\t.word 0x00803021\n\t.word 0x8CCA0050\n\t.word 0x8CC8005C\n\t.word 0x85430000\n\t.word 0x254A0002\n\t.word 0x10600018\n\t.word 0x2467FFFF\n\t.word 0x2402FFFF\n\t.L801A41A8:\n\t.word 0x954C0000\n\t.word 0x954D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x954D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x254A0006\n\t.word 0x25080008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50CFFF8\n\t.word 0xA50DFFFA\n\t.word 0xA50EFFFC\n\t.word 0x24E7FFFF\n\t.word 0x14E2FFEB\n\t.word 0x00000000\n\t.L801A4200:\n\t.word 0x3C05800F\n\t.word 0x24A502C8\n\t.word 0x8CAC0000\n\t.word 0x8CAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CAC0008\n\t.word 0x8CAD000C\n\t.word 0x8CAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C05800F\n\t.word 0x24A502C8\n\t.word 0x8CAC0014\n\t.word 0x8CAD0018\n\t.word 0x48CC2800\n\t.word 0x8CAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8CC8005C\n\t.word 0x1060004C\n\t.word 0x2467FFFF\n\t.word 0x25090006\n\t.L801A4260:\n\t.word 0xC9000000\n\t.word 0xC9010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8523FFFC\n\t.word 0x8CC2004C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400002\n\t.word 0x24040002\n\t.word 0x24040001\n\t.L801A4290:\n\t.word 0x24C2001C\n\t.word 0xE84E0000\n\t.word 0x24C20020\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20020\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020010\n\t.word 0x080690DD\n\t.word 0xA1220000\n\t.L801A42C4:\n\t.word 0x84C3001C\n\t.word 0x84C2000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0xA0C40023\n\t.word 0x90C20022\n\t.word 0x080690C2\n\t.word 0x34420001\n\t.L801A42E8:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L801A4308:\n\t.word 0xA0C20022\n\t.L801A430C:\n\t.word 0x84C3001E\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x080690D4\n\t.word 0x34420004\n\t.L801A4330:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A4350:\n\t.word 0xA0C20022\n\t.L801A4354:\n\t.word 0x88C2001F\n\t.word 0x98C2001C\n\t.word 0x88C30023\n\t.word 0x98C30020\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.L801A4374:\n\t.word 0x25290008\n\t.word 0x24E7FFFF\n\t.word 0x2402FFFF\n\t.word 0x14E2FFB7\n\t.word 0x25080008\n\t.L801A4388:\n\t.word 0xACCA0050\n\t.word 0x03E00008\n\t.word 0xACC8005C"); /* 0x20C */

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
} func_801A4394_prim;

typedef struct {
    u8 pad0[0x28];
    volatile s32 unk28;
    u8 pad2C[0x50];
    s32 unk7C;
} func_801A4394_arg;

extern void *D_800FA5E8__f694 __asm__("D_800FA5E8");
extern s32 D_800FA5F0;
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800BD1B4(void *, void *);
extern void *func_801A3FD8(s32, void *, s32);
extern void func_800BC420(u8 *);

void func_801A4394(func_801A4394_arg *arg0, s32 arg1, s32 arg2) {
    func_801A4394_prim *prim;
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
    prim->unk54 = (s32)((u8 *)D_800FA5E8__f694 + 0x44);
    D_800FA5F0 = func_801A3FD8(*(s32 *)(sub + 4), prim, D_800FA5F0);
    func_800BC420(sub);
    func_800B36B8(0x60);
}

extern u8 *D_801AE680__d3 __asm__("D_801AE680");
extern s32 rand(void);

void func_801A446C(void) {
    u8 *p1;
    u8 *p2;
    s32 i;
    SVECTOR rot;
    VECTOR scale;

    p1 = D_801AE680__d3;
    for (i = 0x16C; i != 0; i--) {
        *(u16 *)(p1 + 6) = 0;
        p1 += 0x3C;
    }
    p2 = D_801AE680__d3 + 0x5550;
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

__asm__(".globl func_801A4534\nfunc_801A4534:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x3C028010\n\t.word 0xAFB10014\n\t.word 0x8C51A5F0\n\t.word 0xAFBF0018\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x00403021\n\t.word 0x240B016B\n\t.word 0x240D0007\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C02801B\n\t.word 0x8C48E680\n\t.word 0x3C0CFF00\n\t.word 0x25050036\n\t.word 0x26270004\n\t.L801A4594:\n\t.word 0x84A2FFD0\n\t.word 0x00000000\n\t.word 0x104000CD\n\t.word 0x02204821\n\t.word 0x95020000\n\t.word 0x94A3FFDE\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x94A2FFCC\n\t.word 0x94A3FFE0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20002\n\t.word 0x94A2FFCE\n\t.word 0x94A3FFE2\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0xC8C00000\n\t.word 0xC8C10004\n\t.word 0x95020000\n\t.word 0x94A3FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x94A2FFCC\n\t.word 0x94A3FFE6\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20002\n\t.word 0x94A2FFCE\n\t.word 0x94A3FFE8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0xC8C20000\n\t.word 0xC8C30004\n\t.word 0x95020000\n\t.word 0x94A3FFEA\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x94A2FFCC\n\t.word 0x94A3FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20002\n\t.word 0x94A2FFCE\n\t.word 0x94A3FFEE\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0xC8C40000\n\t.word 0xC8C50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8CA2FFF6\n\t.word 0x00000000\n\t.word 0xACE20008\n\t.word 0x8CA2FFFA\n\t.word 0x26240008\n\t.word 0xACE20010\n\t.word 0x94A2FFFE\n\t.word 0x26230010\n\t.word 0xA4E20018\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x94E20004\n\t.word 0x94E3000C\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A46CC:\n\t.word 0x94E20014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A46E4:\n\t.word 0x94E20006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A46FC:\n\t.word 0x94E2000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A4714:\n\t.word 0x94E20016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840040\n\t.L801A472C:\n\t.word 0x84A3FFD0\n\t.word 0x24020002\n\t.word 0x1462003C\n\t.word 0x00000000\n\t.word 0x95020000\n\t.word 0x94A3FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x94A2FFCC\n\t.word 0x94A3FFF2\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20002\n\t.word 0x94A2FFCE\n\t.word 0x94A3FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0xC8C00000\n\t.word 0xC8C10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xA4E20020\n\t.word 0x26220020\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x94E2001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A47C4:\n\t.word 0x94E2001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A47E0:\n\t.word 0x2402000F\n\t.word 0x1062003B\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x10620038\n\t.word 0x00000000\n\t.word 0xE8C70000\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x18400033\n\t.word 0x3C032CF0\n\t.word 0x3463F0F0\n\t.word 0x24020009\n\t.word 0xA0E2FFFF\n\t.word 0xACE30000\n\t.word 0x24E70028\n\t.word 0x0806921D\n\t.word 0x26310028\n\t.L801A4828:\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x30820007\n\t.word 0x104D0026\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x10620023\n\t.word 0x3C0224F0\n\t.word 0x3442F0F0\n\t.word 0xA0EDFFFF\n\t.word 0xACE20000\n\t.word 0xE8C70000\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x1840001B\n\t.word 0x00000000\n\t.word 0x24E70020\n\t.word 0x26310020\n\t.L801A4874:\n\t.word 0x3C038010\n\t.word 0x94C20000\n\t.word 0x8C64A5E8\n\t.word 0x8D230000\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x006C1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C430000\n\t.word 0x012A2024\n\t.word 0x006C1824\n\t.word 0x00641825\n\t.word 0xAC430000\n\t.L801A48D4:\n\t.word 0x24A5003C\n\t.word 0x256BFFFF\n\t.word 0x2402FFFF\n\t.word 0x1562FF2C\n\t.word 0x2508003C\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.word 0x3C028010\n\t.word 0xAC51A5F0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3DC */

__asm__(".globl func_801A4910\nfunc_801A4910:\n\t.word 0x3C02801B\n\t.word 0x8C46E680\n\t.word 0x2407016C\n\t.word 0x24C5000A\n\t.L801A4920:\n\t.word 0x84A2FFFC\n\t.word 0x00000000\n\t.word 0x10400071\n\t.word 0x00000000\n\t.word 0x94A20004\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4A20004\n\t.word 0x00021400\n\t.word 0x14400004\n\t.word 0x3C02801B\n\t.L801A494C:\n\t.word 0xA4A0FFFC\n\t.word 0x080692BC\n\t.word 0xAC46DD3C\n\t.L801A4958:\n\t.word 0x8CA80006\n\t.word 0x00000000\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x24C20014\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24C3001A\n\t.word 0x946C0000\n\t.word 0x946D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x946D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x8CA2000A\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x84A2000E\n\t.word 0x00000000\n\t.word 0x1040FFD2\n\t.word 0x3C02801B\n\t.L801A4A08:\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0002\n\t.word 0xA46E0004\n\t.word 0x24C20020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24C20026\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x944D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x94C20000\n\t.word 0x94A3FFFE\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x94A2FFF8\n\t.word 0x94A30000\n\t.word 0x94A40002\n\t.word 0x00431021\n\t.word 0x94A3FFFA\n\t.word 0xA4A2FFF8\n\t.word 0x94A20000\n\t.word 0x00641821\n\t.word 0x2442001E\n\t.word 0xA4A20000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842FF9D\n\t.word 0x14400003\n\t.word 0xA4A3FFFA\n\t.word 0x2402FF9C\n\t.word 0xA4A20000\n\t.L801A4AF0:\n\t.word 0x24A5003C\n\t.word 0x24E7FFFF\n\t.word 0x14E0FF89\n\t.word 0x24C6003C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern s32 D_801AE67C;
void func_801A4B08(void) {
    D_801AE67C = ((D_801AE67C << 7) - D_801AE67C - D_801AE67C - D_801AE67C + 14) & 0x7FFF;
}

__asm__(".globl func_801A4B34\nfunc_801A4B34:\n\t.word 0x3C02801B\n\t.word 0x8C44DD3C\n\t.word 0x00000000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x3C02801B\n\t.L801A4B50:\n\t.word 0x3C02801B\n\t.word 0x8C43E680\n\t.word 0x00000000\n\t.word 0x24625514\n\t.word 0x0082102B\n\t.word 0x14400004\n\t.word 0x2482003C\n\t.word 0x3C02801B\n\t.word 0x080692E0\n\t.word 0xAC43DD3C\n\t.L801A4B78:\n\t.word 0x3C03801B\n\t.word 0xAC62DD3C\n\t.L801A4B80:\n\t.word 0x080692EB\n\t.word 0x00801021\n\t.L801A4B88:\n\t.word 0x8C44E680\n\t.word 0x2403016C\n\t.L801A4B90:\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0x1040FFED\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x2484003C\n\t.word 0x00001021\n\t.L801A4BAC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A4BB4\nfunc_801A4BB4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB40020\n\t.word 0x3403FFFF\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0xAFA5003C\n\t.word 0xAFA60040\n\t.word 0x96220008\n\t.word 0x8E350000\n\t.word 0x8E360004\n\t.word 0x2442FFFF\n\t.word 0xA6220008\n\t.word 0x3042FFFF\n\t.word 0x1043012E\n\t.word 0x00E0A021\n\t.word 0x3C1E5555\n\t.word 0x37DE5556\n\t.word 0x3C1700FF\n\t.word 0x36F7FFFF\n\t.word 0x26B20006\n\t.word 0x26930016\n\t.L801A4C28:\n\t.word 0x8E220018\n\t.word 0x2408FFFF\n\t.word 0x8C470000\n\t.word 0x24420004\n\t.word 0x10E8011A\n\t.word 0xAE220018\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x00561021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0xAA240027\n\t.word 0xBA240024\n\t.word 0xAA25002B\n\t.word 0xBA250028\n\t.word 0xAA26002F\n\t.word 0xBA26002C\n\t.word 0x9642FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x00561021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA230033\n\t.word 0xBA230030\n\t.word 0xAA240037\n\t.word 0xBA240034\n\t.word 0xAA25003B\n\t.word 0xBA250038\n\t.word 0xAA26003F\n\t.word 0xBA26003C\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x00561021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA230043\n\t.word 0xBA230040\n\t.word 0xAA240047\n\t.word 0xBA240044\n\t.word 0xAA25004B\n\t.word 0xBA250048\n\t.word 0xAA26004F\n\t.word 0xBA26004C\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x00E2102A\n\t.word 0x1040007D\n\t.word 0x00000000\n\t.word 0x0C0692CD\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x120000D1\n\t.word 0x00000000\n\t.word 0x86260028\n\t.word 0x86220038\n\t.word 0x86230048\n\t.word 0x00C23021\n\t.word 0x00C33021\n\t.word 0x00DE0018\n\t.word 0x000637C3\n\t.word 0x00004810\n\t.word 0x01263023\n\t.word 0xA6060000\n\t.word 0x8625002A\n\t.word 0x8622003A\n\t.word 0x8623004A\n\t.word 0x00A22821\n\t.word 0x00A32821\n\t.word 0x00BE0018\n\t.word 0x00052FC3\n\t.word 0x00005010\n\t.word 0x01452823\n\t.word 0xA6050002\n\t.word 0x8624002C\n\t.word 0x8622003C\n\t.word 0x8623004C\n\t.word 0x00822021\n\t.word 0x00832021\n\t.word 0x009E0018\n\t.word 0x24020001\n\t.word 0x000427C3\n\t.word 0xA6020006\n\t.word 0x00005810\n\t.word 0x01642023\n\t.word 0xA6040004\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6020014\n\t.word 0x9622002A\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA6020016\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA6020018\n\t.word 0x96220038\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA602001A\n\t.word 0x9622003A\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA602001C\n\t.word 0x9622003C\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA602001E\n\t.word 0x96220048\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6020020\n\t.word 0x9622004A\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA6020022\n\t.word 0x9622004C\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0x0C0692C2\n\t.word 0xA6020024\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00621024\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x00431023\n\t.word 0x0C0692C2\n\t.word 0xA6020008\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00621024\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x00431023\n\t.word 0x0C0692C2\n\t.word 0xA602000C\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00621024\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00031823\n\t.word 0x0C0692C2\n\t.word 0xA603000A\n\t.word 0x30420007\n\t.word 0x2442000C\n\t.word 0xA602000E\n\t.word 0x8E420002\n\t.word 0x00000000\n\t.word 0xAE02002C\n\t.word 0x8E420006\n\t.word 0x00000000\n\t.word 0xAE020030\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0xA6020034\n\t.word 0x8E42000A\n\t.word 0x0C0692C2\n\t.word 0xAE020038\n\t.word 0x3042003F\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x8E22001C\n\t.word 0x00031880\n\t.word 0x00431021\n\t.word 0xAE020010\n\t.word 0x8E220018\n\t.word 0x2408FFFF\n\t.word 0x08069429\n\t.word 0xAC48FFFC\n\t.L801A4F40:\n\t.word 0x92250026\n\t.word 0x92230036\n\t.word 0x92240046\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x10400052\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x1440004F\n\t.word 0x00000000\n\t.word 0x8E290020\n\t.word 0x8E2A0030\n\t.word 0x8E2B0040\n\t.word 0x48896000\n\t.word 0x488B7000\n\t.word 0x488A6800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26220060\n\t.word 0xE8580000\n\t.word 0x8E220060\n\t.word 0x00000000\n\t.word 0x04400040\n\t.word 0x00000000\n\t.word 0x96280024\n\t.word 0x96290034\n\t.word 0x962A0044\n\t.word 0x48888800\n\t.word 0x48899000\n\t.word 0x488A9800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0xAE820000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE62FFF2\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0xAE62FFFA\n\t.word 0x8E220040\n\t.word 0x00000000\n\t.word 0xAE620002\n\t.word 0x96420008\n\t.word 0x8E43000A\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00621825\n\t.word 0xAE63FFEE\n\t.word 0x8E420002\n\t.word 0x00000000\n\t.word 0xAE62FFF6\n\t.word 0x8E420006\n\t.word 0x00000000\n\t.word 0xAE62FFFE\n\t.word 0x96620000\n\t.word 0x96430000\n\t.word 0x3042FDFF\n\t.word 0xA6620000\n\t.word 0x26220068\n\t.word 0xA6630006\n\t.word 0xE8470000\n\t.word 0x3C05FF00\n\t.word 0x26730020\n\t.word 0x8E220068\n\t.word 0x8FAB0040\n\t.word 0x8FA8003C\n\t.word 0x8E830000\n\t.word 0x01621007\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00571024\n\t.word 0x00621825\n\t.word 0xAE830000\n\t.word 0x8E230068\n\t.word 0x02972024\n\t.word 0x01631807\n\t.word 0x00031880\n\t.word 0x00681821\n\t.word 0x8C620000\n\t.word 0x26940020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A50A4:\n\t.word 0x26520014\n\t.word 0x96230008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA6230008\n\t.word 0x3063FFFF\n\t.word 0x1462FEDA\n\t.word 0x26B50014\n\t.L801A50C4:\n\t.word 0x9622000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA622000A\n\t.word 0x3042FFFF\n\t.word 0x10430165\n\t.word 0x02801021\n\t.word 0x241EFFFF\n\t.word 0x3C1700FF\n\t.word 0x36F7FFFF\n\t.word 0x26B20012\n\t.word 0x26930016\n\t.L801A50F4:\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x8C470000\n\t.word 0x24420004\n\t.word 0x10FE0151\n\t.word 0xAE220018\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x00561021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0xAA240027\n\t.word 0xBA240024\n\t.word 0xAA25002B\n\t.word 0xBA250028\n\t.word 0xAA26002F\n\t.word 0xBA26002C\n\t.word 0x9642FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x00561021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA230033\n\t.word 0xBA230030\n\t.word 0xAA240037\n\t.word 0xBA240034\n\t.word 0xAA25003B\n\t.word 0xBA250038\n\t.word 0xAA26003F\n\t.word 0xBA26003C\n\t.word 0x9642FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x00561021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA230043\n\t.word 0xBA230040\n\t.word 0xAA240047\n\t.word 0xBA240044\n\t.word 0xAA25004B\n\t.word 0xBA250048\n\t.word 0xAA26004F\n\t.word 0xBA26004C\n\t.word 0x9642FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x00561021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA230053\n\t.word 0xBA230050\n\t.word 0xAA240057\n\t.word 0xBA240054\n\t.word 0xAA25005B\n\t.word 0xBA250058\n\t.word 0xAA26005F\n\t.word 0xBA26005C\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x00E2102A\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x0C0692CD\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x120000F3\n\t.word 0x00000000\n\t.word 0x86230028\n\t.word 0x86220038\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x86220048\n\t.word 0x86240058\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x04610003\n\t.word 0x00033083\n\t.word 0x24630003\n\t.word 0x00033083\n\t.L801A52B4:\n\t.word 0xA6060000\n\t.word 0x8623002A\n\t.word 0x8622003A\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x8622004A\n\t.word 0x8624005A\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x04610003\n\t.word 0x00032883\n\t.word 0x24630003\n\t.word 0x00032883\n\t.L801A52E8:\n\t.word 0xA6050002\n\t.word 0x8623002C\n\t.word 0x8622003C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x8622004C\n\t.word 0x8624005C\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630003\n\t.L801A5318:\n\t.word 0x00031883\n\t.word 0x24020002\n\t.word 0xA6030004\n\t.word 0xA6020006\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6020014\n\t.word 0x9622002A\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA6020016\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020018\n\t.word 0x96220038\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA602001A\n\t.word 0x9622003A\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA602001C\n\t.word 0x9622003C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602001E\n\t.word 0x96220048\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6020020\n\t.word 0x9622004A\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA6020022\n\t.word 0x9622004C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020024\n\t.word 0x96220058\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6020026\n\t.word 0x9622005A\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA6020028\n\t.word 0x9622005C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x0C0692C2\n\t.word 0xA602002A\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00621024\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x00431023\n\t.word 0x0C0692C2\n\t.word 0xA6020008\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00621024\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x00431023\n\t.word 0x0C0692C2\n\t.word 0xA602000C\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00621024\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00031823\n\t.word 0x0C0692C2\n\t.word 0xA603000A\n\t.word 0x30420007\n\t.word 0x2442000C\n\t.word 0xA602000E\n\t.word 0x8E42FFF6\n\t.word 0x00000000\n\t.word 0xAE02002C\n\t.word 0x8E42FFFA\n\t.word 0x00000000\n\t.word 0xAE020030\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0xA6020034\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0xA6020036\n\t.word 0x8E420002\n\t.word 0x0C0692C2\n\t.word 0xAE020038\n\t.word 0x3042003F\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x8E22001C\n\t.word 0x00031880\n\t.word 0x00431021\n\t.word 0xAE020010\n\t.word 0x8E220018\n\t.word 0x08069593\n\t.word 0xAC5EFFFC\n\t.L801A54BC:\n\t.word 0x92260026\n\t.word 0x92250036\n\t.word 0x92230046\n\t.word 0x92240056\n\t.word 0x00C51025\n\t.word 0x00621025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x1040005B\n\t.word 0x00C51024\n\t.word 0x00621024\n\t.word 0x00821024\n\t.word 0x14400057\n\t.word 0x00000000\n\t.word 0x8E290020\n\t.word 0x8E2A0030\n\t.word 0x8E2B0040\n\t.word 0x48896000\n\t.word 0x488B7000\n\t.word 0x488A6800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26220060\n\t.word 0xE8580000\n\t.word 0x8E220060\n\t.word 0x00000000\n\t.word 0x04400048\n\t.word 0x00000000\n\t.word 0x96280024\n\t.word 0x96290034\n\t.word 0x962A0044\n\t.word 0x962B0054\n\t.word 0x48888000\n\t.word 0x48898800\n\t.word 0x488A9000\n\t.word 0x488B9800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0xAE820000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE62FFF2\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0xAE62FFFA\n\t.word 0x8E220040\n\t.word 0x00000000\n\t.word 0xAE620002\n\t.word 0x8E220050\n\t.word 0x00000000\n\t.word 0xAE62000A\n\t.word 0x9642FFFC\n\t.word 0x8E430002\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00621825\n\t.word 0xAE63FFEE\n\t.word 0x8E42FFF6\n\t.word 0x00000000\n\t.word 0xAE62FFF6\n\t.word 0x8E42FFFA\n\t.word 0x00000000\n\t.word 0xAE62FFFE\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0xA6620006\n\t.word 0x96620000\n\t.word 0x96430000\n\t.word 0x3042FDFF\n\t.word 0xA6620000\n\t.word 0x26220068\n\t.word 0xA663000E\n\t.word 0xE8470000\n\t.word 0x3C05FF00\n\t.word 0x26730028\n\t.word 0x8E220068\n\t.word 0x8FA80040\n\t.word 0x8FA9003C\n\t.word 0x8E830000\n\t.word 0x01021007\n\t.word 0x00021080\n\t.word 0x00491021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00571024\n\t.word 0x00621825\n\t.word 0xAE830000\n\t.word 0x8E230068\n\t.word 0x02972024\n\t.word 0x01031807\n\t.word 0x00031880\n\t.word 0x00691821\n\t.word 0x8C620000\n\t.word 0x26940028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A564C:\n\t.word 0x26520018\n\t.word 0x9623000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA623000A\n\t.word 0x3063FFFF\n\t.word 0x1462FEA3\n\t.word 0x26B50018\n\t.word 0x02801021\n\t.L801A5670:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAF0 */

__asm__(".globl func_801A56A4\nfunc_801A56A4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x8FB50050\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB30024\n\t.word 0x00009821\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8FD20004\n\t.word 0x8FC20000\n\t.word 0x8E570000\n\t.word 0x26520004\n\t.word 0x1AE00048\n\t.word 0x24560010\n\t.L801A5700:\n\t.word 0x8E420000\n\t.word 0x26520004\n\t.word 0x00008021\n\t.word 0x8FC30004\n\t.word 0x8E840004\n\t.word 0x00621821\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0x84710000\n\t.word 0x24630002\n\t.word 0x1A200023\n\t.word 0xAFA30010\n\t.L801A5730:\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C069615\n\t.word 0x02803021\n\t.word 0x26100001\n\t.word 0x0211102A\n\t.word 0x1440FFDF\n\t.word 0x00000000\n\t.L801A57B8:\n\t.word 0x02802021\n\t.word 0x26730001\n\t.word 0x2402FFFC\n\t.word 0x8FA50048\n\t.word 0x8FA30010\n\t.word 0x8FA6004C\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0x24620004\n\t.word 0xAFA20010\n\t.word 0x94670004\n\t.word 0x24620006\n\t.word 0xAFA20010\n\t.word 0xA6870008\n\t.word 0x94620006\n\t.word 0x2463000C\n\t.word 0x02A03821\n\t.word 0xAFA30010\n\t.word 0xAE830000\n\t.word 0x0C0692ED\n\t.word 0xA682000A\n\t.word 0x0040A821\n\t.word 0x0277102A\n\t.word 0x1440FFBA\n\t.word 0x00000000\n\t.L801A581C:\n\t.word 0x02A01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_801A5854\nfunc_801A5854:\n\t.word 0x8C820000\n\t.word 0x8CA80000\n\t.word 0x84490000\n\t.word 0x24420002\n\t.word 0x11200018\n\t.word 0x2527FFFF\n\t.word 0x2403FFFF\n\t.L801A5870:\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x944D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24420006\n\t.word 0x25080010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50CFFF8\n\t.word 0xA50DFFFA\n\t.word 0xA50EFFFC\n\t.word 0x24E7FFFF\n\t.word 0x14E3FFEB\n\t.word 0x00000000\n\t.L801A58C8:\n\t.word 0x3C0A800F\n\t.word 0x254A02C8\n\t.word 0xAC820000\n\t.word 0x8D4C0000\n\t.word 0x8D4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D4C0008\n\t.word 0x8D4D000C\n\t.word 0x8D4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0A800F\n\t.word 0x254A02C8\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8CA80000\n\t.word 0x11200040\n\t.word 0x2527FFFF\n\t.word 0x25040004\n\t.L801A592C:\n\t.word 0x25020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24C20020\n\t.word 0xE84E0000\n\t.word 0x24C20024\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20024\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020010\n\t.word 0x08069684\n\t.word 0xA4820002\n\t.L801A5978:\n\t.word 0x84C30020\n\t.word 0x84C2000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0xA4C00026\n\t.word 0x0806966B\n\t.word 0x24020001\n\t.L801A5998:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400002\n\t.word 0x24020002\n\t.L801A59AC:\n\t.word 0xA4C20026\n\t.L801A59B0:\n\t.word 0x84C30022\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C20026\n\t.word 0x0806967D\n\t.word 0x34420004\n\t.L801A59D4:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C20026\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A59F4:\n\t.word 0xA4C20026\n\t.L801A59F8:\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x8CC20024\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.L801A5A10:\n\t.word 0x24840010\n\t.word 0x24E7FFFF\n\t.word 0x2402FFFF\n\t.word 0x14E2FFC3\n\t.word 0x25080010\n\t.L801A5A24:\n\t.word 0x03E00008\n\t.word 0xACA80000"); /* 0x1D8 */

typedef struct {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[4];
    u16 unkC, unkE;
    s16 unk10;
    u16 unk12;
    s16 unk14, unk16;
    s32 unk18, unk1C;
    u8 pad20[0x50];
} Prim_801A5A2C;

extern s32 D_801AE680;
extern s32 func_801A56A4(s32, Prim_801A5A2C *, s32, s32, s32);

s32 func_801A5A2C(u8 *arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Prim_801A5A2C *prim;

    prim = func_800B3698(0x70);
    arg0 += 0x14;
    prim->unk18 = arg1;
    prim->unk14 = arg2;
    prim->unk16 = arg3;
    prim->unk1C = (s32)((u8 *)D_801AE680 + 0x5550);
    func_800BC420(arg0);
    prim->unk10 = 0x140;
    prim->unk4 = arg4;
    prim->unkC = 0;
    prim->unkE = 0;
    prim->unk12 = 0xD8;
    D_800FA5F0 = func_801A56A4(*(s32 *)(arg0 + 4), prim, arg5, arg6, D_800FA5F0);
    arg1 = prim->unk18;
    func_800B36B8(0x70);
    return arg1;
}

__asm__(".globl func_801A5B24\nfunc_801A5B24:\n\t.word 0x00805821\n\t.word 0x3403FFFF\n\t.word 0x9562000C\n\t.word 0x8D650000\n\t.word 0x8D690004\n\t.word 0x2442FFFF\n\t.word 0xA562000C\n\t.word 0x3042FFFF\n\t.word 0x10430025\n\t.word 0x00000000\n\t.word 0x3C075555\n\t.word 0x34E75556\n\t.word 0x00604021\n\t.word 0x24A60004\n\t.L801A5B5C:\n\t.word 0x94A30000\n\t.word 0x94C4FFFE\n\t.word 0x94C20000\n\t.word 0x30630FFF\n\t.word 0x00031880\n\t.word 0x00691821\n\t.word 0x30840FFF\n\t.word 0x00042080\n\t.word 0x00892021\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00491021\n\t.word 0x8C630000\n\t.word 0x8C840000\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0x00621821\n\t.word 0x00670018\n\t.word 0x24C60014\n\t.word 0x00031FC3\n\t.word 0x8D640008\n\t.word 0x00006810\n\t.word 0x01A31823\n\t.word 0xAC830000\n\t.word 0x9562000C\n\t.word 0x24840004\n\t.word 0xAD640008\n\t.word 0x2442FFFF\n\t.word 0xA562000C\n\t.word 0x3042FFFF\n\t.word 0x1448FFE1\n\t.word 0x24A50014\n\t.L801A5BDC:\n\t.word 0x9562000E\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA562000E\n\t.word 0x3042FFFF\n\t.word 0x1043002A\n\t.word 0x00A05021\n\t.word 0x00606021\n\t.word 0x25480006\n\t.L801A5C00:\n\t.word 0x95450000\n\t.word 0x9504FFFC\n\t.word 0x9503FFFE\n\t.word 0x95020000\n\t.word 0x8D670008\n\t.word 0x30A50FFF\n\t.word 0x00052880\n\t.word 0x00A92821\n\t.word 0x30840FFF\n\t.word 0x00042080\n\t.word 0x00892021\n\t.word 0x30630FFF\n\t.word 0x00031880\n\t.word 0x00691821\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00491021\n\t.word 0x8CA50000\n\t.word 0x8C840000\n\t.word 0x8C660000\n\t.word 0x8C430000\n\t.word 0x24E20004\n\t.word 0xAD620008\n\t.word 0x00A42821\n\t.word 0x00A62821\n\t.word 0x00A31021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A5C74:\n\t.word 0x25080018\n\t.word 0x00021083\n\t.word 0xACE20000\n\t.word 0x9562000E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA562000E\n\t.word 0x3042FFFF\n\t.word 0x144CFFDA\n\t.word 0x254A0018\n\t.L801A5C9C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A5CA4\nfunc_801A5CA4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB30024\n\t.word 0x00009821\n\t.word 0xAFBF0038\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8EF20004\n\t.word 0x8EE20000\n\t.word 0x8E560000\n\t.word 0x26520004\n\t.word 0x1AC00044\n\t.word 0x24550010\n\t.L801A5CF0:\n\t.word 0x8E420000\n\t.word 0x26520004\n\t.word 0x00008021\n\t.word 0x8EE30004\n\t.word 0x8E840004\n\t.word 0x00621821\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0x84710000\n\t.word 0x24630002\n\t.word 0x1A200023\n\t.word 0xAFA30010\n\t.L801A5D20:\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C06978B\n\t.word 0x02803021\n\t.word 0x26100001\n\t.word 0x0211102A\n\t.word 0x1440FFDF\n\t.word 0x00000000\n\t.L801A5DA8:\n\t.word 0x02802021\n\t.word 0x26730001\n\t.word 0x8FA30010\n\t.word 0x2402FFFC\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0x24620004\n\t.word 0xAFA20010\n\t.word 0x94650004\n\t.word 0x24620006\n\t.word 0xAFA20010\n\t.word 0xA685000C\n\t.word 0x94620006\n\t.word 0x2463000C\n\t.word 0xAFA30010\n\t.word 0xAE830000\n\t.word 0x0C0696C9\n\t.word 0xA682000E\n\t.word 0x0276102A\n\t.word 0x1440FFBE\n\t.word 0x00000000\n\t.L801A5DFC:\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x188 */

__asm__(".globl func_801A5E2C\nfunc_801A5E2C:\n\t.word 0x2402FFFF\n\t.word 0x8C860000\n\t.word 0x8CA70000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0x1062001B\n\t.word 0x24C60002\n\t.L801A5E4C:\n\t.word 0x94CC0000\n\t.word 0x94CD0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94CD0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C60006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA80428\n\t.word 0x4808C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x010C4020\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x010C4020\n\t.word 0xACE80000\n\t.word 0x2463FFFF\n\t.word 0x1462FFE7\n\t.word 0x24E70004\n\t.L801A5EB4:\n\t.word 0xAC860000\n\t.word 0x03E00008\n\t.word 0xACA70000"); /* 0x94 */

s32 func_801A5EC0(u8 *arg0, void *arg1, s32 arg2) {
    extern s32 D_800F085C__f5ec0 __asm__("D_800F085C");
    extern s32 func_801A5CA4(s32, void *);
    u8 *prim = func_800B3698(0x10);
    u8 *sub = arg0 + 0x14;

    func_800BC420(sub);
    func_800BD1B4(sub, arg1);
    *(s32 *)(prim + 4) = D_800F085C__f5ec0;
    *(s32 *)(prim + 8) = arg2;
    func_801A5CA4(*(s32 *)(sub + 4), prim);
    arg2 = *(s32 *)(prim + 8);
    func_800B36B8(0x10);
    return arg2;
}

u8 *func_801A5F54(s32 x, s32 y, s32 z, s32 scale, u8 *prim) {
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

u8 *func_801A6010(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 *arg7) {
    s32 new_var;

    if (arg0 < arg4) {
        return func_801A5F54(arg1, arg2, arg3, ((s32)((arg0 + 1) << 0xC)) / arg4, arg7);
    } else if (arg0 >= (arg5 + arg4)) {
        new_var = (arg5 + arg4) - 1;
        return func_801A5F54(arg1, arg2, arg3, 0x1000 - (((arg0 - new_var) << 0xC) / arg6), arg7);
    } else {
        return func_801A5F54(arg1, arg2, arg3, 0x1000, arg7);
    }
}

void func_801A60C4(void) {
    extern s32 D_801AE680;
    extern s32 D_801ADD38;
    s32 i;
    u8 *p;

    i = 0x80;
    p = (u8 *)(D_801AE680 + 0x8020);
    do {
        *(u8 *)(p + 0xF) = 0;
        i--;
        p += 0x10;
    } while (i != 0);
    D_801ADD38 = D_801AE680 + 0x8020;
}

__asm__(".globl func_801A6104\nfunc_801A6104:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D160030\n\t.word 0x8D18002C\n\t.word 0x1AC00107\n\t.word 0x0000C821\n\t.word 0x25150084\n\t.word 0x250B0064\n\t.word 0x25140066\n\t.word 0x25130068\n\t.word 0x25120078\n\t.word 0x00061080\n\t.word 0x00455021\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C10FF00\n\t.word 0x27060005\n\t.L801A6164:\n\t.word 0x24021000\n\t.word 0xA5000072\n\t.word 0xA5000070\n\t.word 0xA500006E\n\t.word 0xA500006A\n\t.word 0xA5000068\n\t.word 0xA5000066\n\t.word 0xA5020074\n\t.word 0x84D10009\n\t.word 0x94C2000B\n\t.word 0xA500006A\n\t.word 0xA5000066\n\t.word 0xA5020064\n\t.word 0x94C2000D\n\t.word 0x00000000\n\t.word 0xA502006C\n\t.word 0x93050000\n\t.word 0x90CFFFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000F18C0\n\t.word 0xA5020054\n\t.word 0xA5020044\n\t.word 0x00031023\n\t.word 0xA504005C\n\t.word 0xA504004C\n\t.word 0xA502004E\n\t.word 0xA5020046\n\t.word 0xA503005E\n\t.word 0xA5030056\n\t.word 0x84C20003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAD020078\n\t.word 0x84C20005\n\t.word 0xAD000080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAD02007C\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8EAC0008\n\t.word 0x8EAD000C\n\t.word 0x8EAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x956C0000\n\t.word 0x956D0006\n\t.word 0x956E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA0E20003\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20004\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20005\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20006\n\t.word 0x90C2FFFE\n\t.word 0x00000000\n\t.word 0xA0E20007\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA56C0000\n\t.word 0xA56D0006\n\t.word 0xA56E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x8CC2FFFF\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0xA0E2001C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x8EAC0014\n\t.word 0x8EAD0018\n\t.word 0x48CC2800\n\t.word 0x8EAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x964D0004\n\t.word 0x964C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0xA0E20015\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D6C0014\n\t.word 0x8D6D0018\n\t.word 0x48CC2800\n\t.word 0x8D6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x25040044\n\t.word 0x2503004C\n\t.word 0x25020054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0x00451821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x25020040\n\t.word 0x240300FF\n\t.L801A6410:\n\t.word 0xA0E30024\n\t.word 0xA0E30014\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400042\n\t.word 0x322201FF\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0xA4E20016\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x004F1821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x240300FF\n\t.L801A6488:\n\t.word 0xA0E30025\n\t.word 0xA0E3001D\n\t.word 0xE84E0000\n\t.word 0x95020024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x1040001A\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x24E40028\n\t.word 0x24020001\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8CE30028\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30028\n\t.word 0x8D420000\n\t.word 0x00892024\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAD420000\n\t.word 0x8CE30000\n\t.word 0x00491024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x8D420000\n\t.word 0x0806994C\n\t.word 0x24E70030\n\t.L801A650C:\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x8D420000\n\t.word 0x24E70028\n\t.L801A6530:\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A653C:\n\t.word 0x27390001\n\t.word 0x24C60014\n\t.word 0x0336102A\n\t.word 0x1440FF06\n\t.word 0x27180014\n\t.L801A6550:\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x478 */

__asm__(".globl func_801A657C\nfunc_801A657C:\n\t.word 0x27BDFFD8\n\t.word 0x240400B4\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24130080\n\t.word 0x3C148010\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x8C43E680\n\t.word 0x34028020\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x00629021\n\t.word 0x2651000F\n\t.L801A65D0:\n\t.word 0x82220000\n\t.word 0x00000000\n\t.word 0x10400050\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26420004\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020098\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26030084\n\t.word 0x24020005\n\t.L801A665C:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x9622FFFB\n\t.word 0x00000000\n\t.word 0xA6020094\n\t.word 0xA602008C\n\t.word 0xA6020084\n\t.word 0x8E450000\n\t.word 0x00000000\n\t.word 0xAE050000\n\t.word 0x82240000\n\t.word 0x84A30008\n\t.word 0x2484FFFF\n\t.word 0x0083001A\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x00621823\n\t.word 0x00031840\n\t.word 0x00A31821\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00A22821\n\t.word 0xAE05002C\n\t.word 0x8CA50000\n\t.word 0x00000000\n\t.word 0x04A10008\n\t.word 0xAE050030\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00A21024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A66F0:\n\t.word 0x02002021\n\t.word 0x3C028010\n\t.word 0x24060002\n\t.word 0x8E03002C\n\t.word 0x8C45A5E8\n\t.word 0x8E87A5F0\n\t.word 0x24630004\n\t.word 0x24A50044\n\t.word 0x0C069841\n\t.word 0xAE03002C\n\t.word 0xAE82A5F0\n\t.L801A671C:\n\t.word 0x26310010\n\t.word 0x2673FFFF\n\t.word 0x1660FFAA\n\t.word 0x26520010\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A6758\nfunc_801A6758:\n\t.word 0x3C02801B\n\t.word 0x8C44DD38\n\t.word 0x00000000\n\t.word 0x8082000F\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x24050080\n\t.L801A6774:\n\t.word 0x3C02801B\n\t.word 0x8C45E680\n\t.word 0x34028810\n\t.word 0x00A21021\n\t.word 0x0082102B\n\t.word 0x14400004\n\t.word 0x3C03801B\n\t.word 0x34028020\n\t.word 0x080699E8\n\t.word 0x00A21021\n\t.L801A679C:\n\t.word 0x24820010\n\t.L801A67A0:\n\t.word 0xAC62DD38\n\t.word 0x080699F6\n\t.word 0x00801021\n\t.L801A67AC:\n\t.word 0x3C02801B\n\t.word 0x8C43E680\n\t.word 0x34028020\n\t.word 0x00622021\n\t.L801A67BC:\n\t.word 0x8082000F\n\t.word 0x00000000\n\t.word 0x1040FFEB\n\t.word 0x24A5FFFF\n\t.word 0x14A0FFFB\n\t.word 0x24840010\n\t.word 0x00001021\n\t.L801A67D8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A67E0(void) {
    register s32 i asm("$6") = 0x80; // fixed registers reproduce the original scheduling
    register u8 *base asm("$3") = (u8 *)D_801AE680;
    register s32 off asm("$2") = 0x8028;
    register u8 *p asm("$5") = base + off;

    for (; i != 0; i--, p += 0x10) {
        if (*(s8 *)(p + 7) != 0) {
            *(s8 *)(p + 7) = *(u8 *)(p + 7) - 1;
            *(u16 *)(p - 4) += (*(u8 *)(p + 4) << 24) >> 22;
            *(u16 *)(p - 2) += (*(u8 *)(p + 5) << 24) >> 22;
            *(u16 *)(p + 0) += (*(u8 *)(p + 6) << 24) >> 22;
        }
    }
}

__asm__(".globl func_801A6864\nfunc_801A6864:\n\t.word 0x27BDFFA8\n\t.word 0xAFB40048\n\t.word 0x0080A021\n\t.word 0xAFBF0054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8690000C\n\t.word 0x00000000\n\t.word 0x2E02005C\n\t.word 0x1040001F\n\t.word 0x00000000\n\t.word 0x16000007\n\t.word 0x2684001C\n\t.word 0x3C04801A\n\t.word 0x24847784\n\t.word 0x2685001C\n\t.word 0x0C068C14\n\t.word 0x240608D4\n\t.word 0x2684001C\n\t.L801A68C0:\n\t.word 0x3C02801B\n\t.word 0x3C05801A\n\t.word 0x8C43DD48\n\t.word 0x24A52BB8\n\t.word 0x9462001C\n\t.word 0x27A60020\n\t.word 0xA7A00022\n\t.word 0xA7A20020\n\t.word 0x3C02801A\n\t.word 0x94670020\n\t.word 0x244270CC\n\t.word 0xAFA20028\n\t.word 0x3C02801B\n\t.word 0x8C42E680\n\t.word 0x2403FF80\n\t.word 0xA7A3002C\n\t.word 0x24426000\n\t.word 0xAFA20030\n\t.word 0x00101100\n\t.word 0xA7A2002E\n\t.word 0x0C068D24\n\t.word 0xA7A70024\n\t.L801A6918:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2450FFC9\n\t.word 0x16000009\n\t.word 0x2E02001E\n\t.word 0x3C02801B\n\t.word 0x8C43DD48\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x2E02001E\n\t.L801A694C:\n\t.word 0x1040000B\n\t.word 0x3C02800F\n\t.word 0x3C10801B\n\t.word 0x8E04DD48\n\t.word 0x8C46085C\n\t.word 0x0C0690E5\n\t.word 0x00002821\n\t.word 0x8E03DD48\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x08069A67\n\t.word 0x34420004\n\t.L801A697C:\n\t.word 0x2402001E\n\t.word 0x16020007\n\t.word 0x3C02801B\n\t.word 0x8C43DD48\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.L801A699C:\n\t.word 0xA4620000\n\t.L801A69A0:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2450FFB7\n\t.word 0x2E020023\n\t.word 0x10400031\n\t.word 0x001010C0\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x00501023\n\t.word 0x00029900\n\t.word 0x2A621771\n\t.word 0x14400002\n\t.word 0x3C10800F\n\t.word 0x24131770\n\t.L801A69D8:\n\t.word 0x2610F764\n\t.word 0x02002021\n\t.word 0x2407003F\n\t.word 0x02730018\n\t.word 0x3C12801B\n\t.word 0x24020010\n\t.word 0x8E43E680\n\t.word 0x3C118010\n\t.word 0xAFA20018\n\t.word 0x8E22A5E8\n\t.word 0x24655A50\n\t.word 0x24636000\n\t.word 0x24424068\n\t.word 0xAFA30010\n\t.word 0xAFA20014\n\t.word 0x00004812\n\t.word 0x00099B03\n\t.word 0x0C06968B\n\t.word 0x02603021\n\t.word 0x2604002C\n\t.word 0x00402821\n\t.word 0x02603021\n\t.word 0x8E42E680\n\t.word 0x8E23A5E8\n\t.word 0x2407003F\n\t.word 0xAFA00018\n\t.word 0x24426000\n\t.word 0x24630044\n\t.word 0xAFA20010\n\t.word 0x0C06968B\n\t.word 0xAFA30014\n\t.word 0x2610FFD4\n\t.word 0x2404FDFF\n\t.word 0x8E02002C\n\t.word 0x8E030058\n\t.word 0x00441024\n\t.word 0x00641824\n\t.word 0xAE02002C\n\t.word 0x08069AA6\n\t.word 0xAE030058\n\t.L801A6A78:\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x8C43002C\n\t.word 0x8C440058\n\t.word 0x34630200\n\t.word 0x34840200\n\t.word 0xAC43002C\n\t.word 0xAC440058\n\t.L801A6A98:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x28420030\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C06995F\n\t.word 0x00000000\n\t.L801A6AB4:\n\t.word 0x0C06914D\n\t.word 0x00000000\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2450FFA2\n\t.word 0x2E020020\n\t.word 0x1040000E\n\t.word 0x02002021\n\t.word 0x240500FF\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x2403000E\n\t.word 0x3C10801B\n\t.word 0x8E08DD40\n\t.word 0x24020004\n\t.word 0xAFA30010\n\t.word 0xAFA20014\n\t.word 0xAFA30018\n\t.word 0x0C069804\n\t.word 0xAFA8001C\n\t.word 0xAE02DD40\n\t.L801A6B08:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x3C04801A\n\t.word 0x248473E0\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A6B28:\n\t.word 0x8683000C\n\t.word 0x2402007A\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8E840010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801A6B44:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2842002F\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C0699F8\n\t.word 0x00000000\n\t.L801A6B60:\n\t.word 0x0C069244\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x00000000\n\t.word 0x30620201\n\t.word 0x10400007\n\t.word 0x30620001\n\t.word 0x14400094\n\t.word 0x00001021\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400090\n\t.word 0x00001021\n\t.L801A6B98:\n\t.word 0x8683000C\n\t.word 0x24020032\n\t.word 0x14620009\n\t.word 0x2402006E\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C42E680\n\t.word 0x34058020\n\t.word 0x0C04FB2A\n\t.word 0x00452821\n\t.word 0x08069B10\n\t.word 0x00000000\n\t.L801A6BC8:\n\t.word 0x1462001D\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x0440007B\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C42E680\n\t.word 0x34058020\n\t.word 0x0C04FB37\n\t.word 0x00452821\n\t.word 0x00003821\n\t.word 0x3C08800E\n\t.word 0x3C02801B\n\t.word 0x8C44DD48\n\t.word 0x3C03800F\n\t.word 0x94820000\n\t.word 0x2466F2D0\n\t.word 0x34420020\n\t.word 0xA4820000\n\t.L801A6C18:\n\t.word 0x25053E80\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8C2002F\n\t.word 0xB8C2002C\n\t.word 0x24E70001\n\t.word 0x28E20007\n\t.word 0x1440FFF7\n\t.word 0x24C6009C\n\t.L801A6C40:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2450FFA2\n\t.word 0x2E020020\n\t.word 0x10400017\n\t.word 0x3C038421\n\t.word 0x34630843\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x00501023\n\t.word 0x00021100\n\t.word 0x00501023\n\t.word 0x000210C0\n\t.word 0x00021023\n\t.word 0x00430018\n\t.word 0x3C04801B\n\t.word 0x00004810\n\t.word 0x01221821\n\t.word 0x00031903\n\t.word 0x000217C3\n\t.word 0x00621823\n\t.word 0x8C82DD48\n\t.word 0x2463F830\n\t.word 0xA4430020\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xAC43005C\n\t.L801A6CB0:\n\t.word 0x8690000C\n\t.word 0x00000000\n\t.word 0x2E02001E\n\t.word 0x1040003C\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24130004\n\t.word 0x00409021\n\t.word 0x3C15801B\n\t.word 0x3C02801A\n\t.word 0x245675A4\n\t.L801A6CDC:\n\t.word 0x0C0699D6\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000031\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0x305107FF\n\t.word 0x00510018\n\t.word 0x8EA2DD48\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02402021\n\t.word 0x24630FFF\n\t.L801A6D1C:\n\t.word 0x9442001C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA6020004\n\t.word 0x00510018\n\t.word 0x8EA3DD48\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A6D48:\n\t.word 0x26520400\n\t.word 0x2673FFFF\n\t.word 0x94630020\n\t.word 0x00021303\n\t.word 0xA6000006\n\t.word 0xAE160000\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6030008\n\t.word 0x30420003\n\t.word 0x2442FFFE\n\t.word 0x0C011F3D\n\t.word 0xA202000C\n\t.word 0x30420003\n\t.word 0x2442FFFE\n\t.word 0x0C011F3D\n\t.word 0xA202000E\n\t.word 0x3042001F\n\t.word 0x00021023\n\t.word 0x2442FFF0\n\t.word 0xA202000D\n\t.word 0x24020800\n\t.word 0xA602000A\n\t.word 0x24020012\n\t.word 0x1660FFCC\n\t.word 0xA202000F\n\t.L801A6DB0:\n\t.word 0x8682000C\n\t.word 0x9683000C\n\t.word 0x2842007E\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA682000C\n\t.L801A6DC8:\n\t.word 0x08069B75\n\t.word 0x00001021\n\t.L801A6DD0:\n\t.word 0x24020002\n\t.L801A6DD4:\n\t.word 0x8FBF0054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x59C */

__asm__(".globl func_801A6E00\nfunc_801A6E00:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFBF0038\n\t.word 0xAFB00030\n\t.word 0x9222000E\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x3C040003\n\t.word 0x3484F020\n\t.word 0x3C02801B\n\t.word 0x8C42E680\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0xAC62DD40\n\t.word 0x08069B9A\n\t.word 0xA220000E\n\t.L801A6E44:\n\t.word 0x3C040004\n\t.word 0x34847020\n\t.word 0x3C02801B\n\t.word 0x8C42E680\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0xAC62DD40\n\t.word 0x24020001\n\t.word 0xA222000E\n\t.L801A6E68:\n\t.word 0x8623000C\n\t.word 0x24020001\n\t.word 0x14620048\n\t.word 0x00000000\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x14400048\n\t.word 0x3C04800F\n\t.word 0x0C069831\n\t.word 0xA223000F\n\t.word 0x0C06911B\n\t.word 0x3C10801B\n\t.word 0x2610DD5C\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5DD8C\n\t.word 0x240608F0\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56864\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0689D9\n\t.word 0x24060239\n\t.word 0x3C04801A\n\t.word 0x248470D8\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0xAE020010\n\t.word 0x24020400\n\t.word 0xA7A20020\n\t.word 0xA7A20010\n\t.word 0x3C02801B\n\t.word 0x8C43DD48\n\t.word 0x24020800\n\t.word 0xA7A20018\n\t.word 0xA7A0001E\n\t.word 0xA7A0001C\n\t.word 0xA7A0001A\n\t.word 0xA7A00016\n\t.word 0xA7A00014\n\t.word 0xA7A00012\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A6F3C:\n\t.word 0x00021083\n\t.word 0xAFA20024\n\t.word 0xAFA00028\n\t.word 0x84620020\n\t.word 0x00000000\n\t.word 0x00021823\n\t.word 0x04610002\n\t.word 0x3C10800F\n\t.word 0x24630003\n\t.L801A6F60:\n\t.word 0x2610F764\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x3C02801B\n\t.word 0x8C46E680\n\t.word 0x00031083\n\t.word 0xAFA2002C\n\t.word 0x0C0697B0\n\t.word 0x24C65A50\n\t.word 0x2604002C\n\t.word 0x27A50010\n\t.word 0x0C0697B0\n\t.word 0x00403021\n\t.L801A6F94:\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x3C04800F\n\t.L801A6FA4:\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x0C068A64\n\t.word 0x24A5E684\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484DD5C\n\t.word 0x9223000F\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24020002\n\t.L801A6FD8:\n\t.word 0x9623000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.L801A6FE8:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x200 */

__asm__(".globl func_801A7000\nfunc_801A7000:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x2610DD6C\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5DD7C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x2442E6A4\n\t.word 0xAC62E680\n\t.word 0x3C02801B\n\t.word 0xAFBF0014\n\t.word 0xAC47DD44\n\t.word 0x90E20000\n\t.word 0x24060010\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x94620000\n\t.word 0x3C07801B\n\t.word 0xACE3DD48\n\t.word 0x2407F830\n\t.word 0xA4670020\n\t.word 0x24070001\n\t.word 0x3442000C\n\t.word 0x0C02CA80\n\t.word 0xA4620000\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56E00\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C0689D9\n\t.word 0x24060001\n\t.word 0x3C04801A\n\t.word 0x0C030EF8\n\t.word 0x248471F0\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */
