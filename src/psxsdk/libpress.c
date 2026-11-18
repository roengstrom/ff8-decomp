#include "common.h"

extern s32 *D_8005DB10;
extern u32 D_8005D9D0[], D_8005DA10[], D_8005DA54[];
s32 ResetCallback(void);
void LIBPRESS_OBJ_2C0(s32);

__asm__(".globl DecDCTReset\nDecDCTReset:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x16000003\n\t.word 0xAFBF0014\n\t.word 0x0C010A11\n\t.word 0x00000000\n\t.L80046690:\n\t.word 0x0C011A4D\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x34 */

u8 *DecDCTGetEnv(u8 *env) {
    register u32 *src asm("$5");
    register u32 *dst asm("$6");
    register u32 val asm("$2");
    register s32 n asm("$3");
    register s32 end asm("$7");

    dst = (u32 *)env;
    src = D_8005D9D0;
    n = 15;
    end = -1;
    do { val = *src++; n--; *dst++ = val; } while (n != end);

    dst = (u32 *)(env + 0x40);
    src = D_8005DA10;
    n = 15;
    end = -1;
    do { val = *src++; n--; *dst++ = val; } while (n != end);

    dst = (u32 *)(env + 0x80);
    src = D_8005DA54;
    n = 31;
    end = -1;
    do { val = *src++; n--; *dst++ = val; } while (n != end);

    return env;
}

__asm__(".globl DecDCTPutEnv\nDecDCTPutEnv:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C058006\n\t.word 0x24A5D9D0\n\t.word 0x2403000F\n\t.word 0x2406FFFF\n\t.word 0xAFBF0014\n\t.L80046754:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x2463FFFF\n\t.word 0xACA20000\n\t.word 0x1466FFFB\n\t.word 0x24A50004\n\t.word 0x3C058006\n\t.word 0x24A5DA10\n\t.word 0x26040040\n\t.word 0x2403000F\n\t.word 0x2406FFFF\n\t.L80046780:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x2463FFFF\n\t.word 0xACA20000\n\t.word 0x1466FFFB\n\t.word 0x24A50004\n\t.word 0x3C048006\n\t.word 0x2484D9CC\n\t.word 0x0C011A89\n\t.word 0x24050020\n\t.word 0x3C048006\n\t.word 0x2484DA50\n\t.word 0x0C011A89\n\t.word 0x24050020\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x98 */

u16 DecDCTBufSize(u16 *p) {
    return *p;
}

__asm__(".globl DecDCTin\nDecDCTin:\n\t.word 0x27BDFFE8\n\t.word 0x30A20001\n\t.word 0x10400006\n\t.word 0xAFBF0010\n\t.word 0x3C03F7FF\n\t.word 0x8C820000\n\t.word 0x3463FFFF\n\t.word 0x08011A02\n\t.word 0x00431024\n\t.L800467FC:\n\t.word 0x8C820000\n\t.word 0x3C030800\n\t.word 0x00431025"); /* 0x30 */

__asm__(".globl LIBPRESS_OBJ_194\nLIBPRESS_OBJ_194:\n\t.word 0xAC820000\n\t.word 0x30A20002\n\t.word 0x10400004\n\t.word 0x3C030200\n\t.word 0x8C820000\n\t.word 0x08011A0D\n\t.word 0x00431025\n\t.L80046824:\n\t.word 0x3C03FDFF\n\t.word 0x8C820000\n\t.word 0x3463FFFF\n\t.word 0x00431024"); /* 0x2C */

__asm__(".globl LIBPRESS_OBJ_1C0\nLIBPRESS_OBJ_1C0:\n\t.word 0xAC820000\n\t.word 0x94850000\n\t.word 0x0C011A89\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20 */

/**
 * @brief Starts MDEC (Motion Decoder) output DMA transfer.
 *
 * Initiates the output side of the MDEC decompression pipeline by calling
 * the internal LIBPRESS_OBJ_440 routine. Transfers decoded image data from
 * the MDEC hardware to main memory via DMA channel 1.
 */
void DecDCTout(void) { LIBPRESS_OBJ_440(); }

__asm__(".globl DecDCTinSync\nDecDCTinSync:\n\t.word 0x27BDFFE8\n\t.word 0x14800005\n\t.word 0xAFBF0010\n\t.word 0x0C011AD0\n\t.word 0x00000000\n\t.word 0x08011A28\n\t.word 0x00000000\n\t.L80046890:\n\t.word 0x0C011B1A\n\t.word 0x00000000\n\t.word 0x00021742\n\t.word 0x30420001"); /* 0x2C */

__asm__(".globl LIBPRESS_OBJ_22C\nLIBPRESS_OBJ_22C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl DecDCToutSync\nDecDCToutSync:\n\t.word 0x27BDFFE8\n\t.word 0x14800005\n\t.word 0xAFBF0010\n\t.word 0x0C011AF5\n\t.word 0x00000000\n\t.word 0x08011A37\n\t.word 0x00000000\n\t.L800468CC:\n\t.word 0x0C011B1A\n\t.word 0x00000000\n\t.word 0x00021602\n\t.word 0x30420001"); /* 0x2C */

__asm__(".globl LIBPRESS_OBJ_268\nLIBPRESS_OBJ_268:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10 */

/**
 * @brief Registers a callback for MDEC input DMA transfer completion.
 *
 * Sets a user-defined callback function to be invoked when an MDEC input
 * DMA transfer (DMA channel 0) completes. The MDEC input channel feeds
 * compressed data into the decoder.
 *
 * @param a0 Pointer to the callback function, or 0 to disable.
 */
void DecDCTinCallback(a0) s32 a0; { DMACallback(0, a0); }

/**
 * @brief Registers a callback for MDEC output DMA transfer completion.
 *
 * Sets a user-defined callback function to be invoked when an MDEC output
 * DMA transfer (DMA channel 1) completes. The MDEC output channel transfers
 * decoded image data to main memory.
 *
 * @param a0 Pointer to the callback function, or 0 to disable.
 */
void DecDCToutCallback(a0) s32 a0; { DMACallback(1, a0); }

__asm__(".globl LIBPRESS_OBJ_2C0\nLIBPRESS_OBJ_2C0:\n\t.word 0x27BDFFE8\n\t.word 0x00802821\n\t.word 0x10A00006\n\t.word 0xAFBF0010\n\t.word 0x24020001\n\t.word 0x10A2001B\n\t.word 0x3C028000\n\t.word 0x08011A82\n\t.word 0x00000000\n\t.L80046958:\n\t.word 0x3C038006\n\t.word 0x8C63DB10\n\t.word 0x3C028000\n\t.word 0xAC620000\n\t.word 0x3C028006\n\t.word 0x8C42DAE4\n\t.word 0x3C048006\n\t.word 0x2484D9CC\n\t.word 0xAC400000\n\t.word 0x3C028006\n\t.word 0x8C42DAF0\n\t.word 0x24050020\n\t.word 0xAC400000\n\t.word 0x3C038006\n\t.word 0x8C63DB10\n\t.word 0x3C026000\n\t.word 0x0C011A89\n\t.word 0xAC620000\n\t.word 0x3C048006\n\t.word 0x2484DA50\n\t.word 0x0C011A89\n\t.word 0x24050020\n\t.word 0x08011A85\n\t.word 0x00000000\n\t.L800469B8:\n\t.word 0x3C038006\n\t.word 0x8C63DB10\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x3C028006\n\t.word 0x8C42DAE4\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0x3C028006\n\t.word 0x8C42DAF0\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0x3C028006\n\t.word 0x8C42DAF0\n\t.word 0x3C038006\n\t.word 0x8C63DB10\n\t.word 0x8C420000\n\t.word 0x3C026000\n\t.word 0x08011A85\n\t.word 0xAC620000"); /* 0xD4 */

__asm__(".section .rodata\n\t.align 2\n\tD_80010F9C:\n\t.asciz \"MDEC_rest:bad option(%d)\\n\"\n\t.align 2\n\t.section .text\n\t.globl LIBPRESS_OBJ_394\n\tLIBPRESS_OBJ_394:\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840F9C"); /* 0xC + table */

__asm__(".globl LIBPRESS_OBJ_3A0\nLIBPRESS_OBJ_3A0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl LIBPRESS_OBJ_3B0\nLIBPRESS_OBJ_3B0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C011AD0\n\t.word 0x00A08021\n\t.word 0x3C038006\n\t.word 0x8C63DB14\n\t.word 0x00108142\n\t.word 0x8C620000\n\t.word 0x00108400\n\t.word 0x34420088\n\t.word 0xAC620000\n\t.word 0x3C038006\n\t.word 0x8C63DADC\n\t.word 0x26220004\n\t.word 0xAC620000\n\t.word 0x3C028006\n\t.word 0x8C42DAE0\n\t.word 0x36100020\n\t.word 0xAC500000\n\t.word 0x3C038006\n\t.word 0x8C63DB0C\n\t.word 0x8E220000\n\t.word 0x3C040100\n\t.word 0xAC620000\n\t.word 0x3C028006\n\t.word 0x8C42DAE4\n\t.word 0x34840201\n\t.word 0xAC440000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x90 */

__asm__(".globl LIBPRESS_OBJ_440\nLIBPRESS_OBJ_440:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C011AF5\n\t.word 0x00A08021\n\t.word 0x3C038006\n\t.word 0x8C63DB14\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00108142\n\t.word 0x34420088\n\t.word 0xAC620000\n\t.word 0x3C028006\n\t.word 0x8C42DAF0\n\t.word 0x00108400\n\t.word 0xAC400000\n\t.word 0x3C028006\n\t.word 0x8C42DAE8\n\t.word 0x36100020\n\t.word 0xAC510000\n\t.word 0x3C028006\n\t.word 0x8C42DAEC\n\t.word 0x3C030100\n\t.word 0xAC500000\n\t.word 0x3C028006\n\t.word 0x8C42DAF0\n\t.word 0x34630200\n\t.word 0xAC430000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x8C */

__asm__(".section .rodata\n\t.align 2\n\tD_80010FB8:\n\t.asciz \"MDEC_in_sync\"\n\t.align 2\n\t.section .text\n\t.globl LIBPRESS_OBJ_4CC\n\tLIBPRESS_OBJ_4CC:\n\t.word 0x27BDFFE0\n\t.word 0x3C038006\n\t.word 0x8C63DB10\n\t.word 0x3C020010\n\t.word 0xAFBF0018\n\t.word 0xAFA20010\n\t.word 0x8C620000\n\t.word 0x3C032000\n\t.word 0x00431024\n\t.word 0x10400017\n\t.word 0x00001021\n\t.word 0x2404FFFF\n\t.L80046B70:\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xAFA20010\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x14440006\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x0C011B20\n\t.word 0x24840FB8\n\t.word 0x08011AF1\n\t.word 0x2402FFFF\n\t.L80046BA4:\n\t.word 0x3C028006\n\t.word 0x8C42DB10\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x1440FFEC\n\t.word 0x00001021"); /* 0x8C + table */

__asm__(".globl LIBPRESS_OBJ_550\nLIBPRESS_OBJ_550:\n\t.word 0x8FBF0018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10 */

__asm__(".section .rodata\n\t.align 2\n\tD_80010FC8:\n\t.asciz \"MDEC_out_sync\"\n\t.align 2\n\t.section .text\n\t.globl LIBPRESS_OBJ_560\n\tLIBPRESS_OBJ_560:\n\t.word 0x27BDFFE0\n\t.word 0x3C038006\n\t.word 0x8C63DAF0\n\t.word 0x3C020010\n\t.word 0xAFBF0018\n\t.word 0xAFA20010\n\t.word 0x8C620000\n\t.word 0x3C030100\n\t.word 0x00431024\n\t.word 0x10400017\n\t.word 0x00001021\n\t.word 0x2404FFFF\n\t.L80046C04:\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xAFA20010\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x14440006\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x0C011B20\n\t.word 0x24840FC8\n\t.word 0x08011B16\n\t.word 0x2402FFFF\n\t.L80046C38:\n\t.word 0x3C028006\n\t.word 0x8C42DAF0\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x1440FFEC\n\t.word 0x00001021"); /* 0x8C + table */

__asm__(".globl LIBPRESS_OBJ_5E4\nLIBPRESS_OBJ_5E4:\n\t.word 0x8FBF0018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10 */

/**
 * @brief Returns the current MDEC (decompression) status value.
 *
 * Reads and returns the internal MDEC status word, which reflects the
 * current state of the decompression hardware (busy, idle, error, etc.).
 *
 * @return The current MDEC status word.
 */
s32 LIBPRESS_OBJ_5F4(void) {
    return *D_8005DB10;
}

__asm__(".section .rodata\n\t.align 2\n\tD_80010FD8:\n\t.asciz \"%s timeout:\\n\"\n\t.align 2\n\t.align 2\n\t.asciz \"\"\n\t.align 2\n\t.section .text\n\t.globl LIBPRESS_OBJ_60C\n\tLIBPRESS_OBJ_60C:\n\t.word 0x27BDFFE8\n\t.word 0x00802821\n\t.word 0x3C048001\n\t.word 0x24840FD8\n\t.word 0xAFBF0010\n\t.word 0x0C011F45\n\t.word 0x00000000\n\t.word 0x3C038006\n\t.word 0x8C63DB10\n\t.word 0x3C028000\n\t.word 0xAC620000\n\t.word 0x3C028006\n\t.word 0x8C42DAE4\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0x3C028006\n\t.word 0x8C42DAF0\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0x00001021\n\t.word 0x3C038006\n\t.word 0x8C63DAF0\n\t.word 0x3C048006\n\t.word 0x8C84DB10\n\t.word 0x8C630000\n\t.word 0x3C036000\n\t.word 0xAC830000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x84 + table */

__asm__(".globl DecDCTvlcSize2\nDecDCTvlcSize2:\n\t.word 0x3C088006\n\t.word 0x2508DB1C\n\t.word 0x2081FFFF\n\t.word 0x18200004\n\t.word 0x8D020000\n\t.word 0x00040840\n\t.word 0x03E00008\n\t.word 0xAD010000\n\t.L80046D24:\n\t.word 0x3C0100FF\n\t.word 0x3421FFFF\n\t.word 0x03E00008\n\t.word 0xAD010000"); /* 0x30 */

__asm__(".globl DecDCTvlc2\nDecDCTvlc2:\n\t.word 0x3C088006\n\t.word 0x2508DB1C\n\t.word 0x20C60800\n\t.word 0x3C010001\n\t.word 0x00C13820\n\t.word 0x1480000F\n\t.word 0x8D090000\n\t.word 0x3C088006\n\t.word 0x2508DB20\n\t.word 0x8D040000\n\t.word 0x8D050004\n\t.word 0x8D020008\n\t.word 0x8D03000C\n\t.word 0x8D0C0010\n\t.word 0x8D0D0014\n\t.word 0x8D0F0018\n\t.word 0x8D18001C\n\t.word 0x8D190020\n\t.word 0x01294820\n\t.word 0x10000064\n\t.word 0x00A97020\n\t.L80046D88:\n\t.word 0x00006820\n\t.word 0x00007820\n\t.word 0x0000C020\n\t.word 0x0000C820\n\t.word 0x01294820\n\t.word 0x00A97020\n\t.word 0x8C890000\n\t.word 0x948C0004\n\t.word 0x948A0006\n\t.word 0x94820008\n\t.word 0x9483000A\n\t.word 0x214AFFFD\n\t.word 0x05400002\n\t.word 0x000C6280\n\t.word 0x200D0001\n\t.L80046DC4:\n\t.word 0x2084000C\n\t.word 0x00021400\n\t.word 0x00431025\n\t.word 0x00001825\n\t.word 0xACA90000\n\t.word 0x3129FFFF\n\t.word 0x00094880\n\t.word 0x25290004\n\t.word 0x01254820\n\t.word 0x3C088006\n\t.word 0x2508DB44\n\t.word 0xAD090000\n\t.word 0x20A50002\n\t.L80046DF8:\n\t.word 0x11A00035\n\t.word 0x00024582\n\t.word 0x390103FF\n\t.word 0x10200085\n\t.word 0x20A50002\n\t.word 0x21A1FFFD\n\t.word 0x04200002\n\t.word 0x20C1FC00\n\t.word 0x2021FC00\n\t.L80046E1C:\n\t.word 0x00024602\n\t.word 0x00084080\n\t.word 0x01014020\n\t.word 0x95090000\n\t.word 0x950A0002\n\t.word 0x00004024\n\t.word 0x1140000A\n\t.word 0x01221004\n\t.word 0x20010020\n\t.word 0x002A0822\n\t.word 0x00224006\n\t.word 0x04400004\n\t.word 0x01421004\n\t.word 0x200BFFFF\n\t.word 0x002B5806\n\t.word 0x010B4022\n\t.L80046E5C:\n\t.word 0x006A1820\n\t.L80046E60:\n\t.word 0x00691820\n\t.word 0x30610010\n\t.word 0x10200005\n\t.word 0x3063000F\n\t.word 0x94890000\n\t.word 0x20840002\n\t.word 0x00694804\n\t.word 0x00491025\n\t.L80046E80:\n\t.word 0x21A1FFFE\n\t.word 0x1C200008\n\t.word 0x03284820\n\t.word 0x10200004\n\t.word 0x03084820\n\t.word 0x01E84820\n\t.word 0x10000004\n\t.word 0x01E87820\n\t.L80046EA0:\n\t.word 0x10000002\n\t.word 0x0308C020\n\t.L80046EA8:\n\t.word 0x0328C820\n\t.L80046EAC:\n\t.word 0x00094880\n\t.word 0x312903FF\n\t.word 0x01894825\n\t.word 0x21AD0001\n\t.word 0x21A1FFF9\n\t.word 0x14200011\n\t.word 0xA4A90000\n\t.word 0x1000000F\n\t.word 0x21ADFFFA\n\t.L80046ED0:\n\t.word 0x390101FF\n\t.word 0x10200051\n\t.word 0x20A50002\n\t.word 0x00021280\n\t.word 0x2063000A\n\t.word 0x30610010\n\t.word 0x10200005\n\t.word 0x3063000F\n\t.word 0x94890000\n\t.word 0x20840002\n\t.word 0x00694804\n\t.word 0x00491025\n\t.L80046F00:\n\t.word 0x01884025\n\t.word 0xA4A80000\n\t.L80046F08:\n\t.word 0x00AE0823\n\t.word 0x04210054\n\t.word 0x20A50002\n\t.L80046F14:\n\t.word 0x000244C2\n\t.word 0x000840C0\n\t.word 0x01064020\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x15200011\n\t.word 0x312100FF\n\t.word 0x00021200\n\t.word 0x20630008\n\t.word 0x30610010\n\t.word 0x10200005\n\t.word 0x3063000F\n\t.word 0x94880000\n\t.word 0x20840002\n\t.word 0x00684004\n\t.word 0x00481025\n\t.L80046F54:\n\t.word 0x000245C2\n\t.word 0x00084080\n\t.word 0x01074020\n\t.word 0x8D090000\n\t.word 0x00005820\n\t.word 0x10000002\n\t.word 0x312100FF\n\t.L80046F70:\n\t.word 0x8D0B0004\n\t.L80046F74:\n\t.word 0x00221004\n\t.word 0x00611820\n\t.word 0x30610010\n\t.word 0x10200005\n\t.word 0x3063000F\n\t.word 0x94880000\n\t.word 0x20840002\n\t.word 0x00684004\n\t.word 0x00481025\n\t.L80046F98:\n\t.word 0x00094C02\n\t.word 0x39217C1F\n\t.word 0x10200015\n\t.word 0x3921FE00\n\t.word 0x1020FF93\n\t.word 0xA4A90000\n\t.word 0x1160FFD8\n\t.word 0x20A50002\n\t.word 0x316AFFFF\n\t.word 0x39417C1F\n\t.word 0x1020000D\n\t.word 0x3941FE00\n\t.word 0x1020FF8B\n\t.word 0xA4AA0000\n\t.word 0x000B5402\n\t.word 0x1140FFCF\n\t.word 0x20A50002\n\t.word 0x39417C1F\n\t.word 0x10200005\n\t.word 0x3941FE00\n\t.word 0x1020FF83\n\t.word 0xA4AA0000\n\t.word 0x1000FFC8\n\t.word 0x20A50002\n\t.L80046FF8:\n\t.word 0x00024402\n\t.word 0xA4A80000\n\t.word 0x20A50002\n\t.word 0x94880000\n\t.word 0x20840002\n\t.word 0x00021400\n\t.word 0x00684004\n\t.word 0x1000FFBF\n\t.word 0x00481025\n\t.L8004701C:\n\t.word 0x3C088006\n\t.word 0x2508DB44\n\t.word 0x8D090000\n\t.word 0x3408FE00\n\t.L8004702C:\n\t.word 0x00A90823\n\t.word 0x04210004\n\t.word 0x00000000\n\t.word 0xA4A80000\n\t.word 0x1000FFFB\n\t.word 0x20A50002\n\t.L80047044:\n\t.word 0x40096000\n\t.word 0x00000000\n\t.word 0x3C010002\n\t.word 0x01214825\n\t.word 0x40896000\n\t.word 0x03E00008\n\t.word 0x00001020\n\t.L80047060:\n\t.word 0x3C088006\n\t.word 0x2508DB20\n\t.word 0xAD040000\n\t.word 0xAD050004\n\t.word 0xAD020008\n\t.word 0xAD03000C\n\t.word 0xAD0C0010\n\t.word 0xAD0D0014\n\t.word 0xAD0F0018\n\t.word 0xAD18001C\n\t.word 0xAD190020\n\t.word 0x03E00008\n\t.word 0x20020001"); /* 0x360 */

__asm__(".globl DecDCTvlcBuild\nDecDCTvlcBuild:\n\t.word 0x00001821\n\t.word 0x3C078006\n\t.word 0x24E7DB4C\n\t.word 0x00803021\n\t.word 0x240A00F0\n\t.word 0x3C08FFFF\n\t.word 0x35080F01\n\t.word 0x24090F00\n\t.L800470B4:\n\t.word 0x90E20000\n\t.word 0x00000000\n\t.word 0x304500FF\n\t.word 0x2CA200F0\n\t.word 0x10400017\n\t.word 0x24E70001\n\t.word 0x1060000B\n\t.word 0x00000000\n\t.word 0x04A0001A\n\t.word 0x00000000\n\t.L800470DC:\n\t.word 0x00C31023\n\t.word 0x90420000\n\t.word 0x24A5FFFF\n\t.word 0xA0C20000\n\t.word 0x04A1FFFB\n\t.word 0x24C60001\n\t.word 0x08011C50\n\t.word 0x00000000\n\t.L800470FC:\n\t.word 0x04A00010\n\t.word 0x00000000\n\t.L80047104:\n\t.word 0x90E20000\n\t.word 0x24E70001\n\t.word 0x24A5FFFF\n\t.word 0xA0C20000\n\t.word 0x04A1FFFB\n\t.word 0x24C60001\n\t.word 0x08011C50\n\t.word 0x00000000\n\t.L80047124:\n\t.word 0x10AA0006\n\t.word 0x00001821\n\t.word 0x90E30000\n\t.word 0x24E70001\n\t.word 0x00051200\n\t.word 0x00431025\n\t.word 0x00481821"); /* 0xAC */

__asm__(".globl BUILD_OBJ_AC\nBUILD_OBJ_AC:\n\t.word 0x1469FFDC\n\t.word 0x24050004\n\t.word 0x340687FF\n\t.word 0x24840008\n\t.L80047150:\n\t.word 0x94820000\n\t.word 0x9483FFF8\n\t.word 0x24A50001\n\t.word 0x00431026\n\t.word 0xA4820000\n\t.word 0x00C5102A\n\t.word 0x1040FFF9\n\t.word 0x24840002\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x44 */
