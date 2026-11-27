#include "common.h"

extern u8 *D_800565B8;
extern u8 D_8008A4C0[];
extern u32 D_8008A404[];
void func_80039910(void);
void func_800398A8(void);

__asm__(".globl PadEnableCom\nPadEnableCom:\n\t.word 0x3C038005\n\t.word 0x8C6365A8\n\t.word 0x3C028005\n\t.word 0x8C4265A4\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x00031840\n\t.word 0x2C420001\n\t.word 0x00628825\n\t.word 0x12300031\n\t.word 0x32020001\n\t.word 0x3C018005\n\t.word 0xAC20658C\n\t.word 0x10400012\n\t.word 0x24020001\n\t.word 0x3C128009\n\t.word 0x2652A410\n\t.word 0x8E420000\n\t.word 0x3C018005\n\t.word 0xAC2065A4\n\t.word 0x28420096\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x3C048005\n\t.word 0x8C846588\n\t.word 0x3C028005\n\t.word 0x8C426558\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L800397EC:\n\t.word 0x0800E5FF\n\t.word 0xAE400000\n\t.L800397F4:\n\t.word 0x3C018005\n\t.word 0xAC2265A4\n\t.L800397FC:\n\t.word 0x32020002\n\t.word 0x10400012\n\t.word 0x24030001\n\t.word 0x3C108009\n\t.word 0x2610A414\n\t.word 0x8E020000\n\t.word 0x3C018005\n\t.word 0xAC2365A8\n\t.word 0x28420096\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x3C048005\n\t.word 0x8C846588\n\t.word 0x3C028005\n\t.word 0x8C426558\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x248400F0\n\t.L80039844:\n\t.word 0x0800E615\n\t.word 0xAE000000\n\t.L8003984C:\n\t.word 0x3C018005\n\t.word 0xAC2065A8\n\t.L80039854:\n\t.word 0x24020001\n\t.word 0x3C018005\n\t.word 0xAC22658C\n\t.L80039860:\n\t.word 0x02201021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x118 */

void func_8003987C(void) {
    u32 *p = D_8008A404;

    __asm__ __volatile__("" : "+r"(p));
    p[0] = (u32)func_80039910;
    p[1] = (u32)func_800398A8;
    p[-1] = 0;
    p[2] = 0;
}

__asm__(".globl func_800398A8\nfunc_800398A8:\n\t.word 0x3C038005\n\t.word 0x8C6365B4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040000E\n\t.word 0x00001021\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0x00001021\n\t.word 0x3C028005\n\t.word 0x8C42657C\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L800398FC:\n\t.word 0x24020001\n\t.L80039900:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_80039910\nfunc_80039910:\n\t.word 0x3C038005\n\t.word 0x8C6365B8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9462000A\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0800E6A4\n\t.word 0xA460000A\n\t.L8003993C:\n\t.word 0x3C038005\n\t.word 0x8C6365A4\n\t.word 0x24020001\n\t.word 0x3C018005\n\t.word 0x10600009\n\t.word 0xAC2265BC\n\t.word 0x3C048009\n\t.word 0x2484A410\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x28620096\n\t.word 0x10400002\n\t.word 0x24620001\n\t.word 0xAC820000\n\t.L80039974:\n\t.word 0x3C028005\n\t.word 0x8C4265A8\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x3C048009\n\t.word 0x2484A414\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x28620096\n\t.word 0x10400002\n\t.word 0x24620001\n\t.word 0xAC820000\n\t.L800399A8:\n\t.word 0x3C028005\n\t.word 0x8C42658C\n\t.word 0x00000000\n\t.word 0x10400036\n\t.word 0x00000000\n\t.word 0x3C038005\n\t.word 0x8C6365A4\n\t.word 0x3C028005\n\t.word 0x8C4265A8\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440002E\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x3C028005\n\t.word 0x8C426588\n\t.word 0x00042100\n\t.word 0x3C018005\n\t.word 0xAC206598\n\t.word 0x3C018005\n\t.word 0xAC236594\n\t.word 0x0C00E6F1\n\t.word 0x00442021\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C426554\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x3404FFFF\n\t.L80039A20:\n\t.word 0x3C038005\n\t.word 0x8C636594\n\t.word 0x3C028005\n\t.word 0x8C4265A8\n\t.word 0x3C018005\n\t.word 0xAC20659C\n\t.word 0x0043102A\n\t.word 0x14400010\n\t.word 0x00000000\n\t.L80039A44:\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x3C028005\n\t.word 0x8C426588\n\t.word 0x00042100\n\t.word 0x0C00E7BE\n\t.word 0x00442021\n\t.word 0x3C038005\n\t.word 0x8C636594\n\t.word 0x3C028005\n\t.word 0x8C4265A8\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1040FFF2\n\t.word 0x00000000\n\t.L80039A80:\n\t.word 0x3C038005\n\t.word 0x8C6365B8\n\t.word 0x24020088\n\t.word 0xA462000E\n\t.L80039A90:\n\t.word 0x8FBF0010\n\t.word 0x00001021\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x190 */

__asm__(".globl _padChkVsync\n_padChkVsync:\n\t.word 0x3C028005\n\t.word 0x8C4265BC\n\t.word 0x3C018005\n\t.word 0x03E00008\n\t.word 0xAC2065BC"); /* 0x14 */

__asm__(".globl _padStartCom\n_padStartCom:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x3C018005\n\t.word 0x0C011CB9\n\t.word 0xAC20658C\n\t.word 0x24040002\n\t.word 0x3C108009\n\t.word 0x2610A400\n\t.word 0x0C011CE9\n\t.word 0x02002821\n\t.word 0x24040002\n\t.word 0x0C011CE5\n\t.word 0x02002821\n\t.word 0x24040003\n\t.word 0x3C038005\n\t.word 0x8C6365B4\n\t.word 0x2402FFFE\n\t.word 0xAC620000\n\t.word 0x8C620004\n\t.word 0x00002821\n\t.word 0x34420001\n\t.word 0x0C011CED\n\t.word 0xAC620004\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x3C048005\n\t.word 0x8C846588\n\t.word 0x3C028005\n\t.word 0x8C426558\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C048005\n\t.word 0x8C846588\n\t.word 0x3C028005\n\t.word 0x8C426558\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x248400F0\n\t.word 0x3C028009\n\t.word 0x2442A410\n\t.word 0xAC400004\n\t.word 0xAC400000\n\t.word 0x24020001\n\t.word 0x3C018005\n\t.word 0xAC22658C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xCC */

__asm__(".globl _padStopCom\n_padStopCom:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x24040003\n\t.word 0x0C011CED\n\t.word 0x24050001\n\t.word 0x3C058009\n\t.word 0x24A5A400\n\t.word 0x0C011CE9\n\t.word 0x24040002\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x44 */

__asm__(".globl func_80039BC4\nfunc_80039BC4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C038005\n\t.word 0x8C6365B8\n\t.word 0x24020040\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xA462000A\n\t.word 0x2402000D\n\t.word 0xA460000A\n\t.word 0xA4620008\n\t.word 0x24020088\n\t.word 0xA462000E\n\t.word 0x920300E8\n\t.word 0x24020008\n\t.word 0x14620002\n\t.word 0x24040091\n\t.word 0x24040050\n\t.L80039C10:\n\t.word 0x0C00F1D1\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C426594\n\t.word 0x3C048005\n\t.word 0x8C8465B8\n\t.word 0x10400002\n\t.word 0x24031003\n\t.word 0x24033003\n\t.L80039C34:\n\t.word 0x00021080\n\t.word 0xA483000A\n\t.word 0x3C018005\n\t.word 0x00220821\n\t.word 0x8C2265AC\n\t.word 0x3C038005\n\t.word 0x04400034\n\t.word 0x246365AC\n\t.word 0x1840001D\n\t.word 0x00000000\n\t.word 0x00608821\n\t.L80039C60:\n\t.word 0x3C038005\n\t.word 0x8C636594\n\t.word 0x00000000\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x00022100\n\t.word 0x00822023\n\t.word 0x00042100\n\t.word 0xAC620000\n\t.word 0x8E02000C\n\t.word 0x3C038005\n\t.word 0x8C636574\n\t.word 0x00000000\n\t.word 0x0060F809\n\t.word 0x00442021\n\t.word 0x3C028005\n\t.word 0x8C426594\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1C40FFE6\n\t.word 0x00000000\n\t.L80039CCC:\n\t.word 0x3C028005\n\t.word 0x8C426594\n\t.word 0x3C038005\n\t.word 0x246365AC\n\t.word 0x00021080\n\t.word 0x00432821\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x2403FFFF\n\t.word 0x02002021\n\t.word 0x3C028005\n\t.word 0x8C426574\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0xACA30000\n\t.word 0x3C028005\n\t.word 0x8C426578\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.L80039D20:\n\t.word 0x3C038005\n\t.word 0x8C6365B8\n\t.word 0x00000000\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x9462000A\n\t.word 0x00000000\n\t.word 0x34420010\n\t.word 0xA462000A\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400054\n\t.word 0x2402FF7F\n\t.L80039D64:\n\t.word 0x0C00F1D9\n\t.word 0x00000000\n\t.word 0x1040FFFD\n\t.word 0x240407D0\n\t.word 0x3C038005\n\t.word 0x8C6365B8\n\t.word 0x24020001\n\t.word 0x0C00F1D1\n\t.word 0xA0620000\n\t.word 0x0C00E91C\n\t.word 0x00000000\n\t.word 0x10400054\n\t.word 0x00001021\n\t.word 0x0C00E940\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C4265B8\n\t.word 0x240401AE\n\t.word 0x90420000\n\t.word 0x0C00F1D1\n\t.word 0x00000000\n\t.word 0x0800E774\n\t.word 0x00000000\n\t.L80039DC0:\n\t.word 0x0C00F1D9\n\t.word 0x00000000\n\t.word 0x14400046\n\t.word 0x00001021\n\t.L80039DD0:\n\t.word 0x3C028005\n\t.word 0x8C4265B4\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040FFF5\n\t.word 0x2404003C\n\t.word 0x3C038005\n\t.word 0x8C6365B8\n\t.word 0x24020042\n\t.word 0x0C00F1D1\n\t.word 0xA0620000\n\t.word 0x0C00E91C\n\t.word 0x00000000\n\t.word 0x10400035\n\t.word 0x00001021\n\t.word 0x0C00E940\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C4265B8\n\t.word 0x240401AE\n\t.word 0x90420000\n\t.word 0x0C00F1D1\n\t.word 0x00000000\n\t.word 0x0800E793\n\t.word 0x00000000\n\t.L80039E3C:\n\t.word 0x0C00F1D9\n\t.word 0x00000000\n\t.word 0x14400027\n\t.word 0x00001021\n\t.L80039E4C:\n\t.word 0x3C028005\n\t.word 0x8C4265B4\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040FFF5\n\t.word 0x2404003C\n\t.word 0x3C038005\n\t.word 0x8C6365B8\n\t.word 0x24020001\n\t.word 0x0C00F1D1\n\t.word 0xA0620000\n\t.word 0x0C00E91C\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00001021\n\t.word 0x0C00E940\n\t.word 0x00000000\n\t.word 0x3C038005\n\t.word 0x8C6365B8\n\t.word 0x00001021\n\t.word 0x90630000\n\t.word 0x0800E7B9\n\t.word 0x00000000\n\t.L80039EB0:\n\t.word 0x3C038005\n\t.word 0x8C6365B4\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L80039EC0:\n\t.word 0x92020050\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x24020001\n\t.word 0x92030037\n\t.word 0x00000000\n\t.word 0x14600002\n\t.word 0x00001021\n\t.word 0x24020001\n\t.L80039EE4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x334 */

__asm__(".globl func_80039EF8\nfunc_80039EF8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C058005\n\t.word 0x24A56598\n\t.word 0xAFBF0014\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x3C018005\n\t.word 0x00220821\n\t.word 0x8C2265DC\n\t.word 0x24630001\n\t.word 0x0040F809\n\t.word 0xACA30000\n\t.word 0x00402021\n\t.word 0x04800022\n\t.word 0x00000000\n\t.word 0x3C038005\n\t.word 0x8C636598\n\t.word 0x00000000\n\t.word 0x10600017\n\t.word 0x24020003\n\t.word 0x14620007\n\t.word 0x00000000\n\t.word 0x8E02003C\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x24020080\n\t.word 0x1062000C\n\t.word 0x00000000\n\t.L80039F74:\n\t.word 0x0C00F1D1\n\t.word 0x2404003C\n\t.word 0x0C00E91C\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C426554\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x2404FFFD\n\t.L80039FA0:\n\t.word 0x3C038005\n\t.word 0x8C636598\n\t.word 0x00000000\n\t.L80039FAC:\n\t.word 0x28620005\n\t.word 0x14400009\n\t.word 0x2462FFFF\n\t.word 0x3C018005\n\t.word 0x0800E7F6\n\t.word 0xAC226598\n\t.L80039FC4:\n\t.word 0x3C028005\n\t.word 0x8C426554\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L80039FD8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xF0 */

__asm__(".globl func_80039FE8\nfunc_80039FE8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0x06610022\n\t.word 0xAFB10014\n\t.word 0x3C028005\n\t.word 0x8C4265B8\n\t.word 0x8E030040\n\t.word 0x90440000\n\t.word 0x240200FF\n\t.word 0xA2020044\n\t.word 0x24020001\n\t.word 0xA2020045\n\t.word 0x00131027\n\t.word 0xA0620000\n\t.word 0x3C038005\n\t.word 0x8C6365B8\n\t.word 0x00000000\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x309200FF\n\t.L8003A054:\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040FFFC\n\t.word 0x00000000\n\t.L8003A068:\n\t.word 0x0C00F1D9\n\t.word 0x00000000\n\t.word 0x1040FFFD\n\t.word 0x00131027\n\t.word 0x3C038005\n\t.word 0x8C6365B8\n\t.word 0x00000000\n\t.word 0xA0620000\n\t.word 0x0800E877\n\t.word 0x02401021\n\t.L8003A090:\n\t.word 0x8E02003C\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x24030008\n\t.word 0x00021103\n\t.word 0x14430007\n\t.word 0x24110088\n\t.word 0x92020044\n\t.word 0x00000000\n\t.word 0x2C420009\n\t.word 0x14400003\n\t.word 0x3C021F80\n\t.word 0x24110022\n\t.L8003A0C4:\n\t.word 0x3C021F80\n\t.L8003A0C8:\n\t.word 0x34421120\n\t.word 0x3C058005\n\t.word 0x8CA565B8\n\t.word 0x94440000\n\t.word 0x94A30004\n\t.word 0x240201AE\n\t.word 0x3C018009\n\t.word 0xAC22A6A4\n\t.word 0x3C018009\n\t.word 0xAC24A6A0\n\t.word 0x30630002\n\t.word 0x14600006\n\t.word 0x00A01821\n\t.L8003A0FC:\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040FFFC\n\t.word 0x00000000\n\t.L8003A110:\n\t.word 0x3C028005\n\t.word 0x8C4265B8\n\t.word 0x3C038005\n\t.word 0x8C6365B4\n\t.word 0x90440000\n\t.word 0xA451000E\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1440000D\n\t.word 0x309200FF\n\t.L8003A13C:\n\t.word 0x0C00F1D9\n\t.word 0x00000000\n\t.word 0x14400025\n\t.word 0x2402FFEC\n\t.word 0x3C028005\n\t.word 0x8C4265B4\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040FFF5\n\t.word 0x00000000\n\t.L8003A16C:\n\t.word 0x3C028005\n\t.word 0x8C4265B8\n\t.word 0x00000000\n\t.word 0xA0530000\n\t.word 0x24020022\n\t.word 0x1622000A\n\t.word 0x2402FF7F\n\t.word 0x3C038005\n\t.word 0x8C6365B4\n\t.word 0x3C048005\n\t.word 0x8C8465B8\n\t.word 0xAC620000\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0x34420010\n\t.word 0xA482000A\n\t.L8003A1AC:\n\t.word 0x92020045\n\t.word 0x92040044\n\t.word 0x8E03003C\n\t.word 0x24420001\n\t.word 0x00641821\n\t.word 0xA2020045\n\t.word 0xA0720000\n\t.word 0x92020044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020044\n\t.word 0x02401021\n\t.L8003A1DC:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x210 */

__asm__(".globl func_8003A1F8\nfunc_8003A1F8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E02003C\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x24030008\n\t.word 0x00021103\n\t.word 0x14430007\n\t.word 0x24110088\n\t.word 0x92020044\n\t.word 0x00000000\n\t.word 0x2C420009\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24110022\n\t.L8003A24C:\n\t.word 0x3C038005\n\t.word 0x8C6365B8\n\t.word 0x00000000\n\t.L8003A258:\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040FFFC\n\t.word 0x00000000\n\t.word 0x0C00F1D1\n\t.word 0x24040190\n\t.word 0x3C048005\n\t.word 0x8C8465B8\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x92030044\n\t.word 0x00000000\n\t.word 0x14600005\n\t.word 0x305200FF\n\t.word 0x00121903\n\t.word 0x24020008\n\t.word 0x10620004\n\t.word 0x24020022\n\t.L8003A2A4:\n\t.word 0xA491000E\n\t.word 0x0800E8AD\n\t.word 0x00000000\n\t.L8003A2B0:\n\t.word 0xA482000E\n\t.L8003A2B4:\n\t.word 0x3C038005\n\t.word 0x8C6365B4\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1440002E\n\t.word 0x00000000\n\t.word 0x3C091F80\n\t.word 0x35291120\n\t.word 0x3C061F80\n\t.word 0x34C61128\n\t.word 0x3C0A0001\n\t.word 0x3C081F80\n\t.word 0x35081124\n\t.word 0x00603821\n\t.word 0x3C048009\n\t.word 0x8C84A6A0\n\t.word 0x3C058009\n\t.word 0x8CA5A6A4\n\t.L8003A304:\n\t.word 0x95220000\n\t.word 0x00000000\n\t.word 0x3043FFFF\n\t.word 0x0064102B\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C20000\n\t.word 0x0800E8CF\n\t.word 0x00431821\n\t.L8003A338:\n\t.word 0x006A1821\n\t.L8003A33C:\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400006\n\t.word 0x00641023\n\t.word 0x0045102B\n\t.word 0x14400007\n\t.word 0x2402FFFE\n\t.word 0x0800E915\n\t.word 0x00000000\n\t.L8003A364:\n\t.word 0x000210C2\n\t.word 0x0045102B\n\t.word 0x10400039\n\t.word 0x2402FFFE\n\t.L8003A374:\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040FFE0\n\t.word 0x00000000\n\t.L8003A388:\n\t.word 0x920300E8\n\t.word 0x24020008\n\t.word 0x1062000C\n\t.word 0x24020002\n\t.word 0x3C038005\n\t.word 0x8C636598\n\t.word 0x00000000\n\t.word 0x14620007\n\t.word 0x00000000\n\t.word 0x0C00F1D1\n\t.word 0x2404003C\n\t.L8003A3B4:\n\t.word 0x0C00F1D9\n\t.word 0x00000000\n\t.word 0x1040FFFD\n\t.word 0x00000000\n\t.L8003A3C4:\n\t.word 0x3C028005\n\t.word 0x8C4265B8\n\t.word 0x00000000\n\t.word 0xA0530000\n\t.word 0x3C038005\n\t.word 0x8C636598\n\t.word 0x24020003\n\t.word 0x1462000C\n\t.word 0x24020080\n\t.word 0x1642000A\n\t.word 0x2402FF7F\n\t.word 0x3C038005\n\t.word 0x8C6365B4\n\t.word 0x3C048005\n\t.word 0x8C8465B8\n\t.word 0xAC620000\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0x34420010\n\t.word 0xA482000A\n\t.L8003A414:\n\t.word 0x92020045\n\t.word 0x92030044\n\t.word 0x24420001\n\t.word 0xA2020045\n\t.word 0x240200FF\n\t.word 0x10620006\n\t.word 0x00000000\n\t.word 0x92030044\n\t.word 0x8E02003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA0520000\n\t.L8003A444:\n\t.word 0x92030044\n\t.word 0x02401021\n\t.word 0x24630001\n\t.word 0xA2030044\n\t.L8003A454:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x278 */

__asm__(".globl func_8003A470\nfunc_8003A470:\n\t.word 0x27BDFFE8\n\t.word 0x3C038005\n\t.word 0x8C6365B4\n\t.word 0x3C048005\n\t.word 0x8C8465B8\n\t.word 0x2402FF7F\n\t.word 0xAFBF0010\n\t.word 0xAC620000\n\t.word 0x94820004\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.L8003A4A4:\n\t.word 0x0C00F1D9\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x3C028005\n\t.word 0x8C4265B8\n\t.word 0x00000000\n\t.word 0x94420004\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1440FFF5\n\t.word 0x00000000\n\t.L8003A4D4:\n\t.word 0x3C048005\n\t.word 0x8C8465B8\n\t.word 0x00000000\n\t.word 0x9483000A\n\t.word 0x24020001\n\t.word 0x34630010\n\t.word 0xA483000A\n\t.L8003A4F0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

void func_8003A500(void) {
    register u8 *p asm("$3");

    __asm__ __volatile__(
        "lui %0, %%hi(D_800565B8)\n\t"
        "lw %0, %%lo(D_800565B8)(%0)"
        : "=r"(p));
    __asm__ __volatile__("nop");
    while ((*(volatile u16 *)(p + 4) & 2) == 0) {
    }
}

__attribute__((section(".text"))) u8 func_8003A500_pad[0xC] = {0};

__asm__(".globl func_8003A534\nfunc_8003A534:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C028005\n\t.word 0x8C42656C\n\t.word 0xAFBF0014\n\t.word 0x0040F809\n\t.word 0x00808021\n\t.word 0x02002021\n\t.word 0x8E03003C\n\t.word 0x2405FFFE\n\t.word 0x3C018005\n\t.word 0xAC2265D4\n\t.word 0x0C00E7FA\n\t.word 0xA0600000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x48 */

__asm__(".globl func_8003A57C\nfunc_8003A57C:\n\t.word 0x3C038005\n\t.word 0x8C636594\n\t.word 0x3C028005\n\t.word 0x8C4265A4\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x14620010\n\t.word 0xAFBF0014\n\t.word 0x3C028005\n\t.word 0x8C426590\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C426584\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C426580\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L8003A5DC:\n\t.word 0x3C028005\n\t.word 0x8C4265D4\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8E04000C\n\t.word 0x3C028005\n\t.word 0x8C42656C\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E04000C\n\t.word 0x3C028005\n\t.word 0x8C42656C\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x248400F0\n\t.L8003A620:\n\t.word 0x92020037\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x02002021\n\t.word 0x0800E98F\n\t.word 0x24050042\n\t.L8003A638:\n\t.word 0x92050037\n\t.L8003A63C:\n\t.word 0x0C00E87E\n\t.word 0x00000000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xD8 */

__asm__(".globl func_8003A654\nfunc_8003A654:\n\t.word 0x3C028005\n\t.word 0x8C4265D4\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x1040000D\n\t.word 0xAFBF0014\n\t.word 0x8E04000C\n\t.word 0x3C028005\n\t.word 0x8C42656C\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x248401E0\n\t.word 0x8E04000C\n\t.word 0x3C028005\n\t.word 0x8C42656C\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x248402D0\n\t.L8003A6A0:\n\t.word 0x92020037\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00002821\n\t.word 0x3C058005\n\t.word 0x8CA565A0\n\t.L8003A6B8:\n\t.word 0x0C00E87E\n\t.word 0x02002021\n\t.word 0x0440000B\n\t.word 0x00000000\n\t.word 0x3042000F\n\t.word 0x00021040\n\t.word 0x3C018005\n\t.word 0xAC2265CC\n\t.word 0x14400005\n\t.word 0x00001021\n\t.word 0x24020020\n\t.word 0x3C018005\n\t.word 0xAC2265CC\n\t.word 0x00001021\n\t.L8003A6F0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xAC */

__asm__(".globl func_8003A700\nfunc_8003A700:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C028005\n\t.word 0x8C4265A0\n\t.word 0x00002021\n\t.word 0x1040000B\n\t.word 0xAFBF0014\n\t.word 0x8E02003C\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x24030008\n\t.word 0x00021102\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x92020037\n\t.word 0x00000000\n\t.word 0x2C440001\n\t.L8003A748:\n\t.word 0x3C018005\n\t.word 0x14800006\n\t.word 0xAC2465D8\n\t.word 0x3C028005\n\t.word 0x8C426560\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.L8003A768:\n\t.word 0x3C058005\n\t.word 0x8CA565D8\n\t.word 0x3C028005\n\t.word 0x8C42655C\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00E87E\n\t.word 0x304500FF\n\t.word 0x00401821\n\t.word 0x2402005A\n\t.word 0x10620006\n\t.word 0x00601021\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x2402FFFC\n\t.word 0x00601021\n\t.L8003A7B4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xC4 */

__asm__(".globl func_8003A7C4\nfunc_8003A7C4:\n\t.word 0x3C028005\n\t.word 0x8C4265D8\n\t.word 0x27BDFFD0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x10400006\n\t.word 0xAFB00010\n\t.word 0x3C028005\n\t.word 0x8C426560\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L8003A808:\n\t.word 0x3C148005\n\t.word 0x8E9465D8\n\t.word 0x00000000\n\t.word 0x12800025\n\t.word 0x2410FFFF\n\t.word 0x2412FF10\n\t.L8003A820:\n\t.word 0x3C028005\n\t.word 0x8C4265CC\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x3C018005\n\t.word 0x1840001D\n\t.word 0xAC2265CC\n\t.word 0x06000007\n\t.word 0x00000000\n\t.word 0x8E24000C\n\t.word 0x3C028005\n\t.word 0x8C426560\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00922021\n\t.L8003A85C:\n\t.word 0x02202021\n\t.word 0x3C028005\n\t.word 0x8C42655C\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x24050001\n\t.word 0x02202021\n\t.word 0x0C00E87E\n\t.word 0x304500FF\n\t.word 0x044000AC\n\t.word 0x00000000\n\t.word 0x0C00F1D1\n\t.word 0x2404003C\n\t.word 0x0C00E91C\n\t.word 0x00000000\n\t.word 0x10400062\n\t.word 0x26100001\n\t.word 0x2A020004\n\t.word 0x1440FFDE\n\t.word 0x265200F0\n\t.L8003A8AC:\n\t.word 0x00008021\n\t.word 0x3C038005\n\t.word 0x8C636594\n\t.word 0x3C028005\n\t.word 0x8C4265CC\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x14400061\n\t.word 0x2C640001\n\t.word 0x3C038005\n\t.word 0x246365AC\n\t.word 0x00041080\n\t.word 0x00439021\n\t.word 0x00041100\n\t.word 0x00441023\n\t.word 0x00029900\n\t.word 0x24150003\n\t.L8003A8F0:\n\t.word 0x8E440000\n\t.word 0x00000000\n\t.word 0x04800055\n\t.word 0x00000000\n\t.word 0x1880000E\n\t.word 0x00041100\n\t.word 0x3C038005\n\t.word 0x8C636588\n\t.word 0x00441023\n\t.word 0x02631821\n\t.word 0x8C63000C\n\t.word 0x00021100\n\t.word 0x00621821\n\t.word 0x2470FF10\n\t.word 0x3C028005\n\t.word 0x8C426574\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.L8003A93C:\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x1075000F\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400007\n\t.word 0x28620002\n\t.word 0x10400022\n\t.word 0x02202021\n\t.word 0x04600020\n\t.word 0x00000000\n\t.word 0x0800EA68\n\t.word 0x00000000\n\t.L8003A970:\n\t.word 0x24020004\n\t.word 0x1462001B\n\t.word 0x02202021\n\t.word 0x0800EA79\n\t.word 0xAE550000\n\t.L8003A984:\n\t.word 0x3C028005\n\t.word 0x8C426574\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x2604FF10\n\t.word 0x0800EA77\n\t.word 0x24020001\n\t.L8003A9A0:\n\t.word 0x3C028005\n\t.word 0x8C426588\n\t.word 0x00000000\n\t.word 0x00538021\n\t.word 0x3C028005\n\t.word 0x8C426574\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C028005\n\t.word 0x8C426578\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x2402FFFF\n\t.L8003A9DC:\n\t.word 0xAE420000\n\t.word 0x02202021\n\t.L8003A9E4:\n\t.word 0x3C028005\n\t.word 0x8C42655C\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02802821\n\t.word 0x02202021\n\t.word 0x0C00E7FA\n\t.word 0x304500FF\n\t.word 0x0440004B\n\t.word 0x00000000\n\t.word 0x0C00F1D1\n\t.word 0x2404003C\n\t.word 0x0C00E91C\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.L8003AA24:\n\t.word 0x0800EACD\n\t.word 0x2402FFFD\n\t.L8003AA2C:\n\t.word 0x3C028005\n\t.word 0x8C4265CC\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x3C018005\n\t.word 0xAC2265CC\n\t.word 0x28420002\n\t.word 0x1040FFA9\n\t.word 0x00000000\n\t.L8003AA50:\n\t.word 0x3C028005\n\t.word 0x8C4265CC\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x3C018005\n\t.word 0x18400021\n\t.word 0xAC2265CC\n\t.word 0x24100022\n\t.L8003AA70:\n\t.word 0x02202021\n\t.word 0x3C028005\n\t.word 0x8C42655C\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02802821\n\t.word 0x02202021\n\t.word 0x0C00E7FA\n\t.word 0x304500FF\n\t.word 0x04400027\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C4265D0\n\t.word 0x00000000\n\t.word 0x9442000E\n\t.word 0x00000000\n\t.word 0x10500007\n\t.word 0x00000000\n\t.word 0x0C00F1D1\n\t.word 0x2404003C\n\t.word 0x0C00E91C\n\t.word 0x00000000\n\t.word 0x1040001A\n\t.word 0x2402FFFD\n\t.L8003AAD0:\n\t.word 0x3C028005\n\t.word 0x8C4265CC\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x3C018005\n\t.word 0x1C40FFE2\n\t.word 0xAC2265CC\n\t.L8003AAEC:\n\t.word 0x0C00E940\n\t.word 0x00000000\n\t.word 0x92230044\n\t.word 0x00000000\n\t.word 0x24620001\n\t.word 0xA2220044\n\t.word 0x3C028005\n\t.word 0x8C4265D0\n\t.word 0x8E24003C\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0620000\n\t.word 0x3C028005\n\t.word 0x8C426554\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00002021\n\t.word 0x00001021\n\t.L8003AB34:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x3A0 */

void _padChkVsync(void);
void _padStartCom(void);
void _padStopCom(void);

void PadChkVsync(void) {
    _padChkVsync();
}

void PadStartCom(void) {
    _padStartCom();
}

void PadStopCom(void) {
    _padStopCom();
}

__asm__(".globl PadChkMtap\nPadChkMtap:\n\t.word 0x3C028005\n\t.word 0x8C4265A0\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00041903\n\t.word 0x0800EB02\n\t.word 0x00001021\n\t.L8003ABE0:\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x3C038005\n\t.word 0x8C636588\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x904200E8\n\t.word 0x00000000\n\t.word 0x38420008\n\t.word 0x2C420001\n\t.L8003AC08:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

__asm__(".globl PadGetState\nPadGetState:\n\t.word 0x3C028005\n\t.word 0x8C426568\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x90620037\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x90620038\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x00000000\n\t.word 0x8C620010\n\t.word 0x00000000\n\t.word 0x10620005\n\t.word 0x00000000\n\t.word 0x90620039\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.L8003AC6C:\n\t.word 0x8C620030\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.L8003AC84:\n\t.word 0x90640049\n\t.word 0x24020003\n\t.word 0x1082000C\n\t.word 0x28820004\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x1082000B\n\t.word 0x24020001\n\t.word 0x0800EB32\n\t.word 0x00000000\n\t.L8003ACAC:\n\t.word 0x24020006\n\t.word 0x10820006\n\t.word 0x24020004\n\t.word 0x0800EB32\n\t.word 0x00000000\n\t.L8003ACC0:\n\t.word 0x0800EB33\n\t.word 0x24020001\n\t.L8003ACC8:\n\t.word 0x90620049\n\t.L8003ACCC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl PadInfoMode\nPadInfoMode:\n\t.word 0x3C028005\n\t.word 0x8C426568\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x0040F809\n\t.word 0x00C08821\n\t.word 0x00401821\n\t.word 0x24020003\n\t.word 0x12020016\n\t.word 0x2A020004\n\t.word 0x10400007\n\t.word 0x24020001\n\t.word 0x1202000C\n\t.word 0x24020002\n\t.word 0x1202000D\n\t.word 0x00001021\n\t.word 0x0800EB70\n\t.word 0x00000000\n\t.L8003AD30:\n\t.word 0x24020004\n\t.word 0x1202000E\n\t.word 0x24020064\n\t.word 0x1202001C\n\t.word 0x00001021\n\t.word 0x0800EB70\n\t.word 0x00000000\n\t.L8003AD4C:\n\t.word 0x906200E8\n\t.word 0x0800EB70\n\t.word 0x00000000\n\t.L8003AD58:\n\t.word 0x946200E6\n\t.word 0x0800EB70\n\t.word 0x00000000\n\t.L8003AD64:\n\t.word 0x906200E4\n\t.word 0x0800EB70\n\t.word 0x00000000\n\t.L8003AD70:\n\t.word 0x06210004\n\t.word 0x00000000\n\t.word 0x906200E3\n\t.word 0x0800EB70\n\t.word 0x00000000\n\t.L8003AD84:\n\t.word 0x906200E3\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1040000A\n\t.word 0x00111040\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x0800EB70\n\t.word 0x00000000\n\t.L8003ADB0:\n\t.word 0x8C62004C\n\t.word 0x0800EB70\n\t.word 0x00000000\n\t.L8003ADBC:\n\t.word 0x00001021\n\t.L8003ADC0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0xF8 */

extern char jtbl_8001096C_case0[];
extern char jtbl_8001096C_case1[];
extern char jtbl_8001096C_case2[];
extern char jtbl_8001096C_case3[];
extern char jtbl_8001096C_case4[];
void *const jtbl_8001096C__tbl[] __asm__("jtbl_8001096C") = {
    &jtbl_8001096C_case0, &jtbl_8001096C_case1, &jtbl_8001096C_case2, &jtbl_8001096C_case3, &jtbl_8001096C_case4, 0, 0, 0,
};
__asm__(".section .text\n\t.globl jtbl_8001096C_case0\n\t.set jtbl_8001096C_case0, .L8003AE54\n\t.globl jtbl_8001096C_case1\n\t.set jtbl_8001096C_case1, .L8003AE60\n\t.globl jtbl_8001096C_case2\n\t.set jtbl_8001096C_case2, .L8003AE6C\n\t.globl jtbl_8001096C_case3\n\t.set jtbl_8001096C_case3, .L8003AE78\n\t.globl jtbl_8001096C_case4\n\t.set jtbl_8001096C_case4, .L8003AE84\n\t.globl PadInfoAct\n\tPadInfoAct:\n\t.word 0x3C028005\n\t.word 0x8C426568\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x0040F809\n\t.word 0x00C08821\n\t.word 0x06010004\n\t.word 0x00401821\n\t.word 0x906200E9\n\t.word 0x0800EBA5\n\t.word 0x00000000\n\t.L8003AE0C:\n\t.word 0x906200E9\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1040001D\n\t.word 0x00101080\n\t.word 0x8C630004\n\t.word 0x00501021\n\t.word 0x2626FFFF\n\t.word 0x00621821\n\t.word 0x2CC20005\n\t.word 0x10400016\n\t.word 0x00061080\n\t.word 0x3C018001\n\t.word 0x00220821\n\t.word 0x8C22096C\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L8003AE54:\n\t.word 0x90620000\n\t.word 0x0800EBA5\n\t.word 0x00000000\n\t.L8003AE60:\n\t.word 0x90620001\n\t.word 0x0800EBA5\n\t.word 0x00000000\n\t.L8003AE6C:\n\t.word 0x90620002\n\t.word 0x0800EBA5\n\t.word 0x00000000\n\t.L8003AE78:\n\t.word 0x90620003\n\t.word 0x0800EBA5\n\t.word 0x00000000\n\t.L8003AE84:\n\t.word 0x90620004\n\t.word 0x0800EBA5\n\t.word 0x00000000\n\t.L8003AE90:\n\t.word 0x00001021\n\t.L8003AE94:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0xF4 */

__asm__(".globl PadInfoComb\nPadInfoComb:\n\t.word 0x3C028005\n\t.word 0x8C426568\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x0040F809\n\t.word 0x00C08821\n\t.word 0x06010004\n\t.word 0x00401821\n\t.word 0x906200EA\n\t.word 0x0800EBCF\n\t.word 0x00000000\n\t.L8003AEE0:\n\t.word 0x906200EA\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x10400012\n\t.word 0x001010C0\n\t.word 0x8C630008\n\t.word 0x06210004\n\t.word 0x00621821\n\t.word 0x90620000\n\t.word 0x0800EBCF\n\t.word 0x00000000\n\t.L8003AF0C:\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x10400008\n\t.word 0x00001021\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0x90420000\n\t.word 0x0800EBCF\n\t.word 0x00000000\n\t.L8003AF38:\n\t.word 0x00001021\n\t.L8003AF3C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0xA8 */

__asm__(".globl PadSetActAlign\nPadSetActAlign:\n\t.word 0x3C028005\n\t.word 0x8C426568\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0040F809\n\t.word 0x00A08021\n\t.word 0x00402021\n\t.word 0x0C00EE38\n\t.word 0x02002821\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x38 */

__asm__(".globl PadSetMainMode\nPadSetMainMode:\n\t.word 0x3C028005\n\t.word 0x8C426568\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x0040F809\n\t.word 0x00C08821\n\t.word 0x00402021\n\t.word 0x320500FF\n\t.word 0x0C00EE8B\n\t.word 0x322600FF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x48 */

__asm__(".globl PadSetAct\nPadSetAct:\n\t.word 0x3C028005\n\t.word 0x8C426568\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x0040F809\n\t.word 0x00C08821\n\t.word 0x00402021\n\t.word 0x02002821\n\t.word 0x0C00EC09\n\t.word 0x02203021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x54 */

void func_8003B024(u8 *a0, s32 a1, s32 a2) {
    *(s32 *)(a0 + 0x28) = a1;
    a0[0x34] = a2;
}

void func_8003B030(u8 *a0, s32 a1, s32 a2, s32 a3) {
    a0[0x37] = a1;
    *(s32 *)(a0 + 0x2C) = a2;
    a0[0x36] = a3;
}

void func_8003BB98(u8 *);
void func_8003BBAC(u8 *, s32);
void func_8003BBEC(u8 *, s32);

void func_8003B040(u8 *a0) {
    switch (a0[0x46]) {
    case 2:
        func_8003BB98(a0);
        break;
    case 3:
        func_8003BBAC(a0, a0[0xE4]);
        break;
    case 4:
        func_8003BBEC(a0, a0[0x47]);
        break;
    }
}

__asm__(".globl func_8003B0C4\nfunc_8003B0C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92030046\n\t.word 0x24020003\n\t.word 0x1062003C\n\t.word 0x28620004\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x24020001\n\t.word 0x0800ECC9\n\t.word 0x00000000\n\t.L8003B0FC:\n\t.word 0x24020004\n\t.word 0x1062004D\n\t.word 0x24020001\n\t.word 0x0800ECC9\n\t.word 0x00000000\n\t.L8003B110:\n\t.word 0x8E04003C\n\t.word 0x00000000\n\t.word 0x90820007\n\t.word 0x00000000\n\t.word 0x14400080\n\t.word 0x00001021\n\t.word 0x920300E3\n\t.word 0x90820003\n\t.word 0x00000000\n\t.word 0x14620012\n\t.word 0x3402FFFF\n\t.word 0x920300E4\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x1462000D\n\t.word 0x3402FFFF\n\t.word 0x920300E9\n\t.word 0x90820005\n\t.word 0x00000000\n\t.word 0x14620008\n\t.word 0x3402FFFF\n\t.word 0x920300EA\n\t.word 0x90820006\n\t.word 0x00000000\n\t.word 0x14620003\n\t.word 0x3402FFFF\n\t.word 0x0800EC61\n\t.word 0xA60000EE\n\t.L8003B180:\n\t.word 0xA60200EE\n\t.L8003B184:\n\t.word 0x8E02003C\n\t.word 0x8E03003C\n\t.word 0x90420003\n\t.word 0x00000000\n\t.word 0xA20200E3\n\t.word 0x90620004\n\t.word 0x8E03003C\n\t.word 0xA60000E6\n\t.word 0xA20200E4\n\t.word 0x90620005\n\t.word 0x8E03003C\n\t.word 0xA20200E9\n\t.word 0x90620006\n\t.word 0x960300EE\n\t.word 0xA60000EC\n\t.word 0x14600016\n\t.word 0xA20200EA\n\t.word 0x0800ECC8\n\t.word 0xA20000EB\n\t.L8003B1D0:\n\t.word 0x8E03003C\n\t.word 0x00000000\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x14400050\n\t.word 0x00001021\n\t.word 0x90620003\n\t.word 0x00000000\n\t.word 0x1440004C\n\t.word 0x00001021\n\t.word 0x90620004\n\t.word 0x90630005\n\t.word 0x00021200\n\t.word 0x00622021\n\t.word 0x960300EE\n\t.word 0x3082FFFF\n\t.word 0x10620004\n\t.word 0xA60400E6\n\t.word 0xA60400EE\n\t.L8003B21C:\n\t.word 0x0800ECC9\n\t.word 0x00001021\n\t.L8003B224:\n\t.word 0x3402FFFF\n\t.word 0xA60200EE\n\t.word 0xA20000EB\n\t.word 0x0800ECC8\n\t.word 0xA2000047\n\t.L8003B238:\n\t.word 0x8E03003C\n\t.word 0x00000000\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x14400036\n\t.word 0x00001021\n\t.word 0x90620003\n\t.word 0x00000000\n\t.word 0x14400032\n\t.word 0x00001021\n\t.word 0x960400EC\n\t.word 0x90630004\n\t.word 0x92020047\n\t.word 0x24840008\n\t.word 0x24630003\n\t.word 0x306301FC\n\t.word 0x00832021\n\t.word 0x920300EA\n\t.word 0x24420001\n\t.word 0xA2020047\n\t.word 0x304200FF\n\t.word 0x0043102B\n\t.word 0x1440FFE2\n\t.word 0xA60400EC\n\t.word 0x0C00ECCD\n\t.word 0x02002021\n\t.word 0x28420081\n\t.word 0x1440000B\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C426558\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x240200FE\n\t.word 0xA2020046\n\t.word 0x24020002\n\t.word 0x0800EC87\n\t.word 0xA2020049\n\t.L8003B2D4:\n\t.word 0x960300EC\n\t.word 0x960200EE\n\t.word 0x00000000\n\t.word 0x10430005\n\t.word 0x00001021\n\t.word 0xA60300EE\n\t.word 0xA2000047\n\t.word 0x0800ECC9\n\t.word 0xA60000EC\n\t.L8003B2F8:\n\t.word 0x02002021\n\t.word 0x240200FF\n\t.word 0x26050063\n\t.word 0xA60000EE\n\t.word 0xA20000EB\n\t.word 0x0C00ECDB\n\t.word 0xA2020046\n\t.word 0x24020002\n\t.word 0x0800EC87\n\t.word 0xA2020046\n\t.L8003B320:\n\t.word 0x24020001\n\t.L8003B324:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x270 */

s32 func_8003B334(u8 *a0) {
    s32 x = a0[0xE3];
    s32 y = a0[0xE9];
    s32 z = *(u16 *)(a0 + 0xEC);
    s32 result;
    s32 ypart;

    result = ((x + 1) / 2) * 4;
    ypart = (((y * 5) + 3) & 0xFFC) + 4;
    result += ypart;
    result += z;
    return result;
}

__asm__(".globl func_8003B36C\nfunc_8003B36C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x1220000C\n\t.word 0xAFBF0018\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x14400026\n\t.word 0x00001021\n\t.word 0x3C028005\n\t.word 0x8C426570\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x24020001\n\t.L8003B3B4:\n\t.word 0x0800ED0B\n\t.word 0x00001021\n\t.L8003B3BC:\n\t.word 0x24030004\n\t.word 0x26250003\n\t.word 0x00052883\n\t.word 0xA2030049\n\t.word 0x24030001\n\t.word 0xA2030046\n\t.word 0x3C038004\n\t.word 0x2463B440\n\t.word 0xAE030014\n\t.word 0x920300E3\n\t.word 0x3C048004\n\t.word 0x2484B4E8\n\t.word 0xAE040018\n\t.word 0x920400E9\n\t.word 0x00052880\n\t.word 0xAE050000\n\t.word 0xA2000047\n\t.word 0x24630001\n\t.word 0x00031843\n\t.word 0x00031880\n\t.word 0x00A32821\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x24630003\n\t.word 0x30630FFC\n\t.word 0xAE050004\n\t.word 0x00A32821\n\t.word 0xAE050008\n\t.L8003B42C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0xD4 */

void func_8003B440(u8 *a0) {
    switch (a0[0x46]) {
    case 2:
        func_8003BBAC(a0, a0[0x47]);
        break;
    case 3:
        func_8003BBCC(a0, a0[0x47]);
        break;
    case 4:
        if (a0[0x48] == 0) {
            func_8003BBEC(a0, a0[0x47]);
        } else {
            func_8003BC0C(a0);
        }
        break;
    }
}

__asm__(".globl func_8003B4E8\nfunc_8003B4E8:\n\t.word 0x00802821\n\t.word 0x90A30046\n\t.word 0x24020003\n\t.word 0x10620037\n\t.word 0x28620004\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x24020001\n\t.word 0x0800EE36\n\t.word 0x00000000\n\t.L8003B514:\n\t.word 0x24020004\n\t.word 0x10620084\n\t.word 0x24020001\n\t.word 0x0800EE36\n\t.word 0x00000000\n\t.L8003B528:\n\t.word 0x8CA3003C\n\t.word 0x00000000\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x144000E7\n\t.word 0x00001021\n\t.word 0x90620003\n\t.word 0x00000000\n\t.word 0x144000E3\n\t.word 0x00001021\n\t.word 0x90A40047\n\t.word 0x8CA20000\n\t.word 0x00042040\n\t.word 0x00822021\n\t.word 0x90620004\n\t.word 0x90630005\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xA4830000\n\t.word 0x90A20047\n\t.word 0x8CA30000\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94430000\n\t.word 0x94A200EE\n\t.word 0x00000000\n\t.word 0x10430004\n\t.word 0x00000000\n\t.word 0xA4A300EE\n\t.L8003B59C:\n\t.word 0x0800EE36\n\t.word 0x00001021\n\t.L8003B5A4:\n\t.word 0x90A20047\n\t.word 0x90A300E3\n\t.word 0xA4A000EE\n\t.word 0xA0A000EB\n\t.word 0x24420001\n\t.word 0xA0A20047\n\t.word 0x304200FF\n\t.word 0x0043102B\n\t.word 0x144000C4\n\t.word 0x00001021\n\t.word 0x0800EE35\n\t.word 0xA0A00047\n\t.L8003B5D4:\n\t.word 0x8CA6003C\n\t.word 0x00000000\n\t.word 0x90C20002\n\t.word 0x00000000\n\t.word 0x144000BC\n\t.word 0x00001021\n\t.word 0x90C20003\n\t.word 0x00000000\n\t.word 0x144000B8\n\t.word 0x00001021\n\t.word 0x90A30047\n\t.word 0x8CA40004\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0x90830000\n\t.word 0x90C20004\n\t.word 0x00000000\n\t.word 0x14620017\n\t.word 0x3402FFFF\n\t.word 0x90C20005\n\t.word 0x90830001\n\t.word 0x3042007F\n\t.word 0x14620012\n\t.word 0x3402FFFF\n\t.word 0x90830002\n\t.word 0x90C20006\n\t.word 0x00000000\n\t.word 0x1462000D\n\t.word 0x3402FFFF\n\t.word 0x90830003\n\t.word 0x90C20007\n\t.word 0x00000000\n\t.word 0x14620008\n\t.word 0x3402FFFF\n\t.word 0x90C20005\n\t.word 0x90830004\n\t.word 0x000211C3\n\t.word 0x14620003\n\t.word 0x3402FFFF\n\t.word 0x0800EDA0\n\t.word 0xA4A000EE\n\t.L8003B67C:\n\t.word 0xA4A200EE\n\t.L8003B680:\n\t.word 0x8CA2003C\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0820000\n\t.word 0x8CA2003C\n\t.word 0x00000000\n\t.word 0x90420005\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0xA0820001\n\t.word 0x8CA2003C\n\t.word 0x00000000\n\t.word 0x90420006\n\t.word 0x00000000\n\t.word 0xA0820002\n\t.word 0x8CA2003C\n\t.word 0x00000000\n\t.word 0x90420007\n\t.word 0x00000000\n\t.word 0xA0820003\n\t.word 0x8CA2003C\n\t.word 0x00000000\n\t.word 0x90420005\n\t.word 0x00000000\n\t.word 0x000211C3\n\t.word 0xA0820004\n\t.word 0x94A200EE\n\t.word 0x00000000\n\t.word 0x14400078\n\t.word 0x00001021\n\t.word 0x90A20047\n\t.word 0x90A300E9\n\t.word 0xA0A000EB\n\t.word 0x24420001\n\t.word 0xA0A20047\n\t.word 0x304200FF\n\t.word 0x0043102B\n\t.word 0x1440006F\n\t.word 0x00001021\n\t.word 0xA0A00047\n\t.word 0x0800EE35\n\t.word 0xA0A00048\n\t.L8003B72C:\n\t.word 0x8CA6003C\n\t.word 0x00000000\n\t.word 0x90C20002\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0800ED67\n\t.word 0xA0A00048\n\t.L8003B74C:\n\t.word 0x90A20047\n\t.word 0x8CA30008\n\t.word 0x90A40048\n\t.word 0x000210C0\n\t.word 0x14800018\n\t.word 0x00624021\n\t.word 0x90C20004\n\t.word 0x24070003\n\t.word 0xA0A20048\n\t.word 0xA1020000\n\t.word 0x8CA2003C\n\t.word 0x90A30047\n\t.word 0x00000000\n\t.word 0x14600005\n\t.word 0x24440005\n\t.word 0x90A200EA\n\t.word 0x8CA30008\n\t.word 0x0800EDEA\n\t.word 0x000210C0\n\t.L8003B798:\n\t.word 0x9102FFF8\n\t.word 0x8D03FFFC\n\t.word 0x24420003\n\t.word 0x304201FC\n\t.L8003B7A8:\n\t.word 0x00621821\n\t.word 0xAD030004\n\t.word 0x3C018009\n\t.word 0xAC23A420\n\t.word 0x0800EDF3\n\t.word 0x24E7FFFF\n\t.L8003B7C0:\n\t.word 0x24070005\n\t.word 0x24C40003\n\t.word 0x24E7FFFF\n\t.L8003B7CC:\n\t.word 0x2402FFFF\n\t.word 0x10E20021\n\t.word 0x00000000\n\t.word 0x24A800E3\n\t.word 0x340AFFFF\n\t.word 0x3C068009\n\t.word 0x24C6A420\n\t.word 0x2409FFFF\n\t.L8003B7EC:\n\t.word 0x90A20048\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x3C038009\n\t.word 0x8C63A420\n\t.word 0x00000000\n\t.word 0x0068102B\n\t.word 0x1040002E\n\t.word 0x00001021\n\t.word 0x90630000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x10620002\n\t.word 0x00000000\n\t.word 0xA4AA00EE\n\t.L8003B82C:\n\t.word 0x8CC20000\n\t.word 0x90830000\n\t.word 0x24840001\n\t.word 0xA0430000\n\t.word 0x24420001\n\t.word 0xACC20000\n\t.word 0x90A20048\n\t.word 0x24E7FFFF\n\t.word 0x2442FFFF\n\t.word 0x14E9FFE6\n\t.word 0xA0A20048\n\t.L8003B858:\n\t.word 0x90A20048\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x00001021\n\t.L8003B868:\n\t.word 0x94A200EE\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00001021\n\t.word 0xA4A000EE\n\t.word 0x0800EE36\n\t.word 0xA0A00048\n\t.L8003B884:\n\t.word 0x90A20047\n\t.word 0x90A300EA\n\t.word 0x24420001\n\t.word 0xA0A20047\n\t.word 0x304200FF\n\t.word 0x0043102B\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x24030006\n\t.word 0xA0A30049\n\t.word 0x240300FE\n\t.word 0xA0A30046\n\t.word 0x0800EE36\n\t.word 0xA0A000EB\n\t.L8003B8BC:\n\t.word 0xA0A00048\n\t.word 0x0800EE36\n\t.word 0xA0A000EB\n\t.L8003B8C8:\n\t.word 0xA0A00047\n\t.word 0x0800EE36\n\t.word 0xA0A00048\n\t.L8003B8D4:\n\t.word 0x24020001\n\t.L8003B8D8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3F8 */

__asm__(".globl func_8003B8E0\nfunc_8003B8E0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x3C028005\n\t.word 0x8C426570\n\t.word 0xAFBF0018\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x1440000B\n\t.word 0x00001021\n\t.word 0x24020001\n\t.word 0x24030001\n\t.word 0xA2030046\n\t.word 0x3C038004\n\t.word 0x2463B948\n\t.word 0xAE030014\n\t.word 0x3C038004\n\t.word 0x2463B964\n\t.word 0xAE110020\n\t.word 0xAE030018\n\t.L8003B934:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x68 */

void func_8003B948(u8 *a0) {
    u32 value = *(u32 *)(a0 + 0x20);

    a0[0x37] = 0x4D;
    a0[0x36] = 6;
    *(u32 *)(a0 + 0x2C) = value;
}

__asm__(".globl func_8003B964\nfunc_8003B964:\n\t.word 0x908200E9\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00004021\n\t.word 0x240B00FF\n\t.word 0x00005021\n\t.L8003B97C:\n\t.word 0x8C850020\n\t.word 0x00003821\n\t.word 0x24030005\n\t.L8003B988:\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x14480002\n\t.word 0x24A50001\n\t.word 0x24E70001\n\t.L8003B99C:\n\t.word 0x2463FFFF\n\t.word 0x0461FFF9\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x01421021\n\t.word 0x90490002\n\t.word 0x8C850020\n\t.word 0x15200002\n\t.word 0x00001821\n\t.word 0x24090001\n\t.L8003B9C8:\n\t.word 0x00803021\n\t.L8003B9CC:\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x14480008\n\t.word 0x24A50001\n\t.word 0x00E9102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0xA0CB005D\n\t.word 0x0800EE7E\n\t.word 0x24E7FFFF\n\t.L8003B9F4:\n\t.word 0xA0C8005D\n\t.L8003B9F8:\n\t.word 0x24630001\n\t.word 0x28620006\n\t.word 0x1440FFF2\n\t.word 0x24C60001\n\t.word 0x908200E9\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFD9\n\t.word 0x254A0005\n\t.L8003BA1C:\n\t.word 0x240200FE\n\t.word 0xA0820046\n\t.word 0x03E00008\n\t.word 0x00001021"); /* 0xC8 */

__asm__(".globl func_8003BA2C\nfunc_8003BA2C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x3C028005\n\t.word 0x8C426570\n\t.word 0xAFBF0020\n\t.word 0x0040F809\n\t.word 0x02209821\n\t.word 0x14400011\n\t.word 0x00001021\n\t.word 0x24020001\n\t.word 0x920400E4\n\t.word 0x24030001\n\t.word 0xA2030046\n\t.word 0x3C038004\n\t.word 0x2463BAC4\n\t.word 0xAE030014\n\t.word 0x3C038004\n\t.word 0x2463BB18\n\t.word 0xAE030018\n\t.word 0x326300FF\n\t.word 0xA2110051\n\t.word 0xA2120052\n\t.word 0x00641826\n\t.word 0x2C630001\n\t.word 0xA2030053\n\t.L8003BAA8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x98 */

void func_8003BAC4(u8 *a0) {
    switch (a0[0x46]) {
    case 2:
        a0[0x37] = 0x44;
        *(u32 *)(a0 + 0x2C) = (u32)(a0 + 0x51);
        a0[0x36] = 2;
        break;
    case 3:
        a0[0x37] = 0x4D;
        *(u32 *)(a0 + 0x2C) = (u32)(a0 + 0x5D);
        a0[0x36] = 6;
        break;
    }
}

__asm__(".set g_padComHook, 0x80056558");
extern void (*g_padComHook)(void);

s32 func_8003BB18(u8 *a0) {
    if (a0[0x53] != 0) {
        if (a0[0x46] == 2) {
            return 1;
        }
        a0[0x46] = 0xFE;
        return 0;
    }
    g_padComHook();
    return 0;
}

void func_8003BB78(u8 *a0, s32 a1) {
    a0[0x37] = 0x43;
    *(u32 *)(a0 + 0x2C) = (u32)(a0 + 0x24);
    a0[0x24] = a1;
    a0[0x36] = 1;
}

void func_8003BB98(u8 *a0) {
    a0[0x37] = 0x45;
    *(s32 *)(a0 + 0x2C) = 0;
    a0[0x36] = 0;
}

void func_8003BBAC(u8 *a0, s32 a1) {
    a0[0x37] = 0x4C;
    *(u32 *)(a0 + 0x2C) = (u32)(a0 + 0x24);
    a0[0x24] = a1;
    a0[0x36] = 1;
}

void func_8003BBCC(u8 *a0, s32 a1) {
    a0[0x37] = 0x46;
    *(u32 *)(a0 + 0x2C) = (u32)(a0 + 0x24);
    a0[0x24] = a1;
    a0[0x36] = 1;
}

void func_8003BBEC(u8 *a0, s32 a1) {
    a0[0x37] = 0x47;
    *(u32 *)(a0 + 0x2C) = (u32)(a0 + 0x24);
    a0[0x24] = a1;
    a0[0x36] = 1;
}

void func_8003BC0C(u8 *a0) {
    a0[0x37] = 0x4B;
    *(u32 *)(a0 + 0x2C) = 0;
    a0[0x36] = 0;
}

__attribute__((section(".text"))) u8 func_8003BC0C_pad[4] = {0};

__asm__(".globl PadInitDirect\nPadInitDirect:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x3C018005\n\t.word 0xAC20658C\n\t.word 0x3C018005\n\t.word 0xAC2065A0\n\t.word 0x0C00F0A1\n\t.word 0x00A09021\n\t.word 0x3C108009\n\t.word 0x2610A4C0\n\t.word 0x3C028004\n\t.word 0x2442BDEC\n\t.word 0x3C018005\n\t.word 0xAC226554\n\t.word 0x3C028004\n\t.word 0x2442BD84\n\t.word 0x3C018005\n\t.word 0xAC226558\n\t.word 0x3C028004\n\t.word 0x2442BEF0\n\t.word 0x3C018005\n\t.word 0xAC22655C\n\t.word 0x3C028004\n\t.word 0x2442BFAC\n\t.word 0x3C018005\n\t.word 0xAC226560\n\t.word 0x3C028004\n\t.word 0x2442C228\n\t.word 0x3C018005\n\t.word 0xAC226564\n\t.word 0x3C028004\n\t.word 0x2442C260\n\t.word 0x3C018005\n\t.word 0xAC226568\n\t.word 0x3C028004\n\t.word 0x2442BEE0\n\t.word 0x02002021\n\t.word 0x3C018005\n\t.word 0xAC306588\n\t.word 0x3C018005\n\t.word 0xAC226578\n\t.word 0x0C011F31\n\t.word 0x240501E0\n\t.word 0x00004021\n\t.word 0x240900FF\n\t.word 0x26040040\n\t.word 0x3C078009\n\t.word 0x24E7A478\n\t.word 0x3C068009\n\t.word 0x24C6A430\n\t.word 0xAE110030\n\t.word 0xAE120120\n\t.L8003BD04:\n\t.word 0x8C82FFF0\n\t.word 0x2605005D\n\t.word 0xAC80FFCC\n\t.word 0xAC90FFD0\n\t.word 0xA0490000\n\t.word 0x8C82FFF0\n\t.word 0x24030005\n\t.word 0xA0400001\n\t.word 0xAC86FFFC\n\t.word 0xAC870000\n\t.L8003BD2C:\n\t.word 0xA0A90000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24A50001\n\t.word 0x24E70023\n\t.word 0x24C60023\n\t.word 0x25080001\n\t.word 0x248400F0\n\t.word 0x29020002\n\t.word 0x1440FFEC\n\t.word 0x261000F0\n\t.word 0x0C00E61F\n\t.word 0x00000000\n\t.word 0x24020001\n\t.word 0x3C018005\n\t.word 0xAC22658C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x160 */

void func_8003BD84(u8 *a0) {
    s32 i;
    u8 *p;

    if (a0[0x49] != 0) {
        register s32 fill asm("$5");
        register s32 count asm("$2");

        p = a0 + 0x5D;
        fill = 0xFF;
        count = 5;
        a0[0x49] = 0;
        a0[0x46] = 0;
        *(u16 *)(a0 + 0xE6) = 0;
        *(u32 *)(a0 + 0x14) = 0;
        *(u32 *)(a0 + 0x18) = 0;
        a0[0xE3] = 0;
        a0[0xE4] = 0;
        *(u16 *)(a0 + 0xE6) = 0;
        a0[0xE9] = 0;
        a0[0xEA] = 0;
        *(u32 *)a0 = 0;
        *(u32 *)(a0 + 4) = 0;
        *(u32 *)(a0 + 8) = 0;
        for (; count >= 0; count--) {
            *p++ = fill;
        }
    }
}

__asm__(".globl func_8003BDEC\nfunc_8003BDEC:\n\t.word 0x27BDFFD8\n\t.word 0x00802821\n\t.word 0xAFB10014\n\t.word 0x3C118009\n\t.word 0x2631A4C0\n\t.word 0xAFB3001C\n\t.word 0x2413FFF7\n\t.word 0xAFB20018\n\t.word 0x3C128005\n\t.word 0x265265AC\n\t.word 0xAFBF0020\n\t.word 0xAFB00010\n\t.L8003BE1C:\n\t.word 0x3C038005\n\t.word 0x8C636594\n\t.word 0x00000000\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x10B3000A\n\t.word 0x00518021\n\t.word 0x14A00004\n\t.word 0x00031080\n\t.word 0x00521021\n\t.word 0x0800EF98\n\t.word 0xAC400000\n\t.L8003BE50:\n\t.word 0x0C00F18B\n\t.word 0x02002021\n\t.word 0x0C00EFB8\n\t.word 0x02002021\n\t.L8003BE60:\n\t.word 0x3C028005\n\t.word 0x8C4265FC\n\t.word 0x3C038005\n\t.word 0x8C636594\n\t.word 0x3C018005\n\t.word 0xAC206598\n\t.word 0xA440000A\n\t.word 0x3C028005\n\t.word 0x8C4265A8\n\t.word 0x24630001\n\t.word 0x3C018005\n\t.word 0xAC236594\n\t.word 0x0043102A\n\t.word 0x14400008\n\t.word 0x24020001\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x00042100\n\t.word 0x0C00E6F1\n\t.word 0x00912021\n\t.word 0x0800EFAF\n\t.word 0x3405FFFF\n\t.L8003BEB8:\n\t.word 0x3405FFFF\n\t.L8003BEBC:\n\t.word 0x1040FFD7\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0xF4 */

void func_8003BEE0(u8 *a0) {
    u8 value = a0[0x37];

    a0[0x37] = 0;
    a0[0x38] = value;
}

__asm__(".globl func_8003BEF0\nfunc_8003BEF0:\n\t.word 0x90820045\n\t.word 0x90850037\n\t.word 0x00000000\n\t.word 0x10A00006\n\t.word 0x2443FFFD\n\t.word 0x2402004D\n\t.word 0x10A20015\n\t.word 0x00000000\n\t.word 0x0800EFE0\n\t.word 0x00000000\n\t.L8003BF18:\n\t.word 0x28620006\n\t.word 0x10400005\n\t.word 0x00831021\n\t.word 0x90420057\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00001021\n\t.L8003BF34:\n\t.word 0x90820034\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400018\n\t.word 0x00001021\n\t.word 0x8C820028\n\t.word 0x00000000\n\t.word 0x00431021\n\t.L8003BF54:\n\t.word 0x90420000\n\t.word 0x0800EFE9\n\t.word 0x00000000\n\t.L8003BF60:\n\t.word 0x90820036\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x1040000D\n\t.word 0x240200FF\n\t.word 0x8C82002C\n\t.word 0x0800EFD5\n\t.word 0x00431021\n\t.L8003BF80:\n\t.word 0x90820036\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400005\n\t.word 0x00001021\n\t.word 0x8C82002C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.L8003BFA4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_8003BFAC\nfunc_8003BFAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x26040057\n\t.word 0xAFBF0014\n\t.word 0x0C011F31\n\t.word 0x24050006\n\t.word 0x960200E6\n\t.word 0x00000000\n\t.word 0x10400054\n\t.word 0x00000000\n\t.word 0x8E020028\n\t.word 0x00000000\n\t.word 0x10400050\n\t.word 0x00000000\n\t.word 0x92020034\n\t.word 0x00000000\n\t.word 0x2C420007\n\t.word 0x10400002\n\t.word 0x24090006\n\t.word 0x92090034\n\t.L8003C000:\n\t.word 0x920200E9\n\t.word 0x00000000\n\t.word 0x10400083\n\t.word 0x00004021\n\t.word 0x240B0001\n\t.word 0x00005021\n\t.L8003C018:\n\t.word 0x8E020004\n\t.word 0x00003021\n\t.word 0x01421021\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x24070001\n\t.word 0x240700FF\n\t.L8003C038:\n\t.word 0x2605005D\n\t.word 0x8E040028\n\t.word 0x1120000F\n\t.word 0x00001821\n\t.L8003C048:\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x14480006\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x00471024\n\t.word 0x14400016\n\t.word 0x00000000\n\t.L8003C06C:\n\t.word 0x24A50001\n\t.word 0x24630001\n\t.word 0x0069102A\n\t.word 0x1440FFF3\n\t.word 0x24840001\n\t.L8003C080:\n\t.word 0x10C00021\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x01421021\n\t.word 0x90430003\n\t.word 0x3C028005\n\t.word 0x8C42659C\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x2862003D\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x3C018005\n\t.word 0x0800F033\n\t.word 0xAC23659C\n\t.L8003C0C0:\n\t.word 0x0800F020\n\t.word 0x24060001\n\t.L8003C0C8:\n\t.word 0x00003021\n\t.L8003C0CC:\n\t.word 0x10C0000E\n\t.word 0x00000000\n\t.word 0x2605005D\n\t.word 0x26040057\n\t.word 0x1120000A\n\t.word 0x00001821\n\t.L8003C0E4:\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x14480002\n\t.word 0x24A50001\n\t.word 0xA08B0000\n\t.L8003C0F8:\n\t.word 0x24630001\n\t.word 0x0069102A\n\t.word 0x1440FFF8\n\t.word 0x24840001\n\t.L8003C108:\n\t.word 0x920200E9\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFC0\n\t.word 0x254A0005\n\t.word 0x0800F086\n\t.word 0x00000000\n\t.L8003C124:\n\t.word 0x920300E8\n\t.word 0x00000000\n\t.word 0x2462FFFC\n\t.word 0x2C420002\n\t.word 0x14400003\n\t.word 0x24020007\n\t.word 0x14620026\n\t.word 0x00000000\n\t.L8003C144:\n\t.word 0x960200E6\n\t.word 0x00000000\n\t.word 0x14400022\n\t.word 0x00000000\n\t.word 0x92020034\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x1440001D\n\t.word 0x24030040\n\t.word 0x8E040028\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x304200C0\n\t.word 0x14430026\n\t.word 0x00000000\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400021\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C42659C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x2842003D\n\t.word 0x1040001A\n\t.word 0x24020001\n\t.word 0xA2020058\n\t.word 0xA2020057\n\t.word 0x3C028005\n\t.word 0x8C42659C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x3C018005\n\t.word 0x0800F086\n\t.word 0xAC22659C\n\t.L8003C1D8:\n\t.word 0x920300E8\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x24020001\n\t.word 0x0800F086\n\t.word 0xA2020057\n\t.L8003C1F0:\n\t.word 0x960200E6\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x24020001\n\t.word 0x24030005\n\t.word 0x26040005\n\t.L8003C208:\n\t.word 0xA0820057\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2484FFFF\n\t.L8003C218:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x27C */

__asm__(".set g_padBuffer, 0x8008A4C0");
extern u8 g_padBuffer[];

s32 func_8003C228(u8 *ptr) {
    register s32 i asm("$5");
    s32 result;
    register u8 *p asm("$3");

    i = 0;
    result = 0x10;
    p = g_padBuffer;
    for (; i < 2; i++) {
        if (ptr == p) {
            return result;
        }
        result += 0x10;
        p += 0xF0;
    }
    return 0xFF;
}

u8 *func_8003C260(s32 a0) {
    u8 *p = D_8008A4C0;

    __asm__ __volatile__("" : "+r"(p));
    if (a0 & 0xF0) p += 0xF0;
    return p;
}

__attribute__((section(".text"))) u8 func_8003C260_pad[4] = {0};

__asm__(".globl func_8003C284\nfunc_8003C284:\n\t.word 0x3C028004\n\t.word 0x2442C2B8\n\t.word 0x3C018005\n\t.word 0xAC22656C\n\t.word 0x3C028004\n\t.word 0x2442C70C\n\t.word 0x3C018005\n\t.word 0xAC226570\n\t.word 0x3C028004\n\t.word 0x2442C3C8\n\t.word 0x3C018005\n\t.word 0x03E00008\n\t.word 0xAC226574"); /* 0x34 */

__asm__(".globl func_8003C2B8\nfunc_8003C2B8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E02003C\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x240200F3\n\t.word 0x14620012\n\t.word 0x00000000\n\t.word 0x920200E8\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x240200FF\n\t.word 0x92030046\n\t.word 0x00000000\n\t.word 0x1062001F\n\t.word 0x24020002\n\t.word 0x92030049\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C426558\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.L8003C324:\n\t.word 0x92030046\n\t.word 0x24020001\n\t.word 0x1062000D\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x240200FE\n\t.word 0x1060001E\n\t.word 0x00001021\n\t.word 0x0800F0E3\n\t.word 0x00000000\n\t.L8003C34C:\n\t.word 0x1062000A\n\t.word 0x240200FF\n\t.word 0x10620018\n\t.word 0x00001021\n\t.word 0x0800F0E3\n\t.word 0x00000000\n\t.L8003C364:\n\t.word 0x02002021\n\t.word 0x0C00EEDE\n\t.word 0x24050001\n\t.word 0x0800F0EE\n\t.word 0x00001021\n\t.L8003C378:\n\t.word 0x02002021\n\t.L8003C37C:\n\t.word 0x0C00EEDE\n\t.word 0x00002821\n\t.word 0x0800F0EE\n\t.word 0x00001021\n\t.L8003C38C:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x0800F0EE\n\t.word 0x00001021\n\t.L8003C3AC:\n\t.word 0x0C00EC10\n\t.word 0x02002021\n\t.word 0x00001021\n\t.L8003C3B8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x110 */

__asm__(".globl func_8003C3C8\nfunc_8003C3C8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E02003C\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x306200F0\n\t.word 0x14400010\n\t.word 0x00031902\n\t.word 0x8E030030\n\t.word 0x240200FF\n\t.word 0xA0620000\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0xA0400001\n\t.word 0xA20000E8\n\t.word 0xA2000035\n\t.word 0x3C028005\n\t.word 0x8C426558\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0800F187\n\t.word 0x00000000\n\t.L8003C430:\n\t.word 0x920500E8\n\t.word 0x2402000F\n\t.word 0x14620003\n\t.word 0xA20300E8\n\t.word 0x0800F12A\n\t.word 0xA20500E8\n\t.L8003C448:\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8E02003C\n\t.word 0x8E030030\n\t.word 0x90420000\n\t.word 0x24040002\n\t.word 0xA0620001\n\t.word 0x92020044\n\t.word 0x92030044\n\t.word 0x0082102A\n\t.word 0x1040000C\n\t.word 0xA2030035\n\t.L8003C47C:\n\t.word 0x8E02003C\n\t.word 0x8E030030\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0620000\n\t.word 0x92020044\n\t.word 0x24840001\n\t.word 0x0082102A\n\t.word 0x1440FFF6\n\t.word 0x00000000\n\t.L8003C4A8:\n\t.word 0x8E02003C\n\t.word 0x00000000\n\t.word 0x90420001\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x24020001\n\t.word 0x92030046\n\t.word 0x00000000\n\t.word 0x14620005\n\t.word 0x00000000\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.L8003C4E0:\n\t.word 0x92020050\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.L8003C4F0:\n\t.word 0x920200E8\n\t.word 0x00000000\n\t.word 0x10450006\n\t.word 0x00000000\n\t.L8003C500:\n\t.word 0x3C028005\n\t.word 0x8C426558\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.L8003C514:\n\t.word 0x92040046\n\t.word 0x240200FF\n\t.word 0x308300FF\n\t.word 0x1062003E\n\t.word 0xA200004A\n\t.word 0x10600005\n\t.word 0x2482FFFE\n\t.word 0x92020037\n\t.word 0x00000000\n\t.word 0x10400038\n\t.word 0x2482FFFE\n\t.L8003C540:\n\t.word 0x304200FF\n\t.word 0x2C4200FC\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x8E02003C\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x240200F3\n\t.word 0x10620008\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C426558\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x0800F187\n\t.word 0x00000000\n\t.L8003C584:\n\t.word 0x92030046\n\t.word 0x24040001\n\t.word 0x1064000E\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x240200FE\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x0800F179\n\t.word 0x00000000\n\t.L8003C5AC:\n\t.word 0x1062000B\n\t.word 0x240200FF\n\t.word 0x0800F179\n\t.word 0x00000000\n\t.L8003C5BC:\n\t.word 0x92020046\n\t.word 0x0800F174\n\t.word 0xA2040049\n\t.L8003C5C8:\n\t.word 0x92020046\n\t.word 0xA2000047\n\t.L8003C5D0:\n\t.word 0x24420001\n\t.word 0x0800F187\n\t.word 0xA2020046\n\t.L8003C5DC:\n\t.word 0x0800F187\n\t.word 0xA2020046\n\t.L8003C5E4:\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x0800F183\n\t.word 0x00000000\n\t.L8003C604:\n\t.word 0x0C00EC31\n\t.word 0x02002021\n\t.L8003C60C:\n\t.word 0x92030046\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA2030046\n\t.L8003C61C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x264 */

__asm__(".globl func_8003C62C\nfunc_8003C62C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E02004C\n\t.word 0x92030046\n\t.word 0x24420001\n\t.word 0x1060001E\n\t.word 0xAE02004C\n\t.word 0x24020001\n\t.word 0x1462000B\n\t.word 0x00000000\n\t.word 0x9203004A\n\t.word 0x00000000\n\t.word 0x2C62000B\n\t.word 0x1440000B\n\t.word 0x24620001\n\t.word 0x24020002\n\t.word 0xA2020049\n\t.word 0x240200FF\n\t.word 0x0800F1BF\n\t.word 0xA2020046\n\t.L8003C684:\n\t.word 0x9203004A\n\t.word 0x00000000\n\t.word 0x2C62000B\n\t.word 0x10400003\n\t.word 0x24620001\n\t.L8003C698:\n\t.word 0x0800F1BF\n\t.word 0xA202004A\n\t.L8003C6A0:\n\t.word 0x92020049\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C426558\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.L8003C6C4:\n\t.word 0x8E02003C\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x240200F3\n\t.word 0x10620009\n\t.word 0x240300FF\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0xA0430000\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0xA0400001\n\t.word 0xA20000E8\n\t.word 0xA2000035\n\t.L8003C6FC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

s32 func_8003C70C(u8 *a0) {
    register s32 v0 asm("$2");
    register s32 v1 asm("$3");

    v0 = *(u16 *)(a0 + 0xE6);
    if (v0 == 0) return 1;
    v1 = a0[0x46];
    v0 = 0xFF;
    if (v1 == v0) return 0;
    return 1;
}

__attribute__((section(".text"))) u8 func_8003C70C_pad[0xC] = {0};

__asm__(".globl func_8003C744\nfunc_8003C744:\n\t.word 0x3C021F80\n\t.word 0x34421120\n\t.word 0x94420000\n\t.word 0x3C018009\n\t.word 0xAC24A6A4\n\t.word 0x3C018009\n\t.word 0x03E00008\n\t.word 0xAC22A6A0"); /* 0x20 */

__asm__(".globl func_8003C764\nfunc_8003C764:\n\t.word 0x3C021F80\n\t.word 0x34421120\n\t.word 0x94430000\n\t.word 0x3C028009\n\t.word 0x8C42A6A0\n\t.word 0x3064FFFF\n\t.word 0x0082102B\n\t.word 0x1040000A\n\t.word 0x3C031F80\n\t.word 0x34631128\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C020001\n\t.word 0x94620000\n\t.word 0x0800F1EB\n\t.word 0x00822021\n\t.L8003C7A8:\n\t.word 0x00822021\n\t.L8003C7AC:\n\t.word 0x3C021F80\n\t.word 0x34421124\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x3C028009\n\t.word 0x8C42A6A0\n\t.word 0x3C038009\n\t.word 0x8C63A6A4\n\t.word 0x00821023\n\t.word 0x0800F1FE\n\t.word 0x000210C2\n\t.L8003C7E4:\n\t.word 0x3C028009\n\t.word 0x8C42A6A0\n\t.word 0x3C038009\n\t.word 0x8C63A6A4\n\t.word 0x00821023\n\t.L8003C7F8:\n\t.word 0x0043102B\n\t.word 0x03E00008\n\t.word 0x38420001"); /* 0xA0 */
