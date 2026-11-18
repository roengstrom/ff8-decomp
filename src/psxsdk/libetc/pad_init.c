#include "common.h"

void StopPAD(void);


extern u32 D_8008A6D0;

__asm__(".globl PadInit\nPadInit:\n\t.word 0x27BDFFE8\n\t.word 0x2402FFFF\n\t.word 0xAFBF0010\n\t.word 0x3C018009\n\t.word 0xAC24A6E0\n\t.word 0x3C018009\n\t.word 0x0C010A11\n\t.word 0xAC22A6D0\n\t.word 0x3C042000\n\t.word 0x3C058009\n\t.word 0x24A5A6D0\n\t.word 0x0C011E00\n\t.word 0x34840001\n\t.word 0x0C011CDD\n\t.word 0x00002021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

/**
 * @brief Reads the current state of all controller buttons.
 *
 * Polls the controller hardware via PAD_dr() and returns the button state.
 * The raw pad data is inverted so that pressed buttons are represented by
 * set bits (1 = pressed, 0 = released). This is the simplified pad reading
 * API used with PadInit (not the more advanced InitPAD/StartPAD interface).
 *
 * @return Bitmask of currently pressed buttons (active-high).
 */
u32 PadRead(void) {
    PAD_dr();
    return ~D_8008A6D0;
}

void PadStop(void) { StopPAD(); }

__attribute__((section(".text"))) u8 PadStop_pad[12] = {0};
