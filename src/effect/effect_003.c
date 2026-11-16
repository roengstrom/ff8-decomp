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
    __asm__ __volatile__(".word 0x10C00006\n\t.word 0x24C2FFFF\n\t.word 0x2403FFFF\n\t.word 0xAC850000\n\t.word 0x2442FFFF\n\t.word 0x1443FFFD\n\t.word 0x24840004");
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

INCLUDE_ASM("asm/ovl/effect_003/nonmatchings/effect_003", func_801A0140);

INCLUDE_ASM("asm/ovl/effect_003/nonmatchings/effect_003", func_801A05D0);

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
