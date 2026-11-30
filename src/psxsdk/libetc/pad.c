#include "common.h"

extern s32 D_8005E97C;

__asm__(".globl SetInitPadFlag\nSetInitPadFlag:\n\t.word 0x3C018006\n\t.word 0x03E00008\n\t.word 0xAC24E97C"); /* 0xC */

/**
 * @brief Returns the controller pad initialization status flag.
 *
 * Reads the internal flag indicating whether the controller pad subsystem
 * has been initialized via InitPAD. Used to check if pad communication
 * is ready.
 *
 * @return Non-zero if pad has been initialized, 0 otherwise.
 */
s32 ReadInitPadFlag(void) {
    return D_8005E97C;
}

__asm__(".globl PAD_init\nPAD_init:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0xAFBF0020\n\t.word 0x0C011EF1\n\t.word 0x00E09821\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x0C011ED3\n\t.word 0x00000000\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x0C011CDD\n\t.word 0x00002021\n\t.word 0x0C011E62\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C011EC5\n\t.word 0x02603821\n\t.word 0x24020001\n\t.word 0x3C018006\n\t.word 0xAC22E97C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x90 */

__asm__(".globl InitPAD\nInitPAD:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0xAFBF0020\n\t.word 0x0C011EF1\n\t.word 0x00E09821\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x0C011ED3\n\t.word 0x00000000\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x0C011CDD\n\t.word 0x00002021\n\t.word 0x0C011E62\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C011EB9\n\t.word 0x02603821\n\t.word 0x24020001\n\t.word 0x3C018006\n\t.word 0xAC22E97C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x90 */

__asm__(".globl StartPAD\nStartPAD:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C011EBD\n\t.word 0x00000000\n\t.word 0x0C011CDD\n\t.word 0x00002021\n\t.word 0x0C011EC9\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x24020001\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x30 */

__asm__(".globl StopPAD\nStopPAD:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C011ECE\n\t.word 0x00000000\n\t.word 0x0C011EC1\n\t.word 0x00000000\n\t.word 0x0C011E80\n\t.word 0x00000000\n\t.word 0x3C018006\n\t.word 0xAC20E97C\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38 */

__asm__(".globl PAD_OBJ_1A4\nPAD_OBJ_1A4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C011CB9\n\t.word 0xAFB00010\n\t.word 0x24040001\n\t.word 0x3C038009\n\t.word 0x2463CB54\n\t.word 0x2470FFFC\n\t.word 0x3C028004\n\t.word 0x24427A38\n\t.word 0xAC620000\n\t.word 0x3C028004\n\t.word 0x24427AA0\n\t.word 0xAC620004\n\t.word 0x3C018009\n\t.word 0xAC20CB50\n\t.word 0x3C018009\n\t.word 0xAC20CB5C\n\t.word 0x0C011CE9\n\t.word 0x02002821\n\t.word 0x24040001\n\t.word 0x0C011CE5\n\t.word 0x02002821\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x24020001\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x78 */

__asm__(".globl PAD_OBJ_21C\nPAD_OBJ_21C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x3C058009\n\t.word 0x24A5CB50\n\t.word 0x0C011CE9\n\t.word 0x24040001\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x24020001\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x38 */

__asm__(".globl PAD_OBJ_254\nPAD_OBJ_254:\n\t.word 0x3C028006\n\t.word 0x8C42E980\n\t.word 0x27BDFFF0\n\t.word 0xA440000A\n\t.word 0x2402000A\n\t.word 0xAFA20000\n\t.word 0x8FA20000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xAFA20000\n\t.word 0x8FA30000\n\t.word 0x2402FFFF\n\t.word 0x1062000A\n\t.word 0x00001021\n\t.word 0x2403FFFF\n\t.L80047A74:\n\t.word 0x8FA20000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xAFA20000\n\t.word 0x8FA20000\n\t.word 0x00000000\n\t.word 0x1443FFF9\n\t.word 0x00001021\n\t.L80047A94:\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl PAD_OBJ_2BC\nPAD_OBJ_2BC:\n\t.word 0x3C038006\n\t.word 0x8C63E984\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400007\n\t.word 0x00001021\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400002\n\t.word 0x24020001\n\t.word 0x00001021\n\t.L80047AD8:\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x44 */

__asm__(".globl InitPAD2\nInitPAD2:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090012\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl StartPAD2\nStartPAD2:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090013\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl StopPAD2\nStopPAD2:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090014\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl PAD_init2\nPAD_init2:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090015\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl EnablePAD\nEnablePAD:\n\t.word 0x3C098009\n\t.word 0x8D29CB68\n\t.word 0x00000000\n\t.word 0x01200008\n\t.word 0x00000000"); /* 0x14 */

__asm__(".globl DisablePAD\nDisablePAD:\n\t.word 0x3C098009\n\t.word 0x8D29CB6C\n\t.word 0x00000000\n\t.word 0x01200008\n\t.word 0x00000000"); /* 0x14 */

__asm__(".globl _patch_pad\n_patch_pad:\n\t.word 0x3C018009\n\t.word 0xAC3FCB60\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x24090057\n\t.word 0x240A00B0\n\t.word 0x0140F809\n\t.word 0x00000000\n\t.word 0x8C42016C\n\t.word 0x2409000B\n\t.word 0x20430884\n\t.word 0x3C018009\n\t.word 0xAC23CB68\n\t.word 0x20430894\n\t.word 0x3C018009\n\t.word 0xAC23CB6C\n\t.L80047B8C:\n\t.word 0xAC400594\n\t.word 0x24420004\n\t.word 0x2529FFFF\n\t.word 0x1520FFFC\n\t.word 0x00000000\n\t.word 0x0C011C65\n\t.word 0x00000000\n\t.word 0x3C1F8009\n\t.word 0x8FFFCB60\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl _remove_ChgclrPAD\n_remove_ChgclrPAD:\n\t.word 0x3C018009\n\t.word 0xAC3FCB70\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x24090057\n\t.word 0x240A00B0\n\t.word 0x0140F809\n\t.word 0x00000000\n\t.word 0x240A0009\n\t.word 0x8C42016C\n\t.word 0x00000000\n\t.word 0x2043062C\n\t.L80047BF4:\n\t.word 0xAC600000\n\t.word 0x24630004\n\t.word 0x254AFFFF\n\t.word 0x1540FFFC\n\t.word 0x00000000\n\t.word 0x0C011C65\n\t.word 0x00000000\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x3C1F8009\n\t.word 0x8FFFCB70\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_80047C34\nfunc_80047C34:\n\t.word 0x21017350\n\t.word 0x004237AD"); /* 0x8 */

__asm__(".globl func_80047C3C\nfunc_80047C3C:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409003F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x18 */
