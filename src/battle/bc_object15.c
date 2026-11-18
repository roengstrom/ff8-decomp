#include "common.h"
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"
#include "battle.h"
#include "battle/bc_object8.h"
#include "battle/bc_object15.h"

extern BattleSpriteAnim *D_800EBF24[];
extern u8 D_800FB408[];
extern u8 D_800FA5F8[];
extern u8 D_800E6658[];

/* GTE FLAG bits 17 and 18: divide overflow, SZ3/OTZ saturated -- out of range. */
#define BATTLE_SPRITE_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
/* GP0(E1h) draw mode: dither on, texture page blend mode 1 (additive). */
#define BATTLE_SPRITE_ADDITIVE_MODE (0xE1000000 | (1 << 9) | getTPage(0, 1, 0, 0))
/* Texture coordinates stop at the page edge. */
#define BATTLE_SPRITE_UV_MAX 0xFF

static void *func_800C97E4(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head);

__asm__(".globl func_800C7294\nfunc_800C7294:\n\t.word 0xAD640184\n\t.word 0x8C6200C8\n\t.word 0x01003821\n\t.word 0x05200023\n\t.word 0xAD620188\n\t.word 0x00091100\n\t.word 0x004B2021\n.L800C72B0:\n\t.word 0x8C8200C0\n\t.word 0x00000000\n\t.word 0x00480018\n\t.word 0x8D620180\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAD620180\n\t.word 0x8C8200C4\n\t.word 0x00000000\n\t.word 0x00480018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01070018\n"); /* 0x58 */

__asm__(".globl func_800C72EC\nfunc_800C72EC:\n\t.word 0x8D620184\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAD620184\n\t.word 0x00002812\n\t.word 0x8C8200C8\n\t.word 0x00000000\n\t.word 0x00480018\n\t.word 0x2529FFFF\n\t.word 0x2484FFF0\n\t.word 0x00054303\n\t.word 0x8D620188\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0521FFE1\n\t.word 0xAD620188\n.L800C7330:\n\t.word 0x95620180\n\t.word 0x00000000\n\t.word 0xA4C20000\n\t.word 0x95620184\n\t.word 0x00000000\n\t.word 0xA4C20002\n\t.word 0x95620188\n\t.word 0x03E00008\n\t.word 0xA4C20004\n"); /* 0x68 */

__asm__(".globl func_800C7354\nfunc_800C7354:\n\t.word 0x27BDFFB0\n\t.word 0xAFBF0048\n\t.word 0xAFB10044\n\t.word 0xAFB00040\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x8C510000\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0x8CA40008\n\t.word 0x8CA6000C\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA6001C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0x8CA40018\n\t.word 0x8CA6001C\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA6002C\n\t.word 0x27A40010\n\t.word 0x27A50030\n\t.word 0x86220002\n\t.word 0x26300010\n\t.word 0xAFA20038\n\t.word 0xAFA20034\n\t.word 0x0C010159\n\t.word 0xAFA20030\n\t.word 0x92220000\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00003021\n.L800C73E0:\n\t.word 0x8FA20010\n\t.word 0x8FA30014\n\t.word 0x8FA40018\n\t.word 0x8FA5001C\n\t.word 0xAE020010\n\t.word 0xAE030014\n\t.word 0xAE040018\n\t.word 0xAE05001C\n\t.word 0x8FA20020\n\t.word 0x8FA30024\n\t.word 0x8FA40028\n\t.word 0x8FA5002C\n\t.word 0xAE020020\n\t.word 0xAE030024\n\t.word 0xAE040028\n\t.word 0xAE05002C\n\t.word 0x92220000\n\t.word 0x24C60001\n\t.word 0x00C2102A\n\t.word 0x1440FFEC\n\t.word 0x26100030\n.L800C7434:\n\t.word 0x8FBF0048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0xF8 */

/**
 * @brief Register a particle effect with a callback from D_800E6658 table.
 *
 * Looks up a callback function pointer from D_800E6658[idx], allocates
 * an entry from D_800FB408, clears initial fields, and stores the
 * source entity pointer.
 *
 * @param a0 Source entity pointer (stored at result offset 0x20).
 * @param idx Index into D_800E6658 callback table.
 */
void func_800C744C(s32 a0, s32 idx) {
    u8 *entry = func_800B2A84(D_800FB408, *(void **)(D_800E6658 + idx * 4));
    *(u16 *)(entry + 0xC) = 0;
    *(u16 *)(entry + 0xE) = 0;
    *(s32 *)(entry + 0x20) = a0;
}

/**
 * @brief Initialize D_800FB408 buffer via func_800B2A00 and return it.
 *
 * Calls func_800B2A00 with D_800FB408, D_800FA5F8, size 0x24, and count 0x64.
 *
 * @return Pointer to D_800FB408.
 */
u8 *func_800C749C(void) {
    u8 *buf = D_800FB408;
    func_800B2A00(buf, D_800FA5F8, 0x24, 0x64);
    return buf;
}

__asm__(".globl func_800C74E0\nfunc_800C74E0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400068\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x08031DAC\n\t.word 0xA622000E\n.L800C7524:\n\t.word 0x96260020\n\t.word 0x26240010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x24040006\n\t.word 0x0C03252E\n\t.word 0x00408021\n\t.word 0x3C046666\n\t.word 0xAE020000\n\t.word 0x9623000C\n\t.word 0x34846667\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00440018\n\t.word 0x24020004\n\t.word 0xA2020020\n\t.word 0x24020010\n\t.word 0x00031FC3\n\t.word 0xA6020024\n\t.word 0x00004010\n\t.word 0x00081043\n\t.word 0x00431023\n\t.word 0x24420007\n\t.word 0xA6020004\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x1440000C\n\t.word 0x02002021\n\t.word 0x2462FFF8\n\t.word 0x00021100\n\t.word 0x2403FF80\n\t.word 0x96040024\n\t.word 0x00621823\n\t.word 0xA203001E\n\t.word 0xA203001D\n\t.word 0xA203001C\n\t.word 0x34840004\n\t.word 0xA6040024\n\t.word 0x02002021\n.L800C75D8:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400028\n\t.word 0x00001021\n\t.word 0x3C03000E\n\t.word 0x9626000C\n\t.word 0x96250018\n\t.word 0x24C60001\n\t.word 0x00061400\n\t.word 0x0062102A\n\t.word 0x96230010\n\t.word 0x00A02021\n\t.word 0x00651821\n\t.word 0xA6230010\n\t.word 0x00041C00\n\t.word 0x00031CC3\n\t.word 0x00832023\n\t.word 0x96230012\n\t.word 0x9625001A\n\t.word 0x00021040\n\t.word 0xA626000C\n\t.word 0xA6240018\n\t.word 0x00A02021\n\t.word 0x00651821\n\t.word 0xA6230012\n\t.word 0x00041C00\n\t.word 0x00031CC3\n\t.word 0x00832023\n\t.word 0xA624001A\n\t.word 0x9624001C\n\t.word 0x96230014\n\t.word 0x00802821\n\t.word 0x00641821\n\t.word 0xA6230014\n\t.word 0x00051C00\n\t.word 0x00031CC3\n\t.word 0x96240020\n\t.word 0x00A32823\n\t.word 0xA625001C\n\t.word 0x2484FFC0\n\t.word 0x08031DAD\n\t.word 0xA6240020\n.L800C76B0:\n\t.word 0x00001021\n.L800C76B4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x1EC */

__asm__(".globl func_800C76CC\nfunc_800C76CC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0x2404002C\n\t.word 0xAFBF0024\n\t.word 0x0C02CDA6\n\t.word 0xAFB20020\n\t.word 0x02002821\n\t.word 0x00408021\n\t.word 0x8E320078\n\t.word 0x24020140\n\t.word 0xA6020018\n\t.word 0x240200D8\n\t.word 0xA602001A\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x2402FFFF\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xAE020020\n\t.word 0xA6000024\n\t.word 0xAE030004\n\t.word 0x8E220028\n\t.word 0x02402021\n\t.word 0x0C031CD5\n\t.word 0xAE02001C\n\t.word 0x3C118010\n\t.word 0x02002821\n\t.word 0x8E22A5F0\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x3C028010\n\t.word 0x8C46A5E8\n\t.word 0x8E440004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x2404002C\n\t.word 0x0C02CDAE\n\t.word 0xAE22A5F0\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0xC0 */

__asm__(".globl func_800C778C\nfunc_800C778C:\n\t.word 0x27BDFFB8\n\t.word 0xAFA40048\n\t.word 0x240400F8\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x0040A021\n\t.word 0x8FA90048\n\t.word 0x3C028010\n\t.word 0x8523000C\n\t.word 0x2457AD00\n\t.word 0x28620004\n\t.word 0x10400003\n\t.word 0x000311C0\n\t.word 0x08031E1F\n\t.word 0x00029823\n.L800C77EC:\n\t.word 0x2862000F\n\t.word 0x14400022\n\t.word 0x2413FE00\n\t.word 0x2402000F\n\t.word 0x14620011\n\t.word 0x24050015\n\t.word 0x00003021\n\t.word 0x8EE20004\n\t.word 0x26E70010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x96E20012\n\t.word 0x00000000\n\t.word 0x2442FFB0\n\t.word 0xA6E20012\n.L800C7844:\n\t.word 0x8FAA0048\n\t.word 0x00000000\n\t.word 0x8542000C\n\t.word 0x00000000\n\t.word 0x2442FFF1\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00621821\n\t.word 0x2473FE00\n\t.word 0x1A600004\n\t.word 0x2402F000\n\t.word 0x08031E20\n\t.word 0x00009821\n.L800C787C:\n\t.word 0x2402F000\n.L800C7880:\n\t.word 0xAE800078\n\t.word 0xAE80007C\n\t.word 0xAE820080\n\t.word 0x86E20008\n\t.word 0x86E30010\n\t.word 0x26920088\n\t.word 0x00431023\n\t.word 0xAE820088\n\t.word 0x86E2000A\n\t.word 0x86E30012\n\t.word 0x02402021\n\t.word 0x00431023\n\t.word 0xAE82008C\n\t.word 0x86E2000C\n\t.word 0x86E30014\n\t.word 0x02402821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE820090\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x0040B021\n\t.word 0x26840078\n\t.word 0x02402821\n\t.word 0x26900098\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x269100B8\n\t.word 0x02202821\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x02602021\n\t.word 0x86E20010\n\t.word 0x269000D8\n\t.word 0xAE8200CC\n\t.word 0x86E20012\n\t.word 0x02002821\n\t.word 0xAE8200D0\n\t.word 0x86E20014\n\t.word 0x02403021\n\t.word 0x0C031BE2\n\t.word 0xAE8200D4\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x8FA90048\n\t.word 0x00000000\n\t.word 0x8522000C\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x3C025555\n\t.word 0x34425556\n\t.word 0x24040190\n\t.word 0x3C128208\n\t.word 0x36522083\n\t.word 0x24110040\n\t.word 0x02C20018\n\t.word 0x00161023\n\t.word 0xA6E20024\n\t.word 0xA6E20034\n\t.word 0x001617C3\n\t.word 0xA6E0003C\n\t.word 0xA6E0003A\n\t.word 0xA6E00038\n\t.word 0xA6E0001C\n\t.word 0xA6E0001A\n\t.word 0xA6E00018\n\t.word 0xA6E00022\n\t.word 0xA6E00028\n\t.word 0xA6E0002A\n\t.word 0xA6E00032\n\t.word 0x00005010\n\t.word 0x01425023\n\t.word 0x000A1023\n\t.word 0xAFAA0010\n\t.word 0xA6E20020\n\t.word 0x02CA1021\n\t.word 0x00021023\n\t.word 0xA6E2002C\n\t.word 0x97A90010\n\t.word 0x0C02CDA6\n\t.word 0xA6E90030\n\t.word 0x24040005\n\t.word 0x26E50018\n\t.word 0x00408021\n\t.word 0x0C031C4D\n\t.word 0x02003021\n\t.word 0x0000B021\n\t.word 0x00161300\n.L800C79FC:\n\t.word 0x00520018\n\t.word 0x24040005\n\t.word 0x02002821\n\t.word 0x02F13021\n\t.word 0x26310008\n\t.word 0x26D60001\n\t.word 0x00005010\n\t.word 0x01423821\n\t.word 0x00073943\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2AC20040\n\t.word 0x1440FFF2\n\t.word 0x00161300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x8FA90048\n.L800C7A44:\n\t.word 0x00000000\n\t.word 0x85360018\n\t.word 0x8522001A\n\t.word 0x00000000\n\t.word 0x02C21021\n\t.word 0xAFA20010\n\t.word 0x28420040\n\t.word 0x14400006\n\t.word 0x3C13800F\n\t.word 0x26CA0001\n\t.word 0x29420040\n\t.word 0x10400041\n\t.word 0xAFAA0010\n\t.word 0x3C13800F\n.L800C7A7C:\n\t.word 0x2673F2D0\n\t.word 0x001690C0\n\t.word 0x8EE30004\n\t.word 0x02F29021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x94430000\n\t.word 0x26900088\n\t.word 0x34630200\n\t.word 0xA4430000\n\t.word 0x2402F000\n\t.word 0xAE800078\n\t.word 0xAE80007C\n\t.word 0xAE820080\n\t.word 0x8FA90010\n\t.word 0x86450040\n\t.word 0x000918C0\n\t.word 0x02E31821\n\t.word 0x84620040\n\t.word 0x02002021\n\t.word 0xAE80008C\n\t.word 0x00451023\n\t.word 0xAE820088\n\t.word 0x84620044\n\t.word 0x86430044\n\t.word 0x02002821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE820090\n\t.word 0x26840078\n\t.word 0x02002821\n\t.word 0x26910098\n\t.word 0x0C031BAB\n\t.word 0x02203021\n\t.word 0x00402021\n\t.word 0x269000B8\n\t.word 0x02002821\n\t.word 0x0C031BE2\n\t.word 0x02203021\n\t.word 0x268400D8\n\t.word 0x86420040\n\t.word 0x02002821\n\t.word 0xAE8000D0\n\t.word 0xAE8200CC\n\t.word 0x86420044\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE8200D4\n\t.word 0x8EE20004\n\t.word 0x02002821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C031DB3\n\t.word 0x00932021\n\t.word 0x08031EF9\n\t.word 0x3C043A30\n.L800C7B78:\n\t.word 0x3C04800F\n\t.word 0x8EE30004\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FDFF\n\t.word 0xA4430000\n\t.word 0x8EE30004\n\t.word 0x8FAA0048\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x9544000E\n\t.word 0x00000000\n\t.word 0x00641825\n\t.word 0xA4430000\n\t.word 0x3C043A30\n.L800C7BE4:\n\t.word 0x34849090\n\t.word 0x3C033A28\n\t.word 0x3C028010\n\t.word 0x34636060\n\t.word 0x8C55A5F0\n\t.word 0x8FA90010\n\t.word 0x2402F000\n\t.word 0xAE890004\n\t.word 0x26CAFFFB\n\t.word 0xAFAA0010\n\t.word 0xAE820080\n\t.word 0xAE8200A8\n\t.word 0x24020064\n\t.word 0x26A90024\n\t.word 0xAE960000\n\t.word 0xAE840028\n\t.word 0xAE83002C\n\t.word 0xAE800078\n\t.word 0xAE80007C\n\t.word 0xAE8000AC\n\t.word 0xAE8000B0\n\t.word 0xAE820008\n\t.word 0x05410002\n\t.word 0xAFA90014\n\t.word 0xAFA00010\n.L800C7C48:\n\t.word 0x8FAA0010\n\t.word 0x02C09821\n\t.word 0x026A102A\n\t.word 0x14400111\n\t.word 0x240400F8\n\t.word 0x26890098\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x001310C0\n\t.word 0x0057F021\n\t.word 0x26B2003C\n\t.word 0x26B10020\n\t.word 0xAFA90018\n\t.word 0xAFAA001C\n.L800C7C80:\n\t.word 0x8A820063\n\t.word 0x9A820060\n\t.word 0x8A830067\n\t.word 0x9A830064\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x3C06FFF8\n\t.word 0x8E82003C\n\t.word 0x34C6EBEC\n\t.word 0xAE820030\n\t.word 0x8A82006B\n\t.word 0x9A820068\n\t.word 0x8A83006F\n\t.word 0x9A83006C\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x8E820040\n\t.word 0x3C05FFF9\n\t.word 0xAE820034\n\t.word 0x8A820073\n\t.word 0x9A820070\n\t.word 0x8A830077\n\t.word 0x9A830074\n\t.word 0xAA82005B\n\t.word 0xBA820058\n\t.word 0xAA83005F\n\t.word 0xBA83005C\n\t.word 0x8E820044\n\t.word 0x8E830028\n\t.word 0x8E84002C\n\t.word 0x34A5EFF0\n\t.word 0xAE820038\n\t.word 0x00601021\n\t.word 0xAE830020\n\t.word 0x00801821\n\t.word 0x00461021\n\t.word 0x00651821\n\t.word 0xAE820028\n\t.word 0x2A620040\n\t.word 0xAE840024\n\t.word 0x104000D4\n\t.word 0xAE83002C\n\t.word 0x2664FFFF\n\t.word 0x0480000C\n\t.word 0xAE80008C\n\t.word 0x000420C0\n\t.word 0x02E42021\n\t.word 0x87C20040\n\t.word 0x84830040\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE820088\n\t.word 0x87C20044\n\t.word 0x84830044\n\t.word 0x08031F68\n\t.word 0x00431023\n.L800C7D70:\n\t.word 0x26640001\n\t.word 0x000420C0\n\t.word 0x02E42021\n\t.word 0x84820040\n\t.word 0x87C30040\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE820088\n\t.word 0x84820044\n\t.word 0x87C30044\n\t.word 0x00000000\n\t.word 0x00431023\n.L800C7DA0:\n\t.word 0xAE820090\n\t.word 0x26900088\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x02002821\n\t.word 0x26840078\n\t.word 0x8FA60018\n\t.word 0x0C031BAB\n\t.word 0x02002821\n\t.word 0x00402021\n\t.word 0x269000B8\n\t.word 0x8FA60018\n\t.word 0x02002821\n\t.word 0x0C031BE2\n\t.word 0xAE840000\n\t.word 0x02002021\n\t.word 0x8FA60018\n\t.word 0x0C00FF61\n\t.word 0x268500A8\n\t.word 0x8BC20043\n\t.word 0x9BC20040\n\t.word 0x8BC30047\n\t.word 0x9BC30044\n\t.word 0xAA820063\n\t.word 0xBA820060\n\t.word 0xAA830067\n\t.word 0xBA830064\n\t.word 0x8E830008\n\t.word 0x8E820098\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005812\n\t.word 0x8E8200A0\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00601021\n\t.word 0x00003812\n\t.word 0x8E830098\n\t.word 0x00021023\n\t.word 0x00430018\n\t.word 0x269000D8\n\t.word 0x8E8500A0\n\t.word 0x02002021\n\t.word 0xA680006A\n\t.word 0xA6800072\n\t.word 0x000B3303\n\t.word 0x8E830008\n\t.word 0x00004012\n\t.word 0x96820060\n\t.word 0x00031823\n\t.word 0x00650018\n\t.word 0x00461021\n\t.word 0xA6820068\n\t.word 0x96820064\n\t.word 0x00071B03\n\t.word 0x00431021\n\t.word 0xA682006C\n\t.word 0x96820060\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6820070\n\t.word 0x96820064\n\t.word 0x00005812\n\t.word 0x000B1B03\n\t.word 0x00431021\n\t.word 0x0C0101A9\n\t.word 0xA6820074\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26840060\n\t.word 0x26830068\n\t.word 0x26820070\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2684003C\n\t.word 0x26830040\n\t.word 0x26820044\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x26820018\n\t.word 0xE8470000\n\t.word 0x1276005C\n\t.word 0x2402003F\n\t.word 0x1262005A\n\t.word 0x3C020800\n\t.word 0xAEA20000\n\t.word 0x8FA90014\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x8E82002C\n\t.word 0x00000000\n\t.word 0xAE42FFF4\n\t.word 0xAE22FFE4\n\t.word 0x8E820028\n\t.word 0x00000000\n\t.word 0xAE42FFEC\n\t.word 0xAE22FFEC\n\t.word 0x8E820024\n\t.word 0x00000000\n\t.word 0xAE420004\n\t.word 0xAE22FFF4\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE42FFFC\n\t.word 0xAE22FFFC\n\t.word 0x8E82003C\n\t.word 0x00000000\n\t.word 0xAE42FFF8\n\t.word 0xAE22FFE8\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0xAE420008\n\t.word 0xAE22FFF8\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE22FFF0\n\t.word 0x8E820034\n\t.word 0x3C038010\n\t.word 0xAE220000\n\t.word 0x8E820044\n\t.word 0x3C0AFF00\n\t.word 0xAE42FFF0\n\t.word 0x8E820038\n\t.word 0x26310048\n\t.word 0xAE420000\n\t.word 0x26520048\n\t.word 0x8E820018\n\t.word 0x8C65A5E8\n\t.word 0x8EA30000\n\t.word 0x8FA9001C\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x006A1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x02A91824\n\t.word 0x8E820018\n\t.word 0x3C09FF00\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C440044\n\t.word 0x26B50048\n\t.word 0x008A2024\n\t.word 0x00832025\n\t.word 0xAC440044\n\t.word 0x8E820018\n\t.word 0x8FAA0014\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8D430000\n\t.word 0x8C420044\n\t.word 0x8FAA001C\n\t.word 0x00691824\n\t.word 0x004A1024\n\t.word 0x8FA90014\n\t.word 0x00621825\n\t.word 0x012A2024\n\t.word 0xAD230000\n\t.word 0x8E830018\n\t.word 0x25290048\n\t.word 0x00031883\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620044\n\t.word 0x3C0AFF00\n\t.word 0xAFA90014\n\t.word 0x004A1024\n\t.word 0x00441025\n\t.word 0xAC620044\n.L800C8084:\n\t.word 0x8FA90010\n\t.word 0x2673FFFF\n\t.word 0x0269102A\n\t.word 0x1040FEFB\n\t.word 0x27DEFFF8\n\t.word 0x240400F8\n.L800C809C:\n\t.word 0x8FAA0014\n\t.word 0x3C028010\n\t.word 0x0C02CDAE\n\t.word 0xAC4AA5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x8FA90048\n\t.word 0x00000000\n\t.word 0x9524000C\n\t.word 0x3C03001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x96830004\n\t.word 0x00021040\n\t.word 0xA5230018\n\t.word 0xA524000C\n.L800C80F0:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x998 */

__asm__(".globl func_800C8124\nfunc_800C8124:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFC0\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0xAFBF0038\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0xAFB00020\n\t.word 0x08032140\n\t.word 0x00001021\n.L800C8160:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x144000A8\n\t.word 0x3C068010\n\t.word 0x24D2AD00\n\t.word 0x26450008\n\t.word 0x3C02800F\n\t.word 0x3C03800F\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x90421A24\n\t.word 0x90631A2C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00902021\n\t.word 0xACC2AD00\n\t.word 0x0C031B7B\n\t.word 0xAE430004\n\t.word 0x24050015\n\t.word 0x00003021\n\t.word 0x8E420004\n\t.word 0x26470010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x3C048010\n\t.word 0x2484B408\n\t.word 0x3C05800C\n\t.word 0x96420012\n\t.word 0x24A5778C\n\t.word 0x2442FFCE\n\t.word 0x0C02CAA1\n\t.word 0xA6420012\n\t.word 0x0000A021\n\t.word 0xA440000C\n\t.word 0x8E440004\n\t.word 0x3C136666\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x94640000\n\t.word 0x24030003\n\t.word 0xA4400018\n\t.word 0xA443001A\n\t.word 0x30840200\n\t.word 0xA444000E\n\t.word 0x86420010\n\t.word 0x86430008\n\t.word 0x36736667\n\t.word 0x00431023\n\t.word 0xAFA20010\n\t.word 0x86420012\n\t.word 0x8643000A\n\t.word 0x27A40010\n\t.word 0x00431023\n\t.word 0xAFA20014\n\t.word 0x86420014\n\t.word 0x8643000C\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20018\n\t.word 0x3C048010\n.L800C8284:\n\t.word 0x2484B408\n\t.word 0x3C05800C\n\t.word 0x0C02CAA1\n\t.word 0x24A574E0\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02130018\n\t.word 0x001017C3\n\t.word 0x00004010\n\t.word 0x00081903\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x02028023\n\t.word 0x0C011F3D\n\t.word 0x26100023\n\t.word 0x8FA30010\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00032B03\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250018\n\t.word 0x8FA30014\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00032B03\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA625001A\n\t.word 0x8FA30018\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00032B03\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA625001C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n.L800C83EC:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420800\n\t.word 0xA6220020\n\t.word 0x26940001\n\t.word 0x2A820008\n\t.word 0x1440FF9F\n\t.word 0x3C048010\n.L800C840C:\n\t.word 0x86A3000C\n\t.word 0x2402000B\n\t.word 0x14620033\n\t.word 0x3C108010\n\t.word 0x2612AD00\n\t.word 0x8E02AD00\n\t.word 0x24050014\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2451F2D0\n\t.word 0x0C032509\n\t.word 0x00912021\n\t.word 0x24050001\n\t.word 0x00003021\n\t.word 0x26530008\n\t.word 0x8E420004\n\t.word 0x02603821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C03122A\n\t.word 0x00912021\n\t.word 0x0C02F4BB\n\t.word 0x00000000\n\t.word 0x10400015\n\t.word 0x24050015\n\t.word 0x8E02AD00\n\t.word 0x00000000\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C032509\n\t.word 0x00912021\n\t.word 0x24050002\n\t.word 0x00003021\n\t.word 0x8E420004\n\t.word 0x02603821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C03122A\n\t.word 0x00912021\n.L800C84DC:\n\t.word 0x0C02F498\n\t.word 0x00000000\n.L800C84E4:\n\t.word 0x96A3000C\n\t.word 0x3C040022\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6A3000C\n.L800C8500:\n\t.word 0x8FBF0038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x404 */

__asm__(".globl func_800C8528\nfunc_800C8528:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x27B00018\n\t.word 0xA7A20012\n\t.word 0x9622001A\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0xA7A20014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x8624000E\n\t.word 0x00408021\n\t.word 0x0C031AC7\n\t.word 0x24840008\n\t.word 0xAE020000\n\t.word 0x24020033\n\t.word 0xAE000008\n\t.word 0xAE02001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x10400008\n\t.word 0x000312C0\n\t.word 0x24031000\n\t.word 0x8E04001C\n\t.word 0x00621823\n\t.word 0xAE03000C\n\t.word 0x348400C0\n\t.word 0x0803218F\n\t.word 0xAE04001C\n.L800C8618:\n\t.word 0x28620004\n\t.word 0x14400008\n\t.word 0x02002021\n\t.word 0x2462FFFC\n\t.word 0x8E03001C\n\t.word 0x00021280\n\t.word 0xAE02000C\n\t.word 0x346300C0\n\t.word 0xAE03001C\n.L800C863C:\n\t.word 0x02002021\n.L800C8640:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040007\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n.L800C869C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x18C */

__asm__(".globl func_800C86B4\nfunc_800C86B4:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0xAFB00018\n\t.word 0x080321EA\n\t.word 0x00001021\n.L800C86E8:\n\t.word 0x8E530018\n\t.word 0x00000000\n\t.word 0x1260002C\n\t.word 0x3C048010\n\t.word 0x2484B408\n\t.word 0x3C05800D\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E500020\n\t.word 0x0C02CAA1\n\t.word 0x24A58528\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x92020000\n\t.word 0x00000000\n\t.word 0xA622000E\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x9662000E\n\t.word 0x26500010\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x24040072\n\t.word 0x24620FFF\n.L800C876C:\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x34058000\n\t.word 0xA622001A\n\t.word 0x93A30012\n\t.word 0x02003021\n\t.word 0x00031A00\n\t.word 0x30637FFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021082\n\t.word 0x0C031248\n\t.word 0xA622001C\n.L800C87A4:\n\t.word 0x24020002\n.L800C87A8:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x114 */

__asm__(".globl func_800C87C8\nfunc_800C87C8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAFA2003C\n\t.word 0xAFA20038\n\t.word 0x86420020\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x1C400041\n\t.word 0x00000000\n\t.word 0x27A40010\n\t.word 0xA7A00010\n\t.word 0x96420018\n\t.word 0x27B00018\n\t.word 0xA7A20012\n\t.word 0x9642001A\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0xA7A20014\n\t.word 0x86420010\n\t.word 0x02002021\n\t.word 0xAFA2002C\n\t.word 0x86420012\n\t.word 0x27B10038\n\t.word 0xAFA20030\n\t.word 0x86420014\n\t.word 0x02202821\n\t.word 0x0C010159\n\t.word 0xAFA20034\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x00A03021\n\t.word 0x2402F000\n\t.word 0xAFA00038\n\t.word 0xAFA0003C\n\t.word 0x0C00FF61\n\t.word 0xAFA20040\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x24040005\n\t.word 0x0C031AC7\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C108010\n\t.word 0x24060002\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0xAC800008\n\t.word 0x8E07A5F0\n\t.word 0x8643000C\n\t.word 0x8C45A5E8\n\t.word 0x240200F3\n\t.word 0xAC82001C\n\t.word 0x24A50044\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021980\n\t.word 0x00431021\n\t.word 0x0C032F1A\n\t.word 0xAC82000C\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n.L800C890C:\n\t.word 0x27A40010\n\t.word 0x24020400\n\t.word 0x27B00018\n\t.word 0xA7A20010\n\t.word 0xA7A00012\n\t.word 0x9642001A\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0xA7A20014\n\t.word 0x86450010\n\t.word 0x8FA30038\n\t.word 0x02002021\n\t.word 0xAFA00030\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00021303\n\t.word 0x8FA30040\n\t.word 0x00A22821\n\t.word 0xAFA5002C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x86430014\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xAFA30034\n\t.word 0x9642001C\n\t.word 0x27A50038\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00021443\n\t.word 0x00621821\n\t.word 0xAFA30040\n\t.word 0xAFA3003C\n\t.word 0x0C010159\n\t.word 0xAFA30038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x2404001F\n\t.word 0x0C03252E\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C108010\n\t.word 0x24060002\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8E07A5F0\n\t.word 0x9643000C\n\t.word 0x8C45A5E8\n\t.word 0x24020008\n\t.word 0xA4820024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x3C040003\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n.L800C8A5C:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x2B0 */

__asm__(".globl func_800C8A78\nfunc_800C8A78:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0xAFB1001C\n\t.word 0x080322EE\n\t.word 0x00001021\n.L800C8AA8:\n\t.word 0x8E120018\n\t.word 0x00000000\n\t.word 0x12400040\n\t.word 0x3C048010\n\t.word 0x3C05800D\n\t.word 0x2484B408\n\t.word 0x8E02001C\n\t.word 0x24A587C8\n\t.word 0x0C02CAA1\n\t.word 0xAFA20010\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x8A020013\n\t.word 0x9A020010\n\t.word 0x8A030017\n\t.word 0x9A030014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x9642000E\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n.L800C8B18:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA622001A\n\t.word 0x93B00012\n\t.word 0x00000000\n\t.word 0x00108200\n\t.word 0x0C011F3D\n\t.word 0x32107FFF\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x000621C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420500\n\t.word 0x02020018\n\t.word 0x00003012\n\t.word 0x00061303\n\t.word 0x0C011F3D\n\t.word 0xA622001C\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00C22021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0xA6220020\n.L800C8BB4:\n\t.word 0x24020002\n.L800C8BB8:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x15C */

__asm__(".globl func_800C8BD4\nfunc_800C8BD4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x93A20012\n\t.word 0x86460016\n\t.word 0x3042007F\n\t.word 0x14C00002\n\t.word 0x00021A00\n\t.word 0x00033103\n.L800C8C10:\n\t.word 0x26440010\n\t.word 0x00022A00\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x24040005\n\t.word 0x0C03252E\n\t.word 0x00408821\n\t.word 0xAE220000\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x93A20011\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220008\n\t.word 0x93A20012\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400002\n\t.word 0x24031000\n\t.word 0x2403F000\n.L800C8C6C:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x24021000\n\t.word 0xAE220010\n\t.word 0x24020011\n\t.word 0xA2220020\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24020003\n\t.word 0xA6220024\n\t.word 0x34420010\n\t.word 0xAE23000C\n\t.word 0xA6220024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x96230028\n\t.word 0x240400B4\n\t.word 0xAE02A5F0\n\t.word 0x0C02CDAE\n\t.word 0x00038400\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x001017C3\n\t.word 0x9643000C\n\t.word 0x30420002\n\t.word 0x24630001\n\t.word 0xA643000C\n.L800C8CF0:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x138 */

__asm__(".globl func_800C8D0C\nfunc_800C8D0C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x93A20012\n\t.word 0x86460016\n\t.word 0x3042007F\n\t.word 0x14C00002\n\t.word 0x00021A00\n\t.word 0x00033103\n.L800C8D48:\n\t.word 0x26440010\n\t.word 0x00022A00\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x8E430020\n\t.word 0x00408821\n\t.word 0xAE230000\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x93A20011\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220008\n\t.word 0x93A20012\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400002\n\t.word 0x24031000\n\t.word 0x2403F000\n.L800C8DA0:\n\t.word 0x24021000\n\t.word 0xAE220010\n\t.word 0x24020003\n\t.word 0xAE23000C\n\t.word 0xA6220024\n\t.word 0x93A30013\n\t.word 0x00000000\n\t.word 0x30620080\n\t.word 0x10400005\n\t.word 0x3063007F\n\t.word 0x96220024\n\t.word 0xA2230020\n\t.word 0x34420010\n\t.word 0xA6220024\n.L800C8DD8:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x96230028\n\t.word 0x240400B4\n\t.word 0xAE02A5F0\n\t.word 0x0C02CDAE\n\t.word 0x00038400\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x001017C3\n\t.word 0x9643000C\n\t.word 0x30420002\n\t.word 0x24630001\n\t.word 0xA643000C\n.L800C8E38:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x148 */

__asm__(".globl func_800C8E54\nfunc_800C8E54:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x8623000E\n\t.word 0x24020002\n\t.word 0x1062001B\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x1062000A\n\t.word 0x3C03800F\n\t.word 0x080323E5\n\t.word 0x00000000\n.L800C8E90:\n\t.word 0x24020003\n\t.word 0x1062001D\n\t.word 0x24020004\n\t.word 0x10620028\n\t.word 0x3C03800F\n\t.word 0x080323E5\n\t.word 0x00000000\n.L800C8EAC:\n\t.word 0x8E300010\n\t.word 0x27A50010\n\t.word 0x0C031B7B\n\t.word 0x02002021\n\t.word 0x86030026\n\t.word 0x00000000\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021203\n\t.word 0x080323E4\n\t.word 0xA7A20016\n.L800C8EE0:\n\t.word 0x00008021\n\t.word 0x8A220013\n\t.word 0x9A220010\n\t.word 0x8A230017\n\t.word 0x9A230014\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n.L800C8F04:\n\t.word 0x080323E4\n\t.word 0xA7A00016\n.L800C8F0C:\n\t.word 0x27A70010\n\t.word 0x8E300010\n\t.word 0x86250018\n\t.word 0x9626001A\n\t.word 0x02002021\n\t.word 0x0C02CE58\n\t.word 0x30C67FFF\n\t.word 0x8622001A\n\t.word 0x00000000\n\t.word 0x0441FFF4\n\t.word 0x00000000\n\t.word 0x080323C1\n\t.word 0xA7A00012\n.L800C8F40:\n\t.word 0x26250010\n\t.word 0x8E300018\n\t.word 0x27A60010\n\t.word 0x0C010135\n\t.word 0x26040040\n\t.word 0x97A20010\n\t.word 0x96030054\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20010\n\t.word 0x97A20012\n\t.word 0x96030058\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20012\n\t.word 0x97A20014\n\t.word 0x9603005C\n\t.word 0xA7A00016\n\t.word 0x00431021\n\t.word 0xA7A20014\n.L800C8F90:\n\t.word 0x3C03800F\n.L800C8F94:\n\t.word 0x8E220020\n\t.word 0x2463C96C\n\t.word 0x80420003\n\t.word 0x3C048010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x0C02CAA1\n\t.word 0x2484B408\n\t.word 0x00401821\n\t.word 0xA460000C\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA40017\n\t.word 0x9BA40014\n\t.word 0xA8620013\n\t.word 0xB8620010\n\t.word 0xA8640017\n\t.word 0xB8640014\n\t.word 0xAC700018\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xAC62001C\n\t.word 0x8E240020\n\t.word 0x24020002\n\t.word 0xAC640020\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x1C0 */

__asm__(".globl func_800C9014\nfunc_800C9014:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0x3C03800F\n\t.word 0x2463BF24\n\t.word 0xAFBF0020\n\t.word 0xAFB00010\n\t.word 0x92220000\n\t.word 0x3C048010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C500000\n\t.word 0x3C03800F\n\t.word 0x82020003\n\t.word 0x2463C980\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x0C02CAA1\n\t.word 0x2484B408\n\t.word 0x24030004\n\t.word 0xA440000C\n\t.word 0xA443000E\n\t.word 0x8A430003\n\t.word 0x9A430000\n\t.word 0x8A440007\n\t.word 0x9A440004\n\t.word 0xA8430013\n\t.word 0xB8430010\n\t.word 0xA8440017\n\t.word 0xB8440014\n\t.word 0xAC530018\n\t.word 0x8E230000\n\t.word 0xAC500020\n\t.word 0xAC43001C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0xBC */

__asm__(".globl func_800C90D0\nfunc_800C90D0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB40020\n\t.word 0x00C0A021\n\t.word 0xAFB10014\n\t.word 0x00E08821\n\t.word 0x3C03800F\n\t.word 0x2463BF24\n\t.word 0xAFBF0024\n\t.word 0xAFB00010\n\t.word 0x92220000\n\t.word 0x3C048010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C500000\n\t.word 0x3C03800F\n\t.word 0x82020003\n\t.word 0x2463C980\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x0C02CAA1\n\t.word 0x2484B408\n\t.word 0x24030003\n\t.word 0xA440000C\n\t.word 0xA443000E\n\t.word 0xAC520010\n\t.word 0xA4530018\n\t.word 0xA454001A\n\t.word 0x8E230000\n\t.word 0xAC500020\n\t.word 0xAC43001C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0xB0 */

__asm__(".globl func_800C9180\nfunc_800C9180:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x3C03800F\n\t.word 0x2463BF24\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x92220000\n\t.word 0x3C048010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C500000\n\t.word 0x3C03800F\n\t.word 0x82020003\n\t.word 0x2463C980\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x0C02CAA1\n\t.word 0x2484B408\n\t.word 0x24030002\n\t.word 0xA440000C\n\t.word 0xA443000E\n\t.word 0x8A430003\n\t.word 0x9A430000\n\t.word 0x8A440007\n\t.word 0x9A440004\n\t.word 0xA8430013\n\t.word 0xB8430010\n\t.word 0xA8440017\n\t.word 0xB8440014\n\t.word 0x8E230000\n\t.word 0xAC500020\n\t.word 0xAC43001C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0xAC */

__asm__(".globl func_800C922C\nfunc_800C922C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x3C03800F\n\t.word 0x2463BF24\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x92220000\n\t.word 0x3C048010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C500000\n\t.word 0x3C03800F\n\t.word 0x82020003\n\t.word 0x2463C980\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x0C02CAA1\n\t.word 0x2484B408\n\t.word 0x24030001\n\t.word 0xA440000C\n\t.word 0xA443000E\n\t.word 0xAC520010\n\t.word 0x8E230000\n\t.word 0xAC500020\n\t.word 0xAC43001C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x90 */

__asm__(".globl func_800C92BC\nfunc_800C92BC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0x00073A02\n\t.word 0x3C02800F\n\t.word 0x2442BF24\n\t.word 0x8FA30040\n\t.word 0x3C048010\n\t.word 0xAFBF0028\n\t.word 0xAFB00018\n\t.word 0xA3A00011\n\t.word 0xA3A70012\n\t.word 0xA3A00013\n\t.word 0xA3A30010\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C700000\n\t.word 0x3C03800F\n\t.word 0x82020003\n\t.word 0x2463C980\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x0C02CAA1\n\t.word 0x2484B408\n\t.word 0xA440000C\n\t.word 0xAC510010\n\t.word 0x8FA40010\n\t.word 0x24030003\n\t.word 0xA443000E\n\t.word 0xA4520018\n\t.word 0xA453001A\n\t.word 0xAC500020\n\t.word 0xAC44001C\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0xB8 */

__asm__(".globl func_800C9374\nfunc_800C9374:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x00052A02\n\t.word 0x3C02800F\n\t.word 0x2442BF24\n\t.word 0xA3A60010\n\t.word 0x00063080\n\t.word 0x00C23021\n\t.word 0x3C048010\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0xA3A00011\n\t.word 0xA3A50012\n\t.word 0xA3A00013\n\t.word 0x8CD00000\n\t.word 0x3C03800F\n\t.word 0x82020003\n\t.word 0x2463C980\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x0C02CAA1\n\t.word 0x2484B408\n\t.word 0x24030002\n\t.word 0xA440000C\n\t.word 0xA443000E\n\t.word 0x8FA30010\n\t.word 0x8A240003\n\t.word 0x9A240000\n\t.word 0x8A250007\n\t.word 0x9A250004\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0xA8450017\n\t.word 0xB8450014\n\t.word 0xAC500020\n\t.word 0xAC43001C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0xB0 */

__asm__(".globl func_800C9424\nfunc_800C9424:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x24020010\n\t.word 0xA3A20012\n\t.word 0x3C02800F\n\t.word 0x2442BF24\n\t.word 0xA3A50010\n\t.word 0x00052880\n\t.word 0x00A22821\n\t.word 0x3C048010\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0xA3A00011\n\t.word 0xA3A00013\n\t.word 0x8CB00000\n\t.word 0x3C03800F\n\t.word 0x82020003\n\t.word 0x2463C980\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x0C02CAA1\n\t.word 0x2484B408\n\t.word 0xA440000C\n\t.word 0xAC510010\n\t.word 0x8FA40010\n\t.word 0x24030001\n\t.word 0xA443000E\n\t.word 0xAC500020\n\t.word 0xAC44001C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x94 */

/**
 * @brief Look up a pointer from D_800EBF24 array with fallback.
 *
 * Loads the entry at D_800EBF24[index]. If the entry's flag byte is
 * non-zero, returns D_800EBF24[0] as fallback.
 *
 * @param index Array index.
 * @return Entry from D_800EBF24[index] or D_800EBF24[0] on fallback.
 */
BattleSpriteAnim *func_800C94B8(s32 index) {
    BattleSpriteAnim *entry = D_800EBF24[index];

    if (entry->flag == 0)
        return entry;

    return D_800EBF24[0];
}

__asm__(".globl func_800C94EC\nfunc_800C94EC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFB20020\n\t.word 0x00E09021\n\t.word 0x240500F0\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x27A40010\n\t.word 0x86220026\n\t.word 0x001080C0\n\t.word 0x00023140\n\t.word 0x00C23023\n\t.word 0x00063080\n\t.word 0x00C23021\n\t.word 0x00063203\n\t.word 0x3C02800F\n\t.word 0x2442C93C\n\t.word 0x02028021\n\t.word 0xA7A60016\n\t.word 0x00063400\n\t.word 0x00063403\n\t.word 0x86050006\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x86040000\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC430014\n\t.word 0x86050002\n\t.word 0x8C430018\n\t.word 0x00402021\n\t.word 0x00651821\n\t.word 0x0C0101CD\n\t.word 0xAC830018\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x3C108010\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8E07A5F0\n\t.word 0x8C45A5E8\n\t.word 0x24020008\n\t.word 0xAE320000\n\t.word 0xA6330004\n\t.word 0xA6220024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x02601021\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x26620001\n\t.word 0x00001021\n.L800C9608:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x13C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_80099A2C:\n\t.word .L800C965C\n\t.word .L800C9664\n\t.word .L800C966C\n\t.word .L800C9674\n\t.word .L800C9684\n\t.word .L800C9684\n\t.word .L800C9684\n\t.word .L800C967C\n\t.section .text\n\t.globl func_800C9628\n\tfunc_800C9628:\n\t.word 0x27BDFFE8\n\t.word 0x24A3FFFB\n\t.word 0x2C620008\n\t.word 0x10400013\n\t.word 0xAFBF0010\n\t.word 0x3C02800A\n\t.word 0x24429A2C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800C965C:\n\t.word 0x080325A2\n\t.word 0x24050001\n\t.L800C9664:\n\t.word 0x080325A2\n\t.word 0x24050002\n\t.L800C966C:\n\t.word 0x080325A2\n\t.word 0x24050003\n\t.L800C9674:\n\t.word 0x080325A2\n\t.word 0x24050004\n\t.L800C967C:\n\t.word 0x080325A2\n\t.word 0x24050005\n\t.L800C9684:\n\t.word 0x00002821\n\t.L800C9688:\n\t.word 0x3C03800F\n\t.word 0x2463C924\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0x80E30003\n\t.word 0x00000000\n\t.word 0x0460000A\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.word 0x2442C994\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x00401821\n\t.L800C96D4:\n\t.word 0x8FBF0010\n\t.word 0x00601021\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xDC + table */

__asm__(".globl func_800C96E4\nfunc_800C96E4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB30034\n\t.word 0x00809821\n\t.word 0xAFB20030\n\t.word 0x00C09021\n\t.word 0xAFB00028\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x3C02800F\n\t.word 0xAFB1002C\n\t.word 0x2451C99C\n\t.word 0xAFBF0038\n\t.word 0xA6250010\n\t.word 0xA6250008\n\t.word 0x0C0101A9\n\t.word 0xA445C99C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02602021\n\t.word 0x26300014\n\t.word 0x02002821\n\t.word 0x0C01039D\n\t.word 0x27A60020\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x27A50010\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x8FA20014\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x00002812\n\t.word 0x8FA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x02202021\n\t.word 0x8E220014\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE220014\n\t.word 0x8E220018\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE220018\n\t.word 0x8E22001C\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x0C0101A9\n\t.word 0xAE22001C\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x02201021\n\t.word 0x8FBF0038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n"); /* 0x100 */

/**
 * @brief Emit one POLY_FT4 per sprite of the frame @p prim holds.
 *
 * Each sprite's own rotation, scale and position are composed onto the set's
 * matrix on the GTE, its corners projected, and the packet filled in between
 * the GTE ops. The set's depth comes from its first sprite: until that one
 * projects @p otShift is the shift from the averaged Z to the OT index, and
 * afterwards it holds the index itself. A sprite the GTE flags as out of
 * range is skipped, and a set drawn additively gets its draw-mode packet
 * linked with the first sprite.
 *
 * @param prim    The packet @ref func_800C9E10 prepared.
 * @param ot      Ordering table.
 * @param otShift Shift from depth to OT index, then the index (see above).
 * @param head    Prim buffer cursor.
 * @return The cursor past the packets emitted.
 *
 * @note The draw-mode packet is reached through @c next before @c tp takes
 *       it: that copy is what keeps @c tp in a0 while the OT slot takes a1.
 *       The depth test is spelled with the known-depth case first so the
 *       plain link is one block.
 */
static void *func_800C97E4(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    POLY_FT4 *p = head;
    POLY_FT4 *next;
    BattleSprite *sprite = prim->sprites;
    s32 count = prim->spriteCount;
    s32 i;
    s32 flags;
    s32 value; /* angle, then each scale: one local, the target keeps all three in s0 */
    s32 w;
    s32 h;
    s32 uv;
    u32 shade;
    DR_MODE *tp;

    for (i = 0; i < count; i++, sprite++) {
        prim->m.m[2][1] = 0;
        prim->m.m[2][0] = 0;
        prim->m.m[1][2] = 0;
        prim->m.m[1][0] = 0;
        prim->m.m[0][2] = 0;
        prim->m.m[0][1] = 0;
        prim->m.m[2][2] = ONE;
        flags = sprite->flags;
        if (flags & BATTLE_SPRITE_TRANSFORMED) {
            value = sprite->angle;
            if (value == 0) {
                prim->cos = ONE;
                prim->sin = 0;
                prim->lastAngle = 0;
            } else if (value != prim->lastAngle) {
                prim->cos = rcos(value);
                prim->sin = rsin(value);
                prim->lastAngle = value;
            }
            value = sprite->scaleX;
            prim->m.m[0][0] = prim->cos * value >> 12;
            prim->m.m[1][0] = prim->sin * value >> 12;
            value = sprite->scaleY;
            prim->m.m[0][1] = -prim->sin * value >> 12;
            prim->m.m[1][1] = prim->cos * value >> 12;
        } else {
            prim->m.m[1][1] = ONE;
            prim->m.m[0][0] = ONE;
        }
        w = sprite->w;
        h = sprite->h;
        prim->corners[2].vx = -(w << 3);
        prim->corners[0].vx = -(w << 3);
        prim->corners[3].vx = w << 3;
        prim->corners[1].vx = w << 3;
        prim->corners[1].vy = -(h << 3);
        prim->corners[0].vy = -(h << 3);
        prim->corners[3].vy = h << 3;
        prim->corners[2].vy = h << 3;
        prim->m.t[0] = (sprite->x << 4) + (w << 3);
        prim->m.t[1] = (sprite->y << 4) + (h << 3);
        prim->m.t[2] = 0;
        /* m = mtx * m, a column at a time, with the packet filled in the GTE's shadow. */
        gte_SetRotMatrix(&prim->mtx);
        gte_ldclmv(&prim->m.m[0][0]);
        gte_rtir();
        setlen(p, 9);
        /* One word each: w, shade, h, code and u, v, clut are laid out as the packet's. */
        *(u32 *)&p->r0 = *(u32 *)&sprite->w;
        *(u32 *)&p->u0 = *(u32 *)&sprite->u;
        gte_stclmv(&prim->m.m[0][0]);
        gte_ldclmv(&prim->m.m[0][1]);
        gte_rtir();
        p->r0 = p->b0 = p->g0;
        shade = p->r0 * prim->colour.r;
        p->r0 = shade >> 7;
        gte_stclmv(&prim->m.m[0][1]);
        gte_ldclmv(&prim->m.m[0][2]);
        gte_rtir();
        p->u2 = sprite->u;
        shade = p->g0 * prim->colour.g;
        p->g0 = shade >> 7;
        gte_stclmv(&prim->m.m[0][2]);
        gte_SetTransMatrix(&prim->mtx);
        gte_ldlv0(prim->m.t);
        gte_rt();
        p->v1 = sprite->v;
        shade = p->b0 * prim->colour.b;
        p->b0 = shade >> 7;
        gte_stlvnl(prim->m.t);
        gte_SetRotMatrix(&prim->m);
        gte_SetTransMatrix(&prim->m);
        gte_ldv3(&prim->corners[0], &prim->corners[1], &prim->corners[2]);
        gte_rtpt();
        uv = sprite->u + w - prim->uvInset;
        if (uv > BATTLE_SPRITE_UV_MAX) {
            uv = BATTLE_SPRITE_UV_MAX;
        }
        p->u3 = uv;
        p->u1 = uv;
        /* The row select is the flag word's top nibble, unsigned. */
        p->clut += getClut(0, prim->clutRow[(u16)flags >> BATTLE_SPRITE_CLUT_ROW_SHIFT]);
        gte_stflg(&prim->gteFlag);
        if (!(prim->gteFlag & BATTLE_SPRITE_GTE_OUT_OF_RANGE)) {
            p->tpage = flags & BATTLE_SPRITE_TPAGE_MASK;
            gte_stsxy3(&p->x0, &p->x1, &p->x2);
            gte_ldv0(&prim->corners[3]);
            gte_rtps();
            uv = sprite->v + h - prim->uvInset;
            if (uv > BATTLE_SPRITE_UV_MAX) {
                uv = BATTLE_SPRITE_UV_MAX;
            }
            p->v3 = uv;
            p->v2 = uv;
            gte_stsxy(&p->x3);
            if (prim->otz >= 0) {
                addPrim(&ot[otShift], p);
                p++;
            } else {
                gte_avsz4();
                gte_stotz(&prim->otz);
                otShift = prim->otz >> otShift;
                if (prim->flags & BATTLE_SPRITE_FLAG_ADDITIVE) {
                    next = p + 1;
                    setlen(next, 1);
                    tp = (DR_MODE *)next;
                    next = (POLY_FT4 *)(tp + 1);
                    tp->code[0] = BATTLE_SPRITE_ADDITIVE_MODE;
                    addPrim(&ot[otShift], tp);
                    addPrim(&ot[otShift], p);
                    p = next;
                } else {
                    addPrim(&ot[otShift], p);
                    p++;
                }
            }
        }
    }
    return p;
}

/**
 * @brief Draw one frame of a sprite animation.
 *
 * Resolves the frame out of the animation, carries the frame's flag bit into
 * the packet, takes the GTE's current rotation and translation as the base
 * matrix and rolls and scales it as the flags ask, applies the animation's
 * default CLUT rows, then hands the packet to the emitter.
 *
 * @param prim    Packet the caller filled (see @ref BattleSpritePrim).
 * @param ot      Ordering table the sprites are linked into.
 * @param otShift Shift from the set's averaged depth to its OT index.
 * @param head    Prim buffer cursor.
 * @return The cursor past the sprites emitted.
 */
void *func_800C9E10(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    BattleSpriteAnim *anim = prim->anim;
    u16 *offsets = anim->offsets;
    u8 *frame;

    prim->frameCount = anim->frameCount;
    /* Frames are byte offsets into the table; each starts with its count. */
    frame = (u8 *)anim + offsets[prim->frame];
    /* A byte cursor bumped past the count word; re-reading it through the
     * field (not frame + 4) is what the codegen wants. */
    prim->sprites = (BattleSprite *)frame;
    prim->spriteCount = *(s32 *)frame;
    prim->sprites = (BattleSprite *)((s32 *)prim->sprites + 1);
    prim->nextOffset = offsets[prim->frame + 1];
    if (prim->spriteCount < 0) {
        prim->spriteCount &= ~BATTLE_SPRITE_COUNT_FLAG;
        prim->flags |= BATTLE_SPRITE_FLAG_ADDITIVE;
    }
    prim->corners[3].vz = 0;
    prim->corners[2].vz = 0;
    prim->corners[1].vz = 0;
    prim->corners[0].vz = 0;
    gte_ReadRotMatrix(&prim->mtx);
    if (prim->flags & BATTLE_SPRITE_FLAG_ROTATE) {
        RotMatrixZ(prim->angle - D_800F02A0, &prim->mtx);
    } else if (!(prim->flags & BATTLE_SPRITE_FLAG_NO_ROLL)) {
        RotMatrixZ(-D_800F02A0, &prim->mtx);
    }
    if (prim->flags & BATTLE_SPRITE_FLAG_SCALE) {
        prim->scale.vz = ONE;
        ScaleMatrixL(&prim->mtx, &prim->scale);
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_COLOUR)) {
        /* One word: the reset does not touch the four channels separately. */
        *(u32 *)&prim->colour = BATTLE_SPRITE_COLOUR_DEFAULT;
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT0)) {
        prim->clutRow[0] = anim->clutRow[0];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT1)) {
        prim->clutRow[1] = anim->clutRow[1];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT2)) {
        prim->clutRow[2] = anim->clutRow[2];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT3)) {
        prim->clutRow[3] = anim->clutRow[3];
    }
    if (prim->flags & BATTLE_SPRITE_FLAG_UV_INSET) {
        prim->uvInset = 1;
    } else {
        prim->uvInset = 0;
    }
    prim->cos = ONE;
    prim->lastAngle = 0;
    prim->sin = 0;
    prim->otz = -1;
    return func_800C97E4(prim, ot, otShift, head);
}
