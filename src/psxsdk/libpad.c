#include "common.h"

extern u8 *D_800565B8;
extern u8 D_8008A4C0[];
extern u32 D_8008A404[];
void func_80039910(void);
void func_800398A8(void);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", PadEnableCom);

void func_8003987C(void) {
    u32 *p = D_8008A404;

    __asm__ __volatile__("" : "+r"(p));
    p[0] = (u32)func_80039910;
    p[1] = (u32)func_800398A8;
    p[-1] = 0;
    p[2] = 0;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_800398A8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_80039910);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", _padChkVsync);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", _padStartCom);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", _padStopCom);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_80039BC4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_80039EF8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_80039FE8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003A1F8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003A470);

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

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003A534);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003A57C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003A654);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003A700);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003A7C4);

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

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", PadChkMtap);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", PadGetState);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", PadInfoMode);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", PadInfoAct);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", PadInfoComb);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", PadSetActAlign);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", PadSetMainMode);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", PadSetAct);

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

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003B0C4);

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

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003B36C);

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

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003B4E8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003B8E0);

void func_8003B948(u8 *a0) {
    u32 value = *(u32 *)(a0 + 0x20);

    a0[0x37] = 0x4D;
    a0[0x36] = 6;
    *(u32 *)(a0 + 0x2C) = value;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003B964);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003BA2C);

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

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", PadInitDirect);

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

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003BDEC);

void func_8003BEE0(u8 *a0) {
    u8 value = a0[0x37];

    a0[0x37] = 0;
    a0[0x38] = value;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003BEF0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003BFAC);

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

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003C284);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003C2B8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003C3C8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003C62C);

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

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003C744);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libpad", func_8003C764);
