#include "common.h"
#include "battle.h"
#include "gamestate.h"
#include "battle/bc_object11.h"
#include "battle/bc_object12.h"
#include "battle/bc_object9.h"
#include "cpu.h"


extern u8 D_800F16A4[];
extern u8 D_800F16A8[];
extern u8 D_800F16AC[];
extern u8 D_800F02E8[];
extern u8 D_800F02EC[];
extern u8 D_800F02F4[];
extern u8 D_800F16B4[];
extern u8 D_800F16BC[];
extern u8 D_800F1468[];
extern u8 D_800F1668[];
extern u8 D_800EEC58[];
extern u16 D_800F16B0;
extern u16 D_800F16B2;

s32 func_800C42FC(void);

__asm__(".globl func_800BAEE8\nfunc_800BAEE8:\n\t.word 0x27BDFFD8\n\t.word 0x3C02800F\n\t.word 0xAFB3001C\n\t.word 0x24531468\n\t.word 0x3C02800F\n\t.word 0x8C421668\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x18400038\n\t.word 0xAFB00010\n\t.word 0x2671000C\n\t.word 0x26720004\n\t.L800BAF24:\n\t.word 0x92630000\n\t.word 0x24020001\n\t.word 0x10620012\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x0802EBF7\n\t.word 0x26310010\n\t.L800BAF4C:\n\t.word 0x10620018\n\t.word 0x24020003\n\t.word 0x1062001B\n\t.word 0x02402021\n\t.word 0x0802EBF7\n\t.word 0x26310010\n\t.L800BAF64:\n\t.word 0x8E250000\n\t.word 0x0C0123BF\n\t.word 0x02402021\n\t.word 0x0802EBF7\n\t.word 0x26310010\n\t.L800BAF78:\n\t.word 0x8E300000\n\t.word 0x00000000\n\t.word 0x2604000C\n\t.word 0x0C0123BF\n\t.word 0x26050014\n\t.word 0x8E020008\n\t.word 0x8E250000\n\t.word 0x24420008\n\t.word 0x00A22821\n\t.word 0x24A40004\n\t.word 0x0C0123BF\n\t.word 0x24A5000C\n\t.word 0x0802EBF7\n\t.word 0x26310010\n\t.L800BAFB0:\n\t.word 0x8E250000\n\t.word 0x0C0123D7\n\t.word 0x02402021\n\t.word 0x0802EBF7\n\t.word 0x26310010\n\t.L800BAFC4:\n\t.word 0x8E260000\n\t.word 0x00000000\n\t.word 0x30C5FFFF\n\t.word 0x0C0123EF\n\t.word 0x00063402\n\t.word 0x26310010\n\t.L800BAFDC:\n\t.word 0x26520010\n\t.word 0x3C02800F\n\t.word 0x8C421668\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FFCC\n\t.word 0x26730010\n\t.L800BAFF8:\n\t.word 0x3C02800F\n\t.word 0xAC401668\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x13C */

void func_800BB024(RECT *arg0, s32 arg1) {
    s32 idx = *(s32 *)D_800F1668;
    u8 *entry = D_800F1468 + (idx * 0x10);

    idx = idx + 1;
    *(s32 *)D_800F1668 = idx;
    if (idx < 0x20) {
        entry[0] = 0;
        *(RECT *)(entry + 4) = *arg0;
        *(s32 *)(entry + 0xC) = arg1;
    }
}

u8 *func_800BB084(u8 *a0) {
    s32 idx = *(s32 *)D_800F1668;
    s32 offset;
    u8 *entry;
    u8 *slot;
    u8 *ptr;
    s32 eight;

    do {
    } while (0);
    entry = D_800F1468 + (idx * 0x10);
    *(s32 *)D_800F1668 = idx + 1;
    if ((idx + 1) < 0x20) {
        slot = entry + 0xC;
        entry[0] = 1;
        *(u8 **)slot = a0;
        offset = *(s32 *)(a0 + 8);
        eight = 8;
        ptr = (a0 + eight) + offset;
        offset = *(s32 *)ptr;
        return ptr + offset;
    }
}

__asm__(".globl func_800BB0DC\nfunc_800BB0DC:\n\t.word 0x00803821\n\t.word 0x3C02800F\n\t.word 0x8C431668\n\t.word 0x00A04021\n\t.word 0x00032100\n\t.word 0x24630001\n\t.word 0xAC431668\n\t.word 0x3C02800F\n\t.word 0x24421468\n\t.word 0x28630020\n\t.word 0x1060000C\n\t.word 0x00823021\n\t.word 0x24020002\n\t.word 0xA0C20000\n\t.word 0x88E20003\n\t.word 0x98E20000\n\t.word 0x88E30007\n\t.word 0x98E30004\n\t.word 0xA8C20007\n\t.word 0xB8C20004\n\t.word 0xA8C3000B\n\t.word 0xB8C30008\n\t.word 0xACC8000C\n.L800BB138:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_800BB140\nfunc_800BB140:\n\t.word 0x00804821\n\t.word 0x3C02800F\n\t.word 0x8C431668\n\t.word 0x00A04021\n\t.word 0x00032100\n\t.word 0x24630001\n\t.word 0xAC431668\n\t.word 0x3C02800F\n\t.word 0x24421468\n\t.word 0x28630020\n\t.word 0x10600010\n\t.word 0x00823821\n\t.word 0x24020003\n\t.word 0xA0E20000\n\t.word 0x89220003\n\t.word 0x99220000"); /* 0x40 */

__asm__(".globl func_800BB180\nfunc_800BB180:\n\t.word 0x89230007\n\t.word 0x99230004\n\t.word 0xA8E20007\n\t.word 0xB8E20004\n\t.word 0xA8E3000B\n\t.word 0xB8E30008\n\t.word 0x00061C00\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0x00621825\n\t.word 0xACE3000C\n.L800BB1AC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34 */

__asm__(".globl func_800BB1B4\nfunc_800BB1B4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x8FB50050\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB40028\n\t.word 0x0000A021\n\t.word 0xAFBF003C\n\t.word 0xAFB70034"); /* 0x2C */

__asm__(".globl func_800BB1E0\nfunc_800BB1E0:\n\t.word 0xAFB60030\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8FD30004\n\t.word 0x9244001C\n\t.word 0x9245001D\n\t.word 0x9246001E\n\t.word 0x8FC20000\n\t.word 0x8E770000\n\t.word 0x26730004\n\t.word 0x0C010229\n\t.word 0x24560010\n\t.word 0x1AE00045\n\t.word 0x02A01021\n.L800BB224:\n\t.word 0x8FC30004\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E430020\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x10600036\n\t.word 0x26730004\n\t.word 0x8E420004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84910000\n\t.word 0x24820002\n\t.word 0x1A200012\n\t.word 0xAFA20010\n.L800BB26C:\n\t.word 0x8FA20010\n\t.word 0x26100001\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00032040\n\t.word 0x00832021\n\t.word 0x00042100\n\t.word 0x02C42021\n\t.word 0x0C02CD94\n\t.word 0x24840010\n\t.word 0x27A40010\n\t.word 0x0C02ECDA\n\t.word 0x27A50014\n\t.word 0x0211102A\n\t.word 0x1440FFF0\n\t.word 0x00000000\n.L800BB2B0:\n\t.word 0x02402021\n\t.word 0x2402FFFC\n\t.word 0x8FA50048\n\t.word 0x8FA30010\n\t.word 0x8FA6004C\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAFA30010\n\t.word 0x94670000\n\t.word 0x24620002\n\t.word 0xAFA20010\n\t.word 0xA6470008\n\t.word 0x94670002\n\t.word 0x24620004\n\t.word 0xAFA20010\n\t.word 0xA647000A\n\t.word 0x94670004\n\t.word 0x24620006\n\t.word 0xAFA20010\n\t.word 0x24620008\n\t.word 0xA647000C\n\t.word 0x94670006\n\t.word 0x2463000C\n\t.word 0xAFA20010\n\t.word 0xAE430000\n\t.word 0xA647000E\n\t.word 0x0C02ECFE\n\t.word 0x02A03821\n\t.word 0x0040A821\n.L800BB324:\n\t.word 0x26940001\n\t.word 0x0297102A\n\t.word 0x1440FFBD\n\t.word 0x02A01021\n.L800BB334:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x188 */

__asm__(".globl func_800BB368\nfunc_800BB368:\n\t.word 0x8C860000\n\t.word 0x8CA70000\n\t.word 0x84C80000\n\t.word 0x24C60002\n\t.word 0x1100001D\n\t.word 0x2108FFFF\n\t.word 0x94C90000\n\t.word 0x94CA0002\n\t.word 0x94CB0004\n\t.word 0x000A5400\n\t.word 0x012A4825\n.L800BB394:\n\t.word 0x48890000\n\t.word 0x488B0800\n\t.word 0x24C60006\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x94C90000\n\t.word 0x94CA0002\n\t.word 0x94CB0004\n\t.word 0x000A5400\n\t.word 0x012A4825\n\t.word 0xE8EE0000\n\t.word 0x480C9800\n\t.word 0x484DF800\n\t.word 0x318CFFFF\n\t.word 0x000D6C02\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0xACEC0004\n\t.word 0x24E70008\n\t.word 0x1500FFEC\n\t.word 0x2108FFFF\n\t.word 0xAC860000\n\t.word 0xACA70000\n.L800BB3F0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_800BB3F8\nfunc_800BB3F8:\n\t.word 0xAFB0FFFC\n\t.word 0xAFB1FFF8\n\t.word 0xAFB2FFF4\n\t.word 0xAFB3FFF0\n\t.word 0xAFB4FFEC\n\t.word 0xAFB5FFE8\n\t.word 0xAFB6FFE4\n\t.word 0xAFBFFFE0\n\t.word 0xAFB7FFDC\n\t.word 0x3C02800F\n\t.word 0x3442A5EC\n\t.word 0x8C570000\n\t.word 0x8C960010\n\t.word 0x8C920014\n\t.word 0x8C930018\n\t.word 0x8C900000\n\t.word 0x8C910004\n\t.word 0x02539820\n\t.word 0x22D6FF60\n\t.word 0x20C6FFFE\n\t.word 0x3C01800B\n\t.word 0x3421B66C\n\t.word 0x94980008\n\t.word 0x8C94001C\n\t.word 0x3C022400\n\t.word 0x0282A025\n\t.word 0x8C950028\n\t.word 0x3C0200FF\n\t.word 0x3442FFFF\n\t.word 0x3C032600\n\t.word 0x02A2A824\n\t.word 0x02A3A825\n\t.word 0x1300007F\n\t.word 0x2318FFFF\n.L800BB480:\n\t.word 0x96080000\n\t.word 0x96090002\n\t.word 0x960A0004\n\t.word 0x3119F000\n\t.word 0x0019CB02\n\t.word 0x2339FFF8\n\t.word 0x31080FFF\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x01114020\n\t.word 0x01314820\n\t.word 0x01515020\n\t.word 0x8D0C0004\n\t.word 0x8D2D0004\n\t.word 0x8D4E0004\n\t.word 0x018D1025\n\t.word 0x004E1025\n\t.word 0x00021402\n\t.word 0x30420006\n\t.word 0x14400066\n\t.word 0x00000000\n\t.word 0x318CFFFF\n\t.word 0x31ADFFFF\n\t.word 0x31CEFFFF\n\t.word 0x488C8800\n\t.word 0x488D9000\n\t.word 0x488E9800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x00000000\n\t.word 0x480C3800\n\t.word 0x00000000\n\t.word 0x00CC6007\n\t.word 0x01996020\n\t.word 0x000C6080\n\t.word 0x01856020\n\t.word 0x8D080000\n\t.word 0x8D290000\n\t.word 0x8D4A0000\n\t.word 0x48886000\n\t.word 0x48896800\n\t.word 0x488A7000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x18400047\n\t.word 0x00000000\n\t.word 0x0C02EEFE\n\t.word 0x00000000\n\t.word 0x8E0B000C\n\t.word 0x3C020200\n\t.word 0x02821024\n\t.word 0x10400027\n\t.word 0x00000000\n\t.word 0x32A2FFFF\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x000B1642\n\t.word 0x14400021\n\t.word 0x00000000\n\t.word 0xACE80008\n\t.word 0xACE90010\n\t.word 0xACEA0018\n\t.word 0xACF50004\n\t.word 0xACE80024\n\t.word 0xACE9002C\n\t.word 0xACEA0034\n\t.word 0x8E080008\n\t.word 0x860A0006\n\t.word 0xACE80028\n\t.word 0xACEB0030\n\t.word 0xA4EA0038\n\t.word 0xACF40020\n\t.word 0x3108FFFF\n\t.word 0x3C023BC0\n\t.word 0x01024025\n\t.word 0x3C020020\n\t.word 0x01624820\n\t.word 0xACE8000C\n\t.word 0xACE90014\n\t.word 0xA4EA001C\n\t.word 0x8D880000\n\t.word 0x3C0200FF\n\t.word 0x3442FFFF\n\t.word 0x3C030E00\n\t.word 0x01024024\n\t.word 0x01034025\n\t.word 0xACE80000\n\t.word 0x00E24024\n\t.word 0xAD880000\n\t.word 0x24E7003C\n\t.word 0x04010018\n.L800BB608:\n\t.word 0xACE80008\n\t.word 0xACE90010\n\t.word 0xACEA0018\n\t.word 0x8E080008\n\t.word 0x860A0006\n\t.word 0x000B1642\n\t.word 0x10400003\n\t.word 0x02801021\n\t.word 0x3C020200\n\t.word 0x00541025\n.L800BB630:\n\t.word 0xACE8000C\n\t.word 0xACEB0014\n\t.word 0xA4EA001C"); /* 0x244 */

__asm__(".globl func_800BB63C\nfunc_800BB63C:\n\t.word 0xACE20004\n\t.word 0x8D880000\n\t.word 0x3C0200FF\n\t.word 0x3442FFFF\n\t.word 0x3C030700\n\t.word 0x01024024\n\t.word 0x01034025\n\t.word 0xACE80000\n\t.word 0x00E24024\n\t.word 0xAD880000\n\t.word 0x24E70020\n.L800BB668:\n\t.word 0x26F70001\n.L800BB66C:\n\t.word 0x26100010\n\t.word 0x1700FF83\n\t.word 0x2718FFFF\n.L800BB678:\n\t.word 0x3C01800B\n\t.word 0x3421B8BC\n\t.word 0x9498000A\n\t.word 0x3C020800\n\t.word 0x0282A021\n\t.word 0x02A2A821\n\t.word 0x1300008D\n\t.word 0x2318FFFF\n.L800BB698:\n\t.word 0x96080000\n\t.word 0x96090002\n\t.word 0x960A0004\n\t.word 0x960B0006\n\t.word 0x3119F000\n\t.word 0x0019CB02\n\t.word 0x2339FFF8\n\t.word 0x31080FFF\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01114020\n\t.word 0x01314820\n\t.word 0x01515020\n\t.word 0x01715820\n\t.word 0x8D0C0004\n\t.word 0x8D2D0004\n\t.word 0x8D4E0004\n\t.word 0x8D6F0004\n\t.word 0x018D1025\n\t.word 0x004E1025\n\t.word 0x004F1025\n\t.word 0x00021402\n\t.word 0x30420006\n\t.word 0x1440006F\n\t.word 0x00000000\n\t.word 0x318CFFFF\n\t.word 0x31ADFFFF\n\t.word 0x31CEFFFF\n\t.word 0x31EFFFFF\n\t.word 0x018D6020\n\t.word 0x018E6020\n\t.word 0x018F6020\n\t.word 0x000C6102\n\t.word 0x00CC6007\n\t.word 0x01996020\n\t.word 0x000C6080\n\t.word 0x01856020\n\t.word 0x8D080000\n\t.word 0x8D290000\n\t.word 0x8D4A0000\n\t.word 0x8D6B0000\n\t.word 0x48886000\n\t.word 0x48896800\n\t.word 0x488A7000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400053\n\t.word 0x00000000\n\t.word 0x0C02EF40\n\t.word 0x00000000\n\t.word 0x8E0D000C\n\t.word 0x3C020200\n\t.word 0x02821024\n\t.word 0x10400030\n\t.word 0x00000000\n\t.word 0x32A2FFFF\n\t.word 0x1040002D\n\t.word 0x00000000\n\t.word 0x000D1642\n\t.word 0x1440002A\n\t.word 0x00000000\n\t.word 0xACE80008\n\t.word 0xACE90010\n\t.word 0xACEA0018\n\t.word 0xACEB0020\n\t.word 0xACF50004\n\t.word 0xACE80030\n\t.word 0xACE90038\n\t.word 0xACEA0040\n\t.word 0xACEB0048\n\t.word 0x8E080008\n\t.word 0x8E0A0010\n\t.word 0xACE80034\n\t.word 0xACED003C\n\t.word 0xA4EA0044\n\t.word 0x3108FFFF\n\t.word 0x3C023BC0\n\t.word 0x01024025\n\t.word 0x3C020020\n\t.word 0x01A24820\n\t.word 0xACE8000C\n\t.word 0xACE90014\n\t.word 0xA4EA001C\n\t.word 0x000A5402\n\t.word 0xA4EA004C\n\t.word 0xACF4002C\n\t.word 0xA4EA0024\n\t.word 0x3C0200FF\n\t.word 0x3442FFFF\n\t.word 0x3C030900\n\t.word 0x8D880000\n\t.word 0x00E24824\n\t.word 0xAD890000"); /* 0x1EC */

__asm__(".globl func_800BB828\nfunc_800BB828:\n\t.word 0x24E70028\n\t.word 0x00E24824\n\t.word 0x01234825\n\t.word 0xACE9FFD8\n\t.word 0x01024824\n\t.word 0x01234825\n\t.word 0xACE90000\n\t.word 0x24E70028\n\t.word 0x0401001B\n.L800BB84C:\n\t.word 0xACE80008\n\t.word 0xACE90010\n\t.word 0xACEA0018\n\t.word 0xACEB0020\n\t.word 0x8E080008\n\t.word 0x8E0A0010\n\t.word 0x000D1642\n\t.word 0x10400003\n\t.word 0x02801021\n\t.word 0x3C020200\n\t.word 0x02821025\n.L800BB878:\n\t.word 0xACE8000C\n\t.word 0xACED0014\n\t.word 0xA4EA001C\n\t.word 0x000A5402\n\t.word 0xA4EA0024\n\t.word 0xACE20004\n\t.word 0x8D880000\n\t.word 0x3C0200FF\n\t.word 0x3442FFFF\n\t.word 0x3C030900\n\t.word 0x01024024\n\t.word 0x01034025\n\t.word 0xACE80000\n\t.word 0x00E24024\n\t.word 0xAD880000\n\t.word 0x24E70028\n.L800BB8B8:\n\t.word 0x26F70002\n.L800BB8BC:\n\t.word 0x26100014\n\t.word 0x1700FF75\n\t.word 0x2718FFFF\n.L800BB8C8:\n\t.word 0x3C01800B\n\t.word 0x3421BA28\n\t.word 0x9498000C\n\t.word 0x84940024\n\t.word 0x13000056\n\t.word 0x2318FFFF\n.L800BB8E0:\n\t.word 0x96080000\n\t.word 0x96090002\n\t.word 0x960A0004\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x01114020\n\t.word 0x01314820\n\t.word 0x01515020\n\t.word 0x8D0C0004\n\t.word 0x8D2D0004\n\t.word 0x8D4E0004\n\t.word 0x018D1025\n\t.word 0x004E1025\n\t.word 0x00021402\n\t.word 0x30420006\n\t.word 0x14400041\n\t.word 0x00000000\n\t.word 0x318CFFFF\n\t.word 0x31ADFFFF\n\t.word 0x31CEFFFF\n\t.word 0x488C8800\n\t.word 0x488D9000\n\t.word 0x488E9800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x00000000\n\t.word 0x480C3800\n\t.word 0x00000000\n\t.word 0x00CC6006\n\t.word 0x000C6080\n\t.word 0x01856021\n\t.word 0x8D080000\n\t.word 0x8D290000\n\t.word 0x8D4A0000\n\t.word 0x48886000\n\t.word 0x48896800\n\t.word 0x488A7000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x18400023\n\t.word 0x00000000\n\t.word 0x0C02EEFE\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_800BB9A8\nfunc_800BB9A8:\n\t.word 0x8E0B0010\n\t.word 0x12800009\n\t.word 0x00000000\n\t.word 0x488B3000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x480BB000\n.L800BB9D4:\n\t.word 0xACE80008\n\t.word 0xACE90010\n\t.word 0xACEA0018\n\t.word 0x8E080008\n\t.word 0x8E09000C\n\t.word 0x860A0006\n\t.word 0xACE8000C\n\t.word 0xACE90014\n\t.word 0xA4EA001C\n\t.word 0xACEB0004\n\t.word 0x8D880000\n\t.word 0x3C0200FF\n\t.word 0x3442FFFF\n\t.word 0x3C030700\n\t.word 0x01024024\n\t.word 0x01034025\n\t.word 0xACE80000\n\t.word 0x00E24024\n\t.word 0xAD880000\n\t.word 0x24E70020\n\t.word 0x26F70002\n.L800BBA28:\n\t.word 0x26100014\n\t.word 0x1700FFAC\n\t.word 0x2718FFFF\n.L800BBA34:\n\t.word 0x3C01800B\n\t.word 0x3421BBAC\n\t.word 0x9498000E\n\t.word 0x3C020800\n\t.word 0x0282A021\n\t.word 0x1300005B\n\t.word 0x2318FFFF\n.L800BBA50:\n\t.word 0x96080000"); /* 0xAC */

__asm__(".globl func_800BBA54\nfunc_800BBA54:\n\t.word 0x96090002\n\t.word 0x960A0004\n\t.word 0x960B0006\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01114020\n\t.word 0x01314820\n\t.word 0x01515020\n\t.word 0x01715820\n\t.word 0x8D0C0004\n\t.word 0x8D2D0004\n\t.word 0x8D4E0004\n\t.word 0x8D6F0004\n\t.word 0x018D1025\n\t.word 0x004E1025\n\t.word 0x004F1025\n\t.word 0x00021402\n\t.word 0x30420006\n\t.word 0x14400041\n\t.word 0x00000000\n\t.word 0x318CFFFF\n\t.word 0x31ADFFFF\n\t.word 0x31CEFFFF\n\t.word 0x31EFFFFF\n\t.word 0x018D6020\n\t.word 0x018E6020\n\t.word 0x018F6020\n\t.word 0x000C6102\n\t.word 0x00CC6006\n\t.word 0x000C6080\n\t.word 0x01856021\n\t.word 0x8D080000\n\t.word 0x8D290000\n\t.word 0x8D4A0000\n\t.word 0x8D6B0000\n\t.word 0x48886000\n\t.word 0x48896800\n\t.word 0x488A7000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400026\n\t.word 0x00000000\n\t.word 0x0C02EF40\n\t.word 0x00000000\n\t.word 0x8E020014\n\t.word 0x12800009\n\t.word 0x00000000\n\t.word 0x48823000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4802B000\n.L800BBB4C:\n\t.word 0xACE80008\n\t.word 0xACE90010\n\t.word 0xACEA0018\n\t.word 0xACEB0020\n\t.word 0xACE20004\n\t.word 0x8E080008\n\t.word 0x8E09000C\n\t.word 0x8E0A0010\n\t.word 0xACE8000C\n\t.word 0xACE90014\n\t.word 0xA4EA001C\n\t.word 0x000A5402\n\t.word 0xA4EA0024\n\t.word 0x8D880000\n\t.word 0x3C0200FF\n\t.word 0x3442FFFF\n\t.word 0x3C030900\n\t.word 0x01024024\n\t.word 0x01034025\n\t.word 0xACE80000\n\t.word 0x00E24024\n\t.word 0xAD880000\n\t.word 0x24E70028\n\t.word 0x26F70001\n.L800BBBAC:\n\t.word 0x26100018\n\t.word 0x1700FFA7\n\t.word 0x2718FFFF\n.L800BBBB8:\n\t.word 0x3C02800F\n\t.word 0x3442A5EC\n\t.word 0xAC570000\n\t.word 0x00000000\n\t.word 0x8FB7FFDC\n\t.word 0x8FBFFFE0\n\t.word 0x8FB6FFE4\n\t.word 0x8FB5FFE8\n\t.word 0x8FB4FFEC\n\t.word 0x8FB3FFF0\n\t.word 0x8FB2FFF4\n\t.word 0x8FB1FFF8\n\t.word 0x8FB0FFFC\n\t.word 0x03E00008\n\t.word 0x00E01021\n\t.word 0x00000000"); /* 0x1A0 */

__asm__(".globl func_800BBBF8\nfunc_800BBBF8:\n\t.word 0x00F6102B\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x00200008\n\t.word 0x00000000\n.L800BBC0C:\n\t.word 0x00121400\n\t.word 0x00081C00\n\t.word 0x0062182A\n\t.word 0x1060000B\n\t.word 0x00000000\n\t.word 0x00091C00\n\t.word 0x0062182A\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x000A1C00\n\t.word 0x0062182A\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x00200008\n\t.word 0x00000000\n.L800BBC48:\n\t.word 0x00131400\n\t.word 0x00081C00\n\t.word 0x0043182A\n\t.word 0x1060000B\n\t.word 0x00000000\n\t.word 0x00091C00\n\t.word 0x0043182A\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x000A1C00\n\t.word 0x0043182A\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x00200008\n\t.word 0x00000000\n.L800BBC84:\n\t.word 0x32420000\n\t.word 0x31030000\n\t.word 0x0062182A\n\t.word 0x1060000B\n\t.word 0x00000000\n\t.word 0x31230000\n\t.word 0x0062182A\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x31430000\n\t.word 0x0062182A\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x00200008\n\t.word 0x00000000\n.L800BBCC0:\n\t.word 0x31030000\n\t.word 0x0043182A\n\t.word 0x1060000B\n\t.word 0x00000000\n\t.word 0x31230000\n\t.word 0x0043182A\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x31430000\n\t.word 0x0043182A\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x00200008\n\t.word 0x00000000\n.L800BBCF8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

__asm__(".globl func_800BBD00\nfunc_800BBD00:\n\t.word 0x00F6102B\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x00200008\n\t.word 0x00000000\n.L800BBD14:\n\t.word 0x00121400\n\t.word 0x00081C00\n\t.word 0x0062182A\n\t.word 0x1060000F\n\t.word 0x00000000\n\t.word 0x00091C00\n\t.word 0x0062182A\n\t.word 0x1060000B\n\t.word 0x00000000\n\t.word 0x000A1C00\n\t.word 0x0062182A\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x000B1C00\n\t.word 0x0062182A\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x00200008\n\t.word 0x00000000\n.L800BBD60:\n\t.word 0x00131400\n\t.word 0x00081C00\n\t.word 0x0043182A\n\t.word 0x1060000F\n\t.word 0x00000000\n\t.word 0x00091C00\n\t.word 0x0043182A\n\t.word 0x1060000B\n\t.word 0x00000000\n\t.word 0x000A1C00\n\t.word 0x0043182A\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x000B1C00\n\t.word 0x0043182A\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x00200008\n\t.word 0x00000000\n.L800BBDAC:\n\t.word 0x32420000\n\t.word 0x31030000\n\t.word 0x0062182A\n\t.word 0x1060000F\n\t.word 0x00000000\n\t.word 0x31230000\n\t.word 0x0062182A\n\t.word 0x1060000B\n\t.word 0x00000000\n\t.word 0x31430000\n\t.word 0x0062182A\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x31630000\n\t.word 0x0062182A\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x00200008\n\t.word 0x00000000\n.L800BBDF8:\n\t.word 0x31030000\n\t.word 0x0043182A\n\t.word 0x1060000F\n\t.word 0x00000000\n\t.word 0x31230000\n\t.word 0x0043182A\n\t.word 0x1060000B\n\t.word 0x00000000\n\t.word 0x31430000\n\t.word 0x0043182A\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x31630000\n\t.word 0x0043182A\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x00200008\n\t.word 0x00000000\n.L800BBE40:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_800BBE48\nfunc_800BBE48:\n\t.word 0x27BDFFB8\n\t.word 0xAFB40030\n\t.word 0x0080A021\n\t.word 0x2404001C\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x8E830064\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x24120001\n\t.word 0xAFA30010\n\t.word 0x24630010\n\t.word 0x94730028\n\t.word 0x94640024\n\t.word 0x9463002C\n\t.word 0x00408021\n\t.word 0xA6000002\n\t.word 0xA6000000\n\t.word 0x2495FE0C\n\t.word 0x249601F4\n\t.word 0x2467FE0C\n\t.word 0xA7A70018\n\t.word 0x8FA70010\n\t.word 0x0260F021\n\t.word 0x90E20000\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1040003C\n\t.word 0x247701F4\n\t.word 0x24F10050\n\t.L800BBEE0:\n\t.word 0x0C02CD94\n\t.word 0x02202021\n\t.word 0x02002021\n\t.word 0x26050008\n\t.word 0x9622FFF2\n\t.word 0x26060018\n\t.word 0x0C01039D\n\t.word 0xA6020004\n\t.word 0x00151400\n\t.word 0x8E030008\n\t.word 0x00021403\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00131400\n\t.word 0x96150008\n\t.word 0x0802EFCF\n\t.word 0x00000000\n\t.L800BBF24:\n\t.word 0x00161400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00131400\n\t.word 0x96160008\n\t.L800BBF3C:\n\t.word 0x8E03000C\n\t.word 0x00021403\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x001E1400\n\t.word 0x9613000C\n\t.word 0x0802EFDC\n\t.word 0x00000000\n\t.L800BBF5C:\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x961E000C\n\t.L800BBF70:\n\t.word 0x97A70018\n\t.word 0x8E030010\n\t.word 0x00071400\n\t.word 0x00021403\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00171400\n\t.word 0x96070010\n\t.word 0x0802EFEB\n\t.word 0xA7A70018\n\t.L800BBF98:\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x96170010\n\t.L800BBFAC:\n\t.word 0x8FA70010\n\t.word 0x00000000\n\t.word 0x90E20000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFC7\n\t.word 0x26310030\n\t.L800BBFC8:\n\t.word 0x96820002\n\t.word 0xA6950034\n\t.word 0xA696003A\n\t.word 0xA6930036\n\t.word 0xA69E003C\n\t.word 0x97A70018\n\t.word 0x30420008\n\t.word 0xA6870038\n\t.word 0x1440000E\n\t.word 0xA697003E\n\t.word 0x8E820074\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0x14620007\n\t.word 0x00131400\n\t.word 0x86830092\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA6930092\n\t.L800BC024:\n\t.word 0x0C02CDAE\n\t.word 0x2404001C\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_800BC060\nfunc_800BC060:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB7002C\n\t.word 0x00A0B821\n\t.word 0xAFBE0030\n\t.word 0x00E0F021\n\t.word 0x24040078\n\t.word 0xAFBF0034\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x0C02CDA6\n\t.word 0xAFA60040\n\t.word 0x0040A821\n\t.word 0x02A02021\n\t.word 0x3C05800E\n\t.word 0x86C70034\n\t.word 0x86C2003A\n\t.word 0x24A53EF4\n\t.word 0x00E23821\n\t.word 0x000717C2\n\t.word 0x00E23821\n\t.word 0x00073843\n\t.word 0x00071400\n\t.word 0x00021403\n\t.word 0xACA20014\n\t.word 0x86C30038\n\t.word 0x86C2003E\n\t.word 0x96D2003A\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xACA2001C\n\t.word 0x96D3003E\n\t.word 0x8EC20040\n\t.word 0x8EC60044\n\t.word 0x8EC80048\n\t.word 0x8EC9004C\n\t.word 0xAEA20000\n\t.word 0xAEA60004\n\t.word 0xAEA80008\n\t.word 0xAEA9000C\n\t.word 0x8EC20050\n\t.word 0x8EC60054\n\t.word 0x8EC80058\n\t.word 0x8EC9005C\n\t.word 0xAEA20010\n\t.word 0xAEA60014\n\t.word 0xAEA80018\n\t.word 0xAEA9001C\n\t.word 0x02A03021\n\t.word 0x02479023\n\t.word 0x86C20024\n\t.word 0x02639823\n\t.word 0x0C00FF09\n\t.word 0xAEA20018\n\t.word 0x02A02021\n\t.word 0x3C05800E\n\t.word 0x0C01000D\n\t.word 0x24A53E84\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02A02821\n\t.word 0x0C00FF09\n\t.word 0x02A03021\n\t.word 0x0C02CD94\n\t.word 0x02A02021\n\t.word 0x24040200\n\t.word 0x3C10800E\n\t.word 0x26103EA4\n\t.word 0x00121023\n\t.word 0x0C00FB59\n\t.word 0xA6020018\n\t.word 0x00128C00\n\t.word 0x00118C03\n\t.word 0x00510018\n\t.word 0x24040200\n\t.word 0xA6120038\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x00021023\n\t.word 0xA6020020\n\t.word 0x0C00FB59\n\t.word 0xA6020010\n\t.word 0x00510018\n\t.word 0x24040200\n\t.word 0x00131023\n\t.word 0xA602004C\n\t.word 0xA602000C\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020040\n\t.word 0x0C00FB59\n\t.word 0xA6020030\n\t.word 0x00138C00\n\t.word 0x00118C03\n\t.word 0x00510018\n\t.word 0x24040200\n\t.word 0xA613002C\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x00021023\n\t.word 0xA6020044\n\t.word 0x0C00FB59\n\t.word 0xA6020014\n\t.word 0x00510018\n\t.word 0x0000A021\n\t.word 0x02809821\n\t.word 0x02A09021\n\t.word 0x24110020\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020034\n\t.word 0xA6020024\n\t.L800BC244:\n\t.word 0x02002021\n\t.word 0x02B12821\n\t.word 0x26A60074\n\t.word 0x0C010379\n\t.word 0x26A70070\n\t.word 0xA6420024\n\t.word 0x26520008\n\t.word 0x26310008\n\t.word 0x8EA20070\n\t.word 0x26730001\n\t.word 0x0282A025\n\t.word 0x2A62000A\n\t.word 0x1440FFF3\n\t.word 0x26100008\n\t.word 0x3C020006\n\t.word 0x02821024\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x8EA40020\n\t.word 0x8EA50028\n\t.word 0x8EA60030\n\t.word 0x0C0103A9\n\t.word 0x00000000\n\t.word 0x04410005\n\t.word 0x03C09021\n\t.L800BC2A8:\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x0802F0E1\n\t.word 0x03C01021\n\t.L800BC2B8:\n\t.word 0x02402021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x24070020\n\t.word 0x26540008\n\t.word 0x00009821\n\t.word 0x3C1E0600\n\t.word 0x02A08821\n\t.word 0x02808021\n\t.word 0x8FA80040\n\t.word 0x96A20024\n\t.word 0x2503FFFE\n\t.word 0x00621007\n\t.word 0x00021080\n\t.word 0x0C0135C9\n\t.word 0x02E2B821\n\t.word 0x02E02021\n\t.word 0x0C013561\n\t.word 0x02402821\n\t.L800BC304:\n\t.word 0xAE9E0000\n\t.word 0x2694001C\n\t.word 0x8EC2002C\n\t.word 0x02E02021\n\t.word 0xAE00000C\n\t.word 0xAE000014\n\t.word 0xAE020004\n\t.word 0x8EA20020\n\t.word 0x02002821\n\t.word 0xAE020008\n\t.word 0x8E220028\n\t.word 0x26730001\n\t.word 0xAE020010\n\t.word 0x8E220030\n\t.word 0x26310008\n\t.word 0xAE020018\n\t.word 0x0C013561\n\t.word 0x2610001C\n\t.word 0x2A620008\n\t.word 0x1440FFEC\n\t.word 0x02802021\n\t.word 0x02809021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x0C0135C9\n\t.word 0x24070040\n\t.word 0x02E02021\n\t.word 0x0C013561\n\t.word 0x02402821\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x26420008\n\t.L800BC384:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x358 */

s16 *func_800BC3B8(s16 (*arg0)[3], s32 *arg1, s16 (*arg2)[3]) {
    s32 row;
    s32 col;

    for (row = 0; row < 3; row++) {
        s32 scale = *arg1++;

        for (col = 0; col < 3; col++) {
            arg2[col][row] = (arg0[col][row] * scale) >> 12;
        }
    }
    return &arg2[0][0];
}

__asm__(".globl func_800BC420\nfunc_800BC420:\n\t.word 0x27BDF0C0\n\t.word 0xAFB00F18\n\t.word 0x00808021\n\t.word 0x24040058\n\t.word 0xAFBF0F3C\n\t.word 0xAFBE0F38\n\t.word 0xAFB70F34\n\t.word 0xAFB60F30\n\t.word 0xAFB50F2C\n\t.word 0xAFB40F28\n\t.word 0xAFB30F24\n\t.word 0xAFB20F20\n\t.word 0x0C02CDA6\n\t.word 0xAFB10F1C\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x8C730000\n\t.word 0x00409021\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x1440004C\n\t.word 0x267E0010\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x104000C4\n\t.word 0x0000B021\n\t.word 0x03C08821\n\t.L800BC490:\n\t.word 0x26240004\n\t.word 0x0C01049D\n\t.word 0x02402821\n\t.word 0x86230000\n\t.word 0x2402FFFF\n\t.word 0x1462002E\n\t.word 0x00031040\n\t.word 0x02402021\n\t.word 0x86620002\n\t.word 0x26450040\n\t.word 0xAE420048\n\t.word 0xAE420044\n\t.word 0x0C010159\n\t.word 0xAE420040\n\t.word 0x8E420000\n\t.word 0x8E430004\n\t.word 0x8E440008\n\t.word 0x8E45000C\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x8E420010\n\t.word 0x8E430014\n\t.word 0x8E440018\n\t.word 0x8E45001C\n\t.word 0xAE220020\n\t.word 0xAE230024\n\t.word 0xAE240028\n\t.word 0xAE25002C\n\t.word 0x86630008\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220024\n\t.word 0x8663000A\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220028\n\t.word 0x8663000C\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0x0802F163\n\t.word 0xAE22002C\n\t.L800BC560:\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x03C28021\n\t.word 0x26040010\n\t.word 0x02402821\n\t.word 0xAE400014\n\t.word 0xAE400018\n\t.word 0x86020002\n\t.word 0x26260010\n\t.word 0x0C00FF09\n\t.word 0xAE42001C\n\t.L800BC58C:\n\t.word 0x92620000\n\t.word 0x26D60001\n\t.word 0x02C2102A\n\t.word 0x1440FFBD\n\t.word 0x26310030\n\t.word 0x0802F1E6\n\t.word 0x00000000\n\t.L800BC5A8:\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x0000B021\n\t.word 0x27B50A10\n\t.word 0x27A70010\n\t.word 0x00E0B821\n\t.word 0x03C08821\n\t.word 0xAFB50F10\n\t.word 0xAFA70F14\n\t.L800BC5D0:\n\t.word 0x26240004\n\t.word 0x0C01049D\n\t.word 0x02402821\n\t.word 0x86340000\n\t.word 0x2402FFFF\n\t.word 0x1682002C\n\t.word 0x00141040\n\t.word 0x02402021\n\t.word 0x26450040\n\t.word 0x86620002\n\t.word 0x02E03021\n\t.word 0xAE420048\n\t.word 0xAE420044\n\t.word 0x0C02F0EE\n\t.word 0xAE420040\n\t.word 0x8622000A\n\t.word 0x02E02021\n\t.word 0x00021080\n\t.word 0xAEA20000\n\t.word 0x8622000C\n\t.word 0x02A02821\n\t.word 0x00021080\n\t.word 0xAEA20004\n\t.word 0x8622000E\n\t.word 0x26260010\n\t.word 0x00021080\n\t.word 0x0C02F0EE\n\t.word 0xAEA20008\n\t.word 0x86630008\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220024\n\t.word 0x8663000A\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220028\n\t.word 0x8663000C\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0x0802F1DF\n\t.word 0xAE22002C\n\t.L800BC698:\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x03C28021\n\t.word 0x26040010\n\t.word 0x26450050\n\t.word 0xA6400050\n\t.word 0xA6400052\n\t.word 0x96020002\n\t.word 0x26460040\n\t.word 0x0C010121\n\t.word 0xA6420054\n\t.word 0x00142140\n\t.word 0x02402821\n\t.word 0x8E420040\n\t.word 0x8E030024\n\t.word 0x8FA70F14\n\t.word 0x00431021\n\t.word 0xAE220024\n\t.word 0x8E420044\n\t.word 0x8E030028\n\t.word 0x02E03021\n\t.word 0x00431021\n\t.word 0xAE220028\n\t.word 0x8E420048\n\t.word 0x8E03002C\n\t.word 0x00E42021\n\t.word 0x00431021\n\t.word 0x0C00FEC5\n\t.word 0xAE22002C\n\t.word 0x00142100\n\t.word 0x8FA70F10\n\t.word 0x8623000A\n\t.word 0x00E42021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0xAEA20000\n\t.word 0x8623000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0xAEA20004\n\t.word 0x8623000E\n\t.word 0x8C820008\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02A02821\n\t.word 0x26260010\n\t.word 0x02E02021\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0x0C02F0EE\n\t.word 0xAEA20008\n\t.L800BC77C:\n\t.word 0x26B50010\n\t.word 0x26F70020\n\t.word 0x92620000\n\t.word 0x26D60001\n\t.word 0x02C2102A\n\t.word 0x1440FF8F\n\t.word 0x26310030\n\t.L800BC798:\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x8FBF0F3C\n\t.word 0x8FBE0F38\n\t.word 0x8FB70F34\n\t.word 0x8FB60F30\n\t.word 0x8FB50F2C\n\t.word 0x8FB40F28\n\t.word 0x8FB30F24\n\t.word 0x8FB20F20\n\t.word 0x8FB10F1C\n\t.word 0x8FB00F18\n\t.word 0x27BD0F40\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3B4 */

/**
 * @brief Process entity data and optional extra pointer.
 *
 * Calls func_800BC420 with entity base + 0x60. If the word at
 * entity + 0x78 is non-null, also calls func_800BC420 with that pointer.
 *
 * @param entity Pointer to entity data.
 */
void func_800BC7D4(u8 *entity) {
    func_800BC420(entity + 0x60);
    if (*(u8 **)(entity + 0x78) != NULL) {
        func_800BC420(*(u8 **)(entity + 0x78));
    }
}

__asm__(".globl func_800BC818\nfunc_800BC818:\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x8C8A0004\n\t.word 0x8C830000\n\t.word 0x01453821\n\t.word 0x000748C3\n\t.word 0x90620000\n\t.word 0x90660001\n\t.word 0x90680002\n\t.word 0x00691821\n\t.word 0x30E70007\n\t.word 0xAC830000\n\t.word 0x2403FFFF\n\t.word 0x00A31804\n\t.word 0x00031827\n\t.word 0xAC870004\n\t.word 0x00063200\n\t.word 0x00461025\n\t.word 0x00084400\n\t.word 0x00481025\n\t.word 0x01421007\n\t.word 0x00431024\n\t.word 0x24030010\n\t.word 0x00651823\n\t.word 0x00621004\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x03E00008\n\t.word 0x00621007"); /* 0x74 */

__asm__(".globl func_800BC88C\nfunc_800BC88C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C860000\n\t.word 0x8C850004\n\t.word 0x90C20001\n\t.word 0x90C30000\n\t.word 0x00021200\n\t.word 0x00621825\n\t.word 0x00A31807\n\t.word 0x28A20006\n\t.word 0x10400003\n\t.word 0x30670003\n\t.word 0x0802F236\n\t.word 0x24A20002\n\t.L800BC8C4:\n\t.word 0x8C820004\n\t.word 0x24C30001\n\t.word 0xAC830000\n\t.word 0x24420002\n\t.word 0x30420007\n\t.L800BC8D8:\n\t.word 0xAC820004\n\t.word 0x3C02800E\n\t.word 0x24423F14\n\t.word 0x00E21021\n\t.word 0x90450000\n\t.word 0x0C02F206\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x8FBF0010\n\t.word 0x00021403\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x7C */

__asm__(".globl func_800BC908\nfunc_800BC908:\n\t.word 0x27BDFFE8\n\t.word 0x24020001\n\t.word 0xAFBF0010\n\t.word 0x8C860000\n\t.word 0x8C850004\n\t.word 0x90C30000\n\t.word 0x00A21004\n\t.word 0x00623824\n\t.word 0x28A20007\n\t.word 0x10400003\n\t.word 0x24A20001\n\t.word 0x0802F252\n\t.word 0xAC820004\n\t.L800BC93C:\n\t.word 0x24C20001\n\t.word 0xAC820000\n\t.word 0xAC800004\n\t.L800BC948:\n\t.word 0x10E0001B\n\t.word 0x00001021\n\t.word 0x8C860000\n\t.word 0x8C850004\n\t.word 0x90C20001\n\t.word 0x90C30000\n\t.word 0x00021200\n\t.word 0x00621825\n\t.word 0x00A31807\n\t.word 0x28A20006\n\t.word 0x10400003\n\t.word 0x30670003\n\t.word 0x0802F265\n\t.word 0x24A20002\n\t.L800BC980:\n\t.word 0x8C820004\n\t.word 0x24C30001\n\t.word 0xAC830000\n\t.word 0x24420002\n\t.word 0x30420007\n\t.L800BC994:\n\t.word 0xAC820004\n\t.word 0x3C02800E\n\t.word 0x24423F18\n\t.word 0x00E21021\n\t.word 0x90450000\n\t.word 0x0C02F206\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.L800BC9B8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

s32 func_800BC818(s32, s32);

/**
 * @brief Read next bit from a bit stream and optionally process.
 *
 * Reads the bit at position a0[1] of the byte pointed to by a0[0]. Advances
 * the bit index; when it was already 7, advances the byte pointer and resets
 * the index. If the bit was set, calls func_800BC818 and returns
 * (result + 0x400) truncated to s16. Otherwise returns 0x400.
 *
 * @param a0 Bit stream state (word 0 = byte ptr, word 1 = bit index).
 * @return Processed value or 0x400.
 */
s32 func_800BC9C8(s32 *a0) {
    s32 bit = *(u8 *)a0[0] & (1 << a0[1]);

    if (a0[1] < 7) {
        a0[1] = a0[1] + 1;
    } else {
        a0[0] = a0[0] + 1;
        a0[1] = 0;
    }
    if (bit == 0) {
        return 0x400;
    }
    return (s16)(func_800BC818((s32)a0, 0x10) + 0x400);
}

__asm__(".globl func_800BCA3C\nfunc_800BCA3C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x92820006\n\t.word 0x92830007\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400003\n\t.word 0x0080F021\n\t.word 0x0802F3CE\n\t.word 0x24020001\n\t.L800BCA8C:\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x00409021\n\t.word 0x0000B021\n\t.word 0x8FC50004\n\t.word 0x92830000\n\t.word 0x86820002\n\t.word 0x8CA40008\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630004\n\t.word 0x8CB30000\n\t.word 0x0083B821\n\t.word 0x02E21021\n\t.word 0xAE420000\n\t.word 0x86820004\n\t.word 0x00000000\n\t.word 0xAE420004\n\t.word 0x24020001\n\t.word 0x96830000\n\t.word 0x104000FA\n\t.word 0x26750010\n\t.word 0x30620100\n\t.L800BCAE8:\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x92820006\n\t.word 0x00000000\n\t.word 0x1440005C\n\t.word 0x00000000\n\t.L800BCB00:\n\t.word 0x0C02F223\n\t.word 0x02402021\n\t.word 0x96630008\n\t.word 0x02402021\n\t.word 0x00621821\n\t.word 0x0C02F223\n\t.word 0xA6630008\n\t.word 0x9663000A\n\t.word 0x02402021\n\t.word 0x00621821\n\t.word 0x0C02F223\n\t.word 0xA663000A\n\t.word 0x02402021\n\t.word 0x9663000C\n\t.word 0x24050001\n\t.word 0x00621821\n\t.word 0x0C02F206\n\t.word 0xA663000C\n\t.word 0x30440001\n\t.word 0x00042200\n\t.word 0x96630000\n\t.word 0x30420001\n\t.word 0x3063FEFF\n\t.word 0x00641825\n\t.word 0x1440001D\n\t.word 0xA6630000\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x104000C4\n\t.word 0x00008821\n\t.word 0x02A08021\n\t.L800BCB7C:\n\t.word 0x0C02F242\n\t.word 0x02402021\n\t.word 0x96030004\n\t.word 0x02402021\n\t.word 0x00621821\n\t.word 0x0C02F242\n\t.word 0xA6030004\n\t.word 0x96030006\n\t.word 0x02402021\n\t.word 0x00621821\n\t.word 0x0C02F242\n\t.word 0xA6030006\n\t.word 0x96030008\n\t.word 0x26310001\n\t.word 0x00621821\n\t.word 0xA6030008\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFEC\n\t.word 0x26100030\n\t.word 0x0802F3A1\n\t.word 0x00000000\n\t.L800BCBD8:\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x104000A8\n\t.word 0x00008821\n\t.word 0x02A08021\n\t.L800BCBEC:\n\t.word 0x0C02F242\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x96030004\n\t.word 0x26310001\n\t.word 0x00621821\n\t.word 0x0C02F242\n\t.word 0xA6030004\n\t.word 0x96030006\n\t.word 0x02402021\n\t.word 0x00621821\n\t.word 0x0C02F242\n\t.word 0xA6030006\n\t.word 0x96030008\n\t.word 0x02402021\n\t.word 0x00621821\n\t.word 0x0C02F272\n\t.word 0xA6030008\n\t.word 0x02402021\n\t.word 0x0C02F272\n\t.word 0xA602000A\n\t.word 0x02402021\n\t.word 0x0C02F272\n\t.word 0xA602000C\n\t.word 0xA602000E\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFE3\n\t.word 0x26100030\n\t.word 0x0802F3A1\n\t.word 0x00000000\n\t.L800BCC6C:\n\t.word 0x0C02F223\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96620008\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C02F223\n\t.word 0xA6620008\n\t.word 0x02402021\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x9662000A\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C02F223\n\t.word 0xA662000A\n\t.word 0x02402021\n\t.word 0x24050001\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x9662000C\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C02F206\n\t.word 0xA662000C\n\t.word 0x30440001\n\t.word 0x00042200\n\t.word 0x96630000\n\t.word 0x30420001\n\t.word 0x3063FEFF\n\t.word 0x00641825\n\t.word 0x1440002C\n\t.word 0xA6630000\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x1040005A\n\t.word 0x00008821\n\t.word 0x02A08021\n\t.L800BCD24:\n\t.word 0x0C02F242\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x26310001\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96020004\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C02F242\n\t.word 0xA6020004\n\t.word 0x02402021\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96020006\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C02F242\n\t.word 0xA6020006\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96020008\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFDD\n\t.word 0x26100030\n\t.word 0x0802F3A1\n\t.word 0x00000000\n\t.L800BCDBC:\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x1040002F\n\t.word 0x00008821\n\t.word 0x02A08021\n\t.L800BCDD0:\n\t.word 0x0C02F242\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x26310001\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96020004\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C02F242\n\t.word 0xA6020004\n\t.word 0x02402021\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96020006\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C02F242\n\t.word 0xA6020006\n\t.word 0x02402021\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96020008\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C02F272\n\t.word 0xA6020008\n\t.word 0x02402021\n\t.word 0x0C02F272\n\t.word 0xA602000A\n\t.word 0x02402021\n\t.word 0x0C02F272\n\t.word 0xA602000C\n\t.word 0xA602000E\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFD4\n\t.word 0x26100030\n\t.L800BCE84:\n\t.word 0x92820006\n\t.word 0x92830007\n\t.word 0x24420001\n\t.word 0xA2820006\n\t.word 0x304200FF\n\t.word 0x0043102B\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x96830000\n\t.word 0x26D60001\n\t.word 0x00031242\n\t.word 0x30420001\n\t.word 0x24420001\n\t.word 0x02C2102A\n\t.word 0x1440FF0A\n\t.word 0x30620100\n\t.L800BCEC4:\n\t.word 0x96830000\n\t.L800BCEC8:\n\t.word 0x00000000\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x30630D00\n\t.word 0x24020100\n\t.word 0x14620008\n\t.word 0x00000000\n\t.L800BCEE4:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00571023\n\t.word 0xA6820002\n\t.word 0x96420004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.L800BCF00:\n\t.word 0x96830000\n\t.word 0x03C02021\n\t.word 0x00031282\n\t.word 0x30420003\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00021280\n\t.word 0x3063F3FF\n\t.word 0x00621825\n\t.word 0x0C02F108\n\t.word 0xA6830000\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.word 0x00001021\n\t.L800BCF38:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x530 */

__asm__(".globl func_800BCF6C\nfunc_800BCF6C:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFBF0010\n\t.word 0x8CE30004\n\t.word 0x00061400\n\t.word 0x8C630008\n\t.word 0x00021383\n\t.word 0x00431021\n\t.word 0x8C420004\n\t.word 0xA0A60000\n\t.word 0xA0A00006\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x94A30000\n\t.word 0x24020001\n\t.word 0xA4A20002\n\t.word 0xA4A00004\n\t.word 0x3062F3FF\n\t.word 0x30630100\n\t.word 0xA4A20000\n\t.word 0x10600007\n\t.word 0xA0A40007\n\t.word 0x90A20007\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x00021040\n\t.word 0x24420001\n\t.word 0xA0A20007\n\t.L800BCFDC:\n\t.word 0x8CE20004\n\t.word 0x00000000\n\t.word 0x8C460000\n\t.word 0x00000000\n\t.word 0x90C20000\n\t.word 0x00002021\n\t.word 0xA4C00008\n\t.word 0xA4C0000A\n\t.word 0x1040000A\n\t.word 0xA4C0000C\n\t.word 0x24C30014\n\t.L800BD008:\n\t.word 0xA4600004\n\t.word 0xA4600002\n\t.word 0xA4600000\n\t.word 0x90C20000\n\t.word 0x24840001\n\t.word 0x0082102A\n\t.word 0x1440FFF9\n\t.word 0x24630030\n\t.L800BD028:\n\t.word 0x0C02F28F\n\t.word 0x00E02021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

/**
 * @brief Look up a byte from a nested pointer table.
 *
 * Dereferences a0->0x64->0x8 to get a base pointer, then indexes
 * by a1 to read an offset, and returns the byte at base + offset.
 *
 * @param a0 Entity pointer with table reference at offset 0x64.
 * @param a1 Table index.
 * @return Byte value from the resolved address.
 */
s32 func_800BD040(s32 a0, s32 a1) {
    s32 base = *(s32 *)(*(s32 *)(a0 + 0x64) + 8);
    s32 offset = *(s32 *)(base + a1 * 4 + 4);
    return *(u8 *)(base + offset);
}

/**
 * @brief Call func_800BCA3C for entity fields, optionally for extra pointer.
 *
 * If the word at entity + 0x78 is non-null, calls func_800BCA3C with that
 * pointer and its data at +0xC. Then always calls func_800BCA3C with
 * entity + 0x60 and entity + 0x6C.
 *
 * @param entity Pointer to entity data.
 */
void func_800BD06C(u8 *entity) {
    u8 *ptr = *(u8 **)(entity + 0x78);
    if (ptr != NULL) {
        func_800BCA3C(ptr, ptr + 0xC);
    }
    func_800BCA3C(entity + 0x60, entity + 0x6C);
}

__asm__(".globl func_800BD0B4\nfunc_800BD0B4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x2403FEFF\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF0018\n\t.word 0x8E02006C\n\t.word 0x8E040008\n\t.word 0x00431024\n\t.word 0x2403FDFF\n\t.word 0x00433024\n\t.word 0x3082C000\n\t.word 0x10400013\n\t.word 0xAE06006C\n\t.word 0x8E020074\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x14400007\n\t.word 0x30828000\n\t.word 0x14400004\n\t.word 0x34C20100\n\t.word 0x30824000\n\t.word 0x10400002\n\t.word 0x34C20200\n\t.L800BD134:\n\t.word 0xAE02006C\n\t.L800BD138:\n\t.word 0x8E040078\n\t.word 0x00000000\n\t.word 0x10800011\n\t.word 0x2485000C\n\t.word 0x00113400\n\t.word 0x00063403\n\t.word 0x2407FEFF\n\t.word 0x8C82000C\n\t.word 0x8E03006C\n\t.word 0x00471024\n\t.word 0x30630100\n\t.word 0x00431025\n\t.word 0x2407FDFF\n\t.word 0xAC82000C\n\t.word 0x8E03006C\n\t.word 0x00471024\n\t.word 0x30630200\n\t.word 0x00431025\n\t.word 0x0C02F3DB\n\t.word 0xAC82000C\n\t.L800BD188:\n\t.word 0x26040060\n\t.word 0x2605006C\n\t.word 0x00113400\n\t.word 0x0C02F3DB\n\t.word 0x00063403\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

/**
 * @brief Composite a matrix onto each matrix in a loaded record list.
 *
 * Walks the record list referenced by a0[1]; the first byte of the block
 * holds the record count and records start at offset 0x10, 0x30 bytes apart.
 * Each record's matrix (at record offset 0x10) is composited in place with
 * the matrix pointed to by a1.
 *
 * @param a0 Parameter block whose word 1 points at the record block.
 * @param a1 Matrix to composite onto every record matrix.
 */
void func_800BD1B4(s32 *a0, MATRIX *a1) {
    u8 *base = *(u8 **)a0[1];
    u8 *p = base + 0x10;
    s32 i;

    for (i = 0; i < *(u8 *)base; i++) {
        CompMatrix(a1, (MATRIX *)(p + 0x10), (MATRIX *)(p + 0x10));
        p = p + 0x30;
    }
}

/**
 * @brief Call func_800C00D8 with fields from the D_800F16A4 pointer.
 *
 * Loads the pointer stored in D_800F16A4, reads a word at +8 and
 * a byte at +0x10, then passes them to func_800C00D8.
 */
void func_800BD230(void) {
    s32 ptr = *(s32 *)D_800F16A4;
    func_800C00D8(*(s32 *)(ptr + 8), *(u8 *)(ptr + 0x10));
}

/**
 * @brief Advance the D_800F16A8 data pointer and process the old entry.
 *
 * Reads the current pointer from D_800F16A8, advances it by 0x18,
 * calls func_800BFE1C with the old pointer, then copies the first
 * byte at the new pointer to D_800F16BC.
 */
void func_800BD260(void) {
    u8 *new_var;
    u8 *entry;

    new_var = *(u8 **)D_800F16A8;
    entry = new_var;
    new_var = entry + 0x18;
    *(u8 **)D_800F16A8 = new_var;
    func_800BFE1C(entry);
    *D_800F16BC = **(u8 **)D_800F16A8;
}

/** @brief Call @c func_800BFE1C with the pointer stored in @c D_800F16A8. */
void func_800BD2AC(void) {
    func_800BFE1C(*(void **)D_800F16A8);
}

/**
 * @brief Read byte at offset 0x11 from pointer stored in D_800F16A4.
 *
 * @return The byte value.
 */
s32 func_800BD2D4(void) {
    return *(u8 *)(*(s32 *)D_800F16A4 + 0x11);
}

/**
 * @brief Read byte at offset 0x3 from pointer in D_800F16A8, mask with 0x2.
 *
 * @return Bit 1 of byte at offset 3.
 */
s32 func_800BD2EC(void) {
    return *(u8 *)(*(s32 *)D_800F16A8 + 3) & 2;
}

/**
 * @brief Read byte at offset 0x3 from pointer in D_800F16A8, mask with 0x4.
 *
 * @return Bit 2 of byte at offset 3.
 */
s32 func_800BD304(void) {
    return *(u8 *)(*(s32 *)D_800F16A8 + 3) & 4;
}

/**
 * @brief Read byte at offset 0x1 from pointer stored in D_800F16A8.
 *
 * @return The byte value.
 */
s32 func_800BD31C(void) {
    return *(u8 *)(*(s32 *)D_800F16A8 + 1);
}

/**
 * @brief Check entity rendering bit and trigger animation reset if set.
 *
 * Loads the entity pointer from D_800F16A8, checks if bit 3 of byte 3
 * is set. If so, calls func_800BF888 and returns 0. Otherwise returns 1.
 *
 * @return 0 if animation was reset, 1 otherwise.
 */
s32 func_800BD334(void) {
    u8 *entity = *(u8 **)D_800F16A8;
    if (entity[3] & 0x8) {
        func_800BF888(entity);
        return 0;
    }
    return 1;
}

/**
 * @brief Call func_800C5A34 with D_800F16AC pointer, a1=0x1A, a2=0x40.
 */
s32 func_800BD374(void) {
    return func_800C5A34(*(s32 *)D_800F16AC, 0x1A, 0x40);
}

/**
 * @brief Probe the seven battle slots for an active bit and play a sound.
 *
 * Tests bit @c i of the union of D_800F16B0 and D_800F16B2; the first set
 * bit calls func_800C5A34 on the matching slot and returns 1 when that
 * call succeeds.
 *
 * @return 1 on success, 0 if no slot responded.
 */
s32 func_800BD3A0(void) {
    s32 i;

    for (i = 0; i < 7; i++) {
        if ((((D_800F16B0 | D_800F16B2) >> i) & 1) != 0) {
            if (func_800C5A34(&D_800EF2D0[i], 0x1A, 0x140) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

/**
 * @brief Call func_800BD374 and conditionally call func_800BD3A0.
 *
 * If func_800BD374 returns non-zero, returns 1 immediately.
 * Otherwise calls func_800BD3A0 and returns its result.
 *
 * @return 1 if func_800BD374 succeeded, or func_800BD3A0's result.
 */
s32 func_800BD434(void) {
    if (func_800BD374() != 0) {
        return 1;
    }
    func_800BD3A0();
}

__asm__(".globl func_800BD464\nfunc_800BD464:\n\t.word 0x27BDFFE8\n\t.word 0x00002821\n\t.word 0x3C02800F\n\t.word 0x2444F2D0\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.L800BD47C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x8C830064\n\t.word 0x8C820068\n\t.word 0x00000000\n\t.word 0x14620015\n\t.word 0x24020001\n\t.L800BD4A4:\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFF3\n\t.word 0x2484009C\n\t.word 0x3C02800F\n\t.word 0x8C42EC58\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x00008021\n\t.word 0x3C02800F\n\t.word 0x904202F4\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0C0310BF\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02001021\n\t.L800BD4EC:\n\t.word 0x24100001\n\t.word 0x02001021\n\t.L800BD4F4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA4 */

/**
 * @brief Reset effect-slot flags and the pending-effect halfwords.
 *
 * Unless the mode byte at D_800F02EC is 3, a pending effect halfword in
 * D_800F02F4 or the "effect active" bit in D_800EF724 makes the routine clear
 * D_800F02F4 and arm D_800F02E8 with 0x1000. It then clears the effect bit of
 * D_800EF724 and masks bits 11..3 out of every battle effect slot's flags.
 */
void func_800BD508(void) {
    s32 i;

    if (D_800F02EC[0] != 3) {
        if (*(u16 *)D_800F02F4 != 0 || (D_800EF724 & 0x8000) != 0) {
            *(u16 *)D_800F02F4 = 0;
            *(u16 *)D_800F02E8 = 0x1000;
        }
    }
    D_800EF724 &= 0x7FFF;
    for (i = 0; i < 7; i++) {
        D_800EF2D0[i].flags &= 0x87FF;
    }
}

/**
 * @brief Set bit 15 of D_800EF724 halfword and clear D_800F02F4 halfword.
 */
void func_800BD594(void) {
    D_800EF724 |= 0x8000;
    *(u16 *)D_800F02F4 = 0;
}

/**
 * @brief Initialize entity sound and finalize setup.
 *
 * Calls func_800B3534 with a1, func_800C5304 with a0+0x2FE and a1,
 * then FlushInstructionCache.
 *
 * @param a0 Entity base pointer.
 * @param a1 Sound/mode parameter.
 */
void func_800BD5B0(s32 a0, s32 a1) {
    func_800B3534(a1);
    func_800C5304(a0 + 0x2FE, a1);
    FlushInstructionCache();
}

/**
 * @brief Conditionally dispatch visual effect command based on D_800F16B4 flag.
 *
 * If D_800F16B4 is zero, returns immediately. Otherwise, loads the byte
 * from @c GameConfig.battleMsgSpeed, computes slot = byte * 8 + 8, reads the pointer at
 * D_800F16A4 + 0xC, and calls func_800B2E04 with that pointer, the
 * computed slot, mode 1, and parameter 0. Clears D_800F16B4 on return.
 */
void func_800BD5FC(void) {
    if (*(s32 *)D_800F16B4 == 0) {
        return;
    }
    {
        s32 a1 = g_gameState.config.battleMsgSpeed;
        s32 a0 = *(s32 *)(*(s32 *)D_800F16A4 + 0xC);
        a1 = a1 * 8 + 8;
        func_800B2E04(a0, a1, 1, 0);
    }
    *(s32 *)D_800F16B4 = 0;
}

__asm__(".globl func_800BD658\nfunc_800BD658:\n\t.word 0x3C02800F\n\t.word 0x8C4516A4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90A30001\n\t.word 0x240200F0\n\t.word 0x14620013\n\t.word 0x00001821\n\t.word 0x24060004\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.L800BD684:\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90A20004\n\t.word 0x00000000\n\t.word 0x10460008\n\t.word 0x00602021\n\t.L800BD6A8:\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24A5009C\n\t.word 0x0802F5B2\n\t.word 0x3C05800F\n\t.L800BD6C0:\n\t.word 0x90A40000\n\t.L800BD6C4:\n\t.word 0x3C05800F\n\t.L800BD6C8:\n\t.word 0x94A216B2\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x308400FF\n\t.word 0x0802F5BA\n\t.word 0x00402821\n\t.L800BD6E0:\n\t.word 0x3C02800F\n\t.word 0x944516B0\n\t.L800BD6E8:\n\t.word 0x0C0300B5\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.word 0x944216B2\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00001821\n\t.word 0x3C02800F\n\t.word 0x944416B0\n\t.word 0x3C05800F\n\t.word 0x00641007\n\t.L800BD714:\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA0A31A24\n\t.L800BD724:\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF9\n\t.word 0x00641007\n\t.L800BD734:\n\t.word 0x3C07800F\n\t.word 0x3C02800F\n\t.word 0x3C03800F\n\t.word 0x8C4516A4\n\t.word 0x3C02800F\n\t.word 0x906316B8\n\t.word 0x944416B0\n\t.word 0x90A60000\n\t.word 0x24E21698\n\t.word 0xA0430001\n\t.word 0xA4440002\n\t.word 0xAC450004\n\t.word 0xA0400009\n\t.word 0xA040000B\n\t.word 0x8FBF0010\n\t.word 0xA0E61698\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

/**
 * @brief Clear status bits 0x410 from entity flags and update.
 *
 * Loads the word at a0+8, clears bits 4 and 10 (mask 0x410),
 * stores the result back, then calls func_800B5C10 with the
 * original (pre-mask) flags value.
 *
 * @param a0 Pointer to entity data.
 */
void func_800BD77C(u8 *a0) {
    s32 flags = *(s32 *)(a0 + 8);
    *(s32 *)(a0 + 8) = flags & ~0x410;
    func_800B5C10(a0, flags);
}

/**
 * @brief Propagate a flag mask through a linked list of entities.
 *
 * Traverses a linked list starting from the pointer at a0+0xC. For each
 * node with bit 1 set in its status halfword (offset 0x0), ORs the mask
 * from a0+0x10 into the sub-object's halfword at offset 0x2C. The list
 * terminates when the next pointer (offset 0x8C) is null or loops back
 * to the head.
 *
 * @param a0 Pointer to entity structure (list head at +0xC, mask at +0x10).
 * @return Always returns 2.
 */
s32 func_800BD7A8(u8 *a0) {
    u8 *head;
    u8 *node;

    head = *(u8 **)(a0 + 0xC);
    node = head;
    do {
        if (*(u16 *)node & 2) {
            u8 *sub = *(u8 **)(node + 0x74);
            *(u16 *)(sub + 0x2C) |= *(u16 *)(a0 + 0x10);
        }
        node = *(u8 **)(node + 0x8C);
        if (node == head) {
            break;
        }
    } while (node != 0);
    return 2;
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_8009956C:\n\t.word .L800BD84C\n\t.word .L800BD87C\n\t.word .L800BD8C0\n\t.word .L800BD97C\n\t.word .L800BDA18\n\t.word .L800BDB00\n\t.word .L800BDC00\n\t.word .L800BDD98\n\t.section .text\n\t.globl func_800BD804\n\tfunc_800BD804:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9223000D\n\t.word 0x8E320010\n\t.word 0x2C620008\n\t.word 0x10400177\n\t.word 0x3C02800A\n\t.word 0x2442956C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800BD84C:\n\t.word 0x3C02800F\n\t.word 0x8C4416A4\n\t.word 0x3C02800F\n\t.word 0x944516B0\n\t.word 0x0C0312DE\n\t.word 0x00000000\n\t.word 0x3C03800F\n\t.word 0xA06216BA\n\t.word 0x9222000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA222000D\n\t.L800BD87C:\n\t.word 0x3C02800F\n\t.word 0x904216BA\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x2404001A\n\t.word 0x0C0316A5\n\t.word 0x24050040\n\t.word 0x0802F62A\n\t.word 0x00000000\n\t.L800BD8A0:\n\t.word 0x0C02F50D\n\t.word 0x00000000\n\t.L800BD8A8:\n\t.word 0x14400158\n\t.word 0x00001021\n\t.word 0x9222000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA222000D\n\t.L800BD8C0:\n\t.word 0x3C03800F\n\t.word 0x8C62EC5C\n\t.word 0x00000000\n\t.word 0x34420010\n\t.word 0x0C02F596\n\t.word 0xAC62EC5C\n\t.word 0x3C02800F\n\t.word 0x8C4316A4\n\t.word 0x00000000\n\t.word 0x90640001\n\t.word 0x2402000B\n\t.word 0x14820007\n\t.word 0x2402000E\n\t.word 0x94630004\n\t.word 0x3402FFFB\n\t.word 0x14620008\n\t.word 0x3C05FF7F\n\t.word 0x0802F646\n\t.word 0x3C02800F\n\t.L800BD90C:\n\t.word 0x14820004\n\t.word 0x3C05FF7F\n\t.word 0x3C02800F\n\t.L800BD918:\n\t.word 0xA04016A0\n\t.word 0x3C05FF7F\n\t.L800BD920:\n\t.word 0x34A5FFFF\n\t.word 0x3C02800F\n\t.word 0x8C4416AC\n\t.word 0x3C10800F\n\t.word 0x8C820008\n\t.word 0x8E0316A4\n\t.word 0x00451024\n\t.word 0xAC820008\n\t.word 0x90650002\n\t.word 0x0C030AAC\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.word 0x8E0416A4\n\t.word 0x904516BA\n\t.word 0x0C03135C\n\t.word 0x00000000\n\t.word 0x8E0216A4\n\t.word 0x3C05801A\n\t.word 0x94440006\n\t.word 0x0C02F56C\n\t.word 0x24A50000\n\t.word 0x0802F761\n\t.word 0x00000000\n\t.L800BD97C:\n\t.word 0x3C02800F\n\t.word 0x9042EC60\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x3C032000\n\t.word 0x00431024\n\t.word 0x1040011B\n\t.word 0x00001021\n\t.L800BD9A4:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x04400115\n\t.word 0x3C02800F\n\t.word 0x904202F4\n\t.word 0x00000000\n\t.word 0x14400112\n\t.word 0x00001021\n\t.word 0x3C10800F\n\t.word 0x8E0316AC\n\t.word 0x00000000\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x3C04800C\n\t.word 0x8C630074\n\t.word 0x00000000\n\t.word 0x9462002C\n\t.word 0x0802F760\n\t.word 0x34420010\n\t.L800BD9F8:\n\t.word 0x0C02CB16\n\t.word 0x2484D7A8\n\t.word 0x00402021\n\t.word 0x8E0316AC\n\t.word 0x24020010\n\t.word 0xA4820010\n\t.word 0x0802F761\n\t.word 0xAC83000C\n\t.L800BDA18:\n\t.word 0x3C02800F\n\t.word 0x9042EC60\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x3C032000\n\t.word 0x00431024\n\t.word 0x104000F4\n\t.word 0x00001021\n\t.L800BDA40:\n\t.word 0x3C02800F\n\t.word 0x8C4216AC\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0x9442002C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000EA\n\t.word 0x00001021\n\t.word 0x9222000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA222000D\n\t.word 0x3C02800F\n\t.word 0x944216B2\n\t.word 0x00000000\n\t.word 0x1040001E\n\t.word 0x3C05800F\n\t.word 0x3C02800F\n\t.word 0x90421A24\n\t.word 0x24A5F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x3C02800F\n\t.word 0x904316B9\n\t.word 0x00042080\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x94430014\n\t.word 0x00852021\n\t.word 0xA483001C\n\t.word 0x94430018\n\t.word 0x00000000\n\t.word 0xA4830020\n\t.word 0x94430018\n\t.word 0x2405001B\n\t.word 0x24630320\n\t.word 0x0C030AAC\n\t.word 0xA4430020\n\t.word 0x0802F783\n\t.word 0x00001021\n\t.L800BDB00:\n\t.word 0x3C02800F\n\t.word 0x8C4216AC\n\t.word 0x00000000\n\t.word 0x8C430074\n\t.word 0x3C05800F\n\t.word 0x9462002C\n\t.word 0x8CA4EC5C\n\t.word 0x3042FFDF\n\t.word 0xA462002C\n\t.word 0x3C022000\n\t.word 0x00821024\n\t.word 0x1040000C\n\t.word 0x3C02DFFF\n\t.word 0x3442FFFF\n\t.word 0x3C03800F\n\t.word 0x84630290\n\t.word 0x00821024\n\t.word 0x04600006\n\t.word 0xACA2EC5C\n\t.word 0x3C03800F\n\t.word 0x946202F4\n\t.word 0x00000000\n\t.word 0x34428000\n\t.word 0xA46202F4\n\t.L800BDB60:\n\t.word 0x3C02800F\n\t.word 0x8C4216A4\n\t.word 0x00000000\n\t.word 0x90430001\n\t.word 0x24020002\n\t.word 0x10620003\n\t.word 0x24020006\n\t.word 0x1462000E\n\t.word 0x3C04800F\n\t.L800BDB84:\n\t.word 0x3C02800F\n\t.word 0x8C4216AC\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x14400005\n\t.word 0x3C03800F\n\t.word 0x8C62EC5C\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xAC62EC5C\n\t.L800BDBB4:\n\t.word 0x3C04800F\n\t.L800BDBB8:\n\t.word 0x0C068000\n\t.word 0x24841698\n\t.word 0x3C03800F\n\t.word 0x8C6516A4\n\t.word 0x3C03800F\n\t.word 0xAC62EC58\n\t.word 0x90A30001\n\t.word 0x240200FE\n\t.word 0x14620007\n\t.word 0x3C02800F\n\t.word 0x3C02800F\n\t.word 0x9044E43F\n\t.word 0x94A50004\n\t.word 0x0C037FB8\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.L800BDBF8:\n\t.word 0x0802F761\n\t.word 0xA4401678\n\t.L800BDC00:\n\t.word 0x3C02800F\n\t.word 0x8C4416A4\n\t.word 0x00000000\n\t.word 0x94830004\n\t.word 0x3402FFFE\n\t.word 0x14620008\n\t.word 0x2402000B\n\t.word 0x3C02800F\n\t.word 0x8C42EC58\n\t.word 0x00000000\n\t.word 0x14400078\n\t.word 0x00001021\n\t.word 0x0802F761\n\t.word 0x00000000\n\t.L800BDC38:\n\t.word 0x90830001\n\t.word 0x00000000\n\t.word 0x10620003\n\t.word 0x2402000E\n\t.word 0x14620008\n\t.word 0x00000000\n\t.L800BDC50:\n\t.word 0x3C02800F\n\t.word 0x904316A1\n\t.word 0x24020001\n\t.word 0x1462006B\n\t.word 0x00001021\n\t.word 0x0802F761\n\t.word 0x00000000\n\t.L800BDC6C:\n\t.word 0x0C02F519\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x3C02800F\n\t.word 0x8C42EC58\n\t.word 0x00000000\n\t.word 0x14400061\n\t.word 0x00001021\n\t.word 0x3C03800F\n\t.word 0x94621678\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4621678\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420384\n\t.word 0x14400057\n\t.word 0x00001021\n\t.word 0x0C004E8F\n\t.word 0x00000000\n\t.word 0x0802F783\n\t.word 0x00001021\n\t.L800BDCC4:\n\t.word 0x0C02F542\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.word 0x90421699\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x14400007\n\t.word 0x3C02800F\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x2404FFEF\n\t.word 0x00641824\n\t.word 0xAC43EC5C\n\t.word 0x3C02800F\n\t.L800BDCFC:\n\t.word 0x944216B2\n\t.word 0x00000000\n\t.word 0x1040001F\n\t.word 0x3C07800F\n\t.word 0x3C02800F\n\t.word 0x90421A24\n\t.word 0x24E7F2D0\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00671821\n\t.word 0x3C02800F\n\t.word 0x94650014\n\t.word 0x904416B9\n\t.word 0x94660018\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0xA465001C\n\t.word 0xA4660020\n\t.word 0x94440018\n\t.word 0x00000000\n\t.word 0xA4440020\n\t.word 0x8C630074\n\t.word 0x00000000\n\t.word 0x9462002C\n\t.word 0x00000000\n\t.word 0x34420200\n\t.L800BDD80:\n\t.word 0xA462002C\n\t.L800BDD84:\n\t.word 0x9222000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802F782\n\t.word 0xA222000D\n\t.L800BDD98:\n\t.word 0x3C04800F\n\t.word 0x2405FFDF\n\t.word 0x3C10800F\n\t.word 0x8E0616AC\n\t.word 0x8C82EC5C\n\t.word 0x8CC3008C\n\t.word 0x00451024\n\t.word 0x14600008\n\t.word 0xAC82EC5C\n\t.word 0x8CC30074\n\t.word 0x00000000\n\t.word 0x9462002C\n\t.word 0x00000000\n\t.word 0x34420200\n\t.word 0x0802F77E\n\t.word 0xA462002C\n\t.L800BDDD8:\n\t.word 0x3C04800C\n\t.word 0x0C02CB16\n\t.word 0x2484D7A8\n\t.word 0x00402021\n\t.word 0x8E0316AC\n\t.word 0x24020200\n\t.word 0xA4820010\n\t.word 0xAC83000C\n\t.L800BDDF8:\n\t.word 0x240200FF\n\t.word 0xA2420001\n\t.word 0x0802F783\n\t.word 0x24020002\n\t.L800BDE08:\n\t.word 0x00001021\n\t.L800BDE0C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6A4 + table */

__asm__(".globl func_800BDE28\nfunc_800BDE28:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24020001\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9223000D\n\t.word 0x8E300010\n\t.word 0x10620013\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x00001021\n\t.word 0x0802F7DF\n\t.word 0x00000000\n\t.L800BDE68:\n\t.word 0x10620024\n\t.word 0x00001021\n\t.word 0x0802F7DF\n\t.word 0x00000000\n\t.L800BDE78:\n\t.word 0x0C02F50D\n\t.word 0x00000000\n\t.word 0x1440003E\n\t.word 0x00001021\n\t.word 0x9222000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA222000D\n\t.L800BDE98:\n\t.word 0x3C03800F\n\t.word 0x8C62EC5C\n\t.word 0x00000000\n\t.word 0x34420010\n\t.word 0x0C02F596\n\t.word 0xAC62EC5C\n\t.word 0x3C10800F\n\t.word 0x26101698\n\t.word 0x3C03800F\n\t.word 0x92020001\n\t.word 0x8C6416AC\n\t.word 0x34420001\n\t.word 0x0C02CDED\n\t.word 0xA2020001\n\t.word 0x0C068000\n\t.word 0x02002021\n\t.word 0x3C03800F\n\t.word 0xAC62EC58\n\t.word 0x3C02800F\n\t.word 0xA440167A\n\t.word 0x9222000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802F7DE\n\t.word 0xA222000D\n\t.L800BDEFC:\n\t.word 0x0C02F519\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x3C02800F\n\t.word 0x0C02F542\n\t.word 0x00000000\n\t.word 0x24020002\n\t.word 0x3C05800F\n\t.word 0x8CA3EC5C\n\t.word 0x2404FFEF\n\t.word 0x00641824\n\t.word 0xACA3EC5C\n\t.word 0x240300FF\n\t.word 0x0802F7DF\n\t.word 0xA2030001\n\t.L800BDF38:\n\t.word 0x8C42EC58\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x3C03800F\n\t.word 0x9462167A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA462167A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420384\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x0C004E8F\n\t.word 0x00000000\n\t.L800BDF78:\n\t.word 0x00001021\n\t.L800BDF7C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_8009958C:\n\t.word .L800BDFD8\n\t.word .L800BDFFC\n\t.word .L800BE01C\n\t.word .L800BE048\n\t.word .L800BE0AC\n\t.word 0x00000000\n\t.section .text\n\t.globl func_800BDF94\n\tfunc_800BDF94:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9203000D\n\t.word 0x8E110010\n\t.word 0x2C620005\n\t.word 0x1040004C\n\t.word 0x3C02800A\n\t.word 0x2442958C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800BDFD8:\n\t.word 0x2404001A\n\t.word 0x0C0316A5\n\t.word 0x24050040\n\t.word 0x14400041\n\t.word 0x00001021\n\t.word 0x9202000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202000D\n\t.L800BDFFC:\n\t.word 0x3C02800F\n\t.word 0x8C4216A4\n\t.word 0x3C05801A\n\t.word 0x94440006\n\t.word 0x0C02F56C\n\t.word 0x24A50000\n\t.word 0x0802F826\n\t.word 0x00000000\n\t.L800BE01C:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x0440002F\n\t.word 0x3C02800F\n\t.word 0x9042EC60\n\t.word 0x00000000\n\t.word 0x1440002C\n\t.word 0x00001021\n\t.word 0x0802F826\n\t.word 0x00000000\n\t.L800BE048:\n\t.word 0x0C02F57F\n\t.word 0x00000000\n\t.word 0x0C02F596\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.word 0x8C4416AC\n\t.word 0x0C02CDED\n\t.word 0x00000000\n\t.word 0x3C04800F\n\t.word 0x24841698\n\t.word 0x3C03800F\n\t.word 0x2402FFFF\n\t.word 0x0C068000\n\t.word 0xA4620290\n\t.word 0x3C05800F\n\t.word 0x8CA3EC5C\n\t.word 0x3C04800F\n\t.word 0xAC82EC58\n\t.word 0x34630010\n\t.word 0xACA3EC5C\n\t.L800BE098:\n\t.word 0x9202000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802F83A\n\t.word 0xA202000D\n\t.L800BE0AC:\n\t.word 0x0C02F519\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x0C02F542\n\t.word 0x00000000\n\t.word 0x24020002\n\t.word 0x3C05800F\n\t.word 0x8CA3EC5C\n\t.word 0x2404FFEF\n\t.word 0x00641824\n\t.word 0xACA3EC5C\n\t.word 0x240300FF\n\t.word 0x0802F83B\n\t.word 0xA2230001\n\t.L800BE0E8:\n\t.word 0x00001021\n\t.L800BE0EC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 + table */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_800995A4:\n\t.word .L800BE150\n\t.word .L800BE184\n\t.word .L800BE2C4\n\t.word .L800BE348\n\t.word .L800BE480\n\t.word .L800BE53C\n\t.word .L800BE594\n\t.word .L800BE654\n\t.word .L800BE7E8\n\t.word .L800BE818\n\t.section .text\n\t.globl func_800BE104\n\tfunc_800BE104:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9263000D\n\t.word 0x8E700010\n\t.word 0x2C62000A\n\t.word 0x104001D2\n\t.word 0x3C02800A\n\t.word 0x244295A4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800BE150:\n\t.word 0x2404001A\n\t.word 0x0C0316A5\n\t.word 0x24050040\n\t.word 0x144001C7\n\t.word 0x00001021\n\t.word 0x0C0310BF\n\t.word 0x00000000\n\t.word 0x144001C3\n\t.word 0x00001021\n\t.word 0x9262000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA262000D\n\t.L800BE184:\n\t.word 0x3C04800F\n\t.word 0x3C05800F\n\t.word 0x9482F724\n\t.word 0x8CA3EC5C\n\t.word 0x34428000\n\t.word 0x34630010\n\t.word 0xA482F724\n\t.word 0x0C02F596\n\t.word 0xACA3EC5C\n\t.word 0x3C05FF7F\n\t.word 0x34A5FFFF\n\t.word 0x3C10800F\n\t.word 0x8E0416AC\n\t.word 0x3C03800F\n\t.word 0x8C820008\n\t.word 0x8C6316A4\n\t.word 0x00451024\n\t.word 0xAC820008\n\t.word 0x90650002\n\t.word 0x0C030AAC\n\t.word 0x00008821\n\t.word 0x0C008F41\n\t.word 0x00000000\n\t.word 0x3C03AAAA\n\t.word 0x3463AAAB\n\t.word 0x00430019\n\t.word 0x8E0316AC\n\t.word 0x00000000\n\t.word 0x8C630084\n\t.word 0x00000000\n\t.word 0x8C64002C\n\t.word 0x00003810\n\t.word 0x00072842\n\t.word 0x00051840\n\t.word 0x00651821\n\t.word 0x00431023\n\t.word 0x34420010\n\t.word 0x304500FF\n\t.word 0x3C03800F\n\t.word 0x0C02DE27\n\t.word 0xA0621683\n\t.word 0x3C02800F\n\t.word 0x00409021\n\t.word 0x3C02800F\n\t.word 0x2450F2D0\n\t.word 0xA2401682\n\t.L800BE23C:\n\t.word 0x3C02800F\n\t.word 0x8C4216AC\n\t.word 0x00000000\n\t.word 0x1202000D\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x0C0318F5\n\t.word 0x2405000B\n\t.word 0x24020001\n\t.word 0x92431682\n\t.word 0x02221004\n\t.word 0x00621825\n\t.word 0xA2431682\n\t.L800BE280:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFEC\n\t.word 0x2610009C\n\t.word 0x3C02800F\n\t.word 0x8C4216A4\n\t.word 0x3C05801A\n\t.word 0x94440006\n\t.word 0x0C02F56C\n\t.word 0x24A50000\n\t.word 0x9263000D\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA263000D\n\t.word 0x3C03800F\n\t.word 0x0802FA1F\n\t.word 0xA460167E\n\t.L800BE2C4:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x04400169\n\t.word 0x3C02800F\n\t.word 0x904202F4\n\t.word 0x00000000\n\t.word 0x14400166\n\t.word 0x00001021\n\t.word 0x3C0496F9\n\t.word 0x34846F97\n\t.word 0x3C03800F\n\t.word 0x3C02800F\n\t.word 0x8C6316AC\n\t.word 0x2442F2D0\n\t.word 0x00621023\n\t.word 0x00440018\n\t.word 0x8C630074\n\t.word 0x00000000\n\t.word 0x9462002C\n\t.word 0x00000000\n\t.word 0x34420010\n\t.word 0xA462002C\n\t.word 0x3C03800F\n\t.word 0x00003812\n\t.word 0x00071083\n\t.word 0xA0621B7C\n\t.word 0x304200FF\n\t.word 0x2C420002\n\t.word 0x14400132\n\t.word 0x24020001\n\t.word 0x0802FA01\n\t.word 0xA0621B7C\n\t.L800BE348:\n\t.word 0x3C02800F\n\t.word 0x9042EC60\n\t.word 0x00000000\n\t.word 0x14400149\n\t.word 0x00001021\n\t.word 0x3C10800F\n\t.word 0x8E0216AC\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400141\n\t.word 0x00001021\n\t.word 0x0C004E8F\n\t.word 0x00000000\n\t.word 0x8E0316AC\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x8C640074\n\t.word 0x34420008\n\t.word 0x3042FFFD\n\t.word 0xA4620000\n\t.word 0x9482002C\n\t.word 0x00000000\n\t.word 0x3042FFDF\n\t.word 0xA482002C\n\t.word 0x3C04800F\n\t.word 0xA0600061\n\t.word 0x90831A2C\n\t.word 0x24020002\n\t.word 0x10620016\n\t.word 0x3C02800F\n\t.word 0x90421682\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400011\n\t.word 0x3C060001\n\t.word 0x00601021\n\t.word 0x24C60000\n\t.word 0x00460018\n\t.word 0x3C048017\n\t.word 0x24840000\n\t.word 0x00062840\n\t.word 0x00A42821\n\t.word 0x00003812\n\t.word 0x0C02CD5D\n\t.word 0x00E42021\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x94620138\n\t.word 0x00000000\n\t.word 0x3042FFFD\n\t.word 0xA4620138\n\t.L800BE41C:\n\t.word 0x3C048019\n\t.word 0x24840000\n\t.word 0x3C05801A\n\t.word 0x24A50000\n\t.word 0x0C02CD5D\n\t.word 0x3C060006\n\t.word 0x3C04800F\n\t.word 0x0C064000\n\t.word 0x24841698\n\t.word 0x3C03800F\n\t.word 0x8C6516A4\n\t.word 0x3C03800F\n\t.word 0xAC62EC58\n\t.word 0x90A30001\n\t.word 0x240200FE\n\t.word 0x14620005\n\t.word 0x3C02800F\n\t.word 0x9044E43F\n\t.word 0x94A50004\n\t.word 0x0C037FB8\n\t.word 0x00000000\n\t.L800BE470:\n\t.word 0x9262000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA262000D\n\t.L800BE480:\n\t.word 0x0C02F519\n\t.word 0x00000000\n\t.word 0x144000FC\n\t.word 0x00001021\n\t.word 0x3C04800F\n\t.word 0x90831A2C\n\t.word 0x24020002\n\t.word 0x10620016\n\t.word 0x3C02800F\n\t.word 0x90421682\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400011\n\t.word 0x3C060001\n\t.word 0x00601021\n\t.word 0x24C60000\n\t.word 0x00460018\n\t.word 0x00062040\n\t.word 0x3C058017\n\t.word 0x24A50000\n\t.word 0x00852021\n\t.word 0x00003812\n\t.word 0x0C02CD5D\n\t.word 0x00E52821\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x94620138\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA4620138\n\t.L800BE4F8:\n\t.word 0x3C0496F9\n\t.word 0x34846F97\n\t.word 0x3C03800F\n\t.word 0x3C02800F\n\t.word 0x8C6316AC\n\t.word 0x2442F2D0\n\t.word 0x00621023\n\t.word 0x00440018\n\t.word 0x00003021\n\t.word 0x90640004\n\t.word 0x00003812\n\t.word 0x0C02EAB2\n\t.word 0x00072883\n\t.word 0x9262000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA262000D\n\t.L800BE53C:\n\t.word 0x0C02EAA9\n\t.word 0x00000000\n\t.word 0x144000CD\n\t.word 0x00001021\n\t.word 0x3C0496F9\n\t.word 0x34846F97\n\t.word 0x3C03800F\n\t.word 0x3C02800F\n\t.word 0x8C6316AC\n\t.word 0x2442F2D0\n\t.word 0x00621023\n\t.word 0x00440018\n\t.word 0x90640004\n\t.word 0x00003021\n\t.word 0x34841000\n\t.word 0x00003812\n\t.word 0x0C02EAB2\n\t.word 0x00072883\n\t.word 0x9262000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA262000D\n\t.L800BE594:\n\t.word 0x0C02EAA9\n\t.word 0x00000000\n\t.word 0x144000B7\n\t.word 0x00001021\n\t.word 0x3C10800F\n\t.word 0x8E0416AC\n\t.word 0x0C02F5DF\n\t.word 0x00000000\n\t.word 0x3C0496F9\n\t.word 0x34846F97\n\t.word 0x3C02800F\n\t.word 0x8E0316AC\n\t.word 0x2442F2D0\n\t.word 0x00621823\n\t.word 0x00640018\n\t.word 0x3C02800F\n\t.word 0x24441681\n\t.word 0x00003812\n\t.word 0x00071883\n\t.word 0xA0431681\n\t.word 0x306200FF\n\t.word 0x2C420002\n\t.word 0x14400002\n\t.word 0x24620001\n\t.word 0x2462FFFF\n\t.L800BE5F8:\n\t.word 0x3C03800F\n\t.word 0xA0820000\n\t.word 0x3C02800F\n\t.word 0x90451681\n\t.word 0x2463F2D0\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x000210C0\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x00431821\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0x00003021\n\t.word 0x90640004\n\t.word 0x0C02EAB2\n\t.word 0x34841000\n\t.L800BE644:\n\t.word 0x9262000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA262000D\n\t.L800BE654:\n\t.word 0x0C02EAA9\n\t.word 0x00000000\n\t.word 0x14400087\n\t.word 0x00001021\n\t.word 0x3C02800F\n\t.word 0x3C11800F\n\t.word 0x92231681\n\t.word 0x2450F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00502021\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0x0C02D581\n\t.word 0xA4820002\n\t.word 0x92231681\n\t.word 0x34451000\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.L800BE6D8:\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0x24521698\n\t.word 0x3C02800F\n\t.L800BE6E8:\n\t.word 0x8C4216AC\n\t.word 0x00000000\n\t.word 0x12020016\n\t.word 0x00000000\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400011\n\t.word 0x3062FFFB\n\t.word 0xA6020000\n\t.word 0x92430009\n\t.word 0x24020002\n\t.word 0x10620005\n\t.word 0x02002021\n\t.word 0x0C0318F5\n\t.word 0x2405000C\n\t.word 0x0802F9D4\n\t.word 0x2610009C\n\t.L800BE730:\n\t.word 0x3C02800E\n\t.word 0x24463E80\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x00000000\n\t.word 0xAA03002F\n\t.word 0xBA03002C\n\t.L800BE74C:\n\t.word 0x2610009C\n\t.L800BE750:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFE3\n\t.word 0x3C02800F\n\t.word 0x3C10800F\n\t.word 0x8E0416AC\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x3042FFF3\n\t.word 0x34420002\n\t.word 0x34630004\n\t.word 0xA4820000\n\t.word 0x3C02800F\n\t.word 0xA4830002\n\t.word 0x904316A1\n\t.word 0x24020002\n\t.word 0x1062000C\n\t.word 0x24050001\n\t.word 0x0C030AAC\n\t.word 0x24050014\n\t.word 0x8E0216AC\n\t.word 0x3C03800F\n\t.word 0x8C420084\n\t.word 0x90651683\n\t.word 0x8C44002C\n\t.word 0x0C02DE27\n\t.word 0x24A50003\n\t.word 0x0802FA01\n\t.word 0x00000000\n\t.L800BE7C8:\n\t.word 0x8C820074\n\t.word 0x0C030AAC\n\t.word 0xA4400028\n\t.word 0x8E0416AC\n\t.word 0x0C02D5AE\n\t.word 0x00000000\n\t.word 0x0802FA01\n\t.word 0x00000000\n\t.L800BE7E8:\n\t.word 0x3C02800F\n\t.word 0x904202F4\n\t.word 0x00000000\n\t.word 0x14400021\n\t.word 0x00001021\n\t.word 0x0C02F542\n\t.word 0x00000000\n\t.L800BE804:\n\t.word 0x9262000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802FA1E\n\t.word 0xA262000D\n\t.L800BE818:\n\t.word 0x3C02800F\n\t.word 0x904316A1\n\t.word 0x24020003\n\t.word 0x1462000C\n\t.word 0x24020002\n\t.word 0x24040087\n\t.word 0x00002821\n\t.word 0x0C031240\n\t.word 0x24060080\n\t.word 0x24040088\n\t.word 0x00002821\n\t.word 0x0C031240\n\t.word 0x24060080\n\t.word 0x0C02F48C\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L800BE858:\n\t.word 0x3C05800F\n\t.word 0x8CA3EC5C\n\t.word 0x2404FFEF\n\t.word 0x00641824\n\t.word 0xACA3EC5C\n\t.word 0x240300FF\n\t.word 0x0802FA1F\n\t.word 0xA2030001\n\t.L800BE878:\n\t.word 0x00001021\n\t.L800BE87C:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x804 + table */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_800995CC:\n\t.word .L800BE8F8\n\t.word .L800BE92C\n\t.word .L800BEA10\n\t.word .L800BEAEC\n\t.word .L800BEB0C\n\t.word .L800BEB44\n\t.word .L800BEB9C\n\t.word .L800BEBE8\n\t.section .text\n\t.globl func_800BE89C\n\tfunc_800BE89C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x3C02800F\n\t.word 0x240300FF\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA04316BB\n\t.word 0x9263000D\n\t.word 0x8E740010\n\t.word 0x2C620008\n\t.word 0x104000EC\n\t.word 0x3C02800A\n\t.word 0x244295CC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800BE8F8:\n\t.word 0x2404001A\n\t.word 0x0C0316A5\n\t.word 0x24050040\n\t.word 0x144000E1\n\t.word 0x00001021\n\t.word 0x0C0310BF\n\t.word 0x00000000\n\t.word 0x144000DD\n\t.word 0x00001021\n\t.word 0x9262000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA262000D\n\t.L800BE92C:\n\t.word 0x3C02800F\n\t.word 0x8C4216A4\n\t.word 0x00000000\n\t.word 0x94420004\n\t.word 0x00000000\n\t.word 0x2442FFF9\n\t.word 0x2C420004\n\t.word 0x14400003\n\t.word 0x00008821\n\t.word 0x0C02F57F\n\t.word 0x00000000\n\t.L800BE958:\n\t.word 0x3C04800F\n\t.word 0x3C05800F\n\t.word 0x9482F724\n\t.word 0x8CA3EC5C\n\t.word 0x34428000\n\t.word 0x34630010\n\t.word 0xA482F724\n\t.word 0x0C02F596\n\t.word 0xACA3EC5C\n\t.word 0x3C02800F\n\t.word 0x00409021\n\t.word 0x3C02800F\n\t.word 0x2450F2D0\n\t.word 0xA2401687\n\t.L800BE990:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x0C0318F5\n\t.word 0x2405000B\n\t.word 0x24020001\n\t.word 0x92431687\n\t.word 0x02221004\n\t.word 0x00621825\n\t.word 0xA2431687\n\t.L800BE9C0:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x24040018\n\t.word 0x00002821\n\t.word 0x0C031240\n\t.word 0x24060080\n\t.word 0x24040019\n\t.word 0x00002821\n\t.word 0x0C031240\n\t.word 0x24060080\n\t.word 0x3C02800F\n\t.word 0x8C4216A4\n\t.word 0x3C05801A\n\t.word 0x94440006\n\t.word 0x0C02F56C\n\t.word 0x24A50000\n\t.word 0x0802FAB6\n\t.word 0x00000000\n\t.L800BEA10:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x0440009A\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0x90441687\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.L800BEA34:\n\t.word 0x02241007\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1040008E\n\t.word 0x00001021\n\t.L800BEA58:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFF4\n\t.word 0x2463009C\n\t.word 0x0C004E8F\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.word 0x90421687\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400006\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x94620138\n\t.word 0xA0600199\n\t.word 0x3042FFFD\n\t.word 0xA4620138\n\t.L800BEA9C:\n\t.word 0x3C048019\n\t.word 0x24840000\n\t.word 0x3C05801A\n\t.word 0x24A50000\n\t.word 0x3C060005\n\t.word 0x0C02CD5D\n\t.word 0x34C68000\n\t.word 0x3C04800F\n\t.word 0x24841698\n\t.word 0x3C03800F\n\t.word 0x24020001\n\t.word 0x0C064000\n\t.word 0xA0621B7C\n\t.word 0x3C03800F\n\t.word 0xAC62EC58\n\t.L800BEAD8:\n\t.word 0x9262000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802FB22\n\t.word 0xA262000D\n\t.L800BEAEC:\n\t.word 0x0C02F519\n\t.word 0x00000000\n\t.word 0x14400065\n\t.word 0x00001021\n\t.word 0x9262000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA262000D\n\t.L800BEB0C:\n\t.word 0x3C02800F\n\t.word 0x90421687\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x9044F40C\n\t.word 0x24050002\n\t.word 0x0C02EAB2\n\t.word 0x00003021\n\t.L800BEB34:\n\t.word 0x9262000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA262000D\n\t.L800BEB44:\n\t.word 0x0C02EAA9\n\t.word 0x00000000\n\t.word 0x1440004F\n\t.word 0x00001021\n\t.word 0x3C02800F\n\t.word 0x90421687\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400009\n\t.word 0x3C10800F\n\t.word 0x2610F408\n\t.word 0x0C02F5DF\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x92040004\n\t.word 0x00003021\n\t.word 0x0C02EAB2\n\t.word 0x34841000\n\t.L800BEB8C:\n\t.word 0x9262000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA262000D\n\t.L800BEB9C:\n\t.word 0x0C02EAA9\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00001021\n\t.word 0x3C02800F\n\t.word 0x90421687\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400006\n\t.word 0x24050001\n\t.word 0x3C02800F\n\t.word 0x9044F370\n\t.word 0x00003021\n\t.word 0x0C02EAB2\n\t.word 0x34841000\n\t.L800BEBD8:\n\t.word 0x9262000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA262000D\n\t.L800BEBE8:\n\t.word 0x0C02EAA9\n\t.word 0x00000000\n\t.word 0x14400026\n\t.word 0x00001021\n\t.word 0x00008821\n\t.word 0x3C12800F\n\t.word 0x3C02800F\n\t.word 0x2450F2D0\n\t.L800BEC08:\n\t.word 0x92421687\n\t.word 0x00000000\n\t.word 0x02221007\n\t.word 0x30420001\n\t.word 0x1040000C\n\t.word 0x02002021\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0x0C02D581\n\t.word 0xA6020000\n\t.word 0x02002021\n\t.word 0x0C030AAC\n\t.word 0x34451000\n\t.word 0x02002021\n\t.word 0x0C0318F5\n\t.word 0x2405000C\n\t.L800BEC4C:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFEC\n\t.word 0x2610009C\n\t.word 0x0C02F542\n\t.word 0x00000000\n\t.word 0x24020002\n\t.word 0x3C05800F\n\t.word 0x8CA3EC5C\n\t.word 0x2404FFEF\n\t.word 0x00641824\n\t.word 0xACA3EC5C\n\t.word 0x240300FF\n\t.word 0x0802FB23\n\t.word 0xA2830001\n\t.L800BEC88:\n\t.word 0x00001021\n\t.L800BEC8C:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x46C + table */

__asm__(".globl func_800BECB0\nfunc_800BECB0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24020001\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9203000D\n\t.word 0x8E110010\n\t.word 0x10620019\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00001021\n\t.word 0x0802FB98\n\t.word 0x00000000\n\t.L800BECF0:\n\t.word 0x10620022\n\t.word 0x24020003\n\t.word 0x1062003F\n\t.word 0x00001021\n\t.word 0x0802FB98\n\t.word 0x00000000\n\t.L800BED08:\n\t.word 0x3C02800F\n\t.word 0x8C4416A4\n\t.word 0x3C02800F\n\t.word 0x944516B0\n\t.word 0x0C0312DE\n\t.word 0x00000000\n\t.word 0x3C03800F\n\t.word 0xA06216BA\n\t.word 0x9202000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202000D\n\t.L800BED38:\n\t.word 0x3C02800F\n\t.word 0x904216BA\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x2404001A\n\t.word 0x0C0316A5\n\t.word 0x24050040\n\t.word 0x0802FB59\n\t.word 0x00000000\n\t.L800BED5C:\n\t.word 0x0C02F50D\n\t.word 0x00000000\n\t.L800BED64:\n\t.word 0x1440003E\n\t.word 0x00001021\n\t.word 0x9202000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202000D\n\t.L800BED7C:\n\t.word 0x0C02F596\n\t.word 0x00000000\n\t.word 0x3C04FF7F\n\t.word 0x3484FFFF\n\t.word 0x3C02800F\n\t.word 0x8C4616AC\n\t.word 0x3C03800F\n\t.word 0x8CC20008\n\t.word 0x8C6316A4\n\t.word 0x00441024\n\t.word 0xACC20008\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00402821\n\t.word 0x0C030AAC\n\t.word 0x00C02021\n\t.word 0x0802FB75\n\t.word 0x3C02800F\n\t.L800BEDC8:\n\t.word 0x0C02F48C\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.L800BEDD4:\n\t.word 0x8C4416A4\n\t.word 0x3C02800F\n\t.word 0x904516BA\n\t.word 0x0C03135C\n\t.word 0x00000000\n\t.word 0x9202000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202000D\n\t.L800BEDF8:\n\t.word 0x3C02800F\n\t.word 0x8C4316AC\n\t.word 0x00000000\n\t.word 0x8C650074\n\t.word 0x00000000\n\t.word 0x94A4002C\n\t.word 0x00000000\n\t.word 0x308200C0\n\t.word 0x14400007\n\t.word 0x3C02800F\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C02800F\n\t.L800BEE38:\n\t.word 0x904202F4\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x3082FF7F\n\t.word 0x0C02F542\n\t.word 0xA4A2002C\n\t.word 0x24020002\n\t.word 0x240300FF\n\t.word 0xA2230001\n\t.L800BEE60:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

__asm__(".globl func_800BEE78\nfunc_800BEE78:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24020001\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9203000D\n\t.word 0x8E110010\n\t.word 0x10620017\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00001021\n\t.word 0x0802FBEE\n\t.word 0x00000000\n\t.L800BEEB8:\n\t.word 0x10620016\n\t.word 0x24020003\n\t.word 0x1062002D"); /* 0x4C */

__asm__(".globl func_800BEEC4\nfunc_800BEEC4:\n\t.word 0x00001021\n\t.word 0x0802FBEE\n\t.word 0x00000000\n.L800BEED0:\n\t.word 0x0C02F57F\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.word 0x8C4216A4\n\t.word 0x3C05801B\n\t.word 0x94440006\n\t.word 0x0C02F56C\n\t.word 0x24A50000\n\t.word 0x0802FBD9\n\t.word 0x00000000\n.L800BEEF8:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x0440002B\n\t.word 0x24020002\n\t.word 0x0802FBED\n\t.word 0xA202000D"); /* 0x50 */

__asm__(".globl func_800BEF14\nfunc_800BEF14:\n\t.word 0x3C02800F\n\t.word 0x9042EC60\n\t.word 0x00000000\n\t.word 0x14400025\n\t.word 0x00001021\n\t.word 0x3C02800F\n\t.word 0x904202F4\n\t.word 0x00000000\n\t.word 0x14400020\n\t.word 0x00001021\n\t.word 0x0C02F596\n\t.word 0x00000000\n\t.word 0x3C04800F\n\t.word 0x24841698\n\t.word 0x3C03800F\n\t.word 0x2402FFFF\n\t.word 0x0C06C000\n\t.word 0xA4620290\n\t.word 0x3C03800F\n\t.word 0xAC62EC58\n.L800BEF64:\n\t.word 0x9202000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802FBED\n\t.word 0xA202000D\n.L800BEF78:\n\t.word 0x0C02F519\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x0C02F542\n\t.word 0x00000000\n\t.word 0x24020002\n\t.word 0x3C05800F\n\t.word 0x8CA3EC5C\n\t.word 0x2404FFEF\n\t.word 0x00641824\n\t.word 0xACA3EC5C\n\t.word 0x240300FF\n\t.word 0x0802FBEE\n\t.word 0xA2230001\n.L800BEFB4:\n\t.word 0x00001021\n.L800BEFB8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_800BEFD0\nfunc_800BEFD0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24020001\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9223000D\n\t.word 0x8E320010\n\t.word 0x10620014\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x0802FC33\n\t.word 0x00000000\n\t.L800BF014:\n\t.word 0x24020002\n\t.word 0x10620025\n\t.word 0x00000000\n\t.word 0x0802FC33\n\t.word 0x00000000\n\t.L800BF028:\n\t.word 0x0C02F4DD\n\t.word 0x00000000\n\t.word 0x14400026\n\t.word 0x00001021\n\t.word 0x9222000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA222000D\n\t.L800BF048:\n\t.word 0x3C05FF7F\n\t.word 0x34A5FFFF\n\t.word 0x3C02800F\n\t.word 0x8C4416AC\n\t.word 0x3C10800F\n\t.word 0x8C820008\n\t.word 0x8E0316A4\n\t.word 0x00451024\n\t.word 0xAC820008\n\t.word 0x90650002\n\t.word 0x0C030AAC\n\t.word 0x00000000\n\t.word 0x8E0216A4\n\t.word 0x00000000\n\t.word 0x90430002\n\t.word 0x2402000A\n\t.word 0x10620004\n\t.word 0x240200FF\n\t.word 0xA2420001\n\t.word 0x0802FC33\n\t.word 0x24020002\n\t.L800BF09C:\n\t.word 0x9223000D\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0x0802FC33\n\t.word 0xA223000D\n\t.L800BF0B0:\n\t.word 0x0C02F4DD\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x240200FF\n\t.word 0xA2420001\n\t.word 0x24020002\n\t.L800BF0CC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

