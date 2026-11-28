/**
 * @file effect_207.c
 * @brief Maelstrom
 */
#include "common.h"
#include "effect/lib/emit34.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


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

/* $t4-$t6 hold the shifted far-colour components in this overlay. */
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

extern s32 func_801A0020(void *, u32 *, s32, s32);
extern s32 func_801A03A4(void *, u32 *, s32, s32);
extern s32 func_801A0780(void *, u32 *, s32, s32);
extern s32 func_801A0D44(void *, u32 *, s32, s32);
extern s32 func_801A13B0(void *, u32 *, s32, s32);
extern s32 func_801A1774(void *, u32 *, s32, s32);
extern s32 func_801A1BB8(void *, u32 *, s32, s32);
extern s32 func_801A21BC(void *, u32 *, s32, s32);

s32 func_801A86B0();                                  /* extern */

void func_801A0000(void) {
    func_801A86B0();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x27BDFFE8\n\t.word 0x00805021\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D430034\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407821\n\t.word 0x1A0000C7\n\t.word 0xAD4F0034\n\t.word 0x24110001\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C19FF00\n\t.word 0x246D000C\n\t.word 0x24E9FFE4\n\t.L801A007C:\n\t.word 0x95A4FFFC\n\t.word 0x95A3FFFE\n\t.word 0x95A20000\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020004\n\t.word 0xA122001F\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD230020\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220020\n\t.L801A00F4:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220020\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220020\n\t.L801A0118:\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440008C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040007D\n\t.word 0x00000000\n\t.L801A0178:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A01B0:\n\t.word 0x95220028\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A01C8:\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A01E0:\n\t.word 0x95220026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A01F8:\n\t.word 0x9522002A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A0210:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A022C:\n\t.word 0x24020007\n\t.word 0x1062004D\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x1062004A\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D54000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A027C:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A0298:\n\t.word 0x00E02821\n\t.word 0x24E70014\n\t.word 0x00E04021\n\t.word 0x2529001C\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x8D440040\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AB2824\n\t.word 0xAD020004\n\t.word 0x02642007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x010B1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006B1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290008\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010B1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A0368:\n\t.word 0x27180001\n\t.word 0x25AD000C\n\t.word 0x0310102A\n\t.word 0x1440FF41\n\t.word 0x25EF000C\n\t.L801A037C:\n\t.word 0xAD4F0034\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x384 */

__asm__(".globl func_801A03A4\nfunc_801A03A4:\n\t.word 0x27BDFFE8\n\t.word 0x00805021\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D430034\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407821\n\t.word 0x1A0000DD\n\t.word 0xAD4F0034\n\t.word 0x24110001\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C19FF00\n\t.word 0x246D000E\n\t.word 0x24E9FFE0\n\t.L801A0400:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020005\n\t.word 0xA1220023\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD230024\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220024\n\t.L801A0478:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220024\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220024\n\t.L801A049C:\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000A2\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400093\n\t.word 0x00000000\n\t.L801A04FC:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220028\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A054C:\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A0564:\n\t.word 0x95220030\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A057C:\n\t.word 0x9522002A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A0594:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A05AC:\n\t.word 0x95220032\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20014\n\t.word 0x34A50040\n\t.L801A05C4:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A05EC:\n\t.word 0x95220036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A0608:\n\t.word 0x2402000F\n\t.word 0x1062004D\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x1062004A\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D54000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0658:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A0674:\n\t.word 0x00E02821\n\t.word 0x24E70018\n\t.word 0x00E04021\n\t.word 0x25290020\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x8D440040\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AB2824\n\t.word 0xAD020004\n\t.word 0x02642007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x010B1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006B1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290008\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010B1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A0744:\n\t.word 0x27180001\n\t.word 0x25AD000C\n\t.word 0x0310102A\n\t.word 0x1440FF2B\n\t.word 0x25EF000C\n\t.L801A0758:\n\t.word 0xAD4F0034\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3DC */

__asm__(".globl func_801A0780\nfunc_801A0780:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0015B\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x24EAFFF4\n\t.L801A07D0:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA142000F\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD430010\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD420010\n\t.L801A0848:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D420010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD420010\n\t.L801A086C:\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD420018\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD420020\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD420028\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400118\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400109\n\t.word 0x00000000\n\t.L801A08F0:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95420014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0928:\n\t.word 0x9542001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0940:\n\t.word 0x95420024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0958:\n\t.word 0x95420016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0970:\n\t.word 0x9542001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0988:\n\t.word 0x95420026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A09A4:\n\t.word 0x24020007\n\t.word 0x106200D9\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D6\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A09F4:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A0A10:\n\t.word 0x254A0028\n\t.word 0x3C04E100\n\t.word 0x34840220\n\t.word 0x24020001\n\t.word 0x8D630040\n\t.word 0x00E04821\n\t.word 0xA1420007\n\t.word 0xAD440008\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x02036021\n\t.word 0x8D430004\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD430004\n\t.word 0x8D820000\n\t.word 0x24E70020\n\t.word 0x004F1824\n\t.word 0x00E01021\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x95620022\n\t.word 0x95640020\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0x10400099\n\t.word 0x24E70008\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9143FFF0\n\t.word 0x95620020\n\t.word 0x91440000\n\t.word 0x00624021\n\t.word 0x9143FFF8\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA142FFF0\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA142FFF8\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080682C0\n\t.word 0xA1420000\n\t.L801A0AF4:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A0B00:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00E04021\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080682DF\n\t.word 0xA122001D\n\t.L801A0B70:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A0B7C:\n\t.word 0x00E04021\n\t.L801A0B80:\n\t.word 0x254A000C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080682FC\n\t.word 0xAD040004\n\t.L801A0BEC:\n\t.word 0xAD000004\n\t.L801A0BF0:\n\t.word 0x8D030000\n\t.word 0x254A000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D830000\n\t.word 0x012D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068330\n\t.word 0xAD040004\n\t.L801A0CBC:\n\t.word 0xAD000004\n\t.L801A0CC0:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068341\n\t.word 0x010D1824\n\t.L801A0CE8:\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D820000\n\t.word 0x012D1824\n\t.L801A0D04:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A0D10:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEAC\n\t.word 0x27390014\n\t.L801A0D24:\n\t.word 0xAD790034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C4 */

__asm__(".globl func_801A0D44\nfunc_801A0D44:\n\t.word 0x27BDFFF0\n\t.word 0x00806821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x00003021\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8DA30034\n\t.word 0x8DB90004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00402821\n\t.word 0x1A000183\n\t.word 0xADA50034\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246F000E\n\t.word 0x24EBFFF4\n\t.L801A0D98:\n\t.word 0x95E4FFFA\n\t.word 0x95E3FFFC\n\t.word 0x95E2FFFE\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA162000F\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0xAD630010\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD620010\n\t.L801A0E10:\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D620010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD620010\n\t.L801A0E34:\n\t.word 0x8DE20002\n\t.word 0x00000000\n\t.word 0xAD620018\n\t.word 0x8DE20006\n\t.word 0x00000000\n\t.word 0xAD620020\n\t.word 0x8DE2000A\n\t.word 0x00000000\n\t.word 0xAD620028\n\t.word 0x00021402\n\t.word 0xAD620030\n\t.word 0x25A20044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013E\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25A20038\n\t.word 0xE8580000\n\t.word 0x8DA20038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040012F\n\t.word 0x00000000\n\t.L801A0EC0:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95620014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0F10:\n\t.word 0x9562001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0F28:\n\t.word 0x95620024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0F40:\n\t.word 0x95620016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0F58:\n\t.word 0x9562001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0F70:\n\t.word 0x95620026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A0F88:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9562002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A0FB0:\n\t.word 0x9562002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A0FCC:\n\t.word 0x2402000F\n\t.word 0x106200E9\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E6\n\t.word 0x25A20040\n\t.word 0xE8470000\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8DB3000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A101C:\n\t.word 0x8DA30040\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xADA30040\n\t.word 0xADA00040\n\t.L801A1038:\n\t.word 0x256B0030\n\t.word 0x3C04E100\n\t.word 0x34840220\n\t.word 0x24020001\n\t.word 0x8DA30040\n\t.word 0x00E04821\n\t.word 0xA1620007\n\t.word 0xAD640008\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x02236021\n\t.word 0x8D630004\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD630004\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.word 0x00581824\n\t.word 0x00E01021\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x95A20022\n\t.word 0x95A40020\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0x104000A9\n\t.word 0x24E70008\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9164FFE8\n\t.word 0x95A20020\n\t.word 0x9163FFF0\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9163FFF8\n\t.word 0x91640000\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA162FFE8\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA162FFF0\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA162FFF8\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068452\n\t.word 0xA1620000\n\t.L801A1138:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A1148:\n\t.word 0x95A20022\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0x00E04021\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068479\n\t.word 0xA1220025\n\t.L801A11D4:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A11E4:\n\t.word 0x00E04021\n\t.L801A11E8:\n\t.word 0x256B000C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25A20024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91A40026\n\t.word 0x91A20024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85A3002A\n\t.word 0x85A20028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068496\n\t.word 0xAD040004\n\t.L801A1254:\n\t.word 0xAD000004\n\t.L801A1258:\n\t.word 0x8D030000\n\t.word 0x256B000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D830000\n\t.word 0x012E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25A2002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91A4002E\n\t.word 0x91A2002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85A30032\n\t.word 0x85A20030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080684CA\n\t.word 0xAD040004\n\t.L801A1324:\n\t.word 0xAD000004\n\t.L801A1328:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x080684DB\n\t.word 0x010E1824\n\t.L801A1350:\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D820000\n\t.word 0x012E1824\n\t.L801A136C:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A1378:\n\t.word 0x24C60001\n\t.word 0x25EF0018\n\t.word 0x00D0102A\n\t.word 0x1440FE84\n\t.word 0x24A50018\n\t.L801A138C:\n\t.word 0xADA50034\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x66C */

__asm__(".globl func_801A13B0\nfunc_801A13B0:\n\t.word 0x27BDFFE8\n\t.word 0x00805021\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D430034\n\t.word 0x8D4F0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407021\n\t.word 0x1A0000D7\n\t.word 0xAD4E0034\n\t.word 0x24110001\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C19FF00\n\t.word 0x246D0014\n\t.word 0x24E9FFDC\n\t.L801A140C:\n\t.word 0x95A4FFF4\n\t.word 0x95A3FFF6\n\t.word 0x95A2FFF8\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA1220027\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230028\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220028\n\t.L801A1484:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220028\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220028\n\t.L801A14A8:\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801A1508:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A1540:\n\t.word 0x95220034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A1558:\n\t.word 0x9522003C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A1570:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A1588:\n\t.word 0x95220036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A15A0:\n\t.word 0x9522003E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A15BC:\n\t.word 0x24020007\n\t.word 0x1062005D\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x1062005A\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25C2000C\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9B50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D54000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068593\n\t.word 0x00000000\n\t.L801A1634:\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD220030\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220038\n\t.L801A164C:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A1668:\n\t.word 0x00E02821\n\t.word 0x24E7001C\n\t.word 0x00E04021\n\t.word 0x25290024\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x8D440040\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AB2824\n\t.word 0xAD020004\n\t.word 0x02642007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x010B1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006B1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70024\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290024\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010B1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A1738:\n\t.word 0x27180001\n\t.word 0x25AD0014\n\t.word 0x0310102A\n\t.word 0x1440FF31\n\t.word 0x25CE0014\n\t.L801A174C:\n\t.word 0xAD4E0034\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C4 */

__asm__(".globl func_801A1774\nfunc_801A1774:\n\t.word 0x27BDFFE8\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630034\n\t.word 0x8D6F0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407021\n\t.word 0x1A0000F7\n\t.word 0xAD6E0034\n\t.word 0x24110001\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C19FF00\n\t.word 0x246A0018\n\t.word 0x24E9FFD4\n\t.L801A17D0:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122002F\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230030\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220030\n\t.L801A1848:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220030\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220030\n\t.L801A186C:\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000BC\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AD\n\t.word 0x00000000\n\t.L801A18CC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A191C:\n\t.word 0x9522003C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A1934:\n\t.word 0x95220044\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A194C:\n\t.word 0x95220036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A1964:\n\t.word 0x9522003E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A197C:\n\t.word 0x95220046\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34A50040\n\t.L801A1994:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522004C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A19BC:\n\t.word 0x9522004E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A19D8:\n\t.word 0x2402000F\n\t.word 0x10620067\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x10620064\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25C3000C\n\t.word 0x25C20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E4000C\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080686A4\n\t.word 0x00000000\n\t.L801A1A6C:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD220038\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD220040\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220048\n\t.L801A1A90:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A1AAC:\n\t.word 0x00E02821\n\t.word 0x24E70024\n\t.word 0x00E04021\n\t.word 0x2529002C\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x8D640040\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AD2824\n\t.word 0xAD020004\n\t.word 0x02642007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E7002C\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x2529002C\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010D1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A1B7C:\n\t.word 0x27180001\n\t.word 0x254A0018\n\t.word 0x0310102A\n\t.word 0x1440FF11\n\t.word 0x25CE0018\n\t.L801A1B90:\n\t.word 0xAD6E0034\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x444 */

__asm__(".globl func_801A1BB8\nfunc_801A1BB8:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0016B\n\t.word 0xAD780034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x24EAFFF4\n\t.L801A1C08:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142000F\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD430010\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD420010\n\t.L801A1C80:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D420010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD420010\n\t.L801A1CA4:\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD420018\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD420024\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD420030\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400128\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400119\n\t.word 0x00000000\n\t.L801A1D28:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95420014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1D60:\n\t.word 0x95420020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1D78:\n\t.word 0x9542002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1D90:\n\t.word 0x95420016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1DA8:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1DC0:\n\t.word 0x9542002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1DDC:\n\t.word 0x24020007\n\t.word 0x106200E9\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E6\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x0806879B\n\t.word 0x00000000\n\t.L801A1E54:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD42001C\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD420028\n\t.L801A1E6C:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A1E88:\n\t.word 0x254A0030\n\t.word 0x3C04E100\n\t.word 0x34840220\n\t.word 0x24020001\n\t.word 0x8D630040\n\t.word 0x00E04821\n\t.word 0xA1420007\n\t.word 0xAD440008\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x02036021\n\t.word 0x8D430004\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD430004\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.word 0x004F1824\n\t.word 0x00E01021\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x95620022\n\t.word 0x95640020\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0x10400099\n\t.word 0x24E70008\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9143FFE8\n\t.word 0x95620020\n\t.word 0x91440000\n\t.word 0x00624021\n\t.word 0x9143FFF4\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA142FFE8\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA142FFF4\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080687DE\n\t.word 0xA1420000\n\t.L801A1F6C:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A1F78:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00E04021\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080687FD\n\t.word 0xA1220025\n\t.L801A1FE8:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A1FF4:\n\t.word 0x00E04021\n\t.L801A1FF8:\n\t.word 0x254A000C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806881A\n\t.word 0xAD040004\n\t.L801A2064:\n\t.word 0xAD000004\n\t.L801A2068:\n\t.word 0x8D030000\n\t.word 0x254A000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D830000\n\t.word 0x012D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806884E\n\t.word 0xAD040004\n\t.L801A2134:\n\t.word 0xAD000004\n\t.L801A2138:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x0806885F\n\t.word 0x010D1824\n\t.L801A2160:\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D820000\n\t.word 0x012D1824\n\t.L801A217C:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A2188:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FE9C\n\t.word 0x2718001C\n\t.L801A219C:\n\t.word 0xAD780034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x604 */

__asm__(".globl func_801A21BC\nfunc_801A21BC:\n\t.word 0x27BDFFF0\n\t.word 0x00806821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x00003021\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8DA30034\n\t.word 0x8DA50004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C821\n\t.word 0x1A00019D\n\t.word 0xADB90034\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246F0024\n\t.word 0x24EAFFF4\n\t.L801A2210:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA142000F\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD430010\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD420010\n\t.L801A2288:\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D420010\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD420010\n\t.L801A22AC:\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD420018\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD420024\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD420030\n\t.word 0x00021402\n\t.word 0xAD42003C\n\t.word 0x25A20044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400158\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25A20038\n\t.word 0xE8580000\n\t.word 0x8DA20038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400149\n\t.word 0x00000000\n\t.L801A2338:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95420014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2388:\n\t.word 0x95420020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A23A0:\n\t.word 0x9542002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A23B8:\n\t.word 0x95420016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A23D0:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A23E8:\n\t.word 0x9542002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A2400:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95420038\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2428:\n\t.word 0x9542003A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2444:\n\t.word 0x2402000F\n\t.word 0x10620103\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620100\n\t.word 0x25A20040\n\t.word 0xE8470000\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8DB3000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806893F\n\t.word 0x00000000\n\t.L801A24D8:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD42001C\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD420028\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD420034\n\t.L801A24FC:\n\t.word 0x8DA30040\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xADA30040\n\t.word 0xADA00040\n\t.L801A2518:\n\t.word 0x254A003C\n\t.word 0x3C04E100\n\t.word 0x34840220\n\t.word 0x24020001\n\t.word 0x8DA30040\n\t.word 0x00E04821\n\t.word 0xA1420007\n\t.word 0xAD440008\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x02236021\n\t.word 0x8D430004\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD430004\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.word 0x00581824\n\t.word 0x00E01021\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x95A20022\n\t.word 0x95A40020\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0x104000A9\n\t.word 0x24E70008\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9144FFDC\n\t.word 0x95A20020\n\t.word 0x9143FFE8\n\t.word 0x00824021\n\t.word 0x00625821\n\t.word 0x9143FFF4\n\t.word 0x91440000\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010B1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA142FFDC\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x01621023\n\t.word 0xA142FFE8\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA142FFF4\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806898A\n\t.word 0xA1420000\n\t.L801A2618:\n\t.word 0xA128000C\n\t.word 0xA12B0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L801A2628:\n\t.word 0x95A20022\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0x00E04021\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625821\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010B1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x01621023\n\t.word 0xA1220019\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x91A20032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080689B1\n\t.word 0xA1220031\n\t.L801A26B4:\n\t.word 0xA128000D\n\t.word 0xA12B0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L801A26C4:\n\t.word 0x00E04021\n\t.L801A26C8:\n\t.word 0x254A000C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25A20024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91A40026\n\t.word 0x91A20024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85A3002A\n\t.word 0x85A20028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080689CE\n\t.word 0xAD040004\n\t.L801A2734:\n\t.word 0xAD000004\n\t.L801A2738:\n\t.word 0x8D030000\n\t.word 0x254A000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D830000\n\t.word 0x012E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25A2002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91A4002E\n\t.word 0x91A2002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85A30032\n\t.word 0x85A20030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068A02\n\t.word 0xAD040004\n\t.L801A2804:\n\t.word 0xAD000004\n\t.L801A2808:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068A13\n\t.word 0x010E1824\n\t.L801A2830:\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D820000\n\t.word 0x012E1824\n\t.L801A284C:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A2858:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D0102A\n\t.word 0x1440FE6A\n\t.word 0x27390024\n\t.L801A286C:\n\t.word 0xADB90034\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6D4 */

s32 func_801A2890(func_801A2890_Build *arg0, u32 *arg1, s32 arg2, s32 arg3) {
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
        arg3 = func_801A03A4(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A0780(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A0D44(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A13B0(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A1774(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A1BB8(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A21BC(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }
    return arg3;
}
#undef UVB_SetFarColor

DEFINE_FLAT_TRI_34(func_801A2ABC)

DEFINE_FLAT_QUAD_34(func_801A2DAC)

__asm__(".globl func_801A30F4\nfunc_801A30F4:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014C\n\t.word 0xAD590034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A3144:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400119\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040010A\n\t.word 0x00000000\n\t.L801A3224:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A325C:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3274:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A328C:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A32A4:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A32BC:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A32D8:\n\t.word 0x24020007\n\t.word 0x106200DA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A3328:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A334C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A3370:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A338C:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068D09\n\t.word 0xA122001C\n\t.L801A3418:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A3424:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068D28\n\t.word 0xA122001D\n\t.L801A3494:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A34A0:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068D47\n\t.word 0xAD040004\n\t.L801A3518:\n\t.word 0xAD000004\n\t.L801A351C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068D7B\n\t.word 0xAD040004\n\t.L801A35E8:\n\t.word 0xAD000004\n\t.L801A35EC:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068D8F\n\t.word 0x010D1824\n\t.L801A3614:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A363C:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A3648:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBB\n\t.word 0x27390014\n\t.L801A365C:\n\t.word 0xAD590034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x588 */

__asm__(".globl func_801A367C\nfunc_801A367C:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00174\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A36CC:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400130\n\t.word 0x00000000\n\t.L801A37B4:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3804:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A381C:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3834:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A384C:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3864:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A387C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A38A4:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A38C0:\n\t.word 0x2402000F\n\t.word 0x106200EA\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E7\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A3910:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A3934:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A3958:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A3974:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068E8B\n\t.word 0xA1220024\n\t.L801A3A1C:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A3A2C:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068EB2\n\t.word 0xA1220025\n\t.L801A3AB8:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A3AC8:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068ED1\n\t.word 0xAD040004\n\t.L801A3B40:\n\t.word 0xAD000004\n\t.L801A3B44:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068F05\n\t.word 0xAD040004\n\t.L801A3C10:\n\t.word 0xAD000004\n\t.L801A3C14:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068F19\n\t.word 0x010D1824\n\t.L801A3C3C:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A3C64:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A3C70:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE93\n\t.word 0x27390018\n\t.L801A3C84:\n\t.word 0xAD790034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x628 */

DEFINE_GOURAUD_TRI_34(func_801A3CA4)

DEFINE_GOURAUD_QUAD_34(func_801A3FD0)

__asm__(".globl func_801A437C\nfunc_801A437C:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015C\n\t.word 0xAD580034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A43CC:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400129\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040011A\n\t.word 0x00000000\n\t.L801A44AC:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A44E4:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A44FC:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A4514:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A452C:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A4544:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A4560:\n\t.word 0x24020007\n\t.word 0x106200EA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x0806917C\n\t.word 0x00000000\n\t.L801A45D8:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A45F0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A4614:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A4638:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A4654:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080691BB\n\t.word 0xA1220024\n\t.L801A46E0:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A46EC:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080691DA\n\t.word 0xA1220025\n\t.L801A475C:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A4768:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080691F9\n\t.word 0xAD040004\n\t.L801A47E0:\n\t.word 0xAD000004\n\t.L801A47E4:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806922D\n\t.word 0xAD040004\n\t.L801A48B0:\n\t.word 0xAD000004\n\t.L801A48B4:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08069241\n\t.word 0x010D1824\n\t.L801A48DC:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A4904:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A4910:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAB\n\t.word 0x2718001C\n\t.L801A4924:\n\t.word 0xAD580034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C8 */

#include "common.h"

s32 func_801A4944__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801A4944");
s32 func_801A4944__impl(void *a0, void *a1, s32 a2, s32 a3) {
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
        "\t.word 0x08069310\n"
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
        "\t.word 0x08069357\n"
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
        "\t.word 0x0806937E\n"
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
        "\t.word 0x0806939D\n"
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
        "\t.word 0x080693D1\n"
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
        "\t.word 0x080693E5\n"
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


extern s32 func_801A2ABC__4fd4(void *, u32 *, s32, s32) __asm__("func_801A2ABC");
extern s32 func_801A2DAC__4fd4(void *, u32 *, s32, s32) __asm__("func_801A2DAC");
extern s32 func_801A30F4__4fd4(void *, u32 *, s32, s32) __asm__("func_801A30F4");
extern s32 func_801A367C__4fd4(void *, u32 *, s32, s32) __asm__("func_801A367C");
extern s32 func_801A3CA4__4fd4(void *, u32 *, s32, s32) __asm__("func_801A3CA4");
extern s32 func_801A3FD0__4fd4(void *, u32 *, s32, s32) __asm__("func_801A3FD0");
extern s32 func_801A437C__4fd4(void *, u32 *, s32, s32) __asm__("func_801A437C");
extern s32 func_801A4944__4fd4(void *, u32 *, s32, s32) __asm__("func_801A4944");

s32 func_801A4FD4(func_801A2890_Build *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(arg0->flags & 0x2000)) {
        arg0->verts = (u32 *)((u8 *)arg0->stream + 8);
    }
    v1 = (s32 *)((u8 *)arg0->stream + *(s32 *)arg0->stream);
    arg0->cursor = v1;
    gte_ldfcb(arg0->r, arg0->g, arg0->b);

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A2ABC__4fd4(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A2DAC__4fd4(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A30F4__4fd4(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A367C__4fd4(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A3CA4__4fd4(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A3FD0__4fd4(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A437C__4fd4(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A4944__4fd4(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }
    return arg3;
}

void func_801A5200(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A5224(s16 angle, RotMatDecomp *m) {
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

void func_801A52A0(s16 angle, RotMatDecomp *m) {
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

void func_801A5320(s16 angle, RotMatDecomp *m) {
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

void func_801A539C(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A5320(angles->vz, (RotMatDecomp *)&a);
    func_801A5224(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A52A0(angles->vy, (RotMatDecomp *)&c);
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

void func_801A542C(Fam1Src *arg0, Fam1Dst *arg1) {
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

void func_801A5550(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A52A0(angles->vy, (RotMatDecomp *)&a);
    func_801A5224(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A5320(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#include "psxsdk/inline_c.h"

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A55E0(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
    // Pinned to keep the GTE operands in the original registers.
    register s16 *out asm("$8") = outArg;
    register s32 t5 asm("$13");
    register s32 t6 asm("$14");
    register s32 t7 asm("$15");
    register s32 d asm("$12");
    register u32 off asm("$2");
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

__asm__(".globl func_801A56E4\nfunc_801A56E4:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400156\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x1040014D\n\t.word 0x00000000\n\t.L801A573C:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080695F1\n\t.word 0x00000000\n\t.L801A5788:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080695F4\n\t.word 0x00A20018\n\t.L801A57AC:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A57BC:\n\t.word 0x080695F8\n\t.word 0x2484000C\n\t.L801A57C4:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A57D0:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A57E0:\n\t.word 0x08069603\n\t.word 0xAE040004\n\t.L801A57E8:\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C069578\n\t.word 0x00000000\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A580C:\n\t.word 0x8E220004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26240010\n\t.word 0x0C069554\n\t.word 0x27A50018\n\t.word 0x0806960E\n\t.word 0x00000000\n\t.L801A5830:\n\t.word 0x0C0694E7\n\t.word 0x27A50018\n\t.L801A5838:\n\t.word 0x96240008\n\t.word 0x00000000\n\t.word 0xA7A40038\n\t.word 0x9625000A\n\t.word 0x00000000\n\t.word 0xA7A5003A\n\t.word 0x9626000C\n\t.word 0x00000000\n\t.word 0xA7A6003C\n\t.word 0x8E230004\n\t.word 0x00000000\n\t.word 0x30621000\n\t.word 0x1040003B\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C08801B\n\t.word 0x2508FA34\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04801B\n\t.word 0x2484FA34\n\t.word 0x27A50018\n\t.word 0x8FA2002C\n\t.word 0x8FA30040\n\t.word 0x8FA60044\n\t.word 0x8FA70048\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00461021\n\t.word 0x00671821\n\t.word 0xAFA20030\n\t.word 0x0806969C\n\t.word 0xAFA30034\n\t.L801A5958:\n\t.word 0x30620200\n\t.word 0x10400021\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x87A30038\n\t.word 0x8FA2002C\n\t.word 0x87A4003A\n\t.word 0x87A5003C\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x0806969E\n\t.word 0xAFA30034\n\t.L801A59E4:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xA7A20038\n\t.word 0x96420002\n\t.word 0x3C08800F\n\t.word 0x00A21021\n\t.word 0xA7A2003A\n\t.word 0x96420004\n\t.word 0x250802C8\n\t.word 0x00C21021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.L801A5A70:\n\t.word 0x0C0100DD\n\t.word 0x00000000\n\t.L801A5A78:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E220018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A5AD4:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9622001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9622001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x080696D5\n\t.word 0x00000000\n\t.L801A5B2C:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A5B54:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A5B98:\n\t.word 0x8642000C\n\t.word 0x24040100\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA604002A\n\t.word 0xA6040028\n\t.word 0xAE020018\n\t.word 0x86230002\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x24020031\n\t.word 0x10620007\n\t.word 0x28620032\n\t.word 0x14400018\n\t.word 0x24020039\n\t.word 0x1062000D\n\t.word 0x02002021\n\t.word 0x08069712\n\t.word 0x24060002\n\t.L801A5BF4:\n\t.word 0x24020080\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020032\n\t.word 0xA6040030\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0x08069710\n\t.word 0xA6020022\n\t.L801A5C1C:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073624\n\t.word 0x0C068A24\n\t.word 0x24A50044\n\t.word 0x08069719\n\t.word 0xAE023624\n\t.L801A5C40:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.L801A5C48:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073624\n\t.word 0x0C0693F5\n\t.word 0x24A50044\n\t.word 0xAE023624\n\t.L801A5C64:\n\t.word 0x0C02CDAE\n\t.word 0x2404006C\n\t.L801A5C6C:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5A4 */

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

void func_801A5C88(EffectPoseModel *model, s32 *out, s32 size) {
    EffectPoseParts *parts;
    EffectPosePart *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_801A5200(out, 0, size >> 2);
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

void func_801A5E08(s32 key, s32 *table, s16 *out) {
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

void func_801A5E70(s32 key, s32 *table, s32 *out) {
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

s32 *func_801A5ED8(s32 flags, u8 *base, s32 **cursorPtr, s32 *slot, s32 key, s16 *out) {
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
        func_801A5E70(key, (s32 *)(base + *cursor++), slot);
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
        func_801A5E70(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    } else if (flags & EFFECT_POSE_ACC0) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_ACC0) {
        func_801A5E70(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    }
    *cursorPtr = cursor;
    return slot;
}

#ifndef EFFECT_POSE_RAMP_MAX
#define EFFECT_POSE_RAMP_MAX 0x10000000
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
typedef struct { u8 r, g, b, cd; } W6S4Colour;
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
    /* 0x20 */ W6S4Colour colour;
    /* 0x24 */ s16 depth;
    /* 0x26 */ s16 weight;
    /* 0x28 */ s16 frameA;
    /* 0x2A */ s16 frameB;
} W6S4Part; /* 0x2C */
typedef struct {
    /* 0x00 */ void *m;
    /* 0x04 */ u32 *colours;
    /* 0x08 */ void *unk08;
    /* 0x0C */ s32 unk00C;
    /* 0x10 */ s16 unk010;
    /* 0x12 */ u8 pad012[2];
} W6S4Req; /* 0x14 */
typedef void (*W6S4PartFn)(s32 *, W6S4Part *, W6S4Req *);
s32 func_801A60C8(s32 *pose, W6S4PartFn fn, W6S4Req *req) {
    W6S4Part part;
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
        func_801A5200((s32 *)&part, 0, sizeof(part) / sizeof(s32));
        entry = (u8 *)script + *offsets++;
        part.index = i;
        part.scale[2] = ONE;
        part.scale[1] = ONE;
        part.scale[0] = ONE;
        cursor = (s32 *)entry;
        part.unk004 = *cursor++;
        part.mesh = (u8)part.unk004;
        flags = *cursor++;
        slot = func_801A5ED8(flags, entry, &cursor, slot, pose[1],
                                     part.pos);
        slot = func_801A5ED8(flags >> 3, entry, &cursor, slot, pose[1],
                                     part.rot);
        slot = func_801A5ED8(flags >> 6, entry, &cursor, slot, pose[1],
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
            func_801A5E08(pose[1], (s32 *)(entry + *cursor++),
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
            func_801A5E08(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        } else if (flags & EFFECT_POSE_ACC3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_ACC3) {
            func_801A5E08(pose[1], (s32 *)(entry + *cursor++),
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

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s8 unk1A;
    s8 unk1B;
    s8 unk1C;
    u8 pad1D;
    u16 unk1E;
} func_801A6684_arg0;
typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
} func_801A6684_prim;
extern u8 D_801A8C10__6684[] __asm__("D_801A8C10");
extern void *D_800FA5E8__6684 __asm__("D_800FA5E8");
extern void *D_801D3624__6684 __asm__("D_801D3624");
extern void func_800C96E4__6684(void *, s32, s32) __asm__("func_800C96E4");
extern void *func_800B3698__6684(s32) __asm__("func_800B3698");
extern void *func_800C9E10__6684(void *, void *, s32, void *) __asm__("func_800C9E10");
extern void func_800B36B8__6684(s32) __asm__("func_800B36B8");

s32 func_801A6684(func_801A6684_arg0 *arg0) {
    func_801A6684_prim *prim;
    void *head;
    s16 frame;

    func_800C96E4__6684((void *)((u8 *)arg0 + 0xC), 0x1000, -0x400);
    prim = func_800B3698__6684(0xB4);
    prim->unk0 = D_801A8C10__6684;
    prim->unk4 = arg0->unk12;
    prim->unk24 = 0;
    head = D_801D3624__6684;
    D_801D3624__6684 = func_800C9E10__6684(prim, (u8 *)D_800FA5E8__6684 + 0x44, 2, head);
    func_800B36B8__6684(0xB4);
    frame = arg0->unk12 + 1;
    arg0->unk14 = arg0->unk14 + arg0->unk1A;
    arg0->unk16 = arg0->unk16 + arg0->unk1B;
    arg0->unk18 = arg0->unk18 + arg0->unk1C;
    arg0->unk12 = frame;
    arg0->unkC = arg0->unkC + arg0->unk14;
    arg0->unkE = arg0->unkE + arg0->unk16;
    arg0->unk10 = arg0->unk10 + arg0->unk18;
    return (frame > 0xF) * 2;
}

__asm__(".globl func_801A67A0\nfunc_801A67A0:\n\t.word 0x00804021\n\t.word 0x3C02801D\n\t.word 0x8D030010\n\t.word 0x8C493624\n\t.word 0x24620004\n\t.word 0x00406821\n\t.word 0x8C6B0000\n\t.word 0x2402FFFF\n\t.word 0x256BFFFF\n\t.word 0x11620085\n\t.word 0xAD0D0010\n\t.word 0x3C0C00FF\n\t.word 0x358CFFFF\n\t.word 0x3C0EFF00\n\t.word 0x246A000C\n\t.word 0x25270007\n\t.L801A67E0:\n\t.word 0x9542FFFC\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA903001B\n\t.word 0xB9030018\n\t.word 0xA904001F\n\t.word 0xB904001C\n\t.word 0xA9050023\n\t.word 0xB9050020\n\t.word 0x9542FFFE\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0xA905002F\n\t.word 0xB905002C\n\t.word 0x95420000\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9030033\n\t.word 0xB9030030\n\t.word 0xA9040037\n\t.word 0xB9040034\n\t.word 0xA905003B\n\t.word 0xB9050038\n\t.word 0x91030020\n\t.word 0x9104002C\n\t.word 0x91020038\n\t.word 0x00641824\n\t.word 0x00431024\n\t.word 0x14400044\n\t.word 0x00000000\n\t.word 0x8D04000C\n\t.word 0x8502001C\n\t.word 0x8D030008\n\t.word 0x30840100\n\t.word 0x00042103\n\t.word 0x00431021\n\t.word 0x304203FF\n\t.word 0x00021183\n\t.word 0x34420100\n\t.word 0x9503000C\n\t.word 0x00822025\n\t.word 0x30630200\n\t.word 0x00031880\n\t.word 0x00832025\n\t.word 0xA4E4000F\n\t.word 0x9503001C\n\t.word 0x9102001C\n\t.word 0x3063FFC0\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00431023\n\t.word 0xA0E20005\n\t.word 0x9102001E\n\t.word 0x00000000\n\t.word 0xA0E20006\n\t.word 0x91020028\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA0E2000D\n\t.word 0x9102002A\n\t.word 0x00000000\n\t.word 0xA0E2000E\n\t.word 0x91020034\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA0E20015\n\t.word 0x91020036\n\t.word 0x00000000\n\t.word 0xA0E20016\n\t.word 0x8D020018\n\t.word 0x3C030080\n\t.word 0xACE20001\n\t.word 0x8D020024\n\t.word 0x34638080\n\t.word 0xACE20009\n\t.word 0x8D040030\n\t.word 0x24020007\n\t.word 0xA0E2FFFC\n\t.word 0x24020026\n\t.word 0xACE3FFFD\n\t.word 0xA0E20000\n\t.word 0xACE40011\n\t.word 0x24E70020\n\t.word 0x8D020014\n\t.word 0x8D230000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D030014\n\t.word 0x012C2024\n\t.word 0x8C620000\n\t.word 0x25290020\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A69C8:\n\t.word 0x254A0014\n\t.word 0x256BFFFF\n\t.word 0x2402FFFF\n\t.word 0x1562FF82\n\t.word 0x25AD0014\n\t.L801A69DC:\n\t.word 0x3C02801D\n\t.word 0xAD0D0010\n\t.word 0x03E00008\n\t.word 0xAC493624"); /* 0x24C */

__asm__(".globl func_801A69EC\nfunc_801A69EC:\n\t.word 0x00804021\n\t.word 0x3C02801D\n\t.word 0x8D030010\n\t.word 0x8C4A3624\n\t.word 0x24620004\n\t.word 0x00406821\n\t.word 0x8C6B0000\n\t.word 0x2402FFFF\n\t.word 0x256BFFFF\n\t.word 0x116200A2\n\t.word 0xAD0D0010\n\t.word 0x3C0C00FF\n\t.word 0x358CFFFF\n\t.word 0x3C0EFF00\n\t.word 0x2469000E\n\t.word 0x25470007\n\t.L801A6A2C:\n\t.word 0x9522FFFA\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA903001B\n\t.word 0xB9030018\n\t.word 0xA904001F\n\t.word 0xB904001C\n\t.word 0xA9050023\n\t.word 0xB9050020\n\t.word 0x9522FFFC\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0xA905002F\n\t.word 0xB905002C\n\t.word 0x9522FFFE\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9030033\n\t.word 0xB9030030\n\t.word 0xA9040037\n\t.word 0xB9040034\n\t.word 0xA905003B\n\t.word 0xB9050038\n\t.word 0x95220000\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA903003F\n\t.word 0xB903003C\n\t.word 0xA9040043\n\t.word 0xB9040040\n\t.word 0xA9050047\n\t.word 0xB9050044\n\t.word 0x91040020\n\t.word 0x9102002C\n\t.word 0x00000000\n\t.word 0x00822024\n\t.word 0x91020038\n\t.word 0x91030044\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x1460004E\n\t.word 0x00000000\n\t.word 0x8D04000C\n\t.word 0x8502001C\n\t.word 0x8D030008\n\t.word 0x30840100\n\t.word 0x00042103\n\t.word 0x00431021\n\t.word 0x304203FF\n\t.word 0x00021183\n\t.word 0x34420100\n\t.word 0x9503000C\n\t.word 0x00822025\n\t.word 0x30630200\n\t.word 0x00031880\n\t.word 0x00832025\n\t.word 0xA4E4000F\n\t.word 0x9503001C\n\t.word 0x9102001C\n\t.word 0x3063FFC0\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00431023\n\t.word 0xA0E20005\n\t.word 0x9102001E\n\t.word 0x00000000\n\t.word 0xA0E20006\n\t.word 0x91020028\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA0E2000D\n\t.word 0x9102002A\n\t.word 0x00000000\n\t.word 0xA0E2000E\n\t.word 0x91020034\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA0E20015\n\t.word 0x91020036\n\t.word 0x00000000\n\t.word 0xA0E20016\n\t.word 0x91020040\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA0E2001D\n\t.word 0x91020042\n\t.word 0x00000000\n\t.word 0xA0E2001E\n\t.word 0x8D020018\n\t.word 0x00000000\n\t.word 0xACE20001\n\t.word 0x8D020024\n\t.word 0x3C030080\n\t.word 0xACE20009\n\t.word 0x8D020030\n\t.word 0x34638080\n\t.word 0xACE20011\n\t.word 0x8D04003C\n\t.word 0x24020009\n\t.word 0xA0E2FFFC\n\t.word 0x2402002E\n\t.word 0xACE3FFFD\n\t.word 0xA0E20000\n\t.word 0xACE40019\n\t.word 0x24E70028\n\t.word 0x8D020014\n\t.word 0x8D430000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D030014\n\t.word 0x014C2024\n\t.word 0x8C620000\n\t.word 0x254A0028\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A6C88:\n\t.word 0x25290018\n\t.word 0x256BFFFF\n\t.word 0x2402FFFF\n\t.word 0x1562FF65\n\t.word 0x25AD0018\n\t.L801A6C9C:\n\t.word 0x3C02801D\n\t.word 0xAD0D0010\n\t.word 0x03E00008\n\t.word 0xAC4A3624"); /* 0x2C0 */

__asm__(".globl func_801A6CAC\nfunc_801A6CAC:\n\t.word 0x00804821\n\t.word 0x3C02801D\n\t.word 0x8D230010\n\t.word 0x8C473624\n\t.word 0x24620004\n\t.word 0x00405821\n\t.word 0x8C6C0000\n\t.word 0x2402FFFF\n\t.word 0x258CFFFF\n\t.word 0x1182006B\n\t.word 0xAD2B0010\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0EFF00\n\t.word 0x246A0014\n\t.word 0x24E80007\n\t.L801A6CEC:\n\t.word 0x9542FFF4\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923001B\n\t.word 0xB9230018\n\t.word 0xA924001F\n\t.word 0xB924001C\n\t.word 0xA9250023\n\t.word 0xB9250020\n\t.word 0x9542FFF6\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230027\n\t.word 0xB9230024\n\t.word 0xA924002B\n\t.word 0xB9240028\n\t.word 0xA925002F\n\t.word 0xB925002C\n\t.word 0x9542FFF8\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230033\n\t.word 0xB9230030\n\t.word 0xA9240037\n\t.word 0xB9240034\n\t.word 0xA925003B\n\t.word 0xB9250038\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0xAD020001\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xAD020009\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xAD020011\n\t.word 0xC9660000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20004\n\t.word 0xE8560000\n\t.word 0x2562000C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E2000C\n\t.word 0xE8560000\n\t.word 0xC9460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20014\n\t.word 0xE8560000\n\t.word 0x24020006\n\t.word 0xA102FFFC\n\t.word 0x24020032\n\t.word 0xA1020000\n\t.word 0x2508001C\n\t.word 0x254A0014\n\t.word 0x256B0014\n\t.word 0x258CFFFF\n\t.word 0x8D220014\n\t.word 0x8CE30000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230014\n\t.word 0x00ED2024\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.word 0x2402FFFF\n\t.word 0x1582FF9C\n\t.word 0x24E7001C\n\t.L801A6E80:\n\t.word 0x3C02801D\n\t.word 0xAD2B0010\n\t.word 0x03E00008\n\t.word 0xAC473624"); /* 0x1E4 */

__asm__(".globl func_801A6E90\nfunc_801A6E90:\n\t.word 0x00804821\n\t.word 0x3C02801D\n\t.word 0x8D230010\n\t.word 0x8C473624\n\t.word 0x24620004\n\t.word 0x00405821\n\t.word 0x8C6C0000\n\t.word 0x2402FFFF\n\t.word 0x258CFFFF\n\t.word 0x11820085\n\t.word 0xAD2B0010\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0EFF00\n\t.word 0x246A0018\n\t.word 0x24E80007\n\t.L801A6ED0:\n\t.word 0x9542FFF0\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923001B\n\t.word 0xB9230018\n\t.word 0xA924001F\n\t.word 0xB924001C\n\t.word 0xA9250023\n\t.word 0xB9250020\n\t.word 0x9542FFF2\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230027\n\t.word 0xB9230024\n\t.word 0xA924002B\n\t.word 0xB9240028\n\t.word 0xA925002F\n\t.word 0xB925002C\n\t.word 0x9542FFF4\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230033\n\t.word 0xB9230030\n\t.word 0xA9240037\n\t.word 0xB9240034\n\t.word 0xA925003B\n\t.word 0xB9250038\n\t.word 0x9542FFF6\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923003F\n\t.word 0xB923003C\n\t.word 0xA9240043\n\t.word 0xB9240040\n\t.word 0xA9250047\n\t.word 0xB9250044\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0xAD020001\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xAD020009\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xAD020011\n\t.word 0x8D220040\n\t.word 0x00000000\n\t.word 0xAD020019\n\t.word 0xC9660000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20004\n\t.word 0xE8560000\n\t.word 0x2562000C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E2000C\n\t.word 0xE8560000\n\t.word 0x25620010\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20014\n\t.word 0xE8560000\n\t.word 0xC9460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E2001C\n\t.word 0xE8560000\n\t.word 0x24020008\n\t.word 0xA102FFFC\n\t.word 0x2402003A\n\t.word 0xA1020000\n\t.word 0x25080024\n\t.word 0x254A0018\n\t.word 0x256B0018\n\t.word 0x258CFFFF\n\t.word 0x8D220014\n\t.word 0x8CE30000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230014\n\t.word 0x00ED2024\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.word 0x2402FFFF\n\t.word 0x1582FF82\n\t.word 0x24E70024\n\t.L801A70CC:\n\t.word 0x3C02801D\n\t.word 0xAD2B0010\n\t.word 0x03E00008\n\t.word 0xAC473624"); /* 0x24C */

__asm__(".globl func_801A70DC\nfunc_801A70DC:\n\t.word 0x27BDFEE8\n\t.word 0xAFB300FC\n\t.word 0x00809821\n\t.word 0xAFB100F4\n\t.word 0x00A08821\n\t.word 0xAFB50104\n\t.word 0x00C0A821\n\t.word 0x27A40018\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0x8FA30128\n\t.word 0x00152880\n\t.word 0xAFBF0114\n\t.word 0xAFBE0110\n\t.word 0xAFB7010C\n\t.word 0xAFB60108\n\t.word 0xAFB40100\n\t.word 0xAFB200F8\n\t.word 0xAFB000F0\n\t.word 0xAFA70124\n\t.word 0x0045F021\n\t.word 0x00031A00\n\t.word 0x3C02801B\n\t.word 0x2442FBD4\n\t.word 0x0C012513\n\t.word 0x00629021\n\t.word 0x87A20020\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00001821\n\t.word 0x24030140\n\t.L801A7158:\n\t.word 0xA7A30020\n\t.word 0x3C03801D\n\t.word 0x8C703624\n\t.word 0x93A5002F\n\t.word 0x93A6002E\n\t.word 0x97A7002C\n\t.word 0x24020100\n\t.word 0xA7A200DE\n\t.word 0xA7A200DC\n\t.word 0x27A200D8\n\t.word 0xA7A000DA\n\t.word 0xA7A000D8\n\t.word 0xAFA20010\n\t.word 0x02002021\n\t.word 0x2602000C\n\t.word 0x0C0126C9\n\t.word 0xAC623624\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x02204821\n\t.word 0x252A0002\n\t.word 0x3C07FF00\n\t.word 0x3C02801D\n\t.word 0x8E040000\n\t.word 0x8FC30000\n\t.word 0x8C453628\n\t.word 0x00872024\n\t.word 0x00661824\n\t.word 0x00832025\n\t.word 0x24A80EE0\n\t.word 0x24A50EE6\n\t.word 0xAE040000\n\t.word 0x8FC20000\n\t.word 0x02068024\n\t.word 0x00471024\n\t.word 0x00501025\n\t.word 0xAFC20000\n\t.word 0x8E640004\n\t.L801A71F0:\n\t.word 0x85420004\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00521021\n\t.word 0x84430000\n\t.word 0x85220000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005812\n\t.word 0x000B1303\n\t.word 0xA7A200E8\n\t.word 0x85420000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00007812\n\t.word 0x000F1303\n\t.word 0xA7A200EA\n\t.word 0x27A200E8\n\t.word 0xC8400000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xC9200000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x28420140\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x34420001\n\t.word 0x08069CAB\n\t.word 0xA4A20002\n\t.L801A728C:\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0x08069CAB\n\t.word 0xA4A20002\n\t.L801A72A8:\n\t.word 0xA4A00002\n\t.L801A72AC:\n\t.word 0x84A2FFFC\n\t.word 0x00000000\n\t.word 0x04410004\n\t.word 0x00000000\n\t.word 0x94A20002\n\t.word 0x08069CB8\n\t.word 0x34420004\n\t.L801A72C8:\n\t.word 0x284200D8\n\t.word 0x14400006\n\t.word 0x25020004\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A72E0:\n\t.word 0xA4A20002\n\t.word 0x25020004\n\t.L801A72E8:\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0x84A2FFFE\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x28420140\n\t.word 0x08069CD1\n\t.word 0xA4A0FFFE\n\t.L801A7310:\n\t.word 0x14400003\n\t.word 0x2402013F\n\t.word 0x08069CD1\n\t.word 0xA4A2FFFE\n\t.L801A7320:\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x284200D8\n\t.word 0x08069CD1\n\t.word 0xA4A00000\n\t.L801A7338:\n\t.word 0x14400002\n\t.word 0x240200D7\n\t.word 0xA4A20000\n\t.L801A7344:\n\t.word 0x24A5000C\n\t.word 0x2508000C\n\t.word 0x254A0008\n\t.word 0x2484FFFF\n\t.word 0x1480FFA6\n\t.word 0x25290008\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x3C04E100\n\t.word 0x34840220\n\t.word 0x3C1100FF\n\t.word 0x3631FFFF\n\t.word 0x3C12801D\n\t.word 0x00408021\n\t.word 0x24160240\n\t.word 0x3C02801D\n\t.word 0x24140100\n\t.word 0x3C178010\n\t.word 0x00151880\n\t.word 0x8E453624\n\t.word 0x8C423628\n\t.word 0x24150001\n\t.word 0xAE130000\n\t.word 0x24420EE0\n\t.word 0xAE020004\n\t.word 0x8EE2A5E8\n\t.word 0x3C13FF00\n\t.word 0xAE160008\n\t.word 0xAE14000C\n\t.word 0x00431021\n\t.word 0xAE020014\n\t.word 0x24A20008\n\t.word 0xAE423624\n\t.word 0xA0B50003\n\t.word 0xACA40004\n\t.word 0x8E020014\n\t.word 0x8CA30000\n\t.word 0x8C420000\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8E040014\n\t.word 0x00000000\n\t.word 0x8C820000\n\t.word 0x00B11824\n\t.word 0x00531024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x8FB80124\n\t.word 0x00000000\n\t.word 0x48984000\n\t.word 0x00005821\n\t.word 0x01607821\n\t.word 0x0160C021\n\t.word 0x000B6100\n\t.word 0x000F6900\n\t.word 0x00187100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x24420010\n\t.word 0x0C069B2B\n\t.word 0xAE020010\n\t.word 0x0C069BA4\n\t.word 0x02002021\n\t.word 0x3C03E100\n\t.word 0x8E453624\n\t.word 0x34630240\n\t.word 0x24A20008\n\t.word 0xAE423624\n\t.word 0xA0B50003\n\t.word 0xACA30004\n\t.word 0x8E020014\n\t.word 0x8CA30000\n\t.word 0x8C420000\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8E040014\n\t.word 0x00000000\n\t.word 0x8C820000\n\t.word 0x00B11824\n\t.word 0x00531024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x24420010\n\t.word 0x0C0699E8\n\t.word 0xAE020010\n\t.word 0x0C069A7B\n\t.word 0x02002021\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x27A500E0\n\t.word 0x87A60020\n\t.word 0x87A70022\n\t.word 0x8E503624\n\t.word 0x24020140\n\t.word 0xA7A200E4\n\t.word 0x240200D8\n\t.word 0xA7B600E0\n\t.word 0xA7B400E2\n\t.word 0xA7A200E6\n\t.word 0x02002021\n\t.word 0x26020018\n\t.word 0x0C0135D5\n\t.word 0xAE423624\n\t.word 0x27B40078\n\t.word 0x02802021\n\t.word 0x24070140\n\t.word 0x8E563624\n\t.word 0x8E030000\n\t.word 0x8FC20000\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAE030000\n\t.word 0x26C30040\n\t.word 0x8FC20000\n\t.word 0x02118024\n\t.word 0xAE433624\n\t.word 0x00531024\n\t.word 0x00501025\n\t.word 0xAFC20000\n\t.word 0x87A50020\n\t.word 0x87A60022\n\t.word 0x241000D8\n\t.word 0x0C0121F9\n\t.word 0xAFB00010\n\t.word 0x02C02021\n\t.word 0x97A2002C\n\t.word 0x93A3002F\n\t.word 0x02802821\n\t.word 0xA3A0008E\n\t.word 0xA3A00090\n\t.word 0xA3A00093\n\t.word 0xA3A00092\n\t.word 0xA3A00091\n\t.word 0xA7A2008C\n\t.word 0x0C0126DE\n\t.word 0xA3A3008F\n\t.word 0x02802021\n\t.word 0x24050240\n\t.word 0x24060100\n\t.word 0x24070140\n\t.word 0x8EC30000\n\t.word 0x8FC20000\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAEC30000\n\t.word 0x02D11824\n\t.word 0x8FC20000\n\t.word 0x8E563624\n\t.word 0x00531024\n\t.word 0x00431025\n\t.word 0xAFC20000\n\t.word 0x26C20040\n\t.word 0xAE423624\n\t.word 0x0C0121F9\n\t.word 0xAFB00010\n\t.word 0x02C02021\n\t.word 0x97A2002C\n\t.word 0x93A3002E\n\t.word 0x93A6002F\n\t.word 0x02802821\n\t.word 0xA3B50090\n\t.word 0xA3A00093\n\t.word 0xA3A00092\n\t.word 0xA3A00091\n\t.word 0xA7A2008C\n\t.word 0xA3A3008E\n\t.word 0x0C0126DE\n\t.word 0xA3A6008F\n\t.word 0x8EE4A5E8\n\t.word 0x8EC30000\n\t.word 0x8C824484\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAEC30000\n\t.word 0x8C824484\n\t.word 0x02D18824\n\t.word 0x00531024\n\t.word 0x00511025\n\t.word 0xAC824484\n\t.word 0x8FBF0114\n\t.word 0x8FBE0110\n\t.word 0x8FB7010C\n\t.word 0x8FB60108\n\t.word 0x8FB50104\n\t.word 0x8FB40100\n\t.word 0x8FB300FC\n\t.word 0x8FB200F8\n\t.word 0x8FB100F4\n\t.word 0x8FB000F0\n\t.word 0x27BD0118\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5B0 */

s32 func_801A3EE8(u8 *arg0, u8 *arg1, s32 *arg2) {
    s16 temp_v1;

    temp_v1 = *(s16 *)(arg1 + 4);
    if (temp_v1 <= 0) {
        return 0;
    }
    if (temp_v1 < *arg2) {
        *arg2 = temp_v1;
    }
    if (*(s16 *)(arg0 + 0) > *(s16 *)(arg1 + 0)) {
        *(u16 *)(arg0 + 0) = *(u16 *)(arg1 + 0);
    }
    if (*(s16 *)(arg0 + 4) < *(s16 *)(arg1 + 0)) {
        *(u16 *)(arg0 + 4) = *(u16 *)(arg1 + 0);
    }
    if (*(s16 *)(arg0 + 2) > *(s16 *)(arg1 + 2)) {
        *(u16 *)(arg0 + 2) = *(u16 *)(arg1 + 2);
    }
    if (*(s16 *)(arg0 + 6) < *(s16 *)(arg1 + 2)) {
        *(u16 *)(arg0 + 6) = *(u16 *)(arg1 + 2);
    }
    return 1;
}

__asm__(".globl func_801A7738\nfunc_801A7738:\n\t.word 0x27BDFFB8\n\t.word 0xAFB5003C\n\t.word 0x0080A821\n\t.word 0xAFB60040\n\t.word 0x00C0B021\n\t.word 0xAFB1002C\n\t.word 0x00008821\n\t.word 0xAFBF0044\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB00028\n\t.word 0x94A30026\n\t.word 0x94A2001C\n\t.word 0x24120001\n\t.word 0xA7A20020\n\t.word 0xA7A20018\n\t.word 0x94A20020\n\t.word 0x27B40010\n\t.word 0xA7A20024\n\t.word 0xA7A2001C\n\t.word 0x94A2001E\n\t.word 0x27B30020\n\t.word 0xA7A2001A\n\t.word 0x94A20036\n\t.word 0x24700100\n\t.word 0x2442FE00\n\t.word 0xA7A20022\n\t.L801A77A8:\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA8E0000\n\t.word 0x27A20014\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x24020001\n\t.word 0x1642000D\n\t.word 0x02A02021\n\t.word 0x00101C00\n\t.word 0x00031C03\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x87A30014\n\t.word 0x00021040\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L801A7810:\n\t.word 0x02802821\n\t.word 0x02C03021\n\t.word 0x2673FFF8\n\t.word 0x97A20010\n\t.word 0x2652FFFF\n\t.word 0x00501023\n\t.word 0x0C069DA3\n\t.word 0xA7A20010\n\t.word 0x02228825\n\t.word 0x02A02021\n\t.word 0x02802821\n\t.word 0x02C03021\n\t.word 0x97A20010\n\t.word 0x00101840\n\t.word 0x00431021\n\t.word 0x0C069DA3\n\t.word 0xA7A20010\n\t.word 0x02228825\n\t.word 0x2402FFFF\n\t.word 0x1642FFD2\n\t.word 0x02201021\n\t.word 0x8FBF0044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

void func_801A7890(s32 arg0, s32 arg1, s16 *out) {
    s32 c = rcos(arg0);
    s32 s = rsin(arg0);

    out[1] = -s;
    out[0] = (rsin(arg1) * c) >> 12;
    out[2] = (-rcos(arg1) * c) >> 12;
}

__asm__(".globl func_801A7918\nfunc_801A7918:\n\t.word 0x27BDFF78\n\t.word 0xAFB40078\n\t.word 0x0080A021\n\t.word 0xAFBF0080\n\t.word 0xAFB5007C\n\t.word 0xAFB30074\n\t.word 0xAFB20070\n\t.word 0xAFB1006C\n\t.word 0xAFB00068\n\t.word 0x8693000C\n\t.word 0x00000000\n\t.word 0x2E620050\n\t.word 0x10400018\n\t.word 0x27A60018\n\t.word 0x8A82002B\n\t.word 0x9A820028\n\t.word 0x8A83002F\n\t.word 0x9A83002C\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0xABA3001F\n\t.word 0xBBA3001C\n\t.word 0x26840030\n\t.word 0x3C05801A\n\t.word 0x24A556E4\n\t.word 0x2402FF80\n\t.word 0xA7A20024\n\t.word 0x3C02801B\n\t.word 0x24428780\n\t.word 0xAFA20020\n\t.word 0x3C02801D\n\t.word 0x8C423628\n\t.word 0x00131940\n\t.word 0xA7A30026\n\t.word 0x24420CE8\n\t.word 0x0C069832\n\t.word 0xAFA20028\n\t.L801A79AC:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFE0\n\t.word 0x2E620030\n\t.word 0x104000A7\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x24027FFF\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x24028001\n\t.word 0xA7A20036\n\t.word 0xA7A20034\n\t.word 0x3C020001\n\t.word 0x0C0101A9\n\t.word 0xAFA20060\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00008821\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x1840000D\n\t.word 0x02209021\n\t.word 0x02808021\n\t.L801A7A10:\n\t.word 0x27A40030\n\t.word 0x27A60060\n\t.word 0x8E050014\n\t.word 0x26100004\n\t.word 0x0C069DCE\n\t.word 0x26310001\n\t.word 0x8683000E\n\t.word 0x00000000\n\t.word 0x0223182A\n\t.word 0x1460FFF6\n\t.word 0x02429025\n\t.L801A7A3C:\n\t.word 0x8FA20060\n\t.word 0x00000000\n\t.word 0x2442FF80\n\t.word 0x12400084\n\t.word 0xAFA20060\n\t.word 0x18400082\n\t.word 0x00000000\n\t.word 0x97A30034\n\t.word 0x97A50030\n\t.word 0x97A40036\n\t.word 0x97A60032\n\t.word 0x00651823\n\t.word 0x00862023\n\t.word 0xA7A30034\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00031FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00A22821\n\t.word 0xA7A40036\n\t.word 0x00042400\n\t.word 0x00041403\n\t.word 0x000427C2\n\t.word 0x00441021\n\t.word 0x00021043\n\t.word 0x00C23021\n\t.word 0x26820028\n\t.word 0xA7A50030\n\t.word 0xA7A60032\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20058\n\t.word 0xE84E0000\n\t.word 0x27A2005C\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x3C030001\n\t.word 0x87A2005C\n\t.word 0x34638000\n\t.word 0x0062001A\n\t.word 0x00002012\n\t.word 0x87A20034\n\t.word 0x00041C00\n\t.word 0x00031C03\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0xA7A4005C\n\t.word 0xA7A40034\n\t.L801A7B14:\n\t.word 0x87A20036\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x001312C0\n\t.word 0xA7A40036\n\t.L801A7B2C:\n\t.word 0x3C15AAAA\n\t.word 0x36B5AAAB\n\t.word 0x00550019\n\t.word 0x97A20034\n\t.word 0x87A30030\n\t.word 0x87A40032\n\t.word 0x3C11801B\n\t.word 0xA622FA10\n\t.word 0x97A20036\n\t.word 0x2630FA10\n\t.word 0xAE030014\n\t.word 0xAE040018\n\t.word 0xA6020008\n\t.word 0x00004010\n\t.word 0x0C00FB59\n\t.word 0x00082142\n\t.word 0x24031000\n\t.word 0x00629023\n\t.word 0x2E620008\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8622FA10\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004812\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x000910C2\n\t.word 0xA622FA10\n\t.word 0x00001812\n\t.word 0x000310C2\n\t.word 0xA6020008\n\t.L801A7BB0:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x2E62000C\n\t.word 0x10400006\n\t.word 0x00131100\n\t.word 0x00550019\n\t.word 0x24020010\n\t.word 0x00004010\n\t.word 0x08069F0A\n\t.word 0x000818C2\n\t.L801A7BE0:\n\t.word 0x2E620018\n\t.word 0x10400006\n\t.word 0x2662FFF4\n\t.word 0x00021100\n\t.word 0x00550019\n\t.word 0x00004010\n\t.word 0x08069F0B\n\t.word 0x000818C2\n\t.L801A7C00:\n\t.word 0x2662FFE8\n\t.word 0x00021100\n\t.word 0x00550019\n\t.word 0x00004010\n\t.word 0x000810C2\n\t.word 0x24430010\n\t.word 0x28620020\n\t.word 0x14400007\n\t.word 0x3C04801B\n\t.word 0x24020040\n\t.L801A7C28:\n\t.word 0x00431823\n\t.L801A7C2C:\n\t.word 0x28620020\n\t.word 0x14400002\n\t.word 0x3C04801B\n\t.word 0x2403001F\n\t.L801A7C3C:\n\t.word 0x24848E20\n\t.word 0x24850008\n\t.word 0x8FA60060\n\t.word 0x02403821\n\t.word 0xAFA30010\n\t.word 0x00063083\n\t.word 0x0C069C37\n\t.word 0x24C60011\n\t.L801A7C5C:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x2453FFD0\n\t.word 0x3C04801B\n\t.word 0x2484878C\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFD0\n\t.L801A7C8C:\n\t.word 0x2E620010\n\t.word 0x10400046\n\t.word 0x00000000\n\t.word 0x24120004\n\t.L801A7C9C:\n\t.word 0x3C04801B\n\t.word 0x2484F9E0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56684\n\t.word 0x00408821\n\t.word 0x1220003D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0xA6200012\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C069E24\n\t.word 0x2626000C\n\t.word 0x0C011F3D\n\t.word 0x2652FFFF\n\t.word 0x304207FF\n\t.word 0x8623000C\n\t.word 0x24420800\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230010\n\t.word 0x00002012\n\t.word 0xA6200018\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0xA6200016\n\t.word 0xA6200014\n\t.word 0x00091303\n\t.word 0xA622000C\n\t.word 0x8623000C\n\t.word 0x00041303\n\t.word 0xA622000E\n\t.word 0x8624000E\n\t.word 0x00031823\n\t.word 0x000319C3\n\t.word 0x00042023\n\t.word 0x00002812\n\t.word 0x00051303\n\t.word 0xA6220010\n\t.word 0x86220010\n\t.word 0x000421C3\n\t.word 0xA223001A\n\t.word 0xA224001B\n\t.word 0x00021023\n\t.word 0x000211C3\n\t.word 0xA222001C\n\t.word 0x9622000C\n\t.word 0x96830028\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622000C\n\t.word 0x9622000E\n\t.word 0x9683002A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622000E\n\t.word 0x96220010\n\t.word 0x9683002C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x1640FFBD\n\t.word 0xA6220010\n\t.L801A7DAC:\n\t.word 0x8684000C\n\t.word 0x9683000C\n\t.word 0x28820050\n\t.word 0x1440001D\n\t.word 0x24620001\n\t.word 0x3C02801D\n\t.word 0x8C423628\n\t.word 0x00000000\n\t.word 0x24501A2C\n\t.word 0x24020050\n\t.word 0x14820011\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C423600\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x0C02CBFE\n\t.word 0x26850010\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.L801A7E1C:\n\t.word 0x92820010\n\t.word 0x00000000\n\t.word 0x0002102B\n\t.word 0x08069F8E\n\t.word 0x00021040\n\t.L801A7E30:\n\t.word 0xA682000C\n\t.word 0x00001021\n\t.L801A7E38:\n\t.word 0x8FBF0080\n\t.word 0x8FB5007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x548 */

__asm__(".globl func_801A7E60\nfunc_801A7E60:\n\t.word 0x00804821\n\t.word 0x8D230020\n\t.word 0x00000000\n\t.word 0x24620004\n\t.word 0x00404021\n\t.word 0x8C6A0000\n\t.word 0x2402FFFF\n\t.word 0x254AFFFF\n\t.word 0x1142005F\n\t.word 0xAD280020\n\t.word 0x2467000C\n\t.L801A7E8C:\n\t.word 0x94E2FFFC\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230037\n\t.word 0xB9230034\n\t.word 0xA924003B\n\t.word 0xB9240038\n\t.word 0x94E2FFFE\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003F\n\t.word 0xB923003C\n\t.word 0xA9240043\n\t.word 0xB9240040\n\t.word 0x94E20000\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230047\n\t.word 0xB9230044\n\t.word 0xA924004B\n\t.word 0xB9240048\n\t.word 0x85230034\n\t.word 0x8524003C\n\t.word 0x00000000\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x00002821\n\t.word 0x00801821\n\t.word 0x24050001\n\t.L801A7F3C:\n\t.word 0x85220044\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1040000E\n\t.word 0x24020001\n\t.word 0x94E20000\n\t.word 0x94E5FFFC\n\t.word 0x94E3FFFE\n\t.word 0xA4E2FFFC\n\t.word 0x8CE20008\n\t.word 0xA4E30000\n\t.word 0xA4E5FFFE\n\t.word 0x8D030000\n\t.word 0xAD020000\n\t.word 0x8CE20004\n\t.word 0xACE30004\n\t.word 0x08069FEF\n\t.word 0xACE20008\n\t.L801A7F84:\n\t.word 0x14A2000D\n\t.word 0x00000000\n\t.word 0x94E2FFFE\n\t.word 0x94E5FFFC\n\t.word 0x94E30000\n\t.word 0xA4E2FFFC\n\t.word 0x8CE20004\n\t.word 0xA4E3FFFE\n\t.word 0xA4E50000\n\t.word 0x8D030000\n\t.word 0xAD020000\n\t.word 0x8CE20008\n\t.word 0xACE30008\n\t.word 0xACE20004\n\t.L801A7FBC:\n\t.word 0x25080014\n\t.word 0x254AFFFF\n\t.word 0x94E2FFFC\n\t.word 0x94E4FFFE\n\t.word 0x00021842\n\t.word 0x00431021\n\t.word 0xA4E2FFFC\n\t.word 0x00041042\n\t.word 0x94E30000\n\t.word 0x00822021\n\t.word 0xA4E4FFFE\n\t.word 0x00031042\n\t.word 0x00621821\n\t.word 0xA4E30000\n\t.word 0x2402FFFF\n\t.word 0x1542FFA4\n\t.word 0x24E70014\n\t.L801A8000:\n\t.word 0x03E00008\n\t.word 0xAD280020"); /* 0x1A8 */

__asm__(".globl func_801A8008\nfunc_801A8008:\n\t.word 0x00804821\n\t.word 0x8D230020\n\t.word 0x00000000\n\t.word 0x24620004\n\t.word 0x00404021\n\t.word 0x8C6A0000\n\t.word 0x2402FFFF\n\t.word 0x254AFFFF\n\t.word 0x11420090\n\t.word 0xAD280020\n\t.word 0x2467000E\n\t.L801A8034:\n\t.word 0x94E2FFFA\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230037\n\t.word 0xB9230034\n\t.word 0xA924003B\n\t.word 0xB9240038\n\t.word 0x94E2FFFC\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003F\n\t.word 0xB923003C\n\t.word 0xA9240043\n\t.word 0xB9240040\n\t.word 0x94E2FFFE\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230047\n\t.word 0xB9230044\n\t.word 0xA924004B\n\t.word 0xB9240048\n\t.word 0x94E20000\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923004F\n\t.word 0xB923004C\n\t.word 0xA9240053\n\t.word 0xB9240050\n\t.word 0x85240034\n\t.word 0x8523003C\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00002821\n\t.word 0x00602021\n\t.word 0x24050001\n\t.L801A8114:\n\t.word 0x85230044\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x00602021\n\t.word 0x24050002\n\t.L801A8130:\n\t.word 0x8522004C\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400012\n\t.word 0x24020001\n\t.word 0x94E5FFFA\n\t.word 0x94E30000\n\t.word 0x94E2FFFE\n\t.word 0xA4E50000\n\t.word 0x94E5FFFC\n\t.word 0xA4E2FFFC\n\t.word 0x8CE2000A\n\t.word 0xA4E3FFFA\n\t.word 0xA4E5FFFE\n\t.word 0x8D040000\n\t.word 0xAD020000\n\t.word 0x8CE20006\n\t.word 0xACE4000A\n\t.word 0x8CE40002\n\t.word 0xACE20002\n\t.word 0x0806A086\n\t.word 0xACE40006\n\t.L801A8188:\n\t.word 0x14A20011\n\t.word 0x24020002\n\t.word 0x94E2FFFC\n\t.word 0x94E5FFFA\n\t.word 0x94E30000\n\t.word 0x94E4FFFE\n\t.word 0xA4E2FFFA\n\t.word 0x8CE20002\n\t.word 0xA4E3FFFC\n\t.word 0xA4E40000\n\t.word 0xA4E5FFFE\n\t.word 0x8D040000\n\t.word 0xAD020000\n\t.word 0x8CE2000A\n\t.word 0x8CE30006\n\t.word 0xACE40006\n\t.word 0x0806A085\n\t.word 0xACE20002\n\t.L801A81D0:\n\t.word 0x14A20011\n\t.word 0x00000000\n\t.word 0x94E2FFFE\n\t.word 0x94E5FFFA\n\t.word 0x94E30000\n\t.word 0x94E4FFFC\n\t.word 0xA4E2FFFA\n\t.word 0x8CE20006\n\t.word 0xA4E3FFFE\n\t.word 0xA4E40000\n\t.word 0xA4E5FFFC\n\t.word 0x8D040000\n\t.word 0xAD020000\n\t.word 0x8CE2000A\n\t.word 0x8CE30002\n\t.word 0xACE40002\n\t.word 0xACE20006\n\t.L801A8214:\n\t.word 0xACE3000A\n\t.L801A8218:\n\t.word 0x25080018\n\t.word 0x254AFFFF\n\t.word 0x94E2FFFA\n\t.word 0x94E3FFFC\n\t.word 0x00022042\n\t.word 0x00441021\n\t.word 0x00032042\n\t.word 0xA4E2FFFA\n\t.word 0x94E2FFFE\n\t.word 0x00641821\n\t.word 0xA4E3FFFC\n\t.word 0x94E30000\n\t.word 0x00022042\n\t.word 0x00441021\n\t.word 0xA4E2FFFE\n\t.word 0x00031042\n\t.word 0x00621821\n\t.word 0xA4E30000\n\t.word 0x2402FFFF\n\t.word 0x1542FF73\n\t.word 0x24E70018\n\t.L801A826C:\n\t.word 0x03E00008\n\t.word 0xAD280020"); /* 0x26C */

void func_801A8274(s32 *arg0) {
    extern void func_801A7E60(u8 *);
    extern void func_801A8008(u8 *);
    arg0[1] = (s32)((u8 *)arg0[0] + 8);
    arg0[8] = (s32)((u8 *)arg0[0] + *(s32 *)arg0[0] + 0x10);
    func_801A7E60((u8 *)arg0);
    func_801A8008((u8 *)arg0);
}

extern u16 D_801AF9D4[];

typedef struct {
    s16 x, y, z, w;
} NormalizePair;

void func_801A82CC(u8 *arg0) {
    s32 sum;
    s32 lz;
    s32 v;
    s32 b;
    s32 a;
    s32 t;
    NormalizePair *e = (NormalizePair *)((u8 *)arg0 + 8);
    s32 n = *(s32 *)((u8 *)arg0 + 4);

    do {
        sum = e->x * e->x + e->y * e->y;
        if (sum == 0) {
            /* Folded test: keeps b live across this path for exact regalloc. */
            if (b) {
                *(s32 *)&e->z = 0;
            } else {
                *(s32 *)&e->z = 0;
            }
        } else {
            /* GTE square-root fragment: mtc2/sqrt/swc2, then read back. */
            __asm__ volatile ("mtc2 %0, $30\n\tnop\n\tnop\n\tswc2 $31, 0(%1)"
                             : : "r"(sum), "r"(&lz) : "memory");
            lz &= ~1;
            v = lz;
            b = v - 24;
            a = (31 - v) >> 1;
            if (b <= 0) {
                b = sum >> (24 - v);
            } else {
                b = sum << b;
            }
            t = D_801AF9D4[b];
            sum = t << a;
            e->w = (s16)(sum >> 17);
        }
        e++;
        n--;
    } while (n != 0);
}

s32 *func_800B3698(s32);                               /* extern */
s32 func_800B36B8(s32);                                 /* extern */
void func_801A8274(s32 *);                             /* extern */
void func_801A82CC(u8 *arg0);                          /* extern */

void func_801A839C(s32 arg0) {
    s32 *temp_v0;

    func_801A82CC((u8 *)arg0);
    temp_v0 = func_800B3698(0x58);
    *temp_v0 = arg0;
    func_801A8274(temp_v0);
    func_800B36B8(0x58);
}

__asm__(".globl func_801A83E0\nfunc_801A83E0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C423628\n\t.word 0x3C03801D\n\t.word 0xAE800010\n\t.word 0x0806A112\n\t.word 0x24421A2C\n\t.L801A8428:\n\t.word 0x3C040001\n\t.word 0x34841A2C\n\t.word 0x24020001\n\t.word 0xAE820010\n\t.word 0x3C02801D\n\t.word 0x8C423628\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.L801A8448:\n\t.word 0xAC623624\n\t.word 0x8691000C\n\t.word 0x24020001\n\t.word 0x16220072\n\t.word 0x00000000\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x14400072\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x0C06A0E7\n\t.word 0x24848E20\n\t.word 0x3C10801B\n\t.word 0x2610F9F0\n\t.word 0x02002021\n\t.word 0x240604E8\n\t.word 0xA291000F\n\t.word 0x3C11801D\n\t.word 0x8E253628\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A50800\n\t.word 0x3C04801B\n\t.word 0x2484F9E0\n\t.word 0x24060020\n\t.word 0x8E253628\n\t.word 0x0C02CA80\n\t.word 0x24070040\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A57918\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C069480\n\t.word 0x24060137\n\t.word 0x3C04801B\n\t.word 0x2484ABF0\n\t.word 0x26050030\n\t.word 0x0C069722\n\t.word 0x240604B8\n\t.word 0x3C02801D\n\t.word 0x8C423600\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x8602000E\n\t.word 0x00009021\n\t.word 0xA600002C\n\t.word 0xA600002A\n\t.word 0x1840002D\n\t.word 0xA6000028\n\t.word 0x3C02800F\n\t.word 0x2455F2D0\n\t.word 0x02409821\n\t.word 0x02008821\n\t.L801A8538:\n\t.word 0x3C02801D\n\t.word 0x8C423600\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02621021\n\t.word 0x90420000\n\t.word 0x27A50010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00952021\n\t.word 0x0C031B7B\n\t.word 0xAE240014\n\t.word 0x8E220014\n\t.word 0x26520001\n\t.word 0x94420036\n\t.word 0x97A30010\n\t.word 0x2442FE00\n\t.word 0xA7A20012\n\t.word 0x96020028\n\t.word 0x26730018\n\t.word 0x00431021\n\t.word 0xA6020028\n\t.word 0x9602002A\n\t.word 0x97A30012\n\t.word 0x26310004\n\t.word 0x00431021\n\t.word 0xA602002A\n\t.word 0x9602002C\n\t.word 0x97A40014\n\t.word 0x8603000E\n\t.word 0x00441021\n\t.word 0x0243182A\n\t.word 0x1460FFD9\n\t.word 0xA602002C\n\t.L801A85D8:\n\t.word 0x86050028\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x00A2001A\n\t.word 0x00002812\n\t.word 0x8604002A\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x0082001A\n\t.word 0x00002012\n\t.word 0x8603002C\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0xA6050028\n\t.word 0xA604002A\n\t.word 0xA603002C\n\t.L801A8620:\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x00000000\n\t.L801A8630:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x0C06950B\n\t.word 0x24A5FA34\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484F9F0\n\t.word 0x3C04801B\n\t.word 0x2484F9E0\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x12000005\n\t.word 0x24020002\n\t.L801A8678:\n\t.word 0x9683000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA683000C\n\t.L801A8688:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2D0 */

typedef struct { u16 flags; u8 pad[0x9A]; } EffectInitSlot;
extern EffectInitSlot D_800EF2D0[];

extern s32 func_800B2A00__init(s32 *, s32 *, s32, s32) __asm__("func_800B2A00");
extern s32 func_800B2A84__init(s32 *, s32 *) __asm__("func_800B2A84");
extern s32 func_800BB084__init(s32 *) __asm__("func_800BB084");
extern s32 func_800C3BE0__init(s32 *) __asm__("func_800C3BE0");
extern s32 D_801A8A74;
extern u8 *D_801D3600;
extern void *D_801D3604;
extern s32 D_801D3610;
extern s32 *D_801D3628;
extern s32 D_801AFA00;
extern s32 D_801B1BD4;
extern void func_801A83E0(void);

s32 func_801A86B0(u8 *arg0) {
    func_800BB084__init(&D_801B1BD4);
    D_801D3628 = &D_801B1BD4;
    D_801D3600 = arg0;
    D_801D3604 = &D_800EF2D0[arg0[0]];
    func_800B2A00__init(&D_801AFA00, &D_801D3610, 0x14, 1);
    func_801A5200((s32 *)((s32)func_800B2A84__init(&D_801AFA00, (s32)&func_801A83E0) + 0xC), 0, 2);
    func_800C3BE0__init(&D_801A8A74);
    return (s32)&D_801AFA00;
}
