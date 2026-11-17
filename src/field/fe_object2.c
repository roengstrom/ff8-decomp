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

__asm__(".globl func_800AD570\nfunc_800AD570:\n\t.word 0x27BDFFC0\n\t.word 0xAFBF0004\n\t.word 0xAFB00008\n\t.word 0xAFB1000C\n\t.word 0x00808021\n\t.word 0x00A08821\n\t.word 0x3C041F80\n\t.word 0x960F0000\n\t.word 0x3C0E800C\n\t.word 0x25CE3770\n\t.word 0x3C0D800C\n\t.word 0x25AD3F70\n\t.word 0x31EF0FFF\n\t.word 0x000F7840\n\t.word 0x240C1000\n\t.word 0x01CF4021\n\t.word 0x95080000\n\t.word 0x01AF4821\n\t.word 0x95290000\n\t.word 0x00085022\n\t.word 0xA48C0000\n\t.word 0xA4800002\n\t.word 0xA4800004\n\t.word 0xA4800006\n\t.word 0xA4890008\n\t.word 0xA48A000A\n\t.word 0xA480000C\n\t.word 0xA488000E\n\t.word 0xA4890010\n\t.word 0x960F0002\n\t.word 0x00000000\n\t.word 0x31EF0FFF\n\t.word 0x000F7840\n\t.word 0x01CF4021\n\t.word 0x95080000\n\t.word 0x01AF4821\n\t.word 0x95290000\n\t.word 0x00085022\n\t.word 0xA4890014\n\t.word 0xA4800016\n\t.word 0xA4880018\n\t.word 0xA480001A\n\t.word 0xA48C001C\n\t.word 0xA480001E\n\t.word 0xA48A0020\n\t.word 0xA4800022\n\t.word 0xA4890024\n\t.word 0x24850014\n\t.word 0x0C02B5B8\n\t.word 0x00000000\n\t.word 0x00A02021\n\t.word 0x3C051F80\n\t.word 0x960F0004\n\t.word 0x3C0E800C\n\t.word 0x25CE3770\n\t.word 0x3C0D800C\n\t.word 0x25AD3F70\n\t.word 0x31EF0FFF\n\t.word 0x000F7840\n\t.word 0x240C1000\n\t.word 0x01CF4021\n\t.word 0x95080000\n\t.word 0x01AF4821\n\t.word 0x95290000\n\t.word 0x00085022\n\t.word 0xA4A90000\n\t.word 0xA4AA0002\n\t.word 0xA4A00004\n\t.word 0xA4A80006\n\t.word 0xA4A90008\n\t.word 0xA4A0000A\n\t.word 0xA4A0000C\n\t.word 0xA4A0000E\n\t.word 0xA4AC0010\n\t.word 0x0C02B5B8\n\t.word 0x00000000\n\t.word 0x8CA80000\n\t.word 0x8CA90004\n\t.word 0x8CAA0008\n\t.word 0xAE280000\n\t.word 0xAE290004\n\t.word 0xAE2A0008\n\t.word 0x8CA8000C\n\t.word 0x8CA90010\n\t.word 0xAE28000C\n\t.word 0xAE290010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x8FBF0004\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800AD6E0\nfunc_800AD6E0:\n\t.word 0x8C880000\n\t.word 0x8C890004\n\t.word 0x8C8A0008\n\t.word 0x8C8B000C\n\t.word 0x48C80000\n\t.word 0x48C90800\n\t.word 0x48CA1000\n\t.word 0x8C880010\n\t.word 0x48CB1800\n\t.word 0x48C82000\n\t.word 0x94AB0000\n\t.word 0x94AC0006\n\t.word 0x94AD000C\n\t.word 0x488B4800\n\t.word 0x488C5000\n\t.word 0x488D5800\n\t.word 0x94A80002\n\t.word 0x94A90008\n\t.word 0x4A49E012\n\t.word 0x94AA000E\n\t.word 0x94AB0004\n\t.word 0x94AC000A\n\t.word 0x480E4800\n\t.word 0x480F5000\n\t.word 0x48185800\n\t.word 0x48884800\n\t.word 0x48895000\n\t.word 0x488A5800\n\t.word 0x94AD0010\n\t.word 0xA4AE0000\n\t.word 0x4A49E012\n\t.word 0xA4AF0006\n\t.word 0xA4B8000C\n\t.word 0x48084800\n\t.word 0x48095000\n\t.word 0x480A5800\n\t.word 0x488B4800\n\t.word 0x488C5000\n\t.word 0x488D5800\n\t.word 0xA4A80002\n\t.word 0xA4A90008\n\t.word 0x4A49E012\n\t.word 0xA4AA000E\n\t.word 0x48084800\n\t.word 0x48095000\n\t.word 0x480A5800\n\t.word 0xA4A80004\n\t.word 0xA4A9000A\n\t.word 0xA4AA0010\n\t.word 0x03E00008\n\t.word 0x00000000\n");
