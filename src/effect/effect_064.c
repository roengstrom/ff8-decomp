/**
 * @file effect_064.c
 * @brief Griever Tail Falling Off
 */
#include "common.h"
#include "effect/lib/emit34.h"

typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef struct { u16 field0; u16 field2; } Pair_b1_3;

typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { u8 unk000; u8 pad[0x17]; } func_801A6330_Part;
typedef struct { u8 unk000; u8 pad[7]; func_801A6330_Part *parts; u8 pad2[8]; } func_801A6330_Anim;
typedef struct { u8 slot; u8 flags; u8 pad[2]; func_801A6330_Anim *anims; } func_801A6330_arg0;
typedef struct { u16 flags; u8 pad[0x7A]; s32 unk07C; } func_801A6330_slot;
extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void *func_800BB084(u8 *);
extern void func_800C3BE0(u8 *);
extern void func_801A2764(s32 *, s32, s32);
extern u8 D_800EF2D0[];
extern u8 D_801A6438[];
extern u8 *D_801AAEF0;
extern func_801A6330_slot *D_801AAEF4;
extern u8 D_801AAF38[];
extern u8 D_801AAF48[];
extern u8 *D_801AAF68;
extern u8 D_801AFB1C[];
extern void func_801A6150(void);


void *func_801A6330();                                 /* extern */

void func_801A0000(void) {
    func_801A6330();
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

    func_801A2804(angles->vy, (RotMatDecomp *)&a);
    func_801A2788(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A2884(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A2A20(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
    // Registers are pinned for the GTE inline asm below.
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

__asm__(".globl func_801A2B24\nfunc_801A2B24:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB20078\n\t.word 0x00A09021\n\t.word 0xAFBF007C\n\t.word 0xAFB10074\n\t.word 0x8643001C\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400105\n\t.word 0x00C08821\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x104000FC\n\t.word 0x00000000\n\t.L801A2B7C:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86430002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86450028\n\t.word 0x8646002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068B01\n\t.word 0x00000000\n\t.L801A2BC8:\n\t.word 0x86470026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068B04\n\t.word 0x00A20018\n\t.L801A2BEC:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A2BFC:\n\t.word 0x08068B08\n\t.word 0x2484000C\n\t.L801A2C04:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2C10:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2C20:\n\t.word 0x08068B13\n\t.word 0xAE040004\n\t.L801A2C28:\n\t.word 0x8E220040\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C068A88\n\t.word 0x00000000\n\t.word 0x8E220040\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A2C4C:\n\t.word 0x8E420004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26440010\n\t.word 0x0C068A64\n\t.word 0x27A50018\n\t.word 0x08068B1E\n\t.word 0x00000000\n\t.L801A2C70:\n\t.word 0x0C068A40\n\t.word 0x27A50018\n\t.L801A2C78:\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x86430008\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20038\n\t.word 0x8643000A\n\t.word 0x8E220024\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003A\n\t.word 0x8643000C\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x08068B3E\n\t.word 0x00081303\n\t.L801A2CDC:\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9642000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9642000C\n\t.L801A2CF8:\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x27A40018\n\t.word 0x0C010159\n\t.word 0x26250020\n\t.L801A2D18:\n\t.word 0x8E420004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x87A20038\n\t.word 0x87A3003A\n\t.word 0x87A4003C\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0x08068B6C\n\t.word 0xAFA40034\n\t.L801A2D48:\n\t.word 0x97A20038\n\t.word 0x97A3003A\n\t.word 0x97A4003C\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A2DB0:\n\t.word 0x8FA2002C\n\t.word 0x8E230014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E23001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E420018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8643001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A2E0C:\n\t.word 0x8E420004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96420018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9642001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9642001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08068BA3\n\t.word 0x00000000\n\t.L801A2E64:\n\t.word 0x86420018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8642001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8642001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2E8C:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE02001C\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A2ED0:\n\t.word 0x86220034\n\t.word 0x24040100\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA604002A\n\t.word 0xA6040028\n\t.word 0xAE020018\n\t.word 0x86430002\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x24020030\n\t.word 0x1062000B\n\t.word 0x24020031\n\t.word 0x14620009\n\t.word 0x24020080\n\t.word 0xA600002C\n\t.word 0xA602002E\n\t.word 0xA6020032\n\t.word 0xA6040030\n\t.word 0x96220036\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0xA6020022\n\t.L801A2F3C:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07AF5C\n\t.word 0x0C06894E\n\t.word 0x24A50044\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02AF5C\n\t.L801A2F68:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x460 */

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

void func_801A2F84(EffectPoseModel *model, s32 *out, s32 size) {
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

void func_801A3104(s32 key, s32 *table, s16 *out) {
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

void func_801A316C(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A31D4\nfunc_801A31D4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068C9B\n\t.word 0xACA20008\n\t.L801A3260:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A326C:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068CAE\n\t.word 0xAE020008\n\t.L801A32AC:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A32B8:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068C5B\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068CCD\n\t.word 0xA6620004\n\t.L801A3324:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A3334:\n\t.word 0x32420002\n\t.L801A3338:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068C5B\n\t.word 0x02A52821\n\t.word 0x08068CDB\n\t.word 0x2610000C\n\t.L801A335C:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A336C:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068C5B\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A3390:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A33C4\nfunc_801A33C4:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068E53\n\t.word 0x00001021\n\t.L801A3438:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A3454:\n\t.word 0x00002821\n\t.word 0x0C0689D9\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068C75\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068C75\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068C75\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068D5C\n\t.word 0xA4A20004\n\t.L801A3564:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A3570:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068D69\n\t.word 0x00001821\n\t.L801A3590:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A35A4:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068D76\n\t.word 0x00001821\n\t.L801A35C8:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A35D8:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068D83\n\t.word 0x00001821\n\t.L801A35FC:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A360C:\n\t.word 0x08068D87\n\t.word 0xA4830004\n\t.L801A3614:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A361C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068C41\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068DAF\n\t.word 0xA3A2003A\n\t.L801A36AC:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A36BC:\n\t.word 0x32220400\n\t.L801A36C0:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068C41\n\t.word 0x02452821\n\t.word 0x08068DC0\n\t.word 0x32220800\n\t.L801A36F0:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A3700:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068C41\n\t.word 0x02452821\n\t.L801A3728:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068DDC\n\t.word 0xAE000000\n\t.L801A375C:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A3770:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068DE6\n\t.word 0x02431821\n\t.L801A3790:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A3798:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068DFF\n\t.word 0x26100004\n\t.L801A37F0:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A37FC:\n\t.word 0x32222000\n\t.L801A3800:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068E11\n\t.word 0xAE000004\n\t.L801A3830:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A3844:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068E1B\n\t.word 0x02432821\n\t.L801A3864:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A386C:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068E44\n\t.word 0x26100004\n\t.L801A38EC:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A3910:\n\t.word 0x02602021\n\t.L801A3914:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A3938:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A394C:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A3980\nfunc_801A3980:\n\t.word 0x27BDF0B8\n\t.word 0xAFB00F20\n\t.word 0x00808021\n\t.word 0xAFB30F2C\n\t.word 0x00A09821\n\t.word 0x24040060\n\t.word 0xAFBF0F44\n\t.word 0xAFBE0F40\n\t.word 0xAFB70F3C\n\t.word 0xAFB60F38\n\t.word 0xAFB50F34\n\t.word 0xAFB40F30\n\t.word 0xAFB20F28\n\t.word 0x0C02CDA6\n\t.word 0xAFB10F24\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x8C740000\n\t.word 0x00408821\n\t.word 0x96820000\n\t.word 0x26870010\n\t.word 0x30420100\n\t.word 0x1440005B\n\t.word 0xAFA70F10\n\t.word 0x92820000\n\t.word 0x00000000\n\t.word 0x104000E3\n\t.word 0x0000B021\n\t.word 0x00E09021\n\t.L801A39F4:\n\t.word 0x96420004\n\t.word 0x96630008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220058\n\t.word 0x96420006\n\t.word 0x9663000A\n\t.word 0x26240058\n\t.word 0x00431021\n\t.word 0xA622005A\n\t.word 0x96420008\n\t.word 0x9663000C\n\t.word 0x02202821\n\t.word 0x00431021\n\t.word 0x0C01049D\n\t.word 0xA622005C\n\t.word 0x86430000\n\t.word 0x2402FFFF\n\t.word 0x1462002E\n\t.word 0x00031040\n\t.word 0x02202021\n\t.word 0x86820002\n\t.word 0x26250040\n\t.word 0xAE220048\n\t.word 0xAE220044\n\t.word 0x0C010159\n\t.word 0xAE220040\n\t.word 0x8E220000\n\t.word 0x8E230004\n\t.word 0x8E240008\n\t.word 0x8E25000C\n\t.word 0xAE420010\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8E220010\n\t.word 0x8E230014\n\t.word 0x8E240018\n\t.word 0x8E25001C\n\t.word 0xAE420020\n\t.word 0xAE430024\n\t.word 0xAE440028\n\t.word 0xAE45002C\n\t.word 0x86830008\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420024\n\t.word 0x8683000A\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420028\n\t.word 0x8683000C\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0x08068ECA\n\t.word 0xAE42002C\n\t.L801A3AF8:\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02202821\n\t.word 0x8FA70F10\n\t.word 0x26460010\n\t.word 0xAE200014\n\t.word 0xAE200018\n\t.word 0x00E28021\n\t.word 0x86020002\n\t.word 0x26040010\n\t.word 0x0C00FF09\n\t.word 0xAE22001C\n\t.L801A3B28:\n\t.word 0x26520030\n\t.word 0x92820000\n\t.word 0x26D60001\n\t.word 0x02C2102A\n\t.word 0x1440FFAE\n\t.word 0x26730010\n\t.word 0x08068F5E\n\t.word 0x00000000\n\t.L801A3B48:\n\t.word 0x92820000\n\t.word 0x00000000\n\t.word 0x10400089\n\t.word 0x0000B021\n\t.word 0x27B50A10\n\t.word 0x27A70010\n\t.word 0x00E0B821\n\t.word 0x8FB20F10\n\t.word 0x0260F021\n\t.word 0xAFB50F14\n\t.word 0xAFA70F18\n\t.L801A3B74:\n\t.word 0x96420004\n\t.word 0x97C30008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220058\n\t.word 0x96420006\n\t.word 0x97C3000A\n\t.word 0x26240058\n\t.word 0x00431021\n\t.word 0xA622005A\n\t.word 0x96420008\n\t.word 0x97C3000C\n\t.word 0x02202821\n\t.word 0x00431021\n\t.word 0x0C01049D\n\t.word 0xA622005C\n\t.word 0x86530000\n\t.word 0x2402FFFF\n\t.word 0x1662002C\n\t.word 0x00131040\n\t.word 0x02202021\n\t.word 0x26250040\n\t.word 0x86820002\n\t.word 0x02E03021\n\t.word 0xAE220048\n\t.word 0xAE220044\n\t.word 0x0C02F0EE\n\t.word 0xAE220040\n\t.word 0x8642000A\n\t.word 0x02E02021\n\t.word 0x00021080\n\t.word 0xAEA20000\n\t.word 0x8642000C\n\t.word 0x02A02821\n\t.word 0x00021080\n\t.word 0xAEA20004\n\t.word 0x8642000E\n\t.word 0x26460010\n\t.word 0x00021080\n\t.word 0x0C02F0EE\n\t.word 0xAEA20008\n\t.word 0x86830008\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420024\n\t.word 0x8683000A\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420028\n\t.word 0x8683000C\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0x08068F56\n\t.word 0xAE42002C\n\t.L801A3C70:\n\t.word 0x00531021\n\t.word 0x00021100\n\t.word 0x26250050\n\t.word 0x8FA70F10\n\t.word 0x26260040\n\t.word 0xA6200050\n\t.word 0xA6200052\n\t.word 0x00E28021\n\t.word 0x96020002\n\t.word 0x26040010\n\t.word 0x0C010121\n\t.word 0xA6220054\n\t.word 0x00132140\n\t.word 0x02202821\n\t.word 0x8E220040\n\t.word 0x8E030024\n\t.word 0x8FA70F18\n\t.word 0x00431021\n\t.word 0xAE420024\n\t.word 0x8E220044\n\t.word 0x8E030028\n\t.word 0x02E03021\n\t.word 0x00431021\n\t.word 0xAE420028\n\t.word 0x8E220048\n\t.word 0x8E03002C\n\t.word 0x00E42021\n\t.word 0x00431021\n\t.word 0x0C00FEC5\n\t.word 0xAE42002C\n\t.word 0x00132100\n\t.word 0x8FA70F14\n\t.word 0x8643000A\n\t.word 0x00E42021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0xAEA20000\n\t.word 0x8643000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0xAEA20004\n\t.word 0x8643000E\n\t.word 0x8C820008\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02A02821\n\t.word 0x26460010\n\t.word 0x02E02021\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0x0C02F0EE\n\t.word 0xAEA20008\n\t.L801A3D58:\n\t.word 0x26B50010\n\t.word 0x26F70020\n\t.word 0x26520030\n\t.word 0x92820000\n\t.word 0x26D60001\n\t.word 0x02C2102A\n\t.word 0x1440FF80\n\t.word 0x27DE0010\n\t.L801A3D78:\n\t.word 0x0C02CDAE\n\t.word 0x24040060\n\t.word 0x8FBF0F44\n\t.word 0x8FBE0F40\n\t.word 0x8FB70F3C\n\t.word 0x8FB60F38\n\t.word 0x8FB50F34\n\t.word 0x8FB40F30\n\t.word 0x8FB30F2C\n\t.word 0x8FB20F28\n\t.word 0x8FB10F24\n\t.word 0x8FB00F20\n\t.word 0x27BD0F48\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x434 */

__asm__(".globl func_801A3DB4\nfunc_801A3DB4:\n\t.word 0x27BDFFF0\n\t.word 0x00804021\n\t.word 0x00A07021\n\t.word 0x3403FFFF\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x95020008\n\t.word 0x8D0B0000\n\t.word 0x8D0C0004\n\t.word 0x2442FFFF\n\t.word 0xA5020008\n\t.word 0x3042FFFF\n\t.word 0x1043009B\n\t.word 0x00C07821\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0006\n\t.word 0x24E90016\n\t.L801A3E04:\n\t.word 0x95420008\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400089\n\t.word 0x00000000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x91050022\n\t.word 0x9103002A\n\t.word 0x91040032\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x1040005A\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x14400057\n\t.word 0x00000000\n\t.word 0x91030023\n\t.word 0x9102002B\n\t.word 0x00000000\n\t.word 0x14620052\n\t.word 0x00000000\n\t.word 0x91020033\n\t.word 0x00000000\n\t.word 0x1462004E\n\t.word 0x00000000\n\t.word 0x8D10001C\n\t.word 0x8D110024\n\t.word 0x8D12002C\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x0440003F\n\t.word 0x00000000\n\t.word 0x95190020\n\t.word 0x95100028\n\t.word 0x95110030\n\t.word 0x48998800\n\t.word 0x48909000\n\t.word 0x48919800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x95420008\n\t.word 0x8D030014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD23FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA5230006\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A4038:\n\t.word 0x254A0010\n\t.word 0x95030008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA5030008\n\t.word 0x3063FFFF\n\t.word 0x1462FF6C\n\t.word 0x256B0010\n\t.L801A4058:\n\t.word 0x9502000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA502000A\n\t.word 0x3042FFFF\n\t.word 0x104300B8\n\t.word 0x00E01021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0012\n\t.word 0x24E90016\n\t.L801A4088:\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x144000A5\n\t.word 0x00000000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x91060022\n\t.word 0x9105002A\n\t.word 0x91030032\n\t.word 0x9104003A\n\t.word 0x00C51025\n\t.word 0x00621025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x10400067\n\t.word 0x00C51024\n\t.word 0x00621024\n\t.word 0x00821024\n\t.word 0x14400063\n\t.word 0x00000000\n\t.word 0x91030023\n\t.word 0x9102002B\n\t.word 0x00000000\n\t.word 0x1462005E\n\t.word 0x00000000\n\t.word 0x91020033\n\t.word 0x00000000\n\t.word 0x1462005A\n\t.word 0x00000000\n\t.word 0x9102003B\n\t.word 0x00000000\n\t.word 0x14620056\n\t.word 0x00000000\n\t.word 0x8D12001C\n\t.word 0x8D190024\n\t.word 0x8D10002C\n\t.word 0x48926000\n\t.word 0x48907000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x04400047\n\t.word 0x00000000\n\t.word 0x95110020\n\t.word 0x95120028\n\t.word 0x95190030\n\t.word 0x95100038\n\t.word 0x48918000\n\t.word 0x48928800\n\t.word 0x48999000\n\t.word 0x48909800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x9542FFFC\n\t.word 0x8D030014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD23FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xAD22000A\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA5220006\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA523000E\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A432C:\n\t.word 0x254A0014\n\t.word 0x9503000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA503000A\n\t.word 0x3063FFFF\n\t.word 0x1462FF50\n\t.word 0x256B0014\n\t.word 0x00E01021\n\t.L801A4350:\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5B4 */

__asm__(".globl func_801A4368\nfunc_801A4368:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x8FB50050\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB30024\n\t.word 0x00009821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C920004\n\t.word 0x8C820000\n\t.word 0x8E570000\n\t.word 0x26520004\n\t.word 0x1AE00069\n\t.word 0x24560010\n\t.word 0x241E0010\n\t.L801A43C8:\n\t.word 0x8FA90040\n\t.word 0x8E420000\n\t.word 0x8D230004\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E230018\n\t.word 0x02621004\n\t.word 0x00621824\n\t.word 0x10600058\n\t.word 0x26520004\n\t.word 0x8E220004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84940000\n\t.word 0x24820002\n\t.word 0x1A80003D\n\t.word 0xAFA20010\n\t.L801A4414:\n\t.word 0x8FA50010\n\t.word 0x00000000\n\t.word 0x84A40000\n\t.word 0x8E23004C\n\t.word 0x00041100\n\t.word 0x00433021\n\t.word 0x84C30006\n\t.word 0x24A20002\n\t.word 0x28630080\n\t.word 0x1060001D\n\t.word 0xAFA20010\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x90C70006\n\t.word 0x0C069167\n\t.word 0x02203021\n\t.word 0x0806913E\n\t.word 0x26100001\n\t.L801A44B0:\n\t.word 0x84A40002\n\t.word 0x24A30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x2484FFFF\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0x10820008\n\t.word 0xAFA30010\n\t.word 0x00401821\n\t.L801A44DC:\n\t.word 0x8FA20014\n\t.word 0x2484FFFF\n\t.word 0xA05E0006\n\t.word 0x24420008\n\t.word 0x1483FFFB\n\t.word 0xAFA20014\n\t.L801A44F4:\n\t.word 0x26100001\n\t.L801A44F8:\n\t.word 0x0214102A\n\t.word 0x1440FFC5\n\t.word 0x00000000\n\t.L801A4504:\n\t.word 0x02202021\n\t.word 0x02A03821\n\t.word 0x2403FFFC\n\t.word 0x8FA50048\n\t.word 0x8FA20010\n\t.word 0x8FA6004C\n\t.word 0x24420003\n\t.word 0x00431024\n\t.word 0xAFA20010\n\t.word 0x94480000\n\t.word 0x24430002\n\t.word 0xAFA30010\n\t.word 0xA6280008\n\t.word 0x94430002\n\t.word 0x2442000C\n\t.word 0xAFA20010\n\t.word 0xAE220000\n\t.word 0x0C068F6D\n\t.word 0xA623000A\n\t.word 0x0040A821\n\t.L801A4554:\n\t.word 0x26730001\n\t.word 0x0277102A\n\t.word 0x1440FF9A\n\t.word 0x00000000\n\t.L801A4564:\n\t.word 0x02A01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

__asm__(".globl func_801A459C\nfunc_801A459C:\n\t.word 0x00805821\n\t.word 0x00A07021\n\t.word 0x2402FFFF\n\t.word 0x8D680000\n\t.word 0x8DCA0000\n\t.word 0x85090000\n\t.word 0x00000000\n\t.word 0x2529FFFF\n\t.word 0x1122004A\n\t.word 0x25080002\n\t.L801A45C4:\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x950D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25080006\n\t.word 0x24C2001C\n\t.word 0xE84E0000\n\t.word 0x24C20020\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x84C20020\n\t.word 0x00000000\n\t.word 0x1C400003\n\t.word 0x24020010\n\t.word 0x080691B6\n\t.word 0xA1420006\n\t.L801A4628:\n\t.word 0x84C3001C\n\t.word 0x84C2000C\n\t.word 0xA0C00022\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0xA0C70023\n\t.word 0x90C20022\n\t.word 0x0806919B\n\t.word 0x34420001\n\t.L801A464C:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L801A466C:\n\t.word 0xA0C20022\n\t.L801A4670:\n\t.word 0x84C3001E\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x080691AD\n\t.word 0x34420004\n\t.L801A4694:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A46B4:\n\t.word 0xA0C20022\n\t.L801A46B8:\n\t.word 0x88C2001F\n\t.word 0x98C2001C\n\t.word 0x88C30023\n\t.word 0x98C30020\n\t.word 0xA9420003\n\t.word 0xB9420000\n\t.word 0xA9430007\n\t.word 0xB9430004\n\t.L801A46D8:\n\t.word 0x2529FFFF\n\t.word 0x2402FFFF\n\t.word 0x1522FFB8\n\t.word 0x254A0008\n\t.L801A46E8:\n\t.word 0xAD680000\n\t.word 0x03E00008\n\t.word 0xADCA0000"); /* 0x158 */

__asm__(".globl func_801A46F4\nfunc_801A46F4:\n\t.word 0x27BDFFC0\n\t.word 0xAFA40040\n\t.word 0x24040098\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x0C02CDA6\n\t.word 0xAFA50044\n\t.word 0x24060010\n\t.word 0x3C038010\n\t.word 0x3C108010\n\t.word 0x0040A021\n\t.word 0x8FA40040\n\t.word 0x8C65A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24A54040\n\t.word 0x0C02F018\n\t.word 0x249E0060\n\t.word 0x8FA50044\n\t.word 0x03C02021\n\t.word 0x0C068E60\n\t.word 0xAE02A5F0\n\t.word 0x8FC20004\n\t.word 0x00009821\n\t.word 0x8C570000\n\t.word 0x8FB60044\n\t.word 0x92E20000\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x26F50010\n\t.word 0x26F1003C\n\t.word 0x26D20004\n\t.L801A4790:\n\t.word 0x26B00010\n\t.word 0x02002821\n\t.word 0x8FA80040\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0x25040040\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x00A03021\n\t.word 0x86C30000\n\t.word 0x26D60010\n\t.word 0x8E22FFF8\n\t.word 0x26B50030\n\t.word 0x00431021\n\t.word 0xAE22FFF8\n\t.word 0x8643FFFE\n\t.word 0x8E22FFFC\n\t.word 0x26730001\n\t.word 0x00431021\n\t.word 0xAE22FFFC\n\t.word 0x86430000\n\t.word 0x8E220000\n\t.word 0x26520010\n\t.word 0x00431021\n\t.word 0x0C00FF09\n\t.word 0xAE220000\n\t.word 0x92E20000\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FFE1\n\t.word 0x26310030\n\t.L801A4810:\n\t.word 0x8FA80044\n\t.word 0x24020140\n\t.word 0xA6820010\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xA6820012\n\t.word 0xAE88004C\n\t.word 0xAE830004\n\t.word 0x8FA80040\n\t.word 0x02802821\n\t.word 0x8D020028\n\t.word 0x3C108010\n\t.word 0xACA20014\n\t.word 0x8D02007C\n\t.word 0x8E03A5F0\n\t.word 0xACA20018\n\t.word 0x3C028010\n\t.word 0x8C46A5E8\n\t.word 0x00003821\n\t.word 0xAFA30010\n\t.word 0x8FC40004\n\t.word 0x0C0690DA\n\t.word 0x24C60044\n\t.word 0x8FA50044\n\t.word 0x03C02021\n\t.word 0x0C068E60\n\t.word 0xAE02A5F0\n\t.word 0x0C02CDAE\n\t.word 0x24040098\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D0 */

extern u8 *D_801AAEF4__a48c4 __asm__("D_801AAEF4");

void func_801A48C4(s32 arg0, s32 arg1, SVECTOR *out) {
    u8 *base = *(u8 **)(*(u8 **)(D_801AAEF4__a48c4 + 0x64)) + 0x10;
    u8 *entry = base + arg0 * 0x30;
    SVECTOR rot;
    s32 idx;
    s32 off;

    idx = *(s16 *)entry;
    /* Store both components at once: gcc schedules the pair into the branch delay slot. */
    *(s32 *)&rot = 0;
    if (idx >= 0) {
        off = idx * 0x30;
        rot.vz = *(s16 *)(base + off + 2) * arg1 >> 12;
    } else {
        rot.vz = 0;
    }
    SetRotMatrix((MATRIX *)(entry + 0x10));
    SetTransMatrix((MATRIX *)(entry + 0x10));
    gte_ldv0(&rot);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stsv(out);
}

typedef struct {
    /* 0x0 */ u8 *unk0;
    /* 0x4 */ u16 unk4;
    /* 0x6 */ u16 unk6;
} Unk;

void func_801A499C(Unk *arg0) {
    u8 *p;

    p = arg0->unk0;
    if (--arg0->unk4 != 0xFFFF) {
        do {
            *(u16 *)(p + 0xE) &= 0x7FFF;
            p += 0x10;
        } while (--arg0->unk4 != 0xFFFF);
    }
    if (--arg0->unk6 != 0xFFFF) {
        do {
            *(u16 *)(p + 0xE) &= 0x7FFF;
            p += 0x14;
        } while (--arg0->unk6 != 0xFFFF);
    }
}

void func_801A4A48(s32 *arg0, Unk *arg1) {
    s32 *p = *(s32 **)((u8 *)arg0 + 4);
    s32 count = *p++;
    s32 i;
    s32 j;

    for (i = 0; i < count; i++) {
        u16 *src = (u16 *)((u8 *)*(s32 **)((u8 *)arg0 + 4) + *p++);
        s32 n = *(s16 *)src++;
        s32 v;

        for (j = 0; j < n; j++) {
            s32 val;
            src++;
            val = *(s16 *)src++;
            src += val * 3;
        }

        src = (u16 *)(((u32)src + 3) & ~3);
        arg1->unk4 = *src++;
        v = *src;
        src += 5;
        arg1->unk6 = v;
        arg1->unk0 = (u8 *)src;
        func_801A499C(arg1);
    }
}

void func_801A4B34(u8 *arg0) {
    extern s32 func_800B3698(s32);
    extern void func_800B36B8(s32);
    extern void func_801A4A48(s32 *, Unk *);
    u8 *p = arg0 + 0x60;
    s32 v = func_800B3698(8);
    func_801A4A48((s32 *)*(u32 *)(p + 4), (Unk *)v);
    func_800B36B8(8);
}

typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8;

extern s32 func_801A33C4(void *arg0, void *arg1, void *arg2);
extern u8 func_801A2B24[];
extern MATRIX D_800F02C8;

typedef struct {
    u8 pad000[0xC];
    s16 unk0C;
    s16 unk0E;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u16 unk16;
    s16 unk18;
    u8 pad1A[2];
    s32 unk1C;
    u8 unk20[4];
} func_801A4B74_arg0;

typedef struct {
    MATRIX m;
    s32 unk20[4];
    s32 unk30;
    u16 unk34;
    s16 unk36;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
} func_801A4B74_scratch;

s32 func_801A4B74(func_801A4B74_arg0 *arg0) {
    func_801A4B74_scratch sp10;
    s32 v1;

    sp10.unk40 = (s32)D_801AAF68 + 0x26F20;
    func_801A2804(arg0->unk14, (RotMatDecomp *)&sp10.m);
    sp10.m.t[0] = arg0->unk0C;
    sp10.m.t[1] = arg0->unk0E;
    sp10.m.t[2] = arg0->unk10;
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    v1 = arg0->unk12;
    sp10.unk20[3] = 1;
    sp10.unk20[2] = v1;
    sp10.unk20[1] = v1;
    sp10.unk20[0] = v1;
    sp10.unk34 = arg0->unk16;
    sp10.unk30 = arg0->unk1C;
    *(Unaligned8 *)&sp10.unk38 = *(Unaligned8 *)((u8 *)arg0 + 0xC);
    sp10.unk36 = arg0->unk18 << 6;
    if (func_801A33C4(&arg0->unk20, func_801A2B24, &sp10.m) == 0) {
        return 2;
    }
    arg0->unk18++;
    return 0;
}

__asm__(".globl func_801A4C70\nfunc_801A4C70:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0xAFB40030\n\t.word 0x00A0A021\n\t.word 0xAFB00020\n\t.word 0x00C08021\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFA70054\n\t.word 0x86710000\n\t.word 0x26730002\n\t.word 0x86750000\n\t.word 0x26730002\n\t.word 0x86760000\n\t.word 0x26730002\n\t.word 0x86680000\n\t.word 0x26730002\n\t.word 0x3C04801B\n\t.word 0x2484AF08\n\t.word 0x3C05801A\n\t.word 0x24A54B74\n\t.word 0xAFA80018\n\t.word 0x867E0000\n\t.word 0x26730002\n\t.word 0x86770000\n\t.word 0x0C02CAA1\n\t.word 0x26730002\n\t.word 0x00409021\n\t.word 0x12400032\n\t.word 0x26840060\n\t.word 0x0C068E60\n\t.word 0x02002821\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x02A03021\n\t.word 0x0C02CE58\n\t.word 0x2647000C\n\t.word 0x00111100\n\t.word 0x02028021\n\t.word 0x9642000C\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA642000C\n\t.word 0x8FA80054\n\t.word 0x00000000\n\t.word 0x11000003\n\t.word 0x00000000\n\t.word 0x08069359\n\t.word 0xA640000E\n\t.L801A4D50:\n\t.word 0x9642000E\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA642000E\n\t.L801A4D64:\n\t.word 0x26840060\n\t.word 0x96050004\n\t.word 0x00168040\n\t.word 0x02168021\n\t.word 0x00108080\n\t.word 0x3C11801B\n\t.word 0x2631AEE0\n\t.word 0x97A80018\n\t.word 0x96420010\n\t.word 0x02111821\n\t.word 0xA65E0014\n\t.word 0xA6570016\n\t.word 0xA6400018\n\t.word 0xAE43001C\n\t.word 0x00451021\n\t.word 0xA6480012\n\t.word 0x0C02F108\n\t.word 0xA6420010\n\t.word 0x2631FFF8\n\t.word 0x02118021\n\t.word 0x8E040000\n\t.word 0x8E060004\n\t.word 0x0C068BE1\n\t.word 0x26450020\n\t.L801A4DC4:\n\t.word 0x02601021\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

typedef struct {
    u8 pad0[8];
    s16 unk8;
} func_801A4DFC_limit;
typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
} func_801A4DFC_arg0;
typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
} func_801A4DFC_prim;
extern func_801A4DFC_limit *D_801A6ED4__4DFC[] __asm__("D_801A6ED4");
extern void *D_800FA5E8__4DFC __asm__("D_800FA5E8");
extern void *D_801AAF5C__4DFC __asm__("D_801AAF5C");
extern void func_800C96E4__4DFC(void *, s16, s32) __asm__("func_800C96E4");
extern void *func_800B3698__4DFC(s32) __asm__("func_800B3698");
extern void *func_800C9E10__4DFC(void *, void *, s32, void *) __asm__("func_800C9E10");
extern void func_800B36B8__4DFC(s32) __asm__("func_800B36B8");

s32 func_801A4DFC(func_801A4DFC_arg0 *arg0) {
    func_801A4DFC_prim *prim;
    func_801A4DFC_limit *limitStruct;
    void *head;
    s32 limit;
    u8 frame;
    u8 delta;

    func_800C96E4__4DFC((void *)((u8 *)arg0 + 0xC), arg0->unk12, -0x400);
    prim = func_800B3698__4DFC(0xB4);
    prim->unk0 = D_801A6ED4__4DFC[arg0->unk15];
    limitStruct = prim->unk0;
    limit = limitStruct->unk8;
    prim->unk4 = arg0->unk14;
    prim->unk24 = 0;
    head = D_801AAF5C__4DFC;
    D_801AAF5C__4DFC = func_800C9E10__4DFC(prim, (u8 *)D_800FA5E8__4DFC + 0x44, 2, head);
    func_800B36B8__4DFC(0xB4);
    frame = arg0->unk14 + 1;
    arg0->unkC = arg0->unkC + ((s32)(arg0->unk16 << 0x18) >> 0x16);
    arg0->unkE = arg0->unkE + ((s32)(arg0->unk17 << 0x18) >> 0x16);
    arg0->unk14 = frame;
    arg0->unk10 = arg0->unk10 + ((s32)(arg0->unk18 << 0x18) >> 0x16);
    delta = arg0->unk1A;
    arg0->unk16 = arg0->unk16 + arg0->unk19;
    arg0->unk17 = arg0->unk17 + delta;
    arg0->unk17 = arg0->unk17 + arg0->unk1A;
    return (((frame & 0xFF) < limit) ^ 1) * 2;
}

__asm__(".globl func_801A4F30\nfunc_801A4F30:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB40020\n\t.word 0x00A0A021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x86220000\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x26310002\n\t.word 0x3C04801B\n\t.word 0x2484AEF8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54DFC\n\t.word 0x00409021\n\t.L801A4F80:\n\t.word 0x12400035\n\t.word 0x26840060\n\t.word 0x0C068E60\n\t.word 0x02602821\n\t.word 0x86300000\n\t.word 0x26310002\n\t.word 0x86260000\n\t.word 0x26310002\n\t.word 0x02802021\n\t.word 0x2647000C\n\t.word 0x0C02CE58\n\t.word 0x02002821\n\t.word 0x00108100\n\t.word 0x02709821\n\t.word 0x9642000C\n\t.word 0x96630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA642000C\n\t.word 0x9642000E\n\t.word 0x96630002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA642000E\n\t.word 0x96420010\n\t.word 0x96630004\n\t.word 0xA2400014\n\t.word 0x00431021\n\t.word 0xA6420010\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0xA2420015\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA6420012\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0xA2420016\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0xA2420017\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0xA2420018\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0xA2420019\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0xA242001A\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0x08069417\n\t.word 0xA242001B\n\t.L801A5058:\n\t.word 0x26310014\n\t.L801A505C:\n\t.word 0x02201021\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x154 */

extern s32 rand(void);
s32 func_801A5084(s32 arg0, s32 arg1) {
    if (arg0 == 0) return arg1;
    return ((s32)(rand() * arg0) >> 0xF) + arg1;
}
; /* 0x54 */

__asm__(".globl func_801A50D8\nfunc_801A50D8:\n\t.word 0x27BDFF78\n\t.word 0xAFB40070\n\t.word 0x0080A021\n\t.word 0xAFB00060\n\t.word 0x00C08021\n\t.word 0xAFBF0084\n\t.word 0xAFBE0080\n\t.word 0xAFB7007C\n\t.word 0xAFB60078\n\t.word 0xAFB50074\n\t.word 0xAFB3006C\n\t.word 0xAFB20068\n\t.word 0xAFB10064\n\t.word 0xAFA5008C\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0x24A40060\n\t.word 0x02002821\n\t.word 0xAFA80018\n\t.word 0x86910000\n\t.word 0x26940002\n\t.word 0x86930000\n\t.word 0x26940002\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA8001C\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80020\n\t.word 0x86960000\n\t.word 0x26940002\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80024\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80028\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA8002C\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80030\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80034\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80038\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA8003C\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80040\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80044\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80048\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA8004C\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80050\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80054\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80058\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA8005C\n\t.word 0x86920000\n\t.word 0x26940002\n\t.word 0x869E0000\n\t.word 0x26940002\n\t.word 0x86970000\n\t.word 0x0C068E60\n\t.word 0x26940002\n\t.word 0x02202821\n\t.word 0x02603021\n\t.word 0x8FA4008C\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x00118900\n\t.word 0x02118021\n\t.word 0x97A20010\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20010\n\t.word 0x97A20012\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20012\n\t.word 0x97A20014\n\t.word 0x96030004\n\t.word 0x26D6FFFF\n\t.word 0x00431021\n\t.word 0xA7A20014\n\t.word 0x2402FFFF\n\t.word 0x12C20040\n\t.word 0x02801021\n\t.L801A5288:\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x15000006\n\t.word 0x3C04801B\n\t.word 0x2484AEF8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54DFC\n\t.word 0x0040A821\n\t.L801A52AC:\n\t.word 0x12A00035\n\t.word 0x02801021\n\t.word 0x8FA40024\n\t.word 0x8FA50028\n\t.word 0x0C069421\n\t.word 0x26D6FFFF\n\t.word 0x8FA4002C\n\t.word 0x97A30010\n\t.word 0x8FA50030\n\t.word 0x00621821\n\t.word 0x0C069421\n\t.word 0xA6A3000C\n\t.word 0x8FA40034\n\t.word 0x97A30012\n\t.word 0x8FA50038\n\t.word 0x00621821\n\t.word 0x0C069421\n\t.word 0xA6A3000E\n\t.word 0x8FA4003C\n\t.word 0x97A30014\n\t.word 0x8FA50040\n\t.word 0xA2A00014\n\t.word 0x93A8001C\n\t.word 0x00000000\n\t.word 0xA2A80015\n\t.word 0x97A80020\n\t.word 0x00621821\n\t.word 0xA6A30010\n\t.word 0x0C069421\n\t.word 0xA6A80012\n\t.word 0x8FA40044\n\t.word 0x8FA50048\n\t.word 0x0C069421\n\t.word 0xA2A20016\n\t.word 0x8FA4004C\n\t.word 0x8FA50050\n\t.word 0x0C069421\n\t.word 0xA2A20017\n\t.word 0x8FA40054\n\t.word 0x8FA50058\n\t.word 0x0C069421\n\t.word 0xA2A20018\n\t.word 0x8FA4005C\n\t.word 0x02402821\n\t.word 0x0C069421\n\t.word 0xA2A20019\n\t.word 0x03C02021\n\t.word 0x02E02821\n\t.word 0x0C069421\n\t.word 0xA2A2001A\n\t.word 0xA2A2001B\n\t.word 0x2402FFFF\n\t.word 0x16C2FFC2\n\t.word 0x02801021\n\t.L801A5384:\n\t.word 0x8FBF0084\n\t.word 0x8FBE0080\n\t.word 0x8FB7007C\n\t.word 0x8FB60078\n\t.word 0x8FB50074\n\t.word 0x8FB40070\n\t.word 0x8FB3006C\n\t.word 0x8FB20068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E0 */

__asm__(".globl func_801A53B8\nfunc_801A53B8:\n\t.word 0x00C03821\n\t.word 0x24020005\n\t.L801A53C0:\n\t.word 0xACE00000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24E70004\n\t.word 0x30830FFF\n\t.word 0x00031880\n\t.word 0x3C02801B\n\t.word 0x2442AF6C\n\t.word 0x00621821\n\t.word 0x00051400\n\t.word 0x84640002\n\t.word 0x00021403\n\t.word 0x00820018\n\t.word 0x00002012\n\t.word 0x84630000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0xA4C50000\n\t.word 0x00042303\n\t.word 0xA4C40008\n\t.word 0xA4C40010\n\t.word 0x00001012\n\t.word 0x00021B03\n\t.word 0x00031023\n\t.word 0xA4C2000E\n\t.word 0x03E00008\n\t.word 0xA4C3000A"); /* 0x74 */

extern Pair_b1_3 D_801AAF6C__b3alias[] __asm__("D_801AAF6C");

void func_801A542C(s32 arg0, u8 *arg1) {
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
    q = (Pair_b1_3 *)((u8 *)D_801AAF6C__b3alias + idx);
    a = q->field0;
    b = q->field2;
    *(u16 *)(arg1 + 8) = 0x1000;
    *(u16 *)(arg1 + 0xC) = a;
    *(u16 *)(arg1 + 0) = b;
    *(u16 *)(arg1 + 4) = -a;
    *(u16 *)(arg1 + 0x10) = b;
}


__asm__(".globl func_801A5480\nfunc_801A5480:\n\t.word 0x27BDFFA0\n\t.word 0xAFB00050\n\t.word 0x00A08021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00062C00\n\t.word 0x00052C03\n\t.word 0xAFB10054\n\t.word 0x00E08821\n\t.word 0xAFBF0058\n\t.word 0x0C0694EE\n\t.word 0x27A60010\n\t.word 0x00108400\n\t.word 0x00102403\n\t.word 0x27B00030\n\t.word 0x0C06950B\n\t.word 0x02002821\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x27A20032\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220002\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x27A20034\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26310004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x8FBF0058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

extern u8 *D_801AAF5C__801A55CC __asm__("D_801AAF5C");
extern u8 *D_800FA5E8__801A55CC __asm__("D_800FA5E8");

u8 *func_801A55CC(u8 *arg0) {
    u8 *gfx;
    u8 *prim = D_801AAF5C__801A55CC;

    D_801AAF5C__801A55CC = prim + 0x18;
    *(u16 *)(prim + 0x14) = 0x140;
    *(u16 *)(prim + 0x0C) = 0x140;
    *(u16 *)(prim + 0x08) = 0;
    *(u16 *)(prim + 0x10) = 0;
    *(u16 *)(prim + 0x0E) = 0;
    *(u16 *)(prim + 0x0A) = 0;
    *(u16 *)(prim + 0x16) = 0xD8;
    *(u16 *)(prim + 0x12) = 0xD8;
    prim[4] = *arg0;
    arg0 += 2;
    prim[5] = *arg0;
    arg0 += 2;
    prim[6] = *arg0;
    prim[3] = 5;
    prim[7] = 0x2A;
    gfx = D_800FA5E8__801A55CC;
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) | (*(u32 *)(gfx + 0x20) & 0xFFFFFF);
    *(u32 *)(gfx + 0x20) = (*(u32 *)(gfx + 0x20) & 0xFF000000) | ((u32)prim & 0xFFFFFF);
    return arg0 + 2;
}

__asm__(".globl func_801A567C\nfunc_801A567C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8E270018\n\t.word 0x8E300014\n\t.L801A5698:\n\t.word 0x84E30000\n\t.word 0x24021080\n\t.word 0x106200DB\n\t.word 0x24E70002\n\t.word 0x28621081\n\t.word 0x10400028\n\t.word 0x2402100A\n\t.word 0x10620090\n\t.word 0x2862100B\n\t.word 0x10400012\n\t.word 0x24021002\n\t.word 0x10620062\n\t.word 0x28621003\n\t.word 0x10400007\n\t.word 0x24021000\n\t.word 0x10620046\n\t.word 0x24021001\n\t.word 0x1062004E\n\t.word 0x00000000\n\t.word 0x080696E7\n\t.word 0xAE270018\n\t.L801A56EC:\n\t.word 0x24021003\n\t.word 0x10620061\n\t.word 0x24021004\n\t.word 0x1062006F\n\t.word 0x00000000\n\t.word 0x080696E7\n\t.word 0xAE270018\n\t.L801A5708:\n\t.word 0x24021012\n\t.word 0x10620096\n\t.word 0x28621013\n\t.word 0x10400007\n\t.word 0x24021010\n\t.word 0x1062007A\n\t.word 0x24021011\n\t.word 0x10620082\n\t.word 0x00000000\n\t.word 0x080696E7\n\t.word 0xAE270018\n\t.L801A5734:\n\t.word 0x24021013\n\t.word 0x10620095\n\t.word 0x24021014\n\t.word 0x106200A3\n\t.word 0x00000000\n\t.word 0x080696E7\n\t.word 0xAE270018\n\t.L801A5750:\n\t.word 0x240210A8\n\t.word 0x106200EF\n\t.word 0x286210A9\n\t.word 0x10400012\n\t.word 0x24021090\n\t.word 0x106200DC\n\t.word 0x28621091\n\t.word 0x10400007\n\t.word 0x24021081\n\t.word 0x106200BC\n\t.word 0x24021082\n\t.word 0x106200C8\n\t.word 0x00000000\n\t.word 0x080696E7\n\t.word 0xAE270018\n\t.L801A578C:\n\t.word 0x240210A0\n\t.word 0x106200D4\n\t.word 0x240210A1\n\t.word 0x106200D7\n\t.word 0x00E02021\n\t.word 0x080696E7\n\t.word 0xAE270018\n\t.L801A57A8:\n\t.word 0x240210F0\n\t.word 0x106200E9\n\t.word 0x286210F1\n\t.word 0x10400007\n\t.word 0x240210A9\n\t.word 0x106200DB\n\t.word 0x240210B0\n\t.word 0x106200DF\n\t.word 0x00000000\n\t.word 0x080696E7\n\t.word 0xAE270018\n\t.L801A57D4:\n\t.word 0x240210FF\n\t.word 0x106200EF\n\t.word 0x24021100\n\t.word 0x146200ED\n\t.word 0x24020002\n\t.word 0x080696E8\n\t.word 0x00000000\n\t.L801A57F0:\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA6020000\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA6020002\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0x080695A6\n\t.word 0xA6020004\n\t.L801A5818:\n\t.word 0x96020000\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA6020002\n\t.word 0x96020004\n\t.word 0x94E30000\n\t.word 0x0806963A\n\t.word 0x24E70002\n\t.L801A5850:\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA622001C\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA622001E\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0x080695A6\n\t.word 0xA6220020\n\t.L801A5878:\n\t.word 0x9622001C\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x9622001E\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA622001E\n\t.word 0x96220020\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0x080695A6\n\t.word 0xA6220020\n\t.L801A58B8:\n\t.word 0x96020000\n\t.word 0x9623001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x9623001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020002\n\t.word 0x96020004\n\t.word 0x96230020\n\t.L801A58E8:\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080695A6\n\t.word 0xA6020004\n\t.L801A58F8:\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0x080695A6\n\t.word 0xA6020006\n\t.L801A5908:\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA6020008\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA602000A\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0x080695A6\n\t.word 0xA602000C\n\t.L801A5930:\n\t.word 0x96020008\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x9602000A\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA602000A\n\t.word 0x9602000C\n\t.word 0x94E30000\n\t.word 0x08069680\n\t.word 0x24E70002\n\t.L801A5968:\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA6220024\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA6220026\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0x080695A6\n\t.word 0xA6220028\n\t.L801A5990:\n\t.word 0x96220024\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA6220024\n\t.word 0x96220026\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA6220026\n\t.word 0x96220028\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0x080695A6\n\t.word 0xA6220028\n\t.L801A59D0:\n\t.word 0x96020008\n\t.word 0x96230024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x9602000A\n\t.word 0x96230026\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602000A\n\t.word 0x9602000C\n\t.word 0x96230028\n\t.L801A5A00:\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080695A6\n\t.word 0xA602000C\n\t.L801A5A10:\n\t.word 0x84E20000\n\t.word 0x24E70002\n\t.word 0x8E230010\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA030003\n\t.word 0xBA030000\n\t.word 0xAA040007\n\t.word 0xBA040004\n\t.word 0xAA05000B\n\t.word 0xBA050008\n\t.word 0xAA06000F\n\t.word 0x080695A6\n\t.word 0xBA06000C\n\t.L801A5A68:\n\t.word 0x84E20000\n\t.word 0x24E70002\n\t.word 0x8E230010\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030003\n\t.word 0xBA030000\n\t.word 0xAA040007\n\t.word 0x080695A6\n\t.word 0xBA040004\n\t.L801A5AA0:\n\t.word 0x84E20000\n\t.word 0x8E230010\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0xAA04000F\n\t.word 0xBA04000C\n\t.word 0x080695A6\n\t.word 0x24E70002\n\t.L801A5AD8:\n\t.word 0x24020080\n\t.word 0x080695A6\n\t.word 0xA6020006\n\t.L801A5AE4:\n\t.word 0x00E02021\n\t.word 0x8E25000C\n\t.word 0x8E260010\n\t.word 0x080696C1\n\t.word 0x00003821\n\t.L801A5AF8:\n\t.word 0x8E25000C\n\t.word 0x8E260010\n\t.word 0x24070001\n\t.L801A5B04:\n\t.word 0x0C06931C\n\t.word 0x00000000\n\t.word 0x080695A6\n\t.word 0x00403821\n\t.L801A5B14:\n\t.word 0x8E25000C\n\t.word 0x8E260010\n\t.word 0x0C0693CC\n\t.word 0x00E02021\n\t.word 0x080695A6\n\t.word 0x00403821\n\t.L801A5B2C:\n\t.word 0x8E25000C\n\t.word 0x8E260010\n\t.word 0x0C069436\n\t.word 0x00E02021\n\t.word 0x080695A6\n\t.word 0x00403821\n\t.L801A5B44:\n\t.word 0x0C069573\n\t.word 0x00E02021\n\t.word 0x080695A6\n\t.word 0x00403821\n\t.L801A5B54:\n\t.word 0x84E20000\n\t.word 0x94E30000\n\t.word 0x10400009\n\t.word 0x2462FFFF\n\t.word 0xA4E20000\n\t.word 0x24E70002\n\t.word 0x84E20002\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x2442FFFC\n\t.word 0x080695A6\n\t.word 0x00E23821\n\t.L801A5B84:\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x080695A6\n\t.word 0x24E70006\n\t.L801A5B98:\n\t.word 0xAE270018\n\t.L801A5B9C:\n\t.word 0x00001021\n\t.L801A5BA0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x53C */

__asm__(".globl func_801A5BB8\nfunc_801A5BB8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0x3C04801B\n\t.word 0x2484AF18\n\t.word 0x3C05801A\n\t.word 0x24A5567C\n\t.word 0xAFBF0020\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x26040014\n\t.word 0x00002821\n\t.word 0x0C0689D9\n\t.word 0x24060008\n\t.word 0xAE13000C\n\t.word 0xAE120010\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0xAE110018\n\t.word 0x00021100\n\t.word 0x02429021\n\t.word 0xAE120014\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

u8 *func_801A5C44(s32 x, s32 y, s32 z, s32 scale, u8 *prim) {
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

u8 *func_801A5D00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 *arg7) {
    s32 new_var;

    if (arg0 < arg4) {
        return func_801A5C44(arg1, arg2, arg3, ((s32)((arg0 + 1) << 0xC)) / arg4, arg7);
    } else if (arg0 >= (arg5 + arg4)) {
        new_var = (arg5 + arg4) - 1;
        return func_801A5C44(arg1, arg2, arg3, 0x1000 - (((arg0 - new_var) << 0xC) / arg6), arg7);
    } else {
        return func_801A5C44(arg1, arg2, arg3, 0x1000, arg7);
    }
}

__asm__(".globl func_801A5DB4\nfunc_801A5DB4:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x3C030002\n\t.word 0x3C02801B\n\t.word 0x8C42AF68\n\t.word 0x34636F20\n\t.word 0xAFBF0074\n\t.word 0xAFB1006C\n\t.word 0xAFB00068\n\t.word 0xAFA0004C\n\t.word 0x00431021\n\t.word 0xAFA20060\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x286200AA\n\t.word 0x1440001B\n\t.word 0x3C10801B\n\t.word 0x8E04AEF4\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x24030003\n\t.word 0xAC83007C\n\t.word 0x3042FFF7\n\t.word 0x0C0692CD\n\t.word 0xA4820000\n\t.word 0x8E03AEF4\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x3C04800F\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.word 0x9483F2D0\n\t.word 0x24020002\n\t.word 0x3063FFFB\n\t.word 0xA483F2D0\n\t.word 0x2484F2D0\n\t.word 0x9483009C\n\t.word 0x94850138\n\t.word 0x3063FFFB\n\t.word 0x30A5FFFB\n\t.word 0xA483009C\n\t.word 0x0806984D\n\t.word 0xA4850138\n\t.L801A5E64:\n\t.word 0x1460005C\n\t.word 0x26510018\n\t.word 0x02202821\n\t.word 0x3C10801B\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F0EC\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F388\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F40C\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F490\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F514\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F598\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F61C\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F6A0\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F724\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F7A8\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F82C\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F890\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F8F4\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F928\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F98C\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6F9F0\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6FA54\n\t.word 0x02202821\n\t.word 0x3C06801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0696EE\n\t.word 0x24C6FAB8\n\t.L801A5FD8:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x2444FFED\n\t.word 0x2C820004\n\t.word 0x1040000D\n\t.word 0x240500FF\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x3C10801B\n\t.word 0x8E03AF5C\n\t.word 0x24020001\n\t.word 0xAFA20014\n\t.word 0x24020003\n\t.word 0xAFA00010\n\t.word 0xAFA20018\n\t.word 0x0C069740\n\t.word 0xAFA3001C\n\t.word 0xAE02AF5C\n\t.L801A6020:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x2444FFE8\n\t.word 0x2C820004\n\t.word 0x1040000D\n\t.word 0x240500FF\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x3C10801B\n\t.word 0x8E03AF5C\n\t.word 0x24020001\n\t.word 0xAFA20014\n\t.word 0x24020003\n\t.word 0xAFA00010\n\t.word 0xAFA20018\n\t.word 0x0C069740\n\t.word 0xAFA3001C\n\t.word 0xAE02AF5C\n\t.L801A6068:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x2444FFD5\n\t.word 0x2C820004\n\t.word 0x1040000D\n\t.word 0x240500FF\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x3C10801B\n\t.word 0x8E03AF5C\n\t.word 0x24020001\n\t.word 0xAFA20014\n\t.word 0x24020003\n\t.word 0xAFA00010\n\t.word 0xAFA20018\n\t.word 0x0C069740\n\t.word 0xAFA3001C\n\t.word 0xAE02AF5C\n\t.L801A60B0:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x0440000A\n\t.word 0x3C10801B\n\t.word 0x8E04AEF4\n\t.word 0x0C0691BD\n\t.word 0x26450018\n\t.word 0x8E03AEF4\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A60E4:\n\t.word 0x8643000C\n\t.word 0x2402000A\n\t.word 0x14620008\n\t.word 0x240200A6\n\t.word 0x3C04801A\n\t.word 0x248465EC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x8643000C\n\t.word 0x240200A6\n\t.L801A6110:\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8E440010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801A6124:\n\t.word 0x9643000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA643000C\n\t.L801A6134:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x39C */

__asm__(".globl func_801A6150\nfunc_801A6150:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C42AF68\n\t.word 0x3C03801B\n\t.word 0xAE400010\n\t.word 0x0806986B\n\t.word 0x24426F20\n\t.L801A618C:\n\t.word 0x3C040001\n\t.word 0x34846F20\n\t.word 0x24020001\n\t.word 0xAE420010\n\t.word 0x3C02801B\n\t.word 0x8C42AF68\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.L801A61AC:\n\t.word 0xAC62AF5C\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x14620032\n\t.word 0x00000000\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x14400032\n\t.word 0x3C04801B\n\t.word 0x3C11801B\n\t.word 0x2631AF28\n\t.word 0x02202021\n\t.word 0x24060488\n\t.word 0x3C10801B\n\t.word 0xA243000F\n\t.word 0x8E05AF68\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A50318\n\t.word 0x3C04801B\n\t.word 0x2484AF18\n\t.word 0x2406002C\n\t.word 0x8E05AF68\n\t.word 0x0C02CA80\n\t.word 0x24070012\n\t.word 0x3C04801B\n\t.word 0x2484AF08\n\t.word 0x24060598\n\t.word 0x8E05AF68\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x24A507A0\n\t.word 0x3C04801B\n\t.word 0x2484AEF8\n\t.word 0x2406001C\n\t.word 0x8E05AF68\n\t.word 0x24070080\n\t.word 0x0C02CA80\n\t.word 0x24A56120\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55DB4\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0689D9\n\t.word 0x2406011F\n\t.word 0x3C04801A\n\t.word 0x24846A0C\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0xAE020010\n\t.L801A6284:\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x3C04801B\n\t.L801A6294:\n\t.word 0x0C02CADA\n\t.word 0x2484AF28\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x00408821\n\t.word 0x8E04AEF4\n\t.word 0x8C65AF68\n\t.word 0x24840060\n\t.word 0x0C068E60\n\t.word 0x24A50330\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484AF18\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484AF08\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484AEF8\n\t.word 0x8E04AEF4\n\t.word 0x0C02F108\n\t.word 0x24840060\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x12200005\n\t.word 0x24020002\n\t.L801A6304:\n\t.word 0x9643000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA643000C\n\t.L801A6314:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

void *func_801A6330(func_801A6330_arg0 *arg0) {
    func_800BB084(D_801AFB1C);
    D_801AAF68 = D_801AFB1C;
    D_801AAEF0 = (u8 *)arg0;
    D_801AAEF4 = (func_801A6330_slot *)((arg0->slot * 0x9C) + (u8 *)D_800EF2D0);
    D_801AAEF4->unk07C = -1;
    D_801AAEF4->flags &= 0xFFF3;
    func_800B2A00(&D_801AAF38, &D_801AAF48, 0x14, 1);
    func_801A2764((s32 *)(func_800B2A84(&D_801AAF38, (s32)&func_801A6150) + 0xC), 0, 2);
    *(u16 *)D_800EF2D0 |= 4;
    *(u16 *)((u8 *)D_800EF2D0 + 0x9C) |= 4;
    *(u16 *)((u8 *)D_800EF2D0 + 0x138) |= 4;
    func_800C3BE0(D_801A6438);
    return &D_801AAF38;
}
