/**
 * @file effect_003.c
 * @brief Thunder
 */
#include "common.h"
#include "battle.h"
#include "psxsdk/libgte.h"

u8 *func_801A07E0(u8 *arg0);
void func_801A05D0(void);

void func_801A0000(u8 *arg0) {
    func_801A07E0(arg0);
}

void func_801A0020(s32 *p, s32 value, s32 count) {
    s32 last = count - 1;               // loop terminates past the final index

    if (count != 0) {
        do {
            *p = value;
            last -= 1;                  // sentinel walk so the exit test stays a compare against -1
            p += 1;
        } while (last != -1);
    }
}
void func_801A0044(s16 angle, u16 *m) {
    s16 s = rsin(angle);
    s16 c = rcos(angle);

    m[0] = 0x1000;
    m[1] = 0;
    m[2] = 0;
    m[3] = 0;
    m[4] = c;
    m[5] = -s;
    m[6] = 0;
    m[7] = s;
    m[8] = c;
}

u8 *func_801A00B8(s32 *src, u8 *p) {
    __asm__ __volatile__(".word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x24020140\n\t.word 0xA4A20014\n\t.word 0xA4A2000C\n\t.word 0x240200D8\n\t.word 0xA4A00008\n\t.word 0xA4A00010\n\t.word 0xA4A0000E\n\t.word 0xA4A0000A\n\t.word 0xA4A20016\n\t.word 0xA4A20012\n\t.word 0x8C830000\n\t.word 0x24020005\n\t.word 0xA0A20003\n\t.word 0x2402002A\n\t.word 0x3C07FF00\n\t.word 0xACA30004\n\t.word 0xA0A20007\n\t.word 0x3C028010\n\t.word 0x8C44A5E8\n\t.word 0x8CA30000\n\t.word 0x8C820020\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820020\n\t.word 0x00A63024\n\t.word 0x00471024\n\t.word 0x00461025\n\t.word 0xAC820020");
    return p + 0x18;
}

__asm__(".globl func_801A0140\nfunc_801A0140:\n\t.word 0x27BDFFA0\n\t.word 0xAFB3004C\n\t.word 0x00809821\n\t.word 0xAFBF005C\n\t.word 0xAFB60058\n\t.word 0xAFB50054\n\t.word 0xAFB40050\n\t.word 0xAFB20048\n\t.word 0xAFB10044\n\t.word 0xAFB00040\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x3C10801D\n\t.word 0x3C04801D\n\t.word 0x8E05A7FC\n\t.word 0x0C06802E\n\t.word 0x2484A774\n\t.word 0xAE02A7FC\n\t.L801A018C:\n\t.word 0x8674000C\n\t.word 0x00000000\n\t.word 0x1A8000EE\n\t.word 0x2692FFFF\n\t.word 0x16400005\n\t.word 0x3C04801D\n\t.word 0x2484A5F4\n\t.word 0x24050101\n\t.word 0x0C0311E1\n\t.word 0x26660014\n\t.L801A01B4:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x2A420007\n\t.word 0x10400012\n\t.word 0x26640014\n\t.word 0x8666001A\n\t.word 0x0C0325B9\n\t.word 0x24051000\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07A7FC\n\t.word 0x8C65A5E8\n\t.word 0x244290D4\n\t.word 0xAE220000\n\t.word 0xA6320004\n\t.word 0xA6200024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02A7FC\n\t.L801A0210:\n\t.word 0x2692FFFD\n\t.word 0x2E420007\n\t.word 0x1040001F\n\t.word 0x2695FFFE\n\t.word 0x8A620017\n\t.word 0x9A620014\n\t.word 0x8A63001B\n\t.word 0x9A630018\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x97A20012\n\t.word 0x27A40010\n\t.word 0x244200C8\n\t.word 0xA7A20012\n\t.word 0x8666001A\n\t.word 0x0C0325B9\n\t.word 0x24051000\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07A7FC\n\t.word 0x8C65A5E8\n\t.word 0x24429328\n\t.word 0xAE220000\n\t.word 0xA6320004\n\t.word 0xA6200024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02A7FC\n\t.word 0x2695FFFE\n\t.L801A0298:\n\t.word 0x2EB60009\n\t.word 0x12C00012\n\t.word 0x26640014\n\t.word 0x8666001A\n\t.word 0x0C0325B9\n\t.word 0x24051000\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07A7FC\n\t.word 0x8C65A5E8\n\t.word 0x2442957C\n\t.word 0xAE220000\n\t.word 0xA6350004\n\t.word 0xA6200024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02A7FC\n\t.L801A02E8:\n\t.word 0x2692FFFC\n\t.word 0x2E420009\n\t.word 0x10400012\n\t.word 0x26640014\n\t.word 0x8666001A\n\t.word 0x0C0325B9\n\t.word 0x24051000\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07A7FC\n\t.word 0x8C65A5E8\n\t.word 0x2442969C\n\t.word 0xAE220000\n\t.word 0xA6320004\n\t.word 0xA6200024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02A7FC\n\t.L801A033C:\n\t.word 0x2692FFF9\n\t.word 0x2E420009\n\t.word 0x10400012\n\t.word 0x26640014\n\t.word 0x8666001A\n\t.word 0x0C0325B9\n\t.word 0x24051000\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07A7FC\n\t.word 0x8C65A5E8\n\t.word 0x244297A8\n\t.word 0xAE220000\n\t.word 0xA6320004\n\t.word 0xA6200024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02A7FC\n\t.L801A0390:\n\t.word 0x12C00012\n\t.word 0x26640014\n\t.word 0x8666001A\n\t.word 0x0C0325B9\n\t.word 0x24051000\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07A7FC\n\t.word 0x8C65A5E8\n\t.word 0x244298C8\n\t.word 0xAE220000\n\t.word 0xA6350004\n\t.word 0xA6200024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02A7FC\n\t.L801A03DC:\n\t.word 0x2EA2000D\n\t.word 0x10400044\n\t.word 0x2404005A\n\t.word 0x27B00018\n\t.word 0x0C068011\n\t.word 0x02002821\n\t.word 0x96620014\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0x94420024\n\t.word 0x3C08800F\n\t.word 0xA7A2003A\n\t.word 0x96620018\n\t.word 0x250802C8\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02002021\n\t.word 0x3C05800F\n\t.word 0x24A502C8\n\t.word 0x8FA2002C\n\t.word 0x8CA60014\n\t.word 0x8FA30030\n\t.word 0x8CA70018\n\t.word 0x00461021\n\t.word 0xAFA2002C\n\t.word 0x8FA20034\n\t.word 0x00671821\n\t.word 0xAFA30030\n\t.word 0x8CA3001C\n\t.word 0x244201F4\n\t.word 0x00431021\n\t.word 0x0C0101A9\n\t.word 0xAFA20034\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07A7FC\n\t.word 0x8C65A5E8\n\t.word 0x24429F04\n\t.word 0xAE220000\n\t.word 0xA6350004\n\t.word 0xA6200024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02A7FC\n\t.L801A04F4:\n\t.word 0x2692FFFA\n\t.word 0x2E420013\n\t.word 0x10400012\n\t.word 0x26640014\n\t.word 0x8666001A\n\t.word 0x0C0325B9\n\t.word 0x24051000\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07A7FC\n\t.word 0x8C65A5E8\n\t.word 0x24429A4C\n\t.word 0xAC820000\n\t.word 0xA4920004\n\t.word 0xA4800024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02A7FC\n\t.L801A0548:\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.L801A0550:\n\t.word 0x8663000C\n\t.word 0x24020005\n\t.word 0x1462000B\n\t.word 0x3C03801D\n\t.word 0x8664000E\n\t.word 0x8C63A778\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A0588:\n\t.word 0x9663000C\n\t.word 0x3C040018\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.word 0x8FBF005C\n\t.word 0x8FB60058\n\t.word 0x8FB50054\n\t.word 0x8FB40050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x490 */

__asm__(".globl func_801A05D0\nfunc_801A05D0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x3C02801D\n\t.word 0x8C43A800\n\t.word 0x3C02801D\n\t.word 0xAE400010\n\t.word 0x0806818D\n\t.word 0xAC43A7FC\n\t.L801A060C:\n\t.word 0x080681DE\n\t.word 0xA640000C\n\t.L801A0614:\n\t.word 0x24020001\n\t.word 0x3C04801D\n\t.word 0xAE420010\n\t.word 0x3C02801D\n\t.word 0x8C42A800\n\t.word 0x34038000\n\t.word 0x00431021\n\t.word 0xAC82A7FC\n\t.L801A0634:\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x1462004F\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0xA243000F\n\t.word 0x8C42A778\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x9243000E\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400043\n\t.word 0x00002821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x3C03801D\n\t.word 0x8C420008\n\t.word 0x2470A7A8\n\t.word 0x90430000\n\t.word 0x2604000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438821\n\t.L801A06B4:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x14510006\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x28420010\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L801A06EC:\n\t.word 0x24A50001\n\t.word 0x2484001C\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x2610001C\n\t.word 0x3C04801D\n\t.word 0x2484A764\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50140\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060004\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x9242000E\n\t.word 0x26070014\n\t.word 0xAE040010\n\t.word 0x0C02CE58\n\t.word 0xA602000E\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0x84420026\n\t.word 0x00000000\n\t.word 0x24421000\n\t.word 0x00021023\n\t.word 0x00021083\n\t.word 0xA602001A\n\t.word 0x9242000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA242000E\n\t.L801A0778:\n\t.word 0x3C04801D\n\t.L801A077C:\n\t.word 0x0C02CADA\n\t.word 0x2484A764\n\t.word 0x9243000F\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x24020002\n\t.L801A079C:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420005\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA640000C\n\t.L801A07C4:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_800B2A00(void *a, void *b, s32 c, s32 d);
u8 *func_800B2A84(void *a, void *b);
void func_800C3BE0(void *a);
void func_800BB084(void *a);

extern u8 D_801CA754[];
extern u8 D_801CA064[];
extern u8 D_801CA788[];
extern u8 D_801CA764[];
extern u8 D_801CA7A8[];
extern u8 D_801A08B4[];
extern void *D_801CA778;
extern void *D_801CA800;

u8 *func_801A07E0(u8 *arg0) {
    D_801CA800 = D_801A08B4;
    D_801CA778 = arg0;
    func_800B2A00(D_801CA754, D_801CA788, 0x14, 1);
    func_801A0020((s32 *)(func_800B2A84(D_801CA754, func_801A05D0) + 0xC), 0, 2);
    func_800B2A00(D_801CA764, D_801CA7A8, 0x1C, 3);
    if (!(arg0[1] & 1)) {
        func_800C3BE0(D_801CA064);
        func_800BB084(D_801A08B4);
    }
    return D_801CA754;
}
