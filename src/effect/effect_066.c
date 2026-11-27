/**
 * @file effect_066.c
 * @brief Griever + Ultimecia Death
 */
#include "common.h"
#include "psxsdk/libgte.h"
#include "psxsdk/libc.h"
#include "effect.h"
#include "effect/lib/emit_flat.h"

#define GRIEVER_DETACH_ORDER_RANGE 320
#define GRIEVER_DETACH_HEIGHT -6000

typedef struct {
    /* 0x00 */ EffectMeshTri *triangles;
    /* 0x04 */ SVECTOR *vertices;
    /* 0x08 */ u16 triangleCount;
    /* 0x0A */ u16 quadCount;
    /* 0x0C */ u8 pad00C[0x2C - 0x0C];
    /* 0x2C */ u16 *faceState;
    /* 0x30 */ u8 pad030[0x58 - 0x30];
    /* 0x58 */ SVECTOR faceVertices[4];
} GrieverMesh;

static void func_801A6EAC(GrieverMesh *mesh);

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x261037A4\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A53784\n\t.word 0x24060010\n\t.word 0x24070002\n\t.word 0x3C08801B\n\t.word 0x3C02801B\n\t.word 0xAFBF0014\n\t.word 0x8D230004\n\t.word 0x2442638C\n\t.word 0xAD0245D4\n\t.word 0x8C630008\n\t.word 0x3C02801B\n\t.word 0xAC493774\n\t.word 0x90630000\n\t.word 0x3C02801B\n\t.word 0xAC433778\n\t.word 0x91230000\n\t.word 0x3C02801B\n\t.word 0x0C02CA80\n\t.word 0xAC43377C\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A5C818\n\t.word 0x3C10801B\n\t.word 0x261045C4\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A537B4\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A5C04C\n\t.word 0x24040063\n\t.word 0x3C03801B\n\t.word 0x24634634\n\t.word 0x24630948\n\t.word 0xA440000C\n\t.L801A00C0:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2463FFE8\n\t.word 0x240400C7\n\t.word 0x3C02801B\n\t.word 0x24424F94\n\t.word 0x244212A8\n\t.L801A00E0:\n\t.word 0xAC400000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2442FFE8\n\t.word 0x3C02801B\n\t.word 0x244237A4\n\t.word 0x3C06801B\n\t.word 0x3C05800F\n\t.word 0x3C03801B\n\t.word 0x8C64377C\n\t.word 0x24A5F2D0\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x24C845E4\n\t.word 0x8C640040\n\t.word 0x8C650044\n\t.word 0x8C670048\n\t.word 0xAD040000\n\t.word 0xAD050004\n\t.word 0xAD070008\n\t.word 0x8C64004C\n\t.word 0x8C650050\n\t.word 0x8C670054\n\t.word 0xAD04000C\n\t.word 0xAD050010\n\t.word 0xAD070014\n\t.word 0x8C640058\n\t.word 0x8C65005C\n\t.word 0xAD040018\n\t.word 0xAD05001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

__asm__(".globl func_801A017C\nfunc_801A017C:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C021\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D230028\n\t.word 0x8D2F0004\n\t.word 0x852E001C\n\t.word 0x852D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00402821\n\t.word 0x18C00129\n\t.word 0xAD250028\n\t.word 0x3C1900FF\n\t.word 0x3739FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B000C\n\t.word 0x24EA0024\n\t.L801A01D8:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFDF\n\t.word 0x8D230024\n\t.word 0x3C022400\n\t.word 0x00621825\n\t.word 0xAD43FFE4\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFE4\n\t.L801A0254:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFE4\n\t.L801A0278:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0338:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004E1023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006E1823\n\t.word 0xAD230078\n\t.word 0x080680E5\n\t.word 0x004E1023\n\t.L801A035C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A0374:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004E1021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006E1821\n\t.word 0xAD230078\n\t.word 0x004E1021\n\t.L801A0394:\n\t.word 0xAD220074\n\t.L801A0398:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A03BC:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0428:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004D1023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006D1823\n\t.word 0xAD230078\n\t.word 0x08068121\n\t.word 0x004D1023\n\t.L801A044C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A0464:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004D1021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006D1821\n\t.word 0xAD230078\n\t.word 0x004D1021\n\t.L801A0484:\n\t.word 0xAD220074\n\t.L801A0488:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A04B0:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.L801A04E4:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A051C:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0534:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A054C:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0564:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A057C:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A0598:\n\t.word 0x24020007\n\t.word 0x1062002C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620029\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D33000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A05E8:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFE0\n\t.word 0x8D22008C\n\t.word 0x00F92024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00591024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A0028\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0650:\n\t.word 0x27180001\n\t.word 0x256B0014\n\t.word 0x0306102A\n\t.word 0x1440FEDE\n\t.word 0x24A50014\n\t.L801A0664:\n\t.word 0xAD250028\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50C */

__asm__(".globl func_801A0688\nfunc_801A0688:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230028\n\t.word 0x8D380004\n\t.word 0x852F001C\n\t.word 0x852E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00403021\n\t.word 0x1A000165\n\t.word 0xAD260028\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D000E\n\t.word 0x24EA002C\n\t.L801A06E8:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8D230024\n\t.word 0x3C022C00\n\t.word 0x00621825\n\t.word 0xAD43FFDC\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFDC\n\t.L801A0764:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFDC\n\t.L801A0788:\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A0870:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004F1023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006F1823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004F1023\n\t.word 0x08068239\n\t.word 0x006F1823\n\t.L801A089C:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A08BC:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004F1021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006F1821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L801A08E4:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L801A08EC:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A091C:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A09A8:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004E1023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006E1823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004E1023\n\t.word 0x08068287\n\t.word 0x006E1823\n\t.L801A09D4:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A09F4:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004E1021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006E1821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L801A0A1C:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L801A0A24:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A0A58:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400072\n\t.word 0x00000000\n\t.L801A0A8C:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0ADC:\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0AF4:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0B0C:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0B24:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0B3C:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20024\n\t.word 0x35080040\n\t.L801A0B54:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A0B7C:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A0B98:\n\t.word 0x2402000F\n\t.word 0x1062002C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620029\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D34000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0BE8:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D22008C\n\t.word 0x00E52024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A0030\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0C50:\n\t.word 0x27390001\n\t.word 0x25AD0018\n\t.word 0x0330102A\n\t.word 0x1440FEA2\n\t.word 0x24C60018\n\t.L801A0C64:\n\t.word 0xAD260028\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x604 */

__asm__(".globl func_801A0C8C\nfunc_801A0C8C:\n\t.word 0x27BDFFD8\n\t.word 0x00804821\n\t.word 0xAFB5001C\n\t.word 0x00A0A821\n\t.word 0xAFB60020\n\t.word 0x00C0B021\n\t.word 0xAFB1000C\n\t.word 0x00008821\n\t.word 0xAFB70024\n\t.word 0xAFB40018\n\t.word 0xAFB30014\n\t.word 0xAFB20010\n\t.word 0xAFB00008\n\t.word 0x8D230028\n\t.word 0x8D260004\n\t.word 0x8525001C\n\t.word 0x8539001E\n\t.word 0x24620004\n\t.word 0x8C730000\n\t.word 0x00408021\n\t.word 0x1A600182\n\t.word 0xAD300028\n\t.word 0x3C1200FF\n\t.word 0x3652FFFF\n\t.word 0x3C14FF00\n\t.word 0x2478001C\n\t.word 0x24EA002C\n\t.L801A0CF8:\n\t.word 0x9704FFEC\n\t.word 0x9703FFEE\n\t.word 0x9702FFF0\n\t.word 0x00042080\n\t.word 0x00C42021\n\t.word 0x00031880\n\t.word 0x00C31821\n\t.word 0x00021080\n\t.word 0x00C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8D220020\n\t.word 0x8E030000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD230060\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220060\n\t.L801A0D68:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220060\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220060\n\t.L801A0D8C:\n\t.word 0x8F02FFF4\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8F02FFF8\n\t.word 0x00000000\n\t.word 0xAD42FFF0\n\t.word 0x9702FFF2\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x8F02FFFC\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220068\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0E64:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00451023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00651823\n\t.word 0xAD230078\n\t.word 0x080683B0\n\t.word 0x00451023\n\t.L801A0E88:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A0EA0:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00451021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00651821\n\t.word 0xAD230078\n\t.word 0x00451021\n\t.L801A0EC0:\n\t.word 0xAD220074\n\t.L801A0EC4:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF0\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A0EE8:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0F54:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00591023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00791823\n\t.word 0xAD230078\n\t.word 0x080683EC\n\t.word 0x00591023\n\t.L801A0F78:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A0F90:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00591021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00791821\n\t.word 0xAD230078\n\t.word 0x00591021\n\t.L801A0FB0:\n\t.word 0xAD220074\n\t.L801A0FB4:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF1\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A0FDC:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x104000B9\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000B2\n\t.word 0x00000000\n\t.L801A1010:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1048:\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1060:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1078:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1090:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A10A8:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A10C4:\n\t.word 0x24020007\n\t.word 0x10620082\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062007F\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220024\n\t.word 0x91230060\n\t.word 0xAD22005C\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x00002012\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x0000B812\n\t.word 0xAFB70000\n\t.word 0x91230062\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00007012\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00007812\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230066\n\t.word 0x00006812\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230068\n\t.word 0x00006012\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230069\n\t.word 0x00005812\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA1220060\n\t.word 0x8FB70000\n\t.word 0x9124006A\n\t.word 0x9123005E\n\t.word 0x001711C3\n\t.word 0xA1220061\n\t.word 0x000E11C3\n\t.word 0x00004012\n\t.word 0xA1220062\n\t.word 0x000F11C3\n\t.word 0x00830018\n\t.word 0xA1220064\n\t.word 0x000D11C3\n\t.word 0xA1220065\n\t.word 0x000C11C3\n\t.word 0xA1220066\n\t.word 0x000B11C3\n\t.word 0xA1220068\n\t.word 0x8D230020\n\t.word 0x000811C3\n\t.word 0xA1220069\n\t.word 0x30630080\n\t.word 0x00007012\n\t.word 0x000E11C3\n\t.word 0x10600016\n\t.word 0xA122006A\n\t.word 0x25240064\n\t.word 0x25230068\n\t.word 0x25220060\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D37000C\n\t.word 0x00000000\n\t.word 0x48974000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40014\n\t.word 0x24E30020\n\t.word 0x24E20008\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x0806849B\n\t.word 0x00000000\n\t.L801A1248:\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFDC\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.L801A126C:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D22008C\n\t.word 0x00F22024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x02C21007\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C420000\n\t.word 0x00741824\n\t.word 0x00521024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A0030\n\t.word 0x02C31807\n\t.word 0x00031880\n\t.word 0x00751821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00541024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A12D4:\n\t.word 0x26310001\n\t.word 0x2718001C\n\t.word 0x0233102A\n\t.word 0x1440FE85\n\t.word 0x2610001C\n\t.L801A12E8:\n\t.word 0xAD300028\n\t.word 0x00E01021\n\t.word 0x8FB70024\n\t.word 0x8FB60020\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x690 */

__asm__(".globl func_801A131C\nfunc_801A131C:\n\t.word 0x27BDFFD0\n\t.word 0x00804821\n\t.word 0xAFB70024\n\t.word 0x00A0B821\n\t.word 0xAFBE0028\n\t.word 0x00C0F021\n\t.word 0xAFB30014\n\t.word 0x00009821\n\t.word 0xAFB60020\n\t.word 0xAFB5001C\n\t.word 0xAFB40018\n\t.word 0xAFB20010\n\t.word 0xAFB1000C\n\t.word 0xAFB00008\n\t.word 0x8D230028\n\t.word 0x8D310004\n\t.word 0x8530001C\n\t.word 0x8526001E\n\t.word 0x24620004\n\t.word 0x8C750000\n\t.word 0x00409021\n\t.word 0x1AA001E4\n\t.word 0xAD320028\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x2479000E\n\t.word 0x24EA0038\n\t.L801A138C:\n\t.word 0x9724FFFA\n\t.word 0x9723FFFC\n\t.word 0x9722FFFE\n\t.word 0x00042080\n\t.word 0x02242021\n\t.word 0x00031880\n\t.word 0x02231821\n\t.word 0x00021080\n\t.word 0x02221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000E\n\t.word 0xA142FFCB\n\t.word 0x8D220020\n\t.word 0x8E430000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD230060\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220060\n\t.L801A13FC:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220060\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220060\n\t.L801A1420:\n\t.word 0x8F220002\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8F220006\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8F22000A\n\t.word 0x00000000\n\t.word 0xAD42FFF0\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x8F22000E\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x8F220012\n\t.word 0x00000000\n\t.word 0xAD220068\n\t.word 0x8F220016\n\t.word 0x00000000\n\t.word 0xAD22006C\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400198\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFD8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A152C:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00501023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00701823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00501023\n\t.word 0x08068568\n\t.word 0x00701823\n\t.L801A1558:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A1578:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00501021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00701821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00501021\n\t.word 0x00701821\n\t.L801A15A0:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L801A15A8:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFD8\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF0\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A15D8:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFD9\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A1664:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00461023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00661823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00461023\n\t.word 0x080685B6\n\t.word 0x00661823\n\t.L801A1690:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A16B0:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00461021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00661821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00461021\n\t.word 0x00661821\n\t.L801A16D8:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L801A16E0:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFD9\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF1\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A1714:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x104000F2\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000EB\n\t.word 0x00000000\n\t.L801A1748:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x97220000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x02221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFD4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1798:\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A17B0:\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A17C8:\n\t.word 0x9542FFD6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A17E0:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A17F8:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20030\n\t.word 0x35080040\n\t.L801A1810:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A1838:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A1854:\n\t.word 0x2402000F\n\t.word 0x106200A5\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200A2\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220024\n\t.word 0x91230060\n\t.word 0xAD22005C\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x00002812\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x0000C012\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00002012\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00006812\n\t.word 0xAFAD0004\n\t.word 0x91230065\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230066\n\t.word 0x00007012\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230068\n\t.word 0x00007812\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00006812\n\t.word 0xAFAD0000\n\t.word 0x91230069\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123006A\n\t.word 0x00006012\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123006C\n\t.word 0x00005812\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000511C3\n\t.word 0xA1220060\n\t.word 0x001811C3\n\t.word 0xA1220061\n\t.word 0x000411C3\n\t.word 0xA1220062\n\t.word 0x8FAD0004\n\t.word 0x9124006D\n\t.word 0x000D11C3\n\t.word 0xA1220064\n\t.word 0x9122005D\n\t.word 0x00004012\n\t.word 0x000E19C3\n\t.word 0xA1230065\n\t.word 0x00820018\n\t.word 0x000F11C3\n\t.word 0xA1220066\n\t.word 0x8FAD0000\n\t.word 0x00000000\n\t.word 0x000D11C3\n\t.word 0xA1220068\n\t.word 0x000C11C3\n\t.word 0xA1220069\n\t.word 0x000B11C3\n\t.word 0xA122006A\n\t.word 0x000811C3\n\t.word 0xA122006C\n\t.word 0x00007012\n\t.word 0x000E11C3\n\t.word 0xA122006D\n\t.word 0x9123006E\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8D230020\n\t.word 0x00000000\n\t.word 0x30630080\n\t.word 0x00004012\n\t.word 0x000811C3\n\t.word 0x1060001D\n\t.word 0xA122006E\n\t.word 0x25240064\n\t.word 0x25230068\n\t.word 0x2522006C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D2D000C\n\t.word 0x00000000\n\t.word 0x488D4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40014\n\t.word 0x24E30020\n\t.word 0x24E2002C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x25220060\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20008\n\t.word 0xE8560000\n\t.word 0x080686A2\n\t.word 0x00000000\n\t.L801A1A58:\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFD0\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD42FFDC\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D22006C\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.L801A1A88:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFCC\n\t.word 0x8D22008C\n\t.word 0x00F42024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x03C21007\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A003C\n\t.word 0x03C31807\n\t.word 0x00031880\n\t.word 0x00771821\n\t.word 0x8C620000\n\t.word 0x24E7003C\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1AF0:\n\t.word 0x26730001\n\t.word 0x27390024\n\t.word 0x0275102A\n\t.word 0x1440FE23\n\t.word 0x26520024\n\t.L801A1B04:\n\t.word 0xAD320028\n\t.word 0x00E01021\n\t.word 0x8FBE0028\n\t.word 0x8FB70024\n\t.word 0x8FB60020\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x820 */

typedef struct { u16 g, r; s16 y, x; } func_801A1B3C_Color;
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

extern s32 func_801A017C(u8 *, s32, s32, s32);
extern s32 func_801A0688(u8 *, s32, s32, s32);
extern s32 func_801A0C8C(u8 *, s32, s32, s32);
extern s32 func_801A131C(u8 *, s32, s32, s32);

s32 func_801A1B3C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;
    func_801A1B3C_Color col;
    s32 c;

    *(u8 **)(arg0 + 4) = *(u8 **)arg0 + 8;
    *(u8 **)(arg0 + 0x28) = *(u8 **)arg0 + *(s32 *)*(u8 **)arg0;
    col.r = 0;
    col.g = 0;
    col.x = 0;
    col.y = 0;
    if (&arg0[0x18] != NULL) {
        c = 0xE2000000 | ((s32)((arg0[0x1A] >> 3) << 15)) | ((s32)((arg0[0x18] >> 3) << 10)) |
            ((-(s32)*(s16 *)(arg0 + 0x1E) * 4) & 0x3E0) |
            ((s32)(-(s32)*(s16 *)(arg0 + 0x1C) & 0xFF) >> 3);
        *(s32 *)(arg0 + 0x88) = c;
    } else {
        *(s32 *)(arg0 + 0x88) = 0;
    }
    *(s32 *)(arg0 + 0x8C) = 0xE2000000 | ((s32)((*(u8 *)&col.r >> 3) << 15)) | ((s32)((*(u8 *)&col.g >> 3) << 10)) |
        ((-(s32)*(s16 *)&col.x * 4) & 0x3E0) | ((-(s32)*(s16 *)&col.y & 0xFF) >> 3);
    *(s32 *)(arg0 + 0x80) = *(s32 *)(arg0 + 0x10) % *(s16 *)(arg0 + 0x1C);
    *(s32 *)(arg0 + 0x84) = *(s32 *)(arg0 + 0x14) % *(s16 *)(arg0 + 0x1E);
    UVB_SetFarColor(arg0[8], arg0[9], arg0[10]);

    v1 = *(s32 **)(arg0 + 0x28);
    *(s32 **)(arg0 + 0x28) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A017C(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x28))++;
    }

    v1 = *(s32 **)(arg0 + 0x28);
    if (v1[0] != 0) {
        arg3 = func_801A0688(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x28))++;
    }

    v1 = *(s32 **)(arg0 + 0x28);
    *(s32 **)(arg0 + 0x28) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A0C8C(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x28))++;
    }

    v1 = *(s32 **)(arg0 + 0x28);
    if (v1[0] != 0) {
        arg3 = func_801A131C(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x28))++;
    }
    return arg3;
}

typedef struct {
    u8 pad00[0x4];
    u32 *verts;
    u8 pad08[4];
    s32 depth;
    u8 pad10[0x1C - 0x10];
    u32 flags;
    u32 code;
    s32 *cursor;
    s32 nclip;
    u8 pad28[4];
    s32 otz;
    u32 gteFlag;
} func_801A1DD4_Build;
typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } func_801A1DD4_Prim;
typedef struct { u32 colour; u16 idx0, idx1, idx2; } func_801A1DD4_EmitTri;

func_801A1DD4_Prim *func_801A1DD4(func_801A1DD4_Build *s, u32 *ot, s32 otShift,
                                  func_801A1DD4_Prim *poly) {
    func_801A1DD4_EmitTri *tri;
    func_801A1DD4_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A1DD4_EmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1], &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            prim->rgb = s->code | 0x20000000;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb |= EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}

typedef struct {
    s32 *stream;
    u32 *verts;
    u8 r;
    u8 g;
    u8 b;
    u8 pad00B;
    s32 depth;
    u16 tpage;
    u8 pad012[2];
    u16 clut;
    u8 pad016[2];
    s32 unk018;
    u32 flags;
    s32 unk020;
    s32 *cursor;
    s32 nclip;
    s32 unk02C;
    s32 otz;
    u32 gteFlag;
    u8 pad038[0x20];
    struct { u8 b, g, r, code; } shade[5];
} func_801A402C_Build;

typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } func_801A402C_Tri;
#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} func_801A2770_UV;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    func_801A2770_UV uv0;
    u16 x1, y1;
    func_801A2770_UV uv1;
    u16 x2, y2;
    func_801A2770_UV uv2;
    u16 x3, y3;
    func_801A2770_UV uv3;
} func_801A2770_TexQuad;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
} func_801A2770_EmitTexQuad;

#define A20AC_PRIM_CODE(code) ((u32)(code) << 24)
#define A20AC_EMIT_SEMITRANS 0x1
#define A20AC_EMIT_OPAQUE 0x4
#define A20AC_EMIT_TWO_SIDED 0x10
#define A20AC_EMIT_DEPTH_CUE 0x40
#define A20AC_EMIT_CLIP_X 0x141
#define A20AC_EMIT_CLIP_Y 0xD9
#define A20AC_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define A20AC_CLIP_X0 0x1
#define A20AC_CLIP_X1 0x2
#define A20AC_CLIP_X2 0x4
#define A20AC_CLIP_X3 0x8
#define A20AC_CLIP_Y0 0x10
#define A20AC_CLIP_Y1 0x20
#define A20AC_CLIP_Y2 0x40
#define A20AC_CLIP_Y3 0x80
#define A20AC_CLIP_QUAD_X (A20AC_CLIP_X0 | A20AC_CLIP_X1 | A20AC_CLIP_X2 | A20AC_CLIP_X3)
#define A20AC_CLIP_QUAD_Y (A20AC_CLIP_Y0 | A20AC_CLIP_Y1 | A20AC_CLIP_Y2 | A20AC_CLIP_Y3)

typedef struct {
    s32 *stream;
    u32 *verts;
    u8 r, g, b, pad00B;
    s32 depth;
    u8 pad010[8];
    s32 unk018;
    u32 flags;
    u32 colour;
    s32 *cursor;
    s32 nclip;
    u8 pad02C[4];
    s32 otz;
    u32 gteFlag;
} A20AC_Build;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0, x1, y1, x2, y2, x3, y3;
} A20AC_Prim;

typedef struct {
    u8 pad000[4];
    u16 idx0, idx1, idx2, idx3;
} A20AC_Quad;


A20AC_Prim *func_801A20AC(A20AC_Build *s, u32 *ot, s32 otShift,
                                  A20AC_Prim *poly) {
    A20AC_Quad *quad;
    A20AC_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (A20AC_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (A20AC_Quad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = s->colour | 0x28000000;
            prim->rgb = colour;
            if (s->flags & A20AC_EMIT_SEMITRANS) {
                prim->rgb = colour | A20AC_PRIM_CODE(2);
            }
            if (s->flags & A20AC_EMIT_OPAQUE) {
                prim->rgb &= ~A20AC_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & A20AC_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & A20AC_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= A20AC_EMIT_CLIP_X) {
                        reject = A20AC_CLIP_X0;
                    }
                    if (prim->x1 >= A20AC_EMIT_CLIP_X) {
                        reject |= A20AC_CLIP_X1;
                    }
                    if (prim->x2 >= A20AC_EMIT_CLIP_X) {
                        reject |= A20AC_CLIP_X2;
                    }
                    if (prim->y0 >= A20AC_EMIT_CLIP_Y) {
                        reject |= A20AC_CLIP_Y0;
                    }
                    if (prim->y1 >= A20AC_EMIT_CLIP_Y) {
                        reject |= A20AC_CLIP_Y1;
                    }
                    if (prim->y2 >= A20AC_EMIT_CLIP_Y) {
                        reject |= A20AC_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= A20AC_EMIT_CLIP_X) {
                        reject |= A20AC_CLIP_X3;
                    }
                    if (prim->y3 >= A20AC_EMIT_CLIP_Y) {
                        reject |= A20AC_CLIP_Y3;
                    }
                    if ((reject & A20AC_CLIP_QUAD_X) != A20AC_CLIP_QUAD_X &&
                        (reject & A20AC_CLIP_QUAD_Y) != A20AC_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & A20AC_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (A20AC_Prim *)prim;
}
typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    func_801A2770_UV uv0;
    u16 x1, y1;
    func_801A2770_UV uv1;
    u16 x2, y2;
    func_801A2770_UV uv2;
} func_801A23DC_TexTri;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
} func_801A23DC_EmitTexTri;

func_801A402C_Tri *func_801A23DC(func_801A402C_Build *s, u32 *ot, s32 otShift, func_801A402C_Tri *poly) {
    func_801A23DC_EmitTexTri *tri;
    func_801A23DC_TexTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 new_var; // zero-valued operand needed for the original register allocation
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A23DC_TexTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    new_var = 0;
    tri = (func_801A23DC_EmitTexTri *)next;
    if (count > new_var) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 7);
            colour = s->unk020 | 0x24000000;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            i++;
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return (func_801A402C_Tri *)prim;
}


func_801A402C_Tri *func_801A2770(func_801A402C_Build *s, u32 *ot, s32 otShift, func_801A402C_Tri *poly) {
    func_801A2770_EmitTexQuad *quad;
    func_801A2770_TexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 new_var; // zero-valued operand needed for the original register allocation
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A2770_TexQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    new_var = 0;
    quad = (func_801A2770_EmitTexQuad *)next;
    if (count > new_var) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 9);
            colour = s->unk020 | 0x2C000000;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | 0x02000000;
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= 0xFDFFFFFF;
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            i++;
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (func_801A402C_Tri *)prim;
}

__asm__(".globl func_801A2B60\nfunc_801A2B60:\n\t.word 0x27BDFFE0\n\t.word 0x00804821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D390004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A2000F9\n\t.word 0xAD250024\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C12FF00\n\t.word 0x24780014\n\t.word 0x24EA0014\n\t.L801A2BC0:\n\t.word 0x9704FFF4\n\t.word 0x9703FFF6\n\t.word 0x9702FFF8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA142FFEF\n\t.word 0x8D22001C\n\t.word 0x8CA30000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L801A2C30:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L801A2C54:\n\t.word 0x8F02FFFC\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000BB\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000B1\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AA\n\t.word 0x00000000\n\t.L801A2CD4:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2D0C:\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2D24:\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2D3C:\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2D54:\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2D6C:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2D88:\n\t.word 0x24020007\n\t.word 0x1062007A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620077\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000B012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00007012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x00007812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00006812\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00005812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA122005C\n\t.word 0x001611C3\n\t.word 0xA122005D\n\t.word 0x000E11C3\n\t.word 0x91240066\n\t.word 0x9123005A\n\t.word 0x00004012\n\t.word 0xA122005E\n\t.word 0x000F11C3\n\t.word 0x00830018\n\t.word 0xA1220060\n\t.word 0x000D11C3\n\t.word 0xA1220061\n\t.word 0x000C11C3\n\t.word 0xA1220062\n\t.word 0x000B11C3\n\t.word 0xA1220064\n\t.word 0x8D23001C\n\t.word 0x000811C3\n\t.word 0xA1220065\n\t.word 0x30630080\n\t.word 0x00007012\n\t.word 0x000E11C3\n\t.word 0x10600015\n\t.word 0xA1220066\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x2522005C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D35000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20004\n\t.word 0xE8740000\n\t.word 0xE9550000\n\t.word 0xE8560000\n\t.word 0x08068BCA\n\t.word 0x254A001C\n\t.L801A2F00:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFF0\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFF8\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A001C\n\t.L801A2F28:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420000\n\t.word 0x00721824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F02024\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00521024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2F78:\n\t.word 0x24C60001\n\t.word 0x27180014\n\t.word 0x00D1102A\n\t.word 0x1440FF0E\n\t.word 0x24A50014\n\t.L801A2F8C:\n\t.word 0xAD250024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x45C */

typedef struct { u32 tag, rgb0; u16 x0, y0; u32 rgb1; u16 x1, y1; u32 rgb2; u16 x2, y2; u32 rgb3; u16 x3, y3; } func_801A2FBC_Prim;

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 colour1, colour2, colour3;
} func_801A2FBC_Emit;

func_801A402C_Tri *func_801A2FBC(func_801A402C_Build *s, u32 *ot, s32 otShift, func_801A402C_Tri *poly) {
    func_801A2FBC_Emit *emit;
    func_801A2FBC_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 i;
    s32 count;
    s32 shade0;
    s32 reject;

    i = 0;
    prim = (func_801A2FBC_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    emit = (func_801A2FBC_Emit *)next;
    while (i < count) {
        gte_ldv3(&verts[emit->idx0], &verts[emit->idx1], &verts[emit->idx2]);
        gte_rtpt();
        setlen(prim, 8);
        *(u32 *)&s->shade[1] = emit->colour0;
        if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
            *(u32 *)&s->shade[1] |= 0x02000000;
        }
        if (s->flags & EFFECT_EMIT_G_OPAQUE) {
            *(u32 *)&s->shade[1] &= 0xFDFFFFFF;
        }
        *(u32 *)&s->shade[2] = emit->colour1;
        *(u32 *)&s->shade[3] = emit->colour2;
        *(u32 *)&s->shade[4] = emit->colour3;
        gte_stflg(&s->gteFlag);
        if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
            gte_nclip();
            reject = 0;
            gte_stopz(&s->nclip);
            if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED))) {
                gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                gte_ldv0(&verts[emit->idx3]);
                gte_rtps();
                if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                    reject = EFFECT_CLIP_X0;
                }
                if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                    reject |= EFFECT_CLIP_X1;
                }
                if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                    reject |= EFFECT_CLIP_X2;
                }
                if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                    reject |= EFFECT_CLIP_Y0;
                }
                if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                    reject |= EFFECT_CLIP_Y1;
                }
                if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                    reject |= EFFECT_CLIP_Y2;
                }
                gte_stsxy(&prim->x3);
                gte_avsz4();
                if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                    reject |= EFFECT_CLIP_X3;
                }
                if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                    reject |= EFFECT_CLIP_Y3;
                }
                if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                    (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                    gte_stotz(&s->otz);
                    *(u32 *)&s->shade[0] = s->unk020;
                    s->shade[1].b = (s->shade[1].b * s->shade[0].b) >> 7;
                    s->shade[1].g = (s->shade[1].g * s->shade[0].g) >> 7;
                    s->shade[1].r = (s->shade[1].r * s->shade[0].r) >> 7;
                    shade0 = s->shade[2].b * s->shade[0].b;
                    s->shade[2].b = shade0 >> 7;
                    s->shade[2].g = (s->shade[2].g * s->shade[0].g) >> 7;
                    s->shade[2].r = (s->shade[2].r * s->shade[0].r) >> 7;
                    s->shade[3].b = (s->shade[3].b * s->shade[0].b) >> 7;
                    s->shade[3].g = (s->shade[3].g * s->shade[0].g) >> 7;
                    s->shade[3].r = (s->shade[3].r * s->shade[0].r) >> 7;
                    s->shade[4].b = (s->shade[4].b * s->shade[0].b) >> 7;
                    s->shade[4].g = (s->shade[4].g * s->shade[0].g) >> 7;
                    s->shade[4].r = (s->shade[4].r * s->shade[0].r) >> 7;
                    if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                        gte_ldrgb3(&s->shade[2], &s->shade[3], &s->shade[4]);
                        gte_lddp(s->depth);
                        gte_dpct();
                        gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                        gte_ldrgb(&s->shade[1]);
                        gte_dpcs();
                        gte_strgb(&prim->rgb0);
                    } else {
                        prim->rgb0 = *(u32 *)&s->shade[1];
                        prim->rgb1 = *(u32 *)&s->shade[2];
                        prim->rgb2 = *(u32 *)&s->shade[3];
                        prim->rgb3 = *(u32 *)&s->shade[4];
                    }
                    addPrim(&ot[s->otz >> otShift], prim);
                    prim++;
                }
            }
        }
        i++;
        emit++;
    }
    s->cursor = (s32 *)emit;
    return (func_801A402C_Tri *)prim;
}

__asm__(".globl func_801A350C\nfunc_801A350C:\n\t.word 0x27BDFFE0\n\t.word 0x00804821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D390004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A200126\n\t.word 0xAD250024\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C12FF00\n\t.word 0x246D001C\n\t.word 0x24EA001C\n\t.L801A356C:\n\t.word 0x95A4FFEC\n\t.word 0x95A3FFEE\n\t.word 0x95A2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFE7\n\t.word 0x8D22001C\n\t.word 0x8CA30000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L801A35DC:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L801A3600:\n\t.word 0x8DA2FFF4\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFF0\n\t.word 0x8DA2FFF8\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFFC\n\t.word 0x95A2FFF2\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420008\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFFE\n\t.word 0x95230010\n\t.word 0x08068DAE\n\t.word 0x00431021\n\t.L801A36A8:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95220010\n\t.L801A36B8:\n\t.word 0x00000000\n\t.word 0xA542FFFE\n\t.L801A36C0:\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x95230014\n\t.word 0x08068DBD\n\t.word 0x00431021\n\t.L801A36E4:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95220014\n\t.L801A36F4:\n\t.word 0x00000000\n\t.word 0xA542FFF2\n\t.word 0x00004021\n\t.L801A3700:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000B1\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AA\n\t.word 0x00000000\n\t.L801A3734:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A376C:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3784:\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A379C:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A37B4:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A37CC:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A37E8:\n\t.word 0x24020007\n\t.word 0x1062007A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620077\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000B012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00007812\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x0000C012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00007012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00005812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA122005C\n\t.word 0x001611C3\n\t.word 0xA122005D\n\t.word 0x000F11C3\n\t.word 0x91240066\n\t.word 0x9123005A\n\t.word 0x00004012\n\t.word 0xA122005E\n\t.word 0x001811C3\n\t.word 0x00830018\n\t.word 0xA1220060\n\t.word 0x000E11C3\n\t.word 0xA1220061\n\t.word 0x000C11C3\n\t.word 0xA1220062\n\t.word 0x000B11C3\n\t.word 0xA1220064\n\t.word 0x8D23001C\n\t.word 0x000811C3\n\t.word 0xA1220065\n\t.word 0x30630080\n\t.word 0x00007812\n\t.word 0x000F11C3\n\t.word 0x10600015\n\t.word 0xA1220066\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x2522005C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D35000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E20004\n\t.word 0xE8740000\n\t.word 0xE9550000\n\t.word 0xE8560000\n\t.word 0x08068E62\n\t.word 0x254A0028\n\t.L801A3960:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A0028\n\t.L801A3988:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420000\n\t.word 0x00721824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F02024\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00521024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A39D8:\n\t.word 0x24C60001\n\t.word 0x25AD001C\n\t.word 0x00D1102A\n\t.word 0x1440FEE1\n\t.word 0x24A5001C\n\t.L801A39EC:\n\t.word 0xAD250024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x510 */

typedef union { u32 word; struct { u16 uv, id; } h; } func_801A3A1C_UV;
typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} func_801A3A1C_Emit;
typedef struct {
    u32 tag, rgb0;
    u16 x0, y0;
    func_801A3A1C_UV uv0;
    u32 rgb1;
    u16 x1, y1;
    func_801A3A1C_UV uv1;
    u32 rgb2;
    u16 x2, y2;
    func_801A3A1C_UV uv2;
    u32 rgb3;
    u16 x3, y3;
    func_801A3A1C_UV uv3;
} func_801A3A1C_Prim;

func_801A402C_Tri *func_801A3A1C(func_801A402C_Build *s, u32 *ot, s32 otShift,
                                func_801A402C_Tri *poly) {
    func_801A3A1C_Emit *emit;
    func_801A3A1C_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 i;
    s32 count;
    s32 shade0;
    u32 uv;
    s32 reject;

    i = 0;
    prim = (func_801A3A1C_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    emit = (func_801A3A1C_Emit *)next;
    while (i < count) {
        gte_ldv3(&verts[emit->idx0], &verts[emit->idx1], &verts[emit->idx2]);
        gte_rtpt();
        setlen(prim, 0xC);
        *(u32 *)&s->shade[1] = emit->colour0;
        if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
            *(u32 *)&s->shade[1] |= 0x02000000;
        }
        if (s->flags & EFFECT_EMIT_G_OPAQUE) {
            *(u32 *)&s->shade[1] &= 0xFDFFFFFF;
        }
        prim->uv0.word = emit->uv0 + s->unk018;
        prim->uv1.word = emit->uv1 + s->unk018;
        uv = emit->uv23 + (s->unk018 + (s->unk018 << 16));
        prim->uv2.word = uv;
        prim->uv3.word = uv >> 16;
        *(u32 *)&s->shade[2] = emit->colour1;
        *(u32 *)&s->shade[3] = emit->colour2;
        *(u32 *)&s->shade[4] = emit->colour3;
        gte_stflg(&s->gteFlag);
        if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
            gte_nclip();
            if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                prim->uv1.h.id += s->tpage;
            } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                prim->uv1.h.id = s->tpage;
            }
            if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                prim->uv0.h.id += s->clut;
            } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                prim->uv0.h.id = s->clut;
            }
            reject = 0;
            gte_stopz(&s->nclip);
            if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED))) {
                gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                gte_ldv0(&verts[emit->idx3]);
                gte_rtps();
                if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                    reject = EFFECT_CLIP_X0;
                }
                if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                    reject |= EFFECT_CLIP_X1;
                }
                if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                    reject |= EFFECT_CLIP_X2;
                }
                if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                    reject |= EFFECT_CLIP_Y0;
                }
                if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                    reject |= EFFECT_CLIP_Y1;
                }
                if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                    reject |= EFFECT_CLIP_Y2;
                }
                gte_stsxy(&prim->x3);
                gte_avsz4();
                if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                    reject |= EFFECT_CLIP_X3;
                }
                if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                    reject |= EFFECT_CLIP_Y3;
                }
                if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                    (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                    gte_stotz(&s->otz);
                    *(u32 *)&s->shade[0] = s->unk020;
                    s->shade[1].b = (s->shade[1].b * s->shade[0].b) >> 7;
                    s->shade[1].g = (s->shade[1].g * s->shade[0].g) >> 7;
                    s->shade[1].r = (s->shade[1].r * s->shade[0].r) >> 7;
                    shade0 = s->shade[2].b * s->shade[0].b;
                    s->shade[2].b = shade0 >> 7;
                    s->shade[2].g = (s->shade[2].g * s->shade[0].g) >> 7;
                    s->shade[2].r = (s->shade[2].r * s->shade[0].r) >> 7;
                    s->shade[3].b = (s->shade[3].b * s->shade[0].b) >> 7;
                    s->shade[3].g = (s->shade[3].g * s->shade[0].g) >> 7;
                    s->shade[3].r = (s->shade[3].r * s->shade[0].r) >> 7;
                    s->shade[4].b = (s->shade[4].b * s->shade[0].b) >> 7;
                    s->shade[4].g = (s->shade[4].g * s->shade[0].g) >> 7;
                    s->shade[4].r = (s->shade[4].r * s->shade[0].r) >> 7;
                    if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                        gte_ldrgb3(&s->shade[2], &s->shade[3], &s->shade[4]);
                        gte_lddp(s->depth);
                        gte_dpct();
                        gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                        gte_ldrgb(&s->shade[1]);
                        gte_dpcs();
                        gte_strgb(&prim->rgb0);
                    } else {
                        prim->rgb0 = *(u32 *)&s->shade[1];
                        prim->rgb1 = *(u32 *)&s->shade[2];
                        prim->rgb2 = *(u32 *)&s->shade[3];
                        prim->rgb3 = *(u32 *)&s->shade[4];
                    }
                    addPrim(&ot[s->otz >> otShift], prim);
                    prim++;
                }
            }
        }
        i++;
        emit++;
    }
    s->cursor = (s32 *)emit;
    return (func_801A402C_Tri *)prim;
}



extern func_801A402C_Tri *func_801A23DC(func_801A402C_Build *, u32 *, s32, func_801A402C_Tri *);
extern func_801A402C_Tri *func_801A2770(func_801A402C_Build *, u32 *, s32, func_801A402C_Tri *);
extern func_801A402C_Tri *func_801A2B60(func_801A402C_Build *, u32 *, s32, func_801A402C_Tri *);
extern func_801A402C_Tri *func_801A2FBC(func_801A402C_Build *, u32 *, s32, func_801A402C_Tri *);
extern func_801A402C_Tri *func_801A350C(func_801A402C_Build *, u32 *, s32, func_801A402C_Tri *);
extern func_801A402C_Tri *func_801A3A1C(func_801A402C_Build *, u32 *, s32, func_801A402C_Tri *);

func_801A402C_Tri *func_801A402C(func_801A402C_Build *prim, u32 *ot, s32 otShift, func_801A402C_Tri *head) {
    if (!(prim->flags & 0x2000)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    if (!(prim->flags & 0x1000)) {
        prim->unk018 = 0;
    }
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = (func_801A402C_Tri *)func_801A1DD4((func_801A1DD4_Build *)prim, ot, otShift, (func_801A1DD4_Prim *)head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A20AC(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A23DC(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2770(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2B60(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2FBC(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A350C(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3A1C(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

extern s32 D_801B6272;
s32 func_801A4270(u8 *arg0) {
    s16 *p = *(s16 **)arg0;
    s32 v = *p;
    *(s16 **)arg0 = p + 1;
    if (v < 0) {
        v = ((s16 *)&D_801B6272)[-v];
    }
    return v;
}

extern s32 D_801B6378;
void func_801A42A4(s16 **arg0, s16 *arg1) {
    s16 *p = *arg0;

    arg1[0] = p[0] * D_801B6378;
    ++p;
    *arg0 = p;
    arg1[1] = *(u16 *)p;
    *arg0 = p + 1;
    arg1[2] = *(u16 *)(p + 1);
    *arg0 = p + 2;
}

s32 func_801A42F4(s32 arg0, s32 arg1) {
    s32 angle = arg0;
    s32 steps = arg1;
    s32 original = angle;
    s32 result;
    s32 i;
    s32 n;

    if (steps > 0) {
        n = steps >> 8;
        for (i = 0; i < n; i++) {
            angle = rsin(angle / 4);
        }
        n = (steps & 0xFF) + 1;
    } else if (steps < 0) {
        steps = -steps;
        n = steps >> 8;
        result = 0x1000;
        angle = result - angle;
        for (i = 0; i < n; i++) {
            angle = rsin(angle / 4);
        }
        result = 0x1000;
        angle = result - angle;
        n = (steps & 0xFF) + 1;
    } else {
        return angle;
    }
    result = original;
    result = (angle * n + result * (0x100 - n)) >> 8;
    return result;
}

extern char lbl_L801A4504__t801AC884[] __asm__(".L801A4504");
extern char lbl_L801A451C__t801AC884[] __asm__(".L801A451C");
extern char lbl_L801A4538__t801AC884[] __asm__(".L801A4538");
extern char lbl_L801A4624__t801AC884[] __asm__(".L801A4624");
extern char lbl_L801A46FC__t801AC884[] __asm__(".L801A46FC");
extern char lbl_L801A47E4__t801AC884[] __asm__(".L801A47E4");
extern char lbl_L801A4B84__t801AC884[] __asm__(".L801A4B84");
extern char lbl_L801A4BA4__t801AC884[] __asm__(".L801A4BA4");
extern char lbl_L801A4BE4__t801AC884[] __asm__(".L801A4BE4");
extern char lbl_L801A4C14__t801AC884[] __asm__(".L801A4C14");
extern char lbl_L801A4C74__t801AC884[] __asm__(".L801A4C74");
void *const jtbl_801AC884__tbl[] __asm__("jtbl_801AC884") __attribute__((aligned(8))) = {
    &lbl_L801A4504__t801AC884, &lbl_L801A451C__t801AC884, &lbl_L801A4538__t801AC884, &lbl_L801A4624__t801AC884, &lbl_L801A46FC__t801AC884, &lbl_L801A47E4__t801AC884, &lbl_L801A4B84__t801AC884, &lbl_L801A4BA4__t801AC884, &lbl_L801A4BE4__t801AC884, &lbl_L801A4C14__t801AC884, &lbl_L801A4C74__t801AC884,
};
__asm__("\t.section .text\n\t.globl func_801A43EC\n\tfunc_801A43EC:\n\t.word 0x27BDFF90\n\t.word 0xAFB5005C\n\t.word 0x0080A821\n\t.word 0x240401B0\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00048\n\t.word 0x00409821\n\t.word 0x26760008\n\t.word 0x267E0010\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x26690020\n\t.word 0x30420201\n\t.word 0x14400333\n\t.word 0xAFA90040\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400241\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0xA4406306\n\t.word 0x3C02801B\n\t.word 0x08069356\n\t.word 0xA4406296\n\t.L801A446C:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x30820040\n\t.word 0x10400008\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24426294\n\t.word 0xAC626370\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x08069130\n\t.word 0x24426304\n\t.L801A44A8:\n\t.word 0x3C02801B\n\t.word 0x24426304\n\t.word 0xAC626370\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24426294\n\t.L801A44C0:\n\t.word 0xAC626374\n\t.word 0x3C02801B\n\t.word 0x8C436370\n\t.word 0x3082FF3F\n\t.word 0xA4620000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C62000B\n\t.word 0x10400218\n\t.word 0x3C02801B\n\t.word 0x2442C884\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A4504:\n\t.word 0x0C06909C\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C636370\n\t.word 0x08069355\n\t.word 0xA4620002\n\t.L801A451C:\n\t.word 0x3C02801B\n\t.word 0x8C456370\n\t.word 0x26A40014\n\t.word 0x0C0690A9\n\t.word 0x24A50010\n\t.word 0x08069356\n\t.word 0x3C02801B\n\t.L801A4538:\n\t.word 0x26B00014\n\t.word 0x0C06909C\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x3C10801B\n\t.word 0x8E036370\n\t.word 0x02602821\n\t.word 0x0C0690A9\n\t.word 0xA4620002\n\t.word 0x8E046370\n\t.word 0x86620000\n\t.word 0x84850010\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4580:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4598:\n\t.word 0x00001012\n\t.word 0x84850012\n\t.word 0xA4820020\n\t.word 0x86620002\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A45C0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A45D8:\n\t.word 0x00001012\n\t.word 0x84850014\n\t.word 0xA4820022\n\t.word 0x86620004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4600:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4618:\n\t.word 0x00001012\n\t.word 0x08069355\n\t.word 0xA4820024\n\t.L801A4624:\n\t.word 0x26B00014\n\t.word 0x0C06909C\n\t.word 0x02002021\n\t.word 0x3C11801B\n\t.word 0x8E236370\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xA4640028\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24061000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4670:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4688:\n\t.word 0x00003012\n\t.word 0x02602821\n\t.word 0x94670012\n\t.word 0x94680014\n\t.word 0x94620010\n\t.word 0x02002021\n\t.word 0xAC600004\n\t.word 0xA467001A\n\t.word 0xA468001C\n\t.word 0xA4620018\n\t.word 0x0C0690A9\n\t.word 0xAC660008\n\t.word 0x8E246370\n\t.word 0x96620000\n\t.word 0x94830010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820020\n\t.word 0x96620002\n\t.word 0x94830012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820022\n\t.word 0x96620004\n\t.word 0x94830014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x08069355\n\t.word 0xA4820024\n\t.L801A46FC:\n\t.word 0x0C06909C\n\t.word 0x26A40014\n\t.word 0x3C08801B\n\t.word 0x8D036370\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24041000\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4740:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4758:\n\t.word 0x00002012\n\t.word 0x3242FFF0\n\t.word 0xA4620028\n\t.word 0x3242000F\n\t.word 0xA462002A\n\t.word 0x8D026370\n\t.word 0xAC600004\n\t.word 0xAC640008\n\t.word 0x88640013\n\t.word 0x98640010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA864002F\n\t.word 0xB864002C\n\t.word 0xA8650033\n\t.word 0xB8650030\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x1840016C\n\t.word 0x24120001\n\t.word 0x01008821\n\t.word 0x24100034\n\t.L801A47B0:\n\t.word 0x8E256370\n\t.word 0x26A40014\n\t.word 0x0C0690A9\n\t.word 0x00B02821\n\t.word 0x8E226370\n\t.word 0x26520001\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x0052102A\n\t.word 0x1040FFF6\n\t.word 0x26100008\n\t.word 0x08069356\n\t.word 0x3C02801B\n\t.L801A47E4:\n\t.word 0x3C12801B\n\t.word 0x3C11801B\n\t.word 0x8E446374\n\t.word 0x8E256370\n\t.word 0x94820010\n\t.word 0x94A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94A30012\n\t.word 0x94820012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00003812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94830014\n\t.word 0x94A20014\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x26B00014\n\t.word 0x8E236370\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x88620013\n\t.word 0x98620010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA862001B\n\t.word 0xB8620018\n\t.word 0xA865001F\n\t.word 0xB865001C\n\t.word 0x0C06909C\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x8E236370\n\t.word 0x02602821\n\t.word 0x0C0690A9\n\t.word 0xA4620002\n\t.word 0x8E256370\n\t.word 0x86620000\n\t.word 0x84A40010\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A48DC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A48F4:\n\t.word 0x00001012\n\t.word 0x84A40012\n\t.word 0xA4A20020\n\t.word 0x86620002\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A491C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4934:\n\t.word 0x00001012\n\t.word 0x84A40014\n\t.word 0xA4A20022\n\t.word 0x86620004\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A495C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4974:\n\t.word 0x00001012\n\t.word 0x8E446374\n\t.word 0xA4A20024\n\t.word 0x84830000\n\t.word 0x24020003\n\t.word 0x10620025\n\t.word 0x28620004\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801B\n\t.word 0x080692A6\n\t.word 0x00000000\n\t.L801A49A8:\n\t.word 0x24020004\n\t.word 0x1062002C\n\t.word 0x3C02801B\n\t.word 0x080692A6\n\t.word 0x00000000\n\t.L801A49BC:\n\t.word 0x94830020\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820010\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20000\n\t.word 0x94830022\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820012\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20002\n\t.word 0x94830024\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820014\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0x080692B0\n\t.word 0xA6C20004\n\t.L801A4A20:\n\t.word 0x94820018\n\t.word 0x94830020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x9482001A\n\t.word 0x94830022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x9482001C\n\t.word 0x94830024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080692B0\n\t.word 0xA6C20004\n\t.L801A4A60:\n\t.word 0x84A2002A\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x8843002F\n\t.word 0x9843002C\n\t.word 0x88440033\n\t.word 0x98440030\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.word 0x080692B0\n\t.word 0x00000000\n\t.L801A4A98:\n\t.word 0x8C426374\n\t.word 0x00000000\n\t.word 0x88430013\n\t.word 0x98430010\n\t.word 0x88440017\n\t.word 0x98440014\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.L801A4AC0:\n\t.word 0x96620000\n\t.word 0x96C30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96C30002\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00002812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96630004\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00A42021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x3C03801B\n\t.word 0x8C646370\n\t.word 0x00000000\n\t.word 0x8C850004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4B60:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4B78:\n\t.word 0x00001012\n\t.word 0x08069355\n\t.word 0xAC820008\n\t.L801A4B84:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94430000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x3C028010\n\t.word 0x08069355\n\t.word 0xA443A500\n\t.L801A4BA4:\n\t.word 0x0C06909C\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C656370\n\t.word 0x3C068010\n\t.word 0xA4A20002\n\t.word 0x8EA30014\n\t.word 0x84C4A500\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xACA20004\n\t.word 0x94C2A500\n\t.word 0x24630002\n\t.word 0x08069319\n\t.word 0xAEA30014\n\t.L801A4BE4:\n\t.word 0x3C02801B\n\t.word 0x8EA30014\n\t.word 0x8C426378\n\t.word 0x84640000\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x24630002\n\t.word 0xAEA30014\n\t.word 0x3C02800F\n\t.word 0x00004812\n\t.word 0x08069355\n\t.word 0xA44902A0\n\t.L801A4C14:\n\t.word 0x0C06909C\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C656370\n\t.word 0x00000000\n\t.word 0xA4A20002\n\t.word 0x3C02801B\n\t.word 0x8EA40014\n\t.word 0x8C426378\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x3C03800F\n\t.word 0x846202A0\n\t.word 0x00004812\n\t.word 0x01221023\n\t.word 0xACA20004\n\t.word 0x946202A0\n\t.word 0x24840002\n\t.word 0xAEA40014\n\t.L801A4C64:\n\t.word 0x84A30002\n\t.word 0xA4A20028\n\t.word 0x08069355\n\t.word 0xACA30008\n\t.L801A4C74:\n\t.word 0x3C02801B\n\t.word 0x8C476370\n\t.word 0x30820040\n\t.word 0x1040000C\n\t.word 0x3C02800E\n\t.word 0x24463D70\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.word 0x08069337\n\t.word 0x00000000\n\t.L801A4CB4:\n\t.word 0x3C02800E\n\t.word 0x24463D78\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.L801A4CDC:\n\t.word 0x8EA40018\n\t.word 0x0C0103E9\n\t.word 0x27A50010\n\t.word 0x3C02801B\n\t.word 0x8C476370\n\t.word 0x8EA30018\n\t.word 0x94E20010\n\t.word 0x94630014\n\t.word 0x27A40010\n\t.word 0x00431023\n\t.word 0xA4E20010\n\t.word 0x8EA30018\n\t.word 0x94E20012\n\t.word 0x94630018\n\t.word 0x24E50010\n\t.word 0x00431023\n\t.word 0xA4E20012\n\t.word 0x8EA30018\n\t.word 0x94E20014\n\t.word 0x9463001C\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010135\n\t.word 0xA4E20014\n\t.word 0x08069356\n\t.word 0x3C02801B\n\t.L801A4D44:\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x080694A6\n\t.word 0x24020002\n\t.L801A4D54:\n\t.word 0x3C02801B\n\t.L801A4D58:\n\t.word 0x84426296\n\t.word 0x00000000\n\t.word 0x1040FDC2\n\t.word 0x3C02801B\n\t.word 0x84426306\n\t.word 0x00000000\n\t.word 0x1040FDBE\n\t.word 0x00009021\n\t.word 0x3C02801B\n\t.word 0x0040A021\n\t.word 0x3C02801B\n\t.word 0x0040B821\n\t.word 0x3C02801B\n\t.word 0x24426294\n\t.word 0xAE826370\n\t.word 0x3C02801B\n\t.word 0x24426304\n\t.word 0xAEE26374\n\t.L801A4DA0:\n\t.word 0x8E826370\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x104000C9\n\t.word 0x3C02801B\n\t.word 0x2442C8B4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8E846370\n\t.word 0x00000000\n\t.word 0x94820010\n\t.word 0x94830020\n\t.word 0x94850022\n\t.word 0x94860024\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x94820012\n\t.word 0x94830014\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA4820012\n\t.word 0x08069437\n\t.word 0xA4830014\n\t.word 0x8E826370\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C0690BD\n\t.word 0xAC440004\n\t.word 0x8E846370\n\t.word 0x00000000\n\t.word 0x84830020\n\t.word 0x00408021\n\t.word 0x00700018\n\t.word 0x00001812\n\t.word 0x84820022\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00002812\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x94820018\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x9482001A\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4820012\n\t.word 0x9482001C\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x08069437\n\t.word 0xA4820014\n\t.word 0x8E826370\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C0690BD\n\t.word 0xAC440004\n\t.word 0x00408021\n\t.word 0x8E856370\n\t.word 0x8FA60040\n\t.word 0x84A2002A\n\t.word 0x24A5002C\n\t.word 0x24510001\n\t.word 0x0C031C4D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x02003821\n\t.word 0x8E866370\n\t.word 0x8FA50040\n\t.word 0x0C031C76\n\t.word 0x24C60010\n\t.word 0x08069438\n\t.word 0x26520001\n\t.word 0x8E856370\n\t.word 0x00000000\n\t.word 0x94A20018\n\t.word 0x94A30020\n\t.word 0x94A40022\n\t.word 0x94A60024\n\t.word 0x00431021\n\t.word 0xA4A20018\n\t.word 0x94A2001A\n\t.word 0x94A3001C\n\t.word 0x00441021\n\t.word 0xA4A2001A\n\t.word 0x8CA20004\n\t.word 0x00661821\n\t.word 0xA4A3001C\n\t.word 0x8CA30008\n\t.word 0x8EE66374\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x84C20010\n\t.word 0x84A30018\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFC20000\n\t.word 0x84C20012\n\t.word 0x84A3001A\n\t.word 0x03C02021\n\t.word 0x00431023\n\t.word 0xAFC20004\n\t.word 0x84C20014\n\t.word 0x84A3001C\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD70\n\t.word 0xAFC20008\n\t.word 0x8E846370\n\t.word 0x86630000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8EE56374\n\t.word 0x00000000\n\t.word 0x94A20010\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820010\n\t.word 0x86630002\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20012\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820012\n\t.word 0x86630004\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20014\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0x08069437\n\t.word 0xA4820014\n\t.word 0x8E856370\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5044:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A505C:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C038010\n\t.word 0x00511021\n\t.word 0x08069437\n\t.word 0xA462A500\n\t.word 0x8E856370\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A50B0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A50C8:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C03800F\n\t.word 0x00511021\n\t.word 0xA46202A0\n\t.L801A50DC:\n\t.word 0x26520001\n\t.L801A50E0:\n\t.word 0x3C02801B\n\t.word 0x8E846370\n\t.word 0x24426304\n\t.word 0xAE826370\n\t.word 0x3C02801B\n\t.word 0x24426294\n\t.word 0xAEE26374\n\t.word 0x94830002\n\t.word 0x2A420002\n\t.word 0x2463FFFF\n\t.word 0x1440FF25\n\t.word 0xA4830002\n\t.L801A5110:\n\t.word 0x3C02801B\n\t.word 0x3C11800E\n\t.word 0x26263D70\n\t.word 0x2445637C\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C02801B\n\t.word 0x3C10800E\n\t.word 0x26063D78\n\t.word 0x24456384\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C05801B\n\t.word 0x24A562A4\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02603021\n\t.word 0x8EA30018\n\t.word 0x96620000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x8EA30018\n\t.word 0x96620002\n\t.word 0x94630018\n\t.word 0x3C05801B\n\t.word 0x00431021\n\t.word 0xA6620002\n\t.word 0x8EA30018\n\t.word 0x96620004\n\t.word 0x9463001C\n\t.word 0x24A56314\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02C03021\n\t.word 0x8EA30018\n\t.word 0x96C20000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x8EA30018\n\t.word 0x96C20002\n\t.word 0x94630018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x8EA30018\n\t.word 0x96C20004\n\t.word 0x9463001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20004\n\t.word 0x26263D70\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x26063D78\n\t.word 0x8AC20003\n\t.word 0x9AC20000\n\t.word 0x8AC30007\n\t.word 0x9AC30004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400005\n\t.word 0x00001021\n\t.word 0x96A3000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A5298:\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000");

extern u16 D_801B45C4;
extern void func_801A43EC(void);

void func_801A52CC(s32 arg0, s32 arg1, s32 arg2) {
    void *p = func_800B2A84((void *)&D_801B45C4, (s32)&func_801A43EC);

    *(u16 *)((u8 *)p + 0xC) = 0;
    *(u16 *)((u8 *)p + 0xE) = 0;
    *(s32 *)((u8 *)p + 0x14) = arg0;
    *(s32 *)((u8 *)p + 0x18) = arg1;
    *(s32 *)((u8 *)p + 0x1C) = arg2;
    D_801B6378 = 1;
}

__asm__(".globl func_801A533C\nfunc_801A533C:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0x00A0C821\n\t.word 0xAFB00000\n\t.word 0x8D6E0000\n\t.word 0x95620008\n\t.word 0x8D6F0004\n\t.word 0x10400066\n\t.word 0x00006821\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x25C90004\n\t.word 0x24EA001C\n\t.L801A5374:\n\t.word 0x95C40000\n\t.word 0x9523FFFE\n\t.word 0x95220000\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020700\n\t.word 0x3C030200\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x8D280008\n\t.word 0x8D62001C\n\t.word 0x01031824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD42FFE8\n\t.word 0x8D220004\n\t.word 0x01052824\n\t.word 0xAD45FFF8\n\t.word 0xAD42FFF0\n\t.word 0x25620050\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620050\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440002C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25620044\n\t.word 0xE8580000\n\t.word 0x8D620044\n\t.word 0x00000000\n\t.word 0x18400023\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x85220002\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x2562004C\n\t.word 0xE8470000\n\t.word 0x254A0020\n\t.word 0x8D62004C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63004C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A54D8:\n\t.word 0x25AD0001\n\t.word 0x25290010\n\t.word 0x95620008\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FFA1\n\t.word 0x25CE0010\n\t.L801A54F4:\n\t.word 0x9562000A\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00006821\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x25CA0010\n\t.word 0x24E90020\n\t.L801A5518:\n\t.word 0x95C40000\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020900\n\t.word 0x3C030200\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x8D48FFFC\n\t.word 0x8D62001C\n\t.word 0x01031824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD22FFE4\n\t.word 0x8D42FFF8\n\t.word 0x01052824\n\t.word 0xAD25FFF4\n\t.word 0xAD22FFEC\n\t.word 0x25620050\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620050\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25620044\n\t.word 0xE8580000\n\t.word 0x8D620044\n\t.word 0x00000000\n\t.word 0x18400030\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x00021403\n\t.word 0xAD220004\n\t.word 0xE92E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2562004C\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D62004C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63004C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A56B0:\n\t.word 0x25AD0001\n\t.word 0x254A0014\n\t.word 0x9562000A\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FF94\n\t.word 0x25CE0014\n\t.L801A56CC:\n\t.word 0x00E01021\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_801A56E0\nfunc_801A56E0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0x8FA70048\n\t.word 0x26020074\n\t.word 0xAFBF0030\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8C4D0004\n\t.word 0x8C4C0000\n\t.word 0x000D7403\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x48CE6800\n\t.word 0x00009021\n\t.word 0x8EB10004\n\t.word 0x8EA20000\n\t.word 0x8E340000\n\t.word 0x26310004\n\t.word 0x1A8000E8\n\t.word 0x24530010\n\t.L801A5754:\n\t.word 0x8EA30004\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00623021\n\t.word 0x24020001\n\t.word 0x8E030020\n\t.word 0x02421004\n\t.word 0x00621824\n\t.word 0x106000DA\n\t.word 0x26310004\n\t.word 0x84CF0000\n\t.word 0x24C60002\n\t.word 0x8E090004\n\t.word 0x19E000AC\n\t.word 0x00005821\n\t.L801A5790:\n\t.word 0x84C30000\n\t.word 0x24C60002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02621021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84CA0000\n\t.word 0x00000000\n\t.word 0x1940008D\n\t.word 0x24C60002\n\t.word 0x25280004\n\t.L801A5800:\n\t.word 0x94CC0000\n\t.word 0x94CD0002\n\t.word 0x94CE0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24C60006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x254AFFFF\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0x31CEFFFF\n\t.word 0xAD2E0004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4BE012\n\t.word 0x95230000\n\t.word 0x9602007C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0xA6030054\n\t.word 0x86020054\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x9503FFFE\n\t.word 0x9602007E\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0xA6030056\n\t.word 0x00002812\n\t.word 0x86020056\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x95030000\n\t.word 0x96020080\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6030058\n\t.word 0x8E030040\n\t.word 0x00A41021\n\t.word 0x0000C812\n\t.word 0x00592821\n\t.word 0x00A3102A\n\t.word 0x10400052\n\t.word 0x3C020009\n\t.word 0x3442C3FF\n\t.word 0x0045102A\n\t.word 0x14400004\n\t.word 0x00051300\n\t.word 0x3C050009\n\t.word 0x34A5C400\n\t.word 0x00051300\n\t.L801A58F8:\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5908:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5920:\n\t.word 0x00001012\n\t.word 0x8E03003C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x2602002C\n\t.word 0x00001812\n\t.word 0x00032A43\n\t.word 0x480CC800\n\t.word 0x00000000\n\t.word 0x000C6300\n\t.word 0xAC4C0000\n\t.word 0x8E020030\n\t.word 0x8E04002C\n\t.word 0x8E030034\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A596C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5984:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00450018\n\t.word 0x00001012\n\t.word 0x00021B43\n\t.word 0x000213C3\n\t.word 0x00621021\n\t.word 0x04410003\n\t.word 0xAE020038\n\t.word 0x00021023\n\t.word 0xAE020038\n\t.L801A59B4:\n\t.word 0x86030074\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x95230000\n\t.word 0x0000C012\n\t.word 0x00181303\n\t.word 0x00621823\n\t.word 0xA5230000\n\t.word 0x86030076\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x9503FFFE\n\t.word 0x0000C012\n\t.word 0x00181303\n\t.word 0x00621823\n\t.word 0xA503FFFE\n\t.word 0x86030078\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x95030000\n\t.word 0x0000C012\n\t.word 0x00181303\n\t.word 0x00621823\n\t.word 0xA5030000\n\t.L801A5A20:\n\t.word 0x25080008\n\t.word 0x1D40FF76\n\t.word 0x25290008\n\t.L801A5A2C:\n\t.word 0x256B0001\n\t.word 0x016F102A\n\t.word 0x1440FF56\n\t.word 0x00000000\n\t.L801A5A3C:\n\t.word 0x24C30003\n\t.word 0x2402FFFC\n\t.word 0x00623024\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0x3C18800F\n\t.word 0x271802C8\n\t.word 0xA6020008\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0xA602000A\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0xA602000C\n\t.word 0x94C20000\n\t.word 0x24C60006\n\t.word 0xAE060000\n\t.word 0xA602000E\n\t.word 0x8F0C0000\n\t.word 0x8F0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8F0C0008\n\t.word 0x8F0D000C\n\t.word 0x8F0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C18800F\n\t.word 0x271802C8\n\t.word 0x8F0C0014\n\t.word 0x8F0D0018\n\t.word 0x48CC2800\n\t.word 0x8F0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x02C02821\n\t.word 0x0C0694CF\n\t.word 0x02E03021\n\t.word 0x00403821\n\t.L801A5AE0:\n\t.word 0x26520001\n\t.word 0x0254102A\n\t.word 0x1440FF1A\n\t.word 0x00000000\n\t.L801A5AF0:\n\t.word 0x00E01021\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x444 */

__asm__(".globl func_801A5B24\nfunc_801A5B24:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x26720060\n\t.word 0x02602021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L801A5B84:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26700040\n\t.word 0x02002821\n\t.word 0x26340084\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6220018\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0xA622001A\n\t.word 0xAE230004\n\t.word 0x8E620028\n\t.word 0x02202821\n\t.word 0xAE22001C\n\t.word 0x8E62007C\n\t.word 0x3C108010\n\t.word 0xAE220020\n\t.word 0x92620007\n\t.word 0x3C158010\n\t.word 0xA222002A\n\t.word 0xA2220029\n\t.word 0xA2220028\n\t.word 0x3C028010\n\t.word 0x8C42A4FC\n\t.word 0x8E03A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAE220010\n\t.word 0xAFA30010\n\t.word 0x8E440004\n\t.word 0x0C0695B8\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.word 0x8E640078\n\t.word 0x00000000\n\t.word 0x10800015\n\t.word 0x00000000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400010\n\t.word 0x00809021\n\t.word 0x02802821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAE220020\n\t.word 0x02202821\n\t.word 0x8E02A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E440004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.L801A5C90:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A5CB8\nfunc_801A5CB8:\n\t.word 0x27BDFFB8\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0x240F0001\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0xAFA5004C\n\t.word 0xAFA60050\n\t.word 0xAFAF0014\n\t.word 0x8E57002C\n\t.word 0x8E4F0000\n\t.word 0x00E0A021\n\t.word 0xAFAF0018\n\t.word 0x96420008\n\t.word 0x8E4F0004\n\t.word 0x0000F021\n\t.word 0x10400223\n\t.word 0xAFAF0010\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x8FAF0018\n\t.word 0x26930020\n\t.word 0x25F50004\n\t.L801A5D30:\n\t.word 0x96E80000\n\t.word 0x00000000\n\t.word 0x31028000\n\t.word 0x1440020F\n\t.word 0x31024000\n\t.word 0x10400104\n\t.word 0x00081100\n\t.word 0x8FAF0018\n\t.word 0x00000000\n\t.word 0x95E20000\n\t.word 0x8FAF0010\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA43005B\n\t.word 0xBA430058\n\t.word 0xAA44005F\n\t.word 0xBA44005C\n\t.word 0x96A2FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA430063\n\t.word 0xBA430060\n\t.word 0xAA440067\n\t.word 0xBA440064\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA43006B\n\t.word 0xBA430068\n\t.word 0xAA44006F\n\t.word 0xBA44006C\n\t.word 0x8E430044\n\t.word 0x31023FFF\n\t.word 0x0043102A\n\t.word 0x1040016F\n\t.word 0x00003821\n\t.word 0x8FAF0014\n\t.word 0x00000000\n\t.word 0x11E0016B\n\t.word 0x3C02801B\n\t.word 0x00003021\n\t.word 0x3C0F801B\n\t.word 0x8C476260\n\t.word 0x8DE4625C\n\t.word 0x00071100\n\t.word 0x00471021\n\t.word 0x00021080\n\t.word 0x00441821\n\t.L801A5E34:\n\t.word 0x28E203E8\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x00801821\n\t.word 0x00003821\n\t.L801A5E48:\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24630044\n\t.word 0x24C60001\n\t.word 0x28C203E8\n\t.word 0x1440FFF4\n\t.word 0x24E70001\n\t.L801A5E68:\n\t.word 0x28C203E8\n\t.word 0x104000B7\n\t.word 0x3C03801B\n\t.word 0x30E2FFFF\n\t.word 0xA6E70000\n\t.word 0xAC626260\n\t.word 0x00071100\n\t.word 0x00471021\n\t.word 0x3C0F801B\n\t.word 0x8DE3625C\n\t.word 0x00021080\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x0C011F3D\n\t.word 0xA6220000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x26500080\n\t.word 0x02002021\n\t.word 0x00021FC3\n\t.word 0x00007810\n\t.word 0x000F3083\n\t.word 0x00C33023\n\t.word 0x00061840\n\t.word 0x00661821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420010\n\t.word 0xA6220002\n\t.word 0x8A42005B\n\t.word 0x9A420058\n\t.word 0x8A43005F\n\t.word 0x9A43005C\n\t.word 0xAA220007\n\t.word 0xBA220004\n\t.word 0xAA23000B\n\t.word 0xBA230008\n\t.word 0x8A420063\n\t.word 0x9A420060\n\t.word 0x8A430067\n\t.word 0x9A430064\n\t.word 0xAA22000F\n\t.word 0xBA22000C\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0x8A42006B\n\t.word 0x9A420068\n\t.word 0x8A43006F\n\t.word 0x9A43006C\n\t.word 0xAA220017\n\t.word 0xBA220014\n\t.word 0xAA23001B\n\t.word 0xBA230018\n\t.word 0x8A420063\n\t.word 0x9A420060\n\t.word 0x8A430067\n\t.word 0x9A430064\n\t.word 0xAA42007B\n\t.word 0xBA420078\n\t.word 0xAA43007F\n\t.word 0xBA43007C\n\t.word 0x9642007A\n\t.word 0x96430078\n\t.word 0x96460058\n\t.word 0x9647005A\n\t.word 0x2442F060\n\t.word 0x00661823\n\t.word 0xA642007A\n\t.word 0x00403021\n\t.word 0x9642007C\n\t.word 0x26250024\n\t.word 0xA6430080\n\t.word 0x9643005C\n\t.word 0x00C73023\n\t.word 0xA6460082\n\t.word 0x00431023\n\t.word 0x0C00FD81\n\t.word 0xA6420084\n\t.word 0x02002021\n\t.word 0x2625002C\n\t.word 0x96420078\n\t.word 0x96430060\n\t.word 0x96460062\n\t.word 0x96470064\n\t.word 0x00431023\n\t.word 0xA6420080\n\t.word 0x9642007A\n\t.word 0x9643007C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA6420082\n\t.word 0x0C00FD81\n\t.word 0xA6430084\n\t.word 0x02002021\n\t.word 0x26250034\n\t.word 0x96420078\n\t.word 0x96430068\n\t.word 0x9646006A\n\t.word 0x9647006C\n\t.word 0x00431023\n\t.word 0xA6420080\n\t.word 0x9642007A\n\t.word 0x9643007C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA6420082\n\t.word 0x0C00FD81\n\t.word 0xA6430084\n\t.word 0x00003021\n\t.word 0x3C02801B\n\t.word 0x3C11801B\n\t.word 0x8C476254\n\t.word 0x8E243574\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00441821\n\t.L801A6040:\n\t.word 0x28E20320\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x00801821\n\t.word 0x00003821\n\t.L801A6054:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24630018\n\t.word 0x24C60001\n\t.word 0x28C20320\n\t.word 0x1440FFF4\n\t.word 0x24E70001\n\t.L801A6074:\n\t.word 0x28C20320\n\t.word 0x10400035\n\t.word 0x3C02801B\n\t.word 0x00078040\n\t.word 0x02078021\n\t.word 0x001080C0\n\t.word 0x02041821\n\t.word 0xAC476254\n\t.word 0x24020001\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x3C037878\n\t.word 0x34637879\n\t.word 0x00430018\n\t.word 0x8E253574\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00007810\n\t.word 0x000F2283\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420880\n\t.word 0xA4A20006\n\t.word 0x8A42005B\n\t.word 0x9A420058\n\t.word 0x8A43005F\n\t.word 0x9A43005C\n\t.word 0xA8A2000B\n\t.word 0xB8A20008\n\t.word 0xA8A3000F\n\t.word 0xB8A3000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C037E07\n\t.word 0x3463E07F\n\t.word 0x00430018\n\t.word 0x8E233574\n\t.word 0x00000000\n\t.word 0x02038021\n\t.word 0x00021FC3\n\t.word 0x00007810\n\t.word 0x000F2143\n\t.word 0x00832023\n\t.word 0x00041980\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x24420019\n\t.word 0x00021023\n\t.word 0x08069854\n\t.word 0xA6020012\n\t.L801A614C:\n\t.word 0xAFA00014\n\t.L801A6150:\n\t.word 0x080698EF\n\t.word 0x00003821\n\t.L801A6158:\n\t.word 0x00481021\n\t.word 0x3C0F801B\n\t.word 0x8DE3625C\n\t.word 0x00021080\n\t.word 0x00628821\n\t.word 0x8A220007\n\t.word 0x9A220004\n\t.word 0x8A23000B\n\t.word 0x9A230008\n\t.word 0xAA42005B\n\t.word 0xBA420058\n\t.word 0xAA43005F\n\t.word 0xBA43005C\n\t.word 0x8A22000F\n\t.word 0x9A22000C\n\t.word 0x8A230013\n\t.word 0x9A230010\n\t.word 0xAA420063\n\t.word 0xBA420060\n\t.word 0xAA430067\n\t.word 0xBA430064\n\t.word 0x8A220017\n\t.word 0x9A220014\n\t.word 0x8A23001B\n\t.word 0x9A230018\n\t.word 0xAA42006B\n\t.word 0xBA420068\n\t.word 0xAA43006F\n\t.word 0xBA43006C\n\t.word 0x86240000\n\t.word 0x00000000\n\t.word 0x28820030\n\t.word 0x10400013\n\t.word 0x24070001\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00041300\n\t.word 0x00430018\n\t.word 0xAE400038\n\t.word 0x000217C3\n\t.word 0x00007810\n\t.word 0x000F18C3\n\t.word 0x00623023\n\t.word 0x26420038\n\t.word 0xC8460000\n\t.word 0x48864000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806988C\n\t.word 0x3C02800F\n\t.L801A6228:\n\t.word 0xAE560038\n\t.word 0x3C02800F\n\t.L801A6230:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400060\n\t.word 0x26440058\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420040\n\t.word 0x14400003\n\t.word 0x34028000\n\t.word 0xA6E20000\n\t.word 0xA6200000\n\t.L801A6270:\n\t.word 0x86230002\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x86230024\n\t.word 0x00023083\n\t.word 0x00C30018\n\t.word 0x00004812\n\t.word 0x86220026\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00002812\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x86260002\n\t.word 0x00004012\n\t.word 0x8622002C\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00005012\n\t.word 0x8622002E\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00005812\n\t.word 0x86220030\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x96230002\n\t.word 0x00C02021\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621821\n\t.word 0x000410C0\n\t.word 0x00441023\n\t.word 0xA6230002\n\t.word 0x00006012\n\t.word 0x86230034\n\t.word 0x00023103\n\t.word 0x00C30018\n\t.word 0x96220004\n\t.word 0x00092303\n\t.word 0x00441021\n\t.word 0xA6220004\n\t.word 0x96220006\n\t.word 0x86240036\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA6220006\n\t.word 0x96220008\n\t.word 0x00004812\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x00C40018\n\t.word 0xA6220008\n\t.word 0x9622000C\n\t.word 0x000A1B03\n\t.word 0x00431021\n\t.word 0xA622000C\n\t.word 0x9622000E\n\t.word 0x000B1B03\n\t.word 0x00431021\n\t.word 0x86230038\n\t.word 0xA622000E\n\t.word 0x00002812\n\t.word 0x96220010\n\t.word 0x000C2303\n\t.word 0x00C30018\n\t.word 0x00441021\n\t.word 0xA6220010\n\t.word 0x96220014\n\t.word 0x00091B03\n\t.word 0x00431021\n\t.word 0xA6220014\n\t.word 0x96220016\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA6220016\n\t.word 0x96220018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6220018\n\t.L801A63BC:\n\t.word 0x26440058\n\t.L801A63C0:\n\t.word 0x26430060\n\t.word 0x26420068\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020700\n\t.word 0x3C030200\n\t.word 0x3C042400\n\t.word 0xAE820000\n\t.word 0x8EA60008\n\t.word 0x8E42001C\n\t.word 0x00C31824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAE62FFE4\n\t.word 0x8EA20004\n\t.word 0x00C52824\n\t.word 0xAE65FFF4\n\t.word 0xAE62FFEC\n\t.word 0x26420054\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420054\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440004C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26420048\n\t.word 0xE8580000\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0x18400043\n\t.word 0x26840008\n\t.word 0x26830010\n\t.word 0x26820018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x86A20002\n\t.word 0x00000000\n\t.word 0xAE62FFFC\n\t.word 0x26420050\n\t.word 0xE8470000\n\t.word 0x3C09FF00\n\t.word 0x8E420050\n\t.word 0x8FAF0050\n\t.word 0x8E830000\n\t.word 0x01E24007\n\t.word 0x8FAF004C\n\t.word 0x00082080\n\t.word 0x008F2021\n\t.word 0x8C820000\n\t.word 0x00691824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE830000\n\t.word 0x8C820000\n\t.word 0x02961824\n\t.word 0x00491024\n\t.word 0x00431025\n\t.word 0x10E00021\n\t.word 0xAC820000\n\t.word 0x2508FFFF\n\t.word 0x3C020400\n\t.word 0x3C032200\n\t.word 0xAE620000\n\t.word 0x8E420038\n\t.word 0x8E64FFE8\n\t.word 0x8E65FFF0\n\t.word 0x8E66FFF8\n\t.word 0x00431025\n\t.word 0xAE620004\n\t.word 0xAE640008\n\t.word 0xAE65000C\n\t.word 0x05010002\n\t.word 0xAE660010\n\t.word 0x00004021\n\t.L801A6530:\n\t.word 0x26940034\n\t.word 0x00082080\n\t.word 0x8FAF004C\n\t.word 0x8E630000\n\t.word 0x008F2021\n\t.word 0x8C820000\n\t.word 0x00691824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x02761824\n\t.word 0x8C820000\n\t.word 0x26730034\n\t.word 0x00491024\n\t.word 0x00431025\n\t.word 0x0806995F\n\t.word 0xAC820000\n\t.L801A6574:\n\t.word 0x26730020\n\t.word 0x26940020\n\t.L801A657C:\n\t.word 0x27DE0001\n\t.word 0x8FAF0018\n\t.word 0x26B50010\n\t.word 0x25EF0010\n\t.word 0xAFAF0018\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0x03C2102A\n\t.word 0x1440FDE4\n\t.word 0x26F70002\n\t.L801A65A4:\n\t.word 0x8FAF0018\n\t.word 0x02809821\n\t.word 0xAFAF001C\n\t.word 0x9642000A\n\t.word 0x00000000\n\t.word 0x1040022D\n\t.word 0x0000F021\n\t.word 0x26560080\n\t.word 0x3C1500FF\n\t.word 0x36B5FFFF\n\t.word 0x25F40010\n\t.word 0x26700028\n\t.L801A65D4:\n\t.word 0x96E80000\n\t.word 0x00000000\n\t.word 0x31028000\n\t.word 0x14400219\n\t.word 0x31024000\n\t.word 0x104000DD\n\t.word 0x00081100\n\t.word 0x8FAF001C\n\t.word 0x00000000\n\t.word 0x95E20000\n\t.word 0x8FAF0010\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA43005B\n\t.word 0xBA430058\n\t.word 0xAA44005F\n\t.word 0xBA44005C\n\t.word 0x9682FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA430063\n\t.word 0xBA430060\n\t.word 0xAA440067\n\t.word 0xBA440064\n\t.word 0x9682FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA43006B\n\t.word 0xBA430068\n\t.word 0xAA44006F\n\t.word 0xBA44006C\n\t.word 0x9682FFF6\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA430073\n\t.word 0xBA430070\n\t.word 0xAA440077\n\t.word 0xBA440074\n\t.word 0x8E430044\n\t.word 0x31023FFF\n\t.word 0x0043102A\n\t.word 0x10400160\n\t.word 0x00003821\n\t.word 0x8FAF0014\n\t.word 0x00000000\n\t.word 0x11E0015C\n\t.word 0x3C02801B\n\t.word 0x00003021\n\t.word 0x3C0F801B\n\t.word 0x8C476260\n\t.word 0x8DE4625C\n\t.word 0x00071100\n\t.word 0x00471021\n\t.word 0x00021080\n\t.word 0x00441821\n\t.L801A670C:\n\t.word 0x28E203E8\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x00801821\n\t.word 0x00003821\n\t.L801A6720:\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24630044\n\t.word 0x24C60001\n\t.word 0x28C203E8\n\t.word 0x1440FFF4\n\t.word 0x24E70001\n\t.L801A6740:\n\t.word 0x28C203E8\n\t.word 0x10400083\n\t.word 0x3C03801B\n\t.word 0x30E2FFFF\n\t.word 0xA6E70000\n\t.word 0xAC626260\n\t.word 0x00071100\n\t.word 0x00471021\n\t.word 0x3C0F801B\n\t.word 0x8DE3625C\n\t.word 0x00021080\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x0C011F3D\n\t.word 0xA6220000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x02C02021\n\t.word 0x00021FC3\n\t.word 0x00007810\n\t.word 0x000F3083\n\t.word 0x00C33023\n\t.word 0x00061840\n\t.word 0x00661821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420010\n\t.word 0xA6220002\n\t.word 0x8A42005B\n\t.word 0x9A420058\n\t.word 0x8A43005F\n\t.word 0x9A43005C\n\t.word 0xAA220007\n\t.word 0xBA220004\n\t.word 0xAA23000B\n\t.word 0xBA230008\n\t.word 0x8A420063\n\t.word 0x9A420060\n\t.word 0x8A430067\n\t.word 0x9A430064\n\t.word 0xAA22000F\n\t.word 0xBA22000C\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0x8A42006B\n\t.word 0x9A420068\n\t.word 0x8A43006F\n\t.word 0x9A43006C\n\t.word 0xAA220017\n\t.word 0xBA220014\n\t.word 0xAA23001B\n\t.word 0xBA230018\n\t.word 0x8A420073\n\t.word 0x9A420070\n\t.word 0x8A430077\n\t.word 0x9A430074\n\t.word 0xAA22001F\n\t.word 0xBA22001C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0x8A420063\n\t.word 0x9A420060\n\t.word 0x8A430067\n\t.word 0x9A430064\n\t.word 0xAA42007B\n\t.word 0xBA420078\n\t.word 0xAA43007F\n\t.word 0xBA43007C\n\t.word 0x9642007A\n\t.word 0x96430078\n\t.word 0x96460058\n\t.word 0x9647005A\n\t.word 0x2442F060\n\t.word 0x00661823\n\t.word 0xA642007A\n\t.word 0x00403021\n\t.word 0x9642007C\n\t.word 0x26250024\n\t.word 0xA6430080\n\t.word 0x9643005C\n\t.word 0x00C73023\n\t.word 0xA6460082\n\t.word 0x00431023\n\t.word 0x0C00FD81\n\t.word 0xA6420084\n\t.word 0x02C02021\n\t.word 0x2625002C\n\t.word 0x96420078\n\t.word 0x96430060\n\t.word 0x96460062\n\t.word 0x96470064\n\t.word 0x00431023\n\t.word 0xA6420080\n\t.word 0x9642007A\n\t.word 0x9643007C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA6420082\n\t.word 0x0C00FD81\n\t.word 0xA6430084\n\t.word 0x02C02021\n\t.word 0x26250034\n\t.word 0x96420078\n\t.word 0x96430068\n\t.word 0x9646006A\n\t.word 0x9647006C\n\t.word 0x00431023\n\t.word 0xA6420080\n\t.word 0x9642007A\n\t.word 0x9643007C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA6420082\n\t.word 0x0C00FD81\n\t.word 0xA6430084\n\t.word 0x02C02021\n\t.word 0x2625003C\n\t.word 0x96420078\n\t.word 0x96430070\n\t.word 0x96460072\n\t.word 0x96470074\n\t.word 0x00431023\n\t.word 0xA6420080\n\t.word 0x9642007A\n\t.word 0x9643007C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA6420082\n\t.word 0x0C00FD81\n\t.word 0xA6430084\n\t.word 0x08069B16\n\t.word 0x00003821\n\t.L801A6954:\n\t.word 0xAFA00014\n\t.word 0x08069B16\n\t.word 0x00003821\n\t.L801A6960:\n\t.word 0x00481021\n\t.word 0x3C0F801B\n\t.word 0x8DE3625C\n\t.word 0x00021080\n\t.word 0x00628821\n\t.word 0x8A220007\n\t.word 0x9A220004\n\t.word 0x8A23000B\n\t.word 0x9A230008\n\t.word 0xAA42005B\n\t.word 0xBA420058\n\t.word 0xAA43005F\n\t.word 0xBA43005C\n\t.word 0x8A22000F\n\t.word 0x9A22000C\n\t.word 0x8A230013\n\t.word 0x9A230010\n\t.word 0xAA420063\n\t.word 0xBA420060\n\t.word 0xAA430067\n\t.word 0xBA430064\n\t.word 0x8A220017\n\t.word 0x9A220014\n\t.word 0x8A23001B\n\t.word 0x9A230018\n\t.word 0xAA42006B\n\t.word 0xBA420068\n\t.word 0xAA43006F\n\t.word 0xBA43006C\n\t.word 0x8A22001F\n\t.word 0x9A22001C\n\t.word 0x8A230023\n\t.word 0x9A230020\n\t.word 0xAA420073\n\t.word 0xBA420070\n\t.word 0xAA430077\n\t.word 0xBA430074\n\t.word 0x86240000\n\t.word 0x00000000\n\t.word 0x28820030\n\t.word 0x10400013\n\t.word 0x24070001\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00041300\n\t.word 0x00430018\n\t.word 0xAE400038\n\t.word 0x000217C3\n\t.word 0x00007810\n\t.word 0x000F18C3\n\t.word 0x00623023\n\t.word 0x26420038\n\t.word 0xC8460000\n\t.word 0x48864000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08069A96\n\t.word 0x3C02800F\n\t.L801A6A50:\n\t.word 0xAE550038\n\t.word 0x3C02800F\n\t.L801A6A58:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440007D\n\t.word 0x26440058\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420040\n\t.word 0x14400003\n\t.word 0x34028000\n\t.word 0xA6E20000\n\t.word 0xA6200000\n\t.L801A6A98:\n\t.word 0x86230002\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x86230024\n\t.word 0x000230C3\n\t.word 0x00C30018\n\t.word 0x0000C012\n\t.word 0x86220026\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00002812\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x86260002\n\t.word 0x00004012\n\t.word 0x8622002C\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x8622002E\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00005812\n\t.word 0x86220030\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00C01821\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00006012\n\t.word 0x86230034\n\t.word 0x00023083\n\t.word 0x00C30018\n\t.word 0x00005012\n\t.word 0x86220036\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x86230002\n\t.word 0x86240038\n\t.word 0x000310C0\n\t.word 0x00007012\n\t.word 0x00431023\n\t.word 0x00181B03\n\t.word 0x00C40018\n\t.word 0x00023103\n\t.word 0x96220004\n\t.word 0x000A2303\n\t.word 0x00431021\n\t.word 0xA6220004\n\t.word 0x96220006\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA6220006\n\t.word 0x96220008\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6220008\n\t.word 0x9622000C\n\t.word 0x00091B03\n\t.word 0x00431021\n\t.word 0xA622000C\n\t.word 0x9622000E\n\t.word 0x000B1B03\n\t.word 0x00431021\n\t.word 0xA622000E\n\t.word 0x96220010\n\t.word 0x000C1B03\n\t.word 0x00431021\n\t.word 0x8623003C\n\t.word 0x00006812\n\t.word 0xA6220010\n\t.word 0x96220014\n\t.word 0x00C30018\n\t.word 0x00441021\n\t.word 0xA6220014\n\t.word 0x96220016\n\t.word 0x000E1B03\n\t.word 0x00431021\n\t.word 0xA6220016\n\t.word 0x96220018\n\t.word 0x000D1B03\n\t.word 0x00431021\n\t.word 0xA6220018\n\t.word 0x9622001C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x8622003E\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004012\n\t.word 0x86220040\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x96230002\n\t.word 0x00000000\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621821\n\t.word 0xA6230002\n\t.word 0x9622001E\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA622001E\n\t.word 0x96220020\n\t.word 0x00002012\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xA6220020\n\t.L801A6C58:\n\t.word 0x26440058\n\t.L801A6C5C:\n\t.word 0x26430060\n\t.word 0x26420068\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020900\n\t.word 0x3C030200\n\t.word 0x3C042C00\n\t.word 0xAE620000\n\t.word 0x8E86FFFC\n\t.word 0x8E42001C\n\t.word 0x00C31824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAE02FFDC\n\t.word 0x8E82FFF8\n\t.word 0x00C52824\n\t.word 0xAE05FFEC\n\t.word 0xAE02FFE4\n\t.word 0x26420054\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420054\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400058\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26420048\n\t.word 0xE8580000\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0x1840004F\n\t.word 0x26640008\n\t.word 0x26630010\n\t.word 0x26620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x26420070\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8E880000\n\t.word 0x00000000\n\t.word 0x00081403\n\t.word 0xAE02FFFC\n\t.word 0x26620020\n\t.word 0xAE08FFF4\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26420050\n\t.word 0xE8470000\n\t.word 0x3C09FF00\n\t.word 0x8E420050\n\t.word 0x8FAF0050\n\t.word 0x8E630000\n\t.word 0x01E24007\n\t.word 0x8FAF004C\n\t.word 0x00082080\n\t.word 0x008F2021\n\t.word 0x8C820000\n\t.word 0x00691824\n\t.word 0x00551024\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8C820000\n\t.word 0x02751824\n\t.word 0x00491024\n\t.word 0x00431025\n\t.word 0x10E00023\n\t.word 0xAC820000\n\t.word 0x2508FFFF\n\t.word 0x3C020500\n\t.word 0x3C032A00\n\t.word 0xAE020000\n\t.word 0x8E420038\n\t.word 0x8E04FFE0\n\t.word 0x8E05FFE8\n\t.word 0x8E06FFF0\n\t.word 0x8E07FFF8\n\t.word 0x00431025\n\t.word 0xAE020004\n\t.word 0xAE040008\n\t.word 0xAE05000C\n\t.word 0xAE060010\n\t.word 0x05010002\n\t.word 0xAE070014\n\t.word 0x00004021\n\t.L801A6DFC:\n\t.word 0x26730040\n\t.word 0x00082080\n\t.word 0x8FAF004C\n\t.word 0x8E030000\n\t.word 0x008F2021\n\t.word 0x8C820000\n\t.word 0x00691824\n\t.word 0x00551024\n\t.word 0x00621825\n\t.word 0xAE030000\n\t.word 0x02151824\n\t.word 0x8C820000\n\t.word 0x26100040\n\t.word 0x00491024\n\t.word 0x00431025\n\t.word 0x08069B92\n\t.word 0xAC820000\n\t.L801A6E40:\n\t.word 0x26100028\n\t.word 0x26730028\n\t.L801A6E48:\n\t.word 0x27DE0001\n\t.word 0x8FAF001C\n\t.word 0x26940014\n\t.word 0x25EF0014\n\t.word 0xAFAF001C\n\t.word 0x9642000A\n\t.word 0x00000000\n\t.word 0x03C2102A\n\t.word 0x1440FDDA\n\t.word 0x26F70002\n\t.L801A6E70:\n\t.word 0xAE57002C\n\t.word 0x02601021\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11F4 */

/** @brief Initializes the height-based order in which mesh faces detach. */
static void func_801A6EAC(GrieverMesh *mesh) {
    u16 *faceState = mesh->faceState;
    EffectMeshTri *triangles = mesh->triangles;
    SVECTOR *vertices = mesh->vertices;
    EffectMeshQuad *quads;
    s32 i;

    for (i = 0; i < mesh->triangleCount; i++, triangles++) {
        mesh->faceVertices[1] = vertices[triangles->idx1 & EFFECT_MESH_INDEX_MASK];
        *faceState++ |= GRIEVER_DETACH_ORDER_RANGE -
            mesh->faceVertices[1].vy * GRIEVER_DETACH_ORDER_RANGE / GRIEVER_DETACH_HEIGHT;
    }

    /* The quad records immediately follow the triangle records in the mesh stream. */
    quads = (EffectMeshQuad *)triangles;
    for (i = 0; i < mesh->quadCount; i++, quads++) {
        mesh->faceVertices[1] = vertices[quads->idx1 & EFFECT_MESH_INDEX_MASK];
        *faceState++ |= GRIEVER_DETACH_ORDER_RANGE -
            mesh->faceVertices[1].vy * GRIEVER_DETACH_ORDER_RANGE / GRIEVER_DETACH_HEIGHT;
    }
    mesh->faceState = faceState;
}

__asm__(".globl func_801A7008\nfunc_801A7008:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3001C\n\t.word 0x8FB30048\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0xAFBE0030\n\t.word 0x00E0F021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFBF0034\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB10014\n\t.word 0x8ED10004\n\t.word 0x8EC20000\n\t.word 0x8E350000\n\t.word 0x26310004\n\t.word 0x1AA00081\n\t.word 0x24540010\n\t.L801A7064:\n\t.word 0x8EC30004\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E030020\n\t.word 0x02421004\n\t.word 0x00621824\n\t.word 0x10600073\n\t.word 0x26310004\n\t.word 0x84870000\n\t.word 0x24840002\n\t.word 0x8E050004\n\t.word 0x18E00035\n\t.word 0x00003021\n\t.L801A70A0:\n\t.word 0x84830000\n\t.word 0x24840002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02821021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x18400016\n\t.word 0x24840002\n\t.L801A710C:\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x2442FFFF\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4AC0000\n\t.word 0xA4AD0002\n\t.word 0x31CEFFFF\n\t.word 0xACAE0004\n\t.word 0x1C40FFEC\n\t.word 0x24A50008\n\t.L801A7160:\n\t.word 0x24C60001\n\t.word 0x00C7102A\n\t.word 0x1440FFCD\n\t.word 0x00000000\n\t.L801A7170:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0x240800FF\n\t.word 0x01004821\n\t.word 0x01005021\n\t.word 0xA6020008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA602000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA602000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE040000\n\t.word 0xA602000E\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C09800F\n\t.word 0x252902C8\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E020044\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x02002021\n\t.word 0x02E02821\n\t.word 0x03C03021\n\t.word 0x0C06972E\n\t.word 0x02603821\n\t.word 0x08069C95\n\t.word 0x00409821\n\t.L801A724C:\n\t.word 0x0C069BAB\n\t.word 0x02002021\n\t.L801A7254:\n\t.word 0x26520001\n\t.word 0x0255102A\n\t.word 0x1440FF81\n\t.word 0x00000000\n\t.L801A7264:\n\t.word 0x02601021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x294 */

extern s32 func_801A7008(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4);
extern void func_800BC420(u8 *arg0);
extern s32 D_800F085C;
extern s32 D_800FA4FC;

void func_801A729C(u8 *arg0, u8 *arg1) {
    u8 *s2 = arg1 + 0x60;
    u8 v;
    s32 t1;
    s32 t2;

    func_800BD1B4((s32 *)s2, (MATRIX *)(arg1 + 0x40));
    *(s16 *)(arg0 + 0x18) = 0x140;
    *(s32 *)(arg0 + 0x4) = D_800F085C;
    *(s16 *)(arg0 + 0x14) = 0;
    *(s16 *)(arg0 + 0x16) = 0;
    *(s16 *)(arg0 + 0x1A) = 0xD8;
    *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg1 + 0x28);
    *(s32 *)(arg0 + 0x20) = *(s32 *)(arg1 + 0x7C);
    v = *(u8 *)(arg1 + 0x7);
    *(u8 *)(arg0 + 0x2A) = v;
    *(u8 *)(arg0 + 0x29) = v;
    *(u8 *)(arg0 + 0x28) = v;
    t1 = D_800FA4FC;
    t2 = D_800FA5F0;
    *(s32 *)(arg0 + 0x10) = t1;
    D_800FA5F0 = func_801A7008(*(s32 *)(s2 + 0x4), arg0, (s32)((u8 *)D_800FA5E8 + 0x44), 2, t2);
    func_800BC420(s2);
}


void func_801A7370(s32 arg) {
    u16 *p = func_800B2A84(&D_801B45C4, arg);
    p[6] = 0;
    p[7] = 0;
}

void func_801A739C(u16 *arg0) {
    u32 v = 0x1000;

    REGALLOC_BARRIER(v);
    *(u32 *)(arg0 + 6) = 0;
    *(u32 *)(arg0 + 4) = 0;
    *(u32 *)(arg0 + 2) = 0;
    *(u32 *)(arg0 + 0) = 0;
    arg0[8] = v;
    arg0[4] = v;
    arg0[0] = v;
}

extern s32 D_800EEC5C;
extern void func_800C6B38_73c0(s32, s32, s32) __asm__("func_800C6B38");

s32 func_801A73C0(u8 *arg0) {
    // The register pins keep the original allocation of the frame, limit and quotient.
    register s32 frame asm("$4") = *(s16 *)(arg0 + 0xC);
    register s32 max asm("$5") = *(s16 *)(arg0 + 0x1C);
    register s32 q asm("$2");
    s32 dur = *(s16 *)(arg0 + 0x10);
    s32 value;

    if (frame < dur) {
        q = max / dur;
        value = q * frame;
    } else {
        frame = frame - dur;
        dur = *(s16 *)(arg0 + 0x12);
        if (frame < dur) {
            value = max;
        } else {
            frame = frame - dur;
            dur = *(s16 *)(arg0 + 0x14);
            if (frame < dur) {
                q = max / dur;
                value = max - q * frame;
            } else {
                value = -1;
            }
        }
    }
    if (!(D_800EEC5C & 0x201)) {
        *(u16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
        if (value < 0) {
            return 2;
        }
        func_800C6B38_73c0(value, value, value);
        return 0;
    }
    return 0;
}

typedef struct { u8 pad0[0xC]; u16 unk0C; u8 pad0E[2]; u16 unk10; u16 unk12; u16 unk14; u8 pad16[6]; u16 unk1C; } func_801A74F8_Entry;
__asm__(".globl callback_a74f8\ncallback_a74f8 = 0x801A73C0");
extern void callback_a74f8(void);

void func_801A74F8(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    func_801A74F8_Entry *entry = func_800B2A84(&D_801B45C4, (s32)callback_a74f8);

    entry->unk0C = 0;
    entry->unk10 = arg0;
    entry->unk12 = arg1;
    entry->unk14 = arg2;
    entry->unk1C = arg3;
}

__asm__(".globl func_801A7568\nfunc_801A7568:\n\t.word 0x27BDFF58\n\t.word 0xAFB20098\n\t.word 0x00809021\n\t.word 0xAFB00090\n\t.word 0x27B00060\n\t.word 0x02002021\n\t.word 0xAFB3009C\n\t.word 0x3C13801B\n\t.word 0x8E63377C\n\t.word 0x3C02800F\n\t.word 0xAFB400A0\n\t.word 0x2454F2D0\n\t.word 0xAFBF00A4\n\t.word 0xAFB10094\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x94430000\n\t.word 0x3C11801B\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x3C02801B\n\t.word 0x24484624\n\t.word 0x89030003\n\t.word 0x99030000\n\t.word 0x89060007\n\t.word 0x99060004\n\t.word 0xABA30083\n\t.word 0xBBA30080\n\t.word 0xABA60087\n\t.word 0xBBA60084\n\t.word 0x2627462C\n\t.word 0x88E20003\n\t.word 0x98E20000\n\t.word 0x88E30007\n\t.word 0x98E30004\n\t.word 0xABA2008B\n\t.word 0xBBA20088\n\t.word 0xABA3008F\n\t.word 0xBBA3008C\n\t.word 0x2402F000\n\t.word 0xAFA20058\n\t.word 0x87A20080\n\t.word 0x87A60088\n\t.word 0x87A30084\n\t.word 0x87A7008C\n\t.word 0x02002821\n\t.word 0xAFA00050\n\t.word 0xAFA00054\n\t.word 0xAFA00064\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA20060\n\t.word 0x0C00FD75\n\t.word 0xAFA30068\n\t.word 0x27A40050\n\t.word 0x02002821\n\t.word 0x27B00070\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x27A50030\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x00802821\n\t.word 0x87A20080\n\t.word 0x87A30088\n\t.word 0x87A6008A\n\t.word 0x87A7008C\n\t.word 0x00431023\n\t.word 0xAFA20070\n\t.word 0x87A20082\n\t.word 0x87A30084\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA20074\n\t.word 0x0C00FD75\n\t.word 0xAFA30078\n\t.word 0x8FA20070\n\t.word 0x8FA30074\n\t.word 0x8FA50078\n\t.word 0x240400A4\n\t.word 0xAFA20050\n\t.word 0xAFA30054\n\t.word 0x0C02CDA6\n\t.word 0xAFA50058\n\t.word 0x3C0300BA\n\t.word 0x3463EB90\n\t.word 0x00403021\n\t.word 0xACC30040\n\t.word 0x2625462C\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xA8C2007F\n\t.word 0xB8C2007C\n\t.word 0xA8C30083\n\t.word 0xB8C30080\n\t.word 0x97A20050\n\t.word 0x00000000\n\t.word 0xA4C20074\n\t.word 0x97A20054\n\t.word 0x00000000\n\t.word 0xA4C20076\n\t.word 0x97A20058\n\t.word 0x00000000\n\t.word 0xA4C20078\n\t.word 0x87A30088\n\t.word 0x8FA20050\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3008A\n\t.word 0x00002812\n\t.word 0x8FA20054\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3008C\n\t.word 0x00002012\n\t.word 0x8FA20058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00A41021\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021303\n\t.word 0x00021023\n\t.word 0xA4C2007A\n\t.word 0x87A30088\n\t.word 0x84C20074\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3008A\n\t.word 0x00002812\n\t.word 0x84C20076\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3008C\n\t.word 0x00002012\n\t.word 0x84C20078\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84C30076\n\t.word 0x00A41021\n\t.word 0x00031B00\n\t.word 0x00031823\n\t.word 0x00031B03\n\t.word 0xACC30034\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x14600003\n\t.word 0xACC20030\n\t.word 0x24020001\n\t.word 0xACC20034\n\t.L801A77E0:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0xACC3003C\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x28420035\n\t.word 0x1040000A\n\t.word 0x00C02021\n\t.word 0x8E62377C\n\t.word 0x00000000\n\t.word 0x00022880\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x0C0696C9\n\t.word 0x00B42821\n\t.L801A783C:\n\t.word 0x0C02CDAE\n\t.word 0x240400A4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400016\n\t.word 0x00001021\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420036\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x8E62377C\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00741821\n\t.word 0x94640000\n\t.word 0x24020002\n\t.word 0x3084FFFB\n\t.word 0xA4640000\n\t.L801A78B0:\n\t.word 0x8FBF00A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x36C */

__asm__(".globl func_801A78D4\nfunc_801A78D4:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801B\n\t.word 0x248445C4\n\t.word 0x3C05801A\n\t.word 0x24A57568\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x3C03801B\n\t.word 0x24050024\n\t.word 0xA440000C\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C10801B\n\t.word 0x2611462C\n\t.word 0x24060800\n\t.word 0x8C63377C\n\t.word 0x02203821\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x3C04801B\n\t.word 0x9605462C\n\t.word 0x96220004\n\t.word 0x24834624\n\t.word 0xA4600002\n\t.word 0x244209C4\n\t.word 0xA4854624\n\t.word 0xA4620004\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A7974\nfunc_801A7974:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB00010\n\t.word 0x3C108010\n\t.word 0x3C02800E\n\t.word 0x3C058010\n\t.word 0x24A5A5C0\n\t.word 0x24060240\n\t.word 0xAFB10014\n\t.word 0x8E11A5F0\n\t.word 0x90433F78\n\t.word 0x24070100\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0x02202021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x0C0135D5\n\t.word 0x00452821\n\t.word 0x3C128010\n\t.word 0x8E44A5E8\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8662000C\n\t.word 0x26310018\n\t.word 0x18400061\n\t.word 0xAE11A5F0\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x02202021\n\t.word 0x24880008\n\t.word 0x00005021\n\t.word 0x3C110400\n\t.word 0x3C0F6680\n\t.word 0x35EF8080\n\t.word 0x240E0020\n\t.word 0x02408021\n\t.word 0x3C0900FF\n\t.word 0x3C020100\n\t.word 0x3C07FF00\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x00401821\n\t.word 0x8E05A5E8\n\t.word 0x00671824\n\t.word 0x8CA20044\n\t.word 0x3529FFFF\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20044\n\t.word 0x00862024\n\t.word 0x00471024\n\t.word 0x00441025\n\t.word 0xACA20044\n\t.L801A7A64:\n\t.word 0x00003821\n\t.word 0x000A6940\n\t.word 0x314C0001\n\t.word 0x3C0BFF00\n\t.word 0x00E03021\n\t.word 0x25040010\n\t.L801A7A7C:\n\t.word 0xAD110000\n\t.word 0xAC8FFFF4\n\t.word 0xA48DFFF8\n\t.word 0x11800003\n\t.word 0xA486FFFA\n\t.word 0x08069EA7\n\t.word 0xA08EFFFC\n\t.L801A7A98:\n\t.word 0xA080FFFC\n\t.L801A7A9C:\n\t.word 0xA086FFFD\n\t.word 0xA48E0002\n\t.word 0xA48E0000\n\t.word 0x24840014\n\t.word 0x24C60020\n\t.word 0x24E70001\n\t.word 0x8E05A5E8\n\t.word 0x8D020000\n\t.word 0x8CA30044\n\t.word 0x004B1024\n\t.word 0x00691824\n\t.word 0x00431025\n\t.word 0x01091824\n\t.word 0xAD020000\n\t.word 0x8CA20044\n\t.word 0x00000000\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0xACA20044\n\t.word 0x28E20007\n\t.word 0x1440FFE3\n\t.word 0x25080014\n\t.word 0x000A17C2\n\t.word 0x01421021\n\t.word 0x00021043\n\t.word 0x24470119\n\t.word 0x3C03E100\n\t.word 0x34630200\n\t.word 0x254A0001\n\t.word 0x3C020100\n\t.word 0xAD020000\n\t.word 0x30E209FF\n\t.word 0x00431025\n\t.word 0x8D030000\n\t.word 0x3C04FF00\n\t.word 0xAD020004\n\t.word 0x8CA20044\n\t.word 0x00641824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x01091824\n\t.word 0x8CA20044\n\t.word 0x00000000\n\t.word 0x00441024\n\t.word 0x00431025\n\t.word 0xACA20044\n\t.word 0x2942000A\n\t.word 0x1440FFC1\n\t.word 0x25080008\n\t.word 0x3C028010\n\t.word 0xAC48A5F0\n\t.L801A7B6C:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9663000C\n\t.word 0x8664000E\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801A7BA8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x254 */

__asm__(".globl func_801A7BC8\nfunc_801A7BC8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x18400070\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C028010\n\t.word 0x8C44A5F0\n\t.word 0x3C020100\n\t.word 0x3C108010\n\t.word 0x8E05A5E8\n\t.word 0x3C07FF00\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x00401821\n\t.word 0x00671824\n\t.word 0x8CA20044\n\t.word 0x24910008\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x00862024\n\t.word 0x3C02800E\n\t.word 0x8CA30044\n\t.word 0x90423F78\n\t.word 0x00671824\n\t.word 0x00641825\n\t.word 0x38420001\n\t.word 0xACA30044\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x3C028010\n\t.word 0x2442A5C0\n\t.word 0x00621821\n\t.word 0x24040002\n\t.word 0x84660000\n\t.word 0x84670002\n\t.word 0x0C013549\n\t.word 0x00002821\n\t.word 0x3058FFFF\n\t.word 0x00004821\n\t.word 0x3C0F0400\n\t.word 0x3C0E6680\n\t.word 0x35CE8080\n\t.word 0x240D0020\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.L801A7CA4:\n\t.word 0x00003821\n\t.word 0x00096140\n\t.word 0x312B0001\n\t.word 0x3C0AFF00\n\t.word 0x00E03021\n\t.word 0x26240010\n\t.L801A7CBC:\n\t.word 0xAE2F0000\n\t.word 0xAC8EFFF4\n\t.word 0xA48CFFF8\n\t.word 0x11600003\n\t.word 0xA486FFFA\n\t.word 0x08069F37\n\t.word 0xA08DFFFC\n\t.L801A7CD8:\n\t.word 0xA080FFFC\n\t.L801A7CDC:\n\t.word 0xA086FFFD\n\t.word 0xA48D0002\n\t.word 0xA48D0000\n\t.word 0x24840014\n\t.word 0x24C60020\n\t.word 0x24E70001\n\t.word 0x8E05A5E8\n\t.word 0x8E220000\n\t.word 0x8CA30044\n\t.word 0x004A1024\n\t.word 0x00681824\n\t.word 0x00431025\n\t.word 0x02281824\n\t.word 0xAE220000\n\t.word 0x8CA20044\n\t.word 0x00000000\n\t.word 0x004A1024\n\t.word 0x00431025\n\t.word 0xACA20044\n\t.word 0x28E20007\n\t.word 0x1440FFE3\n\t.word 0x26310014\n\t.word 0x000917C2\n\t.word 0x01221021\n\t.word 0x00021043\n\t.word 0x03023821\n\t.word 0x3C03E100\n\t.word 0x34630200\n\t.word 0x25290001\n\t.word 0x3C020100\n\t.word 0xAE220000\n\t.word 0x30E209FF\n\t.word 0x00431025\n\t.word 0x8E230000\n\t.word 0x3C04FF00\n\t.word 0xAE220004\n\t.word 0x8CA20044\n\t.word 0x00641824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02281824\n\t.word 0x8CA20044\n\t.word 0x00000000\n\t.word 0x00441024\n\t.word 0x00431025\n\t.word 0xACA20044\n\t.word 0x2922000A\n\t.word 0x1440FFC1\n\t.word 0x26310008\n\t.word 0x3C028010\n\t.word 0xAC51A5F0\n\t.L801A7DAC:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x8644000E\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A7DE8:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x23C */

void func_801A7E04(s32 arg0, u16 arg1) {
    extern void func_801A7BC8(void);
    extern void func_801A7974(void);
    extern void *func_800B2A84(void *, s32);
    u16 *p;
    if (arg0)
        p = func_800B2A84(&D_801B45C4, (s32)func_801A7BC8);
    else
        p = func_800B2A84(&D_801B45C4, (s32)func_801A7974);
    p[6] = 0;
    p[7] = arg1;
}

__asm__(".globl func_801A7E60\nfunc_801A7E60:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x24040080\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x146000B6\n\t.word 0x00409021\n\t.word 0x8FA90038\n\t.word 0x00000000\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x00021C00\n\t.word 0x00032403\n\t.word 0x28820047\n\t.word 0x104000AD\n\t.word 0x3C025555\n\t.word 0x34425556\n\t.word 0x00820018\n\t.word 0x00031FC3\n\t.word 0x00004810\n\t.word 0x01231823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00821023\n\t.word 0x00021400\n\t.word 0x144000A2\n\t.word 0x00009821\n\t.word 0x3C03801B\n\t.word 0x24634634\n\t.L801A7F08:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A620064\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A620064\n\t.L801A7F2C:\n\t.word 0x10400095\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x000210C0\n\t.word 0x3C09801B\n\t.word 0x25294634\n\t.word 0x00499821\n\t.word 0x24020001\n\t.word 0xAE620000\n\t.word 0x0C011F3D\n\t.word 0xA6600004\n\t.word 0x3C038D3D\n\t.word 0x3463CB09\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004810\n\t.word 0x01221821\n\t.word 0x00031903\n\t.word 0x00648023\n\t.word 0x001018C0\n\t.word 0x00701823\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x0C011F3D\n\t.word 0x00438023\n\t.word 0x04410002\n\t.word 0x00403021\n\t.word 0x24460FFF\n\t.L801A7F9C:\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00463023\n\t.word 0x26470008\n\t.word 0x3C111B4E\n\t.word 0x363181B5\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x244234FC\n\t.word 0x00101880\n\t.word 0x00621821\n\t.word 0x8C82377C\n\t.word 0x8C650000\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x0C011F3D\n\t.word 0x3C10801B\n\t.word 0x00510018\n\t.word 0x000227C3\n\t.word 0x86450008\n\t.word 0x00000000\n\t.word 0x24A5FED4\n\t.word 0x00004810\n\t.word 0x00091983\n\t.word 0x00641823\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x860345DC\n\t.word 0x261045DC\n\t.word 0x00A32823\n\t.word 0x0C011F3D\n\t.word 0xAE450050\n\t.word 0x00510018\n\t.word 0x8645000A\n\t.word 0x000227C3\n\t.word 0x24A5FED4\n\t.word 0x00004810\n\t.word 0x00091983\n\t.word 0x00641823\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x86030002\n\t.word 0x00A22821\n\t.word 0x00A32823\n\t.word 0x0C011F3D\n\t.word 0xAE450054\n\t.word 0x00510018\n\t.word 0x26440050\n\t.word 0x00802821\n\t.word 0x8647000C\n\t.word 0x000237C3\n\t.word 0x24E7FED4\n\t.word 0x00004810\n\t.word 0x00091983\n\t.word 0x00661823\n\t.word 0x00033080\n\t.word 0x00C33021\n\t.word 0x00061900\n\t.word 0x00661823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x86030004\n\t.word 0x00E23821\n\t.word 0x00E33823\n\t.word 0x0C00FD75\n\t.word 0xAE470058\n\t.word 0x8A42000B\n\t.word 0x9A420008\n\t.word 0x8A43000F\n\t.word 0x9A43000C\n\t.word 0xAA62000B\n\t.word 0xBA620008\n\t.word 0xAA63000F\n\t.word 0xBA63000C\n\t.word 0x96420050\n\t.word 0x00000000\n\t.word 0xA6620010\n\t.word 0x96420054\n\t.word 0x00000000\n\t.word 0xA6620012\n\t.word 0x96420058\n\t.word 0x0C011F3D\n\t.word 0xA6620014\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00092283\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24422800\n\t.word 0x0C011F3D\n\t.word 0xA662000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021343\n\t.word 0x24621FFF\n\t.word 0x00021343\n\t.L801A8174:\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x24421800\n\t.word 0xA6620016\n\t.L801A8184:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x0000A821\n\t.word 0x00408821\n\t.word 0x3C02801B\n\t.word 0x2442176C\n\t.word 0xAE220000\n\t.word 0x3C02800F\n\t.word 0xAE200008\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430010\n\t.word 0xAE440014\n\t.word 0xAE450018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE43001C\n\t.word 0xAE440020\n\t.word 0xAE450024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430028\n\t.word 0xAE44002C\n\t.word 0x02A09821\n\t.word 0x26570050\n\t.word 0x26560060\n\t.word 0x26540030\n\t.word 0x3C1E801B\n\t.word 0x3C10801B\n\t.word 0x26104634\n\t.word 0x2402F000\n\t.word 0xAE400070\n\t.word 0xAE420074\n\t.word 0xAE400078\n\t.L801A8218:\n\t.word 0x8E030000\n\t.word 0x24020001\n\t.word 0x14620076\n\t.word 0x26440070\n\t.word 0x86020010\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x86020012\n\t.word 0x02E02821\n\t.word 0xAE420054\n\t.word 0x86020014\n\t.word 0x02C03021\n\t.word 0x0C031BAB\n\t.word 0xAE420058\n\t.word 0x00402021\n\t.word 0x02802821\n\t.word 0x0C031BE2\n\t.word 0x02C03021\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0xAE420044\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE420048\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0xAE42004C\n\t.word 0x8602000E\n\t.word 0x02802021\n\t.word 0xAE420058\n\t.word 0xAE420050\n\t.word 0x86020016\n\t.word 0x02E02821\n\t.word 0x0C010159\n\t.word 0xAE420054\n\t.word 0x26440010\n\t.word 0x02802821\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x0C0101A9\n\t.word 0x02802021\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x24020033\n\t.word 0xAE22001C\n\t.word 0x86040004\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1040000E\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x24031000\n\t.word 0x8E24001C\n\t.word 0x00621823\n\t.word 0xAE23000C\n\t.word 0x348400C0\n\t.word 0x0806A0D4\n\t.word 0xAE24001C\n\t.L801A8314:\n\t.word 0x28820012\n\t.word 0x1440000E\n\t.word 0x3C0338E3\n\t.word 0x2484FFEE\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E23001C\n\t.word 0x00021040\n\t.word 0xAE22000C\n\t.word 0x346300C0\n\t.word 0xAE23001C\n\t.L801A8350:\n\t.word 0x3C0338E3\n\t.L801A8354:\n\t.word 0x96020004\n\t.word 0x34638E39\n\t.word 0x00021400\n\t.word 0x00024403\n\t.word 0x01030018\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x8FC745D8\n\t.word 0x000217C3\n\t.word 0x00004810\n\t.word 0x00091883\n\t.word 0x00621823\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x01024023\n\t.word 0x00084400\n\t.word 0x3C02801B\n\t.word 0x24423578\n\t.word 0x00084383\n\t.word 0x01024021\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8D020000\n\t.word 0x24A50044\n\t.word 0x0C06900B\n\t.word 0xAE220020\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000A\n\t.word 0xAFC245D8\n\t.word 0x86020004\n\t.word 0x96030004\n\t.word 0x28420018\n\t.word 0x14400003\n\t.word 0x24620001\n\t.word 0x0806A0FF\n\t.word 0xAE000000\n\t.L801A83F4:\n\t.word 0xA6020004\n\t.word 0x26B50001\n\t.L801A83FC:\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FF84\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0x24040080\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA90038\n\t.word 0x2EA20001\n\t.word 0x9523000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA523000C\n\t.L801A844C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

__asm__(".globl func_801A8480\nfunc_801A8480:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x26240010\n\t.word 0x3C02801B\n\t.word 0x844645E2\n\t.word 0x8625001C\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x2442D0F4\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFE\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A8560:\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0745D8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0245D8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x24840003\n\t.L801A85B8:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C030009\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801A85E0:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

__asm__(".globl func_801A85F8\nfunc_801A85F8:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x24040048\n\t.word 0x3C02801B\n\t.word 0xAFB7002C\n\t.word 0x24574634\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600071\n\t.word 0x00409021\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x28420005\n\t.word 0x1040006A\n\t.word 0x0000A021\n\t.word 0x89020013\n\t.word 0x99020010\n\t.word 0x89030017\n\t.word 0x99030014\n\t.word 0xAA420003\n\t.word 0xBA420000\n\t.word 0xAA430007\n\t.word 0xBA430004\n\t.word 0x3C1351EB\n\t.word 0x3673851F\n\t.L801A8694:\n\t.word 0x00008821\n\t.word 0x02E01821\n\t.L801A869C:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220064\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220064\n\t.L801A86C0:\n\t.word 0x10400053\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x8FA80038\n\t.word 0x000210C0\n\t.word 0x8503000E\n\t.word 0x00571021\n\t.word 0xA4400004\n\t.word 0xAC430000\n\t.word 0x8503000C\n\t.word 0x00000000\n\t.word 0x10600010\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x0806A1CD\n\t.word 0x24420600\n\t.L801A8730:\n\t.word 0x24021200\n\t.L801A8734:\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00530018\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02178021\n\t.word 0x96450000\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00530018\n\t.word 0x96450002\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00530018\n\t.word 0x26940001\n\t.word 0x96450004\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x1A80FFA2\n\t.word 0xA605000C\n\t.L801A8810:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x00409821\n\t.word 0x3C02801B\n\t.word 0x2442CA88\n\t.word 0xAE620000\n\t.word 0x24020008\n\t.word 0xA6620024\n\t.word 0x3C02800F\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430008\n\t.word 0xAE44000C\n\t.word 0xAE450010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430020\n\t.word 0xAE440024\n\t.word 0x26420008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C08821\n\t.word 0x26550038\n\t.word 0x3C1E8010\n\t.word 0x02E08021\n\t.word 0x3C02801B\n\t.word 0x844245E2\n\t.word 0x8FA80038\n\t.word 0x0002A023\n\t.word 0x8517000E\n\t.L801A88E4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1457004C\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8FC7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000B\n\t.word 0xAFC2A5F0\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806A288\n\t.word 0xAE000000\n\t.L801A8A10:\n\t.word 0x96020004\n\t.word 0x26D60001\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.L801A8A20:\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFAE\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2EC20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A8A70:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801A8AA4\nfunc_801A8AA4:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x24040048\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460009A\n\t.word 0x00408821\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x10400093\n\t.word 0x0000A821\n\t.word 0x89020013\n\t.word 0x99020010\n\t.word 0x89030017\n\t.word 0x99030014\n\t.word 0xAA220003\n\t.word 0xBA220000\n\t.word 0xAA230007\n\t.word 0xBA230004\n\t.word 0x3C141062\n\t.word 0x36944DD3\n\t.word 0x3C02801B\n\t.word 0x245645DC\n\t.word 0x00009021\n\t.L801A8B44:\n\t.word 0x3C03801B\n\t.word 0x24634F94\n\t.L801A8B4C:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A4200C8\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A4200C8\n\t.L801A8B70:\n\t.word 0x10400079\n\t.word 0x00121040\n\t.word 0x00521021\n\t.word 0x8FA80038\n\t.word 0x000210C0\n\t.word 0x8503000E\n\t.word 0x3C08801B\n\t.word 0x25084F94\n\t.word 0x00488021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE030000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A8BB4:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420300\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00540018\n\t.word 0x96250000\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00540018\n\t.word 0x96250002\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00540018\n\t.word 0x96250004\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x86020008\n\t.word 0x3C03801B\n\t.word 0xA605000C\n\t.word 0x846345DC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE220028\n\t.word 0x8602000A\n\t.word 0x86C30002\n\t.word 0x26240028\n\t.word 0x00431023\n\t.word 0xAE22002C\n\t.word 0x8602000C\n\t.word 0x86C30004\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE220030\n\t.word 0x0C011F3D\n\t.word 0x26B50001\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8E230028\n\t.word 0x24530096\n\t.word 0x02630018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x02620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020012\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x02620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2AA20005\n\t.word 0x1440FF7C\n\t.word 0x00009021\n\t.L801A8D58:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B821\n\t.word 0x0040A021\n\t.word 0x3C02801B\n\t.word 0x2442CFB0\n\t.word 0xAE820000\n\t.word 0x24020008\n\t.word 0xA6820024\n\t.word 0x3C02800F\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230008\n\t.word 0xAE24000C\n\t.word 0xAE250010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230020\n\t.word 0xAE240024\n\t.word 0x26220008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02E09021\n\t.word 0x26360038\n\t.word 0x3C1E8010\n\t.word 0x3C10801B\n\t.word 0x26104F94\n\t.word 0x3C02801B\n\t.word 0x844245E2\n\t.word 0x8FA80038\n\t.word 0x0002A823\n\t.word 0x8513000E\n\t.L801A8E30:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x14530067\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0xEAD90000\n\t.word 0xEADA0004\n\t.word 0xEADB0008\n\t.word 0x02C02021\n\t.word 0x0C00FD75\n\t.word 0x26250028\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x00001812\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x00002012\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x8E220038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE220038\n\t.word 0x8E22003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE22003C\n\t.word 0x8E220040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE220040\n\t.word 0x8ECC0000\n\t.word 0x8ECD0004\n\t.word 0x8ECE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8FC7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600026\n\t.word 0xAFC2A5F0\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806A3F6\n\t.word 0xAE000000\n\t.L801A8F5C:\n\t.word 0x26F70001\n\t.word 0x96020004\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x96020008\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A8FD8:\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FF93\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2EE20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A9028:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5B8 */

__asm__(".globl func_801A905C\nfunc_801A905C:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x24040048\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460006F\n\t.word 0x00408821\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x28420009\n\t.word 0x1040006A\n\t.word 0x0000A821\n\t.word 0x8BC20013\n\t.word 0x9BC20010\n\t.word 0x8BC30017\n\t.word 0x9BC30014\n\t.word 0xAA220003\n\t.word 0xBA220000\n\t.word 0xAA230007\n\t.word 0xBA230004\n\t.word 0x3C02801B\n\t.word 0x245445DC\n\t.L801A90E8:\n\t.word 0x00009021\n\t.word 0x3C03801B\n\t.word 0x24634F94\n\t.L801A90F4:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A4200C8\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A4200C8\n\t.L801A9118:\n\t.word 0x10400052\n\t.word 0x00128040\n\t.word 0x02128021\n\t.word 0x001080C0\n\t.word 0x3C08801B\n\t.word 0x25084F94\n\t.word 0x87C2000E\n\t.word 0x02088021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE020000\n\t.word 0x3C037878\n\t.word 0x34637879\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0xA6020006\n\t.word 0x8A220003\n\t.word 0x9A220000\n\t.word 0x8A230007\n\t.word 0x9A230004\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x3C03801B\n\t.word 0x86020008\n\t.word 0x846345DC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE220028\n\t.word 0x8602000A\n\t.word 0x86830002\n\t.word 0x26240028\n\t.word 0x00431023\n\t.word 0xAE22002C\n\t.word 0x8602000C\n\t.word 0x86830004\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE220030\n\t.word 0x0C011F3D\n\t.word 0x26B50001\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x8E230028\n\t.word 0x24530082\n\t.word 0x02630018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x02620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020012\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x02620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x1AA0FFA2\n\t.word 0xA6020014\n\t.L801A9264:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B821\n\t.word 0x0040A021\n\t.word 0x3C02801B\n\t.word 0x2442C8DC\n\t.word 0xAE820000\n\t.word 0x24020008\n\t.word 0xA6820024\n\t.word 0x3C02800F\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230008\n\t.word 0xAE24000C\n\t.word 0xAE250010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230020\n\t.word 0xAE240024\n\t.word 0x26220008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02E09021\n\t.word 0x26360038\n\t.word 0x3C10801B\n\t.word 0x26104F94\n\t.word 0x3C02801B\n\t.word 0x844245E2\n\t.word 0x87D3000E\n\t.word 0x0002A823\n\t.L801A9334:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1453006D\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0xEAD90000\n\t.word 0xEADA0004\n\t.word 0xEADB0008\n\t.word 0x02C02021\n\t.word 0x0C00FD75\n\t.word 0x26250028\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x00001812\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x00002012\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x8E220038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE220038\n\t.word 0x8E22003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE22003C\n\t.word 0x8E220040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE220040\n\t.word 0x8ECC0000\n\t.word 0x8ECD0004\n\t.word 0x8ECE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02802021\n\t.word 0x3C088010\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8D07A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x3C088010\n\t.word 0x30630201\n\t.word 0x1460002B\n\t.word 0xAD02A5F0\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806A53D\n\t.word 0xAE000000\n\t.L801A9464:\n\t.word 0x96020004\n\t.word 0x96030006\n\t.word 0x96040010\n\t.word 0x96050012\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0x96020008\n\t.word 0x26F70001\n\t.word 0xA6030006\n\t.word 0x9603000A\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A94F4:\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FF8D\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2EE20001\n\t.word 0x97C3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA7C3000C\n\t.L801A9540:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x518 */

__asm__(".globl func_801A9574\nfunc_801A9574:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00018\n\t.L801A95A0:\n\t.word 0x0806A639\n\t.word 0x00001021\n\t.L801A95A8:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x00021C00\n\t.word 0x00032403\n\t.word 0xA642000C\n\t.word 0x28820069\n\t.word 0x104000C6\n\t.word 0x3C135555\n\t.word 0x36735556\n\t.word 0x00930018\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x01031823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00821023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24030001\n\t.word 0x144300BA\n\t.word 0x00001021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C038D3D\n\t.word 0x3463CB09\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x01021821\n\t.word 0x00031903\n\t.word 0x00648023\n\t.word 0x001018C0\n\t.word 0x00701823\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x0C011F3D\n\t.word 0x00438023\n\t.word 0x04410002\n\t.word 0x00403021\n\t.word 0x24460FFF\n\t.L801A964C:\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00463023\n\t.word 0x27A70010\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x244234FC\n\t.word 0x00101880\n\t.word 0x00621821\n\t.word 0x8C82377C\n\t.word 0x8C650000\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x3C02801B\n\t.word 0x245145C4\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A58480\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021243\n\t.word 0x246201FF\n\t.word 0x00021243\n\t.L801A96F8:\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x24420080\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C032E8B\n\t.word 0x3463A2E9\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420C00\n\t.word 0x00530018\n\t.word 0x3C05801B\n\t.word 0x24A585F8\n\t.word 0x02202021\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA602001E\n\t.word 0x0C02CAA1\n\t.word 0xA602001C\n\t.word 0x00408021\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0xA600000C\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420064\n\t.word 0xA602000E\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C02CAA1\n\t.word 0x24A58AA4\n\t.word 0x00408021\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0xA600000C\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x244200C8\n\t.word 0xA602000E\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C02CAA1\n\t.word 0x24A5905C\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9642000C\n\t.word 0x3C052AAA\n\t.word 0x2442012C\n\t.word 0xA602000E\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x9642000E\n\t.word 0x34A5AAAB\n\t.word 0x24420001\n\t.word 0x00021C00\n\t.word 0x00032403\n\t.word 0x00850018\n\t.word 0x00031FC3\n\t.word 0xA642000E\n\t.word 0x00004010\n\t.word 0x01031823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x00001021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2842003C\n\t.word 0x1040FF37\n\t.word 0x00002021\n\t.word 0x24050002\n\t.word 0x24060006\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x0806A639\n\t.word 0x00001021\n\t.L801A98E0:\n\t.word 0x24020002\n\t.L801A98E4:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x390 */

extern s32 D_801B6258;
extern s32 D_800EEC5C;
extern s32 D_801B377C;

extern void func_800B36B8(s32);

s32 func_801A9904(u8 *arg0) {
    u8 *newEntity;
    s16 timer;
    s16 next;

    if (*(s16 *)(arg0 + 0xC) < 0xA0) {
        newEntity = func_800B3698(0xB0);
        *(s32 *)(newEntity + 0x2C) = D_801B6258;
        timer = *(s16 *)(arg0 + 0xC);
        *(s32 *)(newEntity + 0x44) = timer;
        if (timer != 0) {
            D_800EF2D0[D_801B377C].flags |= BATTLE_SLOT_FLAG_UNK04;
        }
        func_801A729C(newEntity, (u8 *)&D_800EF2D0[D_801B377C]);
        func_800B36B8(0xB0);
    }
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    next = *(u16 *)(arg0 + 0xC) + 1;
    *(u16 *)(arg0 + 0xC) = next;
    return (next > 0xA0) * 2;
}

extern s32 D_801B625C;
extern s32 D_801B6260;
extern u8 *func_800B2A84__b12(u8 *, s32) __asm__("func_800B2A84");
extern u8 D_801B45C4__b12 __asm__("D_801B45C4");
extern s32 D_801B45D4__b12 __asm__("D_801B45D4");


void func_801A9A08(void) {
    register s32 var_a2 asm("a2");
    register s32 var_a2_2 asm("a2");
    register s16 *var_a3 asm("a3");
    s32 val;
    s32 temp_a0;
    s16 *var_v1;

    *(u16 *)(func_800B2A84__b12(&D_801B45C4__b12, (s32)func_801A9904) + 0xC) = 0;
    D_801B6260 = 0;
    temp_a0 = D_801B45D4__b12 + 0x28000;
    var_a3 = (s16 *)(temp_a0 + 0x1182);
    D_801B6258 = temp_a0;
    D_801B625C = D_801B45D4__b12 + 0x29184;
    val = 0x4000;
    var_a2 = 0x8C1;
    do {
        *var_a3 = val;
        var_a2 -= 1;
        var_a3 -= 1;
    } while (var_a2 >= 0);
    var_a2_2 = 0x3E7;
    var_v1 = (s16 *)(D_801B625C + 0x1095C);
    do {
        *var_v1 = 0;
        var_a2_2 -= 1;
        var_v1 -= 0x22;
    } while (var_a2_2 >= 0);
}


__asm__(".globl func_801A9AB4\nfunc_801A9AB4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x24040068\n\t.word 0x3C02801B\n\t.word 0xAFB7002C\n\t.word 0x24574634\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600069\n\t.word 0x00409821\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x28420079\n\t.word 0x10400064\n\t.word 0x00000000\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x3042000F\n\t.word 0x1440005F\n\t.word 0x00008821\n\t.word 0x02E01821\n\t.L801A9B38:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220064\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220064\n\t.L801A9B5C:\n\t.word 0x10400053\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x00579021\n\t.word 0x24020002\n\t.word 0xAE420000\n\t.word 0x0C011F3D\n\t.word 0xA6400004\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x3C110576\n\t.word 0x363119F1\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000822C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0x0C011F3D\n\t.word 0xA6420006\n\t.word 0x00510018\n\t.word 0x3C10801B\n\t.word 0x00021FC3\n\t.word 0x960545DC\n\t.word 0x261045DC\n\t.word 0xA640000A\n\t.word 0x24A5F448\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6450008\n\t.word 0x00510018\n\t.word 0x96050004\n\t.word 0x00021FC3\n\t.word 0x24A5F448\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA645000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A9C70:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA642000E\n\t.word 0x0C011F3D\n\t.word 0xA6400010\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021103\n\t.word 0x2462000F\n\t.word 0x00021103\n\t.L801A9C98:\n\t.word 0x00021100\n\t.word 0x00621023\n\t.word 0x24420004\n\t.word 0xA6420016\n\t.word 0xA6420012\n\t.L801A9CAC:\n\t.word 0x0C02CDA6\n\t.word 0x24040090\n\t.word 0x00409021\n\t.word 0x3C02801B\n\t.word 0x24421E44\n\t.word 0x24030080\n\t.word 0xAE420000\n\t.word 0x24020040\n\t.word 0xA642001C\n\t.word 0x3C02800F\n\t.word 0xAE400008\n\t.word 0xA6400018\n\t.word 0xA643001A\n\t.word 0xA643001E\n\t.word 0xAE400010\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE630008\n\t.word 0xAE64000C\n\t.word 0xAE650010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE630014\n\t.word 0xAE640018\n\t.word 0xAE65001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE630020\n\t.word 0xAE640024\n\t.word 0x00008821\n\t.word 0x26740028\n\t.word 0x3C02801B\n\t.word 0x245E35C0\n\t.word 0x3C158010\n\t.word 0x02E08021\n\t.word 0x24023000\n\t.word 0xAE62004C\n\t.word 0xA6600004\n\t.word 0xA6600000\n\t.L801A9D54:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040004D\n\t.word 0x02602021\n\t.word 0x9602000E\n\t.word 0x02802821\n\t.word 0x0C01049D\n\t.word 0xA6620002\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0xAE62003C\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE620040\n\t.word 0x8602000C\n\t.word 0x02802021\n\t.word 0xAE620044\n\t.word 0x86020006\n\t.word 0x26650048\n\t.word 0xAE620050\n\t.word 0x0C010159\n\t.word 0xAE620048\n\t.word 0x26640008\n\t.word 0x02802821\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x0C0101A9\n\t.word 0x02802021\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x24020033\n\t.word 0xAE420020\n\t.word 0x86030004\n\t.word 0x00000000\n\t.word 0x28620010\n\t.word 0x10400007\n\t.word 0x00031200\n\t.word 0x24031000\n\t.word 0x8E440020\n\t.word 0x00621823\n\t.word 0xAE43000C\n\t.word 0x348400C0\n\t.word 0xAE440020\n\t.L801A9E04:\n\t.word 0x02402021\n\t.word 0x3C038010\n\t.word 0x86020012\n\t.word 0x8C65A5E8\n\t.word 0x24060002\n\t.word 0xAE420014\n\t.word 0x86020010\n\t.word 0x8EA7A5F0\n\t.word 0x00021080\n\t.word 0x005E1021\n\t.word 0x8C420000\n\t.word 0x24A50044\n\t.word 0x0C0686CF\n\t.word 0xAE420024\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600012\n\t.word 0xAEA2A5F0\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020010\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000C\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA6000010\n\t.L801A9E7C:\n\t.word 0x96020012\n\t.word 0x96040016\n\t.word 0x96030004\n\t.word 0x00441021\n\t.word 0x24630001\n\t.word 0xA6020012\n\t.word 0xA6030004\n\t.L801A9E98:\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFAC\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040090\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842008C\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x00008821\n\t.word 0x02E01821\n\t.L801A9EFC:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L801A9F14:\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF7\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L801A9F28:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A8 */

__asm__(".globl func_801A9F5C\nfunc_801A9F5C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C02801B\n\t.word 0x2442DCCC\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0x3C10801B\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E0745D8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0245D8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x96220018\n\t.word 0x9624001A\n\t.word 0x8623000C\n\t.word 0x00441021\n\t.word 0x2863006E\n\t.word 0x1060000B\n\t.word 0xA6220018\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431023\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x2484001F\n\t.L801AA094:\n\t.word 0x00041143\n\t.word 0x00621023\n\t.word 0xA622001E\n\t.L801AA0A0:\n\t.word 0x9623000C\n\t.word 0x3C040077\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801AA0BC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

__asm__(".globl func_801AA0D4\nfunc_801AA0D4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x263045DC\n\t.word 0x3C04801B\n\t.word 0x3C05801B\n\t.word 0x248445C4\n\t.word 0xAFBF0018\n\t.word 0x96020002\n\t.word 0x24A59F5C\n\t.word 0x244207D0\n\t.word 0x0C02CAA1\n\t.word 0xA6020002\n\t.word 0xA440000C\n\t.word 0x962345DC\n\t.word 0x00000000\n\t.word 0xA4430010\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0xA4430012\n\t.word 0x96040004\n\t.word 0x2403001E\n\t.word 0xA443001A\n\t.word 0x24034000\n\t.word 0xA443001C\n\t.word 0x240300D7\n\t.word 0xA443001E\n\t.word 0x24032000\n\t.word 0xA4400018\n\t.word 0xA4430020\n\t.word 0xA4440014\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801AA16C\nfunc_801AA16C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801B\n\t.word 0x244205F4\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8622000E\n\t.word 0x86230022\n\t.word 0x8626000C\n\t.word 0x86240016\n\t.word 0x00433823\n\t.word 0x00C4102A\n\t.word 0x10400018\n\t.word 0x00C7102A\n\t.word 0x24031000\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA258:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA270:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8CA2001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xACA2001C\n\t.word 0x00004012\n\t.word 0x00681823\n\t.word 0x0806A8BF\n\t.word 0xACA3000C\n\t.L801AA2A0:\n\t.word 0x14400017\n\t.word 0x00A02021\n\t.word 0x24021000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA2BC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA2D4:\n\t.word 0x00001012\n\t.word 0x00C71823\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8CA2001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xACA2001C\n\t.word 0x00004012\n\t.word 0xACA8000C\n\t.L801AA2FC:\n\t.word 0x00A02021\n\t.L801AA300:\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0745D8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0245D8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9627000C\n\t.word 0x8623000E\n\t.word 0x9625001A\n\t.word 0x9624001C\n\t.word 0x9626001E\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x96230018\n\t.word 0x00862021\n\t.word 0xA624001C\n\t.word 0xA627000C\n\t.word 0x00651821\n\t.word 0xA6230018\n\t.L801AA384:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

__asm__(".globl func_801AA39C\nfunc_801AA39C:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801B\n\t.word 0xAFB3001C\n\t.word 0x245345C4\n\t.word 0x02602021\n\t.word 0x3C02801B\n\t.word 0xAFB20018\n\t.word 0x2452A16C\n\t.word 0x02402821\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB10014\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x24020022\n\t.word 0x3C15801B\n\t.word 0xA600000C\n\t.word 0xA602000E\n\t.word 0x26A545DC\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x96020012\n\t.word 0x24030008\n\t.word 0xA6030016\n\t.word 0x2442FC18\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02602021\n\t.word 0x246207FF\n\t.L801AA43C:\n\t.word 0x02402821\n\t.word 0x000212C3\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x2402001E\n\t.word 0xA602001A\n\t.word 0x24021800\n\t.word 0x24140001\n\t.word 0x24161000\n\t.word 0x2411000C\n\t.word 0xA602001C\n\t.word 0xA614001E\n\t.word 0xA6160020\n\t.word 0x0C02CAA1\n\t.word 0xA6110022\n\t.word 0x00408021\n\t.word 0x24020024\n\t.word 0xA600000C\n\t.word 0xA602000E\n\t.word 0x26A545DC\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x96020012\n\t.word 0x0C011F3D\n\t.word 0xA6110016\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02602021\n\t.word 0x246207FF\n\t.L801AA4CC:\n\t.word 0x02402821\n\t.word 0x000212C3\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x24020037\n\t.word 0xA602001A\n\t.word 0x24021800\n\t.word 0xA602001C\n\t.word 0x24020E00\n\t.word 0xA614001E\n\t.word 0xA6020020\n\t.word 0x0C02CAA1\n\t.word 0xA6110022\n\t.word 0x00408021\n\t.word 0x24020020\n\t.word 0xA600000C\n\t.word 0xA602000E\n\t.word 0x26A545DC\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x96020012\n\t.word 0x2411000A\n\t.word 0xA6110016\n\t.word 0x244204B0\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801AA564:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x24020028\n\t.word 0xA602001A\n\t.word 0x24020A00\n\t.word 0xA616001C\n\t.word 0xA614001E\n\t.word 0xA6020020\n\t.word 0xA6110022\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

__asm__(".globl func_801AA5B8\nfunc_801AA5B8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801B\n\t.word 0x24421F84\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1040000E\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x0806A9B6\n\t.word 0xACA4001C\n\t.L801AA6B8:\n\t.word 0x28820022\n\t.word 0x14400006\n\t.word 0x2482FFDE\n\t.word 0x8CA3001C\n\t.word 0x00021200\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801AA6D8:\n\t.word 0x00A02021\n\t.word 0x24060003\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0745D8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0245D8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x2484003F\n\t.L801AA738:\n\t.word 0x00041183\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C030031\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801AA760:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

typedef struct { u32 a; u32 b; } __attribute__((packed)) Copy8;

extern Copy8 D_801B45DC;
extern void *func_800B2A84(void *, s32);
extern s32 func_801AA5B8;

void func_801AA778(void) {
    u16 *p = func_800B2A84(&D_801B45C4, (s32)&func_801AA5B8);

    p[6] = 0;
    *(Copy8 *)(p + 8) = D_801B45DC;
    p[9] = p[9] + 0x118;
    p[0xC] = rand() % 4096;
    p[0xD] = 0x50;
    p[0xE] = 0x2000;
    p[0xF] = 0x200;
}

__asm__(".globl func_801AA828\nfunc_801AA828:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x24040048\n\t.word 0x3C02801B\n\t.word 0xAFB7002C\n\t.word 0x24574F94\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600070\n\t.word 0x00409021\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x2842006F\n\t.word 0x1040006B\n\t.word 0x3C02801B\n\t.word 0x244645DC\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA430003\n\t.word 0xBA430000\n\t.word 0xAA440007\n\t.word 0xBA440004\n\t.word 0x00009821\n\t.word 0x3C1144FC\n\t.word 0x36313A35\n\t.L801AA8C4:\n\t.word 0x00008021\n\t.word 0x02E01821\n\t.L801AA8CC:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A0200C8\n\t.word 0x26100001\n\t.word 0x2A0200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A0200C8\n\t.L801AA8F0:\n\t.word 0x10400052\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x000210C0\n\t.word 0x00578021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021343\n\t.word 0x24621FFF\n\t.word 0x00021343\n\t.L801AA928:\n\t.word 0x00021340\n\t.word 0x00621023\n\t.word 0x24421600\n\t.word 0xA6020006\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5F128\n\t.word 0x00004010\n\t.word 0x000822C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00510018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5F128\n\t.word 0x00004010\n\t.word 0x000822C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5F128\n\t.word 0x00004010\n\t.word 0x000822C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A620002\n\t.word 0x1440FFA3\n\t.word 0xA605000C\n\t.L801AAA3C:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0040A021\n\t.word 0x3C02801B\n\t.word 0x2442CC70\n\t.word 0xAE820000\n\t.word 0x24020008\n\t.word 0xA6820024\n\t.word 0x3C02800F\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430008\n\t.word 0xAE44000C\n\t.word 0xAE450010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430020\n\t.word 0xAE440024\n\t.word 0x26420008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00008021\n\t.word 0x26550038\n\t.word 0x3C168010\n\t.word 0x02E08821\n\t.L801AAAF8:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040004F\n\t.word 0x26220008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96280006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x96220006\n\t.word 0x8E430028\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00029823\n\t.word 0x00730018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8EC7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000B\n\t.word 0xAEC2A5F0\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806AB11\n\t.word 0xAE200000\n\t.L801AAC34:\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220004\n\t.L801AAC44:\n\t.word 0x26100001\n\t.word 0x2A0200C8\n\t.word 0x1440FFAA\n\t.word 0x26310018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420078\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x00008021\n\t.word 0x02E01821\n\t.L801AACA8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L801AACC0:\n\t.word 0x26100001\n\t.word 0x2A0200C8\n\t.word 0x1440FFF7\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L801AACD4:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4E0 */

__asm__(".globl func_801AAD08\nfunc_801AAD08:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x24040068\n\t.word 0x3C02801B\n\t.word 0xAFB50024\n\t.word 0x24554634\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460005F\n\t.word 0x00409021\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2842006F\n\t.word 0x1040005A\n\t.word 0x00008821\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.word 0x3C132AAA\n\t.word 0x3673AAAB\n\t.word 0x00002021\n\t.L801AAD84:\n\t.word 0x02A01821\n\t.L801AAD88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28820064\n\t.word 0x24840001\n\t.word 0x28820064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x28820064\n\t.L801AADAC:\n\t.word 0x10400049\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00558021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082303\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031AC0\n\t.word 0x00431023\n\t.word 0x24423000\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0xA600000A\n\t.word 0x00004010\n\t.word 0x00082043\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0xA6020008\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801AAE44:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420008\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000820C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x9603000C\n\t.word 0x24420005\n\t.word 0x30630001\n\t.word 0x10600003\n\t.word 0xA6020014\n\t.word 0x00021023\n\t.word 0xA6020014\n\t.L801AAEC8:\n\t.word 0x26310001\n\t.word 0x1A20FFAD\n\t.word 0x00002021\n\t.L801AAED4:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x3C04801B\n\t.word 0x248445DC\n\t.word 0x24051000\n\t.word 0x2406FC18\n\t.word 0x00408821\n\t.word 0x3C02801B\n\t.word 0x2442176C\n\t.word 0xAE220000\n\t.word 0x0C0325B9\n\t.word 0xAE200008\n\t.word 0x26530028\n\t.word 0x3C02801B\n\t.word 0x245735F0\n\t.word 0x3C14801B\n\t.word 0x02A08021\n\t.word 0x24022800\n\t.word 0xA6400002\n\t.word 0xA6400000\n\t.word 0xAE420050\n\t.word 0xAE42004C\n\t.L801AAF2C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400059\n\t.word 0x02402021\n\t.word 0x9602000C\n\t.word 0x02602821\n\t.word 0x0C01049D\n\t.word 0xA6420004\n\t.word 0x02602021\n\t.word 0x86020006\n\t.word 0x26450048\n\t.word 0x0C010159\n\t.word 0xAE420048\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x24020033\n\t.word 0xAE22001C\n\t.word 0x86040004\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1040000E\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x24031000\n\t.word 0x8E24001C\n\t.word 0x00621823\n\t.word 0xAE23000C\n\t.word 0x348400C0\n\t.word 0x0806ABFD\n\t.word 0xAE24001C\n\t.L801AAFBC:\n\t.word 0x2882000A\n\t.word 0x1440000C\n\t.word 0x2484FFF6\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E23001C\n\t.word 0x00021040\n\t.word 0xAE22000C\n\t.word 0x346300C0\n\t.word 0xAE23001C\n\t.L801AAFF4:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C038010\n\t.word 0x86020008\n\t.word 0x8C65A5E8\n\t.word 0x8E8745D8\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x24A50044\n\t.word 0x0C06900B\n\t.word 0xAE220020\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460001A\n\t.word 0xAE8245D8\n\t.word 0x86020004\n\t.word 0x96030004\n\t.word 0x28420010\n\t.word 0x14400003\n\t.word 0x24630001\n\t.word 0x0806AC28\n\t.word 0xAE000000\n\t.L801AB058:\n\t.word 0x96020008\n\t.word 0xA6030004\n\t.word 0x24420001\n\t.word 0xA6020008\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000C\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA6000008\n\t.L801AB080:\n\t.word 0x9602000A\n\t.word 0x96040012\n\t.word 0x9603000C\n\t.word 0x96050014\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA602000A\n\t.word 0xA603000C\n\t.L801AB0A0:\n\t.word 0x26100018\n\t.word 0x26A20960\n\t.word 0x0202102A\n\t.word 0x1440FF9F\n\t.word 0x00000000\n\t.word 0x0C02CDAE\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420078\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x02A01821\n\t.L801AB108:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L801AB120:\n\t.word 0x24840001\n\t.word 0x28820064\n\t.word 0x1440FFF7\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L801AB134:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x45C */

extern MATRIX D_801B3754;
typedef struct { s16 x, y; } GteSxy;
extern MATRIX D_800F02C8;
extern s16 D_800FA500;
MATRIX *func_801AB164(u8 *arg0, s16 arg1, s32 arg2) {
    GteSxy sxy;
    D_801B3754.m[2][2] = arg1;
    D_801B3754.m[1][1] = arg1;
    D_801B3754.m[0][0] = arg1;
    SetRotMatrix(&D_800F02C8);
    SetTransMatrix(&D_800F02C8);
    __asm__ volatile ("lwc2 $0,0(%0); lwc2 $1,4(%0)" : : "r"(arg0));
    __asm__ volatile ("nop; nop; .word 0x4A180001");
    __asm__ volatile ("swc2 $14,0(%0)" : : "r"(&sxy) : "memory");
    D_801B3754.t[0] = sxy.x - 0xA0;
    D_801B3754.t[1] = sxy.y - 0x6C;
    D_801B3754.t[2] = D_800FA500 + arg2;
    SetRotMatrix(&D_801B3754);
    SetTransMatrix(&D_801B3754);
    return &D_801B3754;
}


__asm__(".globl func_801AB228\nfunc_801AB228:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0xAFA00040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x26240010\n\t.word 0x24051000\n\t.word 0x0C06AC59\n\t.word 0x00003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x24420E9C\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620016\n\t.word 0x14400007\n\t.word 0x2406000E\n\t.word 0x2462FFEA\n\t.word 0x8C83001C\n\t.word 0x00021280\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801AB2E0:\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0745D8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0245D8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x9627001E\n\t.word 0x9625000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x3C030019\n\t.word 0x0062102A\n\t.word 0x00E02021\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA625000C\n\t.word 0x00641821\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x01063023\n\t.word 0x00E63823\n\t.word 0xA627001E\n\t.L801AB374:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_801AB38C\nfunc_801AB38C:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0x3C05801B\n\t.word 0x248445C4\n\t.word 0xAFBF0010\n\t.word 0x0C02CAA1\n\t.word 0x24A5B228\n\t.word 0x3C03801B\n\t.word 0xA440000C\n\t.word 0x246745DC\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0xA8450017\n\t.word 0xB8450014\n\t.word 0x24030600\n\t.word 0xA443001E\n\t.word 0xA443001C\n\t.word 0x24030020\n\t.word 0x8FBF0010\n\t.word 0xA4430020\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x68 */

__asm__(".globl func_801AB3F4\nfunc_801AB3F4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x3C028010\n\t.word 0x8442A500\n\t.word 0x02002021\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA00040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x26240010\n\t.word 0x24051000\n\t.word 0x0C06AC59\n\t.word 0x00003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x2406000E\n\t.word 0x3C02801B\n\t.word 0x24420E9C\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0x3C10801B\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E0745D8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0245D8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420011\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x2484000F\n\t.L801AB500:\n\t.word 0x00041103\n\t.word 0x00621023\n\t.word 0xA622001E\n\t.L801AB50C:\n\t.word 0x9623000C\n\t.word 0x3C040010\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801AB528:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

void func_801AB540(void) {

    extern void func_801AB3F4(void);
    extern void *func_800B2A84(void *, s32);
    u16 *p = func_800B2A84(&D_801B45C4, (s32)func_801AB3F4);

    p[6] = 0;
    *(Copy8 *)(p + 8) = D_801B45DC;
    p[0xF] = 0x1D5;
    p[0xE] = 0x1D5;
}

__asm__(".globl func_801AB5A0\nfunc_801AB5A0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x3C02801B\n\t.word 0xAFB60028\n\t.word 0x8C563570\n\t.word 0x24040048\n\t.word 0xAFBF0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x146000BF\n\t.word 0x00409821\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x28420135\n\t.word 0x104000BA\n\t.word 0x00009021\n\t.word 0x8AE20013\n\t.word 0x9AE20010\n\t.word 0x8AE30017\n\t.word 0x9AE30014\n\t.word 0xAA620003\n\t.word 0xBA620000\n\t.word 0xAA630007\n\t.word 0xBA630004\n\t.word 0x3C152AAA\n\t.word 0x36B5AAAB\n\t.word 0x3C1468DB\n\t.word 0x36948BAD\n\t.word 0x00008821\n\t.L801AB63C:\n\t.word 0x02C01821\n\t.L801AB640:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220190\n\t.word 0x26310001\n\t.word 0x2A220190\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220190\n\t.L801AB664:\n\t.word 0x104000A1\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02168021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24420100\n\t.word 0xA6020006\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x00540018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5EC78\n\t.word 0x00004010\n\t.word 0x00082303\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x3C0391A2\n\t.word 0x3463B3C5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042283\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x244207D0\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA602000A\n\t.word 0x00540018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5EC78\n\t.word 0x00004010\n\t.word 0x00082303\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0x0C011F3D\n\t.word 0xAE620028\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x0C011F3D\n\t.word 0xAE62002C\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x26640028\n\t.word 0x00802821\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01023021\n\t.word 0x00063283\n\t.word 0x00C33023\n\t.word 0x000618C0\n\t.word 0x00661823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420200\n\t.word 0x0C00FD75\n\t.word 0xAE620030\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C03094F\n\t.word 0x34632095\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082043\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x8E630028\n\t.word 0x2442000A\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030010\n\t.word 0x8E63002C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030012\n\t.word 0x8E630030\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A420008\n\t.word 0x1440FF55\n\t.word 0x00008821\n\t.L801AB8EC:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00409021\n\t.word 0x3C02801B\n\t.word 0x2442CE1C\n\t.word 0xAE420000\n\t.word 0x24020008\n\t.word 0xA6420024\n\t.word 0x3C02800F\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE630008\n\t.word 0xAE64000C\n\t.word 0xAE650010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE630014\n\t.word 0xAE640018\n\t.word 0xAE65001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE630020\n\t.word 0xAE640024\n\t.word 0x26620008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00008821\n\t.word 0x3C138010\n\t.word 0x02C08021\n\t.L801AB9A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040003B\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0xA6420004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E67A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600016\n\t.word 0xAE62A5F0\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806AEA8\n\t.word 0xAE000000\n\t.L801ABA64:\n\t.word 0x96020004\n\t.word 0x96030008\n\t.word 0x96040010\n\t.word 0x96050014\n\t.word 0x24420001\n\t.word 0x00641821\n\t.word 0xA6020004\n\t.word 0x9602000A\n\t.word 0x96040012\n\t.word 0xA6030008\n\t.word 0x9603000C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA602000A\n\t.word 0xA603000C\n\t.L801ABAA0:\n\t.word 0x26310001\n\t.word 0x2A220190\n\t.word 0x1440FFBE\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420134\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x00008821\n\t.word 0x02C01821\n\t.L801ABB04:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L801ABB1C:\n\t.word 0x26310001\n\t.word 0x2A220190\n\t.word 0x1440FFF7\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L801ABB30:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

__asm__(".globl func_801ABB60\nfunc_801ABB60:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0x3C05801B\n\t.word 0x248445C4\n\t.word 0xAFBF0010\n\t.word 0x0C02CAA1\n\t.word 0x24A5B5A0\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x2408018F\n\t.word 0xA440000C\n\t.word 0x946545DC\n\t.word 0x246345DC\n\t.word 0x8C86625C\n\t.word 0x3C04801B\n\t.word 0xA4400012\n\t.word 0xA4450010\n\t.word 0x94630004\n\t.word 0x24C72568\n\t.word 0xAC863570\n\t.word 0x24631DB0\n\t.word 0xA4430014\n\t.L801ABBB8:\n\t.word 0xACE00000\n\t.word 0x2508FFFF\n\t.word 0x0501FFFD\n\t.word 0x24E7FFE8\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801ABBD8\nfunc_801ABBD8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x8C513574\n\t.word 0x24040048\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x240400B4\n\t.word 0x0C02CDA6\n\t.word 0x00408021\n\t.word 0x00409021\n\t.word 0x3C02801B\n\t.word 0x2442CE1C\n\t.word 0xAE420000\n\t.word 0x24020008\n\t.word 0xA6420024\n\t.word 0x3C02800F\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE030008\n\t.word 0xAE04000C\n\t.word 0xAE050010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE030014\n\t.word 0xAE040018\n\t.word 0xAE05001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE030020\n\t.word 0xAE040024\n\t.word 0x26100008\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00008021\n\t.word 0x3C138010\n\t.L801ABCC0:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400031\n\t.word 0x26220008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96280006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E67A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000E\n\t.word 0xAE62A5F0\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806AF65\n\t.word 0xAE200000\n\t.L801ABD78:\n\t.word 0x96220004\n\t.word 0x9623000A\n\t.word 0x96240012\n\t.word 0x24420001\n\t.word 0x00641821\n\t.word 0xA6220004\n\t.word 0xA623000A\n\t.L801ABD94:\n\t.word 0x26100001\n\t.word 0x2A020320\n\t.word 0x1440FFC8\n\t.word 0x26310018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9683000C\n\t.word 0x3C040097\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L801ABDE8:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

extern u8 *D_801B45D4;
extern u32 D_801B3574;
extern u16 D_801B45C4;
extern u8 *D_801B45D4;
extern u32 D_801B6254;
extern void *func_800B2A84(void *, s32);
extern void func_801ABBD8(void);
extern void func_801ABE0C(void);

void func_801ABE0C(void) {
    extern u32 D_801B6254;
    extern u32 D_801B3574;
    u16 *p = func_800B2A84(&D_801B45C4, (s32)func_801ABBD8);
    u8 *q = ((u8 *)D_801B45D4) + 0x4AE8;
    s32 i;

    p[6] = 0;
    D_801B6254 = 0;
    D_801B3574 = (u32)((u8 *)D_801B45D4);
    for (i = 0x31F; i >= 0; i--) {
        *(u32 *)q = 0;
        q -= 0x18;
    }
}


__asm__(".globl func_801ABE6C\nfunc_801ABE6C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFBF002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x28420078\n\t.word 0x10400038\n\t.word 0x3C02800F\n\t.word 0x2404002C\n\t.word 0x2452F738\n\t.word 0x8E42002C\n\t.word 0x2403FDFF\n\t.word 0x00431024\n\t.word 0x0C02CDA6\n\t.word 0xAE42002C\n\t.word 0x26500040\n\t.word 0x02002021\n\t.word 0x00408821\n\t.word 0x24020140\n\t.word 0xA6220018\n\t.word 0x240200D8\n\t.word 0xA622001A\n\t.word 0x3C02800F\n\t.word 0x3C038010\n\t.word 0x8C45085C\n\t.word 0x8C63A4FC\n\t.word 0x2402FFFF\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0xAE220020\n\t.word 0xAE250004\n\t.word 0x0C02F108\n\t.word 0xAE230010\n\t.word 0x02002021\n\t.word 0x3C05800F\n\t.word 0x0C02F46D\n\t.word 0x24A502C8\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0x30420001\n\t.word 0x10400013\n\t.word 0x2653002C\n\t.word 0x8A420057\n\t.word 0x9A420054\n\t.word 0x00000000\n\t.word 0xAA22001F\n\t.word 0xBA22001C\n\t.word 0x26440030\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x02202821\n\t.word 0x24070004\n\t.word 0x96630002\n\t.word 0x8C46A5E8\n\t.word 0x8E02A5F0\n\t.word 0x24C60044\n\t.word 0xA4A30024\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0xAE02A5F0\n\t.L801ABF74:\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.L801ABF7C:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420079\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x3C04800F\n\t.word 0x2484F738\n\t.word 0x8C83002C\n\t.word 0x24020002\n\t.word 0x34630200\n\t.word 0xAC83002C\n\t.L801ABFD0:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x188 */

extern void func_800B2FF8(void *, u8 *);
extern u8 *D_801B45D4;
s32 func_801ABFF4(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801B45D4, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801AC04C\nfunc_801AC04C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x24A545E4\n\t.word 0x3C06801B\n\t.word 0x24C64604\n\t.word 0xAFBF0030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C00FF09\n\t.word 0xAFB00020\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x00000000\n\t.word 0x30620201\n\t.word 0x10400007\n\t.word 0x30620001\n\t.word 0x144001D6\n\t.word 0x00001021\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044001D2\n\t.word 0x00001021\n\t.L801AC0B4:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400028\n\t.word 0x3C04801B\n\t.word 0x24843620\n\t.word 0x3C05801B\n\t.word 0x3C11801B\n\t.word 0x24A545E4\n\t.word 0x3C10800F\n\t.word 0x8E22377C\n\t.word 0x2610F2D0\n\t.word 0x00023080\n\t.word 0x00C23021\n\t.word 0x000630C0\n\t.word 0x00C23023\n\t.word 0x00063080\n\t.word 0x0C0694B3\n\t.word 0x00D03021\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x248428AC\n\t.word 0x24050001\n\t.word 0x8E23377C\n\t.word 0x24060080\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x24030003\n\t.word 0x0C00C24F\n\t.word 0xAC43007C\n\t.word 0x00002021\n\t.word 0x3C03801B\n\t.word 0x0C03415B\n\t.word 0xAC626264\n\t.word 0x3C03800F\n\t.word 0x8C62EC5C\n\t.word 0x00000000\n\t.word 0x34420400\n\t.word 0xAC62EC5C\n\t.L801AC160:\n\t.word 0x8672000C\n\t.word 0x00000000\n\t.word 0x2A420035\n\t.word 0x1040001D\n\t.word 0x24020001\n\t.word 0x16420005\n\t.word 0x3C04801B\n\t.word 0x248429E4\n\t.word 0x00402821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801AC18C:\n\t.word 0x1640013A\n\t.word 0x3C02801B\n\t.word 0x8C42377C\n\t.word 0x24050012\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x00002021\n\t.word 0x0C069F81\n\t.word 0x24050035\n\t.word 0x00002021\n\t.word 0x24050034\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x0806B19E\n\t.word 0x00000000\n\t.L801AC1E4:\n\t.word 0x2652FFCB\n\t.word 0x2A420080\n\t.word 0x10400064\n\t.word 0x00000000\n\t.word 0x1640004D\n\t.word 0x24020001\n\t.word 0x3C11801B\n\t.word 0x24050013\n\t.word 0x3C10800F\n\t.word 0x8E22377C\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x24050001\n\t.word 0x24060800\n\t.word 0x8E22377C\n\t.word 0x27A70010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x2405000A\n\t.word 0x24060800\n\t.word 0x8E22377C\n\t.word 0x27A70018\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x3C05801B\n\t.word 0x87A20010\n\t.word 0x87A30018\n\t.word 0x87A4001C\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4A245DC\n\t.word 0x87A20012\n\t.word 0x87A3001A\n\t.word 0x24A545DC\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x87A30014\n\t.word 0x00021043\n\t.word 0xA4A20002\n\t.word 0x00641821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x8E24377C\n\t.word 0x00031843\n\t.word 0xA4A30004\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x84430026\n\t.word 0x00002021\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x00021880\n\t.word 0x00431021\n\t.word 0x00021303\n\t.word 0x0C004BB5\n\t.word 0xA4A20006\n\t.word 0x24020001\n\t.L801AC32C:\n\t.word 0x16420005\n\t.word 0x24020002\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x2484638C\n\t.word 0x24020002\n\t.L801AC344:\n\t.word 0x16420005\n\t.word 0x24020003\n\t.word 0x3C04801D\n\t.word 0x0C02EC21\n\t.word 0x24846FAC\n\t.word 0x24020003\n\t.L801AC35C:\n\t.word 0x164200C6\n\t.word 0x3C04801A\n\t.word 0x0C069CDC\n\t.word 0x24847E60\n\t.word 0x3C04801B\n\t.word 0x0C069CDC\n\t.word 0x24849574\n\t.word 0x0806B19E\n\t.word 0x00000000\n\t.L801AC380:\n\t.word 0x2652FF80\n\t.word 0x2A420024\n\t.word 0x10400018\n\t.word 0x00000000\n\t.word 0x1640000E\n\t.word 0x2402000A\n\t.word 0x3C02801B\n\t.word 0x8C42377C\n\t.word 0x24050014\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x2402000A\n\t.L801AC3CC:\n\t.word 0x164200AA\n\t.word 0x3C02801B\n\t.word 0x8C44377C\n\t.word 0x24050005\n\t.word 0x0C02ACFF\n\t.word 0x24060028\n\t.word 0x0806B19E\n\t.word 0x00000000\n\t.L801AC3EC:\n\t.word 0x2652FFDC\n\t.word 0x2A420005\n\t.word 0x1040001B\n\t.word 0x24020001\n\t.word 0x16420005\n\t.word 0x3C04801B\n\t.word 0x24842FD4\n\t.word 0x00402821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801AC414:\n\t.word 0x16400098\n\t.word 0x3C02801B\n\t.word 0x8C42377C\n\t.word 0x24050015\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x24040001\n\t.word 0x0C069F81\n\t.word 0x240500AC\n\t.word 0x0C06AF83\n\t.word 0x00000000\n\t.word 0x0806B19E\n\t.word 0x00000000\n\t.L801AC464:\n\t.word 0x2652FFFB\n\t.word 0x2A4200A0\n\t.word 0x10400026\n\t.word 0x2402009F\n\t.word 0x16420005\n\t.word 0x3C04801B\n\t.word 0x24843098\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801AC48C:\n\t.word 0x16400010\n\t.word 0x24020014\n\t.word 0x3C02801B\n\t.word 0x8C42377C\n\t.word 0x24050016\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x0C06A682\n\t.word 0x00000000\n\t.word 0x24020014\n\t.L801AC4D0:\n\t.word 0x16420005\n\t.word 0x24020093\n\t.word 0x3C04801B\n\t.word 0x0C069CDC\n\t.word 0x24849AB4\n\t.word 0x24020093\n\t.L801AC4E8:\n\t.word 0x16420063\n\t.word 0x24040008\n\t.word 0x2405000B\n\t.word 0x2406000F\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x0806B19E\n\t.word 0x00000000\n\t.L801AC508:\n\t.word 0x2652FF60\n\t.word 0x2A420078\n\t.word 0x1040003A\n\t.word 0x2410003C\n\t.word 0x16500007\n\t.word 0x24110066\n\t.word 0x3C04801B\n\t.word 0x248432F8\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x24110066\n\t.L801AC538:\n\t.word 0x16510005\n\t.word 0x3C04801B\n\t.word 0x2484343C\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801AC550:\n\t.word 0x16400007\n\t.word 0x24020002\n\t.word 0x3C04801B\n\t.word 0x0C069CDC\n\t.word 0x2484BE6C\n\t.word 0x0C06A835\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AC570:\n\t.word 0x16420003\n\t.word 0x00000000\n\t.word 0x0C06A8E7\n\t.word 0x00000000\n\t.L801AC580:\n\t.word 0x16500004\n\t.word 0x2402000A\n\t.word 0x0C06A9DE\n\t.word 0x00000000\n\t.word 0x2402000A\n\t.L801AC594:\n\t.word 0x16420008\n\t.word 0x24020060\n\t.word 0x3C04801B\n\t.word 0x0C069CDC\n\t.word 0x2484A828\n\t.word 0x3C04801B\n\t.word 0x0C069CDC\n\t.word 0x2484AD08\n\t.word 0x24020060\n\t.L801AC5B8:\n\t.word 0x16420003\n\t.word 0x00000000\n\t.word 0x0C06ACE3\n\t.word 0x00000000\n\t.L801AC5C8:\n\t.word 0x16510004\n\t.word 0x24020070\n\t.word 0x0C06AD50\n\t.word 0x00000000\n\t.word 0x24020070\n\t.L801AC5DC:\n\t.word 0x16420026\n\t.word 0x24040007\n\t.word 0x24050014\n\t.word 0x24060020\n\t.word 0x0C069D3E\n\t.word 0x240700FF\n\t.word 0x0806B19E\n\t.word 0x00000000\n\t.L801AC5FC:\n\t.word 0x2652FF88\n\t.word 0x2A4200E0\n\t.word 0x10400014\n\t.word 0x24020014\n\t.word 0x16420007\n\t.word 0x24020016\n\t.word 0x3C04801B\n\t.word 0x24843250\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x24020016\n\t.L801AC62C:\n\t.word 0x16420004\n\t.word 0x2402001E\n\t.word 0x0C06AED8\n\t.word 0x00000000\n\t.word 0x2402001E\n\t.L801AC640:\n\t.word 0x1642000D\n\t.word 0x00002021\n\t.word 0x0C069F81\n\t.word 0x2405012C\n\t.word 0x0806B19E\n\t.word 0x00000000\n\t.L801AC658:\n\t.word 0x2652FF20\n\t.word 0x2A42006A\n\t.word 0x10400005\n\t.word 0x2402004C\n\t.word 0x16420003\n\t.word 0x24040078\n\t.word 0x0C004D1E\n\t.word 0x00002821\n\t.L801AC678:\n\t.word 0x8664000C\n\t.word 0x9663000C\n\t.word 0x28820021\n\t.word 0x10400003\n\t.word 0x2462FD7F\n\t.word 0x0806B1AB\n\t.word 0x00042180\n\t.L801AC694:\n\t.word 0x2C420010\n\t.word 0x10400006\n\t.word 0x2484FD7F\n\t.word 0x000421C0\n\t.word 0x24020800\n\t.word 0x00442023\n\t.L801AC6AC:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801AC6B4:\n\t.word 0x8663000C\n\t.word 0x24020019\n\t.word 0x1462000B\n\t.word 0x2402033D\n\t.word 0x3C02801B\n\t.word 0x8C423774\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x8663000C\n\t.word 0x2402033D\n\t.L801AC6EC:\n\t.word 0x14620009\n\t.word 0x3C10801B\n\t.word 0x8E046264\n\t.word 0x0C00C212\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E046264\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801AC714:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420341\n\t.word 0x14400030\n\t.word 0x24041000\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x2404FFFF\n\t.word 0x00002821\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0x0C004C40\n\t.word 0xA44302EA\n\t.word 0x3C02801B\n\t.word 0x8C42377C\n\t.word 0x24050001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x0806B1FE\n\t.word 0x24020002\n\t.L801AC7F4:\n\t.word 0x00001021\n\t.L801AC7F8:\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7CC */

#define FRAME_DATA_HALF 0x10000

typedef struct {
    u8 pad00C[0xC];
    u16 frame;
} func_801AC818_arg0; /* 0xE */

extern u8 *D_801B45D8;

s32 func_801AC818(func_801AC818_arg0 *arg0) {
    s32 done;

    D_801B45D8 = (arg0->frame & 1) ? D_801B45D4 + FRAME_DATA_HALF : D_801B45D4;
    done = (func_800B2B68(&D_801B45C4) == 0) * 2;
    arg0->frame++;
    return done;
}
