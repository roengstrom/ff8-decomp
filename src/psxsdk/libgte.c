#include "common.h"

void SetDQA(s32);
void SetDQB(s32);

__asm__(".globl rsin\nrsin:\n\t.word 0x27BDFFE8\n\t.word 0x04800005\n\t.word 0xAFBF0010\n\t.word 0x0C00FB68\n\t.word 0x30840FFF\n\t.word 0x0800FB64\n\t.word 0x00000000\n\t.L8003ED80:\n\t.word 0x00042023\n\t.word 0x0C00FB68\n\t.word 0x30840FFF\n\t.word 0x00021023"); /* 0x2C */

__asm__(".globl GEO_00_OBJ_2C\nGEO_00_OBJ_2C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl sin_1\nsin_1:\n\t.word 0x28820801\n\t.word 0x10400010\n\t.word 0x28820401\n\t.word 0x10400006\n\t.word 0x00041040\n\t.word 0x3C018005\n\t.word 0x00220821\n\t.word 0x84226DEC\n\t.word 0x0800FB8A\n\t.word 0x00000000\n\t.L8003EDC8:\n\t.word 0x24020800\n\t.word 0x00441023\n\t.word 0x00021040\n\t.word 0x3C018005\n\t.word 0x00220821\n\t.word 0x84226DEC\n\t.word 0x0800FB8A\n\t.word 0x00000000\n\t.L8003EDE8:\n\t.word 0x28820C01\n\t.word 0x14400009\n\t.word 0x00041040\n\t.word 0x24021000\n\t.word 0x00441023\n\t.word 0x00021040\n\t.word 0x3C018005\n\t.word 0x00220821\n\t.word 0x84226DEC\n\t.word 0x0800FB8A\n\t.word 0x00021023\n\t.L8003EE14:\n\t.word 0x3C018005\n\t.word 0x00220821\n\t.word 0x84225DEC\n\t.word 0x00000000\n\t.word 0x00021023"); /* 0x88 */

__asm__(".globl GEO_00_OBJ_C4\nGEO_00_OBJ_C4:\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0xC */

__asm__(".globl rcos\nrcos:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L8003EE40:\n\t.word 0x30840FFF\n\t.word 0x28820801\n\t.word 0x10400010\n\t.word 0x28820401\n\t.word 0x10400008\n\t.word 0x24020400\n\t.word 0x00441023\n\t.word 0x00021040\n\t.word 0x3C018005\n\t.word 0x00220821\n\t.word 0x84226DEC\n\t.word 0x0800FBB3\n\t.word 0x00000000\n\t.L8003EE74:\n\t.word 0x00041040\n\t.word 0x3C018005\n\t.word 0x00220821\n\t.word 0x842265EC\n\t.word 0x0800FBB3\n\t.word 0x00021023\n\t.L8003EE8C:\n\t.word 0x28820C01\n\t.word 0x14400007\n\t.word 0x24020C00\n\t.word 0x00041040\n\t.word 0x3C018005\n\t.word 0x00220821\n\t.word 0x842255EC\n\t.word 0x0800FBB3\n\t.word 0x00000000\n\t.L8003EEB0:\n\t.word 0x00441023\n\t.word 0x00021040\n\t.word 0x3C018005\n\t.word 0x00220821\n\t.word 0x84226DEC\n\t.word 0x00000000\n\t.word 0x00021023"); /* 0x98 */

/**
 * @brief Empty stub in the GTE geometry object table.
 *
 * Placeholder function in the libgte internal geometry dispatch table (GEO_01).
 * No-op in this SDK version.
 */
void GEO_01_OBJ_98(void) {
}

__asm__(".globl MatrixNormal_0\nMatrixNormal_0:\n\t.word 0x27BDFFB0\n\t.word 0x00801821\n\t.word 0xAFBF004C\n\t.word 0xAFB20048\n\t.word 0xAFB10044\n\t.word 0xAFB00040\n\t.word 0x84620000\n\t.word 0x00A08021\n\t.word 0xAFA20010\n\t.word 0x84620002\n\t.word 0x27A40010\n\t.word 0xAFA20014\n\t.word 0x84620004\n\t.word 0x27B20020\n\t.word 0xAFA20018\n\t.word 0x84620006\n\t.word 0x02402821\n\t.word 0xAFA20020\n\t.word 0x84620008\n\t.word 0x27B10030\n\t.word 0xAFA20024\n\t.word 0x8462000A\n\t.word 0x02203021\n\t.word 0x0C010306\n\t.word 0xAFA20028\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0x0C010306\n\t.word 0x27A60010\n\t.word 0x27A40010\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x02402021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x97A20010\n\t.word 0x00000000\n\t.word 0xA6020000\n\t.word 0x97A20014\n\t.word 0x00000000\n\t.word 0xA6020002\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0xA6020004\n\t.word 0x97A20020\n\t.word 0x00000000\n\t.word 0xA6020006\n\t.word 0x97A20024\n\t.word 0x00000000\n\t.word 0xA6020008\n\t.word 0x97A20028\n\t.word 0x00000000\n\t.word 0xA602000A\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x97A20034\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x97A20038\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x8FBF004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x03E00008\n\t.word 0x27BD0050"); /* 0x11C */

__asm__(".globl MatrixNormal_1\nMatrixNormal_1:\n\t.word 0x27BDFFB0\n\t.word 0x00801821\n\t.word 0xAFBF004C\n\t.word 0xAFB20048\n\t.word 0xAFB10044\n\t.word 0xAFB00040\n\t.word 0x84620006\n\t.word 0x00A08021\n\t.word 0xAFA20020\n\t.word 0x84620008\n\t.word 0x27B20020\n\t.word 0xAFA20024\n\t.word 0x8462000A\n\t.word 0x02402021\n\t.word 0xAFA20028\n\t.word 0x8462000C\n\t.word 0x27B10030\n\t.word 0xAFA20030\n\t.word 0x8462000E\n\t.word 0x02202821\n\t.word 0xAFA20034\n\t.word 0x84620010\n\t.word 0x27A60010\n\t.word 0x0C010306\n\t.word 0xAFA20038\n\t.word 0x27A40010\n\t.word 0x02402821\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x27A40010\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x02402021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x97A20010\n\t.word 0x00000000\n\t.word 0xA6020000\n\t.word 0x97A20014\n\t.word 0x00000000\n\t.word 0xA6020002\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0xA6020004\n\t.word 0x97A20020\n\t.word 0x00000000\n\t.word 0xA6020006\n\t.word 0x97A20024\n\t.word 0x00000000\n\t.word 0xA6020008\n\t.word 0x97A20028\n\t.word 0x00000000\n\t.word 0xA602000A\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x97A20034\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x97A20038\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x8FBF004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x03E00008\n\t.word 0x27BD0050"); /* 0x11C */

__asm__(".globl MatrixNormal_2\nMatrixNormal_2:\n\t.word 0x27BDFFB0\n\t.word 0x00801821\n\t.word 0xAFBF004C\n\t.word 0xAFB20048\n\t.word 0xAFB10044\n\t.word 0xAFB00040\n\t.word 0x8462000C\n\t.word 0x00A08821\n\t.word 0xAFA20030\n\t.word 0x8462000E\n\t.word 0x27B20030\n\t.word 0xAFA20034\n\t.word 0x84620010\n\t.word 0x02402021\n\t.word 0xAFA20038\n\t.word 0x84620000\n\t.word 0x27A50010\n\t.word 0xAFA20010\n\t.word 0x84620002\n\t.word 0x27B00020\n\t.word 0xAFA20014\n\t.word 0x84620004\n\t.word 0x02003021\n\t.word 0x0C010306\n\t.word 0xAFA20018\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C010306\n\t.word 0x27A60010\n\t.word 0x27A40010\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x02402021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x97A20010\n\t.word 0x00000000\n\t.word 0xA6220000\n\t.word 0x97A20014\n\t.word 0x00000000\n\t.word 0xA6220002\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x97A20020\n\t.word 0x00000000\n\t.word 0xA6220006\n\t.word 0x97A20024\n\t.word 0x00000000\n\t.word 0xA6220008\n\t.word 0x97A20028\n\t.word 0x00000000\n\t.word 0xA622000A\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0xA622000C\n\t.word 0x97A20034\n\t.word 0x00000000\n\t.word 0xA622000E\n\t.word 0x97A20038\n\t.word 0x00000000\n\t.word 0xA6220010\n\t.word 0x8FBF004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x03E00008\n\t.word 0x27BD0050\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x128 */

void SetFogFar(s32 a, s32 b) {
    s32 v = ((-a) << 6) / b;

    SetDQA(v);
    SetDQB(0x1400000);
}

__attribute__((section(".text"))) u8 SetFogFar_pad[4] = {0};

void SetFogNear(s32 a, s32 b) {
    s32 v = (-(a * 5 * 64)) / b;

    SetDQA(v);
    SetDQB(0x1400000);
}

__attribute__((section(".text"))) u8 SetFogNear_pad[0xC] = {0};

__asm__(".globl SetFogNearFar\nSetFogNearFar:\n\t.word 0x27BDFFE8\n\t.word 0x00A43823\n\t.word 0x28E20064\n\t.word 0xAFBF0014\n\t.word 0x14400038\n\t.word 0xAFB00010\n\t.word 0x00041023\n\t.word 0x00450018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8003F340:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8003F358:\n\t.word 0x00001012\n\t.word 0x00051B00\n\t.word 0x00000000\n\t.word 0x0067001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8003F374:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8003F38C:\n\t.word 0x00001812\n\t.word 0x00021200\n\t.word 0x00000000\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8003F3A8:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8003F3C0:\n\t.word 0x00002012\n\t.word 0x28828000\n\t.word 0x10400002\n\t.word 0x00038300\n\t.word 0x24048000\n\t.L8003F3D4:\n\t.word 0x24027FFF\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24047FFF\n\t.L8003F3E8:\n\t.word 0x0C010213\n\t.word 0x00000000\n\t.word 0x0C010216\n\t.word 0x02002021\n\t.L8003F3F8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8003F414\nfunc_8003F414:\n\t.word 0x21097350\n\t.word 0x004242AD"); /* 0x8 */

__asm__(".globl InitGeom\nInitGeom:\n\t.word 0x3C018005\n\t.word 0xAC3F75FC\n\t.word 0x0C010801\n\t.word 0x00000000\n\t.word 0x3C1F8005\n\t.word 0x8FFF75FC\n\t.word 0x00000000\n\t.word 0x40026000\n\t.word 0x3C034000\n\t.word 0x00431025\n\t.word 0x40826000\n\t.word 0x00000000\n\t.word 0x24080155\n\t.word 0x48C8E800\n\t.word 0x00000000\n\t.word 0x24080100\n\t.word 0x48C8F000\n\t.word 0x00000000\n\t.word 0x240803E8\n\t.word 0x48C8D000\n\t.word 0x00000000\n\t.word 0x2408EF9E\n\t.word 0x48C8D800\n\t.word 0x00000000\n\t.word 0x3C080140\n\t.word 0x48C8E000\n\t.word 0x00000000\n\t.word 0x48C0C000\n\t.word 0x48C0C800\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl SquareRoot0\nSquareRoot0:\n\t.word 0x4884F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4802F800\n\t.word 0x24010020\n\t.word 0x10410019\n\t.word 0x00000000\n\t.word 0x30480001\n\t.word 0x2401FFFE\n\t.word 0x00415024\n\t.word 0x2409001F\n\t.word 0x012A4822\n\t.word 0x00094843\n\t.word 0x214BFFE8\n\t.word 0x05600003\n\t.word 0x00000000\n\t.word 0x01646004\n\t.word 0x10000003\n\t.L8003F4EC:\n\t.word 0x240B0018\n\t.word 0x016A5822\n\t.word 0x01646007\n\t.L8003F4F8:\n\t.word 0x218CFFC0\n\t.word 0x000C6040\n\t.word 0x3C0D8005\n\t.word 0x01AC6821\n\t.word 0x85AD760C\n\t.word 0x00000000\n\t.word 0x012D6804\n\t.word 0x000D1302\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.L8003F520:\n\t.word 0x03E00008\n\t.word 0x24020000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl InvSquareRoot\nInvSquareRoot:\n\t.word 0x4884F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4802F800\n\t.word 0x24010020\n\t.word 0x1041001B\n\t.word 0x00000000\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x30480001\n\t.word 0x2401FFFE\n\t.word 0x00415024\n\t.word 0x2409001F\n\t.word 0x012A4822\n\t.word 0x00094843\n\t.word 0x214BFFE8\n\t.word 0x05600003\n\t.word 0x00000000\n\t.word 0x01646004\n\t.word 0x10000003\n\t.L8003F584:\n\t.word 0x240B0018\n\t.word 0x016A5822\n\t.word 0x01646007\n\t.L8003F590:\n\t.word 0x218CFFC0\n\t.word 0x000C6040\n\t.word 0x3C0D8005\n\t.word 0x01AC6821\n\t.word 0x85AD77A0\n\t.word 0xACC90000\n\t.word 0xACAD0000\n\t.word 0x24020001\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.L8003F5B8:\n\t.word 0x03E00008\n\t.word 0x2402FFFF"); /* 0x8C */

__asm__(".globl VectorNormalS\nVectorNormalS:\n\t.word 0x8C880000\n\t.word 0x8C890004\n\t.word 0x8C8A0008\n\t.word 0x10000010\n\t.word 0x00000000"); /* 0x14 */

__asm__(".globl VectorNormal\nVectorNormal:\n\t.word 0x8C880000\n\t.word 0x8C890004\n\t.word 0x8C8A0008\n\t.word 0x03E03821\n\t.word 0x0C00FD8D\n\t.word 0x00000000\n\t.word 0xACA80000\n\t.word 0xACA90004\n\t.word 0xACAA0008\n\t.word 0x00E0F821\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl VectorNormalSS\nVectorNormalSS:\n\t.word 0x84880000\n\t.word 0x84890002\n\t.word 0x848A0004\n\t.L8003F610:\n\t.word 0x03E03821\n\t.word 0x0C00FD8D\n\t.word 0x00000000\n\t.word 0xA4A80000\n\t.word 0xA4A90002\n\t.word 0xA4AA0004\n\t.word 0x00E0F821\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl MSC02_OBJ_100\nMSC02_OBJ_100:\n\t.word 0x48884800\n\t.word 0x48895000\n\t.word 0x488A5800\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x480BC800\n\t.word 0x480CD000\n\t.word 0x480DD800\n\t.word 0x016C5820\n\t.word 0x016D1020\n\t.word 0x4882F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4803F800\n\t.word 0x2401FFFE\n\t.word 0x00611824\n\t.word 0x240E001F\n\t.word 0x01C37022\n\t.word 0x000E7043\n\t.word 0x206BFFE8\n\t.word 0x05600003\n\t.word 0x00000000\n\t.word 0x10000004\n\t.word 0x01626004\n\t.L8003F694:\n\t.word 0x240B0018\n\t.word 0x01635822\n\t.word 0x01626007\n\t.L8003F6A0:\n\t.word 0x218CFFC0\n\t.word 0x000C6040\n\t.word 0x3C0D8005\n\t.word 0x01AC6821\n\t.word 0x85AD77A0\n\t.word 0x00000000\n\t.word 0x488D4000\n\t.word 0x48884800\n\t.word 0x48895000\n\t.word 0x488A5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B90003D\n\t.word 0x4808C800\n\t.word 0x4809D000\n\t.word 0x480AD800\n\t.word 0x01C84007\n\t.word 0x01C94807\n\t.word 0x01CA5007\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl MatrixNormal\nMatrixNormal:\n\t.word 0x84880000\n\t.word 0x84890002\n\t.word 0x848A0004\n\t.word 0x848B0006\n\t.word 0x848C0008\n\t.word 0x848D000A\n\t.word 0x48420000\n\t.word 0x48431000\n\t.word 0x48462000\n\t.word 0x48C80000\n\t.word 0x48C91000\n\t.word 0x48CA2000\n\t.word 0x488D5800\n\t.word 0x488B4800\n\t.word 0x488C5000\n\t.word 0x00000000\n\t.word 0x4B78000C\n\t.word 0x480FC800\n\t.word 0x4818D000\n\t.word 0x4819D800\n\t.word 0x48CB0000\n\t.word 0x48CC1000\n\t.word 0x48CD2000\n\t.word 0x00000000\n\t.word 0x4B78000C\n\t.word 0x488B0000\n\t.word 0x488C0800\n\t.word 0x488D1000\n\t.word 0x4808C800\n\t.word 0x4809D000\n\t.word 0x480AD800\n\t.word 0x48C20000\n\t.word 0x48C31000\n\t.word 0x48C62000\n\t.word 0x03E03821\n\t.word 0x0C00FD8D\n\t.word 0x00000000\n\t.word 0xA4A80000\n\t.word 0xA4A90002\n\t.word 0xA4AA0004\n\t.word 0x48080000\n\t.word 0x48090800\n\t.word 0x480A1000\n\t.word 0x0C00FD8D\n\t.word 0x00000000\n\t.word 0xA4A80006\n\t.word 0xA4A90008\n\t.word 0xA4AA000A\n\t.word 0x01E04021\n\t.word 0x03004821\n\t.word 0x0C00FD8D\n\t.word 0x03205021\n\t.word 0xA4A8000C\n\t.word 0xA4A9000E\n\t.word 0xA4AA0010\n\t.word 0x00E0F821\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0xF0 */

void LoadAverage12(void *v0, void *v1, s32 p0, s32 p1, void *out) {
    __asm__ __volatile__("mtc2 $6, $8\n\tlwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tnop\n\t.word 0x4B98003D\n\tmfc2 $2, $31\n\tmtc2 $7, $8\n\tlwc2 $9, 0($5)\n\tlwc2 $10, 4($5)\n\tlwc2 $11, 8($5)\n\tnop\n\t.word 0x4BA8003E\n\tlw $8, 0x10($29)\n\tnop\n\tswc2 $9, 0($8)\n\tswc2 $10, 4($8)\n\tswc2 $11, 8($8)");
}

void LoadAverage0(void *v0, void *v1, s32 p0, s32 p1, void *out) {
    __asm__ __volatile__("mtc2 $6, $8\n\tlwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tnop\n\t.word 0x4B90003D\n\tmfc2 $2, $31\n\tmtc2 $7, $8\n\tlwc2 $9, 0($5)\n\tlwc2 $10, 4($5)\n\tlwc2 $11, 8($5)\n\tnop\n\t.word 0x4BA0003E\n\tlw $8, 0x10($29)\n\tnop\n\tswc2 $9, 0($8)\n\tswc2 $10, 4($8)\n\tswc2 $11, 8($8)");
}

void LoadAverageShort12(void *v0, void *v1, s32 p0, s32 p1, void *out) {
    __asm__ __volatile__("lw $8, 0($4)\n\tlw $10, 4($4)\n\tsra $9, $8, 16\n\tandi $8, $8, 0xFFFF\n\tandi $10, $10, 0xFFFF\n\tmtc2 $6, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tmtc2 $10, $11\n\tnop\n\t.word 0x4B98003D\n\tlw $8, 0($5)\n\tlw $10, 4($5)\n\tsra $9, $8, 16\n\tandi $8, $8, 0xFFFF\n\tandi $10, $10, 0xFFFF\n\tmfc2 $2, $31\n\tmtc2 $7, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tmtc2 $10, $11\n\tnop\n\t.word 0x4BA8003E\n\tmfc2 $8, $9\n\tmfc2 $9, $10\n\tandi $8, $8, 0xFFFF\n\tsll $9, $9, 16\n\tor $8, $8, $9\n\tlw $13, 0x10($29)\n\tmfc2 $10, $11\n\tsw $8, 0($13)\n\tsw $10, 4($13)");
}

void LoadAverageShort0(void *v0, void *v1, s32 p0, s32 p1, void *out) {
    __asm__ __volatile__("lw $8, 0($4)\n\tlw $10, 4($4)\n\tsra $9, $8, 16\n\tandi $8, $8, 0xFFFF\n\tandi $10, $10, 0xFFFF\n\tmtc2 $6, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tmtc2 $10, $11\n\tnop\n\t.word 0x4B90003D\n\tlw $8, 0($5)\n\tlw $10, 4($5)\n\tsra $9, $8, 16\n\tandi $8, $8, 0xFFFF\n\tandi $10, $10, 0xFFFF\n\tmfc2 $2, $31\n\tmtc2 $7, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tmtc2 $10, $11\n\tnop\n\t.word 0x4BA0003E\n\tmfc2 $8, $9\n\tmfc2 $9, $10\n\tandi $8, $8, 0xFFFF\n\tsll $9, $9, 16\n\tor $8, $8, $9\n\tlw $13, 0x10($29)\n\tmfc2 $10, $11\n\tsw $8, 0($13)\n\tsw $10, 4($13)");
}

void LoadAverageByte(void *v0, void *v1, s32 p0, s32 p1, void *out) {
    __asm__ __volatile__("lbu $8, 0($4)\n\tlbu $9, 1($4)\n\tmtc2 $6, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tnop\n\t.word 0x4B90003D\n\tlbu $8, 0($5)\n\tlbu $9, 1($5)\n\tmfc2 $2, $31\n\tmtc2 $7, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\taddiu $11, $0, 0xC\n\t.word 0x4BA0003E\n\tlw $13, 0x10($29)\n\tmfc2 $8, $25\n\tmfc2 $9, $26\n\tsrav $8, $8, $11\n\tsrav $9, $9, $11\n\tsb $8, 0($13)\n\tsb $9, 1($13)");
}

void LoadAverageCol(void *v0, void *v1, s32 p0, s32 p1, void *out) {
    __asm__ __volatile__("lbu $8, 0($4)\n\tlbu $9, 1($4)\n\tlbu $10, 2($4)\n\tmtc2 $6, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tmtc2 $10, $11\n\tnop\n\t.word 0x4B90003D\n\tlbu $8, 0($5)\n\tlbu $9, 1($5)\n\tlbu $10, 2($5)\n\tmfc2 $2, $31\n\tmtc2 $7, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tmtc2 $10, $11\n\taddiu $11, $0, 0xC\n\t.word 0x4BA0003E\n\tlw $13, 0x10($29)\n\tmfc2 $8, $25\n\tmfc2 $9, $26\n\tmfc2 $10, $27\n\tsrav $8, $8, $11\n\tsrav $9, $9, $11\n\tsrav $10, $10, $11\n\tsb $8, 0($13)\n\tsb $9, 1($13)\n\tsb $10, 2($13)");
}

__attribute__((section(".text"))) u8 LoadAverageCol_pad[4] = {0};

__asm__(".globl SquareRoot12\nSquareRoot12:\n\t.word 0x4884F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4802F800\n\t.word 0x24010020\n\t.word 0x1041001D\n\t.word 0x00000000\n\t.word 0x30480001\n\t.word 0x2401FFFE\n\t.word 0x00415024\n\t.word 0x24090013\n\t.word 0x012A4822\n\t.word 0x00094843\n\t.word 0x214BFFE8\n\t.word 0x05600003\n\t.word 0x00000000\n\t.word 0x01646004\n\t.word 0x10000003\n\t.L8003FABC:\n\t.word 0x240B0018\n\t.word 0x016A5822\n\t.word 0x01646007\n\t.L8003FAC8:\n\t.word 0x218CFFC0\n\t.word 0x000C6040\n\t.word 0x3C0D8005\n\t.word 0x01AC6821\n\t.word 0x85AD760C\n\t.word 0x00000000\n\t.word 0x05200004\n\t.word 0x00000000\n\t.word 0x012D1004\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.L8003FAF4:\n\t.word 0x00094822\n\t.word 0x03E00008\n\t.word 0x012D1006\n\t.L8003FB00:\n\t.word 0x03E00008\n\t.word 0x24020000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl MulMatrix0\nMulMatrix0:\n\t.word 0x8C880000\n\t.word 0x8C890004\n\t.word 0x8C8A0008\n\t.word 0x8C8B000C\n\t.word 0x8C8C0010\n\t.word 0x48C80000\n\t.word 0x48C90800\n\t.word 0x48CA1000\n\t.word 0x48CB1800\n\t.word 0x48CC2000\n\t.word 0x94A80000\n\t.word 0x8CA90004\n\t.word 0x8CAA000C\n\t.word 0x3C01FFFF\n\t.word 0x01214824\n\t.word 0x01094025\n\t.word 0x48880000\n\t.word 0x488A0800\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x94A80002\n\t.word 0x8CA90008\n\t.word 0x84AA000E\n\t.word 0x00094C00\n\t.word 0x01094025\n\t.word 0x480B4800\n\t.word 0x480C5000\n\t.word 0x480D5800\n\t.word 0x48880000\n\t.word 0x488A0800\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x94A80004\n\t.word 0x8CA90008\n\t.word 0x8CAA0010\n\t.word 0x3C01FFFF\n\t.word 0x01214824\n\t.word 0x01094025\n\t.word 0x480E4800\n\t.word 0x480F5000\n\t.word 0x48185800\n\t.word 0x48880000\n\t.word 0x488A0800\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x316BFFFF\n\t.word 0x000E7400\n\t.word 0x01CB7025\n\t.word 0xACCE0000\n\t.word 0x31ADFFFF\n\t.word 0x0018C400\n\t.word 0x030DC025\n\t.word 0xACD8000C\n\t.word 0x48084800\n\t.word 0x48095000\n\t.word 0x3108FFFF\n\t.word 0x000C6400\n\t.word 0x010C4025\n\t.word 0xACC80004\n\t.word 0x31EFFFFF\n\t.word 0x00094C00\n\t.word 0x012F4825\n\t.word 0xACC90008\n\t.word 0xE8CB0010\n\t.word 0x00C01021\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x110 */

void *CompMatrix(void *m0, void *m1, void *out) {
    register void *ret asm("$2");
    __asm__ __volatile__("lw $t0, 0x0($a0)\n\tlw $t1, 0x4($a0)\n\tlw $t2, 0x8($a0)\n\tlw $t3, 0xC($a0)\n\tlw $t4, 0x10($a0)\n\tctc2 $t0, $0\n\tctc2 $t1, $1\n\tctc2 $t2, $2\n\tctc2 $t3, $3\n\tctc2 $t4, $4\n\tlhu $t0, 0x0($a1)\n\tlw $t1, 0x4($a1)\n\tlw $t2, 0xC($a1)\n\tlui $1, 0xFFFF\n\tand $t1, $t1, $at\n\tor $t0, $t0, $t1\n\tmtc2 $t0, $0\n\tmtc2 $t2, $1\n\tnop\n\t.word 0x4A486012\n\tlhu $t0, 0x2($a1)\n\tlw $t1, 0x8($a1)\n\tlh $t2, 0xE($a1)\n\tsll $t1, $t1, 16\n\tor $t0, $t0, $t1\n\tmfc2 $t3, $9\n\tmfc2 $t4, $10\n\tmfc2 $t5, $11\n\tmtc2 $t0, $0\n\tmtc2 $t2, $1\n\tnop\n\t.word 0x4A486012\n\tlhu $t0, 0x4($a1)\n\tlw $t1, 0x8($a1)\n\tlw $t2, 0x10($a1)\n\tlui $1, 0xFFFF\n\tand $t1, $t1, $at\n\tor $t0, $t0, $t1\n\tmfc2 $t6, $9\n\tmfc2 $t7, $10\n\tmfc2 $t8, $11\n\tmtc2 $t0, $0\n\tmtc2 $t2, $1\n\tnop\n\t.word 0x4A486012\n\tandi $t3, $t3, 0xFFFF\n\tsll $t6, $t6, 16\n\tor $t6, $t6, $t3\n\tsw $t6, 0x0($a2)\n\tandi $t5, $t5, 0xFFFF\n\tsll $t8, $t8, 16\n\tor $t8, $t8, $t5\n\tsw $t8, 0xC($a2)\n\tmfc2 $t0, $9\n\tmfc2 $t1, $10\n\tswc2 $11, 0x10($a2)\n\tlhu $t5, 0x14($a1)\n\tlw $t6, 0x18($a1)\n\tlw $t2, 0x1C($a1)\n\tsll $t6, $t6, 16\n\tor $t5, $t5, $t6\n\tmtc2 $t5, $0\n\tmtc2 $t2, $1\n\tnop\n\t.word 0x4A486012\n\tsll $t4, $t4, 16\n\tandi $t0, $t0, 0xFFFF\n\tor $t0, $t0, $t4\n\tsw $t0, 0x4($a2)\n\tandi $t7, $t7, 0xFFFF\n\tsll $t1, $t1, 16\n\tor $t1, $t1, $t7\n\tsw $t1, 0x8($a2)\n\tmfc2 $t0, $25\n\tmfc2 $t1, $26\n\tmfc2 $t2, $27\n\tlw $t3, 0x14($a0)\n\tlw $t4, 0x18($a0)\n\tlw $t5, 0x1C($a0)\n\tadd $t0, $t0, $t3\n\tadd $t1, $t1, $t4\n\tadd $t2, $t2, $t5\n\tsw $t0, 0x14($a2)\n\tsw $t1, 0x18($a2)\n\tsw $t2, 0x1C($a2)\n\taddu $2, $6, $0");
    return ret;
}

__asm__(".globl ApplyMatrixLV\nApplyMatrixLV:\n\t.word 0x8C880000\n\t.word 0x8C890004\n\t.word 0x8C8A0008\n\t.word 0x8C8B000C\n\t.word 0x8C8C0010\n\t.word 0x48C80000\n\t.word 0x48C90800\n\t.word 0x48CA1000\n\t.word 0x48CB1800\n\t.word 0x48CC2000\n\t.word 0x8CA80000\n\t.word 0x8CA90004\n\t.word 0x8CAA0008\n\t.word 0x05010007\n\t.word 0x00000000\n\t.word 0x00084023\n\t.word 0x00085BC3\n\t.word 0x000B5823\n\t.word 0x31087FFF\n\t.word 0x10000003\n\t.word 0x00084023\n\t.L8003FDD8:\n\t.word 0x00085BC3\n\t.word 0x31087FFF\n\t.L8003FDE0:\n\t.word 0x05210007\n\t.word 0x00000000\n\t.word 0x00094823\n\t.word 0x000963C3\n\t.word 0x000C6023\n\t.word 0x31297FFF\n\t.word 0x10000003\n\t.word 0x00094823\n\t.L8003FE00:\n\t.word 0x000963C3\n\t.word 0x31297FFF\n\t.L8003FE08:\n\t.word 0x05410007\n\t.word 0x00000000\n\t.word 0x000A5023\n\t.word 0x000A6BC3\n\t.word 0x000D6823\n\t.word 0x314A7FFF\n\t.word 0x10000003\n\t.word 0x000A5023\n\t.L8003FE28:\n\t.word 0x000A6BC3\n\t.word 0x314A7FFF\n\t.L8003FE30:\n\t.word 0x488B4800\n\t.word 0x488C5000\n\t.word 0x488D5800\n\t.word 0x00000000\n\t.word 0x4A41E012\n\t.word 0x480BC800\n\t.word 0x480CD000\n\t.word 0x480DD800\n\t.word 0x48884800\n\t.word 0x48895000\n\t.word 0x488A5800\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x05610005\n\t.word 0x00000000\n\t.word 0x000B5823\n\t.word 0x000B58C0\n\t.word 0x10000002\n\t.word 0x000B5823\n\t.L8003FE7C:\n\t.word 0x000B58C0\n\t.L8003FE80:\n\t.word 0x05810005\n\t.word 0x00000000\n\t.word 0x000C6023\n\t.word 0x000C60C0\n\t.word 0x10000002\n\t.word 0x000C6023\n\t.L8003FE98:\n\t.word 0x000C60C0\n\t.L8003FE9C:\n\t.word 0x05A10005\n\t.word 0x00000000\n\t.word 0x000D6823\n\t.word 0x000D68C0\n\t.word 0x10000002\n\t.word 0x000D6823\n\t.L8003FEB4:\n\t.word 0x000D68C0\n\t.L8003FEB8:\n\t.word 0x4808C800\n\t.word 0x4809D000\n\t.word 0x480AD800\n\t.word 0x010B4021\n\t.word 0x012C4821\n\t.word 0x014D5021\n\t.word 0xACC80000\n\t.word 0xACC90004\n\t.word 0xACCA0008\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x160 */

__asm__(".globl PushMatrix\nPushMatrix:\n\t.word 0x3C0E8005\n\t.word 0x8DCE7938\n\t.word 0x00000000\n\t.word 0x29C10280\n\t.word 0x1420000B\n\t.word 0x00000000\n\t.word 0x3C018005\n\t.word 0xAC3F792C\n\t.word 0x3C048005\n\t.word 0x0C011F45\n\t.word 0x24847BBC\n\t.word 0x3C1F8005\n\t.word 0x8FFF792C\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.L8003FF24:\n\t.word 0x3C0F8005\n\t.word 0x25EF793C\n\t.word 0x01EE7821\n\t.word 0x48480000\n\t.word 0x48490800\n\t.word 0xADE80000\n\t.word 0xADE90004\n\t.word 0x48481000\n\t.word 0x48491800\n\t.word 0xADE80008\n\t.word 0xADE9000C\n\t.word 0x48482000\n\t.word 0x00000000\n\t.word 0xADE80010\n\t.word 0x48482800\n\t.word 0x48493000\n\t.word 0x484A3800\n\t.word 0xADE80014\n\t.word 0xADE90018\n\t.word 0xADEA001C\n\t.word 0x21CE0020\n\t.word 0x3C018005\n\t.word 0xAC2E7938\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA4 */

__asm__(".globl PopMatrix\nPopMatrix:\n\t.word 0x3C0E8005\n\t.word 0x8DCE7938\n\t.word 0x00000000\n\t.word 0x1DC0000B\n\t.word 0x00000000\n\t.word 0x3C018005\n\t.word 0xAC3F792C\n\t.word 0x3C048005\n\t.word 0x0C011F45\n\t.word 0x24847BED\n\t.word 0x3C1F8005\n\t.word 0x8FFF792C\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.L8003FFC4:\n\t.word 0x21CEFFE0\n\t.word 0x3C018005\n\t.word 0xAC2E7938\n\t.word 0x3C0F8005\n\t.word 0x25EF793C\n\t.word 0x01EE7821\n\t.word 0x8DE80000\n\t.word 0x8DE90004\n\t.word 0x48C80000\n\t.word 0x48C90800\n\t.word 0x8DE80008\n\t.word 0x8DE9000C\n\t.word 0x48C81000\n\t.word 0x48C91800\n\t.word 0x8DE80010\n\t.word 0x00000000\n\t.word 0x48C82000\n\t.word 0x00000000\n\t.word 0x8DE80014\n\t.word 0x8DE90018\n\t.word 0x8DEA001C\n\t.word 0x48C82800\n\t.word 0x48C93000\n\t.word 0x48CA3800\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl ScaleMatrixL\nScaleMatrixL:\n\t.word 0x8CAB0000\n\t.word 0x8CAC0004\n\t.word 0x8CAD0008\n\t.word 0x8C880000\n\t.word 0x00000000\n\t.word 0x3109FFFF\n\t.word 0x00094C00\n\t.word 0x00094C03\n\t.word 0x012B0019\n\t.word 0x00004812\n\t.word 0x00094B03\n\t.word 0x3129FFFF\n\t.word 0x00085403\n\t.word 0x014B0019\n\t.word 0x00005012\n\t.word 0x000A5303\n\t.word 0x000A5400\n\t.word 0x012A4825\n\t.word 0xAC890000\n\t.word 0x8C880004\n\t.word 0x00000000\n\t.word 0x3109FFFF\n\t.word 0x00094C00\n\t.word 0x00094C03\n\t.word 0x012B0019\n\t.word 0x00004812\n\t.word 0x00094B03\n\t.word 0x3129FFFF\n\t.word 0x00085403\n\t.word 0x014C0019\n\t.word 0x00005012\n\t.word 0x000A5303\n\t.word 0x000A5400\n\t.word 0x012A4825\n\t.word 0xAC890004\n\t.word 0x8C880008\n\t.word 0x00000000\n\t.word 0x3109FFFF\n\t.word 0x00094C00\n\t.word 0x00094C03\n\t.word 0x012C0019\n\t.word 0x00004812\n\t.word 0x00094B03\n\t.word 0x3129FFFF\n\t.word 0x00085403\n\t.word 0x014C0019\n\t.word 0x00005012\n\t.word 0x000A5303\n\t.word 0x000A5400\n\t.word 0x012A4825\n\t.word 0xAC890008\n\t.word 0x8C88000C\n\t.word 0x00000000\n\t.word 0x3109FFFF\n\t.word 0x00094C00\n\t.word 0x00094C03\n\t.word 0x012D0019\n\t.word 0x00004812\n\t.word 0x00094B03\n\t.word 0x3129FFFF\n\t.word 0x00085403\n\t.word 0x014D0019\n\t.word 0x00005012\n\t.word 0x000A5303\n\t.word 0x000A5400\n\t.word 0x012A4825\n\t.word 0xAC89000C\n\t.word 0x8C880010\n\t.word 0x00000000\n\t.word 0x3109FFFF\n\t.word 0x00094C00\n\t.word 0x00094C03\n\t.word 0x012D0019\n\t.word 0x00004812\n\t.word 0x00094B03\n\t.word 0xAC890010\n\t.word 0x03E00008\n\t.word 0x00801021\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x140 */

void *SetMulRotMatrix(void *m) {
    register void *ret asm("$2");
    __asm__ __volatile__(
        "lw $8, 0($4)\n\t"
        "lw $9, 4($4)\n\t"
        "lw $10, 0xC($4)\n\t"
        "andi $8, $8, 0xFFFF\n\t"
        "lui $1, 0xFFFF\n\t"
        "and $9, $9, $1\n\t"
        "or $8, $8, $9\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "lhu $8, 2($4)\n\t"
        "lw $9, 8($4)\n\t"
        "lh $10, 0xE($4)\n\t"
        "sll $9, $9, 16\n\t"
        "or $8, $8, $9\n\t"
        "mfc2 $11, $9\n\t"
        "mfc2 $12, $10\n\t"
        "mfc2 $13, $11\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "lhu $8, 4($4)\n\t"
        "lw $9, 8($4)\n\t"
        "lw $10, 0x10($4)\n\t"
        "lui $1, 0xFFFF\n\t"
        "and $9, $9, $1\n\t"
        "or $8, $8, $9\n\t"
        "mfc2 $14, $9\n\t"
        "mfc2 $15, $10\n\t"
        "mfc2 $24, $11\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "andi $11, $11, 0xFFFF\n\t"
        "sll $14, $14, 16\n\t"
        "or $14, $14, $11\n\t"
        "andi $13, $13, 0xFFFF\n\t"
        "sll $24, $24, 16\n\t"
        "or $24, $24, $13\n\t"
        "mfc2 $8, $9\n\t"
        "mfc2 $9, $10\n\t"
        "mfc2 $10, $11\n\t"
        "ctc2 $14, $0\n\t"
        "ctc2 $24, $3\n\t"
        "andi $8, $8, 0xFFFF\n\t"
        "sll $12, $12, 16\n\t"
        "or $8, $8, $12\n\t"
        "ctc2 $8, $1\n\t"
        "andi $15, $15, 0xFFFF\n\t"
        "sll $9, $9, 16\n\t"
        "or $9, $9, $15\n\t"
        "ctc2 $9, $2\n\t"
        "ctc2 $10, $4\n\t"
        "addu $2, $4, $0");
    return ret;
}

__attribute__((section(".text"))) u8 SetMulRotMatrix_pad[4] = {0};

void *MulMatrix(void *m, void *n) {
    register void *ret asm("$2");
    __asm__ __volatile__(
        "lw $8, 0($4)\n\t"
        "lw $9, 4($4)\n\t"
        "lw $10, 8($4)\n\t"
        "lw $11, 0xC($4)\n\t"
        "lw $12, 0x10($4)\n\t"
        "ctc2 $8, $0\n\t"
        "ctc2 $9, $1\n\t"
        "ctc2 $10, $2\n\t"
        "ctc2 $11, $3\n\t"
        "ctc2 $12, $4\n\t"
        "lhu $8, 0($5)\n\t"
        "lw $9, 4($5)\n\t"
        "lw $10, 0xC($5)\n\t"
        "lui $1, 0xFFFF\n\t"
        "and $9, $9, $1\n\t"
        "or $8, $8, $9\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "lhu $8, 2($5)\n\t"
        "lw $9, 8($5)\n\t"
        "lh $10, 0xE($5)\n\t"
        "sll $9, $9, 16\n\t"
        "or $8, $8, $9\n\t"
        "mfc2 $11, $9\n\t"
        "mfc2 $12, $10\n\t"
        "mfc2 $13, $11\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "lhu $8, 4($5)\n\t"
        "lw $9, 8($5)\n\t"
        "lw $10, 0x10($5)\n\t"
        "lui $1, 0xFFFF\n\t"
        "and $9, $9, $1\n\t"
        "or $8, $8, $9\n\t"
        "mfc2 $14, $9\n\t"
        "mfc2 $15, $10\n\t"
        "mfc2 $24, $11\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "andi $11, $11, 0xFFFF\n\t"
        "sll $14, $14, 16\n\t"
        "or $14, $14, $11\n\t"
        "sw $14, 0($4)\n\t"
        "andi $13, $13, 0xFFFF\n\t"
        "sll $24, $24, 16\n\t"
        "or $24, $24, $13\n\t"
        "sw $24, 0xC($4)\n\t"
        "mfc2 $8, $9\n\t"
        "mfc2 $9, $10\n\t"
        "andi $8, $8, 0xFFFF\n\t"
        "sll $12, $12, 16\n\t"
        "or $8, $8, $12\n\t"
        "sw $8, 4($4)\n\t"
        "andi $15, $15, 0xFFFF\n\t"
        "sll $9, $9, 16\n\t"
        "or $9, $9, $15\n\t"
        "sw $9, 8($4)\n\t"
        "swc2 $11, 0x10($4)\n\t"
        "addu $2, $4, $0");
    return ret;
}

__attribute__((section(".text"))) u8 MulMatrix_pad[4] = {0};

void *MulMatrix2(void *m, void *n) {
    register void *ret asm("$2");
    __asm__ __volatile__(
        "lw $8, 0($4)\n\t"
        "lw $9, 4($4)\n\t"
        "lw $10, 8($4)\n\t"
        "lw $11, 0xC($4)\n\t"
        "lw $12, 0x10($4)\n\t"
        "ctc2 $8, $0\n\t"
        "ctc2 $9, $1\n\t"
        "ctc2 $10, $2\n\t"
        "ctc2 $11, $3\n\t"
        "ctc2 $12, $4\n\t"
        "lhu $8, 0($5)\n\t"
        "lw $9, 4($5)\n\t"
        "lw $10, 0xC($5)\n\t"
        "lui $1, 0xFFFF\n\t"
        "and $9, $9, $1\n\t"
        "or $8, $8, $9\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "lhu $8, 2($5)\n\t"
        "lw $9, 8($5)\n\t"
        "lh $10, 0xE($5)\n\t"
        "sll $9, $9, 16\n\t"
        "or $8, $8, $9\n\t"
        "mfc2 $11, $9\n\t"
        "mfc2 $12, $10\n\t"
        "mfc2 $13, $11\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "lhu $8, 4($5)\n\t"
        "lw $9, 8($5)\n\t"
        "lw $10, 0x10($5)\n\t"
        "lui $1, 0xFFFF\n\t"
        "and $9, $9, $1\n\t"
        "or $8, $8, $9\n\t"
        "mfc2 $14, $9\n\t"
        "mfc2 $15, $10\n\t"
        "mfc2 $24, $11\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "andi $11, $11, 0xFFFF\n\t"
        "sll $14, $14, 16\n\t"
        "or $14, $14, $11\n\t"
        "sw $14, 0($5)\n\t"
        "andi $13, $13, 0xFFFF\n\t"
        "sll $24, $24, 16\n\t"
        "or $24, $24, $13\n\t"
        "sw $24, 0xC($5)\n\t"
        "mfc2 $8, $9\n\t"
        "mfc2 $9, $10\n\t"
        "andi $8, $8, 0xFFFF\n\t"
        "sll $12, $12, 16\n\t"
        "or $8, $8, $12\n\t"
        "sw $8, 4($5)\n\t"
        "andi $15, $15, 0xFFFF\n\t"
        "sll $9, $9, 16\n\t"
        "or $9, $9, $15\n\t"
        "sw $9, 8($5)\n\t"
        "swc2 $11, 0x10($5)\n\t"
        "addu $2, $5, $0");
    return ret;
}

__attribute__((section(".text"))) u8 MulMatrix2_pad[4] = {0};

void *ApplyMatrix(void *m, void *v, void *out) {
    register void *ret asm("$2");
    __asm__ __volatile__("lw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tlw $11, 0xC($4)\n\tlw $12, 0x10($4)\n\tctc2 $8, $0\n\tctc2 $9, $1\n\tctc2 $10, $2\n\tctc2 $11, $3\n\tctc2 $12, $4\n\tlwc2 $0, 0($5)\n\tlwc2 $1, 4($5)\n\tnop\n\t.word 0x4A486012\n\tswc2 $25, 0($6)\n\tswc2 $26, 4($6)\n\tswc2 $27, 8($6)\n\taddu $2, $6, $0");
    return ret;
}

void *ApplyMatrixSV(void *m, void *v, void *out) {
    register void *ret asm("$2");
    __asm__ __volatile__("lw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tlw $11, 0xC($4)\n\tlw $12, 0x10($4)\n\tctc2 $8, $0\n\tctc2 $9, $1\n\tctc2 $10, $2\n\tctc2 $11, $3\n\tctc2 $12, $4\n\tlwc2 $0, 0($5)\n\tlwc2 $1, 4($5)\n\tnop\n\t.word 0x4A486012\n\tmfc2 $8, $9\n\tmfc2 $9, $10\n\tmfc2 $10, $11\n\tsh $8, 0($6)\n\tsh $9, 2($6)\n\tsh $10, 4($6)\n\taddu $2, $6, $0");
    return ret;
}

__attribute__((section(".text"))) u8 ApplyMatrixSV_pad[4] = {0};

__asm__(".globl func_80040534\nfunc_80040534:\n\t.word 0x8CA80000\n\t.word 0x8CA90004\n\t.word 0x8CAA0008\n\t.word 0xAC880014\n\t.word 0xAC890018\n\t.word 0xAC8A001C\n\t.word 0x00801021\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl ScaleMatrix\nScaleMatrix:\n\t.word 0x8CAB0000\n\t.word 0x8CAC0004\n\t.word 0x8CAD0008\n\t.word 0x8C880000\n\t.word 0x00000000\n\t.word 0x3109FFFF\n\t.word 0x00094C00\n\t.word 0x00094C03\n\t.word 0x012B0019\n\t.word 0x00004812\n\t.word 0x00094B03\n\t.word 0x3129FFFF\n\t.word 0x00085403\n\t.word 0x014C0019\n\t.word 0x00005012\n\t.word 0x000A5303\n\t.word 0x000A5400\n\t.word 0x012A4825\n\t.word 0xAC890000\n\t.word 0x8C880004\n\t.word 0x00000000\n\t.word 0x3109FFFF\n\t.word 0x00094C00\n\t.word 0x00094C03\n\t.word 0x012D0019\n\t.word 0x00004812\n\t.word 0x00094B03\n\t.word 0x3129FFFF\n\t.word 0x00085403\n\t.word 0x014B0019\n\t.word 0x00005012\n\t.word 0x000A5303\n\t.word 0x000A5400\n\t.word 0x012A4825\n\t.word 0xAC890004\n\t.word 0x8C880008\n\t.word 0x00000000\n\t.word 0x3109FFFF\n\t.word 0x00094C00\n\t.word 0x00094C03\n\t.word 0x012C0019\n\t.word 0x00004812\n\t.word 0x00094B03\n\t.word 0x3129FFFF\n\t.word 0x00085403\n\t.word 0x014D0019\n\t.word 0x00005012\n\t.word 0x000A5303\n\t.word 0x000A5400\n\t.word 0x012A4825\n\t.word 0xAC890008\n\t.word 0x8C88000C\n\t.word 0x00000000\n\t.word 0x3109FFFF\n\t.word 0x00094C00\n\t.word 0x00094C03\n\t.word 0x012B0019\n\t.word 0x00004812\n\t.word 0x00094B03\n\t.word 0x3129FFFF\n\t.word 0x00085403\n\t.word 0x014C0019\n\t.word 0x00005012\n\t.word 0x000A5303\n\t.word 0x000A5400\n\t.word 0x012A4825\n\t.word 0xAC89000C\n\t.word 0x8C880010\n\t.word 0x00000000\n\t.word 0x3109FFFF\n\t.word 0x00094C00\n\t.word 0x00094C03\n\t.word 0x012D0019\n\t.word 0x00004812\n\t.word 0x00094B03\n\t.word 0xAC890010\n\t.word 0x03E00008\n\t.word 0x00801021\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x140 */

void SetRotMatrix(void *m) { __asm__ __volatile__("lw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tlw $11, 0xC($4)\n\tlw $12, 0x10($4)\n\tctc2 $8, $0\n\tctc2 $9, $1\n\tctc2 $10, $2\n\tctc2 $11, $3\n\tctc2 $12, $4"); }

void SetLightMatrix(void *m) { __asm__ __volatile__("lw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tlw $11, 0xC($4)\n\tlw $12, 0x10($4)\n\tctc2 $8, $8\n\tctc2 $9, $9\n\tctc2 $10, $10\n\tctc2 $11, $11\n\tctc2 $12, $12"); }

void SetColorMatrix(void *m) { __asm__ __volatile__("lw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tlw $11, 0xC($4)\n\tlw $12, 0x10($4)\n\tctc2 $8, $16\n\tctc2 $9, $17\n\tctc2 $10, $18\n\tctc2 $11, $19\n\tctc2 $12, $20"); }

void SetTransMatrix(void *m) { __asm__ __volatile__("lw $8, 0x14($4)\n\tlw $9, 0x18($4)\n\tlw $10, 0x1C($4)\n\tctc2 $8, $5\n\tctc2 $9, $6\n\tctc2 $10, $7"); }

void SetVertex0(void *a0) {
    __asm__ volatile("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r"(a0));
}

void SetVertex1(void *a0) {
    __asm__ volatile("lwc2 $2, 0(%0)\n\tlwc2 $3, 4(%0)" : : "r"(a0));
}

void SetVertex2(void *a0) {
    __asm__ volatile("lwc2 $4, 0(%0)\n\tlwc2 $5, 4(%0)" : : "r"(a0));
}

void SetVertexTri(void *a0, void *a1, void *a2) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "lwc2 $2, 0(%1)\n\t"
        "lwc2 $3, 4(%1)\n\t"
        "lwc2 $4, 0(%2)\n\t"
        "lwc2 $5, 4(%2)"
        : : "r"(a0), "r"(a1), "r"(a2) : "memory");
}

void SetRGBfifo(void *a0, void *a1, void *a2) {
    __asm__ volatile(
        "lwc2 $20, 0(%0)\n\tlwc2 $21, 0(%1)\n\tlwc2 $22, 0(%2)"
        : : "r"(a0), "r"(a1), "r"(a2));
}

void SetIR123(s32 a, s32 b, s32 c) { __asm__ __volatile__("mtc2 $4, $9\n\tmtc2 $5, $10\n\tmtc2 $6, $11"); }

void SetIR0(s32 val) { __asm__ __volatile__("mtc2 $4, $8"); }

void SetSZfifo3(s32 a, s32 b, s32 c) { __asm__ __volatile__("mtc2 $4, $17\n\tmtc2 $5, $18\n\tmtc2 $6, $19"); }

void SetSZfifo4(s32 a, s32 b, s32 c, s32 d) { __asm__ __volatile__("mtc2 $4, $16\n\tmtc2 $5, $17\n\tmtc2 $6, $18\n\tmtc2 $7, $19"); }

void SetSXSYfifo(s32 a, s32 b, s32 c) { __asm__ __volatile__("mtc2 $4, $12\n\tmtc2 $5, $13\n\tmtc2 $6, $14"); }

void SetRii(s32 a, s32 b, s32 c) { __asm__ __volatile__("ctc2 $4, $0\n\tctc2 $5, $2\n\tctc2 $6, $4"); }

void SetMAC123(s32 a, s32 b, s32 c) { __asm__ __volatile__("mtc2 $4, $25\n\tmtc2 $5, $26\n\tmtc2 $6, $27"); }

void SetData32(s32 val) { __asm__ __volatile__("mtc2 $4, $30"); }

void SetDQA(s32 val) { __asm__ __volatile__("ctc2 $4, $27"); }

void SetDQB(s32 val) { __asm__ __volatile__("ctc2 $4, $28"); }

void ReadGeomOffset(s32 *x, s32 *y) {
    __asm__ __volatile__("cfc2 $8, $24\n\tcfc2 $9, $25\n\tsra $8, $8, 16\n\tsra $9, $9, 16\n\tsw $8, 0($4)\n\tsw $9, 0($5)");
}

void SetBackColor(s32 r, s32 g, s32 b) { __asm__ __volatile__("sll $4, $4, 4\n\tsll $5, $5, 4\n\tsll $6, $6, 4\n\tctc2 $4, $13\n\tctc2 $5, $14\n\tctc2 $6, $15"); }

void SetFarColor(s32 r, s32 g, s32 b) { __asm__ __volatile__("sll $4, $4, 4\n\tsll $5, $5, 4\n\tsll $6, $6, 4\n\tctc2 $4, $21\n\tctc2 $5, $22\n\tctc2 $6, $23"); }

void SetGeomOffset(s32 x, s32 y) {
    __asm__ __volatile__("sll $4, $4, 16\n\tsll $5, $5, 16\n\tctc2 $4, $24\n\tctc2 $5, $25");
}

__attribute__((section(".text"))) u8 SetGeomOffset_pad[8] = {0};

void SetGeomScreen(s32 val) { __asm__ __volatile__("ctc2 $4, $26"); }

__attribute__((section(".text"))) u8 SetGeomScreen_pad[4] = {0};

void LocalLight(void *a0, void *a1) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "nop\n\t"
        ".word 0x4A4A6412\n\t"
        "swc2 $9, 0(%1)\n\t"
        "swc2 $10, 4(%1)\n\t"
        "swc2 $11, 8(%1)"
        : : "r"(a0), "r"(a1) : "memory");
}

void DpqColor(void *v, s32 p, void *out) {
    __asm__ __volatile__("lwc2 $6, 0($4)\n\tmtc2 $5, $8\n\tnop\n\t.word 0x4A780010\n\tswc2 $22, 0($6)");
}

void NormalColor(void *a0, void *a1) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "nop\n\t"
        ".word 0x4AC8041E\n\t"
        "swc2 $22, 0(%1)"
        : : "r"(a0), "r"(a1) : "memory");
}

void NormalColor3(void *a0, void *a1, void *a2, void *a3,
                  void *o0, void *o1) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "lwc2 $2, 0(%1)\n\t"
        "lwc2 $3, 4(%1)\n\t"
        "lwc2 $4, 0(%2)\n\t"
        "lwc2 $5, 4(%2)\n\t"
        "nop\n\t"
        ".word 0x4AD80420\n\t"
        "lw $8, 0x10($sp)\n\t"
        "lw $9, 0x14($sp)\n\t"
        "swc2 $20, 0(%3)\n\t"
        "swc2 $21, 0($8)\n\t"
        "swc2 $22, 0($9)"
        : : "r"(a0), "r"(a1), "r"(a2), "r"(a3) : "$8", "$9", "memory");
}

void NormalColorDpq(void *v, void *n, s32 c, void *out) { __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tlwc2 $6, 0($5)\n\tmtc2 $6, $8\n\tnop\n\t.word 0x4AE80413\n\tswc2 $22, 0($7)"); }

void NormalColorDpq3(void *a0, void *a1, void *a2, void *a3,
                      u32 p, void *o0, void *o1, void *o2) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "lwc2 $2, 0(%1)\n\t"
        "lwc2 $3, 4(%1)\n\t"
        "lwc2 $4, 0(%2)\n\t"
        "lwc2 $5, 4(%2)\n\t"
        "lwc2 $6, 0(%3)\n\t"
        "lwc2 $8, 0x10($sp)\n\t"
        "nop\n\t"
        ".word 0x4AF80416\n\t"
        "lw $8, 0x14($sp)\n\t"
        "lw $9, 0x18($sp)\n\t"
        "lw $10, 0x1C($sp)\n\t"
        "swc2 $20, 0($8)\n\t"
        "swc2 $21, 0($9)\n\t"
        "swc2 $22, 0($10)"
        : : "r"(a0), "r"(a1), "r"(a2), "r"(a3) : "$8", "$9", "$10", "memory");
}

void NormalColorCol(void *a0, void *a1, void *a2) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "lwc2 $6, 0(%1)\n\t"
        "nop\n\t"
        ".word 0x4B08041B\n\t"
        "swc2 $22, 0(%2)"
        : : "r"(a0), "r"(a1), "r"(a2) : "memory");
}

void NormalColorCol3(void *a0, void *a1, void *a2, void *a3,
                      void *o0, void *o1, void *o2) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "lwc2 $2, 0(%1)\n\t"
        "lwc2 $3, 4(%1)\n\t"
        "lwc2 $4, 0(%2)\n\t"
        "lwc2 $5, 4(%2)\n\t"
        "lwc2 $6, 0(%3)\n\t"
        "nop\n\t"
        ".word 0x4B18043F\n\t"
        "lw $8, 0x10($sp)\n\t"
        "lw $9, 0x14($sp)\n\t"
        "lw $10, 0x18($sp)\n\t"
        "swc2 $20, 0($8)\n\t"
        "swc2 $21, 0($9)\n\t"
        "swc2 $22, 0($10)"
        : : "r"(a0), "r"(a1), "r"(a2), "r"(a3) : "$8", "$9", "$10", "memory");
}

void ColorDpq(void *v, void *p, s32 q, void *out) { __asm__ __volatile__("lwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tlwc2 $6, 0($5)\n\tmtc2 $6, $8\n\tnop\n\t.word 0x4B280414\n\tswc2 $22, 0($7)"); }

void ColorCol(void *a0, void *a1, void *a2) {
    __asm__ volatile(
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "lwc2 $6, 0(%1)\n\t"
        "nop\n\t"
        ".word 0x4B38041C\n\t"
        "swc2 $22, 0(%2)"
        : : "r"(a0), "r"(a1), "r"(a2) : "memory");
}

s32 AverageSZ3(void) {
    register s32 r asm("$2");
    __asm__ __volatile__(".word 0x4B58002D\n\tmfc2 $2, $7");
    return r;
}

s32 AverageSZ4(void) {
    register s32 r asm("$2");
    __asm__ __volatile__(".word 0x4B68002E\n\tmfc2 $2, $7");
    return r;
}

__attribute__((section(".text"))) u8 AverageSZ4_pad[12] = {0};

void LightColor(void *a0, void *a1) {
    __asm__ volatile(
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "nop\n\t"
        ".word 0x4A4DA412\n\t"
        "swc2 $9, 0(%1)\n\t"
        "swc2 $10, 4(%1)\n\t"
        "swc2 $11, 8(%1)"
        : : "r"(a0), "r"(a1) : "memory");
}

void DpqColorLight(void *v, void *n, s32 c, void *out) { __asm__ __volatile__("lwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tlwc2 $6, 0($5)\n\tmtc2 $6, $8\n\tnop\n\t.word 0x4A680029\n\tswc2 $22, 0($7)"); }

void DpqColor3(void *a, void *b, void *c, s32 col, void *o0, void *o1, void *o2) {
    __asm__ __volatile__("lwc2 $20, 0($4)\n\tlwc2 $21, 0($5)\n\tlwc2 $22, 0($6)\n\tlwc2 $6, 0($6)\n\tmtc2 $7, $8\n\tnop\n\t.word 0x4AF8002A\n\tlw $8, 0x10($29)\n\tlw $9, 0x14($29)\n\tlw $10, 0x18($29)\n\tswc2 $20, 0($8)\n\tswc2 $21, 0($9)\n\tswc2 $22, 0($10)");
}

void Intpl(void *v, s32 p, void *out) { __asm__ __volatile__("lwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tmtc2 $5, $8\n\tnop\n\t.word 0x4A980011\n\tswc2 $22, 0($6)"); }

void *Square12(void *src, void *dst) {
    __asm__ __volatile__("lwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tnop\n\t.word 0x4AA80428\n\tswc2 $25, 0($5)\n\tswc2 $26, 4($5)\n\tswc2 $27, 8($5)");
    return dst;
}

void *Square0(void *src, void *dst) {
    __asm__ __volatile__("lwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tnop\n\t.word 0x4AA00428\n\tswc2 $25, 0($5)\n\tswc2 $26, 4($5)\n\tswc2 $27, 8($5)");
    return dst;
}

s32 AverageZ3(s32 a, s32 b, s32 c) {
    register s32 r asm("$2");
    __asm__ __volatile__("mtc2 $4, $17\n\tmtc2 $5, $18\n\tmtc2 $6, $19\n\tnop\n\t.word 0x4B58002D\n\tmfc2 $2, $7");
    return r;
}

s32 AverageZ4(s32 a, s32 b, s32 c, s32 d) {
    register s32 r asm("$2");
    __asm__ __volatile__("mtc2 $4, $16\n\tmtc2 $5, $17\n\tmtc2 $6, $18\n\tmtc2 $7, $19\n\tnop\n\t.word 0x4B68002E\n\tmfc2 $2, $7");
    return r;
}

void OuterProduct12(void *a, void *b, void *c) { __asm__ __volatile__("cfc2 $13, $0\n\tcfc2 $14, $2\n\tcfc2 $15, $4\n\tlw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tctc2 $8, $0\n\tctc2 $9, $2\n\tctc2 $10, $4\n\tlwc2 $11, 8($5)\n\tlwc2 $9, 0($5)\n\tlwc2 $10, 4($5)\n\tnop\n\t.word 0x4B78000C\n\tswc2 $25, 0($6)\n\tswc2 $26, 4($6)\n\tswc2 $27, 8($6)\n\tctc2 $13, $0\n\tctc2 $14, $2\n\tctc2 $15, $4"); }

void OuterProduct0(void *a, void *b, void *c) { __asm__ __volatile__("cfc2 $13, $0\n\tcfc2 $14, $2\n\tcfc2 $15, $4\n\tlw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tctc2 $8, $0\n\tctc2 $9, $2\n\tctc2 $10, $4\n\tlwc2 $11, 8($5)\n\tlwc2 $9, 0($5)\n\tlwc2 $10, 4($5)\n\tnop\n\t.word 0x4B70000C\n\tswc2 $25, 0($6)\n\tswc2 $26, 4($6)\n\tswc2 $27, 8($6)\n\tctc2 $13, $0\n\tctc2 $14, $2\n\tctc2 $15, $4"); }

s32 Lzc(s32 v) { register s32 r asm("$2"); __asm__ __volatile__("mtc2 $4, $30\n\tnop\n\tnop\n\tmfc2 $2, $31"); return r; }

__attribute__((section(".text"))) u8 Lzc_pad[4] = {0};

void RotTransSV(void *v, void *out, s32 *flag) {
    register s32 f asm("$2");
    __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tnop\n\t.word 0x4A480012\n\tmfc2 $2, $9\n\tmfc2 $3, $10\n\tswc2 $11, 4($5)\n\tsh $2, 0($5)\n\tsh $3, 2($5)\n\tcfc2 $2, $31");
    *flag = f;
}

void *SquareSS12(void *src, void *dst) {
    __asm__ __volatile__("lh $2, 0($4)\n\tlh $3, 2($4)\n\tmtc2 $2, $9\n\tmtc2 $3, $10\n\tlwc2 $11, 4($4)\n\tnop\n\t.word 0x4AA80428\n\tmfc2 $2, $9\n\tmfc2 $3, $10\n\tswc2 $11, 4($5)\n\tsh $2, 0($5)\n\tsh $3, 2($5)");
    return dst;
}

void *SquareSS0(void *src, void *dst) {
    __asm__ __volatile__("lh $2, 0($4)\n\tlh $3, 2($4)\n\tmtc2 $2, $9\n\tmtc2 $3, $10\n\tlwc2 $11, 4($4)\n\tnop\n\t.word 0x4AA00428\n\tmfc2 $2, $9\n\tmfc2 $3, $10\n\tswc2 $11, 4($5)\n\tsh $2, 0($5)\n\tsh $3, 2($5)");
    return dst;
}

void *SquareSL12(void *src, void *dst) {
    __asm__ __volatile__("lh $2, 0($4)\n\tlh $3, 2($4)\n\tmtc2 $2, $9\n\tmtc2 $3, $10\n\tlwc2 $11, 4($4)\n\tnop\n\t.word 0x4AA80428\n\tswc2 $9, 0($5)\n\tswc2 $10, 4($5)\n\tswc2 $11, 8($5)");
    return dst;
}

void *SquareSL0(void *src, void *dst) {
    __asm__ __volatile__("lh $2, 0($4)\n\tlh $3, 2($4)\n\tmtc2 $2, $9\n\tmtc2 $3, $10\n\tlwc2 $11, 4($4)\n\tnop\n\t.word 0x4AA00428\n\tswc2 $9, 0($5)\n\tswc2 $10, 4($5)\n\tswc2 $11, 8($5)");
    return dst;
}

s32 RotTransPers(void *v, void *sxy, void *p, s32 *flag) {
    register s32 r asm("$2");
    register s32 f asm("$3");
    __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tnop\n\t.word 0x4A180001\n\tswc2 $14, 0($5)\n\tswc2 $8, 0($6)\n\tcfc2 $3, $31\n\tmfc2 $2, $19");
    *flag = f;
    return r >> 2;
}

__attribute__((section(".text"))) u8 RotTransPers_pad[4] = {0};

s32 RotTransPers3(void *v0, void *v1, void *v2, void *sxy0, void *sxy1, void *sxy2, void *p, s32 *flag) {
    register s32 r asm("$2");
    register s32 f asm("$3");
    __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tlwc2 $2, 0($5)\n\tlwc2 $3, 4($5)\n\tlwc2 $4, 0($6)\n\tlwc2 $5, 4($6)\n\tnop\n\t.word 0x4A280030\n\tlw $8, 0x10($29)\n\tlw $9, 0x14($29)\n\tlw $10, 0x18($29)\n\tlw $11, 0x1C($29)\n\tswc2 $12, 0($7)\n\tswc2 $13, 0($8)\n\tswc2 $14, 0($9)\n\tswc2 $8, 0($10)\n\tcfc2 $3, $31\n\tmfc2 $2, $19\n\tsw $3, 0($11)");
    return r >> 2;
}

__attribute__((section(".text"))) u8 RotTransPers3_pad[12] = {0};

void RotTrans(void *v, void *out, s32 *flag) {
    register s32 f asm("$2");
    __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tnop\n\t.word 0x4A480012\n\tswc2 $25, 0($5)\n\tswc2 $26, 4($5)\n\tswc2 $27, 8($5)\n\tcfc2 $2, $31");
    *flag = f;
}

__attribute__((section(".text"))) u8 RotTrans_pad[8] = {0};

s32 NormalClip(s32 a, s32 b, s32 c) { register s32 r asm("$2"); __asm__ __volatile__("mtc2 $4, $12\n\tmtc2 $6, $14\n\tmtc2 $5, $13\n\tnop\n\tnop\n\t.word 0x4B400006\n\tmfc2 $2, $24"); return r; }

__attribute__((section(".text"))) u8 NormalClip_pad[12] = {0};

s32 RotTransPers4(void *v0, void *v1, void *v2, void *v3, void *sxy0, void *sxy1, void *sxy2, void *sxy3, void *p, s32 *flag) {
    register s32 r asm("$2");
    register s32 f asm("$3");
    register s32 g asm("$8");
    __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tlwc2 $2, 0($5)\n\tlwc2 $3, 4($5)\n\tlwc2 $4, 0($6)\n\tlwc2 $5, 4($6)\n\tnop\n\t.word 0x4A280030\n\tlw $8, 0x10($29)\n\tlw $9, 0x14($29)\n\tlw $10, 0x18($29)\n\tswc2 $12, 0($8)\n\tswc2 $13, 0($9)\n\tswc2 $14, 0($10)\n\tcfc2 $3, $31\n\tlwc2 $0, 0($7)\n\tlwc2 $1, 4($7)\n\tnop\n\t.word 0x4A180001\n\tlw $8, 0x1C($29)\n\tlw $9, 0x20($29)\n\tlw $10, 0x24($29)\n\tswc2 $14, 0($8)\n\tswc2 $8, 0($9)\n\tcfc2 $8, $31\n\tmfc2 $2, $19\n\tor $8, $8, $3\n\tsw $8, 0($10)");
    return r >> 2;
}

__attribute__((section(".text"))) u8 RotTransPers4_pad[8] = {0};

s32 RotColorDpq(void *v, void *n, void *c, void *sxy, void *p, s32 *flag) {
    register s32 r asm("$2");
    __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tnop\n\t.word 0x4A180001\n\tlw $8, 0x14($29)\n\tcfc2 $2, $31\n\tswc2 $14, 0($7)\n\tsw $2, 0($8)\n\tlwc2 $0, 0($5)\n\tlwc2 $1, 4($5)\n\tlwc2 $6, 0($6)\n\tnop\n\t.word 0x4AE80413\n\tlw $8, 0x10($29)\n\tnop\n\tmfc2 $2, $19\n\tswc2 $22, 0($8)");
    return r >> 2;
}

__attribute__((section(".text"))) u8 RotColorDpq_pad[4] = {0};

typedef struct { s16 m[3][3]; s32 t[3]; } TransposeMatrix_t;

/* Returns the destination matrix in $v0 via the ABI. */
void TransposeMatrix(TransposeMatrix_t *in, TransposeMatrix_t *out) {
    register u32 t1 asm("$9"), t2 asm("$10"), t3 asm("$11");
    register TransposeMatrix_t *dst asm("$5");
    u32 *i = (u32 *)in;
    s16 *ih = (s16 *)in;
    u32 *o;
    u16 *oh;

    dst = out;
    o = (u32 *)dst;
    oh = (u16 *)dst;
    __asm__ __volatile__("addu $2, $5, $0" : : : "$2");
    t1 = i[0];
    t2 = i[1];
    o[1] = t1;
    o[0] = t2;
    oh[0] = (u16)t1;
    t3 = i[2];
    t1 = i[3];
    o[3] = t3;
    o[2] = t1;
    oh[6] = (u16)t2;
    oh[4] = (u16)t3;
    t2 = ih[8];
    oh[2] = (u16)t1;
    oh[8] = (u16)t2;
}

__asm__(".globl RotMatrix\nRotMatrix:\n\t.word 0x848F0000\n\t.word 0x00A01021\n\t.word 0x05E1000E\n\t.word 0x31F90FFF\n\t.word 0x000F7823\n\t.word 0x05E10001\n\t.word 0x31EF0FFF\n\t.L80041000:\n\t.word 0x000FC080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x0018C403\n\t.word 0x00185823\n\t.word 0x08010412\n\t.word 0x00194403\n\t.L80041028:\n\t.word 0x0019C080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x00185C03\n\t.word 0x00194403"); /* 0x64 */

__asm__(".globl FGO_01_OBJ_64\nFGO_01_OBJ_64:\n\t.word 0x848F0002\n\t.word 0x00000000\n\t.word 0x05E1000E\n\t.word 0x31F90FFF\n\t.word 0x000F7823\n\t.word 0x05E10001\n\t.word 0x31EF0FFF\n\t.L80041064:\n\t.word 0x000FC080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x00196400\n\t.word 0x000C6403\n\t.word 0x000C7023\n\t.word 0x0801042C\n\t.word 0x00194C03\n\t.L8004108C:\n\t.word 0x0019C080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x00197400\n\t.word 0x000E7403\n\t.word 0x000E6023\n\t.word 0x00194C03"); /* 0x68 */

__asm__(".globl FGO_01_OBJ_CC\nFGO_01_OBJ_CC:\n\t.word 0x012B0019\n\t.word 0x848F0004\n\t.word 0xA4AE0004\n\t.word 0x0000C012\n\t.word 0x0018C823\n\t.word 0x00197303\n\t.word 0x01280019\n\t.word 0xA4AE000A\n\t.word 0x05E10011\n\t.word 0x31F90FFF\n\t.word 0x0000C012\n\t.word 0x00187303\n\t.word 0xA4AE0010\n\t.word 0x000F7823\n\t.word 0x05E10001\n\t.word 0x31EF0FFF\n\t.L800410F0:\n\t.word 0x000FC080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x0018C403\n\t.word 0x00186823\n\t.word 0x08010451\n\t.word 0x00195403\n\t.L80041118:\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0xA4AE0010\n\t.word 0x0019C080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x00186C03\n\t.word 0x00195403"); /* 0x94 */

__asm__(".globl FGO_01_OBJ_160\nFGO_01_OBJ_160:\n\t.word 0x01490019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0xA4AE0000\n\t.word 0x01A90019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000F7023\n\t.word 0x000E7B03\n\t.word 0x014C0019\n\t.word 0xA4AF0002\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000FC303\n\t.word 0x00000000\n\t.word 0x030B0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0x00000000\n\t.word 0x01A80019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000FCB03\n\t.word 0x032E7823\n\t.word 0x03080019\n\t.word 0xA4AF0006\n\t.word 0x00000000\n\t.word 0x00007012\n\t.word 0x000E7B03\n\t.word 0x00000000\n\t.word 0x01AB0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007012\n\t.word 0x000ECB03\n\t.word 0x032F7021\n\t.word 0x01AC0019\n\t.word 0xA4AE000C\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000FC303\n\t.word 0x00000000\n\t.word 0x030B0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0x00000000\n\t.word 0x01480019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000FCB03\n\t.word 0x032E7821\n\t.word 0x03080019\n\t.word 0xA4AF0008\n\t.word 0x00000000\n\t.word 0x00007012\n\t.word 0x000E7B03\n\t.word 0x00000000\n\t.word 0x014B0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007012\n\t.word 0x000ECB03\n\t.word 0x032F7023\n\t.word 0xA4AE000E\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl RotMatrixYXZ\nRotMatrixYXZ:\n\t.word 0x848F0000\n\t.word 0x00A01021\n\t.word 0x05E1000E\n\t.word 0x31F90FFF\n\t.word 0x000F7823\n\t.word 0x05E10001\n\t.word 0x31EF0FFF\n\t.L80041290:\n\t.word 0x000FC080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x00197400\n\t.word 0x000E7403\n\t.word 0x000E5823\n\t.word 0x080104B7\n\t.word 0x00194403\n\t.L800412B8:\n\t.word 0x0019C080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x00185C03\n\t.word 0x000B7023\n\t.word 0x00194403"); /* 0x68 */

__asm__(".globl FGO_02_OBJ_68\nFGO_02_OBJ_68:\n\t.word 0x848F0002\n\t.word 0x00000000\n\t.word 0x05E1000E\n\t.word 0x31F90FFF\n\t.word 0x000F7823\n\t.word 0x05E10001\n\t.word 0x31EF0FFF\n\t.L800412F8:\n\t.word 0x000FC080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x0018C403\n\t.word 0x00186023\n\t.word 0x080104D0\n\t.word 0x00194C03\n\t.L80041320:\n\t.word 0x0019C080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x00186403\n\t.word 0x00194C03"); /* 0x64 */

__asm__(".globl FGO_02_OBJ_CC\nFGO_02_OBJ_CC:\n\t.word 0x01880019\n\t.word 0x848F0004\n\t.word 0xA4AE000A\n\t.word 0x0000C012\n\t.word 0x00187303\n\t.word 0x00000000\n\t.word 0x01280019\n\t.word 0xA4AE0004\n\t.word 0x05E10011\n\t.word 0x31F90FFF\n\t.word 0x0000C012\n\t.word 0x00187303\n\t.word 0xA4AE0010\n\t.word 0x000F7823\n\t.word 0x05E10001\n\t.word 0x31EF0FFF\n\t.L80041380:\n\t.word 0x000FC080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x0018C403\n\t.word 0x00186823\n\t.word 0x080104F5\n\t.word 0x00195403\n\t.L800413A8:\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0xA4AE0010\n\t.word 0x0019C080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x00186C03\n\t.word 0x00195403"); /* 0x94 */

__asm__(".globl FGO_02_OBJ_160\nFGO_02_OBJ_160:\n\t.word 0x01A80019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0xA4AE0006\n\t.word 0x01480019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0x00000000\n\t.word 0x018B0019\n\t.word 0xA4AE0008\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000FC303\n\t.word 0x00000000\n\t.word 0x030D0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0x00000000\n\t.word 0x012A0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000FCB03\n\t.word 0x032E7821\n\t.word 0x012D0019\n\t.word 0xA4AF0000\n\t.word 0x00000000\n\t.word 0x00007012\n\t.word 0x000ECB03\n\t.word 0x00197823\n\t.word 0x030A0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007012\n\t.word 0x000ECB03\n\t.word 0x01F97021\n\t.word 0x012B0019\n\t.word 0xA4AE0002\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000FC303\n\t.word 0x00000000\n\t.word 0x030A0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0x00000000\n\t.word 0x018D0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000FCB03\n\t.word 0x032E7821\n\t.word 0x018A0019\n\t.word 0xA4AF000E\n\t.word 0x00000000\n\t.word 0x00007012\n\t.word 0x000ECB03\n\t.word 0x00197823\n\t.word 0x030D0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007012\n\t.word 0x000ECB03\n\t.word 0x01F97021\n\t.word 0xA4AE000C\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl RotMatrixZYX\nRotMatrixZYX:\n\t.word 0x848F0000\n\t.word 0x00A01021\n\t.word 0x05E1000E\n\t.word 0x31F90FFF\n\t.word 0x000F7823\n\t.word 0x05E10001\n\t.word 0x31EF0FFF\n\t.L80041520:\n\t.word 0x000FC080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x00197400\n\t.word 0x000E7403\n\t.word 0x000E5823\n\t.word 0x0801055A\n\t.word 0x00194403\n\t.L80041548:\n\t.word 0x0019C080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x00185C03\n\t.word 0x00194403"); /* 0x64 */

__asm__(".globl FGO_03_OBJ_64\nFGO_03_OBJ_64:\n\t.word 0x848F0002\n\t.word 0x00000000\n\t.word 0x05E1000E\n\t.word 0x31F90FFF\n\t.word 0x000F7823\n\t.word 0x05E10001\n\t.word 0x31EF0FFF\n\t.L80041584:\n\t.word 0x000FC080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x00197400\n\t.word 0x000E7403\n\t.word 0x000E6023\n\t.word 0x08010574\n\t.word 0x00194C03\n\t.L800415AC:\n\t.word 0x0019C080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x00197400\n\t.word 0x000E6403\n\t.word 0x000C7023\n\t.word 0x00194C03"); /* 0x68 */

__asm__(".globl FGO_03_OBJ_CC\nFGO_03_OBJ_CC:\n\t.word 0x01690019\n\t.word 0x848F0004\n\t.word 0xA4AE000C\n\t.word 0x0000C012\n\t.word 0x00187303\n\t.word 0x00000000\n\t.word 0x01090019\n\t.word 0xA4AE000E\n\t.word 0x05E10011\n\t.word 0x31F90FFF\n\t.word 0x0000C012\n\t.word 0x00187303\n\t.word 0xA4AE0010\n\t.word 0x000F7823\n\t.word 0x05E10001\n\t.word 0x31EF0FFF\n\t.L80041610:\n\t.word 0x000FC080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x0018C403\n\t.word 0x00186823\n\t.word 0x08010599\n\t.word 0x00195403\n\t.L80041638:\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0xA4AE0010\n\t.word 0x0019C080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x00186C03\n\t.word 0x00195403"); /* 0x94 */

__asm__(".globl FGO_03_OBJ_160\nFGO_03_OBJ_160:\n\t.word 0x012A0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0xA4AE0000\n\t.word 0x01A90019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0x00000000\n\t.word 0x016C0019\n\t.word 0xA4AE0006\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000FC303\n\t.word 0x00000000\n\t.word 0x030A0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0x00000000\n\t.word 0x01A80019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000FCB03\n\t.word 0x01D97823\n\t.word 0x010A0019\n\t.word 0xA4AF0002\n\t.word 0x00000000\n\t.word 0x00007012\n\t.word 0x000E7B03\n\t.word 0x00000000\n\t.word 0x030D0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007012\n\t.word 0x000ECB03\n\t.word 0x032F7021\n\t.word 0x01880019\n\t.word 0xA4AE0008\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000FC303\n\t.word 0x00000000\n\t.word 0x030A0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000F7303\n\t.word 0x00000000\n\t.word 0x016D0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007812\n\t.word 0x000FCB03\n\t.word 0x01D97821\n\t.word 0x016A0019\n\t.word 0xA4AF0004\n\t.word 0x00000000\n\t.word 0x00007012\n\t.word 0x000E7B03\n\t.word 0x00000000\n\t.word 0x030D0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00007012\n\t.word 0x000ECB03\n\t.word 0x032F7023\n\t.word 0xA4AE000A\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl RotMatrixX\nRotMatrixX:\n\t.word 0x00807821\n\t.word 0x00A01021\n\t.word 0x05E1000E\n\t.word 0x31F90FFF\n\t.word 0x000F7823\n\t.word 0x05E10001\n\t.word 0x31EF0FFF\n\t.L800417B0:\n\t.word 0x000FC080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x00197400\n\t.word 0x000E7403\n\t.word 0x000E4823\n\t.word 0x080105FE\n\t.word 0x00194403\n\t.L800417D8:\n\t.word 0x0019C080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x00184C03\n\t.word 0x00194403"); /* 0x64 */

__asm__(".globl FGO_04_OBJ_64\nFGO_04_OBJ_64:\n\t.word 0x84AA0006\n\t.word 0x84AD000C\n\t.word 0x010A0019\n\t.word 0x84AB0008\n\t.word 0x84AE000E\n\t.word 0x0000C012\n\t.word 0x84AC000A\n\t.word 0x84AF0010\n\t.word 0x012D0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C823\n\t.word 0x0019C303\n\t.word 0x010B0019\n\t.word 0xA4B80006\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x012E0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C823\n\t.word 0x0019C303\n\t.word 0x010C0019\n\t.word 0xA4B80008\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x012F0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C823\n\t.word 0x0019C303\n\t.word 0x012A0019\n\t.word 0xA4B8000A\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x010D0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C821\n\t.word 0x0019C303\n\t.word 0x012B0019\n\t.word 0xA4B8000C\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x010E0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C821\n\t.word 0x0019C303\n\t.word 0x012C0019\n\t.word 0xA4B8000E\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x010F0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C821\n\t.word 0x0019C303\n\t.word 0xA4B80010\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x13C */

__asm__(".globl RotMatrixY\nRotMatrixY:\n\t.word 0x00807821\n\t.word 0x00A01021\n\t.word 0x05E1000D\n\t.word 0x31F90FFF\n\t.word 0x000F7823\n\t.word 0x05E10001\n\t.word 0x31EF0FFF\n\t.L80041950:\n\t.word 0x000FC080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x00197400\n\t.word 0x000E4C03\n\t.word 0x08010666\n\t.word 0x00194403\n\t.L80041974:\n\t.word 0x0019C080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x00187C03\n\t.word 0x000F4823\n\t.word 0x00194403"); /* 0x64 */

__asm__(".globl FGO_05_OBJ_64\nFGO_05_OBJ_64:\n\t.word 0x84AA0000\n\t.word 0x84AD000C\n\t.word 0x010A0019\n\t.word 0x84AB0002\n\t.word 0x84AE000E\n\t.word 0x0000C012\n\t.word 0x84AC0004\n\t.word 0x84AF0010\n\t.word 0x012D0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C823\n\t.word 0x0019C303\n\t.word 0x010B0019\n\t.word 0xA4B80000\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x012E0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C823\n\t.word 0x0019C303\n\t.word 0x010C0019\n\t.word 0xA4B80002\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x012F0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C823\n\t.word 0x0019C303\n\t.word 0x012A0019\n\t.word 0xA4B80004\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x010D0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C821\n\t.word 0x0019C303\n\t.word 0x012B0019\n\t.word 0xA4B8000C\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x010E0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C821\n\t.word 0x0019C303\n\t.word 0x012C0019\n\t.word 0xA4B8000E\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x010F0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C821\n\t.word 0x0019C303\n\t.word 0xA4B80010\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x13C */

__asm__(".globl RotMatrixZ\nRotMatrixZ:\n\t.word 0x00807821\n\t.word 0x00A01021\n\t.word 0x05E1000E\n\t.word 0x31F90FFF\n\t.word 0x000F7823\n\t.word 0x05E10001\n\t.word 0x31EF0FFF\n\t.L80041AF0:\n\t.word 0x000FC080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x00197400\n\t.word 0x000E7403\n\t.word 0x000E4823\n\t.word 0x080106CE\n\t.word 0x00194403\n\t.L80041B18:\n\t.word 0x0019C080\n\t.word 0x3C198005\n\t.word 0x0338C821\n\t.word 0x8F397C3C\n\t.word 0x00000000\n\t.word 0x0019C400\n\t.word 0x00184C03\n\t.word 0x00194403"); /* 0x64 */

__asm__(".globl FGO_06_OBJ_64\nFGO_06_OBJ_64:\n\t.word 0x84AA0000\n\t.word 0x84AD0006\n\t.word 0x010A0019\n\t.word 0x84AB0002\n\t.word 0x84AE0008\n\t.word 0x0000C012\n\t.word 0x84AC0004\n\t.word 0x84AF000A\n\t.word 0x012D0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C823\n\t.word 0x0019C303\n\t.word 0x010B0019\n\t.word 0xA4B80000\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x012E0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C823\n\t.word 0x0019C303\n\t.word 0x010C0019\n\t.word 0xA4B80002\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x012F0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C823\n\t.word 0x0019C303\n\t.word 0x012A0019\n\t.word 0xA4B80004\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x010D0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C821\n\t.word 0x0019C303\n\t.word 0x012B0019\n\t.word 0xA4B80006\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x010E0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C821\n\t.word 0x0019C303\n\t.word 0x012C0019\n\t.word 0xA4B80008\n\t.word 0x00000000\n\t.word 0x0000C012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x010F0019\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0000C812\n\t.word 0x0319C821\n\t.word 0x0019C303\n\t.word 0xA4B8000A\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x13C */

__asm__(".globl RotMatrix_gte\nRotMatrix_gte:\n\t.word 0x00051025\n\t.word 0x84880004\n\t.word 0x3C038005\n\t.word 0x24637C3C\n\t.word 0x8C8C0000\n\t.word 0x00085FC3\n\t.word 0x010B4020\n\t.word 0x010B4026\n\t.word 0x00084080\n\t.word 0x31083FFC\n\t.word 0x01034020\n\t.word 0x8D060000\n\t.word 0x000C4403\n\t.word 0x000857C3\n\t.word 0x010A4020\n\t.word 0x010A4026\n\t.word 0x00084080\n\t.word 0x31083FFC\n\t.word 0x01034020\n\t.word 0x8D050000\n\t.word 0x000C4400\n\t.word 0x00084403\n\t.word 0x00084FC3\n\t.word 0x01094020\n\t.word 0x01094026\n\t.word 0x00084080\n\t.word 0x31083FFC\n\t.word 0x01034020\n\t.word 0x8D040000\n\t.word 0x00060C00\n\t.word 0x00063403\n\t.word 0x00063400\n\t.word 0x002B0820\n\t.word 0x002B0826\n\t.word 0x00010C02\n\t.word 0x00C13025\n\t.word 0x00050C00\n\t.word 0x00052C03\n\t.word 0x00052C00\n\t.word 0x002A0820\n\t.word 0x002A0826\n\t.word 0x00010C02\n\t.word 0x00A12825\n\t.word 0x00040C00\n\t.word 0x00042403\n\t.word 0x00042400\n\t.word 0x00290820\n\t.word 0x00290826\n\t.word 0x00010C02\n\t.word 0x00812025\n\t.word 0x00044403\n\t.word 0x48884000\n\t.word 0x00053C00\n\t.word 0x00073C03\n\t.word 0x48874800\n\t.word 0x00061C00\n\t.word 0x00031C03\n\t.word 0x48835000\n\t.word 0x00060C03\n\t.word 0x48815800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00050C03\n\t.word 0x00280018\n\t.word 0x48084800\n\t.word 0x48095000\n\t.word 0x00047400\n\t.word 0x480A5800\n\t.word 0x000E7403\n\t.word 0x488E4000\n\t.word 0x48874800\n\t.word 0x48835000\n\t.word 0x00060C03\n\t.word 0x48815800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00000812\n\t.word 0x00010B03\n\t.word 0xA4410010\n\t.word 0x480B4800\n\t.word 0x480C5000\n\t.word 0x480D5800\n\t.word 0x00060C03\n\t.word 0x48814000\n\t.word 0x00050C03\n\t.word 0x48814800\n\t.word 0x002E0018\n\t.word 0x488B5000\n\t.word 0x48885800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48044800\n\t.word 0x48055000\n\t.word 0x48065800\n\t.word 0x48834000\n\t.word 0x48814800\n\t.word 0x488B5000\n\t.word 0x48885800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00A94820\n\t.word 0x00094C00\n\t.word 0x30E7FFFF\n\t.word 0x01274825\n\t.word 0xAC490004\n\t.word 0x48014800\n\t.word 0x3084FFFF\n\t.word 0x00010822\n\t.word 0x00010C00\n\t.word 0x00240825\n\t.word 0xAC410000\n\t.word 0x480E5000\n\t.word 0x00000812\n\t.word 0x480F5800\n\t.word 0x014E5022\n\t.word 0x00010B03\n\t.word 0x00010822\n\t.word 0x314AFFFF\n\t.word 0x00010C00\n\t.word 0x002A0825\n\t.word 0xAC410008\n\t.word 0x01866022\n\t.word 0x318CFFFF\n\t.word 0x01AF6820\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x03E00008\n\t.word 0xAC4C000C"); /* 0x210 */

__asm__(".globl ratan2\nratan2:\n\t.word 0x00003021\n\t.word 0x04A10003\n\t.word 0x00003821\n\t.word 0x24060001\n\t.word 0x00052823\n\t.L80041E98:\n\t.word 0x04810003\n\t.word 0x00000000\n\t.word 0x24070001\n\t.word 0x00042023\n\t.L80041EA8:\n\t.word 0x14A00004\n\t.word 0x0085102A\n\t.word 0x1080004F\n\t.word 0x00001021\n\t.word 0x0085102A\n\t.L80041EBC:\n\t.word 0x10400023\n\t.word 0x3C027FE0\n\t.word 0x00821024\n\t.word 0x1040000E\n\t.word 0x00051283\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80041EE0:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80041EF8:\n\t.word 0x00002012\n\t.word 0x080107CE\n\t.word 0x00041040\n\t.L80041F04:\n\t.word 0x00041280\n\t.word 0x0045001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80041F18:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80041F30:\n\t.word 0x00002012\n\t.word 0x00041040"); /* 0xB4 */

__asm__(".globl RATAN_OBJ_B4\nRATAN_OBJ_B4:\n\t.word 0x3C038006\n\t.word 0x00621821\n\t.word 0x8463BC3C\n\t.word 0x080107F5\n\t.word 0x00000000\n\t.L80041F4C:\n\t.word 0x00A21024\n\t.word 0x1040000E\n\t.word 0x00041283\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80041F68:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80041F80:\n\t.word 0x00002012\n\t.word 0x080107F0\n\t.word 0x00041040\n\t.L80041F8C:\n\t.word 0x00051280\n\t.word 0x0044001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80041FA0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80041FB8:\n\t.word 0x00002012\n\t.word 0x00041040"); /* 0x88 */

__asm__(".globl RATAN_OBJ_13C\nRATAN_OBJ_13C:\n\t.word 0x3C038006\n\t.word 0x00621821\n\t.word 0x8463BC3C\n\t.word 0x24020400\n\t.word 0x00431823"); /* 0x14 */

__asm__(".globl RATAN_OBJ_150\nRATAN_OBJ_150:\n\t.word 0x10C00002\n\t.word 0x24020800\n\t.word 0x00431823\n\t.L80041FE0:\n\t.word 0x10E00003\n\t.word 0x00601021\n\t.word 0x00031823\n\t.word 0x00601021\n\t.L80041FF0:\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl _patch_gte\n_patch_gte:\n\t.word 0x3C018009\n\t.word 0xAC3FA6C0\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x24090056\n\t.word 0x240A00B0\n\t.word 0x0140F809\n\t.word 0x00000000\n\t.word 0x8C420018\n\t.word 0x00000000\n\t.word 0x24420028\n\t.word 0x00407821\n\t.word 0x3C0A8004\n\t.word 0x254A20B0\n\t.word 0x3C098004\n\t.word 0x252920C8\n\t.L80042044:\n\t.word 0x8D430000\n\t.word 0x8C4B0000\n\t.word 0x254A0004\n\t.word 0x146B000E\n\t.word 0x24420004\n\t.word 0x1549FFFA\n\t.word 0x00000000\n\t.word 0x01E01021\n\t.word 0x3C0A8004\n\t.word 0x254A20C8\n\t.word 0x3C098004\n\t.word 0x252920E0\n\t.L80042074:\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0xAC430000\n\t.word 0x254A0004\n\t.word 0x1549FFFB\n\t.word 0x24420004\n\t.L8004208C:\n\t.word 0x0C011C65\n\t.word 0x00000000\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x3C1F8009\n\t.word 0x8FFFA6C0\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_800420B0\nfunc_800420B0:\n\t.word 0xAF410004\n\t.word 0xAF420008\n\t.word 0xAF43000C\n\t.word 0xAF5F007C\n\t.word 0x40037000\n\t.word 0x00000000\n\t.word 0xAF410004\n\t.word 0xAF420008\n\t.word 0x40026800\n\t.word 0xAF43000C\n\t.word 0x40037000\n\t.word 0xAF5F007C"); /* 0x30 */

__asm__(".globl PATCHGTE_OBJ_DC\nPATCHGTE_OBJ_DC:\n\t.word 0x00000000"); /* 0x4 */

__asm__(".globl TransRot_32\nTransRot_32:\n\t.word 0x484F2800\n\t.word 0x48583000\n\t.word 0x48593800\n\t.word 0x48C02800\n\t.word 0x48C03000\n\t.word 0x48C03800\n\t.word 0x8C880000\n\t.word 0x8C890004\n\t.word 0x8C8A0008\n\t.word 0x010F4020\n\t.word 0x01384820\n\t.word 0x01595020\n\t.word 0x05010008\n\t.word 0x00000000\n\t.word 0x00084023\n\t.word 0x00085BC3\n\t.word 0x000B5823\n\t.word 0x31087FFF\n\t.word 0x00084023\n\t.word 0x10000003\n\t.word 0x00000000\n\t.L80042138:\n\t.word 0x00085BC3\n\t.word 0x31087FFF\n\t.L80042140:\n\t.word 0x05210008\n\t.word 0x00000000\n\t.word 0x00094823\n\t.word 0x000963C3\n\t.word 0x000C6023\n\t.word 0x31297FFF\n\t.word 0x00094823\n\t.word 0x10000003\n\t.word 0x00000000\n\t.L80042164:\n\t.word 0x000963C3\n\t.word 0x31297FFF\n\t.L8004216C:\n\t.word 0x05410008\n\t.word 0x00000000\n\t.word 0x000A5023\n\t.word 0x000A6BC3\n\t.word 0x000D6823\n\t.word 0x314A7FFF\n\t.word 0x000A5023\n\t.word 0x10000003\n\t.word 0x00000000\n\t.L80042190:\n\t.word 0x000A6BC3\n\t.word 0x314A7FFF\n\t.L80042198:\n\t.word 0x316BFFFF\n\t.word 0x000C6400\n\t.word 0x016C5825\n\t.word 0x488B0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x4A406012\n\t.word 0x480BC800\n\t.word 0x480CD000\n\t.word 0x480DD800\n\t.word 0x3108FFFF\n\t.word 0x00094C00\n\t.word 0x01094025\n\t.word 0x48880000\n\t.word 0x488A0800\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x05610006\n\t.word 0x00000000\n\t.word 0x000B5823\n\t.word 0x000B58C0\n\t.word 0x000B5823\n\t.word 0x10000002\n\t.word 0x00000000\n\t.L800421F8:\n\t.word 0x000B58C0\n\t.L800421FC:\n\t.word 0x05810006\n\t.word 0x00000000\n\t.word 0x000C6023\n\t.word 0x000C60C0\n\t.word 0x000C6023\n\t.word 0x10000002\n\t.word 0x00000000\n\t.L80042218:\n\t.word 0x000C60C0\n\t.L8004221C:\n\t.word 0x05A10006\n\t.word 0x00000000\n\t.word 0x000D6823\n\t.word 0x000D68C0\n\t.word 0x000D6823\n\t.word 0x10000002\n\t.word 0x00000000\n\t.L80042238:\n\t.word 0x000D68C0\n\t.L8004223C:\n\t.word 0x4808C800\n\t.word 0x4809D000\n\t.word 0x480AD800\n\t.word 0x4843F800\n\t.word 0x010B4021\n\t.word 0x012C4821\n\t.word 0x014D5021\n\t.word 0xACA80000\n\t.word 0xACA90004\n\t.word 0xACAA0008\n\t.word 0x48CF2800\n\t.word 0x48D83000\n\t.word 0x48D93800\n\t.word 0xACC30000\n\t.word 0x01401021\n\t.word 0x00021083\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

__asm__(".globl TransRotPers\nTransRotPers:\n\t.word 0x484B2800\n\t.word 0x484C3000\n\t.word 0x484D3800\n\t.word 0x48C02800\n\t.word 0x48C03000\n\t.word 0x48C03800\n\t.word 0x84880000\n\t.word 0x84890002\n\t.word 0x848A0004\n\t.word 0x010B4020\n\t.word 0x012C4820\n\t.word 0x014D5020\n\t.word 0x3108FFFF\n\t.word 0x00094C00\n\t.word 0x01284825\n\t.word 0x48890000\n\t.word 0x488A0800\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xE8AE0000\n\t.word 0xE8C80000\n\t.word 0x4843F800\n\t.word 0x48029800\n\t.word 0x48CB2800\n\t.word 0x48CC3000\n\t.word 0x48CD3800\n\t.word 0xACE30000\n\t.word 0x03E00008\n\t.word 0x00021083"); /* 0x74 */

__asm__(".globl TransRotPers3\nTransRotPers3:\n\t.word 0x484B2800\n\t.word 0x484C3000\n\t.word 0x484D3800\n\t.word 0x48C02800\n\t.word 0x48C03000\n\t.word 0x48C03800\n\t.word 0x84880000\n\t.word 0x84890002\n\t.word 0x848A0004\n\t.word 0x84AE0000\n\t.word 0x84AF0002\n\t.word 0x84B80004\n\t.word 0x84D90000\n\t.word 0x84C20002\n\t.word 0x84C30004\n\t.word 0x010B4020\n\t.word 0x012C4820\n\t.word 0x014D5020\n\t.word 0x01CB7020\n\t.word 0x01EC7820\n\t.word 0x030DC020\n\t.word 0x032BC820\n\t.word 0x004C1020\n\t.word 0x006D1820\n\t.word 0x3108FFFF\n\t.word 0x00094C00\n\t.word 0x01284825\n\t.word 0x31CEFFFF\n\t.word 0x000F7C00\n\t.word 0x01EE7825\n\t.word 0x3339FFFF\n\t.word 0x00021400\n\t.word 0x00591025\n\t.word 0x48890000\n\t.word 0x488A0800\n\t.word 0x488F1000\n\t.word 0x48981800\n\t.word 0x48822000\n\t.word 0x48832800\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8FA80010\n\t.word 0x8FA90014\n\t.word 0x8FAA0018\n\t.word 0x8FAE001C\n\t.word 0xE8EC0000\n\t.word 0xE90D0000\n\t.word 0xE92E0000\n\t.word 0xE9480000\n\t.word 0x4843F800\n\t.word 0x48029800\n\t.word 0x48CB2800\n\t.word 0x48CC3000\n\t.word 0x48CD3800\n\t.word 0xADC30000\n\t.word 0x03E00008\n\t.word 0x00021083"); /* 0xE4 */

__asm__(".globl ApplyTransposeMatrixLV\nApplyTransposeMatrixLV:\n\t.word 0x84820006\n\t.word 0x84880000\n\t.word 0x00021400\n\t.word 0x3108FFFF\n\t.word 0x01024025\n\t.word 0x84820002\n\t.word 0x8489000C\n\t.word 0x00021400\n\t.word 0x3129FFFF\n\t.word 0x01224825\n\t.word 0x8482000E\n\t.word 0x848A0008\n\t.word 0x00021400\n\t.word 0x314AFFFF\n\t.word 0x01425025\n\t.word 0x8482000A\n\t.word 0x848B0004\n\t.word 0x00021400\n\t.word 0x316BFFFF\n\t.word 0x01625825\n\t.word 0x8C8C0010\n\t.word 0x48C80000\n\t.word 0x48C90800\n\t.word 0x48CA1000\n\t.word 0x48CB1800\n\t.word 0x48CC2000\n\t.word 0x8CA80000\n\t.word 0x8CA90004\n\t.word 0x8CAA0008\n\t.word 0x05010007\n\t.word 0x00000000\n\t.word 0x00084023\n\t.word 0x00085BC3\n\t.word 0x000B5823\n\t.word 0x31087FFF\n\t.word 0x10000003\n\t.word 0x00084023\n\t.L80042470:\n\t.word 0x00085BC3\n\t.word 0x31087FFF\n\t.L80042478:\n\t.word 0x05210007\n\t.word 0x00000000\n\t.word 0x00094823\n\t.word 0x000963C3\n\t.word 0x000C6023\n\t.word 0x31297FFF\n\t.word 0x10000003\n\t.word 0x00094823\n\t.L80042498:\n\t.word 0x000963C3\n\t.word 0x31297FFF\n\t.L800424A0:\n\t.word 0x05410007\n\t.word 0x00000000\n\t.word 0x000A5023\n\t.word 0x000A6BC3\n\t.word 0x000D6823\n\t.word 0x314A7FFF\n\t.word 0x10000003\n\t.word 0x000A5023\n\t.L800424C0:\n\t.word 0x000A6BC3\n\t.word 0x314A7FFF\n\t.L800424C8:\n\t.word 0x316BFFFF\n\t.word 0x000C6400\n\t.word 0x016C5825\n\t.word 0x488B0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x4A406012\n\t.word 0x480BC800\n\t.word 0x480CD000\n\t.word 0x480DD800\n\t.word 0x3108FFFF\n\t.word 0x00094C00\n\t.word 0x01094025\n\t.word 0x48880000\n\t.word 0x488A0800\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x05610005\n\t.word 0x00000000\n\t.word 0x000B5823\n\t.word 0x000B58C0\n\t.word 0x10000002\n\t.word 0x000B5823\n\t.L80042524:\n\t.word 0x000B58C0\n\t.L80042528:\n\t.word 0x05810005\n\t.word 0x00000000\n\t.word 0x000C6023\n\t.word 0x000C60C0\n\t.word 0x10000002\n\t.word 0x000C6023\n\t.L80042540:\n\t.word 0x000C60C0\n\t.L80042544:\n\t.word 0x05A10005\n\t.word 0x00000000\n\t.word 0x000D6823\n\t.word 0x000D68C0\n\t.word 0x10000002\n\t.word 0x000D6823\n\t.L8004255C:\n\t.word 0x000D68C0\n\t.L80042560:\n\t.word 0x4808C800\n\t.word 0x4809D000\n\t.word 0x480AD800\n\t.word 0x010B4021\n\t.word 0x012C4821\n\t.word 0x014D5021\n\t.word 0xACC80000\n\t.word 0xACC90004\n\t.word 0xACCA0008\n\t.word 0x03E00008\n\t.word 0x00C01021\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x1B8 */
