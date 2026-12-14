#include "common.h"
#include "gamestate.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "numstr.h"
#include "menu_tint.h"
#include "card.h"
#include "menugf.h"
#include "psxsdk/libgte.h"

void *func_801E6A8C(void *, void *, s32, s32, s32);

void func_801E5800(void *arg0, s32 arg1) {
    __asm__ __volatile__(".word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8484002C\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00A03821\n\t.word 0x24021000\n\t.word 0x00442023\n\t.word 0x04810002\n\t.word 0x00801821\n\t.word 0x2483003F\n\t.word 0x00031983\n\t.word 0x3C028020\n\t.word 0x2442A3C8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x94640000\n\t.word 0x08079615\n\t.word 0x00041100\n\t.word 0x24041000\n\t.word 0x00041100\n\t.word 0x00441023\n\t.word 0x00022900\n\t.word 0x04A10002\n\t.word 0x3C022E8B\n\t.word 0x24A50FFF\n\t.word 0x3442A2E9\n\t.word 0x00E20018\n\t.word 0x000717C3\n\t.word 0x00052B03\n\t.word 0x00002021\n\t.word 0x24A5009F\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00E23823\n\t.word 0x00073040\n\t.word 0x00C73021\n\t.word 0x00063080\n\t.word 0x00C73021\n\t.word 0x0C07C265\n\t.word 0x24C60042\n\t.word 0x8FBF0010\n\t.word 0x27BD0018");
}

/**
 * @brief Display a GF stat value from a lookup table.
 *
 * Copies 8 halfwords from D_801E7DD0 into a local buffer, indexes
 * by @p a1 to get a base value, adds 0x32, and renders via
 * func_801F0A34 at position (a0, 0) with width 0xD.
 *
 * @param a0 Render context pointer.
 * @param a1 Index into the stat table (0-7).
 */
void func_801E58C8(u8 *a0, s32 a1) {
    s16 buf[32];
    func_801F5984(D_801E7DD0, buf, 8);
    func_801F0A34(a0, 0, buf[a1] + 0x32, 0xD);
}

/**
 * @brief Render a GF ability icon at a grid position.
 *
 * Computes screen coordinates from a linear index @p a0 using an
 * 8-column grid layout: column = a0 % 8 (x = col * 40 + 0x24),
 * row = a0 / 8 (y = row * 72 + 0x46). Calls func_801F0994 to draw.
 *
 * @param a0 Linear index into the ability grid.
 */
void func_801E592C(s32 arg0) {
    __asm__ __volatile__(".word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x04810002\n\t.word 0x00801021\n\t.word 0x24820007\n\t.word 0x000228C3\n\t.word 0x00A01821\n\t.word 0x000310C0\n\t.word 0x00822823\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x000228C0\n\t.word 0x000330C0\n\t.word 0x00C33021\n\t.word 0x000630C0\n\t.word 0x00002021\n\t.word 0x24A50024\n\t.word 0x0C07C265\n\t.word 0x24C60046\n\t.word 0x8FBF0010\n\t.word 0x27BD0018");
}

/**
 * @brief Configure GF ability display by looking up base and alternate addresses.
 *
 * Calls getMenuString(0x79) for a base lookup, passes the result with @p a1
 * to copyString. Then calls getMagicNamePtr on @p a0+0x40 for an alternate
 * lookup, passing that result with @p a1 to btlStrcat2.
 *
 * @param a0 Pointer to GF ability data (offset +0x40 used for alternate lookup).
 * @param a1 Destination or context pointer for ability storage.
 */
void func_801E5988(u8 *a0, u8 *a1) {
    s32 val;
    val = getMenuString(0x79);
    copyString(a1, val);
    val = getMagicNamePtr(a0 + 0x40);
    btlStrcat2(a1, val);
}

void func_801E59E0(s32 a0, s32 a1, u8 *a2) {
    u8 learning = g_gameState.gfs[a0].learning;
    s32 found = 0;
    s32 i;

    if (learning != 0) {
        for (i = 0; i < a1; i++, a2 += 8) {
            if (a2[0] == learning) {
                found = 1;
            }
        }
        if (!found) {
            g_gameState.gfs[a0].learning = 0;
        }
    }
}

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E7D50\njtbl_801E7D50:\n.word .L801E5B00\n.word .L801E5B10\n.word .L801E5B28\n.word .L801E5B5C\n.word .L801E5B64\n.word .L801E5CE4\n.word .L801E5CEC\n.word .L801E5D5C\n.word .L801E5D90\n.word .L801E5D98\n.word .L801E5DA0\n.word .L801E5DA8\n.word .L801E5E9C\n.word .L801E5F1C\n.word .L801E5F4C\n.word .L801E5FCC\n.word .L801E6024\n.word .L801E6050\n.word .L801E61A0\n.word .L801E61E0\n.word .L801E61E8\n.word .L801E6464\n.word .L801E64EC\n.word .L801E653C\n.word .L801E656C\n.word .L801E65F0\n.word .L801E668C\n.word .L801E66D4\n.word .L801E676C\n.word .L801E67B8\n.word .L801E67C4\n.section .text\n.globl func_801E5A60\n.type func_801E5A60, @function\nfunc_801E5A60:\n.ent func_801E5A60\n.word 0x27BDFFD0\n.word 0xAFB20018\n.word 0x3C028020\n.word 0x2442AB00\n.word 0x3C03801E\n.word 0xAFBF0028\n.word 0xAFB50024\n.word 0xAFB40020\n.word 0xAFB3001C\n.word 0xAFB10014\n.word 0xAFB00010\n.word 0x9454001A\n.word 0x90637E88\n.word 0x9455001C\n.word 0x1060000B\n.word 0x00809021\n.word 0x0C07C480\n.word 0x00000000\n.word 0x10400007\n.word 0x2403001E\n.word 0x96420010\n.word 0x00000000\n.word 0x10430004\n.word 0x26530010\n.word 0xA2400034\n.word 0xA6430010\n.globl .L801E5AC8\n.L801E5AC8:\n.word 0x26530010\n.globl .L801E5ACC\n.L801E5ACC:\n.word 0x96420010\n.globl .L801E5AD0\n.L801E5AD0:\n.word 0x00000000\n.word 0x3043FFFF\n.word 0x2C62001F\n.word 0x1040034C\n.word 0x3C02801E\n.word 0x24427D50\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E5B00\n.L801E5B00:\n.word 0x24020001\n.word 0xA2400055\n.word 0x08079811\n.word 0xA2400030\n.globl .L801E5B10\n.L801E5B10:\n.word 0x0C00D780\n.word 0x00000000\n.word 0x1440033D\n.word 0x24020002\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E5B28\n.L801E5B28:\n.word 0x9642002A\n.word 0xA2400030\n.word 0x24420100\n.word 0xA642002A\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x1440032F\n.word 0x24021000\n.word 0xA642002A\n.word 0x24020003\n.word 0x08079A01\n.word 0xA6620000\n.globl .L801E5B5C\n.L801E5B5C:\n.word 0x24020004\n.word 0xA6620000\n.globl .L801E5B64\n.L801E5B64:\n.word 0x92420035\n.word 0x00000000\n.word 0x30510007\n.word 0x000280C2\n.word 0x32822000\n.word 0x10400006\n.word 0x2A220007\n.word 0x10400005\n.word 0x32828000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x26310001\n.globl .L801E5B94\n.L801E5B94:\n.word 0x32828000\n.globl .L801E5B98\n.L801E5B98:\n.word 0x10400007\n.word 0x32824000\n.word 0x1A200005\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x2631FFFF\n.word 0x32824000\n.globl .L801E5BB8\n.L801E5BB8:\n.word 0x10400007\n.word 0x32821000\n.word 0x1E000005\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x26100001\n.word 0x32821000\n.globl .L801E5BD8\n.L801E5BD8:\n.word 0x10400007\n.word 0x001010C0\n.word 0x1A000006\n.word 0x00511021\n.word 0x0C00C352\n.word 0x24040001\n.word 0x2610FFFF\n.word 0x001010C0\n.globl .L801E5BF8\n.L801E5BF8:\n.word 0x00511021\n.globl .L801E5BFC\n.L801E5BFC:\n.word 0xA2420035\n.word 0x92440035\n.word 0x0C07964B\n.word 0x2650003D\n.word 0x92440035\n.word 0x0C079662\n.word 0x02002821\n.word 0x3C038007\n.word 0x92440035\n.word 0x24637378\n.word 0x00041100\n.word 0x00441021\n.word 0x00021080\n.word 0x00431021\n.word 0x90420061\n.word 0x00000000\n.word 0x30420001\n.word 0x10400003\n.word 0x00000000\n.word 0x08079715\n.word 0xAE500020\n.globl .L801E5C50\n.L801E5C50:\n.word 0xAE400020\n.globl .L801E5C54\n.L801E5C54:\n.word 0x32A20010\n.word 0x10400006\n.word 0x32820040\n.word 0x0C00C352\n.word 0x24040003\n.word 0x2402001D\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E5C74\n.L801E5C74:\n.word 0x104002E6\n.word 0x3C038007\n.word 0x92420035\n.word 0x00000000\n.word 0xA2420031\n.word 0x92440031\n.word 0x24637378\n.word 0xAE400020\n.word 0x00041100\n.word 0x00441021\n.word 0x00021080\n.word 0x00431021\n.word 0x90420061\n.word 0x00000000\n.word 0x30420001\n.word 0x10400008\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x24020001\n.word 0xA2420034\n.word 0x24020005\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E5CD4\n.L801E5CD4:\n.word 0x0C00C352\n.word 0x24040005\n.word 0x08079A04\n.word 0x00000000\n.globl .L801E5CE4\n.L801E5CE4:\n.word 0x24020006\n.word 0xA6620000\n.globl .L801E5CEC\n.L801E5CEC:\n.word 0x9642002A\n.word 0x00000000\n.word 0x2442FF00\n.word 0xA642002A\n.word 0x00021400\n.word 0x1C4002C0\n.word 0x3C10801E\n.word 0x26107DD4\n.word 0x02002821\n.word 0x24060001\n.word 0x92440031\n.word 0x00C01021\n.word 0xA640002A\n.word 0x0C00DA73\n.word 0xA2420030\n.word 0x00402821\n.word 0x3C02801E\n.word 0xAC457E84\n.word 0x92440031\n.word 0x0C079678\n.word 0x02003021\n.word 0x2402000B\n.word 0xA242003B\n.word 0xA242003C\n.word 0x24020007\n.word 0xA2400038\n.word 0x08079A01\n.word 0xA6620000\n.globl .L801E5D5C\n.L801E5D5C:\n.word 0x9642002A\n.word 0x00000000\n.word 0x24420100\n.word 0xA642002A\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x144002A5\n.word 0x24021000\n.word 0xA642002A\n.word 0x24020008\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E5D90\n.L801E5D90:\n.word 0x24020009\n.word 0xA6620000\n.globl .L801E5D98\n.L801E5D98:\n.word 0x2402000A\n.word 0xA6620000\n.globl .L801E5DA0\n.L801E5DA0:\n.word 0x2402000B\n.word 0xA6620000\n.globl .L801E5DA8\n.L801E5DA8:\n.word 0x24040001\n.word 0x24050008\n.word 0x00803021\n.word 0x0C07C235\n.word 0x00803821\n.word 0xAE420020\n.word 0x24020001\n.word 0xA2420030\n.word 0x3282A000\n.word 0x1040000B\n.word 0x00000000\n.word 0x92420055\n.word 0x00000000\n.word 0x10400007\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92420038\n.word 0x00000000\n.word 0x2C420001\n.word 0xA2420038\n.globl .L801E5DFC\n.L801E5DFC:\n.word 0x92450038\n.word 0x0C079632\n.word 0x24040001\n.word 0x32820040\n.word 0x10400006\n.word 0x32A20010\n.word 0x0C00C352\n.word 0x24040002\n.word 0x24020011\n.word 0xA6620000\n.word 0x32A20010\n.globl .L801E5E28\n.L801E5E28:\n.word 0x10400009\n.word 0x32820004\n.word 0x0C00C352\n.word 0x24040003\n.word 0x92420031\n.word 0x00000000\n.word 0xA2420035\n.word 0x24020010\n.word 0xA6620000\n.word 0x32820004\n.globl .L801E5E50\n.L801E5E50:\n.word 0x10400009\n.word 0x32820008\n.word 0x92420033\n.word 0x00000000\n.word 0x2C420002\n.word 0x14400004\n.word 0x32820008\n.word 0x2402000C\n.word 0xA6620000\n.word 0x32820008\n.globl .L801E5E78\n.L801E5E78:\n.word 0x10400265\n.word 0x00000000\n.word 0x92420033\n.word 0x00000000\n.word 0x2C420002\n.word 0x14400260\n.word 0x2402000E\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E5E9C\n.L801E5E9C:\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92450038\n.word 0x0C079632\n.word 0x24040001\n.word 0x92430031\n.word 0x2402F080\n.word 0xA642002E\n.word 0x0C00DBD8\n.word 0xA2430032\n.word 0x92450031\n.word 0x0C00D6DC\n.word 0x00402021\n.word 0x3C10801E\n.word 0x26107DD4\n.word 0x02002821\n.word 0xA2420031\n.word 0x92440031\n.word 0x0C00DA73\n.word 0x24060001\n.word 0x00402821\n.word 0x3C02801E\n.word 0xAC457E84\n.word 0x92440031\n.word 0x0C079678\n.word 0x02003021\n.word 0x2402000B\n.word 0xA242003B\n.word 0xA242003C\n.word 0x2402000D\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E5F1C\n.L801E5F1C:\n.word 0x92450038\n.word 0x0C079632\n.word 0x24040001\n.word 0x9642002E\n.word 0x00000000\n.word 0x24420080\n.word 0xA642002E\n.word 0x00021400\n.word 0x04400030\n.word 0x2402000B\n.word 0x080797FF\n.word 0xA640002E\n.globl .L801E5F4C\n.L801E5F4C:\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92450038\n.word 0x0C079632\n.word 0x24040001\n.word 0x92430031\n.word 0x24020F80\n.word 0xA642002E\n.word 0x0C00DBD8\n.word 0xA2430032\n.word 0x92450031\n.word 0x0C00D6CA\n.word 0x00402021\n.word 0x3C10801E\n.word 0x26107DD4\n.word 0x02002821\n.word 0xA2420031\n.word 0x92440031\n.word 0x0C00DA73\n.word 0x24060001\n.word 0x00402821\n.word 0x3C02801E\n.word 0xAC457E84\n.word 0x92440031\n.word 0x0C079678\n.word 0x02003021\n.word 0x2402000B\n.word 0xA242003B\n.word 0xA242003C\n.word 0x2402000F\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E5FCC\n.L801E5FCC:\n.word 0x92450038\n.word 0x0C079632\n.word 0x24040001\n.word 0x9642002E\n.word 0x00000000\n.word 0x2442FF80\n.word 0xA642002E\n.word 0x00021400\n.word 0x1C400005\n.word 0x32A20004\n.word 0x2402000B\n.word 0xA640002E\n.globl .L801E5FFC\n.L801E5FFC:\n.word 0xA6620000\n.globl .L801E6000\n.L801E6000:\n.word 0x32A20004\n.globl .L801E6004\n.L801E6004:\n.word 0x10400002\n.word 0x2402000C\n.word 0xA6620000\n.globl .L801E6010\n.L801E6010:\n.word 0x32A20008\n.word 0x104001FE\n.word 0x2402000E\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E6024\n.L801E6024:\n.word 0x9642002A\n.word 0x00000000\n.word 0x2442FF00\n.word 0xA642002A\n.word 0x00021400\n.word 0x1C4001F5\n.word 0x24020001\n.word 0xA640002A\n.globl .L801E6044\n.L801E6044:\n.word 0xAE400020\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E6050\n.L801E6050:\n.word 0x92450038\n.word 0x0C079632\n.word 0x00002021\n.word 0x24020002\n.word 0x3C038007\n.word 0x92440031\n.word 0x24637378\n.word 0xA2420030\n.word 0x00041100\n.word 0x00441021\n.word 0x00021080\n.word 0x00431021\n.word 0x90450090\n.word 0x240200FF\n.word 0x10A20015\n.word 0x3C02801E\n.word 0x8C427E84\n.word 0x00000000\n.word 0x1840000C\n.word 0x00001821\n.word 0x00403021\n.word 0x3C02801E\n.word 0x24447DD4\n.globl .L801E60AC\n.L801E60AC:\n.word 0x90820000\n.word 0x00000000\n.word 0x10450006\n.word 0x3C02801E\n.word 0x24630001\n.word 0x0066102A\n.word 0x1440FFF9\n.word 0x24840008\n.globl .L801E60CC\n.L801E60CC:\n.word 0x3C02801E\n.globl .L801E60D0\n.L801E60D0:\n.word 0x8C427E84\n.word 0x00000000\n.word 0x14620004\n.word 0x00000000\n.globl .L801E60E0\n.L801E60E0:\n.word 0xA2400039\n.word 0x0807983C\n.word 0xA240003A\n.globl .L801E60EC\n.L801E60EC:\n.word 0xA2430039\n.globl .L801E60F0\n.L801E60F0:\n.word 0x3C062E8B\n.word 0x92430039\n.word 0x34C6A2E9\n.word 0x00031E00\n.word 0x00031603\n.word 0x00460018\n.word 0x92440039\n.word 0x00004010\n.word 0x00042600\n.word 0x00042E03\n.word 0x00A60018\n.word 0x00031FC3\n.word 0x000427C3\n.word 0x00003021\n.word 0x00081043\n.word 0x00431023\n.word 0xA2420036\n.word 0xA2420037\n.word 0x00003810\n.word 0x00071843\n.word 0x00641823\n.word 0x00031040\n.word 0x00431021\n.word 0x00021080\n.word 0x00431023\n.word 0x00A22823\n.word 0xA2450039\n.word 0xA245003A\n.word 0x02461821\n.globl .L801E6164\n.L801E6164:\n.word 0x80620039\n.word 0x9064003B\n.word 0x00000000\n.word 0x0044102A\n.word 0x14400002\n.word 0x2482FFFF\n.word 0xA0620039\n.globl .L801E6180\n.L801E6180:\n.word 0x24C60001\n.word 0x28C20002\n.word 0x1440FFF6\n.word 0x02461821\n.word 0x24020012\n.word 0xA640002C\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E61A0\n.L801E61A0:\n.word 0x92450038\n.word 0x92500036\n.word 0x0C079632\n.word 0x00002021\n.word 0x9642002C\n.word 0x00000000\n.word 0x24420100\n.word 0xA642002C\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x144000D5\n.word 0x24021000\n.word 0xA642002C\n.word 0x08079948\n.word 0x24020013\n.globl .L801E61E0\n.L801E61E0:\n.word 0x24020014\n.word 0xA6620000\n.globl .L801E61E8\n.L801E61E8:\n.word 0x92450038\n.word 0x92500036\n.word 0x0C079632\n.word 0x00002021\n.word 0x02508821\n.word 0x82250039\n.word 0x0C079600\n.word 0x02402021\n.word 0x32A20010\n.word 0x10400006\n.word 0x32A20040\n.word 0x0C00C352\n.word 0x24040003\n.word 0x24020015\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E6228\n.L801E6228:\n.word 0x10400022\n.word 0x32824000\n.word 0x92430036\n.word 0x82240039\n.word 0x00031040\n.word 0x00431021\n.word 0x00021080\n.word 0x00431023\n.word 0x3C03801E\n.word 0x8C637E84\n.word 0x00828821\n.word 0x0223182A\n.word 0x10600013\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x3C058007\n.word 0x24A57378\n.word 0x3C04801E\n.word 0x92420031\n.word 0x24847DD4\n.word 0x00021900\n.word 0x00621821\n.word 0x00031880\n.word 0x001110C0\n.word 0x00441021\n.word 0x90420000\n.word 0x00651821\n.word 0xA0620090\n.word 0x24020001\n.word 0x080798AC\n.word 0xA2420056\n.globl .L801E62A8\n.L801E62A8:\n.word 0x0C00C352\n.word 0x24040005\n.globl .L801E62B0\n.L801E62B0:\n.word 0x32824000\n.globl .L801E62B4\n.L801E62B4:\n.word 0x1040000E\n.word 0x32821000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x02502021\n.word 0x90820039\n.word 0x9083003B\n.word 0x24420001\n.word 0xA0820039\n.word 0x00021600\n.word 0x00021603\n.word 0x0043102A\n.word 0x14400002\n.word 0x32821000\n.word 0xA0800039\n.globl .L801E62F0\n.L801E62F0:\n.word 0x1040000F\n.word 0x02502021\n.word 0x0C00C352\n.word 0x24040001\n.word 0x02501821\n.word 0x90620039\n.word 0x00000000\n.word 0x2442FFFF\n.word 0xA0620039\n.word 0x00021600\n.word 0x04410005\n.word 0x02502021\n.word 0x9062003B\n.word 0x00000000\n.word 0x2442FFFF\n.word 0xA0620039\n.globl .L801E6330\n.L801E6330:\n.word 0x00101040\n.word 0x00501021\n.word 0x00021080\n.word 0x00501023\n.word 0x3C03801E\n.word 0x80840039\n.word 0x8C637E84\n.word 0x00821021\n.word 0x0043182A\n.word 0x10600009\n.word 0x3C03801E\n.word 0x24637DD4\n.word 0x000210C0\n.word 0x00431021\n.word 0x90440000\n.word 0x0C0082B5\n.word 0x00000000\n.word 0x080798E0\n.word 0xAE420020\n.globl .L801E637C\n.L801E637C:\n.word 0xAE400020\n.globl .L801E6380\n.L801E6380:\n.word 0x3C02801E\n.word 0x8C427E84\n.word 0x00000000\n.word 0x2842000C\n.word 0x1440011F\n.word 0x32822000\n.word 0x10400019\n.word 0x32828000\n.word 0x92420036\n.word 0x00000000\n.word 0x14400014\n.word 0x24030E67\n.word 0x2E100001\n.word 0xA2420037\n.word 0x92420037\n.word 0xA6430028\n.word 0x02501821\n.word 0xA2500036\n.word 0x9064003B\n.word 0x02421021\n.word 0x90420039\n.word 0x00000000\n.word 0xA0620039\n.word 0x00021600\n.word 0x00021603\n.word 0x0044102A\n.word 0x14400002\n.word 0x2482FFFF\n.word 0xA0620039\n.globl .L801E63F4\n.L801E63F4:\n.word 0x080796B4\n.word 0x24020019\n.globl .L801E63FC\n.L801E63FC:\n.word 0x32828000\n.globl .L801E6400\n.L801E6400:\n.word 0x10400103\n.word 0x00000000\n.word 0x92420036\n.word 0x00000000\n.word 0x104000FF\n.word 0x2E100001\n.word 0xA2420037\n.word 0x92420037\n.word 0x2403F199\n.word 0xA6430028\n.word 0x02501821\n.word 0xA2500036\n.word 0x9064003B\n.word 0x02421021\n.word 0x90420039\n.word 0x00000000\n.word 0xA0620039\n.word 0x00021600\n.word 0x00021603\n.word 0x0044102A\n.word 0x14400002\n.word 0x2482FFFF\n.word 0xA0620039\n.globl .L801E645C\n.L801E645C:\n.word 0x080796B4\n.word 0x2402001B\n.globl .L801E6464\n.L801E6464:\n.word 0x92420056\n.word 0x00000000\n.word 0x1040001D\n.word 0x3C02801E\n.word 0x8C427E84\n.word 0x00000000\n.word 0x18400019\n.word 0x00003021\n.word 0x24080002\n.word 0x00403821\n.word 0x3C02801E\n.word 0x24457DD4\n.word 0x3C038007\n.word 0x92440031\n.word 0x24637378\n.word 0x00041100\n.word 0x00441021\n.word 0x00021080\n.word 0x00431021\n.word 0x90430090\n.globl .L801E64B4\n.L801E64B4:\n.word 0x90A20000\n.word 0x00000000\n.word 0x14620005\n.word 0x00000000\n.word 0x90A20002\n.word 0x00000000\n.word 0x1048FD80\n.word 0x24020017\n.globl .L801E64D4\n.L801E64D4:\n.word 0x24C60001\n.word 0x00C7102A\n.word 0x1440FFF5\n.word 0x24A50008\n.globl .L801E64E4\n.L801E64E4:\n.word 0x24020016\n.word 0xA6620000\n.globl .L801E64EC\n.L801E64EC:\n.word 0x92450038\n.word 0x92500036\n.word 0x00002021\n.word 0x0C079632\n.word 0xA2400056\n.word 0x9642002C\n.word 0x00000000\n.word 0x2442FF00\n.word 0xA642002C\n.word 0x00021400\n.word 0x1C400004\n.word 0x02501021\n.word 0x24020009\n.globl .L801E6520\n.L801E6520:\n.word 0xA6620000\n.globl .L801E6524\n.L801E6524:\n.word 0x02501021\n.globl .L801E6528\n.L801E6528:\n.word 0x80450039\n.word 0x0C079600\n.word 0x02402021\n.word 0x08079A04\n.word 0x00000000\n.globl .L801E653C\n.L801E653C:\n.word 0x24040001\n.word 0x24050008\n.word 0x24060004\n.word 0x0C07C235\n.word 0x00003821\n.word 0x00402021\n.word 0x0C07DCA3\n.word 0x24050068\n.word 0x24020001\n.word 0xA2420057\n.word 0x24020018\n.word 0xA6620000\n.globl .L801E656C\n.L801E656C:\n.word 0x02802021\n.word 0x92460057\n.word 0x0C07D9DA\n.word 0x24050002\n.word 0xA2420057\n.word 0x92440057\n.word 0x0C07DBE2\n.word 0x00000000\n.word 0x32A20040\n.word 0x1040000E\n.word 0x32A20010\n.word 0x0C00C352\n.word 0x24040002\n.word 0x92420057\n.word 0x00000000\n.word 0x10400004\n.word 0x240200FF\n.word 0xA2420057\n.word 0x08079971\n.word 0x24020014\n.globl .L801E65BC\n.L801E65BC:\n.word 0xA2420057\n.word 0x24020016\n.globl .L801E65C4\n.L801E65C4:\n.word 0xA6620000\n.word 0x32A20010\n.globl .L801E65CC\n.L801E65CC:\n.word 0x10400090\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040003\n.word 0x240200FF\n.word 0xA2420057\n.word 0x24020014\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E65F0\n.L801E65F0:\n.word 0x8E420020\n.word 0x24040001\n.word 0x0C00C352\n.word 0xAE420024\n.word 0x92430036\n.word 0x00000000\n.word 0x02432021\n.word 0x00031040\n.word 0x00431021\n.word 0x00021080\n.word 0x00431023\n.word 0x3C03801E\n.word 0x80840039\n.word 0x8C637E84\n.word 0x00821021\n.word 0x0043182A\n.word 0x10600009\n.word 0x3C03801E\n.word 0x24637DD4\n.word 0x000210C0\n.word 0x00431021\n.word 0x90440000\n.word 0x0C0082B5\n.word 0x00000000\n.word 0x08079997\n.word 0xAE420020\n.globl .L801E6658\n.L801E6658:\n.word 0xAE400020\n.globl .L801E665C\n.L801E665C:\n.word 0x92450038\n.word 0x0C079632\n.word 0x00002021\n.word 0x92420036\n.word 0x00000000\n.word 0x02421021\n.word 0x80450039\n.word 0x0C079600\n.word 0x02402021\n.word 0x2402001A\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E668C\n.L801E668C:\n.word 0x92450038\n.word 0x0C079632\n.word 0x00002021\n.word 0x92420036\n.word 0x00000000\n.word 0x02421021\n.word 0x80450039\n.word 0x0C079600\n.word 0x02402021\n.word 0x96420028\n.word 0x00000000\n.word 0x2442FE67\n.word 0xA6420028\n.word 0x00021400\n.word 0x1C400052\n.word 0x24020014\n.word 0x080799EC\n.word 0xA6400028\n.globl .L801E66D4\n.L801E66D4:\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92430036\n.word 0x8E420020\n.word 0x02432021\n.word 0xAE420024\n.word 0x00031040\n.word 0x00431021\n.word 0x00021080\n.word 0x00431023\n.word 0x3C03801E\n.word 0x80840039\n.word 0x8C637E84\n.word 0x00821021\n.word 0x0043182A\n.word 0x10600009\n.word 0x3C03801E\n.word 0x24637DD4\n.word 0x000210C0\n.word 0x00431021\n.word 0x90440000\n.word 0x0C0082B5\n.word 0x00000000\n.word 0x080799CF\n.word 0xAE420020\n.globl .L801E6738\n.L801E6738:\n.word 0xAE400020\n.globl .L801E673C\n.L801E673C:\n.word 0x92450038\n.word 0x0C079632\n.word 0x00002021\n.word 0x92420036\n.word 0x00000000\n.word 0x02421021\n.word 0x80450039\n.word 0x0C079600\n.word 0x02402021\n.word 0x2402001C\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E676C\n.L801E676C:\n.word 0x92450038\n.word 0x0C079632\n.word 0x00002021\n.word 0x92420036\n.word 0x00000000\n.word 0x02421021\n.word 0x80450039\n.word 0x0C079600\n.word 0x02402021\n.word 0x96420028\n.word 0x00000000\n.word 0x24420199\n.word 0xA6420028\n.word 0x00021400\n.word 0x0440001A\n.word 0x24020014\n.word 0xA6400028\n.globl .L801E67B0\n.L801E67B0:\n.word 0x08079A04\n.word 0xA6620000\n.globl .L801E67B8\n.L801E67B8:\n.word 0x2402001E\n.word 0xA2400034\n.word 0xA6620000\n.globl .L801E67C4\n.L801E67C4:\n.word 0x9642002A\n.word 0x00000000\n.word 0x2442FF00\n.word 0xA642002A\n.word 0x00021400\n.word 0x04410006\n.word 0x00000000\n.word 0xA640002A\n.word 0x0C07C63F\n.word 0x02402021\n.word 0x0C07C2EC\n.word 0x00000000\n.globl .L801E67F4\n.L801E67F4:\n.word 0x0C07C480\n.word 0x00000000\n.word 0x14400004\n.word 0x00000000\n.globl .L801E6804\n.L801E6804:\n.word 0x92440035\n.word 0x0C07964B\n.word 0x00000000\n.globl .L801E6810\n.L801E6810:\n.word 0x8644002A\n.word 0x0C07C252\n.word 0x00000000\n.word 0x3C02801E\n.word 0x90427E88\n.word 0x00000000\n.word 0x1040000C\n.word 0x24020001\n.word 0x92420034\n.word 0x00000000\n.word 0x14400008\n.word 0x24020001\n.word 0x8644002A\n.word 0x0C07C252\n.word 0x00000000\n.word 0x8644002A\n.word 0x0C07C76C\n.word 0x00000000\n.word 0x24020001\n.globl .L801E685C\n.L801E685C:\n.word 0x8FBF0028\n.word 0x8FB50024\n.word 0x8FB40020\n.word 0x8FB3001C\n.word 0x8FB20018\n.word 0x8FB10014\n.word 0x8FB00010\n.word 0x27BD0030\n.word 0x03E00008\n.word 0x00000000\n.size func_801E5A60, . - func_801E5A60\n.end func_801E5A60");

__asm__(".globl func_801E6884\nfunc_801E6884:\n\t.word 0x27BDFFA8\n\t.word 0xAFB3003C\n\t.word 0x00809821\n\t.word 0xAFB00030\n\t.word 0x8FB00068\n\t.word 0xAFB10034\n\t.word 0x00C08821\n\t.word 0xAFB20038\n\t.word 0x00E09021\n\t.word 0xAFB40040\n\t.word 0x3C148008\n\t.word 0xAFB7004C\n\t.word 0x8FB7006C\n\t.word 0x8E823848\n\t.word 0x02203821\n\t.word 0xAFBF0050\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB20010\n\t.word 0xAFA20014\n\t.word 0x3C028008\n\t.word 0x90563858\n\t.word 0x0C00DD68\n\t.word 0x26060020\n\t.word 0x02002021\n\t.word 0x0C07C890\n\t.word 0x00408021\n\t.word 0x0C07CFED\n\t.word 0x00402021\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x24060015\n\t.word 0x2627FFFE\n\t.word 0x26520034\n\t.word 0x0040A821\n\t.word 0x00151180\n\t.word 0x8E833848\n\t.word 0x24420002\n\t.word 0xAFB20010\n\t.word 0xAFA20018\n\t.word 0x0C00C03E\n\t.word 0xAFA30014\n\t.word 0x02E02021\n\t.word 0x27A50020\n\t.word 0x02C03021\n\t.word 0x0040A021\n\t.word 0x0C00BCA5\n\t.word 0x2631000A\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x27B00022\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02C03021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02203021\n\t.word 0x02403821\n\t.word 0xAFB00010\n\t.word 0x0C00B15B\n\t.word 0xAFB50014\n\t.word 0x8FBF0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n");

s32 func_801E69B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    __asm__ __volatile__(".word 0x27BDFFC8\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB40028\n\t.word 0x00C0A021\n\t.word 0xAFB5002C\n\t.word 0x00E0A821\n\t.word 0xAFB00018\n\t.word 0x00008021\n\t.word 0xAFB20020\n\t.word 0x97B20048\n\t.word 0x3C028008\n\t.word 0xAFB1001C\n\t.word 0x24518720\n\t.word 0xAFBF0030\n\t.word 0x02121007\n\t.word 0x30420001\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x06010002\n\t.word 0x02001821\n\t.word 0x26030007\n\t.word 0x000318C3\n\t.word 0x000338C0\n\t.word 0x92220620\n\t.word 0x02602021\n\t.word 0xAFB00010\n\t.word 0xAFA20014\n\t.word 0x02071023\n\t.word 0x00023080\n\t.word 0x00C23021\n\t.word 0x000630C0\n\t.word 0x24C6000C\n\t.word 0x00E33821\n\t.word 0x000738C0\n\t.word 0x24E7000E\n\t.word 0x02863021\n\t.word 0x0C079A21\n\t.word 0x02A73821\n\t.word 0x00402821\n\t.word 0x26100001\n\t.word 0x2A020010\n\t.word 0x1440FFE4\n\t.word 0x2631000C\n\t.word 0x00A01021\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038");
}

s32 func_801E6A8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFF50\n\t.word 0xAFB300A4\n\t.word 0x00809821\n\t.word 0x3C078020\n\t.word 0x24E3AB00\n\t.word 0xAFBF00A8\n\t.word 0xAFB200A0\n\t.word 0xAFB1009C\n\t.word 0xAFB00098\n\t.word 0x8C620020\n\t.word 0x00063080\n\t.word 0x00C23021\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x10800014\n\t.word 0x00A09021\n\t.word 0x27A50018\n\t.word 0x2406FFFF\n\t.word 0x8FA200C0\n\t.word 0x84F0AB00\n\t.word 0x84710002\n\t.word 0x2442000A\n\t.word 0x02028021\n\t.word 0x0C00BDA2\n\t.word 0x26310009\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x27A20018\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x02203821\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x00409021\n\t.word 0x02401021\n\t.word 0x8FBF00A8\n\t.word 0x8FB300A4\n\t.word 0x8FB200A0\n\t.word 0x8FB1009C\n\t.word 0x8FB00098\n\t.word 0x27BD00B0");
}

/**
 * @brief Configure GF ability list display and register callback.
 *
 * Sets up g_menuDisplayCfg display config with icon 0x55, dimensions 0x144 x 0x1A,
 * scroll enabled, and page mode. Reads total item count from offset 0x28
 * and data pointer from offset 0x20. Registers func_801E6A8C as callback.
 *
 * @param a0 Source data structure.
 * @param a1 First callback parameter.
 * @param a2 Second callback parameter.
 * @param a3 X position for display config.
 * @param arg4 Y position for display config.
 */
void func_801E6B3C(u8 *a0, void *a1, void *a2, s32 a3, s32 arg4) {
    u8 *cfg = &g_menuDisplayCfg;

    *(u8 *)(cfg + 0x10) = 0x55;
    *(u8 *)(cfg + 0x11) = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = a3;
    *(s16 *)(cfg + 0x04) = 0x144;
    *(s16 *)(cfg + 0x06) = 0x1A;
    *(u8 *)(cfg + 0x13) = 1;
    *(u8 *)(cfg + 0x16) = 0;
    *(u8 *)(cfg + 0x17) = 1;
    *(s16 *)(cfg + 0x02) = arg4;
    *(s16 *)(cfg + 0x14) = *(u16 *)(a0 + 0x28);
    *(s32 *)(cfg + 0x20) = (s32)(a0 + 0x20);
    func_801EFBB4(a1, a2, func_801E6A8C);
}

__asm__(".section .rodata\n.globl D_801E7DCC\nD_801E7DCC:\n.word 0x0000FFFF\n.section .text\n.globl func_801E6BB8\n.type func_801E6BB8, @function\nfunc_801E6BB8:\n.ent func_801E6BB8\n.word 0x27BDFFC8\n.word 0xAFB10024\n.word 0x00A08821\n.word 0x00C02821\n.word 0xAFB3002C\n.word 0x00E09821\n.word 0x3C028020\n.word 0xAFB00020\n.word 0x2450AB00\n.word 0xAFB20028\n.word 0x8FB20048\n.word 0x2666001A\n.word 0xAFBF0030\n.word 0x90820030\n.word 0x00000000\n.word 0x10400004\n.word 0x26470006\n.word 0x3C02801E\n.word 0x08079B04\n.word 0x24437DD0\n.globl .L801E6C08\n.L801E6C08:\n.word 0x3C02801E\n.word 0x24437DCC\n.globl .L801E6C10\n.L801E6C10:\n.word 0x02202021\n.word 0x24020008\n.word 0xAFA20010\n.word 0x24020001\n.word 0xAFA30014\n.word 0x0C07D68E\n.word 0xAFA20018\n.word 0x02202021\n.word 0x00402821\n.word 0x3C028008\n.word 0x24061000\n.word 0x8C473848\n.word 0x240200F4\n.word 0xA6020004\n.word 0x24020012\n.word 0xA2000010\n.word 0xA2000011\n.word 0xA6130000\n.word 0xA6120002\n.word 0x0C07BE6B\n.word 0xA6020006\n.word 0x8FBF0030\n.word 0x8FB3002C\n.word 0x8FB20028\n.word 0x8FB10024\n.word 0x8FB00020\n.word 0x27BD0038\n.word 0x03E00008\n.word 0x00000000\n.size func_801E6BB8, . - func_801E6BB8\n.end func_801E6BB8");

/**
 * @brief Set up GF summary display with icon and border rendering.
 *
 * Calls getGfAvailabilityMask to get a status value, then passes it along with
 * position constants to func_801E69B0 for rendering. Configures g_menuDisplayCfg
 * with icon 0x50, position (0x18, 0x38), dimensions (0x150 x 0xA0), and
 * calls DrawMenuWindow for final display.
 *
 * @param a0 GF context pointer.
 * @param a1 Render context.
 */
void func_801E6C84(s32 a0, s32 a1) {
    s32 ctx = a0;
    s32 renderCtx = a1;
    s32 result;
    u8 *cfg;

    result = getGfAvailabilityMask() & 0xFFFF;
    result = func_801E69B0(ctx, renderCtx, 0x18, 0x38, result);
    cfg = &g_menuDisplayCfg;
    *(u8 *)(cfg + 0x10) = 0x50;
    *(u8 *)(cfg + 0x11) = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = 24;
    *(s16 *)(cfg + 0x02) = 0x38;
    *(s16 *)(cfg + 0x04) = 0x150;
    *(s16 *)(cfg + 0x06) = 0xA0;
    DrawMenuWindow(ctx, result, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Render a GF ability entry with conditional highlight.
 *
 * Tests a bit in the g_gameState ability table at offset 0x4E8, indexed by
 * @p arg4 (stride 152) and shifted by @p arg6. If the bit is set, renders
 * a highlighted entry via drawIcon; otherwise skips. Then renders the
 * ability name and icon via func_801F0FEC and func_801F4EA8.
 *
 * @param a0    Entity/context pointer
 * @param a1    Display string or value (updated if highlighted)
 * @param a2    X position
 * @param a3    Y position
 * @param arg4  GF index (stride 152 into g_gameState)
 * @param arg5  Parameter passed to getCharName
 * @param arg6  Bit shift amount for ability flag test
 * @param arg7  Icon type (u16)
 * @param arg8  Extra parameter for func_801F0FEC
 */
void func_801E6D20(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg4, volatile unsigned int arg5, s32 arg6, u16 arg7, s32 arg8) {
    int new_var5;
    s32 new_var;
    s32 new_var4;
    unsigned char new_var3;
    s32 base;
    s32 new_var2;
    s32 ret;
    s32 result;

    new_var = arg5;
    ret = getCharName(new_var);
    new_var3 = 2;
    new_var5 = 0x4E8;
    base = (s32)&g_gameState;
    new_var2 = arg4;

    if (((*((u16 *)((base + ((2 * new_var2) * 76)) + new_var5))) >> arg6) & 1) {
        new_var4 = g_menuTint[MENU_TINT_NORMAL];
        result = (new_var2 = new_var4);
        a1 = drawIcon(a0, a1, 0xC0, a2 - 10, a3, result);
    }

    arg4 = a2;
    do { new_var2 = arg4; } while (0);
    arg6 = a3;
    new_var4 = arg6;
    result = func_801F0FEC(a0, a1, arg4, arg6, ret, arg8);
    func_801F4EA8(a0, ret = result, new_var2 + 0x6C, new_var4 + new_var3, arg7);
}

__asm__(".globl func_801E6E3C\nfunc_801E6E3C:\n\t.word 0x27BDFF98\n\t.word 0xAFB40050\n\t.word 0x00C0A021\n\t.word 0xAFB10044\n\t.word 0x00E08821\n\t.word 0xAFB20048\n\t.word 0x24120007\n\t.word 0xAFA40068\n\t.word 0x24040001\n\t.word 0xAFA5006C\n\t.word 0x24050008\n\t.word 0x24060002\n\t.word 0xAFB00040\n\t.word 0x8FB00078\n\t.word 0x00003821\n\t.word 0xAFBF0064\n\t.word 0xAFBE0060\n\t.word 0xAFB7005C\n\t.word 0xAFB60058\n\t.word 0xAFB50054\n\t.word 0x0C07C235\n\t.word 0xAFB3004C\n\t.word 0x02802821\n\t.word 0x0220F021\n\t.word 0x8FA4006C\n\t.word 0x03C03021\n\t.word 0xAFA20010\n\t.word 0xAFB20014\n\t.word 0x02009821\n\t.word 0x0C07C3FB\n\t.word 0x02603821\n\t.word 0x0040A021\n\t.word 0x3C028007\n\t.word 0x24437378\n\t.word 0x90620D22\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400045\n\t.word 0x2673000E\n\t.word 0x0000A821\n\t.word 0x00008821\n\t.word 0x0060B821\n\t.word 0x27B60028\n\t.word 0x02371021\n\t.word 0x90520AF4\n\t.word 0x240200FF\n\t.word 0x12420018\n\t.word 0x00128080\n\t.word 0x02128021\n\t.word 0x00108080\n\t.word 0x02128023\n\t.word 0x001080C0\n\t.word 0x02178021\n\t.word 0x96040526\n\t.word 0x0C07CFED\n\t.word 0x00000000\n\t.word 0x24030001\n\t.word 0x92050498\n\t.word 0x8FA8007C\n\t.word 0x00A31804\n\t.word 0x02A3A825\n\t.word 0x00081840\n\t.word 0x00701821\n\t.word 0x00052040\n\t.word 0x94630500\n\t.word 0x00962021\n\t.word 0xA483FFF0\n\t.word 0x02C51821\n\t.word 0xA0620000\n\t.word 0x03A51021\n\t.word 0xA0520030\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFE2\n\t.word 0x02371021\n\t.word 0x24110008\n\t.word 0x32B6FFFF\n\t.word 0x27B50028\n\t.word 0x27B00038\n\t.word 0x02361007\n\t.word 0x30420001\n\t.word 0x10400013\n\t.word 0x02802821\n\t.word 0x02B11021\n\t.word 0x90520000\n\t.word 0x03B11021\n\t.word 0x8FA4006C\n\t.word 0x90420030\n\t.word 0x8FA80068\n\t.word 0x03C03021\n\t.word 0xAFB10014\n\t.word 0xAFA20010\n\t.word 0x91020031\n\t.word 0x02603821\n\t.word 0xAFA20018\n\t.word 0x9602FFF0\n\t.word 0x2673000D\n\t.word 0xAFB20020\n\t.word 0x0C079B48\n\t.word 0xAFA2001C\n\t.word 0x0040A021\n\t.word 0x26310001\n\t.word 0x2A22000B\n\t.word 0x1440FFE7\n\t.word 0x26100002\n\t.word 0x08079C1D\n\t.word 0x02801021\n\t.word 0x24710490\n\t.word 0x00008021\n\t.word 0x8FA8007C\n\t.word 0x24720526\n\t.word 0x0008A840\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400014\n\t.word 0x00000000\n\t.word 0x96440000\n\t.word 0x0C07CFED\n\t.word 0x00000000\n\t.word 0x02802821\n\t.word 0x8FA4006C\n\t.word 0x8FA80068\n\t.word 0x03C03021\n\t.word 0xAFB00010\n\t.word 0xAFB00014\n\t.word 0x91030031\n\t.word 0x02603821\n\t.word 0xAFA30018\n\t.word 0x02B11821\n\t.word 0x94630070\n\t.word 0x2673000D\n\t.word 0xAFA20020\n\t.word 0x0C079B48\n\t.word 0xAFA3001C\n\t.word 0x0040A021\n\t.word 0x26100001\n\t.word 0x26520098\n\t.word 0x2A020008\n\t.word 0x1440FFE4\n\t.word 0x26310098\n\t.word 0x02801021\n\t.word 0x8FBF0064\n\t.word 0x8FBE0060\n\t.word 0x8FB7005C\n\t.word 0x8FB60058\n\t.word 0x8FB50054\n\t.word 0x8FB40050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E70A8\nfunc_801E70A8:\n\t.word 0x27BDFF98\n\t.word 0xAFB20048\n\t.word 0x00A09021\n\t.word 0xAFB00040\n\t.word 0x00C08021\n\t.word 0xAFB10044\n\t.word 0x00E08821\n\t.word 0xAFA40068\n\t.word 0x2404000B\n\t.word 0xAFBF0064\n\t.word 0xAFBE0060\n\t.word 0xAFB7005C\n\t.word 0xAFB60058\n\t.word 0xAFB50054\n\t.word 0xAFB40050\n\t.word 0x0C0083E1\n\t.word 0xAFB3004C\n\t.word 0x90420012\n\t.word 0x2404000B\n\t.word 0xA3A00039\n\t.word 0x0C0083E1\n\t.word 0xA3A20038\n\t.word 0x905E0001\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x3C068020\n\t.word 0x24C7AB00\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x00501023\n\t.word 0x00511021\n\t.word 0x000228C0\n\t.word 0x3C03801E\n\t.word 0x24637DD4\n\t.word 0x3C04801E\n\t.word 0x8C847E84\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x1040006F\n\t.word 0x00A39821\n\t.word 0x84C3AB00\n\t.word 0x8FA20078\n\t.word 0x84E40002\n\t.word 0x92650000\n\t.word 0x0062A821\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x90E3001E\n\t.word 0x00000000\n\t.word 0x14A3000C\n\t.word 0x0082A021\n\t.word 0x26910009\n\t.word 0x02402821\n\t.word 0x240600CF\n\t.word 0x3C028008\n\t.word 0x8FA40068\n\t.word 0x8C423848\n\t.word 0x26A70007\n\t.word 0xAFB10010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x00409021\n\t.word 0x2691000A\n\t.word 0x02402821\n\t.word 0x26A70013\n\t.word 0x24160007\n\t.word 0x26820008\n\t.word 0x8FA40068\n\t.word 0x92660003\n\t.word 0x3C088008\n\t.word 0xAFA20010\n\t.word 0x8D023848\n\t.word 0x24C600D8\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x92640000\n\t.word 0x0C008268\n\t.word 0x00409021\n\t.word 0x00401821\n\t.word 0x92620002\n\t.word 0x24170001\n\t.word 0x14570002\n\t.word 0x26B00022\n\t.word 0x02E0B021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x8FA40068\n\t.word 0x02203821\n\t.word 0xAFA30010\n\t.word 0x0C07C3FB\n\t.word 0xAFB60014\n\t.word 0x92630002\n\t.word 0x00000000\n\t.word 0x1477002B\n\t.word 0x00409021\n\t.word 0x27A50018\n\t.word 0x92640005\n\t.word 0x0C00BCA5\n\t.word 0x03C03021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x27A40018\n\t.word 0x24050004\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x03C03021\n\t.word 0x27B00028\n\t.word 0x02002021\n\t.word 0x27B1001A\n\t.word 0x0C00A8AA\n\t.word 0x02202821\n\t.word 0x02002021\n\t.word 0x0C00A8B1\n\t.word 0x27A50038\n\t.word 0x27A50018\n\t.word 0x92640004\n\t.word 0x0C00BCA5\n\t.word 0x03C03021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x27A40018\n\t.word 0x24050004\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x03C03021\n\t.word 0x02002021\n\t.word 0x0C00A8B1\n\t.word 0x02202821\n\t.word 0x02402821\n\t.word 0x26A60098\n\t.word 0x8FA40068\n\t.word 0x2687000E\n\t.word 0xAFB00010\n\t.word 0x0C00B15B\n\t.word 0xAFB60014\n\t.word 0x08079CC1\n\t.word 0x00409021\n\t.word 0x2691000C\n\t.word 0x02402821\n\t.word 0x24060016\n\t.word 0x3C088008\n\t.word 0x8FA40068\n\t.word 0x8D023848\n\t.word 0x26A70094\n\t.word 0xAFB10010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x00409021\n\t.word 0x02401021\n\t.word 0x8FBF0064\n\t.word 0x8FBE0060\n\t.word 0x8FB7005C\n\t.word 0x8FB60058\n\t.word 0x8FB50054\n\t.word 0x8FB40050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E733C\nfunc_801E733C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0x3C038020\n\t.word 0x2464AB00\n\t.word 0x2402005E\n\t.word 0x8FA50038\n\t.word 0x24E80090\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xA0820010\n\t.word 0x240200D8\n\t.word 0xA0800011\n\t.word 0xA468AB00\n\t.word 0xA4820004\n\t.word 0x240200A0\n\t.word 0xA4820006\n\t.word 0x2402000B\n\t.word 0xA0820013\n\t.word 0x24A70038\n\t.word 0xA4870002\n\t.word 0x92020036\n\t.word 0x00000000\n\t.word 0xA0820016\n\t.word 0x92020037\n\t.word 0x00000000\n\t.word 0xA0820017\n\t.word 0x96020028\n\t.word 0x3C038007\n\t.word 0xA4820014\n\t.word 0x92050031\n\t.word 0x24637378\n\t.word 0x00051100\n\t.word 0x00451021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x3C03801E\n\t.word 0x90450090\n\t.word 0x8C627E84\n\t.word 0x00000000\n\t.word 0x2842000C\n\t.word 0x14400019\n\t.word 0xA085001E\n\t.word 0x02402021\n\t.word 0x00C02821\n\t.word 0x00083400\n\t.word 0x00063403\n\t.word 0x3C118008\n\t.word 0x24C60028\n\t.word 0x8E223848\n\t.word 0x00073C00\n\t.word 0xAFA20010\n\t.word 0x92020036\n\t.word 0x00073C03\n\t.word 0x0C07D7CC\n\t.word 0xAFA20014\n\t.word 0x00403021\n\t.word 0x92020036\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x24070001\n\t.word 0x24070002\n\t.word 0x00C02821\n\t.word 0x8E263848\n\t.word 0x0C07D7D8\n\t.word 0x02402021\n\t.word 0x00403021\n\t.word 0x02402021\n\t.word 0x00C02821\n\t.word 0x3C06801E\n\t.word 0x0C07BEED\n\t.word 0x24C670A8\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E7480\nfunc_801E7480:\n\t.word 0x27BDFF88\n\t.word 0xAFB50064\n\t.word 0x00C0A821\n\t.word 0xAFB10054\n\t.word 0xAFA70084\n\t.word 0x00E08821\n\t.word 0x24040001\n\t.word 0xAFA5007C\n\t.word 0x24050008\n\t.word 0x24060003\n\t.word 0xAFB7006C\n\t.word 0x8FB7008C\n\t.word 0x00003821\n\t.word 0xAFB00050\n\t.word 0x8FB00088\n\t.word 0x3C038007\n\t.word 0xAFB3005C\n\t.word 0x247373C8\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB60068\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0x00171100\n\t.word 0x00571021\n\t.word 0x00021080\n\t.word 0x0C07C235\n\t.word 0x00539021\n\t.word 0x02A02821\n\t.word 0x02203021\n\t.word 0x02003821\n\t.word 0x8FA4007C\n\t.word 0x24080007\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFA80014\n\t.word 0x92560040\n\t.word 0x00000000\n\t.word 0x12C00098\n\t.word 0x0040A821\n\t.word 0x0C00DA5E\n\t.word 0x02C02021\n\t.word 0x02C01821\n\t.word 0xAFA20040\n\t.word 0x06C10002\n\t.word 0x26420014\n\t.word 0x26C3001F\n\t.word 0x00031943\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x32C4001F\n\t.word 0x24020001\n\t.word 0x8C630000\n\t.word 0x00821004\n\t.word 0x00621824\n\t.word 0x1060000C\n\t.word 0x26100020\n\t.word 0x02A02821\n\t.word 0x24060016\n\t.word 0x3C028008\n\t.word 0x8FA4007C\n\t.word 0x8C423848\n\t.word 0x02203821\n\t.word 0xAFB00010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x08079DC3\n\t.word 0x0040A821\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x2404000B\n\t.word 0x8FA80040\n\t.word 0x00009021\n\t.word 0x00084080\n\t.word 0xAFA80048\n\t.word 0x90420012\n\t.word 0x27B40028\n\t.word 0xA3A00039\n\t.word 0x0C0083E1\n\t.word 0xA3A20038\n\t.word 0x90530001\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x3C028008\n\t.word 0x245E8E00\n\t.word 0x00171140\n\t.word 0x00571021\n\t.word 0x00021080\n\t.word 0xAFA20044\n\t.word 0x8FA80044\n\t.word 0x00121080\n\t.word 0x00481021\n\t.word 0x005E1021\n\t.word 0x90420F96\n\t.word 0x00000000\n\t.word 0x1456003F\n\t.word 0x3C038005\n\t.word 0x24633C3C\n\t.word 0x27A50018\n\t.word 0x8FA80048\n\t.word 0x00000000\n\t.word 0x01031821\n\t.word 0x90620002\n\t.word 0x90640003\n\t.word 0x02C21023\n\t.word 0x00820018\n\t.word 0x3C088007\n\t.word 0x25087378\n\t.word 0x94630000\n\t.word 0x00171100\n\t.word 0x00571021\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x00521021\n\t.word 0x007E1821\n\t.word 0x90440074\n\t.word 0x00004012\n\t.word 0x00681821\n\t.word 0x90710004\n\t.word 0x0C00BCA5\n\t.word 0x02603021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x27A40018\n\t.word 0x24050004\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02603021\n\t.word 0x02802021\n\t.word 0x27B0001A\n\t.word 0x0C00A8AA\n\t.word 0x02002821\n\t.word 0x02802021\n\t.word 0x0C00A8B1\n\t.word 0x27A50038\n\t.word 0x02202021\n\t.word 0x27A50018\n\t.word 0x0C00BCA5\n\t.word 0x02603021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x27A40018\n\t.word 0x24050004\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02603021\n\t.word 0x02802021\n\t.word 0x0C00A8B1\n\t.word 0x02002821\n\t.word 0x8FA4007C\n\t.word 0x8FA60084\n\t.word 0x8FA80088\n\t.word 0x02A02821\n\t.word 0xAFB40010\n\t.word 0x25070020\n\t.word 0x24080007\n\t.word 0x0C00B15B\n\t.word 0xAFA80014\n\t.word 0x0040A821\n\t.word 0x26520001\n\t.word 0x2A420015\n\t.word 0x1440FFB7\n\t.word 0x00000000\n\t.word 0x02A02821\n\t.word 0x3C028008\n\t.word 0x8FB10084\n\t.word 0x8FA80088\n\t.word 0x8FA4007C\n\t.word 0x8C433848\n\t.word 0x25100010\n\t.word 0x8FA80040\n\t.word 0x02203821\n\t.word 0x250600D8\n\t.word 0x8FA80088\n\t.word 0x2631000E\n\t.word 0xAFA30014\n\t.word 0x2502000E\n\t.word 0x0C00BFCD\n\t.word 0xAFA20010\n\t.word 0x0040A821\n\t.word 0x0C008268\n\t.word 0x02C02021\n\t.word 0x02A02821\n\t.word 0x02203021\n\t.word 0x02003821\n\t.word 0x8FA4007C\n\t.word 0x24080007\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFA80014\n\t.word 0x0040A821\n\t.word 0x02A01021\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E77B4\nfunc_801E77B4:\n\t.word 0x27BDFFB8\n\t.word 0xAFB60038\n\t.word 0x00A0B021\n\t.word 0xAFB10024\n\t.word 0x00C08821\n\t.word 0xAFBE0040\n\t.word 0x00E0F021\n\t.word 0xAFB50034\n\t.word 0x8FB5005C\n\t.word 0x3C028008\n\t.word 0xAFB7003C\n\t.word 0x8FB70058\n\t.word 0x24428D38\n\t.word 0xAFBF0044\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0xAFA40048\n\t.word 0x02A02021\n\t.word 0x00151840\n\t.word 0x00751821\n\t.word 0x00031880\n\t.word 0x0C07C890\n\t.word 0x0062A021\n\t.word 0x0C07CFED\n\t.word 0x00402021\n\t.word 0x26F30039\n\t.word 0x02C02021\n\t.word 0x02202821\n\t.word 0x26A60020\n\t.word 0x3C038008\n\t.word 0x27C70028\n\t.word 0x8C633848\n\t.word 0x00408021\n\t.word 0xAFB30010\n\t.word 0x0C00DD68\n\t.word 0xAFA30014\n\t.word 0x00408821\n\t.word 0x27D2004F\n\t.word 0x0C008302\n\t.word 0x26A40040\n\t.word 0x00402021\n\t.word 0x02C02821\n\t.word 0x02203021\n\t.word 0x02403821\n\t.word 0xAFB30010\n\t.word 0x0C07CE65\n\t.word 0xAFB00014\n\t.word 0x26F3004B\n\t.word 0x02C02821\n\t.word 0x00403021\n\t.word 0x92840008\n\t.word 0x02403821\n\t.word 0xAFB30010\n\t.word 0x0C07CEAF\n\t.word 0xAFB00014\n\t.word 0x26F3005D\n\t.word 0x02C03021\n\t.word 0x86840000\n\t.word 0x86850002\n\t.word 0x00403821\n\t.word 0xAFB20010\n\t.word 0xAFB30014\n\t.word 0x0C07CF38\n\t.word 0xAFB00018\n\t.word 0x00408821\n\t.word 0x27D20020\n\t.word 0x92820008\n\t.word 0x00000000\n\t.word 0x2C420064\n\t.word 0x10400007\n\t.word 0x26F3007C\n\t.word 0x92850008\n\t.word 0x0C00859B\n\t.word 0x02A02021\n\t.word 0x8E830004\n\t.word 0x08079E3D\n\t.word 0x00432823\n\t.word 0x00002821\n\t.word 0x02C03021\n\t.word 0x24020007\n\t.word 0xAFB20010\n\t.word 0xAFB30014\n\t.word 0xAFA20018\n\t.word 0x8E840004\n\t.word 0x0C07CF79\n\t.word 0x02203821\n\t.word 0x26F3003B\n\t.word 0x02C02821\n\t.word 0x00403021\n\t.word 0x8FA40048\n\t.word 0x27C700D2\n\t.word 0xAFB30010\n\t.word 0x0C079B8F\n\t.word 0xAFB50014\n\t.word 0x26F300AA\n\t.word 0x02C02821\n\t.word 0x00403021\n\t.word 0x8FA40048\n\t.word 0x27C70020\n\t.word 0xAFB30010\n\t.word 0x0C079D20\n\t.word 0xAFB50014\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E7988\nfunc_801E7988:\n\t.word 0x27BDFFC8\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB5002C\n\t.word 0x00A0A821\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0x0C00AA22\n\t.word 0xAFB00018\n\t.word 0x0040B021\n\t.word 0x240200FF\n\t.word 0x92630057\n\t.word 0x8670002C\n\t.word 0x10620006\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x24060001\n\t.word 0x0C07DBF9\n\t.word 0x24071000\n\t.word 0x00408821\n\t.word 0x1200000D\n\t.word 0x24021000\n\t.word 0x00508023\n\t.word 0x06010002\n\t.word 0x02001821\n\t.word 0x2603003F\n\t.word 0x00031983\n\t.word 0x3C028020\n\t.word 0x2442A3C8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x94700000\n\t.word 0x08079E89\n\t.word 0x00000000\n\t.word 0x24101000\n\t.word 0x92620034\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x2412000A\n\t.word 0x0C07C6BF\n\t.word 0x00000000\n\t.word 0x8664002A\n\t.word 0x0C00B9F1\n\t.word 0x00000000\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x02203021\n\t.word 0x24070018\n\t.word 0x0C079AEE\n\t.word 0xAFB20010\n\t.word 0x00408821\n\t.word 0x2412001D\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x02C03021\n\t.word 0x2407001E\n\t.word 0x0C079ACF\n\t.word 0xAFB20010\n\t.word 0x92630034\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x0040B021\n\t.word 0x0C07C6BF\n\t.word 0x00000000\n\t.word 0x8664002A\n\t.word 0x0C00B9F1\n\t.word 0x00000000\n\t.word 0x92630030\n\t.word 0x24020001\n\t.word 0x1062001B\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x02A02021\n\t.word 0x08079EF8\n\t.word 0x00000000\n\t.word 0x10620007\n\t.word 0x00101100\n\t.word 0x08079EF8\n\t.word 0x00000000\n\t.word 0x0C079B21\n\t.word 0x02202821\n\t.word 0x08079EF8\n\t.word 0x00408821\n\t.word 0x00501023\n\t.word 0x00021100\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.word 0xAFA00010\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x02203021\n\t.word 0x0C079CCF\n\t.word 0x00023B03\n\t.word 0x00408821\n\t.word 0x8664002E\n\t.word 0x00009021\n\t.word 0x04810002\n\t.word 0x00801821\n\t.word 0x00031823\n\t.word 0x04610002\n\t.word 0x0240A021\n\t.word 0x2463003F\n\t.word 0x00031983\n\t.word 0x3C028020\n\t.word 0x2442A3C8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x94700000\n\t.word 0x04810002\n\t.word 0x00003821\n\t.word 0x00108023\n\t.word 0x12000017\n\t.word 0x00E01821\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x000211C0\n\t.word 0x04410003\n\t.word 0x00023B03\n\t.word 0x24420FFF\n\t.word 0x00023B03\n\t.word 0x18800003\n\t.word 0x00E08021\n\t.word 0x08079EE6\n\t.word 0x24E7FE80\n\t.word 0x24E70180\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0xAFA30010\n\t.word 0x92620032\n\t.word 0x02203021\n\t.word 0x0C079DED\n\t.word 0xAFA20014\n\t.word 0x00408821\n\t.word 0x02903821\n\t.word 0x02401821\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0xAFA30010\n\t.word 0x90820031\n\t.word 0x02203021\n\t.word 0x0C079DED\n\t.word 0xAFA20014\n\t.word 0x00408821\n\t.word 0x0C07C6C4\n\t.word 0x00000000\n\t.word 0x0C00AA2E\n\t.word 0x02C02021\n\t.word 0x02201021\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Initialize GF menu overlay and register callbacks.
 *
 * Registers func_801E5A60 as the update callback and func_801E7988 as
 * the render callback via func_801F179C. Calls func_801F0948(0) to
 * initialize shared state. If registration succeeds, clears all menu
 * context fields (positions, flags, scroll state), loads the current
 * GF's data via getGfAvailabilityMask/popcount, and enters the update
 * callback.
 */
void func_801E7C20(s32 unused) {
    s32 ctx;

    ctx = func_801F179C((s32)func_801E5A60, (s32)func_801E7988);
    func_801F0948(0);
    if (ctx != 0) {
        *(u8 *)(ctx + 0x30) = 0;
        *(u8 *)(ctx + 0x31) = 0;
        *(u8 *)(ctx + 0x36) = 0;
        *(u8 *)(ctx + 0x37) = 0;
        *(s16 *)(ctx + 0x28) = 0;
        *(u8 *)(ctx + 0x35) = 0;
        *(s32 *)(ctx + 0x20) = 0;
        *(s32 *)(ctx + 0x24) = 0;
        *(s16 *)(ctx + 0x2A) = 0;
        *(u8 *)(ctx + 0x34) = 0;
        *(s16 *)(ctx + 0x2E) = 0;
        *(u8 *)(ctx + 0x33) = popcount(getGfAvailabilityMask());
        *(u8 *)(ctx + 0x56) = 0;
        *(u8 *)(ctx + 0x57) = 0xFF;
        func_801E5A60(ctx);
    }
}

/**
 * @brief Reset GF menu state and redraw.
 *
 * Calls func_801F1DBC to set menu mode to 4 (GF submenu reset),
 * clears the D_801E7E88 flag, and calls func_801E7C20 to redraw.
 *
 * @param a0 Pointer to GF menu context.
 */
void func_801E7CB8(u8 *a0) {
    func_801F1DBC(4);
    D_801E7E88 = 0;
    func_801E7C20(a0);
}

/**
 * @brief Initialize GF menu state and load resources.
 *
 * Sets menu mode to 4 via func_801F1DBC, enables the D_801E7E88 flag,
 * calls func_801E2ABC for setup, loads resources between 0x801D1000
 * and 0x801CD000 via func_801F1210, and redraws via func_801E7C20.
 *
 * @param a0 Pointer to GF menu context.
 */
void func_801E7CF4(u8 *a0) {
    func_801F1DBC(4);
    D_801E7E88 = 1;
    func_801E2ABC(a0);
    func_801F1210(0x801D1000, 0x801CD000);
    func_801E7C20(a0);
}
