#include "common.h"

/** @brief Empty stub, called at the very start of main before initialization.
 *  @note Purpose uncertain — may be a debug hook or placeholder that was
 *        never filled in the retail build.
 */
void preInitStub(void) {
}

/** @brief CRT0 entry point. Clears BSS, sets up GP register, and calls main. */
__asm__(".globl start\nstart:\n\t.word 0x3C028006\n\t.word 0x2442F0F0\n\t.word 0x3C038009\n\t.word 0x2463E958\n\t.L80011544:\n\t.word 0xAC400000\n\t.word 0x24420004\n\t.word 0x0043082B\n\t.word 0x1420FFFC\n\t.word 0x00000000\n\t.word 0x24020004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x248415E0\n\t.word 0x00822021\n\t.word 0x8C820000\n\t.word 0x3C088000\n\t.word 0x0048E825\n\t.word 0x3C048009\n\t.word 0x2484E958\n\t.word 0x000420C0\n\t.word 0x000420C2\n\t.word 0x3C038006\n\t.word 0x8C63EB6C\n\t.word 0x00000000\n\t.word 0x00432823\n\t.word 0x00A42823\n\t.word 0x00882025\n\t.word 0x3C018006\n\t.word 0xAC3FF0F0\n\t.word 0x3C1C8006\n\t.word 0x279CEC24\n\t.word 0x03A0F021\n\t.word 0x0C011C61\n\t.word 0x20840004\n\t.word 0x3C1F8006\n\t.word 0x8FFFF0F0\n\t.word 0x00000000\n\t.word 0x0C004798\n\t.word 0x00000000"); /* 0xA8 */
