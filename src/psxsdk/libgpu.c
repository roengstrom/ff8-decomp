#include "common.h"
#include "psxsdk/libgpu.h"

extern u8 D_8005E9EE;
extern s32 *D_8005EAF4;
typedef struct { u8 pad[0x38]; s32 (*fn)(void); } GpuOdeCtx;
extern GpuOdeCtx *D_8005E9E4;

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", LoadTPage);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", EXT_OBJ_A8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", EXT_OBJ_AC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", LoadClut);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", LoadClut2);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SetDefDrawEnv);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", EXT_OBJ_228);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SetDefDispEnv);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", ResetGraph);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_110);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_160);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SetGraphDebug);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SetGraphQueue);

/**
 * @brief Returns the current GPU debug level.
 *
 * Reads the cached graphics debug level set by SetGraphDebug(). Controls
 * the verbosity of GPU-related debug output.
 *
 * @return The current debug level (0 = no debug output).
 */
u8 GetGraphDebug(void) {
    return D_8005E9EE;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", DrawSyncCallback);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SetDispMask);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", DrawSync);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_3E4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_4B4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_4F0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", ClearImage);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", ClearImage2);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", LoadImage);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", StoreImage);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", MoveImage);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_788);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", ClearOTag);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", ClearOTagR);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", DrawPrim);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", DrawOTag);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", PutDrawEnv);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", DrawOTagEnv);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", GetDrawEnv);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", PutDispEnv);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_D4C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_F64);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_FF4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_100C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", GetDispEnv);

s32 GetODE(void) {
    return ((u32)D_8005E9E4->fn()) >> 31;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SetTexWindow);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SetDrawArea);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SetDrawOffset);

void SetPriority(DR_PRIO *p, s32 pbc, s32 pbw) {
    u8 *q = (u8 *)p;

    q[3] = 2;
    *(u32 *)(q + 4) = 0xE6000000 | (pbc ? 2 : 0) | (pbw != 0);
    *(u32 *)(q + 8) = 0;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SetDrawStp);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1244);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SetDrawMode);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SetDrawEnv);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1400);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_149C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_15F8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_16F0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_170C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_172C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_17A8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_17C4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1840);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_185C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1878);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_18F0);

/**
 * @brief Returns the current GPU system state value.
 *
 * Reads and returns the value from the internal GPU system state pointer,
 * used by libgpu for tracking GPU hardware status.
 *
 * @return The current GPU system state word.
 */
s32 SYS_OBJ_18F8(void) {
    return *D_8005EAF4;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1910);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_19F0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1A48);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1A88);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1BF8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1C20);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1C88);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1CC4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1E38);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1E5C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1EBC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_1EF8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_20BC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_20DC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2100);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2114);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2154);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_219C);

/**
 * @brief Wrapper for GPU system operation with a default third parameter of 0.
 *
 * Calls the underlying SYS_OBJ_21F0 function, inserting 0 as the third
 * argument. Part of the internal GPU command dispatching mechanism.
 *
 * @param a0 First parameter passed through to SYS_OBJ_21F0.
 * @param a1 Second parameter passed through to SYS_OBJ_21F0.
 * @param a2 Fourth parameter passed through to SYS_OBJ_21F0.
 */
void SYS_OBJ_21CC(s32 a0, s32 a1, s32 a2) {
    SYS_OBJ_21F0(a0, a1, 0, a2);
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_21F0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", func_8004AAF8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_223C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_233C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_23F4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2484);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_24A0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2700);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_281C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2850);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2870);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2888);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_297C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_298C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_29C0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2AF4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2B04);

/**
 * @brief Empty stub in the GPU system object table.
 *
 * Placeholder function in the libgpu internal dispatch table.
 * No-op in this SDK version.
 */
void SYS_OBJ_2B9C(void) {
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", LoadImage2);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", func_8004B4D0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2C20);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", StoreImage2);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", func_8004B5BC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2D0C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", MoveImage2);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", func_8004B6B0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2E00);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2EA8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", DrawOTag2);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", func_8004B800);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2F50);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2FBC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SYS_OBJ_2FE4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", GPU_cw);

s32 OpenTIM(u32 *addr) {
    *(u32 **)0x8008E4D0 = addr;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", ReadTIM);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", TMD_OBJ_64);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", OpenTMD);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", ReadTMD);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", TMD_OBJ_35C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", TMD_OBJ_43C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", TMD_OBJ_45C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", TMD_OBJ_474);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", TMD_OBJ_5E8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", TMD_OBJ_1854);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", TMD_OBJ_186C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", BreakDraw);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", IsIdleGPU);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", ContinueDraw);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", func_8004D3E4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", func_8004D440);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", func_8004D474);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", func_8004D4BC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", func_8004D4F0);

u16 GetTPage(s32 tp, s32 abr, s32 x, s32 y) {
    return ((tp & 3) << 7) | ((abr & 3) << 5) | ((y & 0x100) >> 4)
         | ((x & 0x3FF) >> 6) | ((y & 0x200) << 2);
}

__attribute__((section(".text"))) u8 GetTPage_pad[4] = {0};

u16 GetClut(s32 x, s32 y) {
    return (y << 6) | ((x >> 4) & 0x3F);
}

__attribute__((section(".text"))) u8 GetClut_pad[8] = {0};

void AddPrim(void *ot, void *p) {
    register u32 lo asm("$6") = 0xFFFFFF;
    register u32 hi asm("$7") = 0xFF000000;

    *(u32 *)p = (*(u32 *)p & hi) | (*(u32 *)ot & lo);
    *(u32 *)ot = (*(u32 *)ot & hi) | ((u32)p & lo);
}

__attribute__((section(".text"))) u8 AddPrim_pad[4] = {0};

void AddPrims(s32 *ot, void *p0, void *p1) {
    register u32 lo asm("$7") = 0xFFFFFF;
    register u32 hi asm("$8") = 0xFF000000;

    *(u32 *)p1 = (*(u32 *)p1 & hi) | (*(u32 *)ot & lo);
    *(u32 *)ot = (*(u32 *)ot & hi) | ((u32)p0 & lo);
}

__attribute__((section(".text"))) u8 AddPrims_pad[4] = {0};

void SetSemiTrans(void *p, s32 abe) {
    u8 *q = p;

    if (abe) {
        q[7] |= 2;
    } else {
        q[7] &= 0xFD;
    }
}

__attribute__((section(".text"))) u8 SetSemiTrans_pad[8] = {0};

void SetShadeTex(void *p, s32 tge) {
    u8 *q = p;

    if (tge) {
        q[7] |= 1;
    } else {
        q[7] &= 0xFE;
    }
}

__attribute__((section(".text"))) u8 SetShadeTex_pad[8] = {0};

void func_8004D664(void *p) {
    setlen(p, 7);
    setcode(p, 0x24);
}

__attribute__((section(".text"))) u8 func_8004D664_pad[0xC] = {0};

void func_8004D684(void *p) {
    setlen(p, 6);
    setcode(p, 0x30);
}

__attribute__((section(".text"))) u8 func_8004D684_pad[0xC] = {0};

void func_8004D6A4(void *p) {
    setlen(p, 9);
    setcode(p, 0x2C);
}

__attribute__((section(".text"))) u8 func_8004D6A4_pad[0xC] = {0};

void func_8004D6C4(void *p) {
    setlen(p, 8);
    setcode(p, 0x38);
}

__attribute__((section(".text"))) u8 func_8004D6C4_pad[0xC] = {0};

void SetSprt(SPRT *p) {
    setlen(p, 4);
    setcode(p, 0x64);
}

__attribute__((section(".text"))) u8 SetSprt_pad[0xC] = {0};

void SetTile(void *p) {
    setlen(p, 3);
    setcode(p, 0x60);
}

__attribute__((section(".text"))) u8 SetTile_pad[0xC] = {0};

void SetDrawTPage(void *p, s32 dfe, s32 dtd, u16 tpage) {
    register u32 code asm("$3");
    register u32 tp asm("$2");

    ((u8 *)p)[3] = 1;
    code = 0xE1000000;
    if (dtd) code |= 0x200;
    tp = tpage & 0x9FF;
    if (dfe) tp |= 0x400;
    *(u32 *)((u8 *)p + 4) = code | tp;
}

__attribute__((section(".text"))) u8 SetDrawTPage_pad[4] = {0};

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SetDrawMove);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgpu", SetDrawLoad);
