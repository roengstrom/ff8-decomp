#include "common.h"
#include "menu_tint.h"
#include "menumain2.h"
#include "menutmag.h"

extern u8 D_801E764C[];
extern u8 D_801E63EC[];
extern u8 D_801E63F8[];

void func_801E5800(s32 a0);
void func_801E6170(s32 a0, s32 a1, s32 a2);

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E63A8\njtbl_801E63A8:\n.word .L801E5850\n.word .L801E5858\n.word .L801E5860\n.word .L801E5870\n.word .L801E589C\n.word .L801E58C0\n.word .L801E58C8\n.word .L801E58F4\n.word .L801E5920\n.word .L801E592C\n.word .L801E59F8\n.word .L801E5A30\n.word .L801E5A38\n.word .L801E5A5C\n.word .L801E5A68\n.word .L801E5AAC\n.word .L801E5AC4\n.section .text\n.globl func_801E5800\n.type func_801E5800, @function\nfunc_801E5800:\n.ent func_801E5800\n.word 0x27BDFFE0\n.word 0xAFB20018\n.word 0x00809021\n.word 0x3C038020\n.word 0xAFB10014\n.word 0xAFBF001C\n.word 0xAFB00010\n.word 0x96450010\n.word 0x9464AB1C\n.word 0x2CA20011\n.word 0x104000AA\n.word 0x26510010\n.word 0x3C02801E\n.word 0x244263A8\n.word 0x00051880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E5850\n.L801E5850:\n.word 0x24020001\n.word 0xA6220000\n.globl .L801E5858\n.L801E5858:\n.word 0x24020005\n.word 0xA6220000\n.globl .L801E5860\n.L801E5860:\n.word 0x24021000\n.word 0xAE420024\n.word 0x24020003\n.word 0xA6220000\n.globl .L801E5870\n.L801E5870:\n.word 0x0C00D780\n.word 0x00000000\n.word 0x14400096\n.word 0x3C04801D\n.word 0x8E42002C\n.word 0x34841000\n.word 0x0C00D7DC\n.word 0xAE420028\n.word 0x24020004\n.word 0x080796B5\n.word 0xA6220000\n.globl .L801E589C\n.L801E589C:\n.word 0x8E420020\n.word 0x00000000\n.word 0x24420100\n.word 0xAE420020\n.word 0x28421000\n.word 0x14400088\n.word 0x24021000\n.word 0x08079645\n.word 0xAE420020\n.globl .L801E58C0\n.L801E58C0:\n.word 0x24020006\n.word 0xA6220000\n.globl .L801E58C8\n.L801E58C8:\n.word 0x0C00D780\n.word 0x00000000\n.word 0x14400080\n.word 0x3C04801D\n.word 0x8E42002C\n.word 0x34841000\n.word 0x0C00D7DC\n.word 0xAE420028\n.word 0x24020007\n.word 0x080796B5\n.word 0xA6220000\n.globl .L801E58F4\n.L801E58F4:\n.word 0x8E420024\n.word 0x00000000\n.word 0x24420100\n.word 0xAE420024\n.word 0x28421000\n.word 0x14400072\n.word 0x24021000\n.word 0xAE420024\n.globl .L801E5914\n.L801E5914:\n.word 0x24020008\n.word 0x080796B5\n.word 0xA6220000\n.globl .L801E5920\n.L801E5920:\n.word 0x24020009\n.word 0x080796B5\n.word 0xA6220000\n.globl .L801E592C\n.L801E592C:\n.word 0x30820040\n.word 0x1040000B\n.word 0x30828000\n.word 0x8E500028\n.word 0x0C00C352\n.word 0x24040002\n.word 0x0C078A04\n.word 0x26100001\n.word 0x0050102A\n.word 0x14400027\n.word 0x2402000D\n.word 0x08079674\n.word 0x2402000A\n.globl .L801E5960\n.L801E5960:\n.word 0x1040000D\n.word 0x30822000\n.word 0x8E500028\n.word 0x0C00C352\n.word 0x24040002\n.word 0x0C078A00\n.word 0x2610FFFF\n.word 0x0202102A\n.word 0x10400013\n.word 0x2402000A\n.word 0x0C078A04\n.word 0x00000000\n.word 0x08079673\n.word 0x00408021\n.globl .L801E5998\n.L801E5998:\n.word 0x10400010\n.word 0x30820010\n.word 0x8E500028\n.word 0x0C00C352\n.word 0x24040002\n.word 0x0C078A04\n.word 0x26100001\n.word 0x0050102A\n.word 0x10400005\n.word 0x2402000A\n.word 0x0C078A00\n.word 0x00000000\n.word 0x00408021\n.globl .L801E59CC\n.L801E59CC:\n.word 0x2402000A\n.globl .L801E59D0\n.L801E59D0:\n.word 0xAE50002C\n.word 0x080796B5\n.word 0xA6220000\n.globl .L801E59DC\n.L801E59DC:\n.word 0x1040003D\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040003\n.word 0x2402000D\n.globl .L801E59F0\n.L801E59F0:\n.word 0x080796B5\n.word 0xA6220000\n.globl .L801E59F8\n.L801E59F8:\n.word 0x3C03801E\n.word 0x8E44002C\n.word 0x246363F8\n.word 0x00041100\n.word 0x00441021\n.word 0x00021080\n.word 0x00431821\n.word 0x90640016\n.word 0x90650017\n.word 0x0C078A08\n.word 0x00000000\n.word 0x2402000B\n.word 0x080796B5\n.word 0xA6220000\n.globl .L801E5A30\n.L801E5A30:\n.word 0x2402000C\n.word 0xA6220000\n.globl .L801E5A38\n.L801E5A38:\n.word 0x8E420024\n.word 0x00000000\n.word 0x2442FF00\n.word 0x1C400023\n.word 0xAE420024\n.word 0x24020006\n.word 0xAE400024\n.word 0x080796B5\n.word 0xA6220000\n.globl .L801E5A5C\n.L801E5A5C:\n.word 0x2402000E\n.word 0x080796B5\n.word 0xA6220000\n.globl .L801E5A68\n.L801E5A68:\n.word 0x8E420020\n.word 0x00000000\n.word 0x2442FF00\n.word 0x1C400017\n.word 0xAE420020\n.word 0x24040009\n.word 0x3C05801C\n.word 0x34A5D000\n.word 0x0C00D87E\n.word 0xAE400020\n.word 0x2404000A\n.word 0x3C05801D\n.word 0x0C00D87E\n.word 0x34A55000\n.word 0x2402000F\n.word 0x080796B5\n.word 0xA6220000\n.globl .L801E5AAC\n.L801E5AAC:\n.word 0x0C00D780\n.word 0x00000000\n.word 0x14400007\n.word 0x24020010\n.word 0x080796B5\n.word 0xA6220000\n.globl .L801E5AC4\n.L801E5AC4:\n.word 0x0C07C63F\n.word 0x02402021\n.word 0x0C07C2EC\n.word 0x00000000\n.globl .L801E5AD4\n.L801E5AD4:\n.word 0x8FBF001C\n.word 0x8FB20018\n.word 0x8FB10014\n.word 0x8FB00010\n.word 0x27BD0020\n.word 0x03E00008\n.word 0x00000000\n.size func_801E5800, . - func_801E5800\n.end func_801E5800");

__asm__(".globl func_801E5AF0\nfunc_801E5AF0:\n\t.word 0x8FAA0010\n\t.word 0x00000000\n\t.word 0x91420010\n\t.word 0x30E800FF\n\t.word 0x01020018\n\t.word 0x00071202\n\t.word 0x304900FF\n\t.word 0x00073C02\n\t.word 0x00004012\n\t.word 0x05010002\n\t.word 0x30E700FF\n\t.word 0x2508007F\n\t.word 0x91420011\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x000841C3\n\t.word 0x2463007F\n\t.word 0x91420012\n\t.word 0x00000000\n\t.word 0x00E20018\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0x000349C3\n\t.word 0x24E7007F\n\t.word 0x000739C3\n\t.word 0x310800FF\n\t.word 0x312900FF\n\t.word 0x9542000E\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x30E700FF\n\t.word 0x9542000C\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x3C03E100\n\t.word 0x08079701\n\t.word 0x00A01021\n\t.word 0x34630400\n\t.word 0x24020004\n\t.word 0xA0A20003\n\t.word 0x24020062\n\t.word 0xACA30004\n\t.word 0xA0A2000B\n\t.word 0xA0A80008\n\t.word 0xA0A90009\n\t.word 0xA0A7000A\n\t.word 0x94C20000\n\t.word 0x95430008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A2000C\n\t.word 0x94C20002\n\t.word 0x9543000A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x9542000C\n\t.word 0x00000000\n\t.word 0xA4A20010\n\t.word 0x9542000E\n\t.word 0x00000000\n\t.word 0xA4A20012\n\t.word 0x00050A00\n\t.word 0x888B0002\n\t.word 0xA8810002\n\t.word 0xA8AB0002\n\t.word 0x24A20014\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Look up a triple magic menu entry address.
 *
 * Indexes into D_801E764C by a0 (halfword stride), loads the offset
 * at +2, and returns base + offset.
 *
 * @param a0 Menu entry index.
 * @return Pointer into D_801E764C data.
 */
s32 func_801E5C0C(s32 a0) {
    u16 *table = (u16 *)D_801E764C;
    return table[a0 + 1] + (s32)D_801E764C;
}

/**
 * @brief Return triple magic data buffer address.
 *
 * @return Constant 0x801CD000.
 */
s32 func_801E5C28(void) {
    return (s32)0x801CD000;
}

__asm__(".globl func_801E5C34\nfunc_801E5C34:\n\t.word 0x27BDFFB8\n\t.word 0x8FA20058\n\t.word 0xAFB7003C\n\t.word 0x0080B821\n\t.word 0xAFB50034\n\t.word 0x00A0A821\n\t.word 0xAFB60038\n\t.word 0x00C0B021\n\t.word 0xAFBE0040\n\t.word 0x00E0F021\n\t.word 0xAFB40030\n\t.word 0x0000A021\n\t.word 0xAFBF0044\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x24530024\n\t.word 0x24520027\n\t.word 0x92430000\n\t.word 0x240200FF\n\t.word 0x10620011\n\t.word 0x00000000\n\t.word 0x86D10000\n\t.word 0x96630000\n\t.word 0x86D00002\n\t.word 0x9242FFFF\n\t.word 0x02238821\n\t.word 0x0C07970A\n\t.word 0x02028021\n\t.word 0x02E02021\n\t.word 0x02A02821\n\t.word 0x92470000\n\t.word 0x00403021\n\t.word 0xAFB10010\n\t.word 0xAFB00014\n\t.word 0x0C00DDAA\n\t.word 0xAFBE0018\n\t.word 0x0040A821\n\t.word 0x26940001\n\t.word 0x26520004\n\t.word 0x2A820004\n\t.word 0x1440FFE8\n\t.word 0x26730004\n\t.word 0x02A01021\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E5D1C\nfunc_801E5D1C:\n\t.word 0x27BDFFC8\n\t.word 0x8FA20048\n\t.word 0xAFB60028\n\t.word 0x00A0B021\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA40038\n\t.word 0x24550034\n\t.word 0x24500037\n\t.word 0x92030000\n\t.word 0x240200FF\n\t.word 0x1062001C\n\t.word 0x32510001\n\t.word 0x87C50000\n\t.word 0x96A30000\n\t.word 0x87C40002\n\t.word 0x9202FFFF\n\t.word 0x00A39821\n\t.word 0x12200006\n\t.word 0x0082A021\n\t.word 0x0C00AA22\n\t.word 0x00000000\n\t.word 0x02C02021\n\t.word 0x0C00AA2E\n\t.word 0x0040B821\n\t.word 0x92040000\n\t.word 0x0C079703\n\t.word 0x00000000\n\t.word 0x02602821\n\t.word 0x02803021\n\t.word 0x8FA40038\n\t.word 0x0C00BAB4\n\t.word 0x00403821\n\t.word 0x12200006\n\t.word 0x00000000\n\t.word 0x0C00AA22\n\t.word 0x00000000\n\t.word 0x0040B021\n\t.word 0x0C00AA2E\n\t.word 0x02E02021\n\t.word 0x26520001\n\t.word 0x26100004\n\t.word 0x2A420004\n\t.word 0x1440FFDD\n\t.word 0x26B50004\n\t.word 0x02C01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E5E2C\nfunc_801E5E2C:\n\t.word 0x3C03E100\n\t.word 0x34630480\n\t.word 0x8FAC0010\n\t.word 0x241836E0\n\t.word 0x91820013\n\t.word 0x918A0014\n\t.word 0x24420380\n\t.word 0x00024080\n\t.word 0x01004821\n\t.word 0x304203FF\n\t.word 0x00021183\n\t.word 0x05010002\n\t.word 0x00437825\n\t.word 0x250900FF\n\t.word 0x01405821\n\t.word 0x31223F00\n\t.word 0x01021023\n\t.word 0x000210C3\n\t.word 0x05410002\n\t.word 0x00024280\n\t.word 0x254B00FF\n\t.word 0x3C03E200\n\t.word 0x3463039C\n\t.word 0x95890004\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x3C02E200\n\t.word 0xACA20004\n\t.word 0x31620100\n\t.word 0x01421023\n\t.word 0x000210C3\n\t.word 0x000213C0\n\t.word 0x01021025\n\t.word 0x00435825\n\t.word 0xACA00008\n\t.word 0x00050A00\n\t.word 0x888E0002\n\t.word 0xA8810002\n\t.word 0xA8AE0002\n\t.word 0x24A5000C\n\t.word 0x19200021\n\t.word 0x00005021\n\t.word 0x240C0007\n\t.word 0x24A30019\n\t.word 0x29220041\n\t.word 0x14400002\n\t.word 0x01204021\n\t.word 0x24080040\n\t.word 0xAC67FFF7\n\t.word 0xA06CFFEA\n\t.word 0xAC6FFFEB\n\t.word 0xAC6BFFEF\n\t.word 0xAC60FFF3\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x004A1021\n\t.word 0xA462FFFB\n\t.word 0x94C20002\n\t.word 0xA4680003\n\t.word 0xA462FFFD\n\t.word 0x94C20006\n\t.word 0x01284823\n\t.word 0xA4780001\n\t.word 0xA060FFFF\n\t.word 0xA0600000\n\t.word 0xA4620005\n\t.word 0x00050A00\n\t.word 0x888D0002\n\t.word 0xA8810002\n\t.word 0xA8AD0002\n\t.word 0x24630020\n\t.word 0x24A50020\n\t.word 0x1D20FFE3\n\t.word 0x254A0040\n\t.word 0x03E00008\n\t.word 0x00A01021\n");

/**
 * @brief Render a complete triple magic menu entry through multiple rendering passes.
 *
 * Chains five rendering calls in sequence: icon rendering (func_801E5D1C),
 * text rendering (func_801E5C34), color/shade rendering (func_801E5AF0),
 * border rendering (func_8002B898), and GPU primitive setup (func_801E5E2C).
 * Each call's return value becomes the next call's second argument.
 *
 * @param ctx Render context.
 * @param a1 Initial buffer/primitive pointer.
 * @param display Display configuration pointer.
 * @param colorData Color/shading data.
 * @param src Source entry data pointer (passed as 5th arg to sub-calls).
 */
void func_801E5F5C(s32 ctx, s32 a1, s32 display, s32 colorData, s32 src) {
    a1 = func_801E5D1C(ctx, a1, display, colorData, src);
    a1 = func_801E5C34(ctx, a1, display, colorData, src);
    a1 = func_801E5AF0(ctx, a1, display, colorData, src);
    a1 = func_8002B898(ctx, a1, display, colorData);
    func_801E5E2C(ctx, a1, display, colorData, src);
}

/**
 * @brief Set up display config from a source struct and render triple magic entry.
 *
 * Copies four halfwords from the source struct to g_menuDisplayCfg, adding x and y
 * offsets to the first two fields. Then calls func_801E5F5C to perform the
 * actual rendering with the configured display parameters.
 *
 * @param a0 Render context parameter.
 * @param a1 Entry index parameter.
 * @param xOff X offset to add to position.
 * @param yOff Y offset to add to position.
 * @param src Pointer to source coordinate/size struct (4 halfwords).
 */
void func_801E6008(s32 a0, s32 a1, s32 xOff, s32 yOff, u16 *src) {

    g_menuDisplayCfg.x = src[0] + xOff;
    g_menuDisplayCfg.y = src[1] + yOff;
    g_menuDisplayCfg.w = src[2];
    g_menuDisplayCfg.h = src[3];
    func_801E5F5C(a0, a1, &g_menuDisplayCfg, g_menuTint[MENU_TINT_NORMAL], src);
}

/**
 * @brief Render the triple magic menu title/header area.
 *
 * Creates a display box for the menu header using func_801F08D4, measures the
 * title text width to center it, renders the border and GPU primitives.
 *
 * @param ctx Render context.
 * @param buf Buffer/primitive pointer.
 * @param entryData Entry data pointer (passed to GPU primitive setup).
 */
__asm__(".globl func_801E606C\nfunc_801E606C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0x24040001\n\t.word 0x2405000D\n\t.word 0x2406001C\n\t.word 0x3C028008\n\t.word 0xAFB40028\n\t.word 0x8C543848\n\t.word 0x00003821\n\t.word 0xAFBF0030\n\t.word 0xAFB30024\n\t.word 0x0C07C235\n\t.word 0xAFB1001C\n\t.word 0x00408821\n\t.word 0x0C00B9A0\n\t.word 0x02202021\n\t.word 0x3042FFFF\n\t.word 0x24130150\n\t.word 0x02621023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x24460018\n\t.word 0x240700C8\n\t.word 0x24020007\n\t.word 0xAFB10010\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x3C038020\n\t.word 0x2470AB00\n\t.word 0x02003021\n\t.word 0x24020018\n\t.word 0xA462AB00\n\t.word 0x240200C4\n\t.word 0xA6020002\n\t.word 0x24020014\n\t.word 0xA6130004\n\t.word 0xA6020006\n\t.word 0x0C00AE26\n\t.word 0x02803821\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x02003021\n\t.word 0x02803821\n\t.word 0x0C07978B\n\t.word 0xAFB50010\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E6170\nfunc_801E6170:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00C08821\n\t.word 0x0C07C6BF\n\t.word 0x00000000\n\t.word 0x8E430020\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.word 0x0C00B9F1\n\t.word 0x00032303\n\t.word 0x8E430020\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.word 0x0C00B255\n\t.word 0x00032303\n\t.word 0x3C02801E\n\t.word 0x245063F8\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x00003021\n\t.word 0x8E430028\n\t.word 0x00C03821\n\t.word 0x00031100\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00508021\n\t.word 0x0C079802\n\t.word 0xAFB00010\n\t.word 0x8E440020\n\t.word 0x0C00B9F1\n\t.word 0x00408821\n\t.word 0x8E440020\n\t.word 0x0C00B255\n\t.word 0x00000000\n\t.word 0x92020023\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x0C07981B\n\t.word 0x02003021\n\t.word 0x00408821\n\t.word 0x0C07C6C4\n\t.word 0x00000000\n\t.word 0x02201021\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Initialize and run the triple magic menu overlay.
 *
 * Registers the overlay's main handler and render callback, loads the
 * "mmag.bin" data file, and if an active menu context is returned, looks up
 * the current entry, configures palette and display parameters, and invokes
 * the main state machine (func_801E5800).
 */
void func_801E6290(void) {

    s32 ctx;
    s32 entryIdx;
    u8 *entry;

    ctx = func_801F179C(func_801E5800, func_801E6170);
    func_801F1D2C(0, D_801E63EC, D_801E63F8);

    if (ctx != 0) {
        entryIdx = func_801E2800();
        *(s32 *)(ctx + 0x28) = entryIdx;
        *(s32 *)(ctx + 0x2C) = entryIdx;
        entry = D_801E63F8 + entryIdx * 68;
        loadSubOverlay(*(u8 *)(entry + 0x15) + 0x57, D_801E764C);
        func_801E2820(*(u8 *)(entry + 0x16), *(u8 *)(entry + 0x17));
        func_801E5800(ctx);
    }
}

/**
 * @brief Wrapper that calls func_801E6290 (triple magic menu init/update).
 */
void func_801E6348(void) {
    func_801E6290();
}

/**
 * @brief Wrapper that calls func_801E6290 (triple magic menu init/update).
 */
void func_801E6368(void) {
    func_801E6290();
}

/**
 * @brief Wrapper that calls func_801E6290 (triple magic menu init/update).
 */
void func_801E6388(void) {
    func_801E6290();
}
