#include "common.h"

extern u16 *D_8005D554;
extern s32 D_8005D56C[];
extern s32 *D_8005D59C;
extern s32 D_8005D5A0[];
void INTR_DMA_OBJ_4C(void);
void INTR_DMA_OBJ_1CC(void);

__asm__(".globl VSync\nVSync:\n\t.word 0x3C028006\n\t.word 0x8C42C454\n\t.word 0x3C058006\n\t.word 0x8CA5C458\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C500000\n\t.L80042658:\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8FA30010\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0x1462FFF9\n\t.word 0x00000000\n\t.word 0x8FA20010\n\t.word 0x3C038006\n\t.word 0x8C63C45C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x04810005\n\t.word 0x3051FFFF\n\t.word 0x3C028006\n\t.word 0x8C42D58C\n\t.word 0x080109E6\n\t.word 0x00000000\n\t.L800426A4:\n\t.word 0x24020001\n\t.word 0x1082003A\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42C460\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x080109B6\n\t.word 0x00441021\n\t.L800426D0:\n\t.word 0x3C028006\n\t.word 0x8C42C460"); /* 0xA4 */

__asm__(".globl VSYNC_OBJ_A4\nVSYNC_OBJ_A4:\n\t.word 0x18800002\n\t.word 0x00002821\n\t.word 0x2485FFFF\n\t.L800426E4:\n\t.word 0x0C0109EB\n\t.word 0x00402021\n\t.word 0x3C028006\n\t.word 0x8C42C454\n\t.word 0x00000000\n\t.word 0x8C500000\n\t.word 0x3C048006\n\t.word 0x8C84D58C\n\t.word 0x24050001\n\t.word 0x0C0109EB\n\t.word 0x24840001\n\t.word 0x3C020040\n\t.word 0x02021024\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x3C038006\n\t.word 0x8C63C454\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x02021026\n\t.word 0x04400007\n\t.word 0x3C048000\n\t.L80042740:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x02021026\n\t.word 0x00441024\n\t.word 0x1040FFFB\n\t.word 0x00000000\n\t.L80042758:\n\t.word 0x3C028006\n\t.word 0x8C42D58C\n\t.word 0x3C048006\n\t.word 0x8C84C458\n\t.word 0x3C018006\n\t.word 0xAC22C460\n\t.L80042770:\n\t.word 0x8C820000\n\t.word 0x3C018006\n\t.word 0xAC22C45C\n\t.word 0x3C038006\n\t.word 0x8C63C45C\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x1462FFF8\n\t.word 0x00000000\n\t.L80042794:\n\t.word 0x02201021"); /* 0xC0 */

__asm__(".globl VSYNC_OBJ_164\nVSYNC_OBJ_164:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x14 */

__asm__(".section .rodata\n\t.align 2\n\tD_80010A0C:\n\t.asciz \"VSync: timeout\\n\"\n\t.align 2\n\t.align 2\n\t.asciz \"$Id: intr.c,v 1.76 1997/02/12 12:45:05 makoto Exp $\"\n\t.align 2\n\t.section .text\n\t.globl VSYNC_OBJ_178\n\tVSYNC_OBJ_178:\n\t.word 0x27BDFFE0\n\t.word 0x00052BC0\n\t.word 0xAFA50010\n\t.word 0x3C028006\n\t.word 0x8C42D58C\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x1040001A\n\t.word 0xAFBF0018\n\t.word 0x2403FFFF\n\t.L800427D4:\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xAFA20010\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x1443000B\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x0C011F0F\n\t.word 0x24840A0C\n\t.word 0x0C011CDD\n\t.word 0x00002021\n\t.word 0x24040003\n\t.word 0x0C011CED\n\t.word 0x00002821\n\t.word 0x08010A0D\n\t.word 0x00000000\n\t.L8004281C:\n\t.word 0x3C028006\n\t.word 0x8C42D58C\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x1440FFE9\n\t.word 0x00000000"); /* 0x90 + table */

__asm__(".globl VSYNC_OBJ_200\nVSYNC_OBJ_200:\n\t.word 0x8FBF0018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10 */

typedef struct {
    void (*f0)();
    void (*f1)();
    void (*f2)();
    void (*f3)();
    void (*f4)();
    void (*f5)();
    void (*f6)();
} CallbackTable;
extern CallbackTable *D_8005D54C;

/**
 * @brief Resets all system callbacks to their default state.
 *
 * Calls the internal callback table's reset handler (index 3) to unregister
 * all user-installed callbacks (VSync, DMA, interrupt, etc.) and restore
 * default behavior. Typically called during system initialization.
 */
void ResetCallback() { D_8005D54C->f3(); }

/**
 * @brief Registers or invokes the hardware interrupt callback handler.
 *
 * Calls the internal callback table's interrupt handler (index 2) to
 * manage hardware interrupt callback registration.
 */
void InterruptCallback() { D_8005D54C->f2(); }

/**
 * @brief Registers a DMA completion callback for a specific DMA channel.
 *
 * Calls the internal callback table's DMA handler (index 1) to install or
 * remove a user callback that fires when a DMA transfer completes on the
 * specified channel.
 */
void DMACallback() { D_8005D54C->f1(); }

/**
 * @brief Registers a VSync callback function.
 *
 * Installs a user-defined function that will be called on every vertical
 * blanking interrupt. The callback is registered via the internal callback
 * table's VSync handler (index 5) with interrupt type 4 (VBlank).
 *
 * @param a0 Pointer to the callback function, or 0 to unregister.
 */
void VSyncCallback(a0) s32 a0; { D_8005D54C->f5(4, a0); }

/**
 * @brief Registers multiple VSync callback functions.
 *
 * Calls the internal callback table's VSync handler (index 5) with default
 * arguments to set up VSync callback processing for all registered handlers.
 */
void VSyncCallbacks() { D_8005D54C->f5(); }

/**
 * @brief Stops and disables all system callbacks.
 *
 * Calls the internal callback table's stop handler (index 4) to temporarily
 * suspend all callback processing. Callbacks can be restarted with
 * RestartCallback().
 */
void StopCallback() { D_8005D54C->f4(); }

/**
 * @brief Restarts system callbacks after they have been stopped.
 *
 * Calls the internal callback table's restart handler (index 6) to resume
 * callback processing that was previously suspended by StopCallback().
 */
void RestartCallback() { D_8005D54C->f6(); }

extern u16 D_8005C4C6;
/**
 * @brief Checks whether system callbacks are currently active.
 *
 * Returns the current callback status flag indicating whether callbacks
 * are enabled and running.
 *
 * @return Non-zero if callbacks are active, 0 if stopped.
 */
u16 CheckCallback() { return D_8005C4C6; }

/**
 * @brief Returns the current interrupt mask register value.
 *
 * Reads the cached interrupt mask (I_MASK) register value, which controls
 * which hardware interrupts are enabled (VBlank, GPU, CD-ROM, DMA, etc.).
 *
 * @return The 16-bit interrupt mask value.
 */
u16 GetIntrMask(void) {
    return *D_8005D554;
}

u16 SetIntrMask(u16 a0) {
    register u16 *p asm("$3");
    u16 old;

    __asm__ volatile(
        "lui %0, %%hi(D_8005D554)\n\t"
        "lw %0, %%lo(D_8005D554)(%0)"
        : "=r"(p));
    old = *p;
    *p = a0;
    return old;
}

__asm__(".globl INTR_OBJ_194\nINTR_OBJ_194:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C108006\n\t.word 0x2610C4C4\n\t.word 0xAFBF0014\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x1440002A\n\t.word 0x00001021\n\t.word 0x3C038006\n\t.word 0x8C63D550\n\t.word 0x3C028006\n\t.word 0x8C42D554\n\t.word 0x3C053333\n\t.word 0xA4400000\n\t.word 0x94420000\n\t.word 0x34A53333\n\t.word 0xA4620000\n\t.word 0x3C028006\n\t.word 0x8C42D558\n\t.word 0x02002021\n\t.word 0xAC450000\n\t.word 0x0C010BB8\n\t.word 0x2405041A\n\t.word 0x0C011F19\n\t.word 0x26040038\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C010AAC\n\t.word 0x00000000\n\t.L80042A50:\n\t.word 0x3C108006\n\t.word 0x2610C500\n\t.word 0x2604FFFC\n\t.word 0x26020FDC\n\t.word 0x0C011CB1\n\t.word 0xAE020000\n\t.word 0x24020001\n\t.word 0x0C010BC1\n\t.word 0xA602FFC4\n\t.word 0x3C038006\n\t.word 0x8C63D54C\n\t.word 0x0C010C09\n\t.word 0xAC620014\n\t.word 0x3C048006\n\t.word 0x8C84D54C\n\t.word 0x0C011C6F\n\t.word 0xAC820004\n\t.word 0x0C011CBD\n\t.word 0x2610FFC4\n\t.word 0x02001021\n\t.L80042AA0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xD8 */

__asm__(".section .rodata\n\t.align 2\n\tD_80010A50:\n\t.asciz \"unexpected interrupt(%04x)\\n\"\n\t.align 2\n\t.align 2\n\tD_80010A6C:\n\t.asciz \"intr timeout(%04x:%04x)\\n\"\n\t.align 2\n\t.align 2\n\t.asciz \"\"\n\t.align 2\n\t.section .text\n\t.globl INTR_OBJ_26C\n\tINTR_OBJ_26C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C118006\n\t.word 0x2631C4C4\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D550\n\t.word 0x00000000\n\t.word 0x94450000\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840A50\n\t.word 0x0C011CA9\n\t.word 0x00000000\n\t.L80042B08:\n\t.word 0x3C048006\n\t.word 0x8C84D550\n\t.word 0x96230030\n\t.word 0x24020001\n\t.word 0xA6220002\n\t.word 0x3C028006\n\t.word 0x8C42D554\n\t.word 0x94840000\n\t.word 0x94420000\n\t.word 0x00641824\n\t.word 0x00431024\n\t.word 0x10400026\n\t.word 0x00408021\n\t.word 0x24130001\n\t.word 0x26340004\n\t.L80042B44:\n\t.word 0x12000016\n\t.word 0x00008821\n\t.word 0x02809021\n\t.L80042B50:\n\t.word 0x2A22000B\n\t.word 0x10400012\n\t.word 0x32020001\n\t.word 0x1040000B\n\t.word 0x02331004\n\t.word 0x3C038006\n\t.word 0x8C63D550\n\t.word 0x00021027\n\t.word 0xA4620000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L80042B8C:\n\t.word 0x26520004\n\t.word 0x00108042\n\t.word 0x3202FFFF\n\t.word 0x1440FFED\n\t.word 0x26310001\n\t.L80042BA0:\n\t.word 0x3C048006\n\t.word 0x8C84D550\n\t.word 0x3C038006\n\t.word 0x9463C4F4\n\t.word 0x3C028006\n\t.word 0x8C42D554\n\t.word 0x94840000\n\t.word 0x94420000\n\t.word 0x00641824\n\t.word 0x00431024\n\t.word 0x1440FFDE\n\t.word 0x00408021\n\t.L80042BD0:\n\t.word 0x3C058006\n\t.word 0x8CA5D550\n\t.word 0x3C068006\n\t.word 0x8CC6D554\n\t.word 0x94A20000\n\t.word 0x94C30000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x2442D55C\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00602021\n\t.word 0x24630001\n\t.word 0x28840801\n\t.word 0x1480000F\n\t.word 0xAC430000\n\t.word 0x3C048001\n\t.word 0x24840A6C\n\t.word 0x94A50000\n\t.word 0x94C60000\n\t.word 0x0C011F45\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D550\n\t.word 0x3C018006\n\t.word 0xAC20D55C\n\t.word 0x08010B15\n\t.word 0xA4400000\n\t.L80042C4C:\n\t.word 0x3C018006\n\t.word 0xAC20D55C"); /* 0x1C0 + table */

__asm__(".globl INTR_OBJ_410\nINTR_OBJ_410:\n\t.word 0x3C018006\n\t.word 0x0C011CA9\n\t.word 0xA420C4C6\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x2C */

__asm__(".globl INTR_OBJ_43C\nINTR_OBJ_43C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C058006\n\t.word 0x24A5C4C8\n\t.word 0x00111080\n\t.word 0x00452021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB00010\n\t.word 0x8C940000\n\t.word 0x00000000\n\t.word 0x1254003A\n\t.word 0x02801021\n\t.word 0x94A2FFFC\n\t.word 0x00000000\n\t.word 0x10400035\n\t.word 0x24A6FFFC\n\t.word 0x3C028006\n\t.word 0x8C42D554\n\t.word 0x00000000\n\t.word 0x94430000\n\t.word 0xA4400000\n\t.word 0x12400009\n\t.word 0x3073FFFF\n\t.word 0x24030001\n\t.word 0x02231804\n\t.word 0xAC920000\n\t.word 0x94C20030\n\t.word 0x02639825\n\t.word 0x00431025\n\t.word 0x08010B4C\n\t.word 0xA4C20030\n\t.L80042D10:\n\t.word 0x24020001\n\t.word 0x02221004\n\t.word 0x00021027\n\t.word 0xAC800000\n\t.word 0x94A3002C\n\t.word 0x02629824\n\t.word 0x00621824\n\t.word 0xA4A3002C"); /* 0xB0 */

__asm__(".globl INTR_OBJ_4EC\nINTR_OBJ_4EC:\n\t.word 0x16200008\n\t.word 0x24020004\n\t.word 0x2E500001\n\t.word 0x0C011CDD\n\t.word 0x02002021\n\t.word 0x24040003\n\t.word 0x0C011CED\n\t.word 0x02002821\n\t.word 0x24020004\n\t.L80042D54:\n\t.word 0x16220005\n\t.word 0x24020005\n\t.word 0x00002021\n\t.word 0x0C011CED\n\t.word 0x2E450001\n\t.word 0x24020005\n\t.L80042D6C:\n\t.word 0x16220005\n\t.word 0x24020006\n\t.word 0x24040001\n\t.word 0x0C011CED\n\t.word 0x2E450001\n\t.word 0x24020006\n\t.L80042D84:\n\t.word 0x16220003\n\t.word 0x24040002\n\t.word 0x0C011CED\n\t.word 0x2E450001\n\t.L80042D94:\n\t.word 0x3C028006\n\t.word 0x8C42D554\n\t.word 0x00000000\n\t.word 0xA4530000\n\t.L80042DA4:\n\t.word 0x02801021\n\t.L80042DA8:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x98 */

__asm__(".globl INTR_OBJ_584\nINTR_OBJ_584:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C108006\n\t.word 0x2610C4C4\n\t.word 0xAFBF0014\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00001021\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D554\n\t.word 0x3C048006\n\t.word 0x8C84D558\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0xA6030032\n\t.word 0x8C830000\n\t.word 0x3C048006\n\t.word 0x8C84D550\n\t.word 0xAE030034\n\t.word 0xA4400000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA4820000\n\t.word 0x3C048006\n\t.word 0x8C84D558\n\t.word 0x3C037777\n\t.word 0x8C820000\n\t.word 0x34637777\n\t.word 0x00431024\n\t.word 0x0C011CAD\n\t.word 0xAC820000\n\t.word 0x02001021\n\t.word 0xA4400000\n\t.L80042E58:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl INTR_OBJ_624\nINTR_OBJ_624:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C108006\n\t.word 0x2610C4C4\n\t.word 0xAFBF0014\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x00000000\n\t.word 0x0C011CB1\n\t.word 0x26040038\n\t.word 0x3C048006\n\t.word 0x8C84D554\n\t.word 0x96030032\n\t.word 0x24020001\n\t.word 0xA6020000\n\t.word 0xA4830000\n\t.word 0x3C038006\n\t.word 0x8C63D558\n\t.word 0x8E020034\n\t.word 0x00000000\n\t.word 0x0C011CBD\n\t.word 0xAC620000\n\t.word 0x08010BB4\n\t.word 0x02001021\n\t.L80042ECC:\n\t.word 0x00001021"); /* 0x68 */

__asm__(".globl INTR_OBJ_68C\nINTR_OBJ_68C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x10 */

void INTR_OBJ_69C(s32 *a0, s32 a1) {
    s32 n;

    for (n = a1 - 1; n != -1; n--) {
        *a0++ = 0;
    }
}

__asm__(".globl startIntrVSync\nstartIntrVSync:\n\t.word 0x27BDFFE8\n\t.word 0x3C048006\n\t.word 0x2484D56C\n\t.word 0x3C038006\n\t.word 0x8C63D590\n\t.word 0x24020107\n\t.word 0xAFBF0010\n\t.word 0xAC620000\n\t.word 0x3C018006\n\t.word 0xAC20D58C\n\t.word 0x0C010BFD\n\t.word 0x24050008\n\t.word 0x3C058004\n\t.word 0x24A52F5C\n\t.word 0x0C010A1D\n\t.word 0x00002021\n\t.word 0x3C028004\n\t.word 0x24422FC8\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl INTR_VB_OBJ_58\nINTR_VB_OBJ_58:\n\t.word 0x3C028006\n\t.word 0x8C42D58C\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB00010\n\t.word 0x3C108006\n\t.word 0x2610D56C\n\t.word 0xAFBF0018\n\t.word 0x24420001\n\t.word 0x3C018006\n\t.word 0xAC22D58C\n\t.L80042F8C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L80042FA4:\n\t.word 0x26310001\n\t.word 0x2A220008\n\t.word 0x1440FFF7\n\t.word 0x26100004\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x6C */

/**
 * @brief Sets a VBlank interrupt handler entry if it has changed.
 *
 * Conditionally updates the VBlank callback table at the given index.
 * Only writes the new value if it differs from the current entry, avoiding
 * unnecessary writes.
 *
 * @param a0 Index into the VBlank handler table.
 * @param a1 New handler value (callback pointer or flag) to store.
 */
void INTR_VB_OBJ_C4(s32 a0, s32 a1) {
    if (a1 != D_8005D56C[a0]) {
        D_8005D56C[a0] = a1;
    }
}

void INTR_VB_OBJ_F0(s32 *a0, s32 a1) {
    s32 n;

    for (n = a1 - 1; n != -1; n--) {
        *a0++ = 0;
    }
}

__attribute__((section(".text"))) u8 INTR_VB_OBJ_F0_pad[0xC] = {0};

void (*startIntrDMA(void))(s32, s32) {
    register void (*ret)(s32, s32) asm("$2");
    register s32 *p asm("$2");
    register s32 a0v asm("$4");

    INTR_DMA_OBJ_278(D_8005D5A0, 8);
    a0v = 3;
    p = D_8005D59C;
    __asm__ __volatile__("" : "+r"(p));
    *p = 0;
    InterruptCallback(a0v, INTR_DMA_OBJ_4C);
    ret = (void (*)(s32, s32))INTR_DMA_OBJ_1CC;
    __asm__ __volatile__("" : "+r"(ret));
    return ret;
}

__asm__(".section .rodata\n\t.align 2\n\tD_80010A8C:\n\t.asciz \"DMA bus error: code=%08x\\n\"\n\t.align 2\n\t.align 2\n\tD_80010AA8:\n\t.asciz \"MADR[%d]=%08x\\n\"\n\t.align 2\n\t.align 2\n\t.asciz \"\"\n\t.align 2\n\t.section .text\n\t.globl INTR_DMA_OBJ_4C\n\tINTR_DMA_OBJ_4C:\n\t.word 0x3C028006\n\t.word 0x8C42D59C\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00021602\n\t.word 0x3051007F\n\t.word 0x12200028\n\t.word 0x00000000\n\t.word 0x24140001\n\t.word 0x3C1300FF\n\t.word 0x3673FFFF\n\t.word 0x3C158006\n\t.word 0x26B5D5A0\n\t.L800430C4:\n\t.word 0x12200018\n\t.word 0x00008021\n\t.word 0x02A09021\n\t.L800430D0:\n\t.word 0x2A020007\n\t.word 0x10400014\n\t.word 0x32220001\n\t.word 0x1040000E\n\t.word 0x26020018\n\t.word 0x3C048006\n\t.word 0x8C84D59C\n\t.word 0x00541004\n\t.word 0x8C830000\n\t.word 0x00531025\n\t.word 0x00621824\n\t.word 0xAC830000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L80043118:\n\t.word 0x26520004\n\t.word 0x00118842\n\t.word 0x1620FFEB\n\t.word 0x26100001\n\t.L80043128:\n\t.word 0x3C028006\n\t.word 0x8C42D59C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00021602\n\t.word 0x3051007F\n\t.word 0x1620FFDF\n\t.word 0x00000000\n\t.L8004314C:\n\t.word 0x3C058006\n\t.word 0x8CA5D59C\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x3C038000\n\t.word 0x10430006\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400013\n\t.word 0x00000000\n\t.L80043184:\n\t.word 0x3C048001\n\t.word 0x24840A8C\n\t.word 0x8CA50000\n\t.word 0x0C011F45\n\t.word 0x00008021\n\t.L80043198:\n\t.word 0x3C048001\n\t.word 0x24840AA8\n\t.word 0x02002821\n\t.word 0x3C028006\n\t.word 0x8C42D5C0\n\t.word 0x00101900\n\t.word 0x00621821\n\t.word 0x8C660000\n\t.word 0x0C011F45\n\t.word 0x26100001\n\t.word 0x2A020007\n\t.word 0x1440FFF4\n\t.word 0x00000000\n\t.L800431CC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0030"); /* 0x1A0 + table */

__asm__(".globl INTR_DMA_OBJ_1CC\nINTR_DMA_OBJ_1CC:\n\t.word 0x00803021\n\t.word 0x3C038006\n\t.word 0x2463D5A0\n\t.word 0x00061080\n\t.word 0x00431821\n\t.word 0x8C670000\n\t.word 0x00A02021\n\t.word 0x10870021\n\t.word 0x00E01021\n\t.word 0x10800010\n\t.word 0x3C0200FF\n\t.word 0x3C058006\n\t.word 0x8CA5D59C\n\t.word 0x3442FFFF\n\t.word 0xAC640000\n\t.word 0x8CA40000\n\t.word 0x24C30010\n\t.word 0x00822024\n\t.word 0x24020001\n\t.word 0x00621004\n\t.word 0x3C030080\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0xACA40000\n\t.word 0x08010CA5\n\t.word 0x00E01021\n\t.L80043258:\n\t.word 0x3C058006\n\t.word 0x8CA5D59C\n\t.word 0x3442FFFF\n\t.word 0xAC600000\n\t.word 0x8CA30000\n\t.word 0x24C40010\n\t.word 0x00621824\n\t.word 0x3C020080\n\t.word 0x00621825\n\t.word 0x24020001\n\t.word 0x00821004\n\t.word 0x00021027\n\t.word 0x00621824\n\t.word 0xACA30000\n\t.word 0x00E01021"); /* 0xA4 */

/**
 * @brief Empty stub in the DMA interrupt handler table.
 *
 * Placeholder function in the libetc DMA interrupt dispatch table.
 * No-op in this SDK version.
 */
void INTR_DMA_OBJ_270(void) {
}

void INTR_DMA_OBJ_278(s32 *a0, s32 a1) {
    s32 n;

    for (n = a1 - 1; n != -1; n--) {
        *a0++ = 0;
    }
}

__attribute__((section(".text"))) u8 INTR_DMA_OBJ_278_pad[4] = {0};

__asm__(".globl func_800432C4\nfunc_800432C4:\n\t.word 0x3C028006\n\t.word 0x8C42D5CC\n\t.word 0x3C018006\n\t.word 0x03E00008\n\t.word 0xAC24D5CC"); /* 0x14 */

s32 GetVideoMode(void) {
    return *(s32 *)0x8005D5CC;
}

__attribute__((section(".text"))) u8 GetVideoMode_pad[0xC] = {0};
