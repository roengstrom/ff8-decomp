/**
 * @file effect_105.c
 * @brief Thundaga
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


u8 *func_801A3F94(); /* extern */

void func_801A0000(void) {
    func_801A3F94();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630020\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A200118\n\t.word 0xAD650020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F000E\n\t.word 0x00E04021\n\t.L801A0080:\n\t.word 0x95E4FFFA\n\t.word 0x95E3FFFC\n\t.word 0x95E2FFFE\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1020003\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE20002\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE20006\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8DE2000A\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x00021402\n\t.word 0xAD020024\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E3\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030010\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A0180:\n\t.word 0x95020018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A0198:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A01B0:\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A01C8:\n\t.word 0x9502001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34840040\n\t.L801A01E0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A0208:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A0224:\n\t.word 0x2402000F\n\t.word 0x106200A2\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x1062009F\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0298:\n\t.word 0x9104000D\n\t.word 0x9562005A\n\t.word 0x91030015\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x9103001D\n\t.word 0x91040025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162006A\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x9162006A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020015\n\t.word 0x9162006A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA102001D\n\t.word 0x9162006A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080680CA\n\t.word 0xA1020025\n\t.L801A0318:\n\t.word 0xA109000D\n\t.word 0xA10A0015\n\t.word 0xA103001D\n\t.word 0xA1040025\n\t.L801A0328:\n\t.word 0x24E70028\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080034\n\t.word 0x24E7000C\n\t.word 0x8D62002C\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x2562005C\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x9164005E\n\t.word 0x9162005C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630062\n\t.word 0x85620060\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080680ED\n\t.word 0xAD240004\n\t.L801A03B0:\n\t.word 0xAD200004\n\t.L801A03B4:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x25620064\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640066\n\t.word 0x91620064\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563006A\n\t.word 0x85620068\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068121\n\t.word 0xAD240004\n\t.L801A0480:\n\t.word 0xAD200004\n\t.L801A0484:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A04B4:\n\t.word 0x24C60001\n\t.word 0x25EF0018\n\t.word 0x00D1102A\n\t.word 0x1440FEEF\n\t.word 0x24A50018\n\t.L801A04C8:\n\t.word 0xAD650020\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4D8 */

__asm__(".globl func_801A04F8\nfunc_801A04F8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630020\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L801A0558:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A0658:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A0670:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A0688:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A06A0:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L801A06B8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A06E0:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A06FC:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080681F6\n\t.word 0x00000000\n\t.L801A07B4:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L801A07D8:\n\t.word 0x9104000D\n\t.word 0x9562005A\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620068\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620068\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620068\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620068\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806821A\n\t.word 0xA1020031\n\t.L801A0858:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L801A0868:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D62002C\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x2562005C\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x9164005E\n\t.word 0x9162005C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630062\n\t.word 0x85620060\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806823D\n\t.word 0xAD240004\n\t.L801A08F0:\n\t.word 0xAD200004\n\t.L801A08F4:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x25620064\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640066\n\t.word 0x91620064\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563006A\n\t.word 0x85620068\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068271\n\t.word 0xAD240004\n\t.L801A09C0:\n\t.word 0xAD200004\n\t.L801A09C4:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A09F4:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L801A0A08:\n\t.word 0xAD790020\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_801A0A38\nfunc_801A0A38:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x2442000C\n\t.word 0x0C068008\n\t.word 0xAE020020\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x8C830020\n\t.word 0x00403821\n\t.word 0x2463000C\n\t.word 0x0C06813E\n\t.word 0xAC830020\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

void func_801A0AB4(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A0AD8(s16 angle, RotMatDecomp *m) {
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

void func_801A0B54(s16 angle, RotMatDecomp *m) {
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

void func_801A0BD4(s16 angle, RotMatDecomp *m) {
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

#include "psxsdk/libgte.h"

void func_801A0C50(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A0BD4(angles->vz, (RotMatDecomp *)&a);
    func_801A0AD8(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A0B54(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#define EFFECT_POSE_KEY0 0x1
#define EFFECT_POSE_VEL0 0x2
#define EFFECT_POSE_ACC0 0x4
#define EFFECT_POSE_KEY1 0x8
#define EFFECT_POSE_VEL1 0x10
#define EFFECT_POSE_ACC1 0x20
#define ONE 4096
#define EFFECT_POSE_SCALE_KEY 0x40
#define EFFECT_POSE_SCALE_VEL 0x80
#define EFFECT_POSE_SCALE_ACC 0x100
#define EFFECT_POSE_KEY3 0x200
#define EFFECT_POSE_VEL3 0x400
#define EFFECT_POSE_ACC3 0x800
#define EFFECT_POSE_DEPTH 0x1000
#define EFFECT_POSE_ANIM 0x2000
typedef struct {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 partsOffset;
} EffectPoseModel;
typedef struct {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 flags;
} EffectPosePart;
typedef struct {
    /* 0x00 */ s32 count;
    /* 0x04 */ s32 unk004;
    /* 0x08 */ s32 offsets[1];
} EffectPoseParts;

void func_801A0CE0(EffectPoseModel *model, s32 *out, s32 size) {
    EffectPoseParts *parts;
    EffectPosePart *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_801A0AB4(out, 0, size >> 2);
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

void func_801A0E60(s32 key, s32 *table, s16 *out) {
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

void func_801A0EC8(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A0F30\nfunc_801A0F30:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080683F2\n\t.word 0xACA20008\n\t.L801A0FBC:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A0FC8:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068405\n\t.word 0xAE020008\n\t.L801A1008:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A1014:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0683B2\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068424\n\t.word 0xA6620004\n\t.L801A1080:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A1090:\n\t.word 0x32420002\n\t.L801A1094:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0683B2\n\t.word 0x02A52821\n\t.word 0x08068432\n\t.word 0x2610000C\n\t.L801A10B8:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A10C8:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0683B2\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A10EC:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

typedef struct { u8 r, g, b, cd; } func_801A1120_Colour;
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
    /* 0x20 */ func_801A1120_Colour colour;
    /* 0x24 */ s16 depth;
    /* 0x26 */ s16 weight;
    /* 0x28 */ s16 frameA;
    /* 0x2A */ s16 frameB;
} func_801A1120_Part; /* 0x2C */
typedef struct {
    /* 0x00 */ void *m;
    /* 0x04 */ u32 *colours;
    /* 0x08 */ void *unk08;
    /* 0x0C */ s32 unk00C;
    /* 0x10 */ s16 unk010;
    /* 0x12 */ u8 pad012[2];
} func_801A1120_Req; /* 0x14 */
typedef void (*func_801A1120_PartFn)(s32 *, func_801A1120_Part *, func_801A1120_Req *);
#ifndef ONE
#define ONE 4096
#endif
#ifndef EFFECT_POSE_KEY0
#define EFFECT_POSE_KEY0 0x1
#endif
#ifndef EFFECT_POSE_VEL0
#define EFFECT_POSE_VEL0 0x2
#endif
#ifndef EFFECT_POSE_ACC0
#define EFFECT_POSE_ACC0 0x4
#endif
#ifndef EFFECT_POSE_KEY1
#define EFFECT_POSE_KEY1 0x8
#endif
#ifndef EFFECT_POSE_VEL1
#define EFFECT_POSE_VEL1 0x10
#endif
#ifndef EFFECT_POSE_ACC1
#define EFFECT_POSE_ACC1 0x20
#endif
#ifndef EFFECT_POSE_SCALE_KEY
#define EFFECT_POSE_SCALE_KEY 0x40
#endif
#ifndef EFFECT_POSE_SCALE_VEL
#define EFFECT_POSE_SCALE_VEL 0x80
#endif
#ifndef EFFECT_POSE_SCALE_ACC
#define EFFECT_POSE_SCALE_ACC 0x100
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

s32 func_801A1120(void *arg0, void *arg1, void *arg2) {
#define pose ((s32 *)arg0)
#define fn ((func_801A1120_PartFn)arg1)
#define req ((func_801A1120_Req *)arg2)

    func_801A1120_Part part;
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
        func_801A0AB4((s32 *)&part, 0, sizeof(part) / sizeof(s32));
        entry = (u8 *)script + *offsets++;
        part.index = i;
        part.scale[2] = ONE;
        part.scale[1] = ONE;
        part.scale[0] = ONE;
        cursor = (s32 *)entry;
        part.unk004 = *cursor++;
        part.mesh = (u8)part.unk004;
        flags = *cursor++;
        slot = func_801A0F30(flags, entry, &cursor, slot, pose[1],
                                     part.pos);
        slot = func_801A0F30(flags >> 3, entry, &cursor, slot, pose[1],
                                     part.rot);
        slot = func_801A0F30(flags >> 6, entry, &cursor, slot, pose[1],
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
            func_801A0E60(pose[1], (s32 *)(entry + *cursor++),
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
            func_801A0E60(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        } else if (flags & EFFECT_POSE_ACC3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_ACC3) {
            func_801A0E60(pose[1], (s32 *)(entry + *cursor++),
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

#undef pose
#undef fn
#undef req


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

void func_801A16DC(Fam1Src *arg0, Fam1Dst *arg1) {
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

#include "psxsdk/inline_c.h"

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A1800(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
    // Registers are pinned to the GTE data-transfer sequence.
    register s16 *out asm("$8") = outArg;
    register u16 *a asm("$5");
    register u16 *b asm("$3");
    register s32 n asm("$4");
    register s32 off asm("$2");
    register s32 weight asm("$9");
    register s32 d asm("$12");
    register s32 t5 asm("$13");
    register s32 t6 asm("$14");

    off = 0x1000;
    weight = off - arg3;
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
    off = 0xFFFFFFFFu;
    for (n = (u32)arg0->count - 1; n != off; n--, b += 4) {
        __asm__ volatile ("mtc2 %0, $8" : : "r"(weight));
        d = a[0];
        t5 = a[1];
        t6 = a[2];
        __asm__ volatile ("mtc2 %0, $9; mtc2 %1, $10; mtc2 %2, $11"
                          : : "r"(d), "r"(t5), "r"(t6) : "memory");
        gte_gpf1();
        __asm__ volatile ("mtc2 %0, $8" : : "r"(arg3));
        d = b[0];
        t5 = b[1];
        t6 = b[2];
        __asm__ volatile ("mtc2 %0, $9; mtc2 %1, $10; mtc2 %2, $11"
                          : : "r"(d), "r"(t5), "r"(t6) : "memory");
        gte_gpl1();
        __asm__ volatile ("mfc2 $12, $9; mfc2 $13, $10; mfc2 $14, $11; "
                          "sh $12, 0($8); sh $13, 2($8); sh $14, 4($8)"
                          : : "r"(out) : "memory");
        out += 4;
        a += 4;
        __asm__ volatile ("" : : : "memory");
    }
}

__asm__(".globl func_801A18F0\nfunc_801A18F0:\n\t.word 0x27BDFF98\n\t.word 0xAFB5005C\n\t.word 0x0080A821\n\t.word 0xAFB20050\n\t.word 0x00A09021\n\t.word 0xAFBF0060\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8643001C\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000CC\n\t.word 0x00C0A021\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x104000C3\n\t.word 0x00000000\n\t.L801A1954:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86430002\n\t.word 0x8EA40000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86450028\n\t.word 0x8646002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068677\n\t.word 0x00000000\n\t.L801A19A0:\n\t.word 0x86470026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x0806867A\n\t.word 0x00A20018\n\t.L801A19C4:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A19D4:\n\t.word 0x0806867E\n\t.word 0x2484000C\n\t.L801A19DC:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A19E8:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A19F8:\n\t.word 0x08068689\n\t.word 0xAE240004\n\t.L801A1A00:\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C068600\n\t.word 0x00000000\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A1A24:\n\t.word 0x26440010\n\t.word 0x0C01049D\n\t.word 0x27A50018\n\t.word 0x86820000\n\t.word 0x86430008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x86820002\n\t.word 0x8643000A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x86820004\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E420004\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400003\n\t.word 0x3C02801F\n\t.word 0x080686A4\n\t.word 0x2453F4B8\n\t.L801A1A88:\n\t.word 0x3C02800F\n\t.word 0x245302C8\n\t.L801A1A90:\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x27A5002C\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x02602021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.word 0x8FA2002C\n\t.word 0x8E030014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E040018\n\t.word 0x8FA30034\n\t.word 0x8E05001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E420018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8643001C\n\t.word 0x00000000\n\t.word 0x1062000C\n\t.word 0x27A40018\n\t.L801A1B08:\n\t.word 0x86420018\n\t.word 0x00000000\n\t.word 0xAFA20038\n\t.word 0x8642001A\n\t.word 0x27A40018\n\t.word 0xAFA2003C\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.word 0x27A40018\n\t.L801A1B34:\n\t.word 0x2685000C\n\t.word 0x24022030\n\t.word 0x0C010159\n\t.word 0xAE22001C\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A1B70:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x86420000\n\t.word 0x8E83001C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07F4A4\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x08068715\n\t.word 0xAE02F4A4\n\t.L801A1BC8:\n\t.word 0x8FA20034\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0x0C0101CD\n\t.word 0xAFA20034\n\t.word 0x24020100\n\t.word 0xA6220062\n\t.word 0xA6220060\n\t.word 0x24020080\n\t.word 0xA620005E\n\t.word 0xA620005C\n\t.word 0xA6200064\n\t.word 0xA6220066\n\t.word 0xA6200068\n\t.word 0xA622006A\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xA622005A\n\t.word 0x2C420005\n\t.word 0x14400002\n\t.word 0x24020004\n\t.word 0xA622005A\n\t.L801A1C20:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8E07F4A4\n\t.word 0x8C45A5E8\n\t.word 0x9482005A\n\t.word 0x24A50044\n\t.word 0x00021140\n\t.word 0x3042007F\n\t.word 0x0C06828E\n\t.word 0xA482005A\n\t.word 0xAE02F4A4\n\t.L801A1C54:\n\t.word 0x0C02CDAE\n\t.word 0x2404006C\n\t.L801A1C5C:\n\t.word 0x8FBF0060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

void func_801A1C84(s16 arg0, u8 *arg1) {
    s16 sin = rsin(arg0);
    s16 cos = rcos(arg0);

    *(u16 *)(arg1 + 0x00) = 0x1000;
    *(u16 *)(arg1 + 0x02) = 0;
    *(u16 *)(arg1 + 0x04) = 0;
    *(u16 *)(arg1 + 0x06) = 0;
    *(u16 *)(arg1 + 0x08) = cos;
    *(u16 *)(arg1 + 0x0A) = -sin;
    *(u16 *)(arg1 + 0x0C) = 0;
    *(u16 *)(arg1 + 0x0E) = sin;
    *(u16 *)(arg1 + 0x10) = cos;
}

__asm__(".globl func_801A1CF8\nfunc_801A1CF8:\n\t.word 0x27BDFF80\n\t.word 0xAFB70074\n\t.word 0x0080B821\n\t.word 0x00A01021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0xAFBF0078\n\t.word 0xAFB60070\n\t.word 0xAFB5006C\n\t.word 0xAFB40068\n\t.word 0xAFB30064\n\t.word 0xAFB20060\n\t.word 0xAFB1005C\n\t.word 0xAFB00058\n\t.word 0x84430000\n\t.word 0x84460004\n\t.word 0x84520006\n\t.word 0x8455000A\n\t.word 0x00039823\n\t.word 0x0C031B6D\n\t.word 0x0006B023\n\t.word 0x02728821\n\t.word 0x24140080\n\t.word 0x0234001A\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0094001A\n\t.word 0x00001810\n\t.word 0x02D58021\n\t.word 0x00000000\n\t.word 0x0214001A\n\t.word 0x00003812\n\t.word 0x240202C0\n\t.word 0xA7A20048\n\t.word 0x24020100\n\t.word 0xA7A2004A\n\t.word 0x02801021\n\t.word 0xA7A2004C\n\t.word 0x10600002\n\t.word 0xA7A2004E\n\t.word 0x24840001\n\t.L801A1DA0:\n\t.word 0x00F4001A\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x02721023\n\t.word 0x24E70001\n\t.L801A1DB8:\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x0044001A\n\t.word 0x00001012\n\t.word 0x86E50000\n\t.word 0x00000000\n\t.word 0x00A4001A\n\t.word 0x00002812\n\t.word 0x02D51823\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x0067001A\n\t.word 0x00001812\n\t.word 0x00451023\n\t.word 0xAFA2002C\n\t.word 0x86E60004\n\t.word 0x00000000\n\t.word 0x00C7001A\n\t.word 0x00003012\n\t.word 0x24040400\n\t.word 0x3C028010\n\t.word 0x8442A500\n\t.word 0x27A50018\n\t.word 0xAFA20034\n\t.word 0x00C33023\n\t.word 0x0C068721\n\t.word 0xAFA60030\n\t.word 0x87A2004C\n\t.word 0x00111B00\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x87A4004E\n\t.word 0x00101300\n\t.word 0x0044001A\n\t.word 0x00001012\n\t.word 0x3C060100\n\t.word 0x00000000\n\t.word 0x00C3001A\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00C2001A\n\t.word 0x00003012\n\t.word 0x27A50038\n\t.word 0xAFA0003C\n\t.word 0x27A40018\n\t.word 0xAFA30038\n\t.word 0x0C010159\n\t.word 0xAFA60040\n\t.word 0x3C10801F\n\t.word 0x2610F418\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x02002021\n\t.word 0x38420001\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C0126DE\n\t.word 0x00A22821\n\t.word 0x3C138010\n\t.word 0x8E64A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A40050\n\t.word 0x0C010219\n\t.word 0x27A50054\n\t.word 0x97A2004C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x97A2004E\n\t.word 0x00042043\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x0C010231\n\t.word 0x00052843\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x3C02800F\n\t.word 0x2452F738\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x1040002A\n\t.word 0x3C03801F\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020018\n\t.word 0x240200D8\n\t.word 0x26510040\n\t.word 0x02202021\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xA602001A\n\t.word 0x9646002E\n\t.word 0x8E420054\n\t.word 0x3C03801F\n\t.word 0xAE02001C\n\t.word 0x3C02800F\n\t.word 0x8C45085C\n\t.word 0x8C63F4A8\n\t.word 0x2402FFFF\n\t.word 0xAE020020\n\t.word 0xA6060024\n\t.word 0xAE000028\n\t.word 0xAE050004\n\t.word 0x0C02F108\n\t.word 0xAE030010\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x27A50018\n\t.word 0x26440030\n\t.word 0x3C11801F\n\t.word 0x02002821\n\t.word 0x24070010\n\t.word 0x8E66A5E8\n\t.word 0x8E22F4A4\n\t.word 0x24C60044\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x2404002C\n\t.word 0x0C02CDAE\n\t.word 0xAE22F4A4\n\t.word 0x3C03801F\n\t.L801A1FE8:\n\t.word 0x8C65F4A4\n\t.word 0x00000000\n\t.word 0x24A20018\n\t.word 0xAC62F4A4\n\t.word 0x24020005\n\t.word 0xA0A20003\n\t.word 0x24020028\n\t.word 0xA0A00004\n\t.word 0xA0A00005\n\t.word 0xA0A00006\n\t.word 0xA0A20007\n\t.word 0x8E64A5E8\n\t.word 0xA4A00008\n\t.word 0xA4A0000A\n\t.word 0xA4B4000C\n\t.word 0xA4A0000E\n\t.word 0xA4A00010\n\t.word 0xA4B40012\n\t.word 0xA4B40014\n\t.word 0xA4B40016\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FA40050\n\t.word 0x8FA50054\n\t.word 0x0C010231\n\t.word 0x3C10801F\n\t.word 0x2610F458\n\t.word 0x02002021\n\t.word 0x0C012685\n\t.word 0x27A50048\n\t.word 0x8E64A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x3C10801F\n\t.word 0x2610F468\n\t.word 0x02002021\n\t.word 0x3C06801F\n\t.word 0x97A20048\n\t.word 0x97A3004A\n\t.word 0x24C5F474\n\t.word 0xA4C2F474\n\t.word 0x0C0126A5\n\t.word 0xA4A30002\n\t.word 0x8E64A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FBF0078\n\t.word 0x8FB70074\n\t.word 0x8FB60070\n\t.word 0x8FB5006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E0 */

__asm__(".globl func_801A20D8\nfunc_801A20D8:\n\t.word 0x24080136\n\t.word 0x3C02801F\n\t.word 0x8C42F4AC\n\t.word 0x00004821\n\t.word 0x24472A24\n\t.word 0x24462A30\n\t.L801A20F0:\n\t.word 0x84C2FFFA\n\t.word 0x00000000\n\t.word 0x10400060\n\t.word 0x24E2003C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x24E20018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24E20020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24E20028\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x94C2FFFA\n\t.word 0x94C30042\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C2FFFA\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420401\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806889F\n\t.word 0xA4C0FFFA\n\t.L801A21E8:\n\t.word 0x94C2FFFC\n\t.word 0x94E30000\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00621821\n\t.word 0xA4E30000\n\t.word 0x94C3FFFE\n\t.word 0x94C2FFF6\n\t.word 0x94C40000\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x00431021\n\t.word 0x00042400\n\t.word 0x00042503\n\t.word 0xA4C2FFF6\n\t.word 0x94C2FFF8\n\t.word 0x84C3FFF6\n\t.word 0x00441021\n\t.word 0x04600005\n\t.word 0xA4C2FFF8\n\t.word 0x94C2FFFE\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA4C2FFFE\n\t.L801A2248:\n\t.word 0x25290001\n\t.word 0x94C2FFFC\n\t.word 0x94C30004\n\t.word 0x94C40006\n\t.word 0x94C50008\n\t.word 0x00431021\n\t.word 0xA4C2FFFC\n\t.word 0x94C2FFFE\n\t.word 0x94C30000\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.L801A227C:\n\t.word 0x24C60050\n\t.word 0x2508FFFF\n\t.word 0x1500FF9A\n\t.word 0x24E70050\n\t.word 0x03E00008\n\t.word 0x01201021"); /* 0x1BC */

__asm__(".globl func_801A2294\nfunc_801A2294:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB3001C\n\t.word 0x24130136\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0x3C02801F\n\t.word 0xAFB00010\n\t.word 0x8C50F4AC\n\t.word 0x24040064\n\t.word 0xAFBF0028\n\t.word 0x0C02CDA6\n\t.word 0xAFB20018\n\t.word 0x00403821\n\t.word 0x3C02800F\n\t.word 0xA4E0000E\n\t.word 0xA4E0000C\n\t.word 0xA4E0000A\n\t.word 0xA4E00006\n\t.word 0xA4E00004\n\t.word 0xA4E00002\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xACE30020\n\t.word 0xACE40024\n\t.word 0xACE50028\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xACE3002C\n\t.word 0xACE40030\n\t.word 0xACE50034\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xACE30038\n\t.word 0xACE4003C\n\t.word 0x24E90020\n\t.word 0x24E80040\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C0AFF00\n\t.word 0x26250024\n\t.word 0x26122A24\n\t.word 0x26102A52\n\t.L801A2358:\n\t.word 0x8602FFD8\n\t.word 0x9603FFD8\n\t.word 0x104000BC\n\t.word 0x00000000\n\t.word 0xA4E30010\n\t.word 0xA4E30008\n\t.word 0xA4E30000\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0xACE20014\n\t.word 0x8602FFD4\n\t.word 0x00000000\n\t.word 0xACE20018\n\t.word 0x8602FFD6\n\t.word 0x00000000\n\t.word 0xACE2001C\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0006\n\t.word 0xA50E000C\n\t.word 0x24E20002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24E20042\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x24E20004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24E20044\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x24E20014\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24E20054\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26440018\n\t.word 0x26430020\n\t.word 0x26420028\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E020002\n\t.word 0x00000000\n\t.word 0xACA2FFE0\n\t.word 0x8E020006\n\t.word 0x26240008\n\t.word 0xACA2FFEC\n\t.word 0x8E03000A\n\t.word 0x24020009\n\t.word 0xA0A2FFDF\n\t.word 0x26220020\n\t.word 0xACA3FFF8\n\t.word 0x26230014\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9602FFE0\n\t.word 0x00000000\n\t.word 0xA4A2FFEA\n\t.word 0x9602FFE8\n\t.word 0x00000000\n\t.word 0xA4A2FFF6\n\t.word 0x9602FFF0\n\t.word 0x00000000\n\t.word 0xA4A2FFE8\n\t.word 0x9602FFF8\n\t.word 0x00000000\n\t.word 0xA4A2FFF4\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0xA4A20000\n\t.word 0x24E20060\n\t.word 0xE8470000\n\t.word 0x8CE20060\n\t.word 0x00000000\n\t.word 0x18400014\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x24A50028\n\t.word 0x8E230000\n\t.word 0x8C420000\n\t.word 0x006A1824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8CE30060\n\t.word 0x02262024\n\t.word 0x02A31807\n\t.word 0x00031880\n\t.word 0x00741821\n\t.word 0x8C620000\n\t.word 0x26310028\n\t.word 0x004A1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2654:\n\t.word 0x26100050\n\t.word 0x2673FFFF\n\t.word 0x1660FF3E\n\t.word 0x26520050\n\t.word 0x0C02CDAE\n\t.word 0x24040064\n\t.word 0x02201021\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x404 */

__asm__(".globl func_801A2698\nfunc_801A2698:\n\t.word 0x27BDFFB0\n\t.word 0xAFB1002C\n\t.word 0x00808821\n\t.word 0xAFB60040\n\t.word 0x00C0B021\n\t.word 0xAFB70044\n\t.word 0x00E0B821\n\t.word 0x24030136\n\t.word 0xAFB20030\n\t.word 0x26320020\n\t.word 0xAFB30034\n\t.word 0x3C135555\n\t.word 0xAFB5003C\n\t.word 0x97B50070\n\t.word 0x3C02801F\n\t.word 0xAFBE0048\n\t.word 0x97BE0074\n\t.word 0x97A80078\n\t.word 0x8C42F4AC\n\t.word 0x36735556\n\t.word 0xAFBF004C\n\t.word 0xAFB40038\n\t.word 0xAFB00028\n\t.word 0x24542A24\n\t.word 0xA7A80020\n\t.word 0x97A8007C\n\t.word 0x24502A72\n\t.word 0xA7A80022\n\t.L801A2708:\n\t.word 0x8602FFB8\n\t.word 0x00000000\n\t.word 0x144000A6\n\t.word 0x2463FFFF\n\t.word 0x02402021\n\t.word 0x26260040\n\t.word 0x8E220004\n\t.word 0x00052880\n\t.word 0x0C010135\n\t.word 0x00452821\n\t.word 0x02402021\n\t.word 0x26260048\n\t.word 0x8E220004\n\t.word 0x00162880\n\t.word 0x0C010135\n\t.word 0x00452821\n\t.word 0x02402021\n\t.word 0x26260050\n\t.word 0x8E220004\n\t.word 0x00172880\n\t.word 0x0C010135\n\t.word 0x00452821\n\t.word 0x86250040\n\t.word 0x86220048\n\t.word 0x86230050\n\t.word 0x00A22821\n\t.word 0x00A32821\n\t.word 0x00B30018\n\t.word 0x00052FC3\n\t.word 0x00004010\n\t.word 0x01052823\n\t.word 0xA7A50010\n\t.word 0x86220042\n\t.word 0x8623004A\n\t.word 0x86240052\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00530018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA7A20012\n\t.word 0x86220044\n\t.word 0x8623004C\n\t.word 0x86240054\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00530018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA7A20014\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0x00A22821\n\t.word 0xA6850000\n\t.word 0x97A20012\n\t.word 0x9623000A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602FFB4\n\t.word 0x97A20014\n\t.word 0x9623000C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602FFB6\n\t.word 0x97A20010\n\t.word 0x96230010\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00621821\n\t.word 0xA603FFBA\n\t.word 0x96220012\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602FFBC\n\t.word 0x97A20014\n\t.word 0x96230014\n\t.word 0xA615FFC0\n\t.word 0xA600FFC6\n\t.word 0xA600FFC2\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00621821\n\t.word 0xA603FFBE\n\t.word 0x9622001A\n\t.word 0x00000000\n\t.word 0xA602FFC4\n\t.word 0xA615FFC8\n\t.word 0x96220040\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602FFCA\n\t.word 0x96220042\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602FFCC\n\t.word 0x96220044\n\t.word 0x97A30014\n\t.word 0xA61EFFD0\n\t.word 0x00431023\n\t.word 0xA602FFCE\n\t.word 0x96220048\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602FFD2\n\t.word 0x9622004A\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602FFD4\n\t.word 0x9622004C\n\t.word 0x97A30014\n\t.word 0x97A80020\n\t.word 0x00431023\n\t.word 0xA608FFD8\n\t.word 0xA602FFD6\n\t.word 0x96220050\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602FFDA\n\t.word 0x96220052\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602FFDC\n\t.word 0x96230054\n\t.word 0x97A40014\n\t.word 0x97A80022\n\t.word 0x24020034\n\t.word 0xA608FFE0\n\t.word 0x8FA80060\n\t.word 0x00641823\n\t.word 0xAE08FFE2\n\t.word 0xA202FFE5\n\t.word 0xA603FFDE\n\t.word 0x8FA80064\n\t.word 0x00000000\n\t.word 0xAE08FFE6\n\t.word 0x8FA80068\n\t.word 0x0C011F3D\n\t.word 0xAE08FFEA\n\t.word 0x2442C000\n\t.word 0x000211C3\n\t.word 0x0C011F3D\n\t.word 0xA7A20018\n\t.word 0x2442C000\n\t.word 0x000211C3\n\t.word 0x0C011F3D\n\t.word 0xA7A2001A\n\t.word 0x27A40018\n\t.word 0x2685003C\n\t.word 0x2442C000\n\t.word 0x000211C3\n\t.word 0x0C0103F9\n\t.word 0xA7A2001C\n\t.word 0x24021000\n\t.word 0x0C011F3D\n\t.word 0xA602FFB8\n\t.word 0x3042007F\n\t.word 0x2403FF9C\n\t.word 0x00621823\n\t.word 0x08068A6E\n\t.word 0xA6030000\n\t.L801A29AC:\n\t.word 0x26100050\n\t.word 0x1460FF55\n\t.word 0x26940050\n\t.L801A29B8:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x354 */

typedef struct {
    s32 count;
    s32 f4;
    u16 f8;
    u16 fA;
    u16 fC;
    u16 fE;
    u16 f10;
    u16 f12;
    u16 f14;
    u16 f16;
} Data29EC;
typedef struct {
    s32 count;
    s32 f4;
    u16 f8;
    u16 fA;
    u16 fC;
    u16 fE;
    u16 f10;
    u16 f12;
    u16 f14;
    u16 f16;
    s32 f18;
    s32 f1C;
} Data2ACC;


extern void func_801A2698(u8 **, u16, u16, u16, s32, s32, s32, u16, u16, u16, u16, u16);

void func_801A29EC(u8 **arg0) {
    s32 *pw = (s32 *)*arg0;
    s32 **dstp;
    s32 i;
    s32 count;
    u8 *dst;

    i = 0;
    count = *pw;
    dstp = (s32 **)(pw + 1);
    *arg0 = (u8 *)dstp;
    dst = (u8 *)dstp;
    if (count > 0) {
        Data29EC *q = (Data29EC *)pw;
        do {
            i++;
            func_801A2698(arg0, q->f8, q->fA, q->fC, *(s32 *)dst, *(s32 *)dst, *(s32 *)dst,
                q->f12, q->f16, q->f10, q->f14, q->fE);
            q = (Data29EC *)((u8 *)q + 0x14);
            dst += 0x14;
        } while (i < count);
    }
    *arg0 = dst;
}

void func_801A2ACC(u8 **arg0) {
    s32 *pw = (s32 *)*arg0;
    s32 **dstp;
    s32 i;
    s32 count;
    u8 *dst;

    i = 0;
    count = *pw;
    dstp = (s32 **)(pw + 1);
    *arg0 = (u8 *)dstp;
    dst = (u8 *)dstp;
    if (count > 0) {
        Data2ACC *q = (Data2ACC *)pw;
        do {
            i++;
            func_801A2698(arg0, q->f8, q->fA, q->fC, *(s32 *)dst, q->f18, q->f1C,
                q->f12, q->f16, q->f10, q->f14, q->fE);
            q = (Data2ACC *)((u8 *)q + 0x1C);
            dst += 0x1C;
        } while (i < count);
    }
    *arg0 = dst;
}

typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8;
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_801A29EC(u8 **);

void func_801A2BAC(void *arg0, void *arg1, void *arg2, SVECTOR *arg3, u8 *arg4) {
    u8 *p = func_800B3698(0x58);

    RotMatrix(arg3, (MATRIX *)(p + 0x20));
    *(Unaligned8 *)(p + 0x8) = *(Unaligned8 *)arg0;
    *(Unaligned8 *)(p + 0x10) = *(Unaligned8 *)arg1;
    *(Unaligned8 *)(p + 0x18) = *(Unaligned8 *)arg2;
    *(u8 **)(p + 0x4) = arg4 + 8;
    *(u8 **)p = arg4 + *(s32 *)arg4 + 8;
    func_801A29EC((u8 **)p);
    *(u8 **)p = *(u8 **)p + 0xC;
    func_801A2ACC(p);
    func_800B36B8(0x58);
}

__asm__(".globl func_801A2CB4\nfunc_801A2CB4:\n\t.word 0x27BDFFB8\n\t.word 0xAFB1003C\n\t.word 0x00808821\n\t.word 0xAFB20040\n\t.word 0x26320028\n\t.word 0x02402021\n\t.word 0x27A50018\n\t.word 0xAFBF0044\n\t.word 0x0C0103F9\n\t.word 0xAFB00038\n\t.word 0x3C04800F\n\t.word 0x86220010\n\t.word 0x248402C8\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x27A50018\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA20034\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8E07F4A4\n\t.word 0x8E230038\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0x24A50044\n\t.word 0x0C032F1A\n\t.word 0xAC830000\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02F4A4\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x1040002C\n\t.word 0x00001021\n\t.word 0x96240018\n\t.word 0x96230010\n\t.word 0x9625001A\n\t.word 0x96260022\n\t.word 0x00042400\n\t.word 0x00042503\n\t.word 0x00641821\n\t.word 0x00052C00\n\t.word 0x00052D03\n\t.word 0xA6230010\n\t.word 0x96230012\n\t.word 0x9624001C\n\t.word 0x00651821\n\t.word 0x00042400\n\t.word 0x00042503\n\t.word 0xA6230012\n\t.word 0x96230014\n\t.word 0x96250020\n\t.word 0x00641821\n\t.word 0xA6230014\n\t.word 0x96230018\n\t.word 0x9624001A\n\t.word 0x00651821\n\t.word 0xA6230018\n\t.word 0x9623001C\n\t.word 0x96250024\n\t.word 0x00862021\n\t.word 0xA624001A\n\t.word 0x96240028\n\t.word 0x96260030\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x9623002A\n\t.word 0x96250032\n\t.word 0x00862021\n\t.word 0xA6240028\n\t.word 0x9624002C\n\t.word 0x96260034\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA623002A\n\t.word 0x08068B90\n\t.word 0xA624002C\n\t.L801A2E20:\n\t.word 0x26240010\n\t.word 0x26250018\n\t.word 0x26260020\n\t.word 0x8E220038\n\t.word 0x02403821\n\t.word 0x0C068AEB\n\t.word 0xAFA20010\n\t.word 0x24020002\n\t.L801A2E40:\n\t.word 0x8FBF0044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A8 */

typedef struct {
    s16 minX, minY, minZ, maxX, maxY, maxZ;
} func_801A2E5C_Bounds;

void func_801A2E5C(u8 *arg0, func_801A2E5C_Bounds *arg1) {
    register s32 count asm("$3");
    register u8 *zp asm("$8");
    u8 *xp;
    u16 first;
    u16 v0;
    u16 v2;
    u16 v3;
    s16 a2;

    arg0 += 4;
    // The match needs a write to the pinned counter before the first load.
    count = 4;
    xp = arg0 + count;
    first = *(u16 *)xp;
    count = *(s32 *)arg0;
    arg1->maxX = first;
    arg1->minX = first;
    v2 = *(u16 *)(xp + 2);
    zp = xp + 4;
    arg1->maxY = v2;
    arg1->minY = v2;
    v3 = *(u16 *)zp;
    count--;
    arg1->maxZ = v3;
    arg1->minZ = v3;
    do {
        xp += 8;
        zp += 8;
        a2 = *(s16 *)xp;
        v0 = *(u16 *)xp;
        if (arg1->minX > a2) {
            arg1->minX = v0;
        } else if (arg1->maxX < a2) {
            arg1->maxX = v0;
        }
        a2 = *(s16 *)(zp - 2);
        v0 = *(u16 *)(zp - 2);
        if (arg1->minY > a2) {
            arg1->minY = v0;
        } else if (arg1->maxY < a2) {
            arg1->maxY = v0;
        }
        a2 = *(s16 *)zp;
        v0 = *(u16 *)zp;
        if (arg1->minZ > a2) {
            arg1->minZ = v0;
        } else if (arg1->maxZ < a2) {
            arg1->maxZ = v0;
        }
        count--;
    } while (count != 0);
}

__asm__(".globl func_801A2F54\nfunc_801A2F54:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0x02402021\n\t.word 0xAFBF001C\n\t.word 0x0C068B97\n\t.word 0x02002821\n\t.word 0x86020000\n\t.word 0x86030006\n\t.word 0x86040008\n\t.word 0x00431021\n\t.word 0x86030002\n\t.word 0x00021043\n\t.word 0xA602000C\n\t.word 0x86020004\n\t.word 0x00641821\n\t.word 0x8604000A\n\t.word 0x00031843\n\t.word 0xA603000E\n\t.word 0x00441021\n\t.word 0x00021043\n\t.word 0xA6020010\n\t.word 0x86230000\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x96030000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08068C00\n\t.word 0xA6230000\n\t.L801A2FE0:\n\t.word 0x86220006\n\t.word 0x86030006\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x96030006\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA6230006\n\t.L801A3000:\n\t.word 0x86230002\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x96030002\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08068C11\n\t.word 0xA6230002\n\t.L801A3024:\n\t.word 0x86220008\n\t.word 0x86030008\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x96030008\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA6230008\n\t.L801A3044:\n\t.word 0x86230004\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x96030004\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08068C22\n\t.word 0xA6230004\n\t.L801A3068:\n\t.word 0x8622000A\n\t.word 0x8603000A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x9603000A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA623000A\n\t.L801A3088:\n\t.word 0x26520004\n\t.word 0x8E450000\n\t.word 0x26440004\n\t.word 0x24860004\n\t.L801A3098:\n\t.word 0x94820000\n\t.word 0x9603000C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820000\n\t.word 0x94C2FFFE\n\t.word 0x9603000E\n\t.word 0x24A5FFFF\n\t.word 0x00431023\n\t.word 0xA4C2FFFE\n\t.word 0x94C20000\n\t.word 0x96030010\n\t.word 0x24840008\n\t.word 0x00431023\n\t.word 0xA4C20000\n\t.word 0x14A0FFF0\n\t.word 0x24C60008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A4 */

__asm__(".globl func_801A30F8\nfunc_801A30F8:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0xAFB1003C\n\t.word 0x00A08821\n\t.word 0xAFB30044\n\t.word 0x00C09821\n\t.word 0xAFB40048\n\t.word 0x00E0A021\n\t.word 0x3C04801B\n\t.word 0x24845FA8\n\t.word 0x3C05801A\n\t.word 0x24A52CB4\n\t.word 0xAFBF004C\n\t.word 0x0C02CAA1\n\t.word 0xAFB00038\n\t.word 0x00408021\n\t.word 0x12000050\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0682AD\n\t.word 0x2406000C\n\t.word 0x8E230004\n\t.word 0x26220008\n\t.word 0x26660008\n\t.L801A315C:\n\t.word 0xC8C00000\n\t.word 0xC8C10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24C60008\n\t.word 0x2463FFFF\n\t.word 0x1460FFF2\n\t.word 0x24420008\n\t.word 0x27A40010\n\t.word 0x02202821\n\t.word 0x0C068BD5\n\t.word 0x02803021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3042000F\n\t.word 0x24420008\n\t.word 0xA602000C\n\t.word 0x96420000\n\t.word 0x97A3001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020010\n\t.word 0x96420002\n\t.word 0x97A3001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020012\n\t.word 0x96420004\n\t.word 0x97A30020\n\t.word 0xAE110038\n\t.word 0x00431021\n\t.word 0xA6020014\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021543\n\t.word 0xA6020020\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021543\n\t.word 0x0C011F3D\n\t.word 0xA6020024\n\t.word 0x3042001F\n\t.word 0x2442001E\n\t.word 0x0C011F3D\n\t.word 0xA6020022\n\t.word 0x304203FF\n\t.word 0x2403FC18\n\t.word 0x00621823\n\t.word 0xA603001A\n\t.word 0xA600002C\n\t.word 0xA600002A\n\t.word 0x0C011F3D\n\t.word 0xA6000028\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA6020030\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA6020032\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0xA6020034\n\t.L801A3280:\n\t.word 0x8FBF004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    s16 unkE;
    s32 unk10;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u16 unk26;
    u16 unk28;
} Unk801A33B8Entity;

typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
} Unk801A33B8Prim;

void *func_800B3698(s32);
void func_800B36B8(s32);
void func_800C96E4(void *, s32, s32);
s32 func_800C9E10(void *, void *, s32, s32);
extern void *D_800FA5E8;
extern s32 D_801EF4A4;

s32 func_801A32A4(Unk801A33B8Entity *arg0) {
    Unk801A33B8Prim *prim;
    s32 head;
    u16 frame;
    s16 next;
    s32 scale;

    scale = arg0->unk1A << 16;
    func_800C96E4((void *)((u8 *)arg0 + 0x14), scale >> 16, -(scale >> 18));
    prim = func_800B3698(0xB4);
    prim->unk0 = *(s32 *)((u8 *)arg0 + 0x10);
    frame = arg0->unkC;
    prim->unk4 = frame;
    prim->unk24 = 0;
    head = D_801EF4A4;
    D_801EF4A4 = func_800C9E10(prim, (void *)((u8 *)D_800FA5E8 + 0x44), 2, head);
    func_800B36B8(0xB4);
    next = arg0->unkC + 1;
    arg0->unk14 = arg0->unk14 + arg0->unk1C;
    arg0->unk16 = arg0->unk16 + arg0->unk1E;
    arg0->unk18 = arg0->unk18 + arg0->unk20;
    arg0->unk1C = arg0->unk1C + arg0->unk24;
    arg0->unk1E = arg0->unk1E + arg0->unk26;
    arg0->unk20 = arg0->unk20 + arg0->unk28;
    arg0->unkC = next;
    return ((next < arg0->unkE) ^ 1) * 2;
}


s32 func_801A33B8(Unk801A33B8Entity *arg0) {
    Unk801A33B8Prim *prim;
    s32 head;
    s16 next;

    func_800C96E4((u8 *)arg0 + 0x14, (s16)arg0->unk1A, -((s16)arg0->unk1A >> 2));
    prim = func_800B3698(0xB4);
    prim->unk0 = arg0->unk10;
    prim->unk4 = (u16)arg0->unkC;
    head = D_801EF4A4;
    prim->unk24 = 0;
    D_801EF4A4 = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, head);
    func_800B36B8(0xB4);
    next = arg0->unkC + 1;
    arg0->unkC = next;
    return ((next < arg0->unkE) ^ 1) * 2;
}

__asm__(".globl func_801A346C\nfunc_801A346C:\n\t.word 0x00804021\n\t.word 0x14C70006\n\t.word 0x00A04821\n\t.word 0x240200FF\n\t.word 0xA102002A\n\t.word 0xA1020029\n\t.word 0x08068D3D\n\t.word 0xA1020028\n\t.L801A348C:\n\t.word 0x24E20001\n\t.word 0x14C20011\n\t.word 0x24E20002\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.word 0x00021043\n\t.word 0xA1020028\n\t.word 0x91220001\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.word 0x00021043\n\t.word 0xA1020029\n\t.word 0x91220002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.word 0x00021043\n\t.word 0x08068D3D\n\t.word 0xA102002A\n\t.L801A34D8:\n\t.word 0x14C20006\n\t.word 0x00000000\n\t.word 0x89220003\n\t.word 0x99220000\n\t.word 0x00000000\n\t.word 0xA902002B\n\t.word 0xB9020028\n\t.L801A34F4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A34FC\nfunc_801A34FC:\n\t.word 0x27BDFF50\n\t.word 0xAFB400A0\n\t.word 0x0080A021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0xAFBF00A8\n\t.word 0xAFB500A4\n\t.word 0xAFB3009C\n\t.word 0xAFB20098\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0x8E840010\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x2684001C\n\t.word 0x3C05801A\n\t.word 0x8E820010\n\t.word 0x24A518F0\n\t.word 0x94420024\n\t.word 0x27A60010\n\t.word 0xA7A20012\n\t.word 0x3C02801F\n\t.word 0x8C42F4AC\n\t.word 0x8E830018\n\t.word 0x24422254\n\t.word 0xAFA20018\n\t.word 0x3C02801F\n\t.word 0x2442F3F8\n\t.word 0xAFA2002C\n\t.word 0xAFA30024\n\t.word 0xAFA30020\n\t.word 0x0C068448\n\t.word 0xAFA3001C\n\t.word 0x26900014\n\t.word 0x02002821\n\t.word 0x8E840010\n\t.word 0x8686000C\n\t.word 0x0C068D1B\n\t.word 0x24070002\n\t.word 0x02002821\n\t.word 0x8E840010\n\t.word 0x8686000C\n\t.word 0x0C068D1B\n\t.word 0x2407001E\n\t.word 0x02002821\n\t.word 0x8E840010\n\t.word 0x8686000C\n\t.word 0x0C068D1B\n\t.word 0x24070027\n\t.word 0x8684000C\n\t.word 0x00000000\n\t.word 0x28820004\n\t.word 0x10400008\n\t.word 0x3C05801F\n\t.word 0x8CA2F478\n\t.word 0x00041A40\n\t.word 0x0043102A\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x08068D8F\n\t.word 0xACA3F478\n\t.L801A35F0:\n\t.word 0x2882003D\n\t.word 0x1440000B\n\t.word 0x3C03801F\n\t.word 0x24030040\n\t.word 0x00641823\n\t.word 0x3C04801F\n\t.word 0x8C82F478\n\t.word 0x00031A40\n\t.word 0x0043102A\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x08068D8F\n\t.word 0xAC83F478\n\t.L801A3624:\n\t.word 0x8C62F478\n\t.word 0x00000000\n\t.word 0x28420800\n\t.word 0x10400002\n\t.word 0x24020800\n\t.word 0xAC62F478\n\t.L801A363C:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8E840010\n\t.word 0x27B00050\n\t.word 0x0C031B7B\n\t.word 0x02002821\n\t.word 0x3C04801B\n\t.word 0x24845CE8\n\t.word 0x24050101\n\t.word 0x0C0311E1\n\t.word 0x02003021\n\t.L801A3670:\n\t.word 0x8683000C\n\t.word 0x24020003\n\t.word 0x14620006\n\t.word 0x2402001E\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x08068DB1\n\t.word 0x24070080\n\t.L801A3694:\n\t.word 0x14620006\n\t.word 0x24020027\n\t.word 0x24040001\n\t.word 0x00802821\n\t.word 0x24060006\n\t.word 0x08068DB1\n\t.word 0x24070080\n\t.L801A36B0:\n\t.word 0x14620006\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x24070050\n\t.L801A36C4:\n\t.word 0x0C031B4F\n\t.word 0x00000000\n\t.L801A36CC:\n\t.word 0x8683000C\n\t.word 0x2402001C\n\t.word 0x14620080\n\t.word 0x24027FFF\n\t.word 0xA7A2005C\n\t.word 0xA7A2005A\n\t.word 0xA7A20058\n\t.word 0x24028001\n\t.word 0x27B00068\n\t.word 0xA7A20062\n\t.word 0xA7A20060\n\t.word 0xA7A2005E\n\t.word 0xA7A00076\n\t.word 0xA7A00074\n\t.word 0xA7A00072\n\t.word 0xA7A0006E\n\t.word 0xA7A0006C\n\t.word 0xA7A0006A\n\t.word 0x96820018\n\t.word 0x02002021\n\t.word 0xAFA00084\n\t.word 0xAFA00080\n\t.word 0xAFA0007C\n\t.word 0xA7A20078\n\t.word 0xA7A20070\n\t.word 0x0C0101A9\n\t.word 0xA7A20068\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A51BE8\n\t.word 0x3C06801B\n\t.word 0x24C61EF8\n\t.word 0x27B00058\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A51F70\n\t.word 0x3C06801B\n\t.word 0x24C622C0\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A52340\n\t.word 0x3C06801B\n\t.word 0x24C62510\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A52560\n\t.word 0x3C06801B\n\t.word 0x24C627B8\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A52818\n\t.word 0x3C06801B\n\t.word 0x24C62B68\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A52BE8\n\t.word 0x3C06801B\n\t.word 0x24C62E50\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A52EB0\n\t.word 0x3C06801B\n\t.word 0x24C63108\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A53168\n\t.word 0x3C06801B\n\t.word 0x24C633C0\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A53420\n\t.word 0x3C06801B\n\t.word 0x24C63658\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A536B8\n\t.word 0x3C06801B\n\t.word 0x24C63B18\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A53BB8\n\t.word 0x3C06801B\n\t.word 0x24C63FD0\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A54068\n\t.word 0x3C06801B\n\t.word 0x24C64300\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A54368\n\t.word 0x3C06801B\n\t.word 0x24C645B8\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x3C05801B\n\t.word 0x24A54618\n\t.word 0x3C06801B\n\t.word 0x24C64978\n\t.word 0x0C068C3E\n\t.word 0x02003821\n\t.word 0x27A40010\n\t.word 0x0C06873E\n\t.word 0x02002821\n\t.L801A38D8:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2443FFDE\n\t.word 0x2C620008\n\t.word 0x10400059\n\t.word 0x30620001\n\t.word 0x14400057\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24130008\n\t.word 0x00408821\n\t.word 0x3C02801B\n\t.word 0x24554C68\n\t.word 0x3C126666\n\t.word 0x36526667\n\t.L801A3914:\n\t.word 0x3C04801B\n\t.word 0x24845F98\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A532A4\n\t.word 0x00408021\n\t.word 0x12000045\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0682AD\n\t.word 0x24060008\n\t.word 0x02202021\n\t.word 0x0C00FB8D\n\t.word 0xAE150010\n\t.word 0x02202021\n\t.word 0x0C00FB59\n\t.word 0xA6020014\n\t.word 0xA6020018\n\t.word 0x96020014\n\t.word 0x97A30012\n\t.word 0x00021400\n\t.word 0xA6030016\n\t.word 0x96030018\n\t.word 0x00021603\n\t.word 0xA602001C\n\t.word 0x00031C00\n\t.word 0x00031E03\n\t.word 0x0C011F3D\n\t.word 0xA6030020\n\t.word 0x8605001C\n\t.word 0x00000000\n\t.word 0x00052823\n\t.word 0x00B20018\n\t.word 0x3042007F\n\t.word 0x2403FF00\n\t.word 0x00621823\n\t.word 0xA603001E\n\t.word 0x8603001E\n\t.word 0x00003810\n\t.word 0x00031823\n\t.word 0x00000000\n\t.word 0x00720018\n\t.word 0x86040020\n\t.word 0x00004810\n\t.word 0x00042023\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x00052FC3\n\t.word 0x00071083\n\t.word 0x00451023\n\t.word 0x00031FC3\n\t.word 0xA6020024\n\t.word 0x00091083\n\t.word 0x00431023\n\t.word 0x96030014\n\t.word 0x000427C3\n\t.word 0xA6020026\n\t.word 0x00031C00\n\t.word 0x00003010\n\t.word 0x00061083\n\t.word 0x00441023\n\t.word 0xA6020028\n\t.word 0x97A20010\n\t.word 0x00031C83\n\t.word 0x00431021\n\t.word 0xA6020014\n\t.word 0x97A40014\n\t.word 0x96030018\n\t.word 0x24021000\n\t.word 0xA602001A\n\t.word 0x2402000C\n\t.word 0xA602000E\n\t.word 0x00031C00\n\t.word 0x00031C83\n\t.word 0x00832021\n\t.word 0xA6040018\n\t.L801A3A44:\n\t.word 0x2673FFFF\n\t.word 0x1660FFB2\n\t.word 0x26310200\n\t.L801A3A50:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2443FFD3\n\t.word 0x2C62000C\n\t.word 0x1040002E\n\t.word 0x30620001\n\t.word 0x1440002C\n\t.word 0x00000000\n\t.word 0x24110001\n\t.word 0x8E840010\n\t.word 0x0C031B7B\n\t.word 0x27A50088\n\t.word 0x3C02801B\n\t.word 0x245249F8\n\t.word 0x3C04801B\n\t.L801A3A8C:\n\t.word 0x24845F98\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A533B8\n\t.word 0x00408021\n\t.word 0x1200001B\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0682AD\n\t.word 0x24060008\n\t.word 0x0C011F3D\n\t.word 0xAE120010\n\t.word 0x97A30088\n\t.word 0x304207FF\n\t.word 0x00621821\n\t.word 0x2463FC00\n\t.word 0x0C011F3D\n\t.word 0xA6030014\n\t.word 0x97A3008A\n\t.word 0x304207FF\n\t.word 0x00621821\n\t.word 0x2463FC00\n\t.word 0x0C011F3D\n\t.word 0xA6030016\n\t.word 0x97A4008C\n\t.word 0x24031000\n\t.word 0xA603001A\n\t.word 0x2403000F\n\t.word 0x304207FF\n\t.word 0xA603000E\n\t.word 0x00822021\n\t.word 0x2484FC00\n\t.word 0xA6040018\n\t.L801A3B10:\n\t.word 0x2631FFFF\n\t.word 0x1620FFDD\n\t.word 0x3C04801B\n\t.L801A3B1C:\n\t.word 0x8682000C\n\t.word 0x9683000C\n\t.word 0x28420040\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA682000C\n\t.word 0x08068EDB\n\t.word 0x00001021\n\t.L801A3B3C:\n\t.word 0x3C03801F\n\t.word 0x8684000E\n\t.word 0x8C63F47C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A3B6C:\n\t.word 0x8FBF00A8\n\t.word 0x8FB500A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x698 */

s32 func_801A3B94(u8 *arg0) {

    extern void func_800B2FF8(void *, u8 *);
    extern s32 D_801EF4AC;
    if (*(s16 *)(arg0 + 0xC) == 0) {
        func_800B2FF8((void *)(D_801EF4AC + 0x8C1C), arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801A3BF4\nfunc_801A3BF4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x3C050002\n\t.word 0x34A50C1C\n\t.word 0x3C04801F\n\t.word 0x3C02801F\n\t.word 0x8C43F4AC\n\t.word 0x34028C1C\n\t.word 0xAE400018\n\t.word 0x00621021\n\t.word 0xAC82F4A4\n\t.word 0x3C02801F\n\t.word 0x00651821\n\t.word 0x08068F24\n\t.word 0xAC43F4A8\n\t.L801A3C58:\n\t.word 0x3C040002\n\t.word 0x34840C1C\n\t.word 0x3C050003\n\t.word 0x34A58C1C\n\t.word 0x24020001\n\t.word 0xAE420018\n\t.word 0x3C02801F\n\t.word 0x8C42F4AC\n\t.word 0x3C03801F\n\t.word 0x00442021\n\t.word 0xAC64F4A4\n\t.word 0x3C03801F\n\t.word 0x00451021\n\t.word 0xAC62F4A8\n\t.L801A3C90:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801F\n\t.word 0x24A5F4B8\n\t.word 0x3C02801F\n\t.word 0x0C0685B7\n\t.word 0xAC40F478\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x1462005A\n\t.word 0x00000000\n\t.word 0x92420014\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x3C04801B\n\t.word 0x24845FB8\n\t.word 0x24060884\n\t.word 0x3C10801F\n\t.word 0xA2430014\n\t.word 0x8E05F4AC\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801B\n\t.word 0x24845FA8\n\t.word 0x2406003C\n\t.word 0x8E05F4AC\n\t.word 0x2407000E\n\t.word 0x0C02CA80\n\t.word 0x24A5198C\n\t.word 0x3C04801B\n\t.word 0x24845F98\n\t.word 0x2406002C\n\t.word 0x8E05F4AC\n\t.word 0x24070020\n\t.word 0x0C02CA80\n\t.word 0x24A51CD4\n\t.word 0x8E02F4AC\n\t.word 0x24030136\n\t.word 0x24422A24\n\t.L801A3D2C:\n\t.word 0xA4400006\n\t.word 0x2463FFFF\n\t.word 0x1460FFFD\n\t.word 0x24420050\n\t.L801A3D3C:\n\t.word 0x3C02801F\n\t.word 0x8C42F47C\n\t.word 0x00000000\n\t.word 0x8C450004\n\t.word 0x9243000E\n\t.word 0x90A20011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400030\n\t.word 0x3C04801B\n\t.word 0x24845FB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420008\n\t.word 0x3C05801A\n\t.word 0x90430000\n\t.word 0x24A534FC\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x0C02CAA1\n\t.word 0x00438821\n\t.word 0x00408021\n\t.word 0x1200001B\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0682AD\n\t.word 0x2406021E\n\t.word 0x3C04801A\n\t.word 0x2484404C\n\t.word 0x9242000E\n\t.word 0x2605001C\n\t.word 0xAE110010\n\t.word 0xA602000E\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x00000000\n\t.word 0xAA020017\n\t.word 0xBA020014\n\t.word 0x96220026\n\t.word 0x24060868\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x24420E86\n\t.word 0x00021043\n\t.word 0x0C068338\n\t.word 0xAE020018\n\t.word 0x9242000E\n\t.word 0xAE500010\n\t.word 0x24420001\n\t.word 0xA242000E\n\t.L801A3E20:\n\t.word 0x92430014\n\t.word 0x24020001\n\t.word 0x1462000B\n\t.word 0x24140001\n\t.word 0x0C068836\n\t.word 0x3C10801F\n\t.word 0x0040A021\n\t.word 0x24050002\n\t.word 0x3C028010\n\t.word 0x8C44A5E8\n\t.word 0x8E06F4A4\n\t.word 0x0C0688A5\n\t.word 0x24840044\n\t.word 0xAE02F4A4\n\t.L801A3E58:\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24845FB8\n\t.word 0x3C04801B\n\t.word 0x24845FA8\n\t.word 0x0C02CADA\n\t.word 0x00409821\n\t.word 0x3C03801B\n\t.word 0x24755F98\n\t.word 0x02A02021\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x00002821\n\t.word 0x3C03801F\n\t.word 0x8C64F478\n\t.word 0x0C031B6D\n\t.word 0x00408021\n\t.word 0x92430014\n\t.word 0x24020001\n\t.word 0x14620022\n\t.word 0x00000000\n\t.word 0x16600025\n\t.word 0x00000000\n\t.word 0x16200023\n\t.word 0x00000000\n\t.word 0x16000021\n\t.word 0x00000000\n\t.word 0x1680001F\n\t.word 0x3C02801F\n\t.word 0x8C44F47C\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x9243000E\n\t.word 0x90420011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440001B\n\t.word 0x24020002\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53B94\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C0682AD\n\t.word 0x24060008\n\t.word 0x24020002\n\t.word 0x08068FD1\n\t.word 0xA2420014\n\t.L801A3F30:\n\t.word 0x24020002\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x1200000B\n\t.word 0x00000000\n\t.L801A3F44:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842002E\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA640000C\n\t.L801A3F6C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A0 */

void func_800B2A00(void *, void *, s32, s32);
void *func_800B2A84(void *, void *);
void func_801A3BF4(void);
void func_801A0AB4(s32 *, s32, s32);
void func_800C3BE0(u8 *);
void func_800BB084(u8 *);
extern u8 D_801B5FC8[];
extern u8 D_801B5FD8[];
extern u8 D_801B4DAC[];
extern u8 D_801EF488[];
extern u8 *D_801EF4AC;
extern u8 *D_801EF47C;

u8 *func_801A3F94(u8 *arg0) {
    D_801EF4AC = D_801B5FD8;
    D_801EF47C = arg0;
    func_800B2A00(D_801B5FC8, D_801EF488, 0x1C, 1);
    func_801A0AB4((s32 *)(func_800B2A84(D_801B5FC8, func_801A3BF4) + 0xC), 0, 4);
    if (!(arg0[1] & 1)) {
        func_800C3BE0(D_801B4DAC);
        func_800BB084(D_801B5FD8);
    }
    return D_801B5FC8;
}
