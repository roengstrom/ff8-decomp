#include "common.h"

extern u8 D_8005D674;
extern u8 D_8005D680;
extern u8 D_8005D684;
extern u8 D_8005D685;

__asm__(".globl CdInit\nCdInit:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x24100004\n\t.word 0xAFBF0014\n\t.L80043304:\n\t.word 0x0C010D0C\n\t.word 0x24040001\n\t.word 0x24030001\n\t.word 0x1443000E\n\t.word 0x2610FFFF\n\t.word 0x3C048004\n\t.word 0x0C010D5E\n\t.word 0x24843378\n\t.word 0x3C048004\n\t.word 0x0C010D63\n\t.word 0x248433A0\n\t.word 0x3C048004\n\t.word 0x0C0118F3\n\t.word 0x248433C8\n\t.word 0x0C0118F8\n\t.word 0x00002021\n\t.word 0x08010CDA\n\t.word 0x24020001\n\t.L8004334C:\n\t.word 0x2402FFFF\n\t.word 0x1602FFEC\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840ABC\n\t.word 0x00001021"); /* 0x74 */

__asm__(".globl EVENT_OBJ_74\nEVENT_OBJ_74:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x10 */

/**
 * @brief Delivers a CD-ROM "data ready" event.
 *
 * Signals the BIOS event system that CD data is ready by delivering
 * event class 0xF0000003 (HwCdRom) with spec 0x20 (EvSpACK).
 */
void EVENT_OBJ_84(void) {
    DeliverEvent(0xF0000003, 0x20);
}

/**
 * @brief Delivers a CD-ROM "complete" event.
 *
 * Signals the BIOS event system that a CD command has completed by delivering
 * event class 0xF0000003 (HwCdRom) with spec 0x40 (EvSpCOMP).
 */
void EVENT_OBJ_AC(void) {
    DeliverEvent(0xF0000003, 0x40);
}

__asm__(".globl EVENT_OBJ_D4\nEVENT_OBJ_D4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x3C04F000\n\t.word 0x34840003\n\t.word 0x0C011C7D\n\t.word 0x24050040\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x2C */

/**
 * @brief Returns the current CD-ROM drive status.
 *
 * Reads the cached CD-ROM status byte. The status reflects the drive's
 * current state (e.g., standby, seeking, reading, playing).
 *
 * @return The CD-ROM status byte.
 */
u8 CdStatus(void) {
    return D_8005D674;
}

/**
 * @brief Returns the current CD-ROM mode setting.
 *
 * Reads the cached CD-ROM mode byte, which reflects the mode most recently
 * set by CdControl(CdlSetmode, ...). Includes flags for double speed,
 * XA-ADPCM, sector size, etc.
 *
 * @return The CD-ROM mode byte.
 */
u8 CdMode(void) {
    return D_8005D684;
}

/**
 * @brief Returns the last CD-ROM command issued.
 *
 * Reads the cached byte identifying the most recent CD-ROM command
 * sent via CdControl/CdControlF/CdControlB.
 *
 * @return The last CD-ROM command code.
 */
u8 CdLastCom(void) {
    return D_8005D685;
}

/**
 * @brief Returns a pointer to the last read CD-ROM position.
 *
 * Provides access to the internal CdlLOC structure containing the last
 * known position (minute/second/sector) reported by the CD-ROM drive.
 *
 * @return Pointer to the internal CdlLOC position structure.
 */
u8 *CdLastPos(void) {
    return &D_8005D680;
}

__asm__(".globl CdReset\nCdReset:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24020002\n\t.word 0x16020005\n\t.word 0xAFBF0014\n\t.word 0x0C011320\n\t.word 0x00000000\n\t.word 0x08010D23\n\t.word 0x24020001\n\t.L80043458:\n\t.word 0x0C011333\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x24020001\n\t.word 0x16020007\n\t.word 0x00000000\n\t.word 0x0C0112E4\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x14600002\n\t.word 0x00001021\n\t.word 0x24020001"); /* 0x5C */

__asm__(".globl SYS_OBJ_98\nSYS_OBJ_98:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x10 */

/**
 * @brief Flushes the CD-ROM subsystem command queue.
 *
 * Clears any pending CD-ROM commands and resets the internal command state
 * by calling the low-level CD_flush routine.
 */
void CdFlush(void) { CD_flush(); }

__asm__(".globl CdSetDebug\nCdSetDebug:\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x3C018006\n\t.word 0x03E00008\n\t.word 0xAC24D670"); /* 0x14 */

__asm__(".globl CdComstr\nCdComstr:\n\t.word 0x308400FF\n\t.word 0x2C82001C\n\t.word 0x10400006\n\t.word 0x00041080\n\t.word 0x3C018006\n\t.word 0x00220821\n\t.word 0x8C22D68C\n\t.word 0x08010D3F\n\t.word 0x00000000\n\t.L800434F4:\n\t.word 0x3C028001\n\t.word 0x24420ADC"); /* 0x2C */

/**
 * @brief Empty stub in the CD-ROM system object table.
 *
 * Placeholder function in the libcd internal dispatch table. No-op in this
 * SDK version.
 */
void SYS_OBJ_108(void) {
}

__asm__(".globl CdIntstr\nCdIntstr:\n\t.word 0x308400FF\n\t.word 0x2C820007\n\t.word 0x10400006\n\t.word 0x00041080\n\t.word 0x3C018006\n\t.word 0x00220821\n\t.word 0x8C22D70C\n\t.word 0x08010D4C\n\t.word 0x00000000\n\t.L80043528:\n\t.word 0x3C028001\n\t.word 0x24420ADC"); /* 0x2C */

/**
 * @brief Empty stub in the CD-ROM system object table.
 *
 * Placeholder function in the libcd internal dispatch table. No-op in this
 * SDK version.
 */
void SYS_OBJ_13C(void) {
}

/**
 * @brief Waits for a previously issued CD-ROM command to complete.
 *
 * Blocks until the current CD-ROM command finishes execution by calling
 * the low-level CD_sync routine. Used for synchronous CD command flow.
 */
void CdSync(void) { CD_sync(); }

/**
 * @brief Waits for the CD-ROM data transfer to become ready.
 *
 * Blocks until the CD-ROM data buffer is ready for reading by calling
 * the low-level CD_ready routine.
 */
void CdReady(void) { CD_ready(); }

__asm__(".globl CdSyncCallback\nCdSyncCallback:\n\t.word 0x3C028006\n\t.word 0x8C42D664\n\t.word 0x3C018006\n\t.word 0x03E00008\n\t.word 0xAC24D664"); /* 0x14 */

__asm__(".globl CdReadyCallback\nCdReadyCallback:\n\t.word 0x3C028006\n\t.word 0x8C42D668\n\t.word 0x3C018006\n\t.word 0x03E00008\n\t.word 0xAC24D668"); /* 0x14 */

__asm__(".globl CdControl\nCdControl:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB00010\n\t.word 0x24100003\n\t.word 0xAFB3001C\n\t.word 0x329300FF\n\t.word 0x3C038006\n\t.word 0x2463D5DC\n\t.word 0xAFB50024\n\t.word 0x3C158006\n\t.word 0x8EB5D664\n\t.word 0x00131080\n\t.word 0xAFB60028\n\t.word 0x0043B021\n\t.word 0xAFB7002C\n\t.word 0x0000B821\n\t.word 0xAFBE0030\n\t.word 0x241EFFFF\n\t.word 0xAFBF0034\n\t.L80043600:\n\t.word 0x3C018006\n\t.word 0xAC20D664\n\t.word 0x24080001\n\t.word 0x1268000B\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x9042D674\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400005\n\t.word 0x24040001\n\t.word 0x00002821\n\t.word 0x00003021\n\t.word 0x0C01118A\n\t.word 0x00003821\n\t.L8004363C:\n\t.word 0x1220000B\n\t.word 0x00000000\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x24040002\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C01118A\n\t.word 0x00003821\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L8004366C:\n\t.word 0x3C018006\n\t.word 0xAC35D664\n\t.word 0x328400FF\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C01118A\n\t.word 0x00003821\n\t.word 0x10400008\n\t.word 0x26E20001\n\t.L80043690:\n\t.word 0x2610FFFF\n\t.word 0x161EFFDA\n\t.word 0x00000000\n\t.word 0x3C018006\n\t.word 0xAC35D664\n\t.word 0x2417FFFF\n\t.word 0x26E20001\n\t.L800436AC:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0038"); /* 0x13C */

__asm__(".globl CdControlF\nCdControlF:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB00010\n\t.word 0x24100003\n\t.word 0xAFBE0030\n\t.word 0x241E0001\n\t.word 0xAFB20018\n\t.word 0x327200FF\n\t.word 0x3C038006\n\t.word 0x2463D5DC\n\t.word 0xAFB40020\n\t.word 0x3C148006\n\t.word 0x8E94D664\n\t.word 0x00121080\n\t.word 0xAFB50024\n\t.word 0x0043A821\n\t.word 0xAFB60028\n\t.word 0x0000B021\n\t.word 0xAFB7002C\n\t.word 0x2417FFFF\n\t.word 0xAFBF0034\n\t.L8004373C:\n\t.word 0x3C018006\n\t.word 0x125E000B\n\t.word 0xAC20D664\n\t.word 0x3C028006\n\t.word 0x9042D674\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400005\n\t.word 0x24040001\n\t.word 0x00002821\n\t.word 0x00003021\n\t.word 0x0C01118A\n\t.word 0x00003821\n\t.L80043770:\n\t.word 0x1220000B\n\t.word 0x00000000\n\t.word 0x8EA20000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x24040002\n\t.word 0x02202821\n\t.word 0x00003021\n\t.word 0x0C01118A\n\t.word 0x00003821\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L800437A0:\n\t.word 0x3C018006\n\t.word 0xAC34D664\n\t.word 0x326400FF\n\t.word 0x02202821\n\t.word 0x00003021\n\t.word 0x0C01118A\n\t.word 0x24070001\n\t.word 0x10400008\n\t.word 0x26C20001\n\t.L800437C4:\n\t.word 0x2610FFFF\n\t.word 0x1617FFDC\n\t.word 0x00000000\n\t.word 0x3C018006\n\t.word 0xAC34D664\n\t.word 0x2416FFFF\n\t.word 0x26C20001\n\t.L800437E0:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0038"); /* 0x134 */

__asm__(".globl CdControlB\nCdControlB:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB00010\n\t.word 0x24100003\n\t.word 0xAFBE0030\n\t.word 0x241E0001\n\t.word 0xAFB3001C\n\t.word 0x329300FF\n\t.word 0x3C038006\n\t.word 0x2463D5DC\n\t.word 0xAFB50024\n\t.word 0x3C158006\n\t.word 0x8EB5D664\n\t.word 0x00131080\n\t.word 0xAFB60028\n\t.word 0x0043B021\n\t.word 0xAFB7002C\n\t.word 0x2417FFFF\n\t.word 0xAFBF0034\n\t.L80043870:\n\t.word 0x3C018006\n\t.word 0x127E000B\n\t.word 0xAC20D664\n\t.word 0x3C028006\n\t.word 0x9042D674\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400005\n\t.word 0x24040001\n\t.word 0x00002821\n\t.word 0x00003021\n\t.word 0x0C01118A\n\t.word 0x00003821\n\t.L800438A4:\n\t.word 0x1220000B\n\t.word 0x00000000\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x24040002\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C01118A\n\t.word 0x00003821\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L800438D4:\n\t.word 0x3C018006\n\t.word 0xAC35D664\n\t.word 0x328400FF\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C01118A\n\t.word 0x00003821\n\t.word 0x10400006\n\t.word 0x00001021\n\t.L800438F8:\n\t.word 0x2610FFFF\n\t.word 0x1617FFDC\n\t.word 0x2402FFFF\n\t.word 0x3C018006\n\t.word 0xAC35D664\n\t.L8004390C:\n\t.word 0x14400006\n\t.word 0x00002021\n\t.word 0x0C011038\n\t.word 0x02402821\n\t.word 0x38420002\n\t.word 0x08010E4B\n\t.word 0x2C420001\n\t.L80043928:\n\t.word 0x00001021"); /* 0x11C */

__asm__(".globl SYS_OBJ_538\nSYS_OBJ_538:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0038"); /* 0x30 */

/**
 * @brief Sets the CD-ROM audio mixing volume.
 *
 * Applies the CD audio volume settings specified in the CdlATV structure
 * pointed to by a0, then returns success. Controls the CD-DA and XA-ADPCM
 * audio mixing levels for left/right channels.
 *
 * @param a0 Pointer to volume structure (CdlATV: volumes for L-to-L, L-to-R,
 *           R-to-R, R-to-L mixing).
 * @return Always returns 1 (success).
 */
s32 CdMix(s32 *a0) {
    CD_vol(a0);
    return 1;
}

/**
 * @brief Reads raw sector data from the CD-ROM data buffer.
 *
 * Transfers a1 words of sector data from the CD-ROM hardware buffer into
 * the memory location pointed to by a0. Uses DMA channel 3.
 *
 * @param a0 Pointer to the destination buffer for sector data.
 * @param a1 Number of 32-bit words to transfer.
 * @return 1 on success, 0 on failure.
 */
s32 CdGetSector(void *a0, s32 a1) {
    return CD_getsector(a0, a1) == 0;
}

/**
 * @brief Reads raw sector data from the CD-ROM data buffer (alternate method).
 *
 * Transfers a1 words of sector data from the CD-ROM hardware buffer into
 * the memory location pointed to by a0. Uses programmed I/O instead of DMA.
 *
 * @param a0 Pointer to the destination buffer for sector data.
 * @param a1 Number of 32-bit words to transfer.
 * @return 1 on success, 0 on failure.
 */
s32 CdGetSector2(void *a0, s32 a1) {
    return CD_getsector2(a0, a1) == 0;
}

/**
 * @brief Registers a callback for CD-ROM DMA data transfer completion.
 *
 * Sets a user-defined callback function to be invoked when a CD-ROM DMA
 * transfer (DMA channel 3) completes.
 *
 * @param a0 Pointer to the callback function, or 0 to disable.
 */
void CdDataCallback(a0) s32 a0; { DMACallback(3, a0); }

/**
 * @brief Waits for a CD-ROM data transfer to complete.
 *
 * Blocks until the current CD-ROM DMA data transfer finishes by calling
 * the low-level CD_datasync routine.
 */
void CdDataSync(void) { CD_datasync(); }

__asm__(".globl CdIntToPos\nCdIntToPos:\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x24840096\n\t.word 0x00830018\n\t.word 0x00A01021\n\t.word 0x3C058888\n\t.word 0x34A58889\n\t.word 0x00001810\n\t.word 0x000338C3\n\t.word 0x00041FC3\n\t.word 0x00E33823\n\t.word 0x00E50018\n\t.word 0x3C096666\n\t.word 0x35296667\n\t.word 0x00072880\n\t.word 0x00A72821\n\t.word 0x00051900\n\t.word 0x00003010\n\t.word 0x00651823\n\t.word 0x00832023\n\t.word 0x00890018\n\t.word 0x00071FC3\n\t.word 0x00C74021\n\t.word 0x00084143\n\t.word 0x01034023\n\t.word 0x00081900\n\t.word 0x00681823\n\t.word 0x00002810\n\t.word 0x00031880\n\t.word 0x00E33823\n\t.word 0x00E90018\n\t.word 0x00041FC3\n\t.word 0x00052883\n\t.word 0x00A32823\n\t.word 0x00053100\n\t.word 0x00051880\n\t.word 0x00651821\n\t.word 0x00031840\n\t.word 0x00832023\n\t.word 0x00005810\n\t.word 0x00C43021\n\t.word 0x00071FC3\n\t.word 0x01090018\n\t.word 0xA0460002\n\t.word 0x000B2083\n\t.word 0x00832023\n\t.word 0x00042900\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00E33823\n\t.word 0x00A72821\n\t.word 0x00081FC3\n\t.word 0xA0450001\n\t.word 0x00004810\n\t.word 0x00092083\n\t.word 0x00832023\n\t.word 0x00042900\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x01034023\n\t.word 0x00A82821\n\t.word 0x03E00008\n\t.word 0xA0450000"); /* 0x104 */

s32 CdPosToInt(u8 *pos) {
    register u32 v0 asm("$2");
    register u32 v1 asm("$3");
    register u32 a0r asm("$4");
    register u32 a1 asm("$5");
    register u32 a2 asm("$6");

    v1 = pos[0];
    a2 = pos[1];
    a1 = v1 >> 4;
    v0 = (a1 << 2) + a1;
    v0 <<= 1;
    v1 &= 0xF;
    v0 += v1;
    a1 = (v0 << 4) - v0;
    a1 <<= 2;
    v1 = a2 >> 4;
    v0 = (v1 << 2) + v1;
    v0 <<= 1;
    a2 &= 0xF;
    v0 += a2;
    a1 += v0;
    v1 = (a1 << 2) + a1;
    v0 = (v1 << 4) - v1;
    a1 = ((volatile u8 *)pos)[2];
    a0r = a1 >> 4;
    v1 = (a0r << 2) + a0r;
    v1 <<= 1;
    a1 &= 0xF;
    v1 += a1;
    v0 += v1;
    return v0 - 150;
}

__asm__(".globl BIOS_OBJ_0\nBIOS_OBJ_0:\n\t.word 0x27BDFFD0\n\t.word 0x3C038006\n\t.word 0x8C63D92C\n\t.word 0x24020001\n\t.word 0xAFBF0028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0xA0620000\n\t.word 0x3C048006\n\t.word 0x8C84D938\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x30420007\n\t.word 0xA3A20010\n\t.word 0x93A20010\n\t.word 0x00000000\n\t.word 0x1040013F\n\t.word 0x00008821\n\t.word 0x08010EFA\n\t.word 0x00000000\n\t.L80043BD8:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x30420007\n\t.word 0xA3A20010"); /* 0x64 */

extern char BIOS_OBJ_3A8__cd[] __asm__("BIOS_OBJ_3A8");
extern char BIOS_OBJ_35C__cd[] __asm__("BIOS_OBJ_35C");
extern char BIOS_OBJ_25C__cd[] __asm__("BIOS_OBJ_25C");
extern char BIOS_OBJ_428__cd[] __asm__("BIOS_OBJ_428");
extern char BIOS_OBJ_4A8__cd[] __asm__("BIOS_OBJ_4A8");
void *const jtbl_80010C9C__tbl[] __asm__("jtbl_80010C9C") = {
    &BIOS_OBJ_3A8__cd, &BIOS_OBJ_35C__cd, &BIOS_OBJ_25C__cd, &BIOS_OBJ_428__cd, &BIOS_OBJ_4A8__cd,
};
__asm__(".section .text\n\t.globl BIOS_OBJ_64\n\tBIOS_OBJ_64:\n\t.word 0x90820000\n\t.word 0x93A30010\n\t.word 0x30420007\n\t.word 0x1462FFF8\n\t.word 0x00008021\n\t.word 0x27A40018\n\t.L80043C00:\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040000A\n\t.word 0x00901821\n\t.word 0x3C028006\n\t.word 0x8C42D930\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x26100001\n\t.word 0xA0620000\n\t.word 0x2A020008\n\t.word 0x1440FFF0\n\t.word 0x00000000\n\t.L80043C44:\n\t.word 0x2A020008\n\t.word 0x10400008\n\t.word 0x02001821\n\t.word 0x27A40018\n\t.word 0x00831021\n\t.L80043C58:\n\t.word 0xA0400000\n\t.word 0x24630001\n\t.word 0x28620008\n\t.word 0x1440FFFC\n\t.word 0x00831021\n\t.L80043C6C:\n\t.word 0x3C038006\n\t.word 0x8C63D92C\n\t.word 0x24020001\n\t.word 0xA0620000\n\t.word 0x3C028006\n\t.word 0x8C42D938\n\t.word 0x24030007\n\t.word 0xA0430000\n\t.word 0x3C028006\n\t.word 0x8C42D934\n\t.word 0x00000000\n\t.word 0xA0430000\n\t.word 0x93A30010\n\t.word 0x24020003\n\t.word 0x1462000B\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x9042D685\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x3C018006\n\t.word 0x00220821\n\t.word 0x8C22D82C\n\t.word 0x00000000\n\t.word 0x1040001A\n\t.word 0x00000000\n\t.L80043CD4:\n\t.word 0x3C028006\n\t.word 0x8C42D674\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x93A20018\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D67C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x3C018006\n\t.word 0xAC22D67C\n\t.L80043D18:\n\t.word 0x93A20018\n\t.word 0x93A30019\n\t.word 0x304200FF\n\t.word 0x3051001D\n\t.word 0x3C018006\n\t.word 0xAC22D674\n\t.word 0x3C018006\n\t.word 0xAC23D678\n\t.L80043D38:\n\t.word 0x93A30010\n\t.word 0x24020005\n\t.word 0x1462001B\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x18400016\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840C54\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x1840000E\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x9042D685\n\t.word 0x3C068006\n\t.word 0x8CC6D674\n\t.word 0x3C078006\n\t.word 0x8CE7D678\n\t.word 0x00021080\n\t.word 0x3C058006\n\t.word 0x00A22821\n\t.word 0x8CA5D68C\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840C60\n\t.L80043DB0:\n\t.word 0x93A20010\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x104000BA\n\t.word 0x00031080\n\t.word 0x3C018001\n\t.word 0x00220821\n\t.word 0x8C220C9C\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl BIOS_OBJ_25C\nBIOS_OBJ_25C:\n\t.word 0x12200012\n\t.word 0x24020005\n\t.word 0x3C038006\n\t.word 0x2463D944\n\t.word 0xA0620000\n\t.word 0x3C038009\n\t.word 0x2463A6E8\n\t.word 0x10600049\n\t.word 0x27A50018\n\t.word 0x24040007\n\t.word 0x2406FFFF\n\t.L80043E0C:\n\t.word 0x90A20000\n\t.word 0x24A50001\n\t.word 0x2484FFFF\n\t.word 0xA0620000\n\t.word 0x1486FFFB\n\t.word 0x24630001\n\t.word 0x08011033\n\t.word 0x24020002\n\t.L80043E2C:\n\t.word 0x3C028006\n\t.word 0x9042D685\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x3C018006\n\t.word 0x00220821\n\t.word 0x8C22D72C\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x24020003\n\t.word 0x3C038006\n\t.word 0x2463D944\n\t.word 0xA0620000\n\t.word 0x3C038009\n\t.word 0x2463A6E8\n\t.word 0x10600009\n\t.word 0x27A50018\n\t.word 0x24040007\n\t.word 0x2406FFFF\n\t.L80043E78:\n\t.word 0x90A20000\n\t.word 0x24A50001\n\t.word 0x2484FFFF\n\t.word 0xA0620000\n\t.word 0x1486FFFB\n\t.word 0x24630001\n\t.L80043E90:\n\t.word 0x08011033\n\t.word 0x24020001\n\t.L80043E98:\n\t.word 0x3C038006\n\t.word 0x2463D944\n\t.word 0x24020002\n\t.word 0xA0620000\n\t.word 0x3C038009\n\t.word 0x2463A6E8\n\t.word 0x1060001C\n\t.word 0x27A50018\n\t.word 0x24040007\n\t.word 0x2406FFFF\n\t.L80043EC0:\n\t.word 0x90A20000\n\t.word 0x24A50001\n\t.word 0x2484FFFF\n\t.word 0xA0620000\n\t.word 0x1486FFFB\n\t.word 0x24630001\n\t.word 0x08011033\n\t.word 0x24020002"); /* 0x100 */

__asm__(".globl BIOS_OBJ_35C\nBIOS_OBJ_35C:\n\t.word 0x12200002\n\t.word 0x24020002\n\t.word 0x24020005\n\t.L80043EEC:\n\t.word 0x3C018006\n\t.word 0xA022D944\n\t.word 0x3C038009\n\t.word 0x2463A6E8\n\t.word 0x10600009\n\t.word 0x27A50018\n\t.word 0x24040007\n\t.word 0x2406FFFF\n\t.L80043F0C:\n\t.word 0x90A20000\n\t.word 0x24A50001\n\t.word 0x2484FFFF\n\t.word 0xA0620000\n\t.word 0x1486FFFB\n\t.word 0x24630001\n\t.L80043F24:\n\t.word 0x08011033\n\t.word 0x24020002"); /* 0x4C */

__asm__(".globl BIOS_OBJ_3A8\nBIOS_OBJ_3A8:\n\t.word 0x12200004\n\t.word 0x24020001\n\t.word 0x16020002\n\t.word 0x00000000\n\t.word 0x00008821\n\t.L80043F40:\n\t.word 0x12200002\n\t.word 0x24030001\n\t.word 0x24030005\n\t.L80043F4C:\n\t.word 0x3C028006\n\t.word 0x2442D944\n\t.word 0xA0430001\n\t.word 0x3C038009\n\t.word 0x2463A6F0\n\t.word 0x10600009\n\t.word 0x27A50018\n\t.word 0x24040007\n\t.word 0x2406FFFF\n\t.L80043F70:\n\t.word 0x90A20000\n\t.word 0x24A50001\n\t.word 0x2484FFFF\n\t.word 0xA0620000\n\t.word 0x1486FFFB\n\t.word 0x24630001\n\t.L80043F88:\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x3C038006\n\t.word 0x8C63D938\n\t.word 0x24020004\n\t.word 0x08011033\n\t.word 0xA0600000"); /* 0x80 */

__asm__(".globl BIOS_OBJ_428\nBIOS_OBJ_428:\n\t.word 0x3C048009\n\t.word 0x2484A6F8\n\t.word 0x3C028006\n\t.word 0x2442D944\n\t.word 0x24030004\n\t.word 0xA0430002\n\t.word 0x90430002\n\t.word 0x27A50018\n\t.word 0xA0430001\n\t.word 0x10800008\n\t.word 0x24030007\n\t.word 0x2406FFFF\n\t.L80043FDC:\n\t.word 0x90A20000\n\t.word 0x24A50001\n\t.word 0x2463FFFF\n\t.word 0xA0820000\n\t.word 0x1466FFFB\n\t.word 0x24840001\n\t.L80043FF4:\n\t.word 0x3C038009\n\t.word 0x2463A6F0\n\t.word 0x10600009\n\t.word 0x27A50018\n\t.word 0x24040007\n\t.word 0x2406FFFF\n\t.L8004400C:\n\t.word 0x90A20000\n\t.word 0x24A50001\n\t.word 0x2484FFFF\n\t.word 0xA0620000\n\t.word 0x1486FFFB\n\t.word 0x24630001\n\t.L80044024:\n\t.word 0x08011033\n\t.word 0x24020004"); /* 0x80 */

__asm__(".globl BIOS_OBJ_4A8\nBIOS_OBJ_4A8:\n\t.word 0x3C048009\n\t.word 0x2484A6E8\n\t.word 0x3C028006\n\t.word 0x2442D944\n\t.word 0x24030005\n\t.word 0xA0430001\n\t.word 0x90430001\n\t.word 0x27A50018\n\t.word 0xA0430000\n\t.word 0x10800008\n\t.word 0x24030007\n\t.word 0x2406FFFF\n\t.L8004405C:\n\t.word 0x90A20000\n\t.word 0x24A50001\n\t.word 0x2463FFFF\n\t.word 0xA0820000\n\t.word 0x1466FFFB\n\t.word 0x24840001\n\t.L80044074:\n\t.word 0x3C038009\n\t.word 0x2463A6F0\n\t.word 0x10600009\n\t.word 0x27A50018\n\t.word 0x24040007\n\t.word 0x2406FFFF\n\t.L8004408C:\n\t.word 0x90A20000\n\t.word 0x24A50001\n\t.word 0x2484FFFF\n\t.word 0xA0620000\n\t.word 0x1486FFFB\n\t.word 0x24630001\n\t.L800440A4:\n\t.word 0x08011033\n\t.word 0x24020006\n\t.L800440AC:\n\t.word 0x3C048001\n\t.word 0x0C011F0F\n\t.word 0x24840C7C\n\t.word 0x93A50010\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840C90\n\t.L800440C8:\n\t.word 0x00001021"); /* 0xA0 */

__asm__(".globl BIOS_OBJ_548\nBIOS_OBJ_548:\n\t.word 0x8FBF0028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x03E00008\n\t.word 0x27BD0030"); /* 0x14 */

__asm__(".rdata");
const char D_80010CB0[] __asm__("D_80010CB0") = "CD_sync";
__asm__(".section .text\n\t.globl CD_sync\n\tCD_sync:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0xAFB70034\n\t.word 0x00A0B821\n\t.word 0x2404FFFF\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C01098D\n\t.word 0xAFB00018\n\t.word 0x3C1E8006\n\t.word 0x27DED68C\n\t.word 0x3C148006\n\t.word 0x2694D70C\n\t.word 0x3C128006\n\t.word 0x2652D944\n\t.word 0x26550001\n\t.word 0x24130002\n\t.word 0x244203C0\n\t.word 0x3C018009\n\t.word 0xAC22A700\n\t.word 0x3C028001\n\t.word 0x24420CB0\n\t.word 0x3C018009\n\t.word 0xAC20A704\n\t.word 0x3C018009\n\t.word 0xAC22A708\n\t.L80044160:\n\t.word 0x0C01098D\n\t.word 0x2404FFFF\n\t.word 0x3C038009\n\t.word 0x8C63A700\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x1460000C\n\t.word 0x00000000\n\t.word 0x3C028009\n\t.word 0x8C42A704\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x24420001\n\t.word 0x3C018009\n\t.word 0xAC22A704\n\t.word 0x3C02003C\n\t.word 0x0043102A\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.L800441AC:\n\t.word 0x3C048001\n\t.word 0x0C011F0F\n\t.word 0x24840C28\n\t.word 0x92440000\n\t.word 0x92420001\n\t.word 0x3C058009\n\t.word 0x8CA5A708\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00042080\n\t.word 0x8C430000\n\t.word 0x3C028006\n\t.word 0x9042D685\n\t.word 0x00942021\n\t.word 0x00021080\n\t.word 0x005E1021\n\t.word 0xAFA30010\n\t.word 0x8C460000\n\t.word 0x8C870000\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840C38\n\t.word 0x0C0112AF\n\t.word 0x00000000\n\t.word 0x08011086\n\t.word 0x2402FFFF\n\t.L80044214:\n\t.word 0x00001021"); /* 0x144 */

__asm__(".globl BIOS_OBJ_694\nBIOS_OBJ_694:\n\t.word 0x14400045\n\t.word 0x2402FFFF\n\t.word 0x0C010A66\n\t.word 0x00000000\n\t.word 0x10400029\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x30510003"); /* 0x30 */

__asm__(".globl BIOS_OBJ_6C4\nBIOS_OBJ_6C4:\n\t.word 0x0C010EE1\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x1200001A\n\t.word 0x32020004\n\t.word 0x1040000B\n\t.word 0x32020002\n\t.word 0x3C028006\n\t.word 0x8C42D668\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x92A40000\n\t.word 0x3C058009\n\t.word 0x0040F809\n\t.word 0x24A5A6F0\n\t.L80044288:\n\t.word 0x32020002\n\t.L8004428C:\n\t.word 0x1040FFEE\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D664\n\t.word 0x00000000\n\t.word 0x1040FFE9\n\t.word 0x00000000\n\t.word 0x92440000\n\t.word 0x3C058009\n\t.word 0x0040F809\n\t.word 0x24A5A6E8\n\t.word 0x08011092\n\t.word 0x00000000\n\t.L800442C0:\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x00000000\n\t.word 0xA0510000\n\t.L800442D0:\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x304600FF\n\t.word 0x10D30003\n\t.word 0x24020005\n\t.word 0x14C20010\n\t.word 0x00000000\n\t.L800442EC:\n\t.word 0xA2530000\n\t.word 0x02E02821\n\t.word 0x3C048009\n\t.word 0x2484A6E8\n\t.word 0x10A00008\n\t.word 0x24030007\n\t.word 0x2407FFFF\n\t.L80044308:\n\t.word 0x90820000\n\t.word 0x24840001\n\t.word 0x2463FFFF\n\t.word 0xA0A20000\n\t.word 0x1467FFFB\n\t.word 0x24A50001\n\t.L80044320:\n\t.word 0x080110CC\n\t.word 0x00C01021\n\t.L80044328:\n\t.word 0x12C0FF8D\n\t.word 0x00001021"); /* 0xE8 */

__asm__(".globl BIOS_OBJ_7AC\nBIOS_OBJ_7AC:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x03E00008\n\t.word 0x27BD0040"); /* 0x30 */

__asm__(".rdata");
const char D_80010CB8[12] __asm__("D_80010CB8") = "CD_ready";
__asm__(".section .text\n\t.globl CD_ready\n\tCD_ready:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0x2404FFFF\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C01098D\n\t.word 0xAFB00018\n\t.word 0x3C1E8006\n\t.word 0x27DED68C\n\t.word 0x3C158006\n\t.word 0x26B5D70C\n\t.word 0x3C128006\n\t.word 0x2652D944\n\t.word 0x26560001\n\t.word 0x26540002\n\t.word 0x244203C0\n\t.word 0x3C018009\n\t.word 0xAC22A700\n\t.word 0x3C028001\n\t.word 0x24420CB8\n\t.word 0x3C018009\n\t.word 0xAC20A704\n\t.word 0x3C018009\n\t.word 0xAC22A708\n\t.L800443E0:\n\t.word 0x0C01098D\n\t.word 0x2404FFFF\n\t.word 0x3C038009\n\t.word 0x8C63A700\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x1460000C\n\t.word 0x00000000\n\t.word 0x3C028009\n\t.word 0x8C42A704\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x24420001\n\t.word 0x3C018009\n\t.word 0xAC22A704\n\t.word 0x3C02003C\n\t.word 0x0043102A\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.L8004442C:\n\t.word 0x3C048001\n\t.word 0x0C011F0F\n\t.word 0x24840C28\n\t.word 0x92440000\n\t.word 0x92420001\n\t.word 0x3C058009\n\t.word 0x8CA5A708\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x00042080\n\t.word 0x8C430000\n\t.word 0x3C028006\n\t.word 0x9042D685\n\t.word 0x00952021\n\t.word 0x00021080\n\t.word 0x005E1021\n\t.word 0xAFA30010\n\t.word 0x8C460000\n\t.word 0x8C870000\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840C38\n\t.word 0x0C0112AF\n\t.word 0x00000000\n\t.word 0x08011126\n\t.word 0x2402FFFF\n\t.L80044494:\n\t.word 0x00001021"); /* 0x144 */

__asm__(".globl BIOS_OBJ_914\nBIOS_OBJ_914:\n\t.word 0x14400057\n\t.word 0x2402FFFF\n\t.word 0x0C010A66\n\t.word 0x00000000\n\t.word 0x10400029\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x30510003"); /* 0x30 */

__asm__(".globl BIOS_OBJ_944\nBIOS_OBJ_944:\n\t.word 0x0C010EE1\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x1200001A\n\t.word 0x32020004\n\t.word 0x1040000B\n\t.word 0x32020002\n\t.word 0x3C028006\n\t.word 0x8C42D668\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x92C40000\n\t.word 0x3C058009\n\t.word 0x0040F809\n\t.word 0x24A5A6F0\n\t.L80044508:\n\t.word 0x32020002\n\t.L8004450C:\n\t.word 0x1040FFEE\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D664\n\t.word 0x00000000\n\t.word 0x1040FFE9\n\t.word 0x00000000\n\t.word 0x92440000\n\t.word 0x3C058009\n\t.word 0x0040F809\n\t.word 0x24A5A6E8\n\t.word 0x08011132\n\t.word 0x00000000\n\t.L80044540:\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x00000000\n\t.word 0xA0510000\n\t.L80044550:\n\t.word 0x92820000\n\t.word 0x00000000\n\t.word 0x304600FF\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0xA2400002\n\t.word 0x3C048009\n\t.word 0x2484A6F8\n\t.word 0x1260001D\n\t.word 0x02602821\n\t.word 0x24030007\n\t.word 0x2407FFFF\n\t.L80044580:\n\t.word 0x90820000\n\t.word 0x24840001\n\t.word 0x2463FFFF\n\t.word 0xA0A20000\n\t.word 0x1467FFFB\n\t.word 0x24A50001\n\t.word 0x0801117E\n\t.word 0x00C01021\n\t.L800445A0:\n\t.word 0x9282FFFF\n\t.word 0x00000000\n\t.word 0x304600FF\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0xA2400001\n\t.word 0x02602821\n\t.word 0x3C048009\n\t.word 0x2484A6F0\n\t.word 0x10A00008\n\t.word 0x24030007\n\t.word 0x2407FFFF\n\t.L800445D0:\n\t.word 0x90820000\n\t.word 0x24840001\n\t.word 0x2463FFFF\n\t.word 0xA0A20000\n\t.word 0x1467FFFB\n\t.word 0x24A50001\n\t.L800445E8:\n\t.word 0x0801117E\n\t.word 0x00C01021\n\t.L800445F0:\n\t.word 0x12E0FF7B\n\t.word 0x00001021"); /* 0x130 */

__asm__(".globl BIOS_OBJ_A74\nBIOS_OBJ_A74:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x03E00008\n\t.word 0x27BD0040"); /* 0x30 */

__asm__(".rdata");
const char D_80010CC4[8] __asm__("D_80010CC4") = "%s...\n";
const char D_80010CCC[16] __asm__("D_80010CCC") = "%s: no param\n";
const char D_80010CDC[60] __asm__("D_80010CDC") = "CD_cw\000\000\000" "$Id: bios.c,v 1.86 1997/03/28 07:42:42 makoto Exp $";
__asm__(".section .text\n\t.globl CD_cw\n\tCD_cw:\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x27BDFFC8\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB60030\n\t.word 0x00C0B021\n\t.word 0xAFB20020\n\t.word 0x00E09021\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x28420002\n\t.word 0x14400009\n\t.word 0xAFB30024\n\t.word 0x322200FF\n\t.word 0x00021080\n\t.word 0x3C058006\n\t.word 0x00A22821\n\t.word 0x8CA5D68C\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840CC4\n\t.L8004468C:\n\t.word 0x322200FF\n\t.word 0x00021880\n\t.word 0x3C028006\n\t.word 0x00431021\n\t.word 0x8C42D8AC\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x00002021\n\t.word 0x1600000E\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x184000D2\n\t.word 0x2402FFFE\n\t.word 0x3C058006\n\t.word 0x00A32821\n\t.word 0x8CA5D68C\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840CCC\n\t.word 0x08011283\n\t.word 0x2402FFFE\n\t.L800446E8:\n\t.word 0x0C011038\n\t.word 0x00002821\n\t.word 0x322300FF\n\t.word 0x24020002\n\t.word 0x1462000D\n\t.word 0x2402000E\n\t.word 0x00002021\n\t.word 0x02041021\n\t.L80044708:\n\t.word 0x90420000\n\t.word 0x3C018006\n\t.word 0x00240821\n\t.word 0xA022D680\n\t.word 0x24840001\n\t.word 0x28820004\n\t.word 0x1440FFF9\n\t.word 0x02041021\n\t.word 0x322300FF\n\t.word 0x2402000E\n\t.L80044730:\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x92020000\n\t.word 0x3C018006\n\t.word 0xA022D684\n\t.L80044744:\n\t.word 0x3C058006\n\t.word 0x24A5D944\n\t.word 0x00032080\n\t.word 0xA0A00000\n\t.word 0x3C028006\n\t.word 0x00441021\n\t.word 0x8C42D7AC\n\t.word 0x3C038006\n\t.word 0x10400002\n\t.word 0x2463D7AC\n\t.word 0xA0A00001\n\t.L80044770:\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x24620100\n\t.word 0x00821821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x1840000D\n\t.word 0x00002021\n\t.word 0x00602821\n\t.word 0x02041021\n\t.L800447A0:\n\t.word 0x3C038006\n\t.word 0x8C63D934\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620000\n\t.word 0x8CA20000\n\t.word 0x24840001\n\t.word 0x0082102A\n\t.word 0x1440FFF7\n\t.word 0x02041021\n\t.L800447C8:\n\t.word 0x3C028006\n\t.word 0x8C42D930\n\t.word 0x3C018006\n\t.word 0xA031D685\n\t.word 0xA0510000\n\t.word 0x1640008B\n\t.word 0x00001021\n\t.word 0x0C01098D\n\t.word 0x2404FFFF\n\t.word 0x244203C0\n\t.word 0x3C048006\n\t.word 0x2484D944\n\t.word 0x3C018009\n\t.word 0xAC22A700\n\t.word 0x3C018009\n\t.word 0xAC20A704\n\t.word 0x90830000\n\t.word 0x3C028001\n\t.word 0x24420CDC\n\t.word 0x3C018009\n\t.word 0xAC22A708\n\t.word 0x14600067\n\t.word 0x02C03021\n\t.word 0x3C158006\n\t.word 0x26B5D68C\n\t.word 0x3C138006\n\t.word 0x2673D70C\n\t.word 0x00809021\n\t.word 0x26540001\n\t.L8004483C:\n\t.word 0x0C01098D\n\t.word 0x2404FFFF\n\t.word 0x3C038009\n\t.word 0x8C63A700\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x1460000C\n\t.word 0x00000000\n\t.word 0x3C028009\n\t.word 0x8C42A704\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x24420001\n\t.word 0x3C018009\n\t.word 0xAC22A704\n\t.word 0x3C02003C\n\t.word 0x0043102A\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.L80044888:\n\t.word 0x3C048001\n\t.word 0x0C011F0F\n\t.word 0x24840C28\n\t.word 0x92440000\n\t.word 0x92420001\n\t.word 0x3C058009\n\t.word 0x8CA5A708\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x00042080\n\t.word 0x8C430000\n\t.word 0x3C028006\n\t.word 0x9042D685\n\t.word 0x00932021\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0xAFA30010\n\t.word 0x8C460000\n\t.word 0x8C870000\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840C38\n\t.word 0x0C0112AF\n\t.word 0x00000000\n\t.word 0x0801123D\n\t.word 0x2402FFFF\n\t.L800448F0:\n\t.word 0x00001021"); /* 0x2F8 */

__asm__(".globl BIOS_OBJ_D70\nBIOS_OBJ_D70:\n\t.word 0x14400045\n\t.word 0x2402FFFF\n\t.word 0x0C010A66\n\t.word 0x00000000\n\t.word 0x10400029\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x30510003"); /* 0x30 */

__asm__(".globl BIOS_OBJ_DA0\nBIOS_OBJ_DA0:\n\t.word 0x0C010EE1\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x1200001A\n\t.word 0x32020004\n\t.word 0x1040000B\n\t.word 0x32020002\n\t.word 0x3C028006\n\t.word 0x8C42D668\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x92840000\n\t.word 0x3C058009\n\t.word 0x0040F809\n\t.word 0x24A5A6F0\n\t.L80044964:\n\t.word 0x32020002\n\t.L80044968:\n\t.word 0x1040FFEE\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D664\n\t.word 0x00000000\n\t.word 0x1040FFE9\n\t.word 0x00000000\n\t.word 0x92440000\n\t.word 0x3C058009\n\t.word 0x0040F809\n\t.word 0x24A5A6E8\n\t.word 0x08011249\n\t.word 0x00000000\n\t.L8004499C:\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x00000000\n\t.word 0xA0510000\n\t.L800449AC:\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x1040FFA1\n\t.word 0x02C03021\n\t.L800449BC:\n\t.word 0x3C048009\n\t.word 0x2484A6E8\n\t.word 0x10C00008\n\t.word 0x24030007\n\t.word 0x2405FFFF\n\t.L800449D0:\n\t.word 0x90820000\n\t.word 0x24840001\n\t.word 0x2463FFFF\n\t.word 0xA0C20000\n\t.word 0x1465FFFB\n\t.word 0x24C60001\n\t.L800449E8:\n\t.word 0x00002021\n\t.word 0x3C028006\n\t.word 0x2442D944\n\t.word 0x90430000\n\t.word 0x24020005\n\t.word 0x14620003\n\t.word 0x00801021\n\t.word 0x2404FFFF\n\t.word 0x00801021"); /* 0xE8 */

__asm__(".globl BIOS_OBJ_E88\nBIOS_OBJ_E88:\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x03E00008\n\t.word 0x27BD0038"); /* 0x28 */

__asm__(".globl CD_vol\nCD_vol:\n\t.word 0x3C038006\n\t.word 0x8C63D92C\n\t.word 0x24020002\n\t.word 0xA0620000\n\t.word 0x3C038006\n\t.word 0x8C63D934\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0xA0620000\n\t.word 0x3C038006\n\t.word 0x8C63D938\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0xA0620000\n\t.word 0x3C038006\n\t.word 0x8C63D92C\n\t.word 0x24020003\n\t.word 0xA0620000\n\t.word 0x3C038006\n\t.word 0x8C63D930\n\t.word 0x90820002\n\t.word 0x00000000\n\t.word 0xA0620000\n\t.word 0x3C038006\n\t.word 0x8C63D934\n\t.word 0x90820003\n\t.word 0x00000000\n\t.word 0xA0620000\n\t.word 0x3C038006\n\t.word 0x8C63D938\n\t.word 0x24020020\n\t.word 0xA0620000\n\t.word 0x03E00008\n\t.word 0x00001021"); /* 0x88 */

__asm__(".globl CD_flush\nCD_flush:\n\t.word 0x3C038006\n\t.word 0x8C63D92C\n\t.word 0x24020001\n\t.word 0xA0620000\n\t.word 0x3C028006\n\t.word 0x8C42D938\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x30420007\n\t.word 0x10400016\n\t.word 0x24040001\n\t.word 0x24030007\n\t.L80044AF0:\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x00000000\n\t.word 0xA0440000\n\t.word 0x3C028006\n\t.word 0x8C42D938\n\t.word 0x00000000\n\t.word 0xA0430000\n\t.word 0x3C028006\n\t.word 0x8C42D934\n\t.word 0x00000000\n\t.word 0xA0430000\n\t.word 0x3C028006\n\t.word 0x8C42D938\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x30420007\n\t.word 0x1440FFED\n\t.word 0x00000000\n\t.L80044B40:\n\t.word 0x3C038006\n\t.word 0x2463D944\n\t.word 0xA0600002\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0xA0620001\n\t.word 0x3C048006\n\t.word 0x8C84D92C\n\t.word 0x24020002\n\t.word 0xA0620000\n\t.word 0xA0800000\n\t.word 0x3C028006\n\t.word 0x8C42D938\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x3C038006\n\t.word 0x8C63D93C\n\t.word 0x24021325\n\t.word 0x03E00008\n\t.word 0xAC620000"); /* 0xD4 */

__asm__(".globl CD_initvol\nCD_initvol:\n\t.word 0x3C038006\n\t.word 0x8C63D940\n\t.word 0x00000000\n\t.word 0x946201B8\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x27BDFFF8\n\t.word 0x946201BA\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x24023FFF\n\t.word 0xA4620180\n\t.word 0xA4620182\n\t.word 0x3C038006\n\t.word 0x8C63D940\n\t.L80044BCC:\n\t.word 0x24023FFF\n\t.L80044BD0:\n\t.word 0xA46201B0\n\t.word 0xA46201B2\n\t.word 0x3402C001\n\t.word 0xA46201AA\n\t.word 0x3C038006\n\t.word 0x8C63D92C\n\t.word 0x24020080\n\t.word 0xA3A20002\n\t.word 0xA3A20000\n\t.word 0x24020002\n\t.word 0xA3A00003\n\t.word 0xA3A00001\n\t.word 0xA0620000\n\t.word 0x3C038006\n\t.word 0x8C63D934\n\t.word 0x93A20000\n\t.word 0x00000000\n\t.word 0xA0620000\n\t.word 0x3C038006\n\t.word 0x8C63D938\n\t.word 0x93A20001\n\t.word 0x00000000\n\t.word 0xA0620000\n\t.word 0x3C038006\n\t.word 0x8C63D92C\n\t.word 0x24020003\n\t.word 0xA0620000\n\t.word 0x3C038006\n\t.word 0x8C63D930\n\t.word 0x93A20002\n\t.word 0x00000000\n\t.word 0xA0620000\n\t.word 0x3C038006\n\t.word 0x8C63D934\n\t.word 0x93A20003\n\t.word 0x00000000\n\t.word 0xA0620000\n\t.word 0x3C038006\n\t.word 0x8C63D938\n\t.word 0x24020020\n\t.word 0xA0620000\n\t.word 0x00001021\n\t.word 0x03E00008\n\t.word 0x27BD0008"); /* 0xF0 */

__asm__(".globl CD_initintr\nCD_initintr:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x3C018006\n\t.word 0xAC20D668\n\t.word 0x3C018006\n\t.word 0xAC20D664\n\t.word 0x3C018006\n\t.word 0xAC20D678\n\t.word 0x3C018006\n\t.word 0x0C010A11\n\t.word 0xAC20D674\n\t.word 0x3C058004\n\t.word 0x24A5520C\n\t.word 0x0C010A1D\n\t.word 0x24040002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

__asm__(".rdata");
const char D_80010D18[12] __asm__("D_80010D18") = "CD_init:";
const char D_80010D24[12] __asm__("D_80010D24") = "addr=%08x\n";
__asm__(".section .text\n\t.globl CD_init\n\tCD_init:\n\t.word 0x27BDFFE8\n\t.word 0x3C048001\n\t.word 0x24840D18\n\t.word 0xAFBF0010\n\t.word 0x0C011F0F\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x24840D24\n\t.word 0x3C058006\n\t.word 0x0C011F45\n\t.word 0x24A5D948\n\t.word 0x3C018006\n\t.word 0xA020D685\n\t.word 0x3C018006\n\t.word 0xA020D684\n\t.word 0x3C018006\n\t.word 0xAC20D668\n\t.word 0x3C018006\n\t.word 0xAC20D664\n\t.word 0x3C018006\n\t.word 0xAC20D678\n\t.word 0x3C018006\n\t.word 0x0C010A11\n\t.word 0xAC20D674\n\t.word 0x3C058004\n\t.word 0x24A5520C\n\t.word 0x0C010A1D\n\t.word 0x24040002\n\t.word 0x3C038006\n\t.word 0x8C63D92C\n\t.word 0x24020001\n\t.word 0xA0620000\n\t.word 0x3C028006\n\t.word 0x8C42D938\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x30420007\n\t.word 0x10400016\n\t.word 0x24040001\n\t.word 0x24030007\n\t.L80044D70:\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x00000000\n\t.word 0xA0440000\n\t.word 0x3C028006\n\t.word 0x8C42D938\n\t.word 0x00000000\n\t.word 0xA0430000\n\t.word 0x3C028006\n\t.word 0x8C42D934\n\t.word 0x00000000\n\t.word 0xA0430000\n\t.word 0x3C028006\n\t.word 0x8C42D938\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x30420007\n\t.word 0x1440FFED\n\t.word 0x00000000\n\t.L80044DC0:\n\t.word 0x24040001\n\t.word 0x00002821\n\t.word 0x3C038006\n\t.word 0x2463D944\n\t.word 0xA0600002\n\t.word 0x90620002\n\t.word 0x00003021\n\t.word 0xA0620001\n\t.word 0x3C078006\n\t.word 0x8CE7D92C\n\t.word 0x24020002\n\t.word 0xA0620000\n\t.word 0xA0E00000\n\t.word 0x3C028006\n\t.word 0x8C42D938\n\t.word 0x00003821\n\t.word 0xA0400000\n\t.word 0x3C038006\n\t.word 0x8C63D93C\n\t.word 0x24021325\n\t.word 0x0C01118A\n\t.word 0xAC620000\n\t.word 0x3C028006\n\t.word 0x8C42D674\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400005\n\t.word 0x24040001\n\t.word 0x00002821\n\t.word 0x00003021\n\t.word 0x0C01118A\n\t.word 0x00003821\n\t.L80044E40:\n\t.word 0x2404000A\n\t.word 0x00002821\n\t.word 0x00003021\n\t.word 0x0C01118A\n\t.word 0x00003821\n\t.word 0x14400011\n\t.word 0x2402FFFF\n\t.word 0x2404000C\n\t.word 0x00002821\n\t.word 0x00003021\n\t.word 0x0C01118A\n\t.word 0x00003821\n\t.word 0x14400009\n\t.word 0x00002021\n\t.word 0x0C011038\n\t.word 0x00002821\n\t.word 0x00402021\n\t.word 0x24030002\n\t.word 0x14830004\n\t.word 0x2402FFFF\n\t.word 0x080113A7\n\t.word 0x00001021\n\t.L80044E98:\n\t.word 0x2402FFFF"); /* 0x1E0 */

__asm__(".globl BIOS_OBJ_1318\nBIOS_OBJ_1318:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10 */

__asm__(".rdata");
const char D_80010D30[12] __asm__("D_80010D30") = "CD_datasync";
__asm__(".section .text\n\t.globl CD_datasync\n\tCD_datasync:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x2404FFFF\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0x0C01098D\n\t.word 0xAFB00018\n\t.word 0x3C14003C\n\t.word 0x3C138006\n\t.word 0x2673D68C\n\t.word 0x3C118006\n\t.word 0x2631D944\n\t.word 0x3C108006\n\t.word 0x2610D70C\n\t.word 0x244203C0\n\t.word 0x3C018009\n\t.word 0xAC22A700\n\t.word 0x3C028001\n\t.word 0x24420D30\n\t.word 0x3C018009\n\t.word 0xAC20A704\n\t.word 0x3C018009\n\t.word 0xAC22A708\n\t.L80044F14:\n\t.word 0x0C01098D\n\t.word 0x2404FFFF\n\t.word 0x3C038009\n\t.word 0x8C63A700\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x1460000A\n\t.word 0x00000000\n\t.word 0x3C028009\n\t.word 0x8C42A704\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x24420001\n\t.word 0x0283182A\n\t.word 0x3C018009\n\t.word 0x1060001B\n\t.word 0xAC22A704\n\t.L80044F58:\n\t.word 0x3C048001\n\t.word 0x0C011F0F\n\t.word 0x24840C28\n\t.word 0x92240000\n\t.word 0x92220001\n\t.word 0x3C058009\n\t.word 0x8CA5A708\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x00042080\n\t.word 0x8C430000\n\t.word 0x3C028006\n\t.word 0x9042D685\n\t.word 0x00902021\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0xAFA30010\n\t.word 0x8C460000\n\t.word 0x8C870000\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840C38\n\t.word 0x0C0112AF\n\t.word 0x00000000\n\t.word 0x080113F1\n\t.word 0x2402FFFF\n\t.L80044FC0:\n\t.word 0x00001021"); /* 0x124 */

__asm__(".globl BIOS_OBJ_1440\nBIOS_OBJ_1440:\n\t.word 0x1440000B\n\t.word 0x2402FFFF\n\t.word 0x3C028006\n\t.word 0x8C42D970\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x3C030100\n\t.word 0x00431024\n\t.word 0x10400003\n\t.word 0x00001021\n\t.word 0x1240FFC9\n\t.word 0x24020001\n\t.L80044FF4:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x03E00008\n\t.word 0x27BD0030"); /* 0x50 */

__asm__(".globl CD_getsector\nCD_getsector:\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x3C060002\n\t.word 0xA0400000\n\t.word 0x3C038006\n\t.word 0x8C63D938\n\t.word 0x24020080\n\t.word 0xA0620000\n\t.word 0x3C028006\n\t.word 0x8C42D960\n\t.word 0x34C60943\n\t.word 0xAC460000\n\t.word 0x3C038006\n\t.word 0x8C63D93C\n\t.word 0x24021323\n\t.word 0xAC620000\n\t.word 0x3C038006\n\t.word 0x8C63D964\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x34428000\n\t.word 0xAC620000\n\t.word 0x3C028006\n\t.word 0x8C42D968\n\t.word 0x00000000\n\t.word 0xAC440000\n\t.word 0x3C020001\n\t.word 0x3C038006\n\t.word 0x8C63D96C\n\t.word 0x00A22825\n\t.word 0xAC650000\n\t.word 0x3C038006\n\t.word 0x8C63D92C\n\t.word 0x00000000\n\t.L800450A0:\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x1040FFFC\n\t.word 0x3C021100\n\t.word 0x3C038006\n\t.word 0x8C63D970\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x3C048006\n\t.word 0x8C84D970\n\t.word 0x00000000\n\t.word 0x8C820000\n\t.word 0x3C030100\n\t.word 0x00431024\n\t.word 0x10400007\n\t.word 0x00801821\n\t.word 0x3C040100\n\t.L800450E8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00441024\n\t.word 0x1440FFFC\n\t.word 0x00000000\n\t.L800450FC:\n\t.word 0x3C038006\n\t.word 0x8C63D93C\n\t.word 0x24021325\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x00001021"); /* 0x100 */

__asm__(".globl CD_getsector2\nCD_getsector2:\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x3C062102\n\t.word 0xA0400000\n\t.word 0x3C038006\n\t.word 0x8C63D938\n\t.word 0x24020080\n\t.word 0xA0620000\n\t.word 0x3C028006\n\t.word 0x8C42D960\n\t.word 0x34C60843\n\t.word 0xAC460000\n\t.word 0x3C038006\n\t.word 0x8C63D93C\n\t.word 0x24021325\n\t.word 0xAC620000\n\t.word 0x3C038006\n\t.word 0x8C63D964\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x34428000\n\t.word 0xAC620000\n\t.word 0x3C028006\n\t.word 0x8C42D968\n\t.word 0x00000000\n\t.word 0xAC440000\n\t.word 0x3C020001\n\t.word 0x3C038006\n\t.word 0x8C63D96C\n\t.word 0x00A22825\n\t.word 0xAC650000\n\t.word 0x3C038006\n\t.word 0x8C63D92C\n\t.word 0x00000000\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400006\n\t.word 0x27BDFFF8\n\t.L800451B4:\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x1040FFFC\n\t.word 0x00000000\n\t.L800451C8:\n\t.word 0x3C031140\n\t.word 0x3C028006\n\t.word 0x8C42D970\n\t.word 0x34630100\n\t.word 0xAC430000\n\t.word 0x3C028006\n\t.word 0x8C42D970\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAFA20000\n\t.word 0x00001021\n\t.word 0x03E00008\n\t.word 0x27BD0008"); /* 0xEC */

__asm__(".globl CD_set_test_parmnum\nCD_set_test_parmnum:\n\t.word 0x3C018006\n\t.word 0x03E00008\n\t.word 0xAC24D910"); /* 0xC */

__asm__(".globl BIOS_OBJ_1688\nBIOS_OBJ_1688:\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C118006\n\t.word 0x2631D945\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x90420000\n\t.word 0x2633FFFF\n\t.word 0x30520003"); /* 0x34 */

__asm__(".globl BIOS_OBJ_16BC\nBIOS_OBJ_16BC:\n\t.word 0x0C010EE1\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x1200001A\n\t.word 0x32020004\n\t.word 0x1040000B\n\t.word 0x32020002\n\t.word 0x3C028006\n\t.word 0x8C42D668\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x92240000\n\t.word 0x3C058009\n\t.word 0x0040F809\n\t.word 0x24A5A6F0\n\t.L80045280:\n\t.word 0x32020002\n\t.L80045284:\n\t.word 0x1040FFEE\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D664\n\t.word 0x00000000\n\t.word 0x1040FFE9\n\t.word 0x00000000\n\t.word 0x92640000\n\t.word 0x3C058009\n\t.word 0x0040F809\n\t.word 0x24A5A6E8\n\t.word 0x08011490\n\t.word 0x00000000\n\t.L800452B8:\n\t.word 0x3C028006\n\t.word 0x8C42D92C\n\t.word 0x00000000\n\t.word 0xA0520000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0xA4 */

__asm__(".globl CdSearchFile\nCdSearchFile:\n\t.word 0x3C038006\n\t.word 0x8C63D980\n\t.word 0x3C028006\n\t.word 0x8C42D67C\n\t.word 0x27BDFFB0\n\t.word 0xAFB60048\n\t.word 0x0080B021\n\t.word 0xAFB3003C\n\t.word 0x00A09821\n\t.word 0xAFBF004C\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0x10620009\n\t.word 0xAFB00030\n\t.word 0x0C011577\n\t.word 0x00000000\n\t.word 0x10400099\n\t.word 0x00001021\n\t.word 0x3C028006\n\t.word 0x8C42D67C\n\t.word 0x3C018006\n\t.word 0xAC22D980\n\t.L80045344:\n\t.word 0x82630000\n\t.word 0x2402005C\n\t.word 0x10620005\n\t.word 0x00001021\n\t.word 0x08011565\n\t.word 0x00000000\n\t.L8004535C:\n\t.word 0x080114FB\n\t.word 0xA3A00010\n\t.L80045364:\n\t.word 0xA3A00010\n\t.word 0x24040001\n\t.word 0x02608021\n\t.word 0x00009021\n\t.word 0x2415005C\n\t.word 0x2414FFFF\n\t.L8004537C:\n\t.word 0x82020000\n\t.word 0x92030000\n\t.word 0x1055000C\n\t.word 0x27B10010\n\t.word 0x2405005C\n\t.L80045390:\n\t.word 0x10600017\n\t.word 0x2A420008\n\t.word 0x26100001\n\t.word 0xA2230000\n\t.word 0x82020000\n\t.word 0x92030000\n\t.word 0x1445FFF9\n\t.word 0x26310001\n\t.word 0x82020000\n\t.word 0x00000000\n\t.L800453B8:\n\t.word 0x1040000D\n\t.word 0x2A420008\n\t.word 0x26100001\n\t.word 0xA2200000\n\t.word 0x0C011628\n\t.word 0x27A50010\n\t.word 0x00402021\n\t.word 0x1094FFE1\n\t.word 0x00000000\n\t.word 0x26520001\n\t.word 0x2A420008\n\t.word 0x1440FFE5\n\t.word 0x00000000"); /* 0x108 */

__asm__(".rdata");
const char D_80010D3C[28] __asm__("D_80010D3C") = "%s: path level (%d) error\n";
const char D_80010D58[24] __asm__("D_80010D58") = "%s: dir was not found\n";
const char D_80010D70[28] __asm__("D_80010D70") = "CdSearchFile: disc error\n";
const char D_80010D8C[32] __asm__("D_80010D8C") = "CdSearchFile: searching %s...\n";
const char D_80010DAC[12] __asm__("D_80010DAC") = "%s:  found\n";
const char D_80010DB8[16] __asm__("D_80010DB8") = "%s: not found\n";
__asm__(".section .text\n\t.globl ISO9660_OBJ_108\n\tISO9660_OBJ_108:\n\t.word 0x2A420008\n\t.L800453F0:\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x18400062\n\t.word 0x02602821\n\t.word 0x3C048001\n\t.word 0x24840D3C\n\t.word 0x0C011F45\n\t.word 0x02403021\n\t.word 0x08011565\n\t.word 0x00001021\n\t.L80045424:\n\t.word 0x83A20010\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x18400053\n\t.word 0x02602821\n\t.word 0x3C048001\n\t.word 0x08011562\n\t.word 0x24840D58\n\t.L80045454:\n\t.word 0x0C011651\n\t.word 0xA2200000\n\t.word 0x1440000B\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x18400048\n\t.word 0x00001021\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840D70\n\t.word 0x08011565\n\t.word 0x00001021\n\t.L8004548C:\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x14400006\n\t.word 0x00009021\n\t.word 0x3C048001\n\t.word 0x24840D8C\n\t.word 0x0C011F45\n\t.word 0x27A50010\n\t.word 0x00009021\n\t.L800454B8:\n\t.word 0x3C028009\n\t.word 0x2442A728\n\t.word 0x2450FFF8\n\t.word 0x00409821\n\t.word 0x00008821\n\t.L800454CC:\n\t.word 0x3C028009\n\t.word 0x00511021\n\t.word 0x8042A728\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x02602021\n\t.word 0x0C01156F\n\t.word 0x27A50010\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x24840DAC\n\t.word 0x0C011F45\n\t.word 0x27A50010\n\t.L8004551C:\n\t.word 0x8E020000\n\t.word 0x8E030004\n\t.word 0x8E040008\n\t.word 0x8E05000C\n\t.word 0xAEC20000\n\t.word 0xAEC30004\n\t.word 0xAEC40008\n\t.word 0xAEC5000C\n\t.word 0x8E020010\n\t.word 0x8E030014\n\t.word 0xAEC20010\n\t.word 0xAEC30014\n\t.word 0x08011565\n\t.word 0x02001021\n\t.L80045554:\n\t.word 0x26100018\n\t.word 0x26730018\n\t.word 0x26520001\n\t.word 0x2A420040\n\t.word 0x1440FFD9\n\t.word 0x26310018\n\t.L8004556C:\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x18400005\n\t.word 0x27A50010\n\t.word 0x3C048001\n\t.word 0x24840DB8"); /* 0x1C0 */

__asm__(".globl ISO9660_OBJ_2A4\nISO9660_OBJ_2A4:\n\t.word 0x0C011F45\n\t.word 0x00000000\n\t.L80045590:\n\t.word 0x00001021"); /* 0xC */

__asm__(".globl ISO9660_OBJ_2B0\nISO9660_OBJ_2B0:\n\t.word 0x8FBF004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x03E00008\n\t.word 0x27BD0050"); /* 0x28 */

/**
 * @brief Compares two ISO 9660 filename strings for equality.
 *
 * Performs a case-sensitive comparison of up to 12 characters, which is the
 * maximum length of an 8.3 filename on a PS1 CD-ROM (ISO 9660 Level 1).
 *
 * @param a0 Pointer to the first filename string.
 * @param a1 Pointer to the second filename string.
 * @return 1 if the filenames match (first 12 characters), 0 otherwise.
 */
s32 ISO9660_OBJ_2D8(char *a0, char *a1) {
    return strncmp(a0, a1, 12) == 0;
}

__asm__(".rdata");
const char D_80010DC8[44] __asm__("D_80010DC8") = "CD_newmedia: Read error in cd_read(PVD)\n";
const char D_80010DF4[8] __asm__("D_80010DF4") = "CD001";
const char D_80010DFC[48] __asm__("D_80010DFC") = "CD_newmedia: Disc format error in cd_read(PVD)\n";
const char D_80010E2C[36] __asm__("D_80010E2C") = "CD_newmedia: Read error (PT:%08x)\n";
const char D_80010E50[32] __asm__("D_80010E50") = "CD_newmedia: sarching dir..\n";
const char D_80010E70[20] __asm__("D_80010E70") = "\t%08x,%04x,%04x,%s\n";
const char D_80010E84[36] __asm__("D_80010E84") = "CD_newmedia: %d dir entries found\n";
__asm__(".section .text\n\t.globl ISO9660_OBJ_2F8\n\tISO9660_OBJ_2F8:\n\t.word 0x27BDFFC0\n\t.word 0x24040001\n\t.word 0x24050010\n\t.word 0xAFB00020\n\t.word 0x3C108009\n\t.word 0x2610C320\n\t.word 0x02003021\n\t.word 0xAFBF003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0x0C0116F8\n\t.word 0xAFB10024\n\t.word 0x00408821\n\t.word 0x24020001\n\t.word 0x1222000B\n\t.word 0x26040001\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x18400090\n\t.word 0x00001021\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840DC8\n\t.word 0x0801161E\n\t.word 0x00001021\n\t.L80045650:\n\t.word 0x3C058001\n\t.word 0x24A50DF4\n\t.word 0x0C011F25\n\t.word 0x24060005\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x18400080\n\t.word 0x00001021\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840DFC\n\t.word 0x0801161E\n\t.word 0x00001021\n\t.L80045690:\n\t.word 0x8A02008F\n\t.word 0x9A02008C\n\t.word 0x00000000\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0x24040001\n\t.word 0x8FA50018\n\t.word 0x0C0116F8\n\t.word 0x02003021\n\t.word 0x1051000C\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x1840006B\n\t.word 0x00001021\n\t.word 0x8FA50018\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840E2C\n\t.word 0x0801161E\n\t.word 0x00001021\n\t.L800456E8:\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x14400004\n\t.word 0x02008821\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840E50\n\t.L8004570C:\n\t.word 0x26230800\n\t.word 0x0223102B\n\t.word 0x10400042\n\t.word 0x00003821\n\t.word 0x3C148009\n\t.word 0x2694AD28\n\t.word 0x26960004\n\t.word 0x0060A821\n\t.L8004572C:\n\t.word 0x92220000\n\t.word 0x00000000\n\t.word 0x1040003A\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x00021080\n\t.word 0x00471023\n\t.word 0x00028080\n\t.word 0x02141021\n\t.word 0x8A230005\n\t.word 0x9A230002\n\t.word 0x00000000\n\t.word 0xA8430003\n\t.word 0xB8430000\n\t.word 0x02169021\n\t.word 0x02402021\n\t.word 0x92220006\n\t.word 0x24F30001\n\t.word 0x3C018009\n\t.word 0x00300821\n\t.word 0xAC33AD20\n\t.word 0x3C018009\n\t.word 0x00300821\n\t.word 0xAC22AD24\n\t.word 0x92260000\n\t.word 0x0C011F35\n\t.word 0x26250008\n\t.word 0x92220000\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0xA0400000\n\t.word 0x92230000\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x24420008\n\t.word 0x00621821\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x1440000E\n\t.word 0x02238821\n\t.word 0x3C058009\n\t.word 0x00B02821\n\t.word 0x8CA5AD28\n\t.word 0x3C068009\n\t.word 0x00D03021\n\t.word 0x8CC6AD20\n\t.word 0x3C078009\n\t.word 0x00F03821\n\t.word 0x8CE7AD24\n\t.word 0x3C048001\n\t.word 0x24840E70\n\t.word 0x0C011F45\n\t.word 0xAFB20010\n\t.L80045808:\n\t.word 0x02603821\n\t.word 0x28E20080\n\t.word 0x1040000D\n\t.word 0x0235102B\n\t.word 0x1440FFC4\n\t.word 0x00000000\n\t.L80045820:\n\t.word 0x28E20080\n\t.word 0x10400008\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x00021080\n\t.word 0x00471023\n\t.word 0x00021080\n\t.word 0x3C018009\n\t.word 0x00220821\n\t.word 0xAC20AD24\n\t.L80045848:\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x3C018006\n\t.word 0xAC20D97C\n\t.word 0x28420002\n\t.word 0x14400006\n\t.word 0x24020001\n\t.word 0x3C048001\n\t.word 0x24840E84\n\t.word 0x0C011F45\n\t.word 0x00E02821\n\t.word 0x24020001"); /* 0x2BC */

__asm__(".globl ISO9660_OBJ_594\nISO9660_OBJ_594:\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x03E00008\n\t.word 0x27BD0040"); /* 0x28 */

__asm__(".globl ISO9660_OBJ_5BC\nISO9660_OBJ_5BC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x00A0A021\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB20018\n\t.word 0x3C128009\n\t.word 0x2652AD2C\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFBF0024\n\t.L800458D4:\n\t.word 0x3C028009\n\t.word 0x00511021\n\t.word 0x8C42AD24\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x14530007\n\t.word 0x02802021\n\t.word 0x0C011F21\n\t.word 0x02402821\n\t.word 0x14400004\n\t.word 0x2652002C\n\t.word 0x08011649\n\t.word 0x26020001\n\t.L8004590C:\n\t.word 0x2652002C\n\t.L80045910:\n\t.word 0x26100001\n\t.word 0x2A020080\n\t.word 0x1440FFEE\n\t.word 0x2631002C\n\t.L80045920:\n\t.word 0x2402FFFF"); /* 0x84 */

__asm__(".globl ISO9660_OBJ_640\nISO9660_OBJ_640:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x20 */

__asm__(".section .rodata\n\t.align 2\n\tD_80010EA8:\n\t.asciz \"CD_cachefile: dir not found\\n\"\n\t.align 2\n\t.align 2\n\tD_80010EC8:\n\t.asciz \"CD_cachefile: searching...\\n\"\n\t.align 2\n\tD_80010EE4:\n\t.short 0x002E\n\t.short 0x0000\n\tD_80010EE8:\n\t.short 0x2E2E\n\tD_80010EEA:\n\t.byte 0x00\n\t.byte 0x00\n\t.section .text\n\t.globl ISO9660_OBJ_660\n\tISO9660_OBJ_660:\n\t.word 0x3C028006\n\t.word 0x8C42D97C\n\t.word 0x27BDFFC0\n\t.word 0xAFB60038\n\t.word 0x0080B021\n\t.word 0xAFBF003C\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x12C20090\n\t.word 0xAFB00020\n\t.word 0x24040001\n\t.word 0x00161040\n\t.word 0x00561021\n\t.word 0x00021080\n\t.word 0x00561023\n\t.word 0x00021080\n\t.word 0x3C058009\n\t.word 0x00A22821\n\t.word 0x8CA5ACFC\n\t.word 0x3C108009\n\t.word 0x2610C320\n\t.word 0x0C0116F8\n\t.word 0x02003021\n\t.word 0x24030001\n\t.word 0x1043000B\n\t.word 0x00000000\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x1840007C\n\t.word 0x2402FFFF\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840EA8\n\t.word 0x080116EE\n\t.word 0x2402FFFF\n\t.L800459E0:\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x14400005\n\t.word 0x26020800\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840EC8\n\t.word 0x26020800\n\t.L80045A08:\n\t.word 0x0202102B\n\t.word 0x10400055\n\t.word 0x00009021\n\t.word 0x3C158009\n\t.word 0x26B5A720\n\t.word 0x26B30008\n\t.word 0x00008821\n\t.word 0x02A0A021\n\t.L80045A28:\n\t.word 0x92020000\n\t.word 0x00000000\n\t.word 0x1040004C\n\t.word 0x00000000\n\t.word 0x8A020005\n\t.word 0x9A020002\n\t.word 0x00000000\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0x8FA40018\n\t.word 0x0C010E80\n\t.word 0x02802821\n\t.word 0x26A20004\n\t.word 0x02221021\n\t.word 0x8A03000D\n\t.word 0x9A03000A\n\t.word 0x00000000\n\t.word 0xA8430003\n\t.word 0xB8430000\n\t.word 0x12400005\n\t.word 0x24020001\n\t.word 0x12420007\n\t.word 0x02602021\n\t.word 0x080116AE\n\t.word 0x00000000\n\t.L80045A8C:\n\t.word 0x3C028001\n\t.word 0x94420EE4\n\t.word 0x080116B5\n\t.word 0xA6A20008\n\t.L80045A9C:\n\t.word 0x3C028001\n\t.word 0x84420EE8\n\t.word 0x3C038001\n\t.word 0x80630EEA\n\t.word 0xA6A20020\n\t.word 0x080116B5\n\t.word 0xA2A30022"); /* 0x188 + table */

__asm__(".globl ISO9660_OBJ_7D4\nISO9660_OBJ_7D4:\n\t.word 0x92060020\n\t.word 0x0C011F35\n\t.word 0x26050021\n\t.word 0x92020020\n\t.word 0x00000000\n\t.word 0x02621021\n\t.word 0xA0400000"); /* 0x1C */

__asm__(".rdata");
const char D_80010EEC[28] __asm__("D_80010EEC") = "\t(%02x:%02x:%02x) %8d %s\n";
const char D_80010F08[36] __asm__("D_80010F08") = "CD_cachefile: %d files found\n";
__asm__(".section .text\n\t.globl ISO9660_OBJ_7F0\n\tISO9660_OBJ_7F0:\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x3C058009\n\t.word 0x00B12821\n\t.word 0x90A5A720\n\t.word 0x3C068009\n\t.word 0x00D13021\n\t.word 0x90C6A721\n\t.word 0x3C078009\n\t.word 0x00F13821\n\t.word 0x90E7A722\n\t.word 0x3C028009\n\t.word 0x00511021\n\t.word 0x8C42A724\n\t.word 0x3C048001\n\t.word 0x24840EEC\n\t.word 0xAFB30014\n\t.word 0x0C011F45\n\t.word 0xAFA20010\n\t.L80045B30:\n\t.word 0x26730018\n\t.word 0x26310018\n\t.word 0x92020000\n\t.word 0x26520001\n\t.word 0x02028021\n\t.word 0x2A420040\n\t.word 0x10400006\n\t.word 0x26940018\n\t.word 0x3C028009\n\t.word 0x2442CB20\n\t.word 0x0202102B\n\t.word 0x1440FFB2\n\t.word 0x00000000\n\t.L80045B64:\n\t.word 0x3C018006\n\t.word 0xAC36D97C\n\t.word 0x2A420040\n\t.word 0x10400006\n\t.word 0x00121040\n\t.word 0x00521021\n\t.word 0x000210C0\n\t.word 0x3C018009\n\t.word 0x00220821\n\t.word 0xA020A728\n\t.L80045B8C:\n\t.word 0x3C028006\n\t.word 0x8C42D670\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x14400006\n\t.word 0x24020001\n\t.word 0x3C048001\n\t.word 0x24840F08\n\t.word 0x0C011F45\n\t.word 0x02402821\n\t.L80045BB4:\n\t.word 0x24020001"); /* 0xF4 */

__asm__(".globl ISO9660_OBJ_8D4\nISO9660_OBJ_8D4:\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x03E00008\n\t.word 0x27BD0040"); /* 0x28 */

__asm__(".globl ISO9660_OBJ_8FC\nISO9660_OBJ_8FC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x00A02021\n\t.word 0x27A50010\n\t.word 0xAFB00018\n\t.word 0xAFBF0020\n\t.word 0x0C010E80\n\t.word 0x00C08021\n\t.word 0x24040002\n\t.word 0x27A50010\n\t.word 0x0C010D68\n\t.word 0x00003021\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x0C011881\n\t.word 0x24060080\n\t.word 0x00002021\n\t.word 0x0C0118C1\n\t.word 0x00002821\n\t.word 0x2C420001\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x03E00008\n\t.word 0x27BD0028\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_80045C54\nfunc_80045C54:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0x3C058006\n\t.word 0x24A5D990\n\t.word 0x308400FF\n\t.word 0x24020001\n\t.word 0xAFBF0028\n\t.word 0xAFB00020\n\t.word 0xACB10034\n\t.word 0x1482004A\n\t.word 0x2402FFFF\n\t.word 0x8CA20014\n\t.word 0x00000000\n\t.word 0x18400047\n\t.word 0x00000000\n\t.word 0x8CA30010\n\t.word 0x24020200\n\t.word 0x14620022\n\t.word 0x00000000\n\t.word 0x8CA20030\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040000D\n\t.word 0x27A40010\n\t.word 0x0C010E6F\n\t.word 0x00002021\n\t.word 0x27A40010\n\t.word 0x0C010E67\n\t.word 0x24050003\n\t.word 0x0C010E78\n\t.word 0x00002021\n\t.word 0x3C048004\n\t.word 0x0C010E6F\n\t.word 0x24845EB4\n\t.word 0x0801173C\n\t.word 0x00000000\n\t.L80045CE8:\n\t.word 0x0C010E5F\n\t.word 0x24050003"); /* 0x9C */

__asm__(".rdata");
const char D_80010F2C[24] __asm__("D_80010F2C") = "CdRead: sector error\n";
__asm__(".section .text\n\t.globl CDREAD_OBJ_9C\n\tCDREAD_OBJ_9C:\n\t.word 0x0C010EC1\n\t.word 0x27A40010\n\t.word 0x3C108006\n\t.word 0x2610D9B0\n\t.word 0x8E030000\n\t.word 0x00000000\n\t.word 0x10430007\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x0C011F0F\n\t.word 0x24840F2C\n\t.word 0x2603FFE0\n\t.word 0x2402FFFF\n\t.word 0xAC620014\n\t.L80045D28:\n\t.word 0x3C108006\n\t.word 0x2610D9C0\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x8E04FFD8\n\t.word 0x8E05FFE0\n\t.word 0x0C010E67\n\t.word 0x00000000\n\t.word 0x0801176B\n\t.word 0x00000000\n\t.L80045D5C:\n\t.word 0x8E04FFD8\n\t.word 0x8E05FFE0\n\t.word 0x0C010E5F\n\t.word 0x00000000\n\t.word 0x2604FFD0\n\t.word 0x8E02FFE0\n\t.word 0x8E03FFD8\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0xAC830008\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xAC820014\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0801176B\n\t.word 0xAC820020\n\t.L80045DA8:\n\t.word 0xACA20014"); /* 0xC8 */

__asm__(".globl CDREAD_OBJ_158\nCDREAD_OBJ_158:\n\t.word 0x0C01098D\n\t.word 0x2404FFFF\n\t.word 0x3C108006\n\t.word 0x2610D990\n\t.word 0xAE020018\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0C0117E0\n\t.word 0x24040001\n\t.L80045DD8:\n\t.word 0x0C01098D\n\t.word 0x2404FFFF\n\t.word 0x8E03001C\n\t.word 0x00000000\n\t.word 0x246304B0\n\t.word 0x0062182A\n\t.word 0x10600002\n\t.word 0x2402FFFF\n\t.word 0xAE020014\n\t.L80045DFC:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x0C01098D\n\t.word 0x2404FFFF\n\t.word 0x8E03001C\n\t.word 0x00000000\n\t.word 0x246304B0\n\t.word 0x0062182A\n\t.word 0x1060001E\n\t.word 0x00000000\n\t.L80045E2C:\n\t.word 0x8E040024\n\t.word 0x0C010D5E\n\t.word 0x00000000\n\t.word 0x8E040028\n\t.word 0x0C010D63\n\t.word 0x00000000\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x24040009\n\t.word 0x8E04002C\n\t.word 0x0C010E6F\n\t.word 0x00000000\n\t.word 0x24040009\n\t.L80045E68:\n\t.word 0x0C010DB7\n\t.word 0x00002821\n\t.word 0x3C038006\n\t.word 0x8C63D98C\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x24040005\n\t.word 0x24040002\n\t.L80045E98:\n\t.word 0x0060F809\n\t.word 0x02202821\n\t.L80045EA0:\n\t.word 0x8FBF0028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x03E00008\n\t.word 0x27BD0030"); /* 0x108 */

__asm__(".globl CDREAD_OBJ_260\nCDREAD_OBJ_260:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C108006\n\t.word 0x2610D990\n\t.word 0xAFBF0014\n\t.word 0x8E020010\n\t.word 0x8E030008\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xAE020014\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE020020\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x1440001A\n\t.word 0x00000000\n\t.word 0x8E040024\n\t.word 0x0C010D5E\n\t.word 0x00000000\n\t.word 0x8E040028\n\t.word 0x0C010D63\n\t.word 0x00000000\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x24040009\n\t.word 0x8E04002C\n\t.word 0x0C010E6F\n\t.word 0x00000000\n\t.word 0x24040009\n\t.L80045F48:\n\t.word 0x0C010DB7\n\t.word 0x00002821\n\t.word 0x3C028006\n\t.word 0x8C42D98C\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E050034\n\t.word 0x0040F809\n\t.word 0x24040002\n\t.L80045F70:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xCC */

__asm__(".rdata");
const char D_80010F44[24] __asm__("D_80010F44") = "CdRead: Shell open...\n";
const char D_80010F5C[32] __asm__("D_80010F5C") = "CdRead: retry...\n";
__asm__(".section .text\n\t.globl CDREAD_OBJ_32C\n\tCDREAD_OBJ_32C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x00002021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0x0C010D5E\n\t.word 0xAFB00018\n\t.word 0x0C010D63\n\t.word 0x00002021\n\t.word 0x3C108006\n\t.word 0x2610D9C0\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C010E6F\n\t.word 0x00002021\n\t.L80045FCC:\n\t.word 0x0C010CFD\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400015\n\t.word 0x00000000\n\t.word 0x0C01098D\n\t.word 0x2404FFFF\n\t.word 0x3042003F\n\t.word 0x14400005\n\t.word 0x24040001\n\t.word 0x3C048001\n\t.word 0x0C011F0F\n\t.word 0x24840F44\n\t.word 0x24040001\n\t.L80046004:\n\t.word 0x0C010DB7\n\t.word 0x00002821\n\t.word 0x0C01098D\n\t.word 0x2404FFFF\n\t.word 0x2603FFD0\n\t.word 0xAC62001C\n\t.word 0x2402FFFF\n\t.word 0xAC620014\n\t.word 0x8C620014\n\t.word 0x08011856\n\t.word 0x00000000\n\t.L80046030:\n\t.word 0x12400015\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x0C011F0F\n\t.word 0x24840F5C\n\t.word 0x24040009\n\t.word 0x00002821\n\t.word 0x0C010D68\n\t.word 0x00003021\n\t.word 0x0C010D09\n\t.word 0x00000000\n\t.word 0x24040002\n\t.word 0x00402821\n\t.word 0x0C010D68\n\t.word 0x00003021\n\t.word 0x14400006\n\t.word 0x2602FFD0\n\t.word 0x2403FFFF\n\t.word 0xAC430014\n\t.word 0x8E02FFE4\n\t.word 0x08011856\n\t.word 0x00000000\n\t.L80046088:\n\t.word 0x0C010D27\n\t.word 0x00000000\n\t.word 0x3C118006\n\t.word 0x2631D99C\n\t.word 0x8E300000\n\t.word 0x00000000\n\t.word 0xA3B00010\n\t.word 0x0C010D01\n\t.word 0x321000FF\n\t.word 0x16020003\n\t.word 0x2404000E\n\t.word 0x1240000B\n\t.word 0x00000000\n\t.L800460BC:\n\t.word 0x27A50010\n\t.word 0x0C010D68\n\t.word 0x00003021\n\t.word 0x14400006\n\t.word 0x2622FFF4\n\t.word 0x2403FFFF\n\t.word 0xAC430014\n\t.word 0x8C420014\n\t.word 0x08011856\n\t.word 0x00000000\n\t.L800460E4:\n\t.word 0x0C010D09\n\t.word 0x00000000\n\t.word 0x0C010EC1\n\t.word 0x00402021\n\t.word 0x3C048004\n\t.word 0x24845C54\n\t.word 0x3C108006\n\t.word 0x2610D990\n\t.word 0x0C010D63\n\t.word 0xAE020020\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x24040006\n\t.word 0x3C048004\n\t.word 0x0C010E6F\n\t.word 0x24845EB4\n\t.word 0x24040006\n\t.L80046130:\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x0C010DB7\n\t.word 0xAE020008\n\t.word 0x8E020000\n\t.word 0x2404FFFF\n\t.word 0x0C01098D\n\t.word 0xAE020014\n\t.word 0xAE020018\n\t.word 0x8E020014"); /* 0x1F4 */

__asm__(".globl CDREAD_OBJ_504\nCDREAD_OBJ_504:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x18 */

__asm__(".globl CdReadBreak\nCdReadBreak:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C108006\n\t.word 0x2610D9C0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2611FFD0\n\t.word 0x0C010E78\n\t.word 0x00002021\n\t.word 0x2611FFD0\n\t.L800461A8:\n\t.word 0xAE200014\n\t.word 0x8E04FFF4\n\t.word 0x0C010D5E\n\t.word 0x00000000\n\t.word 0x8E04FFF8\n\t.word 0x0C010D63\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x24040009\n\t.word 0x8E24002C\n\t.word 0x0C010E6F\n\t.word 0x00000000\n\t.word 0x24040009\n\t.L800461E8:\n\t.word 0x0C010DB7\n\t.word 0x00002821\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x94 */

__asm__(".globl CdRead\nCdRead:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0x3C048006\n\t.word 0x2484D990\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0xAC86000C\n\t.word 0x8C82000C\n\t.word 0x00000000\n\t.word 0x30430030\n\t.word 0x10600005\n\t.word 0x24020020\n\t.word 0x10620006\n\t.word 0x24020246\n\t.word 0x08011897\n\t.word 0x00000000\n\t.L80046244:\n\t.word 0x24020200\n\t.word 0x0801189A\n\t.word 0xAC820010\n\t.L80046250:\n\t.word 0x24020249\n\t.word 0x0801189A\n\t.word 0xAC820010"); /* 0x58 */

__asm__(".globl CDREAD_OBJ_608\nCDREAD_OBJ_608:\n\t.word 0x3C038006\n\t.word 0x2463D990\n\t.word 0xAC620010"); /* 0xC */

__asm__(".globl CDREAD_OBJ_614\nCDREAD_OBJ_614:\n\t.word 0x3C108006\n\t.word 0x2610D990\n\t.word 0x8E02000C\n\t.word 0x00002021\n\t.word 0x34420020\n\t.word 0xAE02000C\n\t.word 0xAE050004\n\t.word 0x0C010D5E\n\t.word 0xAE070000\n\t.word 0x00002021\n\t.word 0x0C010D63\n\t.word 0xAE020024\n\t.word 0xAE020028\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x0C010E6F\n\t.word 0x00002021\n\t.word 0xAE02002C\n\t.L800462BC:\n\t.word 0x0C01098D\n\t.word 0x2404FFFF\n\t.word 0xAE02001C\n\t.word 0x0C010CFD\n\t.word 0x00000000\n\t.word 0x304200E0\n\t.word 0x10400004\n\t.word 0x24040009\n\t.word 0x00002821\n\t.word 0x0C010E04\n\t.word 0x00003021\n\t.L800462E8:\n\t.word 0x0C0117E0\n\t.word 0x00002021\n\t.word 0x0002102A\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x9C */

__asm__(".globl CdReadSync\nCdReadSync:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x3C118006\n\t.word 0x2631D9AC\n\t.word 0xAFBF0020\n\t.word 0xAFB00010\n\t.L8004632C:\n\t.word 0x0C01098D\n\t.word 0x2404FFFF\n\t.word 0x8E230000\n\t.word 0x00000000\n\t.word 0x246304B0\n\t.word 0x0062182A\n\t.word 0x14600013\n\t.word 0x2410FFFF\n\t.word 0x8E22FFF8\n\t.word 0x00000000\n\t.word 0x04400009\n\t.word 0x00000000\n\t.word 0x0C01098D\n\t.word 0x2404FFFF\n\t.word 0x8E23FFFC\n\t.word 0x00000000\n\t.word 0x2463003C\n\t.word 0x0062182A\n\t.word 0x10600006\n\t.word 0x00000000\n\t.L8004637C:\n\t.word 0x0C0117E0\n\t.word 0x24040001\n\t.word 0x8E30FFE4\n\t.word 0x080118E5\n\t.word 0x00000000\n\t.L80046390:\n\t.word 0x8E30FFF8"); /* 0x90 */

__asm__(".globl CDREAD_OBJ_740\nCDREAD_OBJ_740:\n\t.word 0x16400003\n\t.word 0x24040001\n\t.word 0x1E00FFE3\n\t.word 0x00000000\n\t.L800463A4:\n\t.word 0x0C010D56\n\t.word 0x02602821\n\t.word 0x02001021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x38 */

__asm__(".globl CdReadCallback\nCdReadCallback:\n\t.word 0x3C028006\n\t.word 0x8C42D98C\n\t.word 0x3C018006\n\t.word 0x03E00008\n\t.word 0xAC24D98C"); /* 0x14 */

__asm__(".globl CdReadMode\nCdReadMode:\n\t.word 0x3C038006\n\t.word 0x2463D9C0\n\t.word 0x8C620000\n\t.word 0x2463FFD0\n\t.word 0x03E00008\n\t.word 0xAC640030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x24 */

__asm__(".globl CdDiskReady\nCdDiskReady:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0x24040001\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0xAFBF0020\n\t.word 0x0C010E04\n\t.word 0xAFB1001C\n\t.word 0x93A20010\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400035\n\t.word 0x24020010\n\t.word 0x24040013\n\t.word 0x00002821\n\t.word 0x0C010E04\n\t.word 0x27A60010\n\t.word 0x00402021\n\t.word 0x24020001\n\t.word 0x16020009\n\t.word 0x24110002\n\t.word 0x93A30010\n\t.word 0x24020002\n\t.word 0x14620028\n\t.word 0x00000000\n\t.word 0x14800027\n\t.word 0x00000000\n\t.word 0x08011943\n\t.word 0x24020005\n\t.L8004647C:\n\t.word 0x00008021\n\t.L80046480:\n\t.word 0x93A30010\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x14710003\n\t.word 0x00000000\n\t.word 0x1480001B\n\t.word 0x24020002\n\t.L800464A4:\n\t.word 0x0C01098D\n\t.word 0x2404001E\n\t.word 0x24040013\n\t.word 0x00002821\n\t.word 0x0C010E04\n\t.word 0x27A60010\n\t.word 0x93A30010\n\t.word 0x00000000\n\t.word 0x1471FFF7\n\t.word 0x00402021\n\t.word 0x1080FFF5\n\t.word 0x24020002\n\t.word 0x08011943\n\t.word 0x00000000\n\t.L800464DC:\n\t.word 0x0C01098D\n\t.word 0x2404001E\n\t.word 0x24040013\n\t.word 0x00002821\n\t.word 0x0C010E04\n\t.word 0x27A60010\n\t.word 0x00402021\n\t.word 0x26100001\n\t.word 0x2A02000A\n\t.word 0x1440FFDF\n\t.word 0x00000000\n\t.L80046508:\n\t.word 0x24020005"); /* 0x108 */

__asm__(".globl TYPE_OBJ_108\nTYPE_OBJ_108:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x14 */

__asm__(".globl CdGetDiskType\nCdGetDiskType:\n\t.word 0x27BDF7D0\n\t.word 0x24040001\n\t.word 0x00002821\n\t.word 0x27A60818\n\t.word 0xAFBF0828\n\t.word 0xAFB10824\n\t.word 0x0C010D68\n\t.word 0xAFB00820\n\t.word 0x93A20818\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400041\n\t.word 0x24020010\n\t.word 0x24040010\n\t.word 0x0C010E80\n\t.word 0x27A50010\n\t.word 0x2404001B\n\t.word 0x27A50010\n\t.word 0x0C010D68\n\t.word 0x00003021\n\t.word 0x00008021\n\t.word 0x24110001\n\t.word 0x00002021"); /* 0x5C */

__asm__(".rdata");
const char D_80010F7C[16] __asm__("D_80010F7C") = "Command Error: ";
const char D_80010F8C[16] __asm__("D_80010F8C") = "CD001";
__asm__(".section .text\n\t.globl TYPE_OBJ_178\n\tTYPE_OBJ_178:\n\t.word 0x0C010D56\n\t.word 0x27A50818\n\t.word 0x00401821\n\t.word 0x10710009\n\t.word 0x26100001\n\t.word 0x2A02000A\n\t.word 0x10400006\n\t.word 0x2404001B\n\t.word 0x27A50010\n\t.word 0x0C010D68\n\t.word 0x00003021\n\t.word 0x0801195F\n\t.word 0x00002021\n\t.L800465B0:\n\t.word 0x24020001\n\t.word 0x10620018\n\t.word 0x24040009\n\t.word 0x93A30818\n\t.word 0x00000000\n\t.word 0x30620010\n\t.word 0x14400022\n\t.word 0x24020010\n\t.word 0x30620001\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x93A20819\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x24840F7C\n\t.word 0x08011995\n\t.word 0x24020001\n\t.L80046604:\n\t.word 0x93A20818\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x08011995\n\t.word 0x0002102B\n\t.L80046618:\n\t.word 0x00002821\n\t.word 0x0C010D68\n\t.word 0x00003021\n\t.word 0x27A40018\n\t.word 0x0C010E5F\n\t.word 0x24050200\n\t.word 0x27A40019\n\t.word 0x3C058001\n\t.word 0x24A50F8C\n\t.word 0x0C011F25\n\t.word 0x24060005\n\t.word 0x00401821\n\t.word 0x14600002\n\t.word 0x24020001\n\t.word 0x24020002"); /* 0xE4 */

__asm__(".globl TYPE_OBJ_250\nTYPE_OBJ_250:\n\t.word 0x8FBF0828\n\t.word 0x8FB10824\n\t.word 0x8FB00820\n\t.word 0x03E00008\n\t.word 0x27BD0830\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x20 */
