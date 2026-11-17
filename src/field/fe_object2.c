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

__asm__(".globl func_800AD0E8\nfunc_800AD0E8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00004\n\t.word 0xAFB10008\n\t.word 0xAFB2000C\n\t.word 0xAFB30010\n\t.word 0xAFB40014\n\t.word 0xAFB50018\n\t.word 0xAFB6001C\n\t.word 0xAFB70020\n\t.word 0xAFBE0024\n\t.word 0x24C2FFFE\n\t.word 0x3C06800D\n\t.word 0x8CC661A4\n\t.word 0x3C17800E\n\t.word 0x92F78726\n\t.word 0x3C13800E\n\t.word 0x267396B0\n\t.word 0x3C19800D\n\t.word 0x27396720\n\t.word 0x32FE000F\n\t.word 0x0017B902\n\t.word 0x2484FFE0\n\t.word 0x84B40000\n\t.word 0x84B50002\n\t.word 0x84B60004\n\t.word 0x00144080\n\t.word 0x00154880\n\t.word 0x00165080\n\t.word 0x01134020\n\t.word 0x01334820\n\t.word 0x01535020\n\t.word 0x8D080000\n\t.word 0x8D290000\n\t.word 0x8D4A0000\n\t.word 0x01008021\n\t.word 0x01208821\n\t.word 0x01409021\n\t.word 0x48906000\n\t.word 0x48916800\n\t.word 0x48927000\n\t.word 0x24420002\n\t.word 0x24E7FFFF\n\t.word 0x04E0004F\n\t.word 0x24A50018\n\t.word 0x00146040\n\t.word 0x00156840\n\t.word 0x4B400006\n\t.word 0x00167040\n\t.word 0x84B40000\n\t.word 0x84B50002\n\t.word 0x84B60004\n\t.word 0x00144080\n\t.word 0x00154880\n\t.word 0x00165080\n\t.word 0x01134020\n\t.word 0x01334820\n\t.word 0x01535020\n\t.word 0x8D080000\n\t.word 0x8D290000\n\t.word 0x8D4A0000\n\t.word 0x24840020\n\t.word 0xA4400000\n\t.word 0x480FC000\n\t.word 0x032C6021\n\t.word 0x19E0FFE1\n\t.word 0x032D6821\n\t.word 0x032E7021\n\t.word 0x858C0000\n\t.word 0x85AD0000\n\t.word 0x85CE0000\n\t.word 0x488C8800\n\t.word 0x488D9000\n\t.word 0x488E9800\n\t.word 0xAC900008\n\t.word 0xAC910010\n\t.word 0x4B58002D\n\t.word 0xAC920018\n\t.word 0x01008021\n\t.word 0x01208821\n\t.word 0x01409021\n\t.word 0x48906000\n\t.word 0x48916800\n\t.word 0x848A001E\n\t.word 0x48927000\n\t.word 0x8C8C0000\n\t.word 0x3C0BFF00\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x48183800\n\t.word 0x214AFF81\n\t.word 0x1140000C\n\t.word 0x00000000\n\t.word 0x1D400003\n\t.word 0x00000000\n\t.word 0x0802B49D\n\t.word 0x00000000\n\t.word 0x015E0018\n\t.word 0x0802B49E\n\t.word 0x00000000\n\t.word 0x01570018\n\t.word 0x00005012\n\t.word 0x000A5103\n\t.word 0x030AC022\n\t.word 0x1B00FFC0\n\t.word 0x018B6024\n\t.word 0x230FF006\n\t.word 0x05E1FFBD\n\t.word 0x00000000\n\t.word 0xA4580000\n\t.word 0x0018C080\n\t.word 0x0306C021\n\t.word 0x8F0D0000\n\t.word 0x00000000\n\t.word 0x01AE5024\n\t.word 0x018A6025\n\t.word 0xAC8C0000\n\t.word 0x008E4824\n\t.word 0x01AB6824\n\t.word 0x01A96825\n\t.word 0xAF0D0000\n\t.word 0x0802B462\n\t.word 0x00000000\n\t.word 0x8FBE0024\n\t.word 0x8FB70020\n\t.word 0x8FB6001C\n\t.word 0x8FB50018\n\t.word 0x8FB40014\n\t.word 0x8FB30010\n\t.word 0x8FB2000C\n\t.word 0x8FB10008\n\t.word 0x8FB00004\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800AD300\nfunc_800AD300:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00004\n\t.word 0xAFB10008\n\t.word 0xAFB2000C\n\t.word 0xAFB30010\n\t.word 0xAFB40014\n\t.word 0xAFB50018\n\t.word 0xAFB6001C\n\t.word 0xAFB70020\n\t.word 0xAFBE0024\n\t.word 0xAFA20028\n\t.word 0x24DEFFFE\n\t.word 0x3C06800D\n\t.word 0x8CC661A4\n\t.word 0x3C03800E\n\t.word 0x246396B0\n\t.word 0x3C19800D\n\t.word 0x27396720\n\t.word 0x2484FFD8\n\t.word 0x84B40000\n\t.word 0x84B50002\n\t.word 0x84B60004\n\t.word 0x84B70006\n\t.word 0x00144080\n\t.word 0x00154880\n\t.word 0x00165080\n\t.word 0x00175880\n\t.word 0x01034020\n\t.word 0x01234820\n\t.word 0x01435020\n\t.word 0x01635820\n\t.word 0x8D080000\n\t.word 0x8D290000\n\t.word 0x8D4A0000\n\t.word 0x8D6B0000\n\t.word 0x01008021\n\t.word 0x01208821\n\t.word 0x01409021\n\t.word 0x01609821\n\t.word 0x48906000\n\t.word 0x48916800\n\t.word 0x48927000\n\t.word 0x27DE0002\n\t.word 0x24E7FFFF\n\t.word 0x04E00062\n\t.word 0x00144040\n\t.word 0x00154840\n\t.word 0x00165040\n\t.word 0x4B400006\n\t.word 0x00175840\n\t.word 0x03286021\n\t.word 0x03296821\n\t.word 0x032A7021\n\t.word 0x032B7821\n\t.word 0x24A5001C\n\t.word 0x84B40000\n\t.word 0x84B50002\n\t.word 0x84B60004\n\t.word 0x84B70006\n\t.word 0x4818C000\n\t.word 0x00144080\n\t.word 0x48916000\n\t.word 0x48936800\n\t.word 0x48927000\n\t.word 0x00154880\n\t.word 0x00165080\n\t.word 0x4B400006\n\t.word 0x00175880\n\t.word 0x01034020\n\t.word 0x01234820\n\t.word 0x01435020\n\t.word 0x01635820\n\t.word 0x8D080000\n\t.word 0x8D290000\n\t.word 0x8D4A0000\n\t.word 0x8D6B0000\n\t.word 0x4802C000\n\t.word 0x24840028\n\t.word 0xA7C00000\n\t.word 0x0058C024\n\t.word 0x0700FFD2\n\t.word 0x00000000\n\t.word 0xAC900008\n\t.word 0xAC910010\n\t.word 0xAC920018\n\t.word 0xAC930020\n\t.word 0x01008021\n\t.word 0x01208821\n\t.word 0x01409021\n\t.word 0x01609821\n\t.word 0x85880000\n\t.word 0x85A90000\n\t.word 0x85CA0000\n\t.word 0x85EB0000\n\t.word 0x48888000\n\t.word 0x48898800\n\t.word 0x488A9000\n\t.word 0x488B9800\n\t.word 0x00000000\n\t.word 0x848C001E\n\t.word 0x4B68002E\n\t.word 0x48906000\n\t.word 0x48916800\n\t.word 0x48927000\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C0BFF00\n\t.word 0x48183800\n\t.word 0x3C08800E\n\t.word 0x91088726\n\t.word 0x218CFF81\n\t.word 0x1180000C\n\t.word 0x310E000F\n\t.word 0x1D800003\n\t.word 0x00087902\n\t.word 0x0802B538\n\t.word 0x00000000\n\t.word 0x018E0018\n\t.word 0x0802B539\n\t.word 0x00000000\n\t.word 0x018F0018\n\t.word 0x00006012\n\t.word 0x000C6103\n\t.word 0x030CC022\n\t.word 0x1B00FFAD\n\t.word 0x230FF006\n\t.word 0x05E1FFAB\n\t.word 0x00000000\n\t.word 0xA7D80000\n\t.word 0x0018C080\n\t.word 0x0306C021\n\t.word 0x8C8C0000\n\t.word 0x8F0D0000\n\t.word 0x018B6024\n\t.word 0x01AA7024\n\t.word 0x018E6025\n\t.word 0xAC8C0000\n\t.word 0x008A4824\n\t.word 0x01AB6824\n\t.word 0x01A96825\n\t.word 0xAF0D0000\n\t.word 0x0802B4EA\n\t.word 0x00000000\n\t.word 0x8FA20028\n\t.word 0x8FBE0024\n\t.word 0x8FB70020\n\t.word 0x8FB6001C\n\t.word 0x8FB50018\n\t.word 0x8FB40014\n\t.word 0x8FB30010\n\t.word 0x8FB2000C\n\t.word 0x8FB10008\n\t.word 0x8FB00004\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800AD570\nfunc_800AD570:\n\t.word 0x27BDFFC0\n\t.word 0xAFBF0004\n\t.word 0xAFB00008\n\t.word 0xAFB1000C\n\t.word 0x00808021\n\t.word 0x00A08821\n\t.word 0x3C041F80\n\t.word 0x960F0000\n\t.word 0x3C0E800C\n\t.word 0x25CE3770\n\t.word 0x3C0D800C\n\t.word 0x25AD3F70\n\t.word 0x31EF0FFF\n\t.word 0x000F7840\n\t.word 0x240C1000\n\t.word 0x01CF4021\n\t.word 0x95080000\n\t.word 0x01AF4821\n\t.word 0x95290000\n\t.word 0x00085022\n\t.word 0xA48C0000\n\t.word 0xA4800002\n\t.word 0xA4800004\n\t.word 0xA4800006\n\t.word 0xA4890008\n\t.word 0xA48A000A\n\t.word 0xA480000C\n\t.word 0xA488000E\n\t.word 0xA4890010\n\t.word 0x960F0002\n\t.word 0x00000000\n\t.word 0x31EF0FFF\n\t.word 0x000F7840\n\t.word 0x01CF4021\n\t.word 0x95080000\n\t.word 0x01AF4821\n\t.word 0x95290000\n\t.word 0x00085022\n\t.word 0xA4890014\n\t.word 0xA4800016\n\t.word 0xA4880018\n\t.word 0xA480001A\n\t.word 0xA48C001C\n\t.word 0xA480001E\n\t.word 0xA48A0020\n\t.word 0xA4800022\n\t.word 0xA4890024\n\t.word 0x24850014\n\t.word 0x0C02B5B8\n\t.word 0x00000000\n\t.word 0x00A02021\n\t.word 0x3C051F80\n\t.word 0x960F0004\n\t.word 0x3C0E800C\n\t.word 0x25CE3770\n\t.word 0x3C0D800C\n\t.word 0x25AD3F70\n\t.word 0x31EF0FFF\n\t.word 0x000F7840\n\t.word 0x240C1000\n\t.word 0x01CF4021\n\t.word 0x95080000\n\t.word 0x01AF4821\n\t.word 0x95290000\n\t.word 0x00085022\n\t.word 0xA4A90000\n\t.word 0xA4AA0002\n\t.word 0xA4A00004\n\t.word 0xA4A80006\n\t.word 0xA4A90008\n\t.word 0xA4A0000A\n\t.word 0xA4A0000C\n\t.word 0xA4A0000E\n\t.word 0xA4AC0010\n\t.word 0x0C02B5B8\n\t.word 0x00000000\n\t.word 0x8CA80000\n\t.word 0x8CA90004\n\t.word 0x8CAA0008\n\t.word 0xAE280000\n\t.word 0xAE290004\n\t.word 0xAE2A0008\n\t.word 0x8CA8000C\n\t.word 0x8CA90010\n\t.word 0xAE28000C\n\t.word 0xAE290010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x8FBF0004\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800AD6E0\nfunc_800AD6E0:\n\t.word 0x8C880000\n\t.word 0x8C890004\n\t.word 0x8C8A0008\n\t.word 0x8C8B000C\n\t.word 0x48C80000\n\t.word 0x48C90800\n\t.word 0x48CA1000\n\t.word 0x8C880010\n\t.word 0x48CB1800\n\t.word 0x48C82000\n\t.word 0x94AB0000\n\t.word 0x94AC0006\n\t.word 0x94AD000C\n\t.word 0x488B4800\n\t.word 0x488C5000\n\t.word 0x488D5800\n\t.word 0x94A80002\n\t.word 0x94A90008\n\t.word 0x4A49E012\n\t.word 0x94AA000E\n\t.word 0x94AB0004\n\t.word 0x94AC000A\n\t.word 0x480E4800\n\t.word 0x480F5000\n\t.word 0x48185800\n\t.word 0x48884800\n\t.word 0x48895000\n\t.word 0x488A5800\n\t.word 0x94AD0010\n\t.word 0xA4AE0000\n\t.word 0x4A49E012\n\t.word 0xA4AF0006\n\t.word 0xA4B8000C\n\t.word 0x48084800\n\t.word 0x48095000\n\t.word 0x480A5800\n\t.word 0x488B4800\n\t.word 0x488C5000\n\t.word 0x488D5800\n\t.word 0xA4A80002\n\t.word 0xA4A90008\n\t.word 0x4A49E012\n\t.word 0xA4AA000E\n\t.word 0x48084800\n\t.word 0x48095000\n\t.word 0x480A5800\n\t.word 0xA4A80004\n\t.word 0xA4A9000A\n\t.word 0xA4AA0010\n\t.word 0x03E00008\n\t.word 0x00000000\n");
