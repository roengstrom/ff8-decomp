#include "common.h"

extern u32 *D_8005EB90;
extern s32 D_8008E800;
extern u8 D_8005EB98[];
extern u8 D_8008E7E8[];
extern u8 D_8008E7EC[];
s32 EnterCriticalSection(void);
void ExitCriticalSection(void);
void SysDeqIntRP(s32, void *);
void func_80051448(void);
void func_80050874(s32, void *, void *);

void cdTick(void) {
    register u8 *a1 asm("$5");

    EnterCriticalSection();
    func_80051448();
    a1 = D_8005EB98;
    __asm__ __volatile__("" : "+r"(a1));
    SysDeqIntRP(2, a1);
    ExitCriticalSection();
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004E034);

s32 func_8004E088(void) {
    register s32 v0 asm("$2");
    register u32 *v1 asm("$3");

    __asm__ __volatile__("lui %0, %%hi(D_8005EB90)\n\tlw %0, %%lo(D_8005EB90)(%0)" : "=r"(v1));
    v0 = v1[1] & 1;
    if (v0 == 0) { v0 = 0; goto L; }
    v0 = v1[0];
    v0 &= 1;
    if (v0 != 0) { v0 = 1; goto L; }
    v0 = 0;
L:
    return v0;
}

s32 func_8004E0C8(void) {
    register s32 v0 asm("$2");
    register u32 *v1 asm("$3");

    __asm__ __volatile__("lui %0, %%hi(D_8005EB90)\n\tlw %0, %%lo(D_8005EB90)(%0)" : "=r"(v1));
    v0 = v1[1] & 0x80;
    if (v0 == 0) { v0 = 0; goto L; }
    v0 = v1[0];
    v0 &= 0x80;
    if (v0 != 0) { v0 = 1; goto L; }
    v0 = 0;
L:
    return v0;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004E108);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004E2B0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004E3F4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004E4C8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004E4E8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004E588);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", sfxUpdate);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004E874);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004E8C4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004EAE0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004EB8C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004EBD0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004EC64);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004ED38);

s32 func_8004EDEC(u32 a0) {
    register s32 v0 asm("$2");
    register s32 v1 asm("$3");

    v1 = *(s32 *)0x8005EBF4;
    v0 = 3;
    if (v1 == v0) {
        v0 = a0 & 0xFF;
        *(u32 *)0x8008E80C = v0;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004EE14);

s32 func_8004EEB4(void) {
    register s32 v0 asm("$2");
    register s32 v1 asm("$3");

    v1 = *(s32 *)0x8005EBE0;
    v0 = 2;
    if (v1 != v0) v0 = 0; else v0 = 0x5B;
    return v0;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004EED4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004EF68);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004F07C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004F11C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004F200);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004F314);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004F3D8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004F4A0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004F560);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004F638);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004F848);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004F908);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004FA0C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004FBF8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004FD18);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004FDD8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8004FEAC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80050018);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_800502C8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80050378);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_800503F8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_8005049C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80050558);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_800505D8);

s32 func_8005067C(void) {
    register s32 v1 asm("$3");

    __asm__ __volatile__("lui %0, %%hi(D_8005EBE0)\n\tlw %0, %%lo(D_8005EBE0)(%0)" : "=r"(v1));
    switch (v1) {
    case 2:
        return 0x5F;
    case 4:
        return D_8008E800;
    default:
        return 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_800506B8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80050774);

/**
 * @brief Call func_80050874 with a0, D_8008E7E8, and D_8008E7EC.
 */
void func_80050848(s32 a0) {
    register u8 *a1 asm("$5") = D_8008E7E8;

    __asm__ __volatile__("" : "+r"(a1));
    func_80050874(a0, a1, D_8008E7EC);
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80050874);

s32 func_8005091C(void) {
    register s32 v0 asm("$2");
    register s32 v1 asm("$3");
    register s32 a0 asm("$4");

    v0 = 0x58;
    __asm__ __volatile__("" : "+r"(v0));
    a0 = *(s32 *)0x8005EBE0;
    v1 = 2;
    if (a0 != v1) v0 = 0;
    return v0;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80050940);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_800509C0);

s32 func_80050A60(void) {
    register s32 v0 asm("$2");
    register s32 v1 asm("$3");
    register s32 a0 asm("$4");

    v0 = 0x5A;
    __asm__ __volatile__("" : "+r"(v0));
    a0 = *(s32 *)0x8005EBE0;
    v1 = 2;
    if (a0 != v1) v0 = 0;
    return v0;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80050A84);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", sfxInit);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80050C8C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80050E34);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80051168);

s32 func_80051210(void) {
    register s32 v0 asm("$2");
    register s32 v1 asm("$3");
    register s32 a0 asm("$4");

    v0 = 0x53;
    __asm__ __volatile__("" : "+r"(v0));
    a0 = *(s32 *)0x8005EBE0;
    v1 = 2;
    if (a0 != v1) v0 = 0;
    return v0;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80051234);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_800512F4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80051354);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80051448);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_800514C0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_800514D4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", func_80051514);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libsnd", index);
