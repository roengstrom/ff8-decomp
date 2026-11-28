/**
 * @file effect_325.c
 * @brief Diablos Summon (Dark Messenger)
 */
#include "common.h"
#include "psxsdk/inline_c.h"
#include "effect/lib/emit34.h"
#include "effect/lib/count6_comp8.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);
#ifndef ONE
#define ONE 4096
#endif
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
typedef struct { s32 unk000; s32 partsOffset; } EffectPoseModel;
typedef struct { s32 unk000; s32 flags; } EffectPosePart;
typedef struct { s32 count; s32 unk004; s32 offsets[1]; } EffectPoseParts;


s32 func_8019DD28();                                  /* extern */

void func_80190000(void) {
    func_8019DD28();
}

DEFINE_FLAT_TRI_34(func_80190020)

DEFINE_FLAT_QUAD_34(func_80190310)

__asm__(".globl func_80190658\nfunc_80190658:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014C\n\t.word 0xAD590034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801906A8:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400119\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040010A\n\t.word 0x00000000\n\t.L80190788:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801907C0:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801907D8:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801907F0:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80190808:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80190820:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L8019083C:\n\t.word 0x24020007\n\t.word 0x106200DA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L8019088C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801908B0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801908D4:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801908F0:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064262\n\t.word 0xA122001C\n\t.L8019097C:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L80190988:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064281\n\t.word 0xA122001D\n\t.L801909F8:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L80190A04:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080642A0\n\t.word 0xAD040004\n\t.L80190A7C:\n\t.word 0xAD000004\n\t.L80190A80:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080642D4\n\t.word 0xAD040004\n\t.L80190B4C:\n\t.word 0xAD000004\n\t.L80190B50:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x080642E8\n\t.word 0x010D1824\n\t.L80190B78:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L80190BA0:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L80190BAC:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBB\n\t.word 0x27390014\n\t.L80190BC0:\n\t.word 0xAD590034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x588 */

__asm__(".globl func_80190BE0\nfunc_80190BE0:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00174\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L80190C30:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400130\n\t.word 0x00000000\n\t.L80190D18:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80190D68:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80190D80:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80190D98:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80190DB0:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80190DC8:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L80190DE0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80190E08:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80190E24:\n\t.word 0x2402000F\n\t.word 0x106200EA\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E7\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L80190E74:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L80190E98:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L80190EBC:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L80190ED8:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080643E4\n\t.word 0xA1220024\n\t.L80190F80:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L80190F90:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806440B\n\t.word 0xA1220025\n\t.L8019101C:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L8019102C:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806442A\n\t.word 0xAD040004\n\t.L801910A4:\n\t.word 0xAD000004\n\t.L801910A8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806445E\n\t.word 0xAD040004\n\t.L80191174:\n\t.word 0xAD000004\n\t.L80191178:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08064472\n\t.word 0x010D1824\n\t.L801911A0:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801911C8:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801911D4:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE93\n\t.word 0x27390018\n\t.L801911E8:\n\t.word 0xAD790034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x628 */

DEFINE_GOURAUD_TRI_34(func_80191208)

DEFINE_GOURAUD_QUAD_34(func_80191534)

__asm__(".globl func_801918E0\nfunc_801918E0:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015C\n\t.word 0xAD580034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L80191930:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400129\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040011A\n\t.word 0x00000000\n\t.L80191A10:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80191A48:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80191A60:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80191A78:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80191A90:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80191AA8:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80191AC4:\n\t.word 0x24020007\n\t.word 0x106200EA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080646D5\n\t.word 0x00000000\n\t.L80191B3C:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80191B54:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L80191B78:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L80191B9C:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L80191BB8:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064714\n\t.word 0xA1220024\n\t.L80191C44:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L80191C50:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064733\n\t.word 0xA1220025\n\t.L80191CC0:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L80191CCC:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064752\n\t.word 0xAD040004\n\t.L80191D44:\n\t.word 0xAD000004\n\t.L80191D48:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064786\n\t.word 0xAD040004\n\t.L80191E14:\n\t.word 0xAD000004\n\t.L80191E18:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x0806479A\n\t.word 0x010D1824\n\t.L80191E40:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L80191E68:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L80191E74:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAB\n\t.word 0x2718001C\n\t.L80191E88:\n\t.word 0xAD580034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C8 */

#include "common.h"

s32 func_80191EA8__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_80191EA8");
s32 func_80191EA8__impl(void *a0, void *a1, s32 a2, s32 a3) {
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
        "\t.word 0x08064869\n"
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
        "\t.word 0x080648B0\n"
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
        "\t.word 0x080648D7\n"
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
        "\t.word 0x080648F6\n"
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
        "\t.word 0x0806492A\n"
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
        "\t.word 0x0806493E\n"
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

s32 func_80192538(Build34 *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(arg0->flags & 0x2000)) {
        arg0->verts = (u32 *)((u8 *)arg0->stream + 8);
    }
    v1 = (s32 *)((u8 *)arg0->stream + *(s32 *)arg0->stream);
    arg0->cursor = v1;
    UVB_SetFarColor(arg0->r, arg0->g, arg0->b);

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_80190020(arg0, arg1, arg2, (EffectTri *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_80190310(arg0, arg1, arg2, (EffectTri *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_80190658(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_80190BE0(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_80191208(arg0, arg1, arg2, (EffectTri *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_80191534(arg0, arg1, arg2, (EffectTri *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801918E0(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_80191EA8(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }
    return arg3;
}

__asm__(".globl func_80192764\nfunc_80192764:\n\t.word 0x27BDFFE8\n\t.word 0x00805021\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D430034\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407821\n\t.word 0x1A0000C7\n\t.word 0xAD4F0034\n\t.word 0x24110001\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C19FF00\n\t.word 0x246D000C\n\t.word 0x24E9FFE4\n\t.L801927C0:\n\t.word 0x95A4FFFC\n\t.word 0x95A3FFFE\n\t.word 0x95A20000\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020004\n\t.word 0xA122001F\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD230020\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220020\n\t.L80192838:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220020\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220020\n\t.L8019285C:\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440008C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040007D\n\t.word 0x00000000\n\t.L801928BC:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801928F4:\n\t.word 0x95220028\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L8019290C:\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L80192924:\n\t.word 0x95220026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L8019293C:\n\t.word 0x9522002A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L80192954:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L80192970:\n\t.word 0x24020007\n\t.word 0x1062004D\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x1062004A\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D54000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801929C0:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801929DC:\n\t.word 0x00E02821\n\t.word 0x24E70014\n\t.word 0x00E04021\n\t.word 0x2529001C\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x8D440040\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AB2824\n\t.word 0xAD020004\n\t.word 0x02642007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x010B1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006B1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290008\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010B1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L80192AAC:\n\t.word 0x27180001\n\t.word 0x25AD000C\n\t.word 0x0310102A\n\t.word 0x1440FF41\n\t.word 0x25EF000C\n\t.L80192AC0:\n\t.word 0xAD4F0034\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x384 */

__asm__(".globl func_80192AE8\nfunc_80192AE8:\n\t.word 0x27BDFFE8\n\t.word 0x00805021\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D430034\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407821\n\t.word 0x1A0000DD\n\t.word 0xAD4F0034\n\t.word 0x24110001\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C19FF00\n\t.word 0x246D000E\n\t.word 0x24E9FFE0\n\t.L80192B44:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020005\n\t.word 0xA1220023\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD230024\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220024\n\t.L80192BBC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220024\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220024\n\t.L80192BE0:\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000A2\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400093\n\t.word 0x00000000\n\t.L80192C40:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220028\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L80192C90:\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L80192CA8:\n\t.word 0x95220030\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L80192CC0:\n\t.word 0x9522002A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L80192CD8:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L80192CF0:\n\t.word 0x95220032\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20014\n\t.word 0x34A50040\n\t.L80192D08:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L80192D30:\n\t.word 0x95220036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L80192D4C:\n\t.word 0x2402000F\n\t.word 0x1062004D\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x1062004A\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D54000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L80192D9C:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L80192DB8:\n\t.word 0x00E02821\n\t.word 0x24E70018\n\t.word 0x00E04021\n\t.word 0x25290020\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x8D440040\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AB2824\n\t.word 0xAD020004\n\t.word 0x02642007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x010B1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006B1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290008\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010B1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L80192E88:\n\t.word 0x27180001\n\t.word 0x25AD000C\n\t.word 0x0310102A\n\t.word 0x1440FF2B\n\t.word 0x25EF000C\n\t.L80192E9C:\n\t.word 0xAD4F0034\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3DC */

__asm__(".globl func_80192EC4\nfunc_80192EC4:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0015B\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x24EAFFF4\n\t.L80192F14:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA142000F\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD430010\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD420010\n\t.L80192F8C:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D420010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD420010\n\t.L80192FB0:\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD420018\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD420020\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD420028\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400118\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400109\n\t.word 0x00000000\n\t.L80193034:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95420014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L8019306C:\n\t.word 0x9542001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80193084:\n\t.word 0x95420024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L8019309C:\n\t.word 0x95420016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801930B4:\n\t.word 0x9542001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801930CC:\n\t.word 0x95420026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801930E8:\n\t.word 0x24020007\n\t.word 0x106200D9\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D6\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L80193138:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L80193154:\n\t.word 0x254A0028\n\t.word 0x3C04E100\n\t.word 0x34840220\n\t.word 0x24020001\n\t.word 0x8D630040\n\t.word 0x00E04821\n\t.word 0xA1420007\n\t.word 0xAD440008\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x02036021\n\t.word 0x8D430004\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD430004\n\t.word 0x8D820000\n\t.word 0x24E70020\n\t.word 0x004F1824\n\t.word 0x00E01021\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x95620022\n\t.word 0x95640020\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0x10400099\n\t.word 0x24E70008\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9143FFF0\n\t.word 0x95620020\n\t.word 0x91440000\n\t.word 0x00624021\n\t.word 0x9143FFF8\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA142FFF0\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA142FFF8\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064C91\n\t.word 0xA1420000\n\t.L80193238:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L80193244:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00E04021\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064CB0\n\t.word 0xA122001D\n\t.L801932B4:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801932C0:\n\t.word 0x00E04021\n\t.L801932C4:\n\t.word 0x254A000C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064CCD\n\t.word 0xAD040004\n\t.L80193330:\n\t.word 0xAD000004\n\t.L80193334:\n\t.word 0x8D030000\n\t.word 0x254A000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D830000\n\t.word 0x012D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064D01\n\t.word 0xAD040004\n\t.L80193400:\n\t.word 0xAD000004\n\t.L80193404:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08064D12\n\t.word 0x010D1824\n\t.L8019342C:\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D820000\n\t.word 0x012D1824\n\t.L80193448:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L80193454:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEAC\n\t.word 0x27390014\n\t.L80193468:\n\t.word 0xAD790034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C4 */

__asm__(".globl func_80193488\nfunc_80193488:\n\t.word 0x27BDFFF0\n\t.word 0x00806821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x00003021\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8DA30034\n\t.word 0x8DB90004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00402821\n\t.word 0x1A000183\n\t.word 0xADA50034\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246F000E\n\t.word 0x24EBFFF4\n\t.L801934DC:\n\t.word 0x95E4FFFA\n\t.word 0x95E3FFFC\n\t.word 0x95E2FFFE\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA162000F\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0xAD630010\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD620010\n\t.L80193554:\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D620010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD620010\n\t.L80193578:\n\t.word 0x8DE20002\n\t.word 0x00000000\n\t.word 0xAD620018\n\t.word 0x8DE20006\n\t.word 0x00000000\n\t.word 0xAD620020\n\t.word 0x8DE2000A\n\t.word 0x00000000\n\t.word 0xAD620028\n\t.word 0x00021402\n\t.word 0xAD620030\n\t.word 0x25A20044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013E\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25A20038\n\t.word 0xE8580000\n\t.word 0x8DA20038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040012F\n\t.word 0x00000000\n\t.L80193604:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95620014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80193654:\n\t.word 0x9562001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L8019366C:\n\t.word 0x95620024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80193684:\n\t.word 0x95620016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L8019369C:\n\t.word 0x9562001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801936B4:\n\t.word 0x95620026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801936CC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9562002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801936F4:\n\t.word 0x9562002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80193710:\n\t.word 0x2402000F\n\t.word 0x106200E9\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E6\n\t.word 0x25A20040\n\t.word 0xE8470000\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8DB3000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L80193760:\n\t.word 0x8DA30040\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xADA30040\n\t.word 0xADA00040\n\t.L8019377C:\n\t.word 0x256B0030\n\t.word 0x3C04E100\n\t.word 0x34840220\n\t.word 0x24020001\n\t.word 0x8DA30040\n\t.word 0x00E04821\n\t.word 0xA1620007\n\t.word 0xAD640008\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x02236021\n\t.word 0x8D630004\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD630004\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.word 0x00581824\n\t.word 0x00E01021\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x95A20022\n\t.word 0x95A40020\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0x104000A9\n\t.word 0x24E70008\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9164FFE8\n\t.word 0x95A20020\n\t.word 0x9163FFF0\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9163FFF8\n\t.word 0x91640000\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA162FFE8\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA162FFF0\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA162FFF8\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064E23\n\t.word 0xA1620000\n\t.L8019387C:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L8019388C:\n\t.word 0x95A20022\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0x00E04021\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064E4A\n\t.word 0xA1220025\n\t.L80193918:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L80193928:\n\t.word 0x00E04021\n\t.L8019392C:\n\t.word 0x256B000C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25A20024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91A40026\n\t.word 0x91A20024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85A3002A\n\t.word 0x85A20028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064E67\n\t.word 0xAD040004\n\t.L80193998:\n\t.word 0xAD000004\n\t.L8019399C:\n\t.word 0x8D030000\n\t.word 0x256B000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D830000\n\t.word 0x012E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25A2002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91A4002E\n\t.word 0x91A2002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85A30032\n\t.word 0x85A20030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064E9B\n\t.word 0xAD040004\n\t.L80193A68:\n\t.word 0xAD000004\n\t.L80193A6C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08064EAC\n\t.word 0x010E1824\n\t.L80193A94:\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D820000\n\t.word 0x012E1824\n\t.L80193AB0:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L80193ABC:\n\t.word 0x24C60001\n\t.word 0x25EF0018\n\t.word 0x00D0102A\n\t.word 0x1440FE84\n\t.word 0x24A50018\n\t.L80193AD0:\n\t.word 0xADA50034\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x66C */

__asm__(".globl func_80193AF4\nfunc_80193AF4:\n\t.word 0x27BDFFE8\n\t.word 0x00805021\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D430034\n\t.word 0x8D4F0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407021\n\t.word 0x1A0000D7\n\t.word 0xAD4E0034\n\t.word 0x24110001\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C19FF00\n\t.word 0x246D0014\n\t.word 0x24E9FFDC\n\t.L80193B50:\n\t.word 0x95A4FFF4\n\t.word 0x95A3FFF6\n\t.word 0x95A2FFF8\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA1220027\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230028\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220028\n\t.L80193BC8:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220028\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220028\n\t.L80193BEC:\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L80193C4C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L80193C84:\n\t.word 0x95220034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L80193C9C:\n\t.word 0x9522003C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L80193CB4:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L80193CCC:\n\t.word 0x95220036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L80193CE4:\n\t.word 0x9522003E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L80193D00:\n\t.word 0x24020007\n\t.word 0x1062005D\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x1062005A\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25C2000C\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9B50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D54000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064F64\n\t.word 0x00000000\n\t.L80193D78:\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD220030\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220038\n\t.L80193D90:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L80193DAC:\n\t.word 0x00E02821\n\t.word 0x24E7001C\n\t.word 0x00E04021\n\t.word 0x25290024\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x8D440040\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AB2824\n\t.word 0xAD020004\n\t.word 0x02642007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x010B1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006B1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70024\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290024\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010B1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L80193E7C:\n\t.word 0x27180001\n\t.word 0x25AD0014\n\t.word 0x0310102A\n\t.word 0x1440FF31\n\t.word 0x25CE0014\n\t.L80193E90:\n\t.word 0xAD4E0034\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C4 */

__asm__(".globl func_80193EB8\nfunc_80193EB8:\n\t.word 0x27BDFFE8\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630034\n\t.word 0x8D6F0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407021\n\t.word 0x1A0000F7\n\t.word 0xAD6E0034\n\t.word 0x24110001\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C19FF00\n\t.word 0x246A0018\n\t.word 0x24E9FFD4\n\t.L80193F14:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122002F\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230030\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220030\n\t.L80193F8C:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220030\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220030\n\t.L80193FB0:\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000BC\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AD\n\t.word 0x00000000\n\t.L80194010:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L80194060:\n\t.word 0x9522003C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L80194078:\n\t.word 0x95220044\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L80194090:\n\t.word 0x95220036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801940A8:\n\t.word 0x9522003E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801940C0:\n\t.word 0x95220046\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34A50040\n\t.L801940D8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522004C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L80194100:\n\t.word 0x9522004E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L8019411C:\n\t.word 0x2402000F\n\t.word 0x10620067\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x10620064\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25C3000C\n\t.word 0x25C20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E4000C\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08065075\n\t.word 0x00000000\n\t.L801941B0:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD220038\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD220040\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220048\n\t.L801941D4:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801941F0:\n\t.word 0x00E02821\n\t.word 0x24E70024\n\t.word 0x00E04021\n\t.word 0x2529002C\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x8D640040\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AD2824\n\t.word 0xAD020004\n\t.word 0x02642007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E7002C\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x2529002C\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010D1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801942C0:\n\t.word 0x27180001\n\t.word 0x254A0018\n\t.word 0x0310102A\n\t.word 0x1440FF11\n\t.word 0x25CE0018\n\t.L801942D4:\n\t.word 0xAD6E0034\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x444 */

__asm__(".globl func_801942FC\nfunc_801942FC:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0016B\n\t.word 0xAD780034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x24EAFFF4\n\t.L8019434C:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142000F\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD430010\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD420010\n\t.L801943C4:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D420010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD420010\n\t.L801943E8:\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD420018\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD420024\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD420030\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400128\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400119\n\t.word 0x00000000\n\t.L8019446C:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95420014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801944A4:\n\t.word 0x95420020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801944BC:\n\t.word 0x9542002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801944D4:\n\t.word 0x95420016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801944EC:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80194504:\n\t.word 0x9542002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80194520:\n\t.word 0x24020007\n\t.word 0x106200E9\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E6\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x0806516C\n\t.word 0x00000000\n\t.L80194598:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD42001C\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD420028\n\t.L801945B0:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801945CC:\n\t.word 0x254A0030\n\t.word 0x3C04E100\n\t.word 0x34840220\n\t.word 0x24020001\n\t.word 0x8D630040\n\t.word 0x00E04821\n\t.word 0xA1420007\n\t.word 0xAD440008\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x02036021\n\t.word 0x8D430004\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD430004\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.word 0x004F1824\n\t.word 0x00E01021\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x95620022\n\t.word 0x95640020\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0x10400099\n\t.word 0x24E70008\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9143FFE8\n\t.word 0x95620020\n\t.word 0x91440000\n\t.word 0x00624021\n\t.word 0x9143FFF4\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA142FFE8\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA142FFF4\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080651AF\n\t.word 0xA1420000\n\t.L801946B0:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801946BC:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00E04021\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080651CE\n\t.word 0xA1220025\n\t.L8019472C:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L80194738:\n\t.word 0x00E04021\n\t.L8019473C:\n\t.word 0x254A000C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080651EB\n\t.word 0xAD040004\n\t.L801947A8:\n\t.word 0xAD000004\n\t.L801947AC:\n\t.word 0x8D030000\n\t.word 0x254A000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D830000\n\t.word 0x012D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806521F\n\t.word 0xAD040004\n\t.L80194878:\n\t.word 0xAD000004\n\t.L8019487C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08065230\n\t.word 0x010D1824\n\t.L801948A4:\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D820000\n\t.word 0x012D1824\n\t.L801948C0:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801948CC:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FE9C\n\t.word 0x2718001C\n\t.L801948E0:\n\t.word 0xAD780034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x604 */

__asm__(".globl func_80194900\nfunc_80194900:\n\t.word 0x27BDFFF0\n\t.word 0x00806821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x00003021\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8DA30034\n\t.word 0x8DA50004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C821\n\t.word 0x1A00019D\n\t.word 0xADB90034\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246F0024\n\t.word 0x24EAFFF4\n\t.L80194954:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA142000F\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD430010\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD420010\n\t.L801949CC:\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D420010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD420010\n\t.L801949F0:\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD420018\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD420024\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD420030\n\t.word 0x00021402\n\t.word 0xAD42003C\n\t.word 0x25A20044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400158\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25A20038\n\t.word 0xE8580000\n\t.word 0x8DA20038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400149\n\t.word 0x00000000\n\t.L80194A7C:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95420014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80194ACC:\n\t.word 0x95420020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80194AE4:\n\t.word 0x9542002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80194AFC:\n\t.word 0x95420016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80194B14:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80194B2C:\n\t.word 0x9542002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L80194B44:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95420038\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80194B6C:\n\t.word 0x9542003A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80194B88:\n\t.word 0x2402000F\n\t.word 0x10620103\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620100\n\t.word 0x25A20040\n\t.word 0xE8470000\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8DB3000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08065310\n\t.word 0x00000000\n\t.L80194C1C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD42001C\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD420028\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD420034\n\t.L80194C40:\n\t.word 0x8DA30040\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xADA30040\n\t.word 0xADA00040\n\t.L80194C5C:\n\t.word 0x254A003C\n\t.word 0x3C04E100\n\t.word 0x34840220\n\t.word 0x24020001\n\t.word 0x8DA30040\n\t.word 0x00E04821\n\t.word 0xA1420007\n\t.word 0xAD440008\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x02236021\n\t.word 0x8D430004\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD430004\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.word 0x00581824\n\t.word 0x00E01021\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x95A20022\n\t.word 0x95A40020\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0x104000A9\n\t.word 0x24E70008\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9144FFDC\n\t.word 0x95A20020\n\t.word 0x9143FFE8\n\t.word 0x00824021\n\t.word 0x00625821\n\t.word 0x9143FFF4\n\t.word 0x91440000\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010B1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA142FFDC\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x01621023\n\t.word 0xA142FFE8\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA142FFF4\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806535B\n\t.word 0xA1420000\n\t.L80194D5C:\n\t.word 0xA128000C\n\t.word 0xA12B0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L80194D6C:\n\t.word 0x95A20022\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0x00E04021\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625821\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010B1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x01621023\n\t.word 0xA1220019\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08065382\n\t.word 0xA1220031\n\t.L80194DF8:\n\t.word 0xA128000D\n\t.word 0xA12B0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L80194E08:\n\t.word 0x00E04021\n\t.L80194E0C:\n\t.word 0x254A000C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25A20024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91A40026\n\t.word 0x91A20024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85A3002A\n\t.word 0x85A20028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806539F\n\t.word 0xAD040004\n\t.L80194E78:\n\t.word 0xAD000004\n\t.L80194E7C:\n\t.word 0x8D030000\n\t.word 0x254A000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D830000\n\t.word 0x012E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25A2002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91A4002E\n\t.word 0x91A2002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85A30032\n\t.word 0x85A20030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080653D3\n\t.word 0xAD040004\n\t.L80194F48:\n\t.word 0xAD000004\n\t.L80194F4C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x080653E4\n\t.word 0x010E1824\n\t.L80194F74:\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D820000\n\t.word 0x012E1824\n\t.L80194F90:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L80194F9C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D0102A\n\t.word 0x1440FE6A\n\t.word 0x27390024\n\t.L80194FB0:\n\t.word 0xADB90034\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6D4 */

extern s32 func_80192764(Build34 *, u32 *, s32, EffectTri *);
extern s32 func_80192AE8(Build34 *, u32 *, s32, EffectTri *);
extern s32 func_80192EC4(Build34 *, u32 *, s32, s32);
extern s32 func_80193488(Build34 *, u32 *, s32, s32);
extern s32 func_80193AF4(Build34 *, u32 *, s32, EffectTri *);
extern s32 func_80193EB8(Build34 *, u32 *, s32, EffectTri *);
extern s32 func_801942FC(Build34 *, u32 *, s32, s32);
extern s32 func_80194900(Build34 *, u32 *, s32, s32);

s32 func_80194FD4(Build34 *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(arg0->flags & 0x2000)) {
        arg0->verts = (u32 *)((u8 *)arg0->stream + 8);
    }
    v1 = (s32 *)((u8 *)arg0->stream + *(s32 *)arg0->stream);
    arg0->cursor = v1;
    UVB_SetFarColor(arg0->r, arg0->g, arg0->b);

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_80192764(arg0, arg1, arg2, (EffectTri *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_80192AE8(arg0, arg1, arg2, (EffectTri *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_80192EC4(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_80193488(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_80193AF4(arg0, arg1, arg2, (EffectTri *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_80193EB8(arg0, arg1, arg2, (EffectTri *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801942FC(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_80194900(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }
    return arg3;
}

void func_80195200(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_80195224(s16 angle, RotMatDecomp *m) {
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

void func_801952A0(s16 angle, RotMatDecomp *m) {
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

void func_80195320(s16 angle, RotMatDecomp *m) {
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

void func_8019539C(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_80195320(angles->vz, (RotMatDecomp *)&a);
    func_80195224(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801952A0(angles->vy, (RotMatDecomp *)&c);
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

void func_8019542C(Fam1Src *arg0, Fam1Dst *arg1) {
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

void func_80195550(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801952A0(angles->vy, (RotMatDecomp *)&a);
    func_80195224(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_80195320(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

#include "psxsdk/inline_c.h"

void func_801955E0(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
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

__asm__(".globl func_801956E4\nfunc_801956E4:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400196\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x1040018D\n\t.word 0x00000000\n\t.L8019573C:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080655F1\n\t.word 0x00000000\n\t.L80195788:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080655F4\n\t.word 0x00A20018\n\t.L801957AC:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801957BC:\n\t.word 0x080655F8\n\t.word 0x2484000C\n\t.L801957C4:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801957D0:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801957E0:\n\t.word 0x08065603\n\t.word 0xAE040004\n\t.L801957E8:\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C065578\n\t.word 0x00000000\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L8019580C:\n\t.word 0x8E220004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26240010\n\t.word 0x0C065554\n\t.word 0x27A50018\n\t.word 0x0806560E\n\t.word 0x00000000\n\t.L80195830:\n\t.word 0x0C0654E7\n\t.word 0x27A50018\n\t.L80195838:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x86230008\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20038\n\t.word 0x8623000A\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003A\n\t.word 0x8623000C\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x0806562E\n\t.word 0x00081303\n\t.L8019589C:\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9622000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9622000C\n\t.L801958B8:\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x27A40018\n\t.word 0x27A50038\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.L801958E0:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x27A40018\n\t.word 0x0C010159\n\t.word 0x26450008\n\t.L801958F8:\n\t.word 0x8E230004\n\t.word 0x00000000\n\t.word 0x30621000\n\t.word 0x1040003B\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C08801A\n\t.word 0x25083E18\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04801A\n\t.word 0x24843E18\n\t.word 0x27A50018\n\t.word 0x8FA2002C\n\t.word 0x8FA30040\n\t.word 0x8FA60044\n\t.word 0x8FA70048\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00461021\n\t.word 0x00671821\n\t.word 0xAFA20030\n\t.word 0x080656C6\n\t.word 0xAFA30034\n\t.L801959F4:\n\t.word 0x30620200\n\t.word 0x10400021\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x87A30038\n\t.word 0x8FA2002C\n\t.word 0x87A4003A\n\t.word 0x87A5003C\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x080656C8\n\t.word 0xAFA30034\n\t.L80195A80:\n\t.word 0x97A20038\n\t.word 0x96430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20038\n\t.word 0x97A2003A\n\t.word 0x96430002\n\t.word 0x3C08800F\n\t.word 0x00431021\n\t.word 0xA7A2003A\n\t.word 0x97A2003C\n\t.word 0x96430004\n\t.word 0x250802C8\n\t.word 0x00431021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.L80195B18:\n\t.word 0x0C0100DD\n\t.word 0x00000000\n\t.L80195B20:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E220018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L80195B7C:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9622001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9622001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x080656FF\n\t.word 0x00000000\n\t.L80195BD4:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L80195BFC:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L80195C24:\n\t.word 0xAE02001C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x3442000C\n\t.word 0xAE02001C\n\t.L80195C4C:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L80195C78:\n\t.word 0x86420024\n\t.word 0x24040100\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA604002A\n\t.word 0xA6040028\n\t.word 0xAE020018\n\t.word 0x86230002\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x24020030\n\t.word 0x1062000B\n\t.word 0x24020031\n\t.word 0x14620009\n\t.word 0x24020080\n\t.word 0xA600002C\n\t.word 0xA602002E\n\t.word 0xA6020032\n\t.word 0xA6040030\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0xA6020022\n\t.L80195CE4:\n\t.word 0x86430028\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00000000\n\t.word 0x8E02001C\n\t.word 0xAE03000C\n\t.word 0xAE000008\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.L80195D08:\n\t.word 0x86230002\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x24020030\n\t.word 0x14620009\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E470018\n\t.word 0x0C06494E\n\t.word 0x24A50044\n\t.word 0x08065759\n\t.word 0xAE420018\n\t.L80195D48:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E470018\n\t.word 0x0C0653F5\n\t.word 0x24A50044\n\t.word 0xAE420018\n\t.L80195D64:\n\t.word 0x0C02CDAE\n\t.word 0x2404006C\n\t.L80195D6C:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6A4 */

void func_80195D88(EffectPoseModel *model, s32 *out, s32 size) {
    EffectPoseParts *parts;
    EffectPosePart *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_80195200(out, 0, size >> 2);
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

void func_80195F08(s32 key, s32 *table, s16 *out) {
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

void func_80195F70(s32 key, s32 *table, s32 *out) {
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

extern s32 D_8019DF38;

s32 *func_80195FD8(s32 flags, u8 *base, s32 **cursorPtr, s32 *slot, s32 key, s16 *out) {
    s32 *cursor = *cursorPtr;
    s32 *vel;
    s32 *acc;
    s16 *p;
    s32 v;

    if (D_8019DF38 != 0) {
        if (flags & (EFFECT_POSE_KEY0 | EFFECT_POSE_VEL0 | EFFECT_POSE_ACC0)) {
            p = (s16 *)slot;
            goto emit;
        }
        goto keyed;
    }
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
keyed:
    if (flags & EFFECT_POSE_KEY0) {
        func_80195F70(key, (s32 *)(base + *cursor++), slot);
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
        func_80195F70(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    } else if (flags & EFFECT_POSE_ACC0) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_ACC0) {
        func_80195F70(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    }
    *cursorPtr = cursor;
    return slot;
}

#define EFFECT_POSE_RAMP_MAX 0x10000000

typedef struct {
    s16 index;
    s16 mesh;
    u32 unk004;
    s16 pos[3];
    u8 pad00E[2];
    s16 rot[3];
    u8 pad016[2];
    s16 scale[3];
    u8 pad01E[2];
    CVECTOR colour;
    s16 depth;
    s16 weight;
    s16 frameA;
    s16 frameB;
} func_801961E4_Part;

typedef void (*func_801961E4_Fn)(s32 *, func_801961E4_Part *, void *);

extern void func_80195200(s32 *, s32, s32);
extern s32 *func_80195FD8(s32, u8 *, s32 **, s32 *, s32, s16 *);
extern void func_80195F08(s32, s32 *, s16 *);

s32 func_801961E4(void *arg0, void *arg1, void *arg2) {
#define pose ((s32 *)arg0)
#define fn ((func_801961E4_Fn)arg1)
#define req ((void *)arg2)
    func_801961E4_Part part;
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
        func_80195200((s32 *)&part, 0, sizeof(part) / sizeof(s32));
        entry = (u8 *)script + *offsets++;
        part.index = i;
        part.scale[2] = ONE;
        part.scale[1] = ONE;
        part.scale[0] = ONE;
        cursor = (s32 *)entry;
        part.unk004 = *cursor++;
        part.mesh = (u8)part.unk004;
        flags = *cursor++;
        slot = func_80195FD8(flags, entry, &cursor, slot, pose[1],
                                     part.pos);
        slot = func_80195FD8(flags >> 3, entry, &cursor, slot, pose[1],
                                     part.rot);
        slot = func_80195FD8(flags >> 6, entry, &cursor, slot, pose[1],
                                     part.scale);
        if (D_8019DF38 != 0) {
            if (!(flags & (EFFECT_POSE_KEY3 | EFFECT_POSE_VEL3 | EFFECT_POSE_ACC3))) {
                goto after_colour;
            }
            rgb = (u16 *)slot;
            goto emit;
        }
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
after_colour:
        if (flags & EFFECT_POSE_KEY3) {
            func_80195F08(pose[1], (s32 *)(entry + *cursor++),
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
            func_80195F08(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        } else if (flags & EFFECT_POSE_ACC3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_ACC3) {
            func_80195F08(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        }
        if (flags & EFFECT_POSE_DEPTH) {
            if (D_8019DF38 == 0) {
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
            if (D_8019DF38 == 0) {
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
    if (D_8019DF38 == 0) {
        pose[1]++;
    }
    return frames - pose[1];
#undef pose
#undef fn
#undef req
}

s32 func_800C5338(s32);                                 /* extern */

void func_80196804(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80196824(void) {
    func_800C5338(0);
}

extern s32 D_8019DF38;
extern u8 * D_801A3E38;
void func_80196844(u8 *arg0) {
    u8 *p;
    D_801A3E38 = arg0;
    *arg0 = 0;
    D_801A3E38[0x1] = 0;
    p = D_801A3E38;
    p[0x4] = 0;
    p[0x3] = 0;
    D_801A3E38[0x2] = 1;
    D_8019DF38 = 0;
}

typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemC;
extern void func_800BB084_325(s32) __asm__("func_800BB084");
extern void func_800C49A8_325(s32, void *) __asm__("func_800C49A8");
void func_80196884(void) {
    TElemC *e = (TElemC *)(D_801A3E38 + 8 + D_801A3E38[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084_325(e->unk4);
        D_801A3E38[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801A3E38[2] = 0;
        func_800C49A8_325(e->unk4, D_801A3E38 + 2);
        D_801A3E38[1] = *(u8 *)e - 3;
    } else {
        D_801A3E38[1] = 0;
    }
    D_801A3E38[4]++;
    D_801A3E38[0] = 0;
}

void func_80196954(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p = D_801A3E38;
    u32 i = *(p + 3);
    *(p + 3) = i + 1;
    p += (i << 3) + 8;
    *(u16 *)(p + 0) = arg2;
    *(u16 *)(p + 2) = arg0;
    *(u32 *)(p + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_80196884(void);

void func_8019698C(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801A3E38[0] == 0) {
        if (D_801A3E38[4] < D_801A3E38[3]) {
            i1 = D_801A3E38[1];
            e = (TElem *)((D_801A3E38 + 8) + D_801A3E38[4] * 8);
            if (i1 != 0) {
                D_801A3E38[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_80196884);
            D_801A3E38[0] = 1U;
            return;
        }
        i0 = D_801A3E38[1];
        if (i0 != 0) {
            D_801A3E38[1] = i0 - 1;
        }
    }
}



s32 func_80196A38(void) {
    u8 *p;

    if ((D_801A3E38[3] != D_801A3E38[4]) || (D_801A3E38[0] != 0) ||
        (D_801A3E38[2] == 0) || (D_801A3E38[1] != 0)) {
        func_8019698C();
        func_80196804();
        D_8019DF38 = 1;
        return 1;
    } else {
        func_80196824();
        D_8019DF38 = 0;
        p = D_801A3E38;
        p[4] = 0;
        p[3] = 0;
        D_801A3E38[2] = 1;
        return 0;
    }
}

s32 func_80196AF0(s32 arg0) {
    s32 var_s0 = 0;

    if (arg0 < D_801A3E38[4]) {
        if (D_801A3E38[2] != 0) {
            if (D_801A3E38[1] != 0) {
                goto block_3;
            }
            goto block_5;
        }
        goto block_4;
    }
block_3:
block_4:
    if (arg0 + 1 < D_801A3E38[4]) {
block_5:
        var_s0 = 1;
    }
    while (var_s0 == 0) {
        func_8019698C();
        break;
    }
    if (var_s0 != 0) {
        func_80196824();
    } else {
        func_80196804();
    }
    D_8019DF38 = var_s0 == 0;
    return var_s0;
}

s32 func_80196BB0(s32 arg0) {
    s32 var_s0;

    var_s0 = 0;
    if (arg0 < D_801A3E38[4] && D_801A3E38[2] != 0 && D_801A3E38[1] == 0) {
        var_s0 = 1;
    } else if (arg0 + 1 < D_801A3E38[4]) {
        var_s0 = 1;
    }
    if (var_s0 == 0) {
        func_8019698C();
    }
    return var_s0;
}

DEFINE_COUNT6_COMP8_A(func_80196C44)




void func_80196CC0(s32 arg0, s16 arg1) {
    func_800BCF6C(arg0 + 0x60, arg0 + 0x6C, arg1);
}

void func_80196CF0(s32 arg0) {
    s32 s1 = arg0 + 0x60;
    s32 s2 = arg0 + 0x6C;

    if (func_800BCA3C(s1, s2) == 1) {
        func_800BCF6C(s1, s2, *(u8 *)(arg0 + 0x6C));
    }
}

typedef struct {
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ u8 poly[4];
    /* 0x24 */ u8 pad24[0x30 - 0x24];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ u8 pad34[0x40 - 0x34];
    /* 0x40 */ s32 unk40;
} LatePrim325;

typedef struct {
    /* 0x00 */ u8 pad00[4];
    /* 0x04 */ s32 unk04;
    /* 0x08 */ u8 pad08[0x1C - 0x08];
} Child325;

typedef struct {
    /* 0x00 */ u8 pad00[0x28];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0x40 - 0x2C];
    /* 0x40 */ MATRIX unk40;
    /* 0x60 */ Child325 unk60;
    /* 0x7C */ s32 unk7C;
} Ent325;

typedef struct { u8 pad[0x20]; u8 *unk20; } GfxStub;

extern s32 D_800F02C8;
extern GfxStub *D_800FA5E8;
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800BD1B4(void *, void *);
extern void func_800BC420(void *);
extern s32 func_800BB1B4(s32, void *, void *, s32, s32);
extern s32 D_800FA5F0;
extern s32 func_8019769C(s32, void *, s32);

s32 func_80196D50(Ent325 *arg0, s32 arg1, s32 head, s32 val30) {
    u8 *prim = func_800B3698(0x4C);
    Child325 *p = &arg0->unk60;
    LatePrim325 *out;
    u8 *poly;
    u8 *ot;
    s32 v28;
    s32 v7c;
    register s32 result asm("$21"); // keep the returned head in s5 across the later calls

    CompMatrix((MATRIX *)&D_800F02C8, &arg0->unk40, (MATRIX *)prim);
    func_800BD1B4(p, (MATRIX *)prim);
    *(s16 *)(prim + 0x38) = 0x140;
    *(s32 *)(prim + 0x24) = arg1;
    *(s16 *)(prim + 0x34) = 0;
    *(s16 *)(prim + 0x36) = 0;
    *(s16 *)(prim + 0x3A) = 0xD8;
    v28 = arg0->unk28;
    out = (LatePrim325 *)prim;
    poly = out->poly;
    *(s32 *)(prim + 0x48) = 0;
    *(s16 *)(prim + 0x44) = 0;
    *(s32 *)(prim + 0x3C) = v28;
    v7c = arg0->unk7C;
    ot = (u8 *)D_800FA5E8 + 0x44;
    out->unk30 = val30;
    out->unk40 = v7c;
    result = func_800BB1B4(p->unk04, poly, ot, 4, head);
    REGALLOC_BARRIER(result);
    func_800BC420(p);
    func_800B36B8(0x4C);
    return result;
}

__asm__(".globl func_80196E48\nfunc_80196E48:\n\t.word 0x27BDFFF8\n\t.word 0x00804021\n\t.word 0x3403FFFF\n\t.word 0xAFB00000\n\t.word 0x95020008\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x2442FFFF\n\t.word 0xA5020008\n\t.word 0x3042FFFF\n\t.word 0x104300E9\n\t.word 0x00A05021\n\t.word 0x250F0044\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0EFF00\n\t.word 0x25890006\n\t.word 0x2547FFD8\n\t.L80196E90:\n\t.word 0x95820000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x95030020\n\t.word 0x95040028\n\t.word 0x95020030\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x104000AD\n\t.word 0x00000000\n\t.word 0x91020023\n\t.word 0x9104002B\n\t.word 0x91030033\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x106000A6\n\t.word 0x00000000\n\t.word 0x91020022\n\t.word 0x9104002A\n\t.word 0x91030032\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x1460009F\n\t.word 0x00000000\n\t.word 0x8D06001C\n\t.word 0x8D100024\n\t.word 0x8D18002C\n\t.word 0x48866000\n\t.word 0x48987000\n\t.word 0x48906800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x04400090\n\t.word 0x00000000\n\t.word 0x95190020\n\t.word 0x95060028\n\t.word 0x95100030\n\t.word 0x48998800\n\t.word 0x48869000\n\t.word 0x48909800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x91020023\n\t.word 0x9104002B\n\t.word 0x91030033\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x2C630040\n\t.word 0x14600037\n\t.word 0x3C020900\n\t.word 0x3C020700\n\t.word 0x3C042400\n\t.word 0xAD420000\n\t.word 0x95220008\n\t.word 0x8D030014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xACE3002C\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xACE20030\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xACE20038\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xACE20040\n\t.word 0x8D220002\n\t.word 0x00000000\n\t.word 0xACE20034\n\t.word 0x8D220006\n\t.word 0x00000000\n\t.word 0xACE2003C\n\t.word 0x94E2003E\n\t.word 0x95230000\n\t.word 0x3042FDFF\n\t.word 0xA4E30044\n\t.word 0xA4E2003E\n\t.word 0xE9E70000\n\t.word 0x8D020044\n\t.word 0x8D03005C\n\t.word 0x24E70020\n\t.word 0x00621007\n\t.word 0x8D030058\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D430000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D030044\n\t.word 0x8D02005C\n\t.word 0x014B2024\n\t.word 0x00431807\n\t.word 0x8D020058\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x08065C7B\n\t.word 0x254A0020\n\t.L801970D8:\n\t.word 0x24E70028\n\t.word 0xACE20000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xACE20008\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xACE20014\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xACE20020\n\t.word 0x8D220002\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8D220006\n\t.word 0x00000000\n\t.word 0xACE20018\n\t.word 0x95220000\n\t.word 0x00000000\n\t.word 0xA4E20024\n\t.word 0x91050023\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0x3C023400\n\t.word 0x00A21025\n\t.word 0xACE20004\n\t.word 0x9105002B\n\t.word 0x01402021\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0x94E2001A\n\t.word 0x254A0028\n\t.word 0xACE50010\n\t.word 0x91050033\n\t.word 0x3042FDFF\n\t.word 0xA4E2001A\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0xACE5001C\n\t.word 0xE9E70000\n\t.word 0x8D020044\n\t.word 0x8D03005C\n\t.word 0x00000000\n\t.word 0x00621007\n\t.word 0x8D030058\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8CE30000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x8D02005C\n\t.word 0x00000000\n\t.word 0x00431807\n\t.word 0x8D020058\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x008B2024\n\t.L801971EC:\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801971F8:\n\t.word 0x25290010\n\t.word 0x95030008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA5030008\n\t.word 0x3063FFFF\n\t.word 0x1462FF1F\n\t.word 0x258C0010\n\t.L80197218:\n\t.word 0x9502000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA502000A\n\t.word 0x3042FFFF\n\t.word 0x10430117\n\t.word 0x01401021\n\t.word 0x250F0044\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0EFF00\n\t.word 0x25890012\n\t.word 0x2547FFCC\n\t.L8019724C:\n\t.word 0x95820000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x95040020\n\t.word 0x95020028\n\t.word 0x00000000\n\t.word 0x00822025\n\t.word 0x95020030\n\t.word 0x95030038\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x106000CA\n\t.word 0x00000000\n\t.word 0x91040023\n\t.word 0x9102002B\n\t.word 0x00000000\n\t.word 0x00822025\n\t.word 0x91020033\n\t.word 0x9103003B\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x106000C0\n\t.word 0x00000000\n\t.word 0x91040022\n\t.word 0x9102002A\n\t.word 0x00000000\n\t.word 0x00822024\n\t.word 0x91020032\n\t.word 0x9103003A\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x146000B6\n\t.word 0x00000000\n\t.word 0x8D18001C\n\t.word 0x8D190024\n\t.word 0x8D06002C\n\t.word 0x48986000\n\t.word 0x48867000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x044000A7\n\t.word 0x00000000\n\t.word 0x95100020\n\t.word 0x95180028\n\t.word 0x95190030\n\t.word 0x95060038\n\t.word 0x48908000\n\t.word 0x48988800\n\t.word 0x48999000\n\t.word 0x48869800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x91040023\n\t.word 0x9102002B\n\t.word 0x91030033\n\t.word 0x00822024\n\t.word 0x9102003B\n\t.word 0x00641824\n\t.word 0x00431024\n\t.word 0x2C420040\n\t.word 0x1440003D\n\t.word 0x3C020C00\n\t.word 0x3C020900\n\t.word 0x3C042C00\n\t.word 0xAD420000\n\t.word 0x9522FFFC\n\t.word 0x8D030014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xACE30038\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xACE2003C\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xACE20044\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xACE2004C\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xACE20054\n\t.word 0x8D22FFF6\n\t.word 0x00000000\n\t.word 0xACE20040\n\t.word 0x8D22FFFA\n\t.word 0x00000000\n\t.word 0xACE20048\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0xA4E20050\n\t.word 0x94E2004A\n\t.word 0x95230000\n\t.word 0x3042FDFF\n\t.word 0xA4E2004A\n\t.word 0xA4E30058\n\t.word 0xE9E70000\n\t.word 0x8D020044\n\t.word 0x8D03005C\n\t.word 0x24E70028\n\t.word 0x00621007\n\t.word 0x8D030058\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D430000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D030044\n\t.word 0x8D02005C\n\t.word 0x014B2024\n\t.word 0x00431807\n\t.word 0x8D020058\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x08065D97\n\t.word 0x254A0028\n\t.L80197514:\n\t.word 0x24E70034\n\t.word 0xACE20000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xACE20008\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xACE20014\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xACE20020\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xACE2002C\n\t.word 0x8D22FFF6\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8D22FFFA\n\t.word 0x00000000\n\t.word 0xACE20018\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0xA4E20024\n\t.word 0x95220000\n\t.word 0x00000000\n\t.word 0xA4E20030\n\t.word 0x91050023\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0x3C023C00\n\t.word 0x00A21025\n\t.word 0xACE20004\n\t.word 0x9105002B\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0xACE50010\n\t.word 0x91050033\n\t.word 0x01402021\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0x94E2001A\n\t.word 0x254A0034\n\t.word 0xACE5001C\n\t.word 0x9105003B\n\t.word 0x3042FDFF\n\t.word 0xA4E2001A\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0xACE50028\n\t.word 0xE9E70000\n\t.word 0x8D020044\n\t.word 0x8D03005C\n\t.word 0x00000000\n\t.word 0x00621007\n\t.word 0x8D030058\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8CE30000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x8D02005C\n\t.word 0x00000000\n\t.word 0x00431807\n\t.word 0x8D020058\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x008B2024\n\t.L8019765C:\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80197668:\n\t.word 0x25290014\n\t.word 0x9503000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA503000A\n\t.word 0x3063FFFF\n\t.word 0x1462FEF2\n\t.word 0x258C0014\n\t.word 0x01401021\n\t.L8019768C:\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x854 */

__asm__(".globl func_8019769C\nfunc_8019769C:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB50024\n\t.word 0x00C0A821\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8FD30004\n\t.word 0x8FC20000\n\t.word 0x8E770000\n\t.word 0x26730004\n\t.word 0x1AE0004A\n\t.word 0x24560010\n\t.L801976F0:\n\t.word 0x8FC20004\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE220054\n\t.word 0x24020001\n\t.word 0x8E230018\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x1060003B\n\t.word 0x26730004\n\t.word 0x8E220054\n\t.word 0x8E230004\n\t.word 0x00008021\n\t.word 0xAE230060\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0x1A400021\n\t.word 0xAE220054\n\t.L8019773C:\n\t.word 0x8E220054\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAE220054\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0C065E13\n\t.word 0x02202021\n\t.word 0x26100001\n\t.word 0x0212102A\n\t.word 0x1440FFE1\n\t.word 0x00000000\n\t.L801977BC:\n\t.word 0x02202021\n\t.word 0x8E230054\n\t.word 0x2402FFFC\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAE230054\n\t.word 0x94650000\n\t.word 0x24620002\n\t.word 0xAE220054\n\t.word 0x2442000A\n\t.word 0xA6250008\n\t.word 0x94630002\n\t.word 0x02A02821\n\t.word 0xAE220054\n\t.word 0xAE220000\n\t.word 0x0C065B92\n\t.word 0xA623000A\n\t.word 0x0040A821\n\t.L80197804:\n\t.word 0x26940001\n\t.word 0x0297102A\n\t.word 0x1440FFB8\n\t.word 0x00000000\n\t.L80197814:\n\t.word 0x02A01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_8019784C\nfunc_8019784C:\n\t.word 0x00803021\n\t.word 0x8CCB0054\n\t.word 0x8CC90060\n\t.word 0x85630000\n\t.word 0x256B0002\n\t.word 0x10600018\n\t.word 0x2465FFFF\n\t.word 0x2402FFFF\n\t.L8019786C:\n\t.word 0x956C0000\n\t.word 0x956D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x956D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x256B0006\n\t.word 0x25290008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52CFFF8\n\t.word 0xA52DFFFA\n\t.word 0xA52EFFFC\n\t.word 0x24A5FFFF\n\t.word 0x14A2FFEB\n\t.word 0x00000000\n\t.L801978C4:\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0014\n\t.word 0x8DED0018\n\t.word 0x48CC2800\n\t.word 0x8DEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8CC90060\n\t.word 0x10600050\n\t.word 0x2465FFFF\n\t.word 0x252A0004\n\t.L80197924:\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8543FFFE\n\t.word 0x8CC2004C\n\t.word 0x94C80052\n\t.word 0x00621823\n\t.word 0x84C20050\n\t.word 0x00082400\n\t.word 0x00431807\n\t.word 0x00041443\n\t.word 0x00621821\n\t.word 0x00603821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04610003\n\t.word 0x00041403\n\t.word 0x08065E62\n\t.word 0x00003821\n\t.L80197978:\n\t.word 0x0043102A\n\t.word 0x10400003\n\t.word 0x24C2001C\n\t.word 0x01003821\n\t.L80197988:\n\t.word 0x24C2001C\n\t.L8019798C:\n\t.word 0xE84E0000\n\t.word 0x24C20020\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20020\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0x00000000\n\t.word 0x84C4001C\n\t.word 0x84C2000C\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400003\n\t.word 0x00001821\n\t.word 0x08065E7B\n\t.word 0x24030001\n\t.L801979D4:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24030002\n\t.L801979EC:\n\t.word 0x84C4001E\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08065E89\n\t.word 0x34630004\n\t.L80197A0C:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34630008\n\t.L80197A24:\n\t.word 0xA1430002\n\t.word 0xA1470003\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x94C20020\n\t.word 0x08065E92\n\t.word 0xA5420000\n\t.L80197A44:\n\t.word 0xA5400000\n\t.L80197A48:\n\t.word 0x254A0008\n\t.word 0x24A5FFFF\n\t.word 0x2402FFFF\n\t.word 0x14A2FFB3\n\t.word 0x25290008\n\t.L80197A5C:\n\t.word 0xACCB0054\n\t.word 0x03E00008\n\t.word 0xACC90060"); /* 0x21C */

typedef struct {
    u8 pad000[0x4];
    s32 unk004;
    u8 pad008[0x4];
    u16 unk00C, unk00E, unk010, unk012;
    s32 unk014;
    volatile s32 unk018;
    u8 pad01C[0x30];
    s32 unk04C;
    u16 unk050, unk052;
    u8 pad054[0x4];
    volatile s32 unk058;
    s32 unk05C;
} func_80197A68_prim;

typedef struct {
    u8 pad000[0x28];
    volatile s32 unk028;
    u8 pad02C[0x50];
    s32 unk07C;
} func_80197A68_arg;

void func_80197A68(func_80197A68_arg *arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4) {
    func_80197A68_prim *prim = func_800B3698(0x64);
    void *sub = (u8 *)arg0 + 0x60;

    prim->unk04C = arg1;
    prim->unk050 = arg3;
    prim->unk052 = arg2;
    prim->unk004 = arg4;
    func_800BD1B4(sub, (u8 *)arg0 + 0x40);
    prim->unk010 = 0x140;
    prim->unk00C = 0;
    prim->unk00E = 0;
    prim->unk012 = 0xD8;
    prim->unk014 = arg0->unk028;
    prim->unk018 = arg0->unk07C;
    prim->unk05C = 0;
    prim->unk058 = (s32)D_800FA5E8 + 0x44;
    D_800FA5F0 = func_8019769C(*(s32 *)((u8 *)sub + 4), prim, D_800FA5F0);
    func_800BC420(sub);
    func_800B36B8(0x64);
}

__asm__(".globl func_80197B60\nfunc_80197B60:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0x2404005C\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0x0C02CDA6\n\t.word 0xAFB1001C\n\t.word 0x02002021\n\t.word 0x24060010\n\t.word 0x3C158010\n\t.word 0x3C148010\n\t.word 0x00409821\n\t.word 0x26110060\n\t.word 0x8EA5A5E8\n\t.word 0x8E87A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0xAE82A5F0\n\t.word 0x8E020040\n\t.word 0x00000000\n\t.word 0xAE620000\n\t.word 0x8E020044\n\t.word 0x00000000\n\t.word 0xAE620004\n\t.word 0x8E020048\n\t.word 0x00000000\n\t.word 0xAE620008\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0xAE62000C\n\t.word 0x96020050\n\t.word 0x00000000\n\t.word 0xA6620010\n\t.word 0x8E020054\n\t.word 0x00000000\n\t.word 0xAE620014\n\t.word 0x8E020058\n\t.word 0x02602021\n\t.word 0xAE620018\n\t.word 0x8E02005C\n\t.word 0x02402821\n\t.word 0x0C010159\n\t.word 0xAE62001C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02602821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x02602821\n\t.word 0x24020140\n\t.word 0xA6620048\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26720030\n\t.word 0xA6600044\n\t.word 0xA6600046\n\t.word 0xA662004A\n\t.word 0xAE630034\n\t.word 0x8E020028\n\t.word 0x02402821\n\t.word 0xAE600058\n\t.word 0xAE62004C\n\t.word 0x3C028010\n\t.word 0x8E03007C\n\t.word 0x8C42A4FC\n\t.word 0x8E84A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070004\n\t.word 0xAE630050\n\t.word 0xAE620040\n\t.word 0xAFA40010\n\t.word 0x8E240004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0xAE82A5F0\n\t.word 0x8E100078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02602821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xACA20050\n\t.word 0x02402821\n\t.word 0x8E82A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE82A5F0\n\t.L80197D00:\n\t.word 0x0C02CDAE\n\t.word 0x2404005C\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D0 */

typedef struct {
    u8 pad0[0x40];
    MATRIX unk40;
    u8 pad60[4];
    u8 **unk64;
} Arg0;

typedef struct {
    u8 pad0[6];
    s16 unk6;
} Input1;

void func_80197D30(Arg0 *arg0, Input1 *arg1, SVECTOR *arg2) {
    MATRIX sp10;

    CompMatrix(&arg0->unk40, (MATRIX *)((u8 *)*arg0->unk64 + arg1->unk6 * 0x30 + 0x20), &sp10);
    gte_SetRotMatrix(&sp10);
    gte_SetTransMatrix(&sp10);
    gte_ldv0(arg1);
    gte_rt();
    gte_stsv(arg2);
}

extern s16 D_800E3D70[];
extern s16 D_800E3D78[];

/**
 * @brief GTE-interpolate two packed short vectors into scratchpad slots.
 *
 * @param a  First frame (three packed s16 components).
 * @param b  Second frame.
 * @param t  Interpolation weight (0x1000 = all of @p b).
 */
void func_80197DFC(s16 *a, s16 *b, s32 t) {
    s32 s = ONE - t;

    gte_lddp(s);
    gte_ldsv(a);
    gte_gpf1();
    gte_lddp(t);
    gte_ldsv(b);
    gte_gpl1();
    gte_stsv(&D_800E3D78);
    gte_lddp(s);
    a += 3;
    gte_ldsv(a);
    gte_gpf1();
    gte_lddp(t);
    b += 3;
    gte_ldsv(b);
    gte_gpl1();
    gte_stsv(&D_800E3D70);
}

extern s8 D_801A3DAC;
extern u8 *D_801A3E14;
extern u8 *D_801A3DB4;
extern u32 *D_801A3DB8;
extern s16 D_801A3DBC;
extern s16 D_801A3DBE;
extern s16 D_801A3DC0;
extern s16 D_801A3DC2;

void func_80197EF4(s16 arg0, s16 arg1, s16 arg2) {
    void *p;
    s32 i;

    D_801A3DBC = 0xF - arg0;
    D_801A3DBE = (s16)((1 << arg0) / 2);
    D_801A3DC0 = arg1;
    D_801A3DC2 = arg2;
    D_801A3DAC = 0;
    D_801A3DB4 = D_801A3E14 + 0x4C5C;
    p = D_801A3DB4;
    for (i = 0x200; i != 0; i--, p += 0x18) {
        *(s16 *)((u8 *)p + 6) = -1;
    }
    D_801A3DB8 = (u32 *)(D_801A3E14 + 0x7C5C);
    p = (u8 *)D_801A3DB8;
    for (i = 0x40; i != 0; i--, p += 0x30) {
        *(u32 *)p = 0;
    }
}

__asm__(".globl func_80197FA4\nfunc_80197FA4:\n\t.word 0x3C02801A\n\t.word 0x8C443DB4\n\t.word 0x00000000\n\t.word 0x84830006\n\t.word 0x2402FFFF\n\t.word 0x1462000E\n\t.word 0x24030200\n\t.L80197FC0:\n\t.word 0x3C02801A\n\t.word 0x8C453E14\n\t.word 0x00000000\n\t.word 0x24A27C44\n\t.word 0x0082102B\n\t.word 0x14400003\n\t.word 0x3C03801A\n\t.word 0x08065FFA\n\t.word 0x24A24C5C\n\t.L80197FE4:\n\t.word 0x24820018\n\t.L80197FE8:\n\t.word 0xAC623DB4\n\t.word 0x08066008\n\t.word 0x00801021\n\t.L80197FF4:\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x2405FFFF\n\t.word 0x24444C5C\n\t.L80198004:\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0x1045FFEC\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x24840018\n\t.word 0x00001021\n\t.L80198020:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_80198028\nfunc_80198028:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x0440007F\n\t.word 0x00000000\n\t.word 0x10A0006F\n\t.word 0x00004821\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x04400079\n\t.word 0x00000000\n\t.word 0x84A30000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00624823\n\t.word 0x05210002\n\t.word 0x01205821\n\t.word 0x00095823\n\t.L8019806C:\n\t.word 0x29620080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240B007F\n\t.L8019807C:\n\t.word 0x84830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L80198098:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x3C03801A\n\t.word 0x240A007F\n\t.L801980A8:\n\t.word 0x24633E3C\n\t.word 0x000A11C0\n\t.word 0x00431021\n\t.word 0x004B1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00081300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00024403\n\t.word 0x00031400\n\t.word 0x00024C03\n\t.word 0x0806606E\n\t.word 0xA4E30002\n\t.L801980F4:\n\t.word 0x0043001A\n\t.word 0x00005812\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01624021\n\t.word 0x01434821\n\t.word 0xA4EB0000\n\t.word 0x15000005\n\t.word 0xA4EA0002\n\t.word 0x15200004\n\t.word 0x01080018\n\t.word 0x000B4040\n\t.word 0x000A4840\n\t.L80198138:\n\t.word 0x01080018\n\t.L8019813C:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01290018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084343\n\t.word 0x00001012\n\t.word 0x0806606E\n\t.word 0x00024B43\n\t.L80198184:\n\t.word 0x14600004\n\t.word 0x00081300\n\t.word 0x2402FFFF\n\t.word 0x0806608C\n\t.word 0xA4820004\n\t.L80198198:\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0xA4E80000\n\t.word 0xA4E90002\n\t.L801981B8:\n\t.word 0x84820004\n\t.word 0x84A30006\n\t.word 0x24420080\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084303\n\t.word 0x00001012\n\t.word 0x0806607F\n\t.word 0x00024B03\n\t.L801981F8:\n\t.word 0x01204021\n\t.L801981FC:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0xA4820008\n\t.word 0x94820002\n\t.word 0x00681823\n\t.word 0xA4830000\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA482000A\n\t.word 0xA4830002\n\t.L80198230:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_80198238\nfunc_80198238:\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB00010\n\t.word 0x26700030\n\t.word 0x24091000\n\t.word 0x26670040\n\t.word 0x3C02801A\n\t.word 0x24487FB8\n\t.word 0xAFB50024\n\t.word 0x00C0A821\n\t.word 0x24020800\n\t.word 0x0055001A\n\t.word 0x00003012\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.L80198280:\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA0E0000\n\t.word 0x26020004\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x84A30006\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005812\n\t.word 0x000B1303\n\t.word 0xA4E2FFF6\n\t.word 0x00061040\n\t.word 0x94A40010\n\t.word 0x01024021\n\t.word 0x00041C00\n\t.word 0x00031F03\n\t.word 0x30840FFF\n\t.word 0x01241023\n\t.word 0x48824000\n\t.word 0x00031880\n\t.word 0x2462001C\n\t.word 0x02621021\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48844000\n\t.word 0x24630020\n\t.word 0x02631821\n\t.word 0x906C0000\n\t.word 0x906D0001\n\t.word 0x906E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA0EC0000\n\t.word 0xA0ED0001\n\t.word 0xA0EE0002\n\t.word 0x24E70014\n\t.word 0x8CA50014\n\t.word 0x00000000\n\t.word 0x14A0FFC4\n\t.word 0x26100014\n\t.word 0x26640030\n\t.word 0x26700044\n\t.word 0x02002821\n\t.word 0x00003021\n\t.word 0x26710004\n\t.word 0x0C06600A\n\t.word 0x02203821\n\t.word 0x26B2FFFD\n\t.word 0x2402FFFF\n\t.word 0x1242000A\n\t.word 0x02002021\n\t.word 0x0040A021\n\t.L801983A4:\n\t.word 0x24900014\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0x0C06600A\n\t.word 0x02203821\n\t.word 0x2652FFFF\n\t.word 0x1654FFF9\n\t.word 0x02002021\n\t.L801983C4:\n\t.word 0x00002821\n\t.word 0x26660004\n\t.word 0x0C06600A\n\t.word 0x00A03821\n\t.word 0x26B2FFFE\n\t.word 0x2402FFFF\n\t.word 0x1242004F\n\t.word 0x26700030\n\t.word 0x3C0A801A\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C09FF00\n\t.word 0x26670048\n\t.L801983F8:\n\t.word 0x84E2FFEC\n\t.word 0x00000000\n\t.word 0x18400041\n\t.word 0x00000000\n\t.word 0x84E20000\n\t.word 0x00000000\n\t.word 0x1840003D\n\t.word 0x3C053DD4\n\t.word 0x34A57048\n\t.word 0x8D463D8C\n\t.word 0x3C0300B6\n\t.word 0x24C20034\n\t.word 0xAD423D8C\n\t.word 0x8E020000\n\t.word 0x34637078\n\t.word 0xACC20008\n\t.word 0x8CE4FFF0\n\t.word 0x24027048\n\t.word 0xA4C20024\n\t.word 0x24027078\n\t.word 0xACC5000C\n\t.word 0xACC30018\n\t.word 0xA4C20030\n\t.word 0xACC40014\n\t.word 0x8CE2FFFC\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x8CE20004\n\t.word 0x00000000\n\t.word 0xACC2002C\n\t.word 0x8CE2FFF8\n\t.word 0x00000000\n\t.word 0xACC20010\n\t.word 0xACC20004\n\t.word 0x8CE3000C\n\t.word 0x2402000C\n\t.word 0xA0C20003\n\t.word 0x2402003E\n\t.word 0xA0C20007\n\t.word 0xACC30028\n\t.word 0xACC3001C\n\t.word 0x84E3FFEC\n\t.word 0x84E20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x8E62002C\n\t.word 0x000318C3\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x00032080\n\t.word 0x00001821\n\t.word 0x00032080\n\t.L801984C8:\n\t.word 0x8E620000\n\t.word 0x8CC30000\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x00691824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x8C820000\n\t.word 0x00C81824\n\t.word 0x00491024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L80198508:\n\t.word 0x24E70014\n\t.word 0x2652FFFF\n\t.word 0x2402FFFF\n\t.word 0x1642FFB8\n\t.word 0x26100014\n\t.L8019851C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30C */

__asm__(".globl func_80198544\nfunc_80198544:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801A\n\t.word 0xAFB00010\n\t.word 0x8C503E14\n\t.word 0x240402B0\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x3C030080\n\t.word 0x3463F0F0\n\t.word 0x00408821\n\t.word 0x240240F0\n\t.word 0xAE220014\n\t.word 0x3C028010\n\t.word 0xAE230018\n\t.word 0xAE230010\n\t.word 0x3C03801A\n\t.word 0x3C07800F\n\t.word 0x8C42A5E8\n\t.word 0x84633DC2\n\t.word 0x24E702C8\n\t.word 0xAE20000C\n\t.word 0x26127C5C\n\t.word 0x24420044\n\t.word 0xAE220000\n\t.word 0xAE23002C\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C07800F\n\t.word 0x24E702C8\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x24130040\n\t.word 0x2414FFFF\n\t.word 0x26107C88\n\t.L8019860C:\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x1440002D\n\t.word 0x00000000\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x1040001E\n\t.word 0x24040003\n\t.word 0x96070002\n\t.word 0x00000000\n\t.word 0x48874000\n\t.word 0x24050003\n\t.word 0x24040028\n\t.word 0x24030018\n\t.L8019865C:\n\t.word 0x02231021\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x02241021\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x2484FFFC\n\t.word 0x24A5FFFF\n\t.word 0x14B4FFEC\n\t.word 0x2463FFFC\n\t.word 0x080661B4\n\t.word 0x00000000\n\t.L801986B8:\n\t.word 0x2623000C\n\t.L801986BC:\n\t.word 0x8C62000C\n\t.word 0x2484FFFF\n\t.word 0xAC62001C\n\t.word 0x1494FFFC\n\t.word 0x2463FFFC\n\t.L801986D0:\n\t.word 0x8E450000\n\t.word 0x86060000\n\t.word 0x0C06608E\n\t.word 0x02202021\n\t.L801986E0:\n\t.word 0x26100030\n\t.word 0x2673FFFF\n\t.word 0x1660FFC8\n\t.word 0x26520030\n\t.word 0x0C02CDAE\n\t.word 0x240402B0\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

extern u32 D_801A3DA0;
void func_8019871C(void) {
    D_801A3DA0 = ((D_801A3DA0 << 7) - D_801A3DA0 - D_801A3DA0 - D_801A3DA0 + 14) & 0x7FFF;
}

__asm__(".globl func_80198748\nfunc_80198748:\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x27BDFF90\n\t.word 0xAFB60068\n\t.word 0x24160040\n\t.word 0xAFB50064\n\t.word 0x3C15801A\n\t.word 0xAFB40060\n\t.word 0x3C14801A\n\t.word 0xAFBF006C\n\t.word 0xAFB3005C\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0x24537C5C\n\t.word 0x24517C88\n\t.L80198788:\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x10400184\n\t.word 0x00000000\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xA6220002\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x2403FFFF\n\t.word 0x8E700000\n\t.word 0x3C02801A\n\t.word 0xAC503DB4\n\t.L801987C0:\n\t.word 0xA6030006\n\t.word 0x8E100014\n\t.word 0x00000000\n\t.word 0x1600FFFC\n\t.word 0x3C02801A\n\t.word 0x08066368\n\t.word 0xAE600000\n\t.L801987DC:\n\t.word 0x8622FFEA\n\t.word 0x9625FFEA\n\t.word 0x28421000\n\t.word 0x10400136\n\t.word 0x00000000\n\t.word 0x9622FFF2\n\t.word 0x9623FFDC\n\t.word 0x9624FFEC\n\t.word 0x00A21021\n\t.word 0x00641821\n\t.word 0xA622FFEA\n\t.word 0x9622FFDE\n\t.word 0x9624FFEE\n\t.word 0xA623FFDC\n\t.word 0x9623FFE0\n\t.word 0x9625FFF0\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA622FFDE\n\t.word 0x0C0661C7\n\t.word 0xA623FFE0\n\t.word 0x86A33DBC\n\t.word 0x96843DBE\n\t.word 0x00621007\n\t.word 0x9623FFEC\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C0661C7\n\t.word 0xA623FFEC\n\t.word 0x86A33DBC\n\t.word 0x96843DBE\n\t.word 0x00621007\n\t.word 0x9623FFEE\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C0661C7\n\t.word 0xA623FFEE\n\t.word 0x86A33DBC\n\t.word 0x96843DBE\n\t.word 0x00621007\n\t.word 0x9623FFF0\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C0661C7\n\t.word 0xA623FFF0\n\t.word 0x3C03801A\n\t.word 0x84633DC0\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400020\n\t.word 0x00000000\n\t.word 0x0C0661C7\n\t.word 0x00000000\n\t.word 0x86A33DBC\n\t.word 0x96843DBE\n\t.word 0x2463FFFE\n\t.word 0x00621007\n\t.word 0x00042080\n\t.word 0x9623FFDC\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C0661C7\n\t.word 0xA623FFDC\n\t.word 0x86A33DBC\n\t.word 0x96843DBE\n\t.word 0x2463FFFE\n\t.word 0x00621007\n\t.word 0x00042080\n\t.word 0x9623FFDE\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C0661C7\n\t.word 0xA623FFDE\n\t.word 0x86A33DBC\n\t.word 0x96843DBE\n\t.word 0x2463FFFE\n\t.word 0x00621007\n\t.word 0x00042080\n\t.word 0x9623FFE0\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0xA623FFE0\n\t.L80198924:\n\t.word 0x8623FFEA\n\t.word 0x00000000\n\t.word 0x28621000\n\t.word 0x1440000D\n\t.word 0x24021000\n\t.word 0x24021000\n\t.word 0xA622FFEA\n\t.word 0x8A22FFE7\n\t.word 0x9A22FFE4\n\t.word 0x8A23FFEB\n\t.word 0x9A23FFE8\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x0806627A\n\t.word 0x00000000\n\t.L80198968:\n\t.word 0x00431023\n\t.word 0x48824000\n\t.word 0x26620008\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x9627FFEA\n\t.word 0x00000000\n\t.word 0x48874000\n\t.word 0x26620010\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x27A20010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.L801989E8:\n\t.word 0x0C065FE9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x16000003\n\t.word 0x24021000\n\t.word 0x0806636D\n\t.word 0xA622FFEA\n\t.L80198A04:\n\t.word 0xAE000014\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA020003\n\t.word 0xBA020000\n\t.word 0xAA030007\n\t.word 0xBA030004\n\t.word 0x9622FFE2\n\t.word 0x00000000\n\t.word 0xA6020006\n\t.word 0x8E22FFFC\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E22FFD8\n\t.word 0x3C03801A\n\t.word 0xAC500014\n\t.word 0x9622FFEA\n\t.word 0x24637FB8\n\t.word 0xAE30FFD8\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x48824000\n\t.word 0x26620020\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220000\n\t.word 0x26020008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8622FFEA\n\t.word 0x00000000\n\t.word 0x28420C00\n\t.word 0x1040007B\n\t.word 0x00000000\n\t.word 0x0C0661C7\n\t.word 0x00000000\n\t.word 0x8623FFFA\n\t.word 0x00000000\n\t.word 0x00031B40\n\t.word 0x0043102A\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xABA2002B\n\t.word 0xBBA20028\n\t.word 0xABA3002F\n\t.word 0xBBA3002C\n\t.word 0x9622FFE2\n\t.word 0x00000000\n\t.word 0xA7A2002E\n\t.word 0x8632FFE4\n\t.word 0x0C0661C7\n\t.word 0x00000000\n\t.word 0x28424001\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C0661C7\n\t.word 0x00000000\n\t.word 0x2643FE00\n\t.word 0x304201FF\n\t.word 0x080662DB\n\t.word 0x00621823\n\t.L80198B58:\n\t.word 0x0C0661C7\n\t.word 0x00000000\n\t.word 0x26430200\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.L80198B6C:\n\t.word 0xA7A30030\n\t.word 0x8632FFE6\n\t.word 0x0C0661C7\n\t.word 0x00000000\n\t.word 0x28424001\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C0661C7\n\t.word 0x00000000\n\t.word 0x2643FE00\n\t.word 0x304201FF\n\t.word 0x080662ED\n\t.word 0x00621823\n\t.L80198BA0:\n\t.word 0x0C0661C7\n\t.word 0x00000000\n\t.word 0x26430200\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.L80198BB4:\n\t.word 0xA7A30032\n\t.word 0x8632FFE8\n\t.word 0x0C0661C7\n\t.word 0x00000000\n\t.word 0x28424001\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C0661C7\n\t.word 0x00000000\n\t.word 0x2643FE00\n\t.word 0x304201FF\n\t.word 0x080662FF\n\t.word 0x00621823\n\t.L80198BE8:\n\t.word 0x0C0661C7\n\t.word 0x00000000\n\t.word 0x26430200\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.L80198BFC:\n\t.word 0xA7A30034\n\t.word 0x9622FFEA\n\t.word 0x0C0661C7\n\t.word 0xA7A20036\n\t.word 0x9623FFEC\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C0661C7\n\t.word 0xA7A30038\n\t.word 0x9623FFEE\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C0661C7\n\t.word 0xA7A3003A\n\t.word 0x9623FFF0\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0xA7A3003C\n\t.word 0x9622FFF2\n\t.word 0x00000000\n\t.word 0xA7A2003E\n\t.word 0x8E22FFF4\n\t.word 0x9623FFF8\n\t.word 0xA7A00046\n\t.word 0xAFA20040\n\t.word 0xA7A30044\n\t.word 0x8E22FFFC\n\t.word 0x96230002\n\t.word 0x27A40020\n\t.word 0xAFA20048\n\t.word 0x0C066378\n\t.word 0xA7A3004E\n\t.word 0x00403021\n\t.word 0x10C00009\n\t.word 0x00000000\n\t.word 0x8A02000B\n\t.word 0x9A020008\n\t.word 0x8A03000F\n\t.word 0x9A03000C\n\t.word 0xA8C2000B\n\t.word 0xB8C20008\n\t.word 0xA8C3000F\n\t.word 0xB8C3000C\n\t.L80198CB4:\n\t.word 0x9622FFFA\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA622FFFA\n\t.L80198CC4:\n\t.word 0x8E700000\n\t.L80198CC8:\n\t.word 0x00000000\n\t.word 0x96020010\n\t.word 0x96030012\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020010\n\t.word 0x00021400\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xA6000010\n\t.L80198CF0:\n\t.word 0x96020000\n\t.word 0x96030008\n\t.word 0x9604000A\n\t.word 0x9605000C\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020002\n\t.word 0xA6030004\n\t.word 0x8E100014\n\t.word 0x00000000\n\t.word 0x1600FFE7\n\t.word 0x00000000\n\t.L80198D30:\n\t.word 0x8E700000\n\t.word 0x00000000\n\t.word 0x86020010\n\t.word 0x00000000\n\t.word 0x28420401\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x84420010\n\t.word 0x00000000\n\t.word 0x28420401\n\t.word 0x10400010\n\t.word 0x2402FFFF\n\t.word 0x8E030014\n\t.word 0xA6020006\n\t.word 0xAE630000\n\t.word 0x96220000\n\t.word 0x3C03801A\n\t.word 0xAC703DB4\n\t.word 0x2442FFFF\n\t.word 0xA6220000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420002\n\t.word 0x1040FFE6\n\t.word 0x3C02801A\n\t.word 0xAE600000\n\t.L80198DA0:\n\t.word 0xAC533DB8\n\t.L80198DA4:\n\t.word 0x26310030\n\t.word 0x26D6FFFF\n\t.word 0x16C0FE76\n\t.word 0x26730030\n\t.L80198DB4:\n\t.word 0x8FBF006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x698 */

__asm__(".globl func_80198DE0\nfunc_80198DE0:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801A\n\t.word 0xAFB00010\n\t.word 0x8C503DB8\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x00808821\n\t.L80198E08:\n\t.word 0x3C02801A\n\t.word 0x8C443E14\n\t.word 0x3402882C\n\t.word 0x00821021\n\t.word 0x0202102B\n\t.word 0x14400004\n\t.word 0x3C03801A\n\t.word 0x24827C5C\n\t.word 0x0806639B\n\t.word 0xAC623DB8\n\t.L80198E30:\n\t.word 0x26020030\n\t.word 0x0806639B\n\t.word 0xAC623DB8\n\t.L80198E3C:\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x24030040\n\t.word 0x24507C5C\n\t.L80198E4C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1040FFEC\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x26100030\n\t.word 0x080663CF\n\t.word 0x00001021\n\t.L80198E6C:\n\t.word 0x0C065FE9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x10800030\n\t.word 0x00001021\n\t.word 0xAC800014\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8E22000C\n\t.word 0xAC800008\n\t.word 0xAC80000C\n\t.word 0xAC820004\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0xAC820010\n\t.word 0x24020001\n\t.word 0xA602002C\n\t.word 0xAE040004\n\t.word 0xAE040000\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0xAE020028\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020020\n\t.word 0x00801021\n\t.word 0x8E230024\n\t.word 0x3C04801A\n\t.word 0xAE030024\n\t.word 0x9625002E\n\t.word 0x24030002\n\t.word 0xA0833DAC\n\t.word 0xA605002E\n\t.L80198F3C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

void func_80198F54(void) {
    extern u32 D_801A3DB0;
    s32 i;
    u8 *p = D_801A3E14 + 0x4C5C;
    for (i = 0xA0; i != 0; i--) {
        p[0xF] = 0;
        p += 0x10;
    }
    D_801A3DAC = 0;
    D_801A3DB0 = (u32)(D_801A3E14 + 0x4C5C);
}

__asm__(".globl func_80198F94\nfunc_80198F94:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D160030\n\t.word 0x8D18002C\n\t.word 0x1AC00107\n\t.word 0x0000C821\n\t.word 0x25150084\n\t.word 0x250B0064\n\t.word 0x25140066\n\t.word 0x25130068\n\t.word 0x25120078\n\t.word 0x00061080\n\t.word 0x00455021\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C10FF00\n\t.word 0x27060005\n\t.L80198FF4:\n\t.word 0x24021000\n\t.word 0xA5000072\n\t.word 0xA5000070\n\t.word 0xA500006E\n\t.word 0xA500006A\n\t.word 0xA5000068\n\t.word 0xA5000066\n\t.word 0xA5020074\n\t.word 0x84D10009\n\t.word 0x94C2000B\n\t.word 0xA500006A\n\t.word 0xA5000066\n\t.word 0xA5020064\n\t.word 0x94C2000D\n\t.word 0x00000000\n\t.word 0xA502006C\n\t.word 0x93050000\n\t.word 0x90CFFFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000F18C0\n\t.word 0xA5020054\n\t.word 0xA5020044\n\t.word 0x00031023\n\t.word 0xA504005C\n\t.word 0xA504004C\n\t.word 0xA502004E\n\t.word 0xA5020046\n\t.word 0xA503005E\n\t.word 0xA5030056\n\t.word 0x84C20003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAD020078\n\t.word 0x84C20005\n\t.word 0xAD000080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAD02007C\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8EAC0008\n\t.word 0x8EAD000C\n\t.word 0x8EAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x956C0000\n\t.word 0x956D0006\n\t.word 0x956E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA0E20003\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20004\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20005\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20006\n\t.word 0x90C2FFFE\n\t.word 0x00000000\n\t.word 0xA0E20007\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA56C0000\n\t.word 0xA56D0006\n\t.word 0xA56E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x8CC2FFFF\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0xA0E2001C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x8EAC0014\n\t.word 0x8EAD0018\n\t.word 0x48CC2800\n\t.word 0x8EAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x964D0004\n\t.word 0x964C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0xA0E20015\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D6C0014\n\t.word 0x8D6D0018\n\t.word 0x48CC2800\n\t.word 0x8D6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x25040044\n\t.word 0x2503004C\n\t.word 0x25020054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0x00451821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x25020040\n\t.word 0x240300FF\n\t.L801992A0:\n\t.word 0xA0E30024\n\t.word 0xA0E30014\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400042\n\t.word 0x322201FF\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0xA4E20016\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x004F1821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x240300FF\n\t.L80199318:\n\t.word 0xA0E30025\n\t.word 0xA0E3001D\n\t.word 0xE84E0000\n\t.word 0x95020024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x1040001A\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x24E40028\n\t.word 0x24020001\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8CE30028\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30028\n\t.word 0x8D420000\n\t.word 0x00892024\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAD420000\n\t.word 0x8CE30000\n\t.word 0x00491024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x8D420000\n\t.word 0x080664F0\n\t.word 0x24E70030\n\t.L8019939C:\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x8D420000\n\t.word 0x24E70028\n\t.L801993C0:\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801993CC:\n\t.word 0x27390001\n\t.word 0x24C60014\n\t.word 0x0336102A\n\t.word 0x1440FF06\n\t.word 0x27180014\n\t.L801993E0:\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x478 */

__asm__(".globl func_8019940C\nfunc_8019940C:\n\t.word 0x00C03821\n\t.word 0x24030005\n\t.word 0x3C02801A\n\t.word 0x308400FF\n\t.word 0x00042080\n\t.word 0x8C423E14\n\t.word 0x24840994\n\t.word 0x00442021\n\t.L8019942C:\n\t.word 0xACE00000\n\t.word 0x2463FFFF\n\t.word 0x1460FFFD\n\t.word 0x24E70004\n\t.word 0x84820002\n\t.word 0x30A300FF\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x30A200FF\n\t.word 0x00021140\n\t.word 0x000721C3\n\t.word 0xA4C20010\n\t.word 0xA4C40000\n\t.word 0xA4C40008\n\t.word 0x00001812\n\t.word 0x000319C3\n\t.word 0x00031023\n\t.word 0xA4C20006\n\t.word 0x03E00008\n\t.word 0xA4C30002"); /* 0x7C */

__asm__(".globl func_80199488\nfunc_80199488:\n\t.word 0x27BDFFD8\n\t.word 0x240400B4\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x241300A0\n\t.word 0x3C14801A\n\t.word 0x3C03801A\n\t.word 0x8C633E14\n\t.word 0x00408021\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x24724C5C\n\t.word 0x24714C6B\n\t.L801994D8:\n\t.word 0x82220000\n\t.word 0x00000000\n\t.word 0x10400059\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26420004\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020098\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x9222FFFB\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x26030084\n\t.word 0x24020005\n\t.L80199570:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x9222FFFC\n\t.word 0x00000000\n\t.word 0x00021140\n\t.word 0xA6020094\n\t.word 0xA602008C\n\t.word 0x0806656B\n\t.word 0xA6020084\n\t.L8019959C:\n\t.word 0x9224FFFB\n\t.word 0x9225FFFC\n\t.word 0x0C066503\n\t.word 0x26060084\n\t.L801995AC:\n\t.word 0x8E450000\n\t.word 0x00000000\n\t.word 0xAE050000\n\t.word 0x82240000\n\t.word 0x84A30008\n\t.word 0x2484FFFF\n\t.word 0x0083001A\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x00621823\n\t.word 0x00031840\n\t.word 0x00A31821\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00A22821\n\t.word 0xAE05002C\n\t.word 0x8CA50000\n\t.word 0x00000000\n\t.word 0x04A10008\n\t.word 0xAE050030\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00A21024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L8019961C:\n\t.word 0x02002021\n\t.word 0x3C028010\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E02002C\n\t.word 0x8E873D8C\n\t.word 0x24A50044\n\t.word 0x24420004\n\t.word 0x0C0663E5\n\t.word 0xAE02002C\n\t.word 0xAE823D8C\n\t.L80199648:\n\t.word 0x26310010\n\t.word 0x2673FFFF\n\t.word 0x1660FFA1\n\t.word 0x26520010\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

__asm__(".globl func_80199684\nfunc_80199684:\n\t.word 0x3C02801A\n\t.word 0x8C443DB0\n\t.word 0x00000000\n\t.word 0x8082000F\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x3C02801A\n\t.L801996A0:\n\t.word 0x3C02801A\n\t.word 0x8C453E14\n\t.word 0x00000000\n\t.word 0x24A2564C\n\t.word 0x0082102B\n\t.word 0x14400003\n\t.word 0x3C03801A\n\t.word 0x080665B2\n\t.word 0x24A24C5C\n\t.L801996C4:\n\t.word 0x24820010\n\t.L801996C8:\n\t.word 0xAC623DB0\n\t.word 0x3C03801A\n\t.word 0x24020003\n\t.word 0xA0623DAC\n\t.word 0x080665C2\n\t.word 0x00801021\n\t.L801996E0:\n\t.word 0x8C423E14\n\t.word 0x240300A0\n\t.word 0x24444C5C\n\t.L801996EC:\n\t.word 0x8082000F\n\t.word 0x00000000\n\t.word 0x1040FFEA\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x24840010\n\t.word 0x00001021\n\t.L80199708:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_80199710\nfunc_80199710:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x00C0A021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB10014\n\t.word 0x2491FFFF\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0x10800049\n\t.word 0xAFB00010\n\t.word 0x3C02801A\n\t.word 0x2453E740\n\t.L80199744:\n\t.word 0x0C0665A1\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000042\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0xAE130000\n\t.word 0x30420007\n\t.word 0x24420014\n\t.word 0x0C011F3D\n\t.word 0xA202000F\n\t.word 0x3042000F\n\t.word 0x24420040\n\t.word 0x0C011F3D\n\t.word 0xA202000B\n\t.word 0x30421FFF\n\t.word 0x2442F000\n\t.word 0x0C011F3D\n\t.word 0xA6020004\n\t.word 0x96040004\n\t.word 0x00000000\n\t.word 0x00042400\n\t.word 0x0C00FB59\n\t.word 0x00042503\n\t.word 0x8203000F\n\t.word 0x86040004\n\t.word 0x24630001\n\t.word 0x00031880\n\t.word 0x0083001A\n\t.word 0x00002012\n\t.word 0xA202000D\n\t.word 0x00401821\n\t.word 0x00031E00\n\t.word 0x86020004\n\t.word 0x00031E03\n\t.word 0x00021023\n\t.word 0x000211C3\n\t.word 0xA202000A\n\t.word 0x3C02801A\n\t.word 0x94423D90\n\t.word 0x02431823\n\t.word 0xA6030006\n\t.word 0x24421000\n\t.word 0xA6020008\n\t.word 0x00042023\n\t.word 0x1280000B\n\t.word 0xA204000C\n\t.word 0x8202000F\n\t.word 0x8203000D\n\t.word 0x24420001\n\t.word 0x00021080\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00031823\n\t.word 0x0806660C\n\t.word 0xA203000D\n\t.L80199828:\n\t.word 0x24020010\n\t.word 0xA202000D\n\t.L80199830:\n\t.word 0x8203000F\n\t.word 0x24021000\n\t.word 0x00031880\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x2631FFFF\n\t.word 0x00021023\n\t.word 0xA202000E\n\t.word 0x2402FFFF\n\t.word 0x1622FFBB\n\t.word 0x00000000\n\t.L8019985C:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

__asm__(".globl func_80199880\nfunc_80199880:\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x240700A0\n\t.word 0x24464C67\n\t.L80199890:\n\t.word 0x80C20004\n\t.word 0x90C40004\n\t.word 0x10400017\n\t.word 0x2482FFFF\n\t.word 0x90C30001\n\t.word 0xA0C20004\n\t.word 0x94C2FFF9\n\t.word 0x90C40002\n\t.word 0x90C50003\n\t.word 0x00031E00\n\t.word 0x00031D83\n\t.word 0x00431021\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0x00052E00\n\t.word 0x00052D83\n\t.word 0xA4C2FFF9\n\t.word 0x94C2FFFB\n\t.word 0x90C30000\n\t.word 0x00441021\n\t.word 0xA4C2FFFB\n\t.word 0x94C2FFFD\n\t.word 0x2463FFFE\n\t.word 0xA0C30000\n\t.word 0x00451021\n\t.word 0xA4C2FFFD\n\t.L801998F8:\n\t.word 0x24E7FFFF\n\t.word 0x14E0FFE4\n\t.word 0x24C60010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_8019990C\nfunc_8019990C:\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x240600A0\n\t.word 0x24454C64\n\t.L8019991C:\n\t.word 0x80A20007\n\t.word 0x90A40007\n\t.word 0x10400014\n\t.word 0x2482FFFF\n\t.word 0x90A30004\n\t.word 0xA0A20007\n\t.word 0x94A2FFFC\n\t.word 0x90A40005\n\t.word 0x00031E00\n\t.word 0x00031D83\n\t.word 0x00431021\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA4A2FFFC\n\t.word 0x94A2FFFE\n\t.word 0x90A30006\n\t.word 0x00441021\n\t.word 0x00031E00\n\t.word 0xA4A2FFFE\n\t.word 0x94A20000\n\t.word 0x00031D83\n\t.word 0x00431021\n\t.word 0xA4A20000\n\t.L80199978:\n\t.word 0x24C6FFFF\n\t.word 0x14C0FFE7\n\t.word 0x24A50010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_8019998C\nfunc_8019998C:\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x240600A0\n\t.word 0x24454C67\n\t.L8019999C:\n\t.word 0x80A20004\n\t.word 0x90A40004\n\t.word 0x1040001A\n\t.word 0x2482FFFF\n\t.word 0x90A30001\n\t.word 0xA0A20004\n\t.word 0x94A2FFF9\n\t.word 0x90A40002\n\t.word 0x00031E00\n\t.word 0x00031D83\n\t.word 0x00431021\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA4A2FFF9\n\t.word 0x94A2FFFB\n\t.word 0x90A30003\n\t.word 0x00441021\n\t.word 0x00031E00\n\t.word 0xA4A2FFFB\n\t.word 0x94A2FFFD\n\t.word 0x00031D83\n\t.word 0x00431021\n\t.word 0xA4A2FFFD\n\t.word 0x90A20002\n\t.word 0x90A30000\n\t.word 0x2442FFFD\n\t.word 0x2463FFFE\n\t.word 0xA0A20002\n\t.word 0xA0A30000\n\t.L80199A10:\n\t.word 0x24C6FFFF\n\t.word 0x14C0FFE1\n\t.word 0x24A50010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_80199A24\nfunc_80199A24:\n\t.word 0x27BDFFE8\n\t.word 0xAFB3000C\n\t.word 0x00809821\n\t.word 0x00A04821\n\t.word 0x00007821\n\t.word 0xAFB40010\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8E6B0004\n\t.word 0x8E620000\n\t.word 0x8D710000\n\t.word 0x256B0004\n\t.word 0x1A200088\n\t.word 0x24500010\n\t.word 0x2419FFFF\n\t.word 0x3C02801A\n\t.word 0x2452E740\n\t.L80199A6C:\n\t.word 0x8E630004\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0x00623821\n\t.word 0x24020001\n\t.word 0x8D230004\n\t.word 0x01E21004\n\t.word 0x00621824\n\t.word 0x10600077\n\t.word 0x256B0004\n\t.word 0x84F80000\n\t.word 0x24E70002\n\t.word 0x1B000073\n\t.word 0x00005021\n\t.L80199AA4:\n\t.word 0x84E30000\n\t.word 0x24E70002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84E80000\n\t.word 0x00000000\n\t.word 0x2508FFFF\n\t.word 0x11190053\n\t.word 0x24E70002\n\t.L80199B14:\n\t.word 0x8D220008\n\t.word 0x00000000\n\t.word 0x30420007\n\t.word 0x14400048\n\t.word 0x00000000\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x24420010\n\t.word 0xAD22001C\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94ED0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24E70006\n\t.word 0x24C20004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x3C025555\n\t.word 0x8D250008\n\t.word 0x34425556\n\t.word 0x00052083\n\t.word 0x00820018\n\t.word 0xACD20000\n\t.word 0x3082001F\n\t.word 0x2442FFF0\n\t.word 0x3083000F\n\t.word 0xA0C2000A\n\t.word 0x24020040\n\t.word 0x00431023\n\t.word 0x00052FC3\n\t.word 0xA0C2000B\n\t.word 0x0000A010\n\t.word 0x02852823\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00822023\n\t.word 0x84C20004\n\t.word 0x24840040\n\t.word 0xA0C4000F\n\t.word 0x8523000C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021103\n\t.word 0xA0C2000C\n\t.word 0x84C20006\n\t.word 0x8523000E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021103\n\t.word 0xA0C2000D\n\t.word 0x84C20008\n\t.word 0x85230010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021103\n\t.word 0xA0C2000E\n\t.word 0x8D23001C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x0062182B\n\t.word 0x10600011\n\t.word 0x00000000\n\t.word 0x08066712\n\t.word 0x00000000\n\t.L80199C44:\n\t.word 0x24E70006\n\t.L80199C48:\n\t.word 0x8D220008\n\t.word 0x2508FFFF\n\t.word 0x24420001\n\t.word 0x1519FFAF\n\t.word 0xAD220008\n\t.L80199C5C:\n\t.word 0x254A0001\n\t.word 0x0158102A\n\t.word 0x1440FF8F\n\t.word 0x00000000\n\t.L80199C6C:\n\t.word 0x25EF0001\n\t.word 0x01F1102A\n\t.word 0x1440FF7D\n\t.word 0x00000000\n\t.L80199C7C:\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x278 */


typedef struct {
    /* 0x00 */ u8 pad0[0x54];
    /* 0x54 */ u16 unk54;
    /* 0x56 */ u16 unk56;
    /* 0x58 */ u16 unk58;
    /* 0x5A */ u16 unk5A;
    /* 0x5C */ u16 unk5C;
    /* 0x5E */ u16 unk5E;
    /* 0x60 */ u8 pad60[0x1C];
    /* 0x7C */ s32 unk7C;
} func_80199C9C_ent;

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u8 pad12[0xA];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
} func_80199C9C_prim;

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 unk4;
} func_80199C9C_child;

extern u8 *D_801A3E14;

extern s8 D_801A3DAC;

void func_80199A24(s32 arg0, func_80199C9C_prim *arg1);



void func_80199C9C(func_80199C9C_ent *arg0) {
    func_80199C9C_prim *prim;
    func_80199C9C_child *child;
    u8 **base = &D_801A3E14;

    prim = func_800B3698(0x24);
    prim->unk8 = 0;
    prim->unk1C = (s32)*base + 0x4C5C;
    prim->unk20 = (s32)*base + 0x565C;
    prim->unkC = arg0->unk54;
    prim->unkE = arg0->unk58 - 0x200;
    prim->unk10 = arg0->unk5C;
    child = (func_80199C9C_child *)((u8 *)arg0 + 0x60);
    func_800BD1B4(child, (u8 *)arg0 + 0x40);
    prim->unk4 = arg0->unk7C;
    func_80199A24(child->unk4, prim);
    func_800BC420(child);
    func_800B36B8(0x24);
    D_801A3DAC = 3;
}

typedef struct { s32 pad; s32 count; } Head325;

void func_80199D58(Head325 *arg0, u16 *arg1, s32 arg2, u16 *arg3) {
    register s32 n asm("$3");
    register s32 minusOne asm("$2");
    register u16 *src asm("$5");
    register u16 *dst asm("$8");
    register u16 *out asm("$7") = arg3;
    register s32 d asm("$12");
    register s32 t5 asm("$13");
    register s32 t6 asm("$14");
    register s32 t7 asm("$15");

    dst = (u16 *)((u8 *)arg0 + 8);
    src = arg1 + 4;
    __asm__ volatile ("mtc2 %0, $8" : : "r"(arg2));
    n = arg0->count;
    minusOne = -1;
    n = n - 1;
    if (n == minusOne) return;
    do {
        d = src[0];
        t5 = dst[0];
        __asm__ volatile ("nop; sub %0, %0, %1" : "+r"(d) : "r"(t5));
        __asm__ volatile ("mtc2 %0, $9" : : "r"(d) : "memory");

        d = src[1];
        t6 = dst[1];
        __asm__ volatile ("nop; sub %0, %0, %1" : "+r"(d) : "r"(t6));
        __asm__ volatile ("mtc2 %0, $10" : : "r"(d) : "memory");

        d = src[2];
        t7 = dst[2];
        __asm__ volatile ("nop; sub %0, %0, %1" : "+r"(d) : "r"(t7));
        __asm__ volatile ("mtc2 %0, $11" : : "r"(d) : "memory");

        gte_gpf1();
        dst += 4;
        src += 4;

        __asm__ volatile ("mfc2 %0, $9; nop" : "=r"(d) : : "memory");
        __asm__ volatile ("add %0, %0, %1" : "+r"(d) : "r"(t5));
        __asm__ volatile ("sh %0, 0(%1)" : : "r"(d), "r"(out) : "memory");

        __asm__ volatile ("mfc2 %0, $10; nop" : "=r"(d) : : "memory");
        __asm__ volatile ("add %0, %0, %1" : "+r"(d) : "r"(t6));
        __asm__ volatile ("sh %0, 2(%1)" : : "r"(d), "r"(out) : "memory");

        __asm__ volatile ("mfc2 %0, $11; nop" : "=r"(d) : : "memory");
        __asm__ volatile ("add %0, %0, %1" : "+r"(d) : "r"(t7));
        __asm__ volatile ("sh %0, 4(%1)" : : "r"(d), "r"(out) : "memory");

        out += 4;
        __asm__ volatile ("" : : : "memory");
        n = n - 1;
    } while (n != minusOne);
}

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 unk3;
    u8 unk4[4];
    u8 unk8[4];
} func_80199E10_color;

typedef struct {
    u8 unk3;
    u8 unk4[4];
    u8 unk8[4];
} func_80199E10_tail;

typedef struct {
    s32 *unk0;
    s32 *unk4;
    s32 *unk8;
    s32 unkC;
    s32 unk10;
} func_80199E10_arg0;

void func_80199E10(func_80199E10_arg0 *arg0) {
    register func_80199E10_arg0 *work asm("$9") = arg0; // keep the pointer in t1 for the match
    register s32 *src asm("$2");
    register u8 *s3 asm("$3");
    register s32 count asm("$4") = 0;
    register u8 *d3 asm("$4");
    register s32 n asm("$5");
    register func_80199E10_color *p1 asm("$6");
    register func_80199E10_color *pd asm("$7");
    register func_80199E10_color *p0 asm("$8");
    register s32 minus_one asm("$10");
    register s32 k asm("$11");
    register u8 r asm("$12");
    register u8 g asm("$13");
    register u8 b asm("$14");
    s32 *head;

    arg0 = 0; // frees a0 for the loop
    src = work->unk0;
    s3 = (u8 *)work->unk8;
    count = *src;
    src++;
    *(s32 *)s3 = count;
    s3 += 4;
    work->unk0 = src;
    __asm__ volatile ("": : : "memory");
    p0 = (func_80199E10_color *)src;
    src = work->unk4;
    __asm__ volatile ("": : : "memory");
    n = count - 1;
    work->unk8 = (s32 *)s3;
    __asm__ volatile ("": : : "memory");
    pd = (func_80199E10_color *)s3;
    src++;
    p1 = (func_80199E10_color *)src;
    work->unk4 = src;
    if (count != 0) {
        minus_one = -1;
        d3 = &pd->unk3;
        s3 = &p0->unk3;
        do {
            *(u32 *)((func_80199E10_tail *)d3)->unk4 = *(u32 *)((func_80199E10_tail *)s3)->unk4;
            *(u32 *)((func_80199E10_tail *)d3)->unk8 = *(u32 *)((func_80199E10_tail *)s3)->unk8;
            k = work->unkC;
            gte_lddp(k);
            r = p0->r;
            g = p0->g;
            b = p0->b;
            __asm__ volatile ("mtc2 %0, $9" : : "r"(r));
            __asm__ volatile ("mtc2 %0, $10" : : "r"(g));
            __asm__ volatile ("mtc2 %0, $11" : : "r"(b));
            gte_gpf1();
            k = work->unk10;
            gte_lddp(k);
            r = p1->r;
            g = p1->g;
            b = p1->b;
            __asm__ volatile ("mtc2 %0, $9" : : "r"(r));
            __asm__ volatile ("mtc2 %0, $10" : : "r"(g));
            __asm__ volatile ("mtc2 %0, $11" : : "r"(b));
            gte_gpl1();
            __asm__ volatile ("mfc2 %0, $9" : "=r"(r));
            __asm__ volatile ("mfc2 %0, $10" : "=r"(g));
            __asm__ volatile ("mfc2 %0, $11" : "=r"(b));
            pd->r = r;
            pd->g = g;
            pd->b = b;
            ((func_80199E10_tail *)d3)->unk3 = ((func_80199E10_tail *)s3)->unk3;
            s3 += sizeof(func_80199E10_color);
            p0++;
            p1++;
            pd++;
            d3 += sizeof(func_80199E10_color);
            n--;
        } while (n != minus_one);
    }
    work->unk0 = (s32 *)p0;
    work->unk4 = (s32 *)p1;
    work->unk8 = (s32 *)pd;
}

void func_80199F24(func_80199E10_arg0 *arg0) {
    register func_80199E10_arg0 *work asm("$9") = arg0; // keep the pointer in t1 for the match
    register s32 *src asm("$2");
    register u8 *s3 asm("$3");
    register s32 count asm("$4") = 0;
    register u8 *d3 asm("$4");
    register s32 n asm("$5");
    register func_80199E10_color *p1 asm("$6");
    register func_80199E10_color *pd asm("$7");
    register func_80199E10_color *p0 asm("$8");
    register s32 minus_one asm("$10");
    register s32 k asm("$11");
    register u8 r asm("$12");
    register u8 g asm("$13");
    register u8 b asm("$14");
    s32 *head;

    arg0 = 0; // frees a0 for the loop
    src = work->unk0;
    s3 = (u8 *)work->unk8;
    count = *src;
    src++;
    *(s32 *)s3 = count;
    s3 += 4;
    work->unk0 = src;
    __asm__ volatile ("": : : "memory");
    p0 = (func_80199E10_color *)src;
    src = work->unk4;
    __asm__ volatile ("": : : "memory");
    n = count - 1;
    work->unk8 = (s32 *)s3;
    __asm__ volatile ("": : : "memory");
    pd = (func_80199E10_color *)s3;
    src++;
    p1 = (func_80199E10_color *)src;
    work->unk4 = src;
    if (count != 0) {
        minus_one = -1;
        d3 = &pd->unk3;
        s3 = &p0->unk3;
        do {
            *(u32 *)((func_80199E10_tail *)d3)->unk4 = *(u32 *)((func_80199E10_tail *)s3)->unk4;
            *(u32 *)((func_80199E10_tail *)d3)->unk8 = *(u32 *)((func_80199E10_tail *)s3)->unk8;
            k = work->unkC;
            gte_lddp(k);
            r = p0->r;
            g = p0->g;
            b = p0->b;
            __asm__ volatile ("mtc2 %0, $9" : : "r"(r));
            __asm__ volatile ("mtc2 %0, $10" : : "r"(g));
            __asm__ volatile ("mtc2 %0, $11" : : "r"(b));
            gte_gpf1();
            k = work->unk10;
            gte_lddp(k);
            r = p1->r;
            g = p1->g;
            b = p1->b;
            __asm__ volatile ("mtc2 %0, $9" : : "r"(r));
            __asm__ volatile ("mtc2 %0, $10" : : "r"(g));
            __asm__ volatile ("mtc2 %0, $11" : : "r"(b));
            gte_gpl1();
            __asm__ volatile ("mfc2 %0, $9" : "=r"(r));
            __asm__ volatile ("mfc2 %0, $10" : "=r"(g));
            __asm__ volatile ("mfc2 %0, $11" : "=r"(b));
            pd->r = r;
            pd->g = g;
            pd->b = b;
            ((func_80199E10_tail *)d3)->unk3 = ((func_80199E10_tail *)s3)->unk3;
            s3 += sizeof(func_80199E10_color);
            p0++;
            p1++;
            pd++;
            d3 += sizeof(func_80199E10_color);
            n--;
        } while (n != minus_one);
    }
    work->unk0 = (s32 *)p0;
    work->unk4 = (s32 *)p1;
    work->unk8 = (s32 *)pd;
}

__asm__(".globl func_8019A038\nfunc_8019A038:\n\t.word 0x00803021\n\t.word 0x8CC20000\n\t.word 0x8CC30008\n\t.word 0x8C440000\n\t.word 0x24420004\n\t.word 0xAC640000\n\t.word 0x24630004\n\t.word 0xACC20000\n\t.word 0x00404021\n\t.word 0x8CC20004\n\t.word 0x2489FFFF\n\t.word 0xACC30008\n\t.word 0x00603821\n\t.word 0x24420004\n\t.word 0x00401821\n\t.word 0x10800073\n\t.word 0xACC30004\n\t.word 0x240AFFFF\n\t.word 0x24E50003\n\t.word 0x25040003\n\t.L8019A088:\n\t.word 0x8C820001\n\t.word 0x00000000\n\t.word 0xACA20001\n\t.word 0x8C820005\n\t.word 0x00000000\n\t.word 0xACA20005\n\t.word 0x8CCB000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x910C0000\n\t.word 0x910D0001\n\t.word 0x910E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x8CCB0010\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x906C0000\n\t.word 0x906D0001\n\t.word 0x906E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA0EC0000\n\t.word 0xA0ED0001\n\t.word 0xA0EE0002\n\t.word 0x8CCB000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x2502000C\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x8CCB0010\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x2462000C\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24E2000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x8CCB000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x25020010\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x8CCB0010\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x24620010\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24E20010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x90820000\n\t.word 0x24840014\n\t.word 0x25080014\n\t.word 0x24630014\n\t.word 0x24E70014\n\t.word 0x2529FFFF\n\t.word 0xA0A20000\n\t.word 0x152AFF92\n\t.word 0x24A50014\n\t.L8019A244:\n\t.word 0xACC80000\n\t.word 0xACC30004\n\t.word 0x03E00008\n\t.word 0xACC70008"); /* 0x21C */

__asm__(".globl func_8019A254\nfunc_8019A254:\n\t.word 0x00802821\n\t.word 0x8CA20000\n\t.word 0x8CA30008\n\t.word 0x8C440000\n\t.word 0x24420004\n\t.word 0xAC640000\n\t.word 0x24630004\n\t.word 0xACA20000\n\t.word 0x00403821\n\t.word 0x8CA20004\n\t.word 0x2489FFFF\n\t.word 0xACA30008\n\t.word 0x00603021\n\t.word 0x24420004\n\t.word 0x00401821\n\t.word 0x10800094\n\t.word 0xACA30004\n\t.word 0x240AFFFF\n\t.word 0x24C80003\n\t.word 0x24E40003\n\t.L8019A2A4:\n\t.word 0x8C820001\n\t.word 0x00000000\n\t.word 0xAD020001\n\t.word 0x8C820005\n\t.word 0x00000000\n\t.word 0xAD020005\n\t.word 0x8CAB000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x90EC0000\n\t.word 0x90ED0001\n\t.word 0x90EE0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x8CAB0010\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x906C0000\n\t.word 0x906D0001\n\t.word 0x906E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA0CC0000\n\t.word 0xA0CD0001\n\t.word 0xA0CE0002\n\t.word 0x8CAB000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x24E2000C\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x8CAB0010\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x2462000C\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24C2000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x8CAB000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x24E20010\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x8CAB0010\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x24620010\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24C20010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x8CAB000C\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x24E20014\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x8CAB0010\n\t.word 0x00000000\n\t.word 0x488B4000\n\t.word 0x24620014\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24C20014\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x90820000\n\t.word 0x24840018\n\t.word 0x24E70018\n\t.word 0x24630018\n\t.word 0x24C60018\n\t.word 0x2529FFFF\n\t.word 0xA1020000\n\t.word 0x152AFF71\n\t.word 0x25080018\n\t.L8019A4E4:\n\t.word 0xACA70000\n\t.word 0xACA30004\n\t.word 0x03E00008\n\t.word 0xACA60008"); /* 0x2A0 */

__asm__(".globl func_8019A4F4\nfunc_8019A4F4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0x24040014\n\t.word 0xAFBF0024\n\t.word 0x0C02CDA6\n\t.word 0xAFB40020\n\t.word 0x0040A021\n\t.word 0x24021000\n\t.word 0x00531023\n\t.word 0xAE82000C\n\t.word 0xAE930010\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0xAE820000\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x02228821\n\t.word 0x24020008\n\t.word 0xAE910004\n\t.word 0xAE020000\n\t.word 0x8E420004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8E840000\n\t.word 0x26100004\n\t.word 0xAE900008\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24840004\n\t.word 0x0C066784\n\t.word 0x02802021\n\t.word 0x0806696F\n\t.word 0x00000000\n\t.L8019A59C:\n\t.word 0x8E820008\n\t.word 0x8E830004\n\t.word 0xAE840000\n\t.word 0x24630004\n\t.word 0xAE830004\n\t.word 0xAC400000\n\t.word 0x24420004\n\t.word 0xAE820008\n\t.L8019A5BC:\n\t.word 0x8E840000\n\t.word 0x00000000\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24840004\n\t.word 0x0C0667C9\n\t.word 0x02802021\n\t.word 0x08066981\n\t.word 0x00000000\n\t.L8019A5E4:\n\t.word 0x8E820008\n\t.word 0x8E830004\n\t.word 0xAE840000\n\t.word 0x24630004\n\t.word 0xAE830004\n\t.word 0xAC400000\n\t.word 0x24420004\n\t.word 0xAE820008\n\t.L8019A604:\n\t.word 0x8E820000\n\t.word 0x8E830004\n\t.word 0x24420008\n\t.word 0xAE820000\n\t.word 0x8E820008\n\t.word 0x8E840000\n\t.word 0x24630008\n\t.word 0xAE830004\n\t.word 0x24420008\n\t.word 0xAE820008\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24840004\n\t.word 0x0C06680E\n\t.word 0x02802021\n\t.word 0x0806699B\n\t.word 0x00000000\n\t.L8019A64C:\n\t.word 0x8E820008\n\t.word 0x8E830004\n\t.word 0xAE840000\n\t.word 0x24630004\n\t.word 0xAE830004\n\t.word 0xAC400000\n\t.word 0x24420004\n\t.word 0xAE820008\n\t.L8019A66C:\n\t.word 0x8E840000\n\t.word 0x00000000\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24840004\n\t.word 0x0C066895\n\t.word 0x02802021\n\t.word 0x080669AD\n\t.word 0x00000000\n\t.L8019A694:\n\t.word 0x8E820008\n\t.word 0x8E830004\n\t.word 0xAE840000\n\t.word 0x24630004\n\t.word 0xAE830004\n\t.word 0xAC400000\n\t.word 0x24420004\n\t.word 0xAE820008\n\t.L8019A6B4:\n\t.word 0x0C02CDAE\n\t.word 0x24040014\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

__asm__(".globl func_8019A6E0\nfunc_8019A6E0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0xAFB60028\n\t.word 0x3C16801A\n\t.word 0x8FA20050\n\t.word 0x8FA3004C\n\t.word 0x8EC73E14\n\t.word 0xAFB10014\n\t.word 0x8FB1005C\n\t.word 0xAFB20018\n\t.word 0x8FB20054\n\t.word 0x00430018\n\t.word 0xAFB00010\n\t.word 0x8FB00058\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x00A0A021\n\t.word 0xAFB50024\n\t.word 0x00C0A821\n\t.word 0xAFBF0030\n\t.word 0x8FA30048\n\t.word 0x00001012\n\t.word 0x30460FFF\n\t.word 0x00021303\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x8C450004\n\t.word 0x0C066756\n\t.word 0x24E70D94\n\t.word 0x02300018\n\t.word 0x02E03821\n\t.word 0x00008812\n\t.word 0x00111303\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C440000\n\t.word 0x8C450004\n\t.word 0x0C06693D\n\t.word 0x32260FFF\n\t.word 0x0C02CDA6\n\t.word 0x2404008C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x02002821\n\t.word 0x02003021\n\t.word 0x24021000\n\t.word 0x00139C00\n\t.word 0x00139C03\n\t.word 0x0014A400\n\t.word 0x0014A403\n\t.word 0x0015AC00\n\t.word 0x0015AC03\n\t.word 0xA6020010\n\t.word 0xA6020008\n\t.word 0xA6020000\n\t.word 0xA600000E\n\t.word 0xA600000C\n\t.word 0xA600000A\n\t.word 0xA6000006\n\t.word 0xA6000004\n\t.word 0xA6000002\n\t.word 0xAE130014\n\t.word 0xAE140018\n\t.word 0x0C00FF09\n\t.word 0xAE15001C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26040020\n\t.word 0x3C11801A\n\t.word 0x24060002\n\t.word 0x8EC33E14\n\t.word 0x3C028010\n\t.word 0xAE000040\n\t.word 0x8E273D8C\n\t.word 0x8C45A5E8\n\t.word 0x24022000\n\t.word 0xAE170020\n\t.word 0xAE02003C\n\t.word 0xAE000038\n\t.word 0x24A50044\n\t.word 0x24630D94\n\t.word 0x0C06494E\n\t.word 0xAE030024\n\t.word 0x2404008C\n\t.word 0x0C02CDAE\n\t.word 0xAE223D8C\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

typedef struct {
    s16 unk0, unk2, unk4, unk6, unk8, unkA, unkC, unkE, unk10;
    s32 unk14, unk18, unk1C, unk20;
    u8 pad24[0x14];
    s32 unk38, unk3C, unk40;
} func_8019A880_prim;

s32 func_80192538(Build34 *, u32 *, s32, s32);
extern s32 D_801A3D8C;

void func_8019A880(s16 arg0, s16 arg1, s16 arg2, s32 arg3) {
    func_8019A880_prim *prim;
    s32 head;

    prim = func_800B3698(0x8C);
    prim->unk10 = 0x1000;
    prim->unk8 = 0x1000;
    prim->unk0 = 0x1000;
    prim->unkE = 0;
    prim->unkC = 0;
    prim->unkA = 0;
    prim->unk6 = 0;
    prim->unk4 = 0;
    prim->unk2 = 0;
    prim->unk14 = arg0;
    prim->unk18 = arg1;
    prim->unk1C = arg2;
    CompMatrix(&D_800F02C8, prim, prim);
    SetRotMatrix((MATRIX *)prim);
    SetTransMatrix((MATRIX *)prim);
    prim->unk20 = arg3;
    prim->unk3C = 0;
    prim->unk40 = 0;
    prim->unk38 = 0;
    head = D_801A3D8C;
    D_801A3D8C = func_80192538((u8 *)prim + 0x20, (u8 *)D_800FA5E8 + 0x44, 2, head);
    func_800B36B8(0x8C);
}

__asm__(".globl func_8019A988\nfunc_8019A988:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB40020\n\t.word 0x00C0A021\n\t.word 0xAFB10014\n\t.word 0x00E08821\n\t.word 0x2404008C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00002021\n\t.word 0x00408021\n\t.word 0x0C065489\n\t.word 0x02002821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x02003021\n\t.word 0xAE120014\n\t.word 0xAE130018\n\t.word 0x0C00FF09\n\t.word 0xAE14001C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C030003\n\t.word 0x346397CC\n\t.word 0x26150020\n\t.word 0x02A02021\n\t.word 0x3C138010\n\t.word 0x3C14801A\n\t.word 0x3C128010\n\t.word 0xAE000040\n\t.word 0x8E67A5F0\n\t.word 0x8E45A5E8\n\t.word 0x8E823E14\n\t.word 0x24060002\n\t.word 0xAE00003C\n\t.word 0xAE000038\n\t.word 0x24A50044\n\t.word 0x00431021\n\t.word 0x0C06494E\n\t.word 0xAE020020\n\t.word 0x3C080003\n\t.word 0x3508505C\n\t.word 0x02A02021\n\t.word 0x24060002\n\t.word 0x00403821\n\t.word 0x24030100\n\t.word 0x8E45A5E8\n\t.word 0x24020080\n\t.word 0xA602004E\n\t.word 0xA6020052\n\t.word 0x24020030\n\t.word 0xAE02003C\n\t.word 0x8E823E14\n\t.word 0x3231007F\n\t.word 0xA6110042\n\t.word 0x2411FF80\n\t.word 0xAE67A5F0\n\t.word 0xA6000046\n\t.word 0xA6000044\n\t.word 0xA603004A\n\t.word 0xA6030048\n\t.word 0xA600004C\n\t.word 0xA6030050\n\t.word 0xAE110038\n\t.word 0x24A50044\n\t.word 0x00481021\n\t.word 0x0C06494E\n\t.word 0xAE020020\n\t.word 0x3C030003\n\t.word 0x34635F7C\n\t.word 0x02A02021\n\t.word 0x00403821\n\t.word 0x8E45A5E8\n\t.word 0x8E823E14\n\t.word 0x24060002\n\t.word 0xAE67A5F0\n\t.word 0xAE110038\n\t.word 0x24A50044\n\t.word 0x00431021\n\t.word 0x0C06494E\n\t.word 0xAE020020\n\t.word 0x2404008C\n\t.word 0x0C02CDAE\n\t.word 0xAE62A5F0\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

typedef struct { u32 unk0, unk4; } __attribute__((packed)) func_8019AB20_Pair;
typedef struct {
    /* 0x00 */ u32 unk0;
    /* 0x04 */ u32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ void *unk1C;
    /* 0x20 */ void *unk20;
    /* 0x24 */ u16 unk24;
    /* 0x26 */ u16 pad26;
    /* 0x28 */ s16 unk28;
    /* 0x2C */ s32 unk2C;
} func_8019AB20_Work;

extern void *D_8019DEF0, *D_8019DEF4;
extern s32 D_8019DF38;
extern s32 func_801961E4(void *, void *, void *);
extern void func_801956E4(void);

s32 func_8019AB20(u8 *arg0) {
    func_8019AB20_Work sp10;
    s32 result;

    *(func_8019AB20_Pair *)&sp10.unk0 = *(func_8019AB20_Pair *)(arg0 + 0xC);
    sp10.unk1C = &D_8019DEF0;
    sp10.unk2C = (s32)(D_801A3E14 + 0xD94);
    sp10.unk20 = &D_8019DEF4;
    sp10.unk14 = 0;
    sp10.unk24 = *(u16 *)(arg0 + 0x12);
    sp10.unk28 = 0;
    sp10.unk18 = D_800FA5F0;
    result = func_801961E4(arg0 + 0x18, &func_801956E4, &sp10);
    D_800FA5F0 = sp10.unk18;
    if (result == 0) {
        return 2;
    }
    if (D_8019DF38 != 0) {
        return 0;
    }
    *(u16 *)(arg0 + 0xE) = *(u16 *)(arg0 + 0xE) + 0x18;
    return 0;
}

s32 func_8019ABFC(u8 *arg0) {
    func_8019AB20_Work sp10;
    s32 result;
    register s32 *gp asm("a1");
    register s32 v asm("v1");

    *(func_8019AB20_Pair *)&sp10.unk0 = *(func_8019AB20_Pair *)(arg0 + 0xC);
    sp10.unk14 = 1;
    v = *(s32 *)(arg0 + 0x14);
    gp = (s32 *)&D_801A3E14;
    sp10.unk2C = *gp + 0xD94;
    sp10.unk1C = &D_8019DEF0;
    sp10.unk20 = &D_8019DEF0;
    sp10.unk10 = v;
    sp10.unkC = v;
    sp10.unk8 = v;
    sp10.unk24 = *(u16 *)(arg0 + 0x12);
    sp10.unk28 = 0;
    sp10.unk18 = D_800FA5F0;

    result = func_801961E4(arg0 + 0x18, &func_801956E4, &sp10);
    D_800FA5F0 = sp10.unk18;
    if (result) {
        __asm__("lui $v0,0x801A"); // dead value emitted by the original compiler
        result = 0;
    } else {
        result = 2;
    }
    return result;
}

typedef struct { u8 pad[0xC]; s16 unkC, unkE, unk10, unk12; } func_8019ACBC_Node;
extern u8 D_801A3D4C__b325[] __asm__("D_801A3D4C");
extern void func_801AAB20__b325(void) __asm__("func_801AAB20");
__asm__(".globl func_801AAB20\nfunc_801AAB20 = 0x8019AB20");
extern func_8019ACBC_Node *func_800B2A84__b325(void *, void *) __asm__("func_800B2A84");

void func_8019ACBC(s16 arg0, s16 arg1, s16 arg2, s16 arg3, EffectPoseModel *arg4) {
    func_8019ACBC_Node *node = func_800B2A84__b325(&D_801A3D4C__b325, func_801AAB20__b325);

    if (node != NULL) {
        node->unkC = arg0;
        node->unkE = arg1;
        node->unk10 = arg2;
        node->unk12 = arg3;
        func_80195D88(arg4, (s32 *)((u8 *)node + 0x18), 0xD0);
    }
}

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s16 unkC;
    /* 0xE */ s16 unkE;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s32 unk14;
} func_8019AD3C_work;

typedef struct {
    u8 pad0[0x40];
    /* 0x40 */ MATRIX mtx;
} func_8019AD3C_arg0;

typedef struct {
    /* 0x0 */ s32 base;
    /* 0x4 */ s32 *offsets;
} func_8019AD3C_src;

void func_8019AD3C(func_8019AD3C_arg0 *arg0, s16 *arg1) {
    register func_8019AD3C_arg0 *e asm("$18") = arg0;
    register s16 *out asm("$17") = arg1;
    register func_8019AD3C_work *work asm("$6");
    register func_8019AD3C_src *src asm("$16");
    register s32 raw asm("$3");
    register s32 i asm("$8");
    register s32 *table asm("$9");
    register s32 count asm("$25");
    register s32 vertexBase asm("$24");
    register s16 *scratch asm("$15");
    register s32 minusOne asm("$19");
    register s32 j asm("$7");
    s16 *p;
    register s32 n asm("$11");
    register s32 nv asm("$4");
    register s32 minusOne2 asm("$10");
    s32 mask;
    register s32 flags asm("$3");
    s32 index;
    MATRIX *m;
    REGALLOC_BARRIER(e);
    REGALLOC_BARRIER(out);

    func_800BD1B4((void *)((u8 *)e + 0x60), (void *)&e->mtx);
    work = func_800B3698(0x18);
    work->unk4 = -0x10000;
    work->unk0 = 0x10000;
    work->unk14 = *(s32 *)((u8 *)e + 0x7C);
    raw = **(s32 **)((u8 *)e + 0x64);
    work->unk8 = 0;
    work->unkC = 0x1000;
    src = *(func_8019AD3C_src **)((u8 *)e + 0x64);
    i = 0;
    table = src->offsets;
    vertexBase = raw + 0x10;
    count = *table++;
    if (count > 0) {
        minusOne = -1;
        scratch = &work->unk10;
        do {
            register s32 *offsets asm("$3") = src->offsets;
            p = (s16 *)((u8 *)offsets + *table);
            __asm__ volatile("addiu %0, $zero, 1" : "=r"(mask));
            flags = work->unk14;
            __asm__ volatile("sllv %0, %0, %1" : "+r"(mask) : "r"(i), "r"(flags));
            table++;
            if (flags & mask) {
                n = *(s16 *)p++;
                REGALLOC_BARRIER(p);
                j = 0;
                if (n > 0) {
                    do {
                        index = *(s16 *)p;
                        p++;

                        m = (MATRIX *)((u8 *)vertexBase + index * 0x30 + 0x10);
                        gte_SetRotMatrix(m);
                        gte_SetTransMatrix(m);
                        nv = *(s16 *)p - 1;
                        p++;
                        if (nv != minusOne) {
                            minusOne2 = -1;
                            do {
                                gte_ldsv0(p);
                                gte_rtps();
                                p += 3;
                                __asm__ volatile("mfc2 $12, $10; nop; sh $12, 0(%0)"
                                                 : : "r"(scratch) : "$12", "memory");
                                if (work->unk10 < work->unk0) {
                                    work->unk0 = work->unk10;
                                }
                                if (work->unk4 < work->unk10) {
                                    work->unk4 = work->unk10;
                                }
                                nv -= 1;
                            } while (nv != minusOne2);
                        }
                        j++;
                    } while (j < n);
                }
            }
            i++;
        } while (i < count);
    }
    out[0] = (u16)work->unk4;
    out[1] = (u16)work->unk0;
    func_800B36B8(0x18);
    func_800BC420((void *)((u8 *)e + 0x60));
}

u8 *func_8019AF60(s32 x, s32 y, s32 z, s32 scale, u8 *prim) {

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

u8 *func_8019B01C(s32 a0, s32 a1, s32 a2, s32 a3, s32 s0, s32 s1, u8 *prim) {
    int new_var;
    if (a0 >= s0) {
        new_var = s0 - 1;
        return func_8019AF60(a1, a2, a3, 0x1000 - ((((a0 - new_var) << 11) << 1) / s1), prim);
    }
    return func_8019AF60(a1, a2, a3, ((a0 + 1) << 12) / s0, prim);
}

__asm__(".globl func_8019B0A4\nfunc_8019B0A4:\n\t.word 0x27BDFE68\n\t.word 0xAFB50184\n\t.word 0x0080A821\n\t.word 0xAFBF0194\n\t.word 0xAFBE0190\n\t.word 0xAFB7018C\n\t.word 0xAFB60188\n\t.word 0xAFB40180\n\t.word 0xAFB3017C\n\t.word 0xAFB20178\n\t.word 0xAFB10174\n\t.word 0xAFB00170\n\t.word 0x86A5000C\n\t.word 0x00000000\n\t.word 0x24B4FFFF\n\t.word 0x2E820211\n\t.word 0x1040003A\n\t.word 0x2E820008\n\t.word 0x10400003\n\t.word 0x3C03801A\n\t.word 0x08066C46\n\t.word 0x00141240\n\t.L8019B0FC:\n\t.word 0x2E820209\n\t.word 0x14400008\n\t.word 0x24021000\n\t.word 0x3C03801A\n\t.word 0x24020210\n\t.word 0x00541023\n\t.word 0x00021240\n\t.L8019B118:\n\t.word 0x24420100\n\t.word 0x08066C74\n\t.word 0xAC623DA4\n\t.L8019B124:\n\t.word 0xAC623DA4\n\t.word 0x3C02801A\n\t.word 0x2442DEF8\n\t.word 0xAFA20044\n\t.word 0x3C02801A\n\t.word 0x2442DF00\n\t.word 0xAFA20048\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x94443D9C\n\t.word 0x8C633E14\n\t.word 0x24020200\n\t.word 0xA7A2004C\n\t.word 0x2E820010\n\t.word 0xA7A0002A\n\t.word 0xA7A00028\n\t.word 0xAFA0003C\n\t.word 0x24630D94\n\t.word 0xA7A4002C\n\t.word 0x10400004\n\t.word 0xAFA30054\n\t.word 0x24020010\n\t.word 0x08066C64\n\t.word 0x00541023\n\t.L8019B184:\n\t.word 0x2E820201\n\t.word 0x14400005\n\t.word 0x24A2FDFE\n\t.L8019B190:\n\t.word 0x00021240\n\t.word 0x24420100\n\t.word 0x08066C69\n\t.word 0xA7A20050\n\t.L8019B1A0:\n\t.word 0xA7A00050\n\t.L8019B1A4:\n\t.word 0x26A40264\n\t.word 0x3C058019\n\t.word 0x24A556E4\n\t.word 0x3C108010\n\t.word 0x8E02A5F0\n\t.word 0x27A60028\n\t.word 0x0C065879\n\t.word 0xAFA20040\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0xAE02A5F0\n\t.L8019B1D0:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FFE1\n\t.word 0x2E82003C\n\t.word 0x10400037\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x2404008C\n\t.word 0x00142300\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00830019\n\t.word 0x00408821\n\t.word 0xA620000E\n\t.word 0xA620000C\n\t.word 0xA620000A\n\t.word 0xA6200006\n\t.word 0xA6200004\n\t.word 0xA6200002\n\t.word 0xAE200014\n\t.word 0x0000C010\n\t.word 0x00181142\n\t.word 0x24420022\n\t.word 0xA6220010\n\t.word 0xA6220008\n\t.word 0xA6220000\n\t.word 0x2E82001E\n\t.word 0x14400002\n\t.word 0x2402C000\n\t.word 0x2402E000\n\t.L8019B248:\n\t.word 0xAE220018\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x8C423D90\n\t.word 0x02203021\n\t.word 0x0C00FF09\n\t.word 0xAE22001C\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x26240020\n\t.word 0x24060002\n\t.word 0x3C10801A\n\t.word 0x3C02801A\n\t.word 0x3C038010\n\t.word 0xAE200040\n\t.word 0x8E073D8C\n\t.word 0x8C65A5E8\n\t.word 0x2442EB0C\n\t.word 0xAE220020\n\t.word 0xAE20003C\n\t.word 0xAE200038\n\t.word 0x0C06494E\n\t.word 0x24A50044\n\t.word 0x2404008C\n\t.word 0x0C02CDAE\n\t.word 0xAE023D8C\n\t.L8019B2C0:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FFA5\n\t.word 0x2E82000C\n\t.word 0x10400028\n\t.word 0x00141B00\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00620019\n\t.word 0x0000C010\n\t.word 0x1680000F\n\t.word 0x001830C2\n\t.word 0x3C030003\n\t.word 0x3463505C\n\t.word 0x3C040003\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x3484704C\n\t.word 0x00431821\n\t.word 0x00441021\n\t.word 0xAEA30014\n\t.word 0xAEA20018\n\t.word 0xAEA3001C\n\t.word 0xAEA30054\n\t.word 0xAEA20058\n\t.word 0xAEA3005C\n\t.L8019B328:\n\t.word 0x3C080004\n\t.word 0x3508C244\n\t.word 0x00002021\n\t.word 0x2405E000\n\t.word 0x24030002\n\t.word 0xAFA30014\n\t.word 0xAFA30020\n\t.word 0x3C03801A\n\t.word 0x8C673E14\n\t.word 0x26A20014\n\t.word 0xAFA20010\n\t.word 0x26A20054\n\t.word 0xAFA2001C\n\t.word 0x3C02801A\n\t.word 0xAFA60018\n\t.word 0xAFA60024\n\t.word 0x84463D98\n\t.word 0x0C0669B8\n\t.word 0x00E83821\n\t.L8019B374:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FF99\n\t.word 0x2E820064\n\t.word 0x1040007D\n\t.word 0x00000000\n\t.word 0x16800065\n\t.word 0x2E820046\n\t.word 0x3C02801A\n\t.word 0x8C42DF38\n\t.word 0x00000000\n\t.word 0x14400060\n\t.word 0x2E820046\n\t.word 0x3C020003\n\t.word 0x3442505C\n\t.word 0x3C04801A\n\t.word 0x24843D4C\n\t.word 0x240600E8\n\t.word 0x24070010\n\t.word 0x3C130004\n\t.word 0x3673AFAC\n\t.word 0x3C120004\n\t.word 0x3C10801A\n\t.word 0x8E053E14\n\t.word 0x3652BBC4\n\t.word 0x0C02CA80\n\t.word 0x00A22821\n\t.word 0x2404FE0C\n\t.word 0x2405DED4\n\t.word 0x2407FF80\n\t.word 0x3C11801A\n\t.word 0x8E023E14\n\t.word 0x8E263D98\n\t.word 0x00531021\n\t.word 0x0C066B2F\n\t.word 0xAFA20010\n\t.word 0x2404FF38\n\t.word 0x2405DED4\n\t.word 0x2407FF80\n\t.word 0x8E023E14\n\t.word 0x8E263D98\n\t.word 0x00521021\n\t.word 0x0C066B2F\n\t.word 0xAFA20010\n\t.word 0x3C030004\n\t.word 0x3463B558\n\t.word 0x00002021\n\t.word 0x2405DED4\n\t.word 0x2407FF80\n\t.word 0x8E023E14\n\t.word 0x8E263D98\n\t.word 0x00431021\n\t.word 0x0C066B2F\n\t.word 0xAFA20010\n\t.word 0x240400C8\n\t.word 0x2405DED4\n\t.word 0x2407FF80\n\t.word 0x8E023E14\n\t.word 0x8E263D98\n\t.word 0x00521021\n\t.word 0x0C066B2F\n\t.word 0xAFA20010\n\t.word 0x240401F4\n\t.word 0x2405DED4\n\t.word 0x2407FF80\n\t.word 0x8E023E14\n\t.word 0x8E263D98\n\t.word 0x00531021\n\t.word 0x0C066B2F\n\t.word 0xAFA20010\n\t.word 0x3C030003\n\t.word 0x3463903C\n\t.word 0x3C040003\n\t.word 0x3484B02C\n\t.word 0x3C050003\n\t.word 0x34A5D01C\n\t.word 0x3C060003\n\t.word 0x34C6F00C\n\t.word 0x3C070004\n\t.word 0x34E70FFC\n\t.word 0x3C080004\n\t.word 0x35082FEC\n\t.word 0x3C090004\n\t.word 0x35294FDC\n\t.word 0x3C0A0004\n\t.word 0x354A6FCC\n\t.word 0x3C0B0004\n\t.word 0x8E023E14\n\t.word 0x356B8FBC\n\t.word 0x00431821\n\t.word 0x00442021\n\t.word 0x00452821\n\t.word 0x00463021\n\t.word 0x00473821\n\t.word 0x00484021\n\t.word 0x00494821\n\t.word 0x004A5021\n\t.word 0x004B1021\n\t.word 0xAEA30014\n\t.word 0xAEA40018\n\t.word 0xAEA5001C\n\t.word 0xAEA60020\n\t.word 0xAEA70024\n\t.word 0xAEA80028\n\t.word 0xAEA9002C\n\t.word 0xAEAA0030\n\t.word 0xAEA20034\n\t.word 0x2E820046\n\t.L8019B524:\n\t.word 0x1040000F\n\t.word 0x3C0238E3\n\t.word 0x34428E39\n\t.word 0x02820019\n\t.word 0x3C02801A\n\t.word 0x84463D98\n\t.word 0x0000C010\n\t.word 0x00181842\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x02821023\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C470014\n\t.word 0x08066D5D\n\t.word 0x00002021\n\t.L8019B564:\n\t.word 0x00002021\n\t.word 0x3C02801A\n\t.word 0x84463D98\n\t.word 0x8EA70014\n\t.L8019B574:\n\t.word 0x0C066A20\n\t.word 0x2405E000\n\t.L8019B57C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FF53\n\t.word 0x2E82001E\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x16800004\n\t.word 0x2402001C\n\t.word 0x26A4010C\n\t.word 0x08066D6D\n\t.word 0x24050001\n\t.L8019B5A8:\n\t.word 0x16820004\n\t.word 0x26A4010C\n\t.word 0x24050002\n\t.L8019B5B4:\n\t.word 0x0C065B30\n\t.word 0x00000000\n\t.L8019B5BC:\n\t.word 0x86A3000C\n\t.word 0x240200CB\n\t.word 0x14620006\n\t.word 0x3C02801A\n\t.word 0x8C42DF38\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x2402E780\n\t.word 0xAEA20164\n\t.L8019B5E0:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FF12\n\t.word 0x2E82003C\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x16800040\n\t.word 0x24020008\n\t.word 0x3C02801A\n\t.word 0x8C42DF38\n\t.word 0x00000000\n\t.word 0x1440003B\n\t.word 0x24020008\n\t.word 0x26A4010C\n\t.word 0x0C065B30\n\t.word 0x24050003\n\t.word 0x3C030003\n\t.word 0x3463505C\n\t.word 0x3C040003\n\t.word 0x3484704C\n\t.word 0x3C050003\n\t.word 0x34A5903C\n\t.word 0x3C060003\n\t.word 0x34C6B02C\n\t.word 0x3C070003\n\t.word 0x34E7D01C\n\t.word 0x3C080003\n\t.word 0x3508F00C\n\t.word 0x3C090004\n\t.word 0x35290FFC\n\t.word 0x3C0A0004\n\t.word 0x354A2FEC\n\t.word 0x3C0B0004\n\t.word 0x356B4FDC\n\t.word 0x3C0C0004\n\t.word 0x358C6FCC\n\t.word 0x3C0D0004\n\t.word 0x35AD8FBC\n\t.word 0x3C0E0004\n\t.word 0x35CEAFAC\n\t.word 0x3C0F0004\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x35EFCF9C\n\t.word 0x00431821\n\t.word 0x00442021\n\t.word 0x00452821\n\t.word 0x00463021\n\t.word 0x00473821\n\t.word 0x00484021\n\t.word 0x00494821\n\t.word 0x004A5021\n\t.word 0x004B5821\n\t.word 0x004C6021\n\t.word 0x004D6821\n\t.word 0x004E7021\n\t.word 0x004F1021\n\t.word 0xAEA30014\n\t.word 0xAEA40018\n\t.word 0xAEA5001C\n\t.word 0xAEA60020\n\t.word 0xAEA70024\n\t.word 0xAEA80028\n\t.word 0xAEA9002C\n\t.word 0xAEAA0030\n\t.word 0xAEAB0034\n\t.word 0xAEAC0038\n\t.word 0xAEAD003C\n\t.word 0xAEAE0040\n\t.word 0x08066DC9\n\t.word 0xAEA20044\n\t.L8019B6FC:\n\t.word 0x1682000A\n\t.word 0x3C024EC4\n\t.word 0x3C02801A\n\t.word 0x8C42DF38\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x3C024EC4\n\t.word 0x26A4010C\n\t.word 0x0C065B30\n\t.word 0x24050004\n\t.L8019B724:\n\t.word 0x3C024EC4\n\t.L8019B728:\n\t.word 0x3442EC4F\n\t.word 0x02820019\n\t.word 0x2404005A\n\t.word 0x3C06801A\n\t.word 0x94C63D98\n\t.word 0x2405DDA8\n\t.word 0x24C6FF60\n\t.word 0x00063400\n\t.word 0x0000C010\n\t.word 0x00181882\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x02821023\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C470014\n\t.word 0x0C066A20\n\t.word 0x00063403\n\t.L8019B778:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FEF4\n\t.word 0x2E82001E\n\t.word 0x10400009\n\t.word 0x3C02801A\n\t.word 0x8C42DF38\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x2E82003C\n\t.word 0x8EA20164\n\t.word 0x00000000\n\t.word 0x2442FFF6\n\t.word 0xAEA20164\n\t.L8019B7B0:\n\t.word 0x2E82003C\n\t.L8019B7B4:\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x1680000A\n\t.word 0x26B207AC\n\t.word 0x3C040005\n\t.word 0x34841D40\n\t.word 0x26A507AC\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x240601E8\n\t.word 0x0C065762\n\t.word 0x00442021\n\t.word 0x26B207AC\n\t.L8019B7E8:\n\t.word 0x02402021\n\t.word 0x3C058019\n\t.word 0x24A556E4\n\t.word 0x27A60028\n\t.word 0x2402005A\n\t.word 0xA7A20028\n\t.word 0x2402DC7C\n\t.word 0xA7A2002A\n\t.word 0x3C02801A\n\t.word 0x2442DEF0\n\t.word 0xAFA20044\n\t.word 0xAFA20048\n\t.word 0x3C02801A\n\t.word 0x94433D98\n\t.word 0x2402FFC0\n\t.word 0x3C11801A\n\t.word 0xA7A2004C\n\t.word 0x8E223E14\n\t.word 0x3C108010\n\t.word 0xAFA0003C\n\t.word 0xA7A00050\n\t.word 0x2463FF60\n\t.word 0xA7A3002C\n\t.word 0x8E03A5F0\n\t.word 0x24420D94\n\t.word 0xAFA20054\n\t.word 0x0C065879\n\t.word 0xAFA30040\n\t.word 0x8FA30040\n\t.word 0x14400008\n\t.word 0xAE03A5F0\n\t.word 0x3C020005\n\t.word 0x34421D40\n\t.word 0x02402821\n\t.word 0x8E243E14\n\t.word 0x240601E8\n\t.word 0x0C065762\n\t.word 0x00822021\n\t.L8019B880:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FED6\n\t.word 0x2E82001E\n\t.word 0x1040002A\n\t.word 0x00000000\n\t.word 0x16800008\n\t.word 0x3C040004\n\t.word 0x3484EF8C\n\t.word 0x26A50344\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x240603C8\n\t.word 0x0C065762\n\t.word 0x00442021\n\t.L8019B8BC:\n\t.word 0x26A40344\n\t.word 0x3C058019\n\t.word 0x24A556E4\n\t.word 0x27A60028\n\t.word 0x2402004A\n\t.word 0xA7A20028\n\t.word 0x2402D736\n\t.word 0xA7A2002A\n\t.word 0x3C02801A\n\t.word 0x2442DF08\n\t.word 0x3C03801A\n\t.word 0xAFA20044\n\t.word 0x3C02801A\n\t.word 0x2442DF10\n\t.word 0xAFA20048\n\t.word 0x3C02801A\n\t.word 0x94633D98\n\t.word 0x8C423E14\n\t.word 0x3C108010\n\t.word 0xAFA0003C\n\t.word 0xA7A0004C\n\t.word 0xA7A00050\n\t.word 0x2463FF0E\n\t.word 0xA7A3002C\n\t.word 0x8E03A5F0\n\t.word 0x24420D94\n\t.word 0xAFA20054\n\t.word 0x0C065879\n\t.word 0xAFA30040\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0xAE02A5F0\n\t.L8019B93C:\n\t.word 0x86B1000C\n\t.word 0x00000000\n\t.word 0x2634FEB8\n\t.word 0x2E820028\n\t.word 0x10400037\n\t.word 0x00000000\n\t.word 0x16800008\n\t.word 0x2E820020\n\t.word 0x26A4010C\n\t.word 0x0C065B30\n\t.word 0x24050005\n\t.word 0x26A401A8\n\t.word 0x0C065B30\n\t.word 0x24050001\n\t.word 0x2E820020\n\t.L8019B978:\n\t.word 0x1440002C\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040078\n\t.word 0x24040200\n\t.word 0x00408021\n\t.word 0x0C065489\n\t.word 0x02002821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x02003021\n\t.word 0x2627FE9C\n\t.word 0x00073A40\n\t.word 0x3C02801A\n\t.word 0x8C423D98\n\t.word 0x24E3DC00\n\t.word 0xAE000014\n\t.word 0xAE030018\n\t.word 0x00471023\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C080003\n\t.word 0x35085F7C\n\t.word 0x26040020\n\t.word 0x24060002\n\t.word 0x3C11801A\n\t.word 0x24020030\n\t.word 0x3C03801A\n\t.word 0xAE02003C\n\t.word 0x3C028010\n\t.word 0x8E273D8C\n\t.word 0x8C45A5E8\n\t.word 0x8C623E14\n\t.word 0x24A50044\n\t.word 0x00481021\n\t.word 0x0C032F1A\n\t.word 0xAE020020\n\t.word 0x24040078\n\t.word 0x0C02CDAE\n\t.word 0xAE223D8C\n\t.L8019BA2C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FE90\n\t.word 0x2E820026\n\t.word 0x1040008E\n\t.word 0x3C036BCA\n\t.word 0x34631AF3\n\t.word 0x00141300\n\t.word 0x00021042\n\t.word 0x00430019\n\t.word 0x0000C010\n\t.word 0x001820C2\n\t.word 0x28820555\n\t.word 0x1440000C\n\t.word 0x2482FAAB\n\t.word 0x000218C0\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x000212C3\n\t.word 0x00021080\n\t.word 0x08066EAD\n\t.word 0x2456F858\n\t.L8019BA94:\n\t.word 0x0C00FB59\n\t.word 0x00042082\n\t.word 0x0C00FB59\n\t.word 0x00022083\n\t.word 0x0C00FB59\n\t.word 0x00022083\n\t.word 0x00021080\n\t.word 0x2456BF00\n\t.L8019BAB4:\n\t.word 0x1680001E\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C623D44\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x10400013\n\t.word 0x00009021\n\t.word 0x00609821\n\t.word 0x24110094\n\t.L8019BAEC:\n\t.word 0x02B12821\n\t.word 0x8CB00000\n\t.word 0x24A50004\n\t.word 0x0C066B4F\n\t.word 0x02002021\n\t.word 0x96020000\n\t.word 0x8E633D44\n\t.word 0x34420008\n\t.word 0xA6020000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFF1\n\t.word 0x2631000C\n\t.L8019BB2C:\n\t.word 0x3C02801A\n\t.L8019BB30:\n\t.word 0x8C423D44\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400044\n\t.word 0x00009021\n\t.word 0x24171000\n\t.word 0x24130094\n\t.L8019BB58:\n\t.word 0x02B38821\n\t.word 0x3C02801A\n\t.word 0x8E300000\n\t.word 0x8C423D94\n\t.word 0x8E030054\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00032083\n\t.word 0x04810003\n\t.word 0x28820401\n\t.word 0x00042023\n\t.word 0x28820401\n\t.L8019BB88:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24040400\n\t.L8019BB94:\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x86230006\n\t.word 0x86240004\n\t.word 0x00000000\n\t.word 0x00641823\n\t.word 0x00620018\n\t.word 0x0000C012\n\t.word 0x00182303\n\t.word 0x0096102A\n\t.word 0x10400010\n\t.word 0x00161300\n\t.word 0x0044001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xAFA2005C\n\t.word 0x86230004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8603001E\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019BBF4:\n\t.word 0x00021303\n\t.word 0x08066F05\n\t.word 0x00621023\n\t.L8019BC00:\n\t.word 0xAFB7005C\n\t.word 0x8602001E\n\t.word 0x86230004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.L8019BC14:\n\t.word 0xAE020058\n\t.word 0x02002021\n\t.word 0x27A50058\n\t.word 0xAFB70060\n\t.word 0x0C065ED8\n\t.word 0xAFB70058\n\t.word 0x3C03801A\n\t.word 0x96020000\n\t.word 0x8C633D44\n\t.word 0x34420004\n\t.word 0xA6020000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFC0\n\t.word 0x2673000C\n\t.L8019BC5C:\n\t.word 0x26C5F000\n\t.word 0x3C02801A\n\t.word 0x8C443D94\n\t.word 0x3C02801A\n\t.word 0x8C463D90\n\t.word 0x0C066A62\n\t.word 0x00143900\n\t.L8019BC78:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FE6E\n\t.word 0x2E82000C\n\t.word 0x1040000D\n\t.word 0x02802021\n\t.word 0x240500FF\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x3C10801A\n\t.word 0x8E033D8C\n\t.word 0x24020004\n\t.word 0xAFA20010\n\t.word 0x24020008\n\t.word 0xAFA20014\n\t.word 0x0C066C07\n\t.word 0xAFA30018\n\t.word 0xAE023D8C\n\t.L8019BCC0:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FE6A\n\t.word 0x2E820032\n\t.word 0x1040002B\n\t.word 0x00000000\n\t.word 0x16800008\n\t.word 0x3C040003\n\t.word 0x3484B4E4\n\t.word 0x26A50344\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x24060468\n\t.word 0x0C065762\n\t.word 0x00442021\n\t.L8019BCFC:\n\t.word 0x26A40344\n\t.word 0x3C058019\n\t.word 0x24A556E4\n\t.word 0x27A60028\n\t.word 0x3C02801A\n\t.word 0x2442DF18\n\t.word 0xAFA20044\n\t.word 0x3C02801A\n\t.word 0x2442DF28\n\t.word 0xAFA20048\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x94473D94\n\t.word 0x00141080\n\t.word 0xA7A2004E\n\t.word 0x3C02801A\n\t.word 0x94633D90\n\t.word 0x8C423E14\n\t.word 0x3C108010\n\t.word 0xA7A0002A\n\t.word 0xAFA0003C\n\t.word 0xA7A0004C\n\t.word 0xA7A00050\n\t.word 0xA7A3002C\n\t.word 0x8E03A5F0\n\t.word 0x24420D94\n\t.word 0xA7A70028\n\t.word 0xAFA20054\n\t.word 0x0C065879\n\t.word 0xAFA30040\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0xAE02A5F0\n\t.L8019BD80:\n\t.word 0x86A3000C\n\t.word 0x240201C8\n\t.word 0x14620003\n\t.word 0x26A4010C\n\t.word 0x0C065B30\n\t.word 0x24050006\n\t.L8019BD98:\n\t.word 0x86B1000C\n\t.word 0x00000000\n\t.word 0x2634FFA4\n\t.word 0x2E820212\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x16800021\n\t.word 0x3C02801A\n\t.word 0x3C070002\n\t.word 0x34E7185C\n\t.word 0x26B0010C\n\t.word 0x02002021\n\t.word 0x24021000\n\t.word 0xA6A2015C\n\t.word 0xA6A20154\n\t.word 0xA6A2014C\n\t.word 0x2402E000\n\t.word 0x3C03801A\n\t.word 0xAEA20164\n\t.word 0x3C02801A\n\t.word 0x8C463E14\n\t.word 0x8C623D98\n\t.word 0x26A50244\n\t.word 0xA6A0015A\n\t.word 0xA6A00158\n\t.word 0xA6A00156\n\t.word 0xA6A00152\n\t.word 0xA6A00150\n\t.word 0xA6A0014E\n\t.word 0xAEA00160\n\t.word 0x00C73021\n\t.word 0x0C065B11\n\t.word 0xAEA20168\n\t.word 0x02002021\n\t.word 0x0C065B30\n\t.word 0x00002821\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAEA20134\n\t.word 0x3C02801A\n\t.L8019BE38:\n\t.word 0x8C42DF38\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x2E82004B\n\t.word 0x0C065B3C\n\t.word 0x26A4010C\n\t.word 0x2E82004B\n\t.L8019BE54:\n\t.word 0x10400007\n\t.word 0x26A4010C\n\t.word 0x2405E000\n\t.word 0x24060080\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x08066FA5\n\t.word 0x24070002\n\t.L8019BE74:\n\t.word 0x2622FEF4\n\t.word 0x2C42003C\n\t.word 0x1040000A\n\t.word 0x2405DD44\n\t.word 0x24060080\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x00003821\n\t.L8019BE94:\n\t.word 0x24420D94\n\t.word 0x0C065E9A\n\t.word 0xAFA20010\n\t.word 0x08066FBA\n\t.word 0x00000000\n\t.L8019BEA8:\n\t.word 0x2E820115\n\t.word 0x14400005\n\t.word 0x26A4010C\n\t.word 0x2622FE38\n\t.word 0x2C42000E\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.L8019BEC4:\n\t.word 0x3C108010\n\t.word 0x3C02801A\n\t.word 0x3C038010\n\t.word 0x8E06A5F0\n\t.word 0x8C453E14\n\t.word 0x8C67A4FC\n\t.word 0x0C065B54\n\t.word 0x24A50D94\n\t.word 0xAE02A5F0\n\t.L8019BEE8:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FED6\n\t.word 0x2E820046\n\t.word 0x10400029\n\t.word 0x3C02801A\n\t.word 0x16800016\n\t.word 0x26A4014C\n\t.word 0x24050008\n\t.word 0x26A301E8\n\t.L8019BF10:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A5FFFF\n\t.word 0xAC620000\n\t.word 0x14A0FFFB\n\t.word 0x24630004\n\t.word 0x3C030003\n\t.word 0x34631B5C\n\t.word 0x26B001A8\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x8C463E14\n\t.word 0x26A50254\n\t.word 0x0C065B11\n\t.word 0x00C33021\n\t.word 0x02002021\n\t.word 0x0C065B30\n\t.word 0x00002821\n\t.word 0x3C02801A\n\t.L8019BF5C:\n\t.word 0x8C42DF38\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x26A401A8\n\t.word 0x0C065B3C\n\t.word 0x26A401A8\n\t.word 0x26A401A8\n\t.L8019BF78:\n\t.word 0x3C108010\n\t.word 0x3C02801A\n\t.word 0x3C038010\n\t.word 0x8E06A5F0\n\t.word 0x8C453E14\n\t.word 0x8C67A4FC\n\t.word 0x0C065B54\n\t.word 0x24A50D94\n\t.word 0xAE02A5F0\n\t.word 0x3C02801A\n\t.L8019BFA0:\n\t.word 0x8C42DF38\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C02801A\n\t.word 0x90433DAC\n\t.word 0x24020002\n\t.word 0x1462000C\n\t.word 0x3C02801A\n\t.word 0x0C0661D2\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.L8019BFCC:\n\t.word 0x90433DAC\n\t.word 0x24020002\n\t.word 0x14620005\n\t.word 0x3C02801A\n\t.word 0x0C066151\n\t.word 0x00000000\n\t.word 0x08067001\n\t.word 0x00000000\n\t.L8019BFEC:\n\t.word 0x90433DAC\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C066522\n\t.word 0x00000000\n\t.L8019C004:\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x14600020\n\t.word 0x24020020\n\t.word 0x3C110001\n\t.word 0x3631685C\n\t.word 0x240402D7\n\t.word 0x3C10801A\n\t.word 0x8E053E14\n\t.word 0x24060003\n\t.word 0x0C065A55\n\t.word 0x00B12821\n\t.word 0x240402D8\n\t.word 0x8E053E14\n\t.word 0x24060002\n\t.word 0x0C065A55\n\t.word 0x00B12821\n\t.word 0x3C020002\n\t.word 0x3442185C\n\t.word 0x240402D9\n\t.word 0x8E053E14\n\t.word 0x24060005\n\t.word 0x0C065A55\n\t.word 0x00A22821\n\t.word 0x3C020003\n\t.word 0x3442505C\n\t.word 0x240402DA\n\t.word 0x8E053E14\n\t.word 0x24060005\n\t.word 0x0C065A55\n\t.word 0x00A22821\n\t.word 0x240402DB\n\t.word 0x8E053E14\n\t.word 0x080670CD\n\t.word 0x24060005\n\t.L8019C090:\n\t.word 0x14620005\n\t.word 0x24020057\n\t.word 0x0C065ABC\n\t.word 0x00002021\n\t.word 0x080670B4\n\t.word 0x00000000\n\t.L8019C0A8:\n\t.word 0x10620078\n\t.word 0x2402005B\n\t.word 0x14620010\n\t.word 0x240200A9\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x10400632\n\t.word 0x24040080\n\t.word 0x24050001\n\t.word 0x0C031280\n\t.word 0x2406007F\n\t.word 0x3C050001\n\t.word 0x34A5685C\n\t.word 0x240402DC\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x24060005\n\t.word 0x080670CE\n\t.word 0x00452821\n\t.L8019C0F4:\n\t.word 0x10620065\n\t.word 0x240200AD\n\t.word 0x14620010\n\t.word 0x240200CB\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x1040061F\n\t.word 0x24040080\n\t.word 0x24050001\n\t.word 0x0C031280\n\t.word 0x2406007F\n\t.word 0x3C050001\n\t.word 0x34A5685C\n\t.word 0x240402DD\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x24060005\n\t.word 0x080670CE\n\t.word 0x00452821\n\t.L8019C140:\n\t.word 0x1462000D\n\t.word 0x240200D6\n\t.word 0x3C070003\n\t.word 0x34E7505C\n\t.word 0x240402DE\n\t.word 0x24060005\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C453E14\n\t.word 0x24623D4C\n\t.word 0xAC400004\n\t.word 0xAC603D4C\n\t.word 0x080670CE\n\t.word 0x00A72821\n\t.L8019C178:\n\t.word 0x14620007\n\t.word 0x240200DA\n\t.word 0x0C065ABC\n\t.word 0x00002021\n\t.word 0x10400600\n\t.word 0x3C040001\n\t.word 0x080670A9\n\t.word 0x3484685C\n\t.L8019C198:\n\t.word 0x1062004C\n\t.word 0x240200ED\n\t.word 0x14620007\n\t.word 0x24020147\n\t.word 0x0C065A8E\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00001021\n\t.word 0x08067664\n\t.word 0x00000000\n\t.L8019C1C0:\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x14620009\n\t.word 0x24020167\n\t.word 0x3C050003\n\t.word 0x34A5505C\n\t.word 0x240402DF\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x24060005\n\t.word 0x080670CE\n\t.word 0x00452821\n\t.L8019C1F0:\n\t.word 0x14620012\n\t.word 0x240201B4\n\t.word 0x0C065A8E\n\t.word 0x00000000\n\t.word 0x144005E3\n\t.word 0x00001021\n\t.word 0x3C020004\n\t.word 0x3C10801A\n\t.word 0x8E043E14\n\t.word 0x34422E54\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020001\n\t.word 0x3442685C\n\t.word 0x240402E0\n\t.word 0x8E053E14\n\t.word 0x24060003\n\t.word 0x080670CE\n\t.word 0x00A22821\n\t.L8019C23C:\n\t.word 0x14620011\n\t.word 0x240201D1\n\t.word 0x0C065A8E\n\t.word 0x00000000\n\t.word 0x144005D0\n\t.word 0x00001021\n\t.word 0x24040080\n\t.word 0x24050001\n\t.word 0x0C031280\n\t.word 0x2406007F\n\t.word 0x3C050001\n\t.word 0x34A5685C\n\t.word 0x240402D7\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x24060005\n\t.word 0x080670CE\n\t.word 0x00452821\n\t.L8019C284:\n\t.word 0x1462000F\n\t.word 0x240201D5\n\t.L8019C28C:\n\t.word 0x0C065A8E\n\t.word 0x00000000\n\t.word 0x144005BE\n\t.word 0x00001021\n\t.word 0x3C040001\n\t.word 0x3484685C\n\t.L8019C2A4:\n\t.word 0x3C02801A\n\t.word 0xA2A0000F\n\t.word 0x8C423E14\n\t.word 0x26A5000F\n\t.word 0x0C03126A\n\t.word 0x00442021\n\t.word 0x080670D0\n\t.word 0x00000000\n\t.L8019C2C4:\n\t.word 0x1462000A\n\t.word 0x240201F4\n\t.L8019C2CC:\n\t.word 0x92A2000F\n\t.L8019C2D0:\n\t.word 0x00000000\n\t.word 0x104005AD\n\t.word 0x24040080\n\t.word 0x24050001\n\t.word 0x0C031280\n\t.word 0x2406007F\n\t.word 0x080670D0\n\t.word 0x00000000\n\t.L8019C2F0:\n\t.word 0x14620013\n\t.word 0x3C110001\n\t.word 0x3631685C\n\t.word 0x24040168\n\t.word 0x3C10801A\n\t.word 0x8E053E14\n\t.word 0x24060001\n\t.word 0x0C065A55\n\t.word 0x00B12821\n\t.word 0x24040169\n\t.word 0x8E053E14\n\t.word 0x24060001\n\t.word 0x0C065A55\n\t.word 0x00B12821\n\t.word 0x2404016A\n\t.word 0x8E053E14\n\t.word 0x00003021\n\t.L8019C334:\n\t.word 0x00B12821\n\t.L8019C338:\n\t.word 0x0C065A55\n\t.word 0x00000000\n\t.L8019C340:\n\t.word 0x0C065A63\n\t.word 0x00000000\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x14600004\n\t.word 0x2402005B\n\t.word 0x3C04801A\n\t.word 0x080670F0\n\t.word 0x2484DF3C\n\t.L8019C364:\n\t.word 0x14620004\n\t.word 0x240200EE\n\t.word 0x3C04801A\n\t.word 0x080670F0\n\t.word 0x2484E000\n\t.L8019C378:\n\t.word 0x14620004\n\t.word 0x2402014D\n\t.word 0x3C04801A\n\t.word 0x080670F0\n\t.word 0x2484E164\n\t.L8019C38C:\n\t.word 0x14620004\n\t.word 0x24020192\n\t.word 0x3C04801A\n\t.word 0x080670F0\n\t.word 0x2484E2A8\n\t.L8019C3A0:\n\t.word 0x14620004\n\t.word 0x240201C8\n\t.word 0x3C04801A\n\t.word 0x080670F0\n\t.word 0x2484E3F4\n\t.L8019C3B4:\n\t.word 0x14620005\n\t.word 0x3C04801A\n\t.word 0x2484E518\n\t.L8019C3C0:\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L8019C3CC:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FFA4\n\t.word 0x2E82004B\n\t.word 0x1040003F\n\t.word 0x3C02801A\n\t.word 0x8C42DF38\n\t.word 0x00000000\n\t.word 0x1440003B\n\t.word 0x32830007\n\t.word 0x24020007\n\t.word 0x14620034\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x26A4010C\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x00031BC2\n\t.word 0x000318C0\n\t.word 0x3C05801A\n\t.word 0x24A53DC4\n\t.word 0x00652821\n\t.word 0x0C065F4C\n\t.word 0x27A60068\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031BC3\n\t.word 0x24020001\n\t.word 0x10620011\n\t.word 0x3C020004\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x3C020004\n\t.word 0x0806712D\n\t.word 0x00000000\n\t.L8019C470:\n\t.word 0x24020002\n\t.word 0x1062000B\n\t.word 0x3C020004\n\t.word 0x0806712D\n\t.word 0x00000000\n\t.L8019C484:\n\t.word 0x3C03801A\n\t.word 0x8C633E14\n\t.word 0x0806712C\n\t.word 0x3442AFAC\n\t.L8019C494:\n\t.word 0x3C03801A\n\t.word 0x8C633E14\n\t.word 0x0806712C\n\t.word 0x3442B558\n\t.L8019C4A4:\n\t.word 0x3C03801A\n\t.word 0x8C633E14\n\t.word 0x3442BBC4\n\t.L8019C4B0:\n\t.word 0x0062F021\n\t.L8019C4B4:\n\t.word 0x87A40068\n\t.word 0x87A5006A\n\t.word 0x87A6006C\n\t.word 0x2407FF80\n\t.word 0x0C066B2F\n\t.word 0xAFBE0010\n\t.L8019C4CC:\n\t.word 0x8EA20164\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAEA20164\n\t.L8019C4DC:\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x2474FF53\n\t.word 0x2E82001E\n\t.word 0x10400051\n\t.word 0x2462FF4F\n\t.word 0x2C420002\n\t.word 0x1040004C\n\t.word 0x3C02801A\n\t.word 0x2413001F\n\t.word 0x2456E7B4\n\t.word 0x3C02801A\n\t.word 0x2454E960\n\t.L8019C510:\n\t.word 0x0C0665A1\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x12200043\n\t.word 0x24020010\n\t.word 0xA222000F\n\t.word 0x32620001\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067150\n\t.word 0xAE360000\n\t.L8019C53C:\n\t.word 0xAE340000\n\t.L8019C540:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x305207FF\n\t.word 0x02402021\n\t.word 0x305001FF\n\t.word 0x0C00FB8D\n\t.word 0x26100200\n\t.word 0x00500018\n\t.word 0x02402021\n\t.word 0x0000C012\n\t.word 0x00181303\n\t.word 0x0C00FB59\n\t.word 0xA6220004\n\t.word 0x00500018\n\t.word 0x00108023\n\t.word 0x0000C012\n\t.word 0x00181303\n\t.word 0x06010002\n\t.word 0xA6220006\n\t.word 0x26100003\n\t.L8019C594:\n\t.word 0x86230004\n\t.word 0x00101083\n\t.word 0x04610002\n\t.word 0xA6220008\n\t.word 0x2463003F\n\t.L8019C5A8:\n\t.word 0x86240006\n\t.word 0x00031183\n\t.word 0x04810002\n\t.word 0xA222000C\n\t.word 0x2484003F\n\t.L8019C5BC:\n\t.word 0x86230008\n\t.word 0x00041183\n\t.word 0x04610002\n\t.word 0xA222000D\n\t.word 0x2463000F\n\t.L8019C5D0:\n\t.word 0x00031103\n\t.word 0x3C04801A\n\t.word 0xA222000E\n\t.word 0x96220006\n\t.word 0x96230008\n\t.word 0x94843D98\n\t.word 0x2442E000\n\t.word 0x00641821\n\t.word 0xA6220006\n\t.word 0x0C011F3D\n\t.word 0xA6230008\n\t.word 0x02402021\n\t.word 0x3042003F\n\t.word 0x24420010\n\t.word 0x04810002\n\t.word 0xA222000B\n\t.word 0x2484000F\n\t.L8019C614:\n\t.word 0x00041103\n\t.word 0xA222000A\n\t.word 0x2673FFFF\n\t.word 0x2402FFFF\n\t.word 0x1662FFBA\n\t.word 0x00000000\n\t.L8019C62C:\n\t.word 0x0C066643\n\t.word 0x00000000\n\t.L8019C634:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FF12\n\t.word 0x2E82003C\n\t.word 0x10400068\n\t.word 0x00000000\n\t.word 0x16800006\n\t.word 0x2E820008\n\t.word 0x24040005\n\t.word 0x00002821\n\t.word 0x0C065FBD\n\t.word 0x2406FFE0\n\t.word 0x2E820008\n\t.L8019C668:\n\t.word 0x1440005F\n\t.word 0x26A4010C\n\t.word 0x24050021\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70068\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x30540FFF\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x26900400\n\t.word 0x00500018\n\t.word 0x00009012\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00500018\n\t.word 0x97A20068\n\t.word 0x00129CC3\n\t.word 0x00531021\n\t.word 0x00008812\n\t.word 0x0C011F3D\n\t.word 0xA7A20078\n\t.word 0x304200FF\n\t.word 0x00112CC3\n\t.word 0x97A4006A\n\t.word 0x97A3006C\n\t.word 0x00821021\n\t.word 0x2442FF80\n\t.word 0xA7A2007A\n\t.word 0x00651021\n\t.word 0xA7A2007C\n\t.word 0x97A20068\n\t.word 0x001293C3\n\t.word 0x00521021\n\t.word 0x06010002\n\t.word 0xA7A20080\n\t.word 0x26900407\n\t.L8019C708:\n\t.word 0x001010C3\n\t.word 0x00821023\n\t.word 0xA7A20082\n\t.word 0x001113C3\n\t.word 0x00621021\n\t.word 0xA7A20084\n\t.word 0x00131023\n\t.word 0xA7A20088\n\t.word 0x2402FF9C\n\t.word 0xA7A2008A\n\t.word 0x00051023\n\t.word 0xA7A2008C\n\t.word 0x240205DC\n\t.word 0xA7A2007E\n\t.word 0x24020100\n\t.word 0xA7A2008E\n\t.word 0x24023000\n\t.word 0xA7A20098\n\t.word 0x2402FE00\n\t.word 0xA7A00094\n\t.word 0xA7A00092\n\t.word 0xA7A00090\n\t.word 0xA7A00086\n\t.word 0xA7A00096\n\t.word 0x0C011F3D\n\t.word 0xA7A2009A\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00031BC3\n\t.word 0x2463FFCE\n\t.word 0x0C011F3D\n\t.word 0xA7A30090\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00031BC3\n\t.word 0x2463FFCE\n\t.word 0x0C011F3D\n\t.word 0xA7A30092\n\t.word 0x27A40070\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00031BC3\n\t.word 0x2463FFCE\n\t.word 0x24021000\n\t.word 0xA7A30094\n\t.word 0x0C066378\n\t.word 0xA7A2009E\n\t.L8019C7E8:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FED6\n\t.word 0x2E820014\n\t.word 0x1040006F\n\t.word 0x00000000\n\t.word 0x1680000C\n\t.word 0x3C03801A\n\t.word 0x24020009\n\t.word 0xA4623DBC\n\t.word 0x3C03801A\n\t.word 0x24020020\n\t.word 0xA4623DBE\n\t.word 0x3C03801A\n\t.word 0x24020800\n\t.word 0xA4623DC0\n\t.word 0x3C03801A\n\t.word 0x2402FFFC\n\t.word 0xA4623DC2\n\t.L8019C834:\n\t.word 0x26A4010C\n\t.word 0x24050021\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70098\n\t.word 0x0C011F3D\n\t.word 0x24120002\n\t.word 0x304203FF\n\t.word 0x24510BB8\n\t.word 0x00119842\n\t.L8019C85C:\n\t.word 0x0C011F3D\n\t.word 0x2652FFFF\n\t.word 0x00408021\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00008012\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x240300C8\n\t.word 0xA7A30082\n\t.word 0x24030BB8\n\t.word 0xA7A30076\n\t.word 0x24030200\n\t.word 0xA7A30086\n\t.word 0x24030002\n\t.word 0xA7A3008E\n\t.word 0x24033000\n\t.word 0xA7A30090\n\t.word 0x2403FE00\n\t.word 0x97A4009A\n\t.word 0x97A5009C\n\t.word 0x00510018\n\t.word 0xA7A30092\n\t.word 0xA7A40072\n\t.word 0x00932023\n\t.word 0xA7A4007A\n\t.word 0x97A40098\n\t.word 0x00101D03\n\t.word 0xA7A0008C\n\t.word 0xA7A0008A\n\t.word 0xA7A00088\n\t.word 0xA7A0007E\n\t.word 0x00831821\n\t.word 0xA7A30070\n\t.word 0x00001012\n\t.word 0x00021D03\n\t.word 0x00A31821\n\t.word 0xA7A30074\n\t.word 0x00101B03\n\t.word 0x00832021\n\t.word 0x00101C03\n\t.word 0x00832021\n\t.word 0x00021B03\n\t.word 0x00A32821\n\t.word 0x00021C03\n\t.word 0x00A32821\n\t.word 0x00108483\n\t.word 0x00021483\n\t.word 0xA7A40078\n\t.word 0xA7A5007C\n\t.word 0xA7B00080\n\t.word 0x0C011F3D\n\t.word 0xA7A20084\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x000213C3\n\t.word 0x2442FF6A\n\t.word 0x0C011F3D\n\t.word 0xA7A20088\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x000213C3\n\t.word 0x2442FF6A\n\t.word 0x0C011F3D\n\t.word 0xA7A2008A\n\t.word 0x27A40068\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x000213C3\n\t.word 0x2442FF6A\n\t.word 0xA7A2008C\n\t.word 0x24021000\n\t.word 0x0C066378\n\t.word 0xA7A20096\n\t.word 0x1640FFAA\n\t.word 0x00000000\n\t.L8019C9B8:\n\t.word 0x86A4000C\n\t.word 0x00000000\n\t.word 0x2494FE88\n\t.word 0x2E82001E\n\t.word 0x10400081\n\t.word 0x3C036BCA\n\t.word 0x34631AF3\n\t.word 0x2482FE90\n\t.word 0x00021300\n\t.word 0x00021042\n\t.word 0x00430019\n\t.word 0x0000C010\n\t.word 0x16800005\n\t.word 0x0018B0C2\n\t.word 0x24040007\n\t.word 0x24051000\n\t.word 0x0C065FBD\n\t.word 0x2406FF00\n\t.L8019CA00:\n\t.word 0x241E0002\n\t.word 0x26D7FAAB\n\t.L8019CA08:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00409021\n\t.word 0x305303FF\n\t.word 0x26700400\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00008812\n\t.word 0x06210002\n\t.word 0x00000000\n\t.word 0x26310FFF\n\t.L8019CA3C:\n\t.word 0x0C00FB59\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00002812\n\t.word 0x04A10002\n\t.word 0x0011A303\n\t.word 0x24A50FFF\n\t.L8019CA58:\n\t.word 0x3C02801A\n\t.word 0x02002021\n\t.word 0x94433D94\n\t.word 0x3C02801A\n\t.word 0x94423D90\n\t.word 0x00059303\n\t.word 0xA7A00072\n\t.word 0x00741821\n\t.word 0x00521021\n\t.word 0xA7A20074\n\t.word 0x00111343\n\t.word 0xA7A30070\n\t.word 0x00621821\n\t.word 0x06010002\n\t.word 0xA7A30078\n\t.word 0x26640403\n\t.L8019CA98:\n\t.word 0x0C00FB59\n\t.word 0x00042083\n\t.word 0x00408021\n\t.word 0x2AC20555\n\t.word 0x1440000A\n\t.word 0x001718C0\n\t.word 0x00771821\n\t.word 0x000318C0\n\t.word 0x00771823\n\t.word 0x00031080\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x000212C3\n\t.word 0x080672BB\n\t.word 0x24420E56\n\t.L8019CAD4:\n\t.word 0x0C00FB59\n\t.word 0x00162083\n\t.word 0x0C00FB59\n\t.word 0x00022083\n\t.word 0x0C00FB59\n\t.word 0x00022083\n\t.L8019CAEC:\n\t.word 0x00021080\n\t.word 0x00501023\n\t.word 0x2442BE00\n\t.word 0xA7A2007A\n\t.word 0x3C02801A\n\t.word 0x94423D90\n\t.word 0x00121843\n\t.word 0x00521021\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA7A2007C\n\t.word 0x00560018\n\t.word 0x00001812\n\t.word 0x000383C3\n\t.word 0x00000000\n\t.word 0x02140018\n\t.word 0x27DEFFFF\n\t.word 0x24021770\n\t.word 0xA7A20076\n\t.word 0x24020200\n\t.word 0xA7A20086\n\t.word 0x00001812\n\t.word 0x24020002\n\t.word 0xA7A2008E\n\t.word 0x02120018\n\t.word 0x24023000\n\t.word 0xA7A20090\n\t.word 0x2402FE00\n\t.word 0xA7A00082\n\t.word 0xA7A0008C\n\t.word 0xA7A0008A\n\t.word 0xA7A00088\n\t.word 0xA7A0007E\n\t.word 0xA7A20092\n\t.word 0x00031303\n\t.word 0xA7A20080\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA7A20084\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA7A20088\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA7A2008A\n\t.word 0x27A40068\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0xA7A2008C\n\t.word 0x24021000\n\t.word 0x0C066378\n\t.word 0xA7A20096\n\t.word 0x17C0FF8F\n\t.word 0x00000000\n\t.L8019CBD0:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FE6A\n\t.word 0x2E820010\n\t.word 0x1040005B\n\t.word 0x00141B00\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00620019\n\t.word 0x0000C010\n\t.word 0x16800005\n\t.word 0x00188102\n\t.word 0x24040007\n\t.word 0x24051000\n\t.word 0x0C065FBD\n\t.word 0x00003021\n\t.L8019CC10:\n\t.word 0x02001021\n\t.word 0x04410002\n\t.word 0x24130002\n\t.word 0x24420003\n\t.L8019CC20:\n\t.word 0x00021083\n\t.word 0x24540BB8\n\t.word 0x00141023\n\t.word 0x0002B080\n\t.L8019CC30:\n\t.word 0x0C011F3D\n\t.word 0x2673FFFF\n\t.word 0x00408021\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x00540018\n\t.word 0x00008812\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x3C03801A\n\t.word 0x00540018\n\t.word 0x00118303\n\t.word 0x94643D94\n\t.word 0x3C03801A\n\t.word 0x94633D90\n\t.word 0x00118B43\n\t.word 0xA7A00072\n\t.word 0xA7B6007A\n\t.word 0x00902021\n\t.word 0xA7A40070\n\t.word 0x00912021\n\t.word 0xA7A40078\n\t.word 0x00001012\n\t.word 0x00029303\n\t.word 0x00721821\n\t.word 0x00021343\n\t.word 0xA7A30074\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA7A3007C\n\t.word 0x00500018\n\t.word 0xA7A00082\n\t.word 0x00001812\n\t.word 0x00031583\n\t.word 0x0C011F3D\n\t.word 0xA7A20080\n\t.word 0x00520018\n\t.word 0x24021770\n\t.word 0xA7A20076\n\t.word 0x24020200\n\t.word 0xA7A20086\n\t.word 0x24020002\n\t.word 0xA7A2008E\n\t.word 0x24023000\n\t.word 0xA7A20090\n\t.word 0x2402FE00\n\t.word 0xA7A0008C\n\t.word 0xA7A0008A\n\t.word 0xA7A00088\n\t.word 0xA7A0007E\n\t.word 0xA7A20092\n\t.word 0x00001812\n\t.word 0x00031583\n\t.word 0x0C011F3D\n\t.word 0xA7A20084\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA7A20088\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA7A2008A\n\t.word 0x27A40068\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0xA7A2008C\n\t.word 0x24021000\n\t.word 0x0C066378\n\t.word 0xA7A20096\n\t.word 0x1660FFB9\n\t.word 0x00000000\n\t.L8019CD50:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FE2E\n\t.word 0x2E820008\n\t.word 0x1040003B\n\t.word 0x00000000\n\t.word 0x1680000C\n\t.word 0x24110002\n\t.word 0x3C030003\n\t.word 0x3463505C\n\t.word 0x3C04801A\n\t.word 0x24843D4C\n\t.word 0x240600E8\n\t.word 0x3C02801A\n\t.word 0x8C453E14\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x00A32821\n\t.word 0x24110002\n\t.L8019CD9C:\n\t.word 0x3C04801A\n\t.word 0x24843D4C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5ABFC\n\t.word 0x00408021\n\t.word 0x1200001E\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8EA30170\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x26A4010C\n\t.word 0x00003021\n\t.word 0x2607000C\n\t.word 0x0000C012\n\t.word 0x0C02CE58\n\t.word 0x00182BC3\n\t.word 0x2402FF00\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x3C070004\n\t.word 0x34E72620\n\t.word 0x26050018\n\t.word 0x240600B8\n\t.word 0x304207FF\n\t.word 0x3C03801A\n\t.word 0x8C643E14\n\t.word 0x24420800\n\t.word 0xAE020014\n\t.word 0x0C065762\n\t.word 0x00872021\n\t.L8019CE30:\n\t.word 0x2631FFFF\n\t.word 0x1620FFD9\n\t.word 0x00141900\n\t.word 0x24020070\n\t.word 0x00431023\n\t.word 0xA2A20136\n\t.word 0xA2A20135\n\t.word 0xA2A20134\n\t.L8019CE50:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FE2B\n\t.word 0x2E82001E\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x16800005\n\t.word 0x00000000\n\t.word 0x0C0663D5\n\t.word 0x00000000\n\t.word 0x0C066727\n\t.word 0x26A4010C\n\t.L8019CE80:\n\t.word 0x0C066643\n\t.word 0x00000000\n\t.L8019CE88:\n\t.word 0x86A3000C\n\t.word 0x240201F3\n\t.word 0x14620022\n\t.word 0x3C02801A\n\t.word 0x8C433D44\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x00002021\n\t.word 0x00603021\n\t.word 0x02A02821\n\t.L8019CEC0:\n\t.word 0x8CA30094\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF3\n\t.word 0xA4620000\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x24840001\n\t.word 0x0082102A\n\t.word 0x1440FFF4\n\t.word 0x24A5000C\n\t.L8019CEF4:\n\t.word 0x3C02801A\n\t.word 0x8C423D44\n\t.word 0x00000000\n\t.word 0x8C430004\n\t.word 0x3C02801A\n\t.word 0xA0403DAC\n\t.word 0x8C640008\n\t.word 0x90650010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L8019CF1C:\n\t.word 0x86B4000C\n\t.word 0x00000000\n\t.word 0x2E82001E\n\t.word 0x10400022\n\t.word 0x00000000\n\t.word 0x16800019\n\t.word 0x2E820009\n\t.word 0x0C0663D5\n\t.word 0x00000000\n\t.word 0x3C038010\n\t.word 0x24020120\n\t.word 0xA462A500\n\t.word 0x3C02800F\n\t.word 0x3C05800E\n\t.word 0xA4A03D78\n\t.word 0x24A53D78\n\t.word 0xA44002A0\n\t.word 0x2402F3A2\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x3C02801A\n\t.word 0xA4803D70\n\t.word 0x24843D70\n\t.word 0x94433D90\n\t.word 0x2402F8FC\n\t.word 0xA4820002\n\t.word 0x2462FB41\n\t.word 0x24631E57\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.word 0x2E820009\n\t.L8019CF98:\n\t.word 0x14400006\n\t.word 0x24040004\n\t.word 0x2405F400\n\t.word 0x0C0665C4\n\t.word 0x00003021\n\t.word 0x0C066663\n\t.word 0x00000000\n\t.L8019CFB4:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FFE2\n\t.word 0x2E82001E\n\t.word 0x10400021\n\t.word 0x00000000\n\t.word 0x1680001A\n\t.word 0x24040004\n\t.word 0x0C0663D5\n\t.word 0x24100013\n\t.word 0x3C05800E\n\t.word 0xA4A03D78\n\t.word 0x24A53D78\n\t.word 0x2402C000\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x3C02801A\n\t.word 0xA4803D70\n\t.word 0x24843D70\n\t.word 0x94423D90\n\t.word 0x2403B8C0\n\t.word 0xA4830002\n\t.word 0xA4A20004\n\t.word 0x244213E8\n\t.word 0xA4820004\n\t.word 0x24040004\n\t.L8019D01C:\n\t.word 0x2405C000\n\t.word 0x0C0665C4\n\t.word 0x24060001\n\t.word 0x0C066620\n\t.word 0x2610FFFF\n\t.word 0x1600FFFA\n\t.word 0x24040004\n\t.L8019D038:\n\t.word 0x2405C000\n\t.word 0x0C0665C4\n\t.word 0x24060001\n\t.word 0x0C066620\n\t.word 0x00000000\n\t.L8019D04C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FFC4\n\t.word 0x2E82001E\n\t.word 0x10400037\n\t.word 0x00141B00\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00620019\n\t.word 0x0000C010\n\t.word 0x00181102\n\t.word 0x16800010\n\t.word 0x24500044\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x240400A0\n\t.word 0x24434C62\n\t.L8019D090:\n\t.word 0x80620009\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x24422000\n\t.word 0xA4620000\n\t.L8019D0B0:\n\t.word 0x2484FFFF\n\t.word 0x1480FFF6\n\t.word 0x24630010\n\t.L8019D0BC:\n\t.word 0x0C066620\n\t.word 0x00000000\n\t.word 0x27A40068\n\t.word 0x27A50078\n\t.word 0x02003021\n\t.word 0x240208FE\n\t.word 0xA7A20068\n\t.word 0x2402F9B0\n\t.word 0xA7A2006A\n\t.word 0x2402FE53\n\t.word 0xA7A2006E\n\t.word 0x2402D59D\n\t.word 0xA7A20070\n\t.word 0x2402FAA0\n\t.word 0xA7A20078\n\t.word 0x2402F78B\n\t.word 0xA7A2007A\n\t.word 0x240206EB\n\t.word 0xA7A2007E\n\t.word 0x3C02801A\n\t.word 0x94433D90\n\t.word 0x2402D563\n\t.word 0xA7A20080\n\t.word 0x2462F7C9\n\t.word 0xA7A2006C\n\t.word 0x246206B6\n\t.word 0xA7A20072\n\t.word 0x2462F352\n\t.word 0x246304EF\n\t.word 0xA7A2007C\n\t.word 0x0C065F7F\n\t.word 0xA7A30082\n\t.L8019D13C:\n\t.word 0x86A3000C\n\t.word 0x2402005A\n\t.word 0x14620013\n\t.word 0x00000000\n\t.word 0x0C0663D5\n\t.word 0x00000000\n\t.word 0x3C05800E\n\t.word 0xA4A03D78\n\t.word 0x24A53D78\n\t.word 0x2402DFED\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x3C02801A\n\t.word 0xA4803D70\n\t.word 0x24843D70\n\t.word 0x94433D98\n\t.word 0x2402E105\n\t.word 0xA4820002\n\t.word 0x2462FF2A\n\t.word 0x2463F9D4\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.L8019D194:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FF85\n\t.word 0x2E82001E\n\t.word 0x10400020\n\t.word 0x27A40088\n\t.word 0x27A500A0\n\t.word 0x2402DFED\n\t.word 0xA7A2008A\n\t.word 0x2402E105\n\t.word 0xA7A20090\n\t.word 0x2402E3B4\n\t.word 0x00143300\n\t.word 0xA7A200A2\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x3C03801A\n\t.word 0x00C20019\n\t.word 0x94633D98\n\t.word 0x2402E9D2\n\t.word 0xA7A00088\n\t.word 0xA7A0008E\n\t.word 0xA7A000A0\n\t.word 0xA7A000A6\n\t.word 0xA7A200A8\n\t.word 0x2462FF2A\n\t.word 0xA7A2008C\n\t.word 0x2462F9D4\n\t.word 0xA7A20092\n\t.word 0x2462012C\n\t.word 0x2463F3AE\n\t.word 0xA7A200A4\n\t.word 0xA7A300AA\n\t.word 0x0000C010\n\t.word 0x00183102\n\t.word 0x0C065F7F\n\t.word 0x24C60044\n\t.L8019D228:\n\t.word 0x86A3000C\n\t.word 0x24020099\n\t.word 0x14620010\n\t.word 0x3C05800E\n\t.word 0xA4A03D78\n\t.word 0x24A53D78\n\t.word 0x2402E532\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x3C02801A\n\t.word 0xA4803D70\n\t.word 0x24843D70\n\t.word 0x94433D98\n\t.word 0x2402E565\n\t.word 0xA4820002\n\t.word 0x246200D9\n\t.word 0x2463FB56\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.L8019D274:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FF51\n\t.word 0x2E82000F\n\t.word 0x10400023\n\t.word 0x00141B00\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00620019\n\t.word 0x0000C010\n\t.word 0x001820C2\n\t.word 0x24840088\n\t.word 0x0C00FB59\n\t.word 0x00042082\n\t.word 0x27A400B0\n\t.word 0x27A500C0\n\t.word 0x00403021\n\t.word 0x2402E532\n\t.word 0xA7A200B2\n\t.word 0x2402E565\n\t.word 0xA7A200B8\n\t.word 0x2402E2FD\n\t.word 0xA7A200C2\n\t.word 0x3C02801A\n\t.word 0x94433D98\n\t.word 0x2402E41A\n\t.word 0xA7A000B0\n\t.word 0xA7A000B6\n\t.word 0xA7A000C0\n\t.word 0xA7A000C6\n\t.word 0xA7A200C8\n\t.word 0x246200D9\n\t.word 0xA7A200B4\n\t.word 0x2462FB56\n\t.word 0xA7A200BA\n\t.word 0x246200D1\n\t.word 0x2463F318\n\t.word 0xA7A200C4\n\t.word 0x0C065F7F\n\t.word 0xA7A300CA\n\t.L8019D314:\n\t.word 0x86A3000C\n\t.word 0x240200CA\n\t.word 0x14620015\n\t.word 0x00000000\n\t.word 0x0C0663D5\n\t.word 0x00000000\n\t.word 0x3C05800E\n\t.word 0x2402FF51\n\t.word 0xA4A23D78\n\t.word 0x24A53D78\n\t.word 0x2402E051\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x24020177\n\t.word 0xA4823D70\n\t.word 0x3C02801A\n\t.word 0x24843D70\n\t.word 0x94433D98\n\t.word 0x2402E016\n\t.word 0xA4820002\n\t.word 0x2462FF10\n\t.word 0x2463FEDF\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.L8019D374:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FF27\n\t.word 0x2E820014\n\t.word 0x10400028\n\t.word 0x00141B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x0000C010\n\t.word 0x00182102\n\t.word 0x24840066\n\t.word 0x0C00FB8D\n\t.word 0x00042042\n\t.word 0x27A400D0\n\t.word 0x27A500E0\n\t.word 0x00021FC2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x24060800\n\t.word 0x00C33023\n\t.word 0x2407FF50\n\t.word 0x2403E053\n\t.word 0x2402FE29\n\t.word 0xA7A200D6\n\t.word 0x2402D9DB\n\t.word 0xA7A200D8\n\t.word 0x240201CB\n\t.word 0xA7A200E6\n\t.word 0x3C02801A\n\t.word 0xA7A300D2\n\t.word 0xA7A300E2\n\t.word 0x94433D98\n\t.word 0x2402DA33\n\t.word 0xA7A700D0\n\t.word 0xA7A700E0\n\t.word 0xA7A200E8\n\t.word 0x2467FF0F\n\t.word 0x246200B8\n\t.word 0x2463007C\n\t.word 0xA7A700D4\n\t.word 0xA7A200DA\n\t.word 0xA7A700E4\n\t.word 0x0C065F7F\n\t.word 0xA7A300EA\n\t.L8019D428:\n\t.word 0x86A3000C\n\t.word 0x240200ED\n\t.word 0x14620012\n\t.word 0x3C05800E\n\t.word 0x24020027\n\t.word 0xA4A23D78\n\t.word 0x24A53D78\n\t.word 0x2402DED0\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x2402FCBA\n\t.word 0xA4823D70\n\t.word 0x3C02801A\n\t.word 0x24843D70\n\t.word 0x94433D98\n\t.word 0x2402DF3B\n\t.word 0xA4820002\n\t.word 0x2462FF15\n\t.word 0x2463FB74\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.L8019D47C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FEFC\n\t.word 0x2E820011\n\t.word 0x1040001D\n\t.word 0x27A400F0\n\t.word 0x27A50100\n\t.word 0x00143200\n\t.word 0x24020027\n\t.word 0xA7A200F0\n\t.word 0x2402DED0\n\t.word 0xA7A200F2\n\t.word 0x2402FCBA\n\t.word 0xA7A200F6\n\t.word 0x2402DF3B\n\t.word 0xA7A200F8\n\t.word 0x2402DD59\n\t.word 0xA7A20102\n\t.word 0x2402FEE7\n\t.word 0xA7A20106\n\t.word 0x3C02801A\n\t.word 0x94433D98\n\t.word 0x2402DF0B\n\t.word 0xA7A00100\n\t.word 0xA7A20108\n\t.word 0x2462FF15\n\t.word 0xA7A200F4\n\t.word 0x2462FB74\n\t.word 0xA7A200FA\n\t.word 0x2462FEEB\n\t.word 0x2463FDD8\n\t.word 0xA7A20104\n\t.word 0x0C065F7F\n\t.word 0xA7A3010A\n\t.L8019D504:\n\t.word 0x86A3000C\n\t.word 0x24020129\n\t.word 0x14620015\n\t.word 0x3C03800F\n\t.word 0x2402FF00\n\t.word 0x3C05800E\n\t.word 0xA46202A0\n\t.word 0x2402FFF9\n\t.word 0xA4A23D78\n\t.word 0x24A53D78\n\t.word 0x2402DD51\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x2402FF0D\n\t.word 0xA4823D70\n\t.word 0x3C02801A\n\t.word 0x24843D70\n\t.word 0x94433D98\n\t.word 0x2402E5DC\n\t.word 0xA4820002\n\t.word 0x2462FEF7\n\t.word 0x2463F121\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.L8019D564:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FEB7\n\t.word 0x2E820028\n\t.word 0x10400026\n\t.word 0x27A40110\n\t.word 0x27A50120\n\t.word 0x3C02800F\n\t.word 0xA44002A0\n\t.word 0x2402003D\n\t.word 0xA7A20110\n\t.word 0x2402DE1E\n\t.word 0xA7A20112\n\t.word 0x240201ED\n\t.word 0xA7A20116\n\t.word 0x2402DE91\n\t.word 0xA7A20118\n\t.word 0x240200C9\n\t.word 0xA7A20120\n\t.word 0x2402E35F\n\t.word 0xA7A20122\n\t.word 0x24020651\n\t.word 0x00143300\n\t.word 0xA7A20126\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x3C03801A\n\t.word 0x00C20019\n\t.word 0x94633D98\n\t.word 0x2402E711\n\t.word 0xA7A20128\n\t.word 0x2462FF69\n\t.word 0xA7A20114\n\t.word 0x2462FF90\n\t.word 0xA7A2011A\n\t.word 0x2462F939\n\t.word 0x2463048C\n\t.word 0xA7A20124\n\t.word 0xA7A3012A\n\t.word 0x0000C010\n\t.word 0x00183142\n\t.word 0x0C065F7F\n\t.word 0x24C60066\n\t.L8019D610:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FE91\n\t.word 0x2E820026\n\t.word 0x1040003E\n\t.word 0x3C036BCA\n\t.word 0x34631AF3\n\t.word 0x00141300\n\t.word 0x00021042\n\t.word 0x00430019\n\t.word 0x3C02801A\n\t.word 0x94423D94\n\t.word 0x00000000\n\t.word 0xA7A20130\n\t.word 0x0000C010\n\t.word 0x001818C2\n\t.word 0x24700035\n\t.word 0x2A020555\n\t.word 0x1440000C\n\t.word 0x2462FAE0\n\t.word 0x000218C0\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x000212C3\n\t.word 0x00021080\n\t.word 0x080675AB\n\t.word 0x2442F858\n\t.L8019D68C:\n\t.word 0x0C00FB59\n\t.word 0x00102082\n\t.word 0x0C00FB59\n\t.word 0x00022083\n\t.word 0x0C00FB59\n\t.word 0x00022083\n\t.word 0x00021080\n\t.word 0x2442BF00\n\t.L8019D6AC:\n\t.word 0xA7A20132\n\t.word 0x27A40130\n\t.word 0x27A50140\n\t.word 0x02003021\n\t.word 0x2402FDF2\n\t.word 0xA7A20138\n\t.word 0x2402FBE3\n\t.word 0xA7A20142\n\t.word 0x2402FCCF\n\t.word 0xA7A20148\n\t.word 0x3C02801A\n\t.word 0x3C07801A\n\t.word 0x94433D90\n\t.word 0x94E83D94\n\t.word 0x24620EE4\n\t.word 0xA7A20134\n\t.word 0x3C02801A\n\t.word 0x94473D98\n\t.word 0x24632BBB\n\t.word 0xA7A80136\n\t.word 0xA7A3013A\n\t.word 0xA7A80140\n\t.word 0xA7A80146\n\t.word 0x24E2FE57\n\t.word 0x24E70A30\n\t.word 0xA7A20144\n\t.word 0x0C065F7F\n\t.word 0xA7A7014A\n\t.L8019D71C:\n\t.word 0x86A3000C\n\t.word 0x24020195\n\t.word 0x14620017\n\t.word 0x240201C7\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0x2402F22F\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402C008\n\t.word 0xA5020002\n\t.word 0x3C02801A\n\t.word 0x3C04801A\n\t.word 0x94433D94\n\t.word 0x94843D90\n\t.word 0x2462FC14\n\t.word 0xA4A23D78\n\t.word 0x2482027B\n\t.word 0x2463E56F\n\t.word 0x24842287\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0xA5040004\n\t.word 0x86A3000C\n\t.word 0x240201C7\n\t.L8019D784:\n\t.word 0x1462000F\n\t.word 0x3C04800E\n\t.word 0xA4803D78\n\t.word 0x24843D78\n\t.word 0x2402E16E\n\t.word 0x3C03800E\n\t.word 0xA4820002\n\t.word 0x24020EB6\n\t.word 0xA4623D70\n\t.word 0x3C02801A\n\t.word 0x24633D70\n\t.word 0x94453D98\n\t.word 0x2402E1D0\n\t.word 0xA4620002\n\t.word 0xA4850004\n\t.word 0xA4650004\n\t.L8019D7C4:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FE2C\n\t.word 0x2E82001E\n\t.word 0x10400027\n\t.word 0x00141B00\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00620019\n\t.word 0x0000C010\n\t.word 0x00182102\n\t.word 0x24840044\n\t.word 0x0C00FB8D\n\t.word 0x00042042\n\t.word 0x27A40150\n\t.word 0x27A50160\n\t.word 0x00021FC2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x24060800\n\t.word 0x00C33023\n\t.word 0x2402E16E\n\t.word 0xA7A20152\n\t.word 0x24020EB6\n\t.word 0xA7A20156\n\t.word 0x2402E1D0\n\t.word 0xA7A20158\n\t.word 0x2402E16D\n\t.word 0xA7A20162\n\t.word 0x240224C4\n\t.word 0xA7A20166\n\t.word 0x3C02801A\n\t.word 0x94433D98\n\t.word 0x2402E7DF\n\t.word 0xA7A00150\n\t.word 0xA7A00160\n\t.word 0xA7A20168\n\t.word 0x2462FFFF\n\t.word 0xA7A30154\n\t.word 0xA7A3015A\n\t.word 0x2463FFE8\n\t.word 0xA7A20164\n\t.word 0x0C065F7F\n\t.word 0xA7A3016A\n\t.L8019D874:\n\t.word 0x86A3000C\n\t.word 0x240201F2\n\t.word 0x14620015\n\t.word 0x2402020E\n\t.word 0x3C07800E\n\t.word 0x24E83D78\n\t.word 0x2402FCF4\n\t.word 0xA5020002\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x3C05800E\n\t.word 0x24A63D70\n\t.word 0x94443D94\n\t.word 0x94633D90\n\t.word 0x2402FA2F\n\t.word 0xA4C20002\n\t.word 0x2462FB90\n\t.word 0x24632178\n\t.word 0xA4E43D78\n\t.word 0xA5020004\n\t.word 0xA4A43D70\n\t.word 0xA4C30004\n\t.word 0x86A3000C\n\t.word 0x2402020E\n\t.L8019D8D4:\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8EA40010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L8019D8E8:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x28620212\n\t.word 0x14400022\n\t.word 0x00001021\n\t.word 0x24020212\n\t.word 0x14620018\n\t.word 0x3C02801A\n\t.word 0x8C433D44\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x00002021\n\t.word 0x00603021\n\t.word 0x02A02821\n\t.L8019D940:\n\t.word 0x8CA30094\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF3\n\t.word 0xA4620000\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x24840001\n\t.word 0x0082102A\n\t.word 0x1440FFF4\n\t.word 0x24A5000C\n\t.L8019D974:\n\t.word 0x0C065AEC\n\t.word 0x24040002\n\t.word 0x14400004\n\t.word 0x24020002\n\t.word 0x24020222\n\t.word 0xA6A2000C\n\t.L8019D98C:\n\t.word 0x00001021\n\t.L8019D990:\n\t.word 0x8FBF0194\n\t.word 0x8FBE0190\n\t.word 0x8FB7018C\n\t.word 0x8FB60188\n\t.word 0x8FB50184\n\t.word 0x8FB40180\n\t.word 0x8FB3017C\n\t.word 0x8FB20178\n\t.word 0x8FB10174\n\t.word 0x8FB00170\n\t.word 0x27BD0198\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2920 */

__asm__(".globl func_8019D9C4\nfunc_8019D9C4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9242000E\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x3C04801A\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x3403885C\n\t.word 0x00431021\n\t.word 0xAC823D8C\n\t.word 0x0806768A\n\t.word 0xA240000E\n\t.L8019DA0C:\n\t.word 0x3C02801A\n\t.word 0x8C423E14\n\t.word 0x3403F85C\n\t.word 0x00431021\n\t.word 0xAC823D8C\n\t.word 0x24020001\n\t.word 0xA242000E\n\t.L8019DA28:\n\t.word 0x8643000C\n\t.word 0x3C02801A\n\t.word 0xAC403DA4\n\t.word 0x24020002\n\t.word 0x14620060\n\t.word 0x3C02801A\n\t.word 0x8C42DF38\n\t.word 0x00000000\n\t.word 0x1440005C\n\t.word 0x00000000\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x1440005C\n\t.word 0x3C04801A\n\t.word 0x24020001\n\t.word 0x0C0663D5\n\t.word 0xA242000F\n\t.word 0x3C10801A\n\t.word 0x26103D5C\n\t.word 0x02002021\n\t.word 0x24060994\n\t.word 0x3C02801A\n\t.word 0x8C453E14\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5B0A4\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C065480\n\t.word 0x24060262\n\t.word 0x3C04801A\n\t.word 0x2484E5F8\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C04801A\n\t.word 0x24840524\n\t.word 0x26050264\n\t.word 0x240600E0\n\t.word 0x0C065762\n\t.word 0xAE020010\n\t.word 0x3C02801A\n\t.word 0x8C433D44\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001E\n\t.word 0x00002821\n\t.word 0x00604021\n\t.word 0x3C02800F\n\t.word 0x244AF2D0\n\t.word 0x24091000\n\t.word 0x00A03821\n\t.word 0x24060094\n\t.L8019DB18:\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x02062021\n\t.word 0x00E21021\n\t.word 0x90430000\n\t.word 0x24C6000C\n\t.word 0xA4800008\n\t.word 0xA489000A\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x004A1021\n\t.word 0xAC820000\n\t.word 0x8D020004\n\t.word 0x24A50001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFEA\n\t.word 0x24E70018\n\t.L8019DB74:\n\t.word 0x3C10801A\n\t.word 0x8E043E14\n\t.word 0x0C065A11\n\t.word 0x24844C14\n\t.word 0x8E023E14\n\t.word 0x00008821\n\t.word 0x24500994\n\t.L8019DB90:\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0xA6020000\n\t.word 0x26310010\n\t.word 0x2A221000\n\t.word 0x1440FFF6\n\t.word 0x26100002\n\t.L8019DBBC:\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x3C04801A\n\t.L8019DBCC:\n\t.word 0x0C02CADA\n\t.word 0x24843D5C\n\t.word 0x00409821\n\t.word 0x3C02801A\n\t.word 0x8C433D4C\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x24503D4C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801A\n\t.word 0x0C06550B\n\t.word 0x24A53E18\n\t.word 0x0C02CADA\n\t.word 0x02002021\n\t.L8019DC08:\n\t.word 0x3C10801A\n\t.word 0x3C11801A\n\t.word 0x8E043DA4\n\t.word 0x8E223DA8\n\t.word 0x00000000\n\t.word 0x10820028\n\t.word 0x3C02801A\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x8E023DA4\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x1440000D\n\t.word 0x00002021\n\t.word 0x2405FDFF\n\t.word 0x3C02800F\n\t.word 0x2443F738\n\t.L8019DC4C:\n\t.word 0x8C620000\n\t.word 0x24840001\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x28820004\n\t.word 0x1440FFFA\n\t.word 0x2463002C\n\t.word 0x0806772C\n\t.word 0x3C02801A\n\t.L8019DC70:\n\t.word 0x8E223DA8\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x1440000C\n\t.word 0x3C02801A\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2443F738\n\t.L8019DC90:\n\t.word 0x8C620000\n\t.word 0x24840001\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x28820004\n\t.word 0x1440FFFA\n\t.word 0x2463002C\n\t.word 0x3C02801A\n\t.L8019DCB0:\n\t.word 0x8C433DA4\n\t.word 0x3C02801A\n\t.word 0xAC433DA8\n\t.word 0x3C02801A\n\t.L8019DCC0:\n\t.word 0x8C42DF38\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x00001021\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x16600005\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x08067742\n\t.word 0x24020002\n\t.L8019DCF8:\n\t.word 0x9643000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA643000C\n\t.L8019DD08:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

__asm__(".globl func_8019DD28\nfunc_8019DD28:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x26108FBC\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x0C02EC21\n\t.word 0xAC403DA0\n\t.word 0x3C11801A\n\t.word 0x26313D6C\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A53D7C\n\t.word 0x24060010\n\t.word 0x3C02801A\n\t.word 0xAC503E14\n\t.word 0x3C10801A\n\t.word 0xAE123D44\n\t.word 0x92430000\n\t.word 0x3C07801A\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2472F2D0\n\t.word 0x00521021\n\t.word 0xACE23D48\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5D9C4\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C065480\n\t.word 0x24060001\n\t.word 0x8E033D44\n\t.word 0x00002821\n\t.word 0x8C620004\n\t.word 0x3C04801A\n\t.word 0x90470010\n\t.word 0x3C02801A\n\t.word 0xAC403D90\n\t.word 0x10E00024\n\t.word 0xAC803D94\n\t.word 0x00404821\n\t.word 0x02404021\n\t.word 0x8C620004\n\t.word 0x00803021\n\t.word 0x8C440008\n\t.L8019DE0C:\n\t.word 0x00000000\n\t.word 0x90830000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x84430020\n\t.word 0x8D223D90\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD223D90\n\t.word 0x90830000\n\t.word 0x24A50001\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x8443001C\n\t.word 0x8CC23D94\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACC23D94\n\t.word 0x00A7102A\n\t.word 0x1440FFE3\n\t.word 0x24840018\n\t.L8019DE84:\n\t.word 0x3C06801A\n\t.word 0x8CC43D90\n\t.word 0x00000000\n\t.word 0x0087001A\n\t.word 0x00002012\n\t.word 0x3C05801A\n\t.word 0x8CA33D94\n\t.word 0x00000000\n\t.word 0x0067001A\n\t.word 0x00001812\n\t.word 0x3C02801A\n\t.word 0x24423D6C\n\t.word 0xACA33D94\n\t.word 0x3C05801A\n\t.word 0x24830FA0\n\t.word 0xACA33D98\n\t.word 0x3C03801A\n\t.word 0xACC43D90\n\t.word 0x248407D0\n\t.word 0xAC643D9C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */
