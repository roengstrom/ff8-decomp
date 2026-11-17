#include "common.h"
#include "field/fe_object2.h"
#include "lzs.h"

typedef struct {
    /* 0x00 */ s32 tag;
    /* 0x04 */ u32 size;
    /* 0x08 */ u8 *src;
    /* 0x0C */ u8  pad0C[0x64];
} SoundBufDesc; /* 0x70 = 112 bytes */

extern u8 *D_800D6198[3];
extern SoundBufDesc D_800D61A8[3];

/**
 * Pack three source buffers from their original addresses into a
 * contiguous arena starting at @c 0x80180000. For each slot, validate
 * that the source range fits below the arena base; if not, mark the
 * slot invalid (@c tag = -1). Otherwise, when the slot is already
 * valid, memcpy the source into the next arena position, record the
 * destination in @c D_800D6198[], and advance the running base by the
 * slot's size. Returns the final running base (top of packed data).
 *
 * @return Pointer just past the last packed buffer.
 */
u8 *func_800ACB10(void) {
    s32 i;
    u8 *base = (u8 *)0x80180000;

    for (i = 0; i < 3; i++) {
        SoundBufDesc *d = &D_800D61A8[i];
        if ((u32)d->src + d->size > 0x80180000) {
            d->tag = -1;
        } else {
            if (d->tag != -1) {
                FastMemCpy(base, d->src, d->size);
            }
            D_800D6198[i] = base;
            base += d->size;
        }
    }
    return base;
}

void func_800ACBCC(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
}

INCLUDE_ASM("asm/field/nonmatchings/fe_object2", func_800ACBD4);

__asm__(".globl func_800AD048\nfunc_800AD048:\n\t.word 0x2402FFFD\n\t.word 0x8C990000\n\t.word 0x8C980004\n\t.word 0x8C8F0008\n\t.word 0x8C8E000C\n\t.word 0x8C8D0010\n\t.word 0x8C8C0014\n\t.word 0x24420003\n\t.word 0x00474022\n\t.word 0x0501001C\n\t.word 0x48990000\n\t.word 0x48980800\n\t.word 0x488F1000\n\t.word 0x488E1800\n\t.word 0x488D2000\n\t.word 0x488C2800\n\t.word 0x00000000\n\t.word 0x24840018\n\t.word 0x4A280030\n\t.word 0x8C990000\n\t.word 0x8C980004\n\t.word 0x8C8F0008\n\t.word 0x8C8E000C\n\t.word 0x8C8D0010\n\t.word 0x8C8C0014\n\t.word 0xE8AC0000\n\t.word 0xE8AD0004\n\t.word 0xE8AE0008\n\t.word 0x48088800\n\t.word 0x20A5000C\n\t.word 0x48099000\n\t.word 0xA4C80000\n\t.word 0x48089800\n\t.word 0xA4C90002\n\t.word 0xA4C80004\n\t.word 0x24C60006\n\t.word 0x0802B419\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000\n");

INCLUDE_ASM("asm/field/nonmatchings/fe_object2", func_800AD0E8);

INCLUDE_ASM("asm/field/nonmatchings/fe_object2", func_800AD300);

INCLUDE_ASM("asm/field/nonmatchings/fe_object2", func_800AD570);

INCLUDE_ASM("asm/field/nonmatchings/fe_object2", func_800AD6E0);
