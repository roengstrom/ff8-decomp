/**
 * @file effect_119.c
 * @brief Stop
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


u8 *func_801A38E4();                                  /* extern */

void func_801A0000(void) {
    func_801A38E4();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x00803021\n\t.word 0x00A03821\n\t.word 0x00004821\n\t.word 0x8CC30020\n\t.word 0x8CCB0004\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00407821\n\t.word 0x1B000084\n\t.word 0xACCF0020\n\t.word 0x3C0A5555\n\t.word 0x354A5556\n\t.word 0x24A5002C\n\t.word 0x2468000C\n\t.L801A0058:\n\t.word 0x9502FFFC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01621021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C20034\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x9502FFFE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01621021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C2003C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01621021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C20044\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x84C20034\n\t.word 0x84C3003C\n\t.word 0x84C40044\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x004A0018\n\t.word 0x000217C3\n\t.word 0x0000C810\n\t.word 0x03221023\n\t.word 0xA4E20000\n\t.word 0x84C20036\n\t.word 0x84C3003E\n\t.word 0x84C40046\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x004A0018\n\t.word 0x000217C3\n\t.word 0x0000C810\n\t.word 0x03221023\n\t.word 0xA4A2FFD6\n\t.word 0x84C20038\n\t.word 0x84C30040\n\t.word 0x84C40048\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x004A0018\n\t.word 0xA4A0FFDA\n\t.word 0x000217C3\n\t.word 0x0000C810\n\t.word 0x03221023\n\t.word 0xA4A2FFD8\n\t.word 0x94C20034\n\t.word 0x94E30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFEC\n\t.word 0x94C20036\n\t.word 0x94A3FFD6\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFEE\n\t.word 0x94C20038\n\t.word 0x94A3FFD8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFF0\n\t.word 0x94C2003C\n\t.word 0x94E30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFF4\n\t.word 0x94C2003E\n\t.word 0x94A3FFD6\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFF6\n\t.word 0x94C20040\n\t.word 0x94A3FFD8\n\t.word 0x25290001\n\t.word 0x00431023\n\t.word 0xA4A2FFF8\n\t.word 0x94C20044\n\t.word 0x94E30000\n\t.word 0x25080014\n\t.word 0x00431023\n\t.word 0xA4A2FFFC\n\t.word 0x94C20046\n\t.word 0x94A3FFD6\n\t.word 0x25EF0014\n\t.word 0x00431023\n\t.word 0xA4A2FFFE\n\t.word 0x94C20048\n\t.word 0x94A3FFD8\n\t.word 0x24E70038\n\t.word 0x00431023\n\t.word 0xA4A20000\n\t.word 0x0138102A\n\t.word 0x1440FF82\n\t.word 0x24A50038\n\t.L801A0254:\n\t.word 0xACCF0020\n\t.word 0x03E00008\n\t.word 0x00E01021"); /* 0x240 */

typedef struct {
    /* 0x00 */ u8 pad00[4];
    /* 0x04 */ u8 *unk04;
    /* 0x08 */ u8 pad08[0x18];
    /* 0x20 */ u16 *unk20;
    /* 0x24 */ u8 pad24[0x10];
    /* 0x34 */ s16 unk34[4][4];
} func_801A0260_arg0;

u16 *func_801A0260(func_801A0260_arg0 *arg0, u16 *arg1) {
    // Registers are pinned for the GTE inline asm below.
    register func_801A0260_arg0 *self asm("$6");
    register u16 *out16 asm("$5") = arg1;
    register u16 *xout asm("$7");
    register s32 i asm("$10");
    register u16 *p0 asm("$3");
    register s16 *pos asm("$2");
    s32 acc;
    register s32 count asm("$15");
    register u16 *p asm("$8");
    register u16 *outp asm("$11");
    register u16 *tmp asm("$2");
    register u8 *verts asm("$9");

    __asm__ volatile("move %0, %1" : "=r"(self) : "r"(arg0));
    __asm__ volatile("move %0, %1" : "=r"(xout) : "r"(arg1));
    i = 0;
    p0 = self->unk20;
    verts = self->unk04;
    tmp = p0 + 2;
    count = *(s32 *)p0;
    outp = tmp;
    self->unk20 = outp;
    if (count > 0) {
        out16 += 0x1A;
        p = p0 + 7;
        do {
            u8 *v;

            v = verts + (p[-3] << 2);

            gte_ldv0(v);
            gte_mvmva(1, 0, 0, 0, 0);
            pos = self->unk34[0];
            __asm__ volatile("mfc2 $12, $9; mfc2 $13, $10; mfc2 $14, $11; "
                              "sh $12, 0(%0); sh $13, 2(%0); sh $14, 4(%0)"
                              : : "r"(pos) : "$12", "$13", "$14", "memory");
            v = verts + (p[-2] << 2);
            gte_ldv0(v);
            gte_mvmva(1, 0, 0, 0, 0);
            pos = self->unk34[1];
            __asm__ volatile("mfc2 $12, $9; mfc2 $13, $10; mfc2 $14, $11; "
                              "sh $12, 0(%0); sh $13, 2(%0); sh $14, 4(%0)"
                              : : "r"(pos) : "$12", "$13", "$14", "memory");
            v = verts + (p[-1] << 2);
            gte_ldv0(v);
            gte_mvmva(1, 0, 0, 0, 0);
            pos = self->unk34[2];
            __asm__ volatile("mfc2 $12, $9; mfc2 $13, $10; mfc2 $14, $11; "
                              "sh $12, 0(%0); sh $13, 2(%0); sh $14, 4(%0)"
                              : : "r"(pos) : "$12", "$13", "$14", "memory");
            v = verts + (p[0] << 2);
            gte_ldv0(v);
            gte_mvmva(1, 0, 0, 0, 0);
            pos = self->unk34[3];
            __asm__ volatile("mfc2 $12, $9; mfc2 $13, $10; mfc2 $14, $11; "
                              "sh $12, 0(%0); sh $13, 2(%0); sh $14, 4(%0)"
                              : : "r"(pos) : "$12", "$13", "$14", "memory");
            acc = self->unk34[0][0] + self->unk34[1][0] + self->unk34[2][0] + self->unk34[3][0];
            if (acc < 0) acc += 3;
            *xout = acc >> 2;
            acc = self->unk34[0][1] + self->unk34[1][1] + self->unk34[2][1] + self->unk34[3][1];
            if (acc < 0) acc += 3;
            out16[-25] = acc >> 2;
            acc = self->unk34[0][2] + self->unk34[1][2] + self->unk34[2][2] + self->unk34[3][2];
            if (acc < 0) acc += 3;
            out16[-24] = acc >> 2;
            out16[-23] = 1;
            out16[-14] = (u16)self->unk34[0][0] - *xout;
            out16[-13] = (u16)self->unk34[0][1] - out16[-25];
            out16[-12] = (u16)self->unk34[0][2] - out16[-24];
            out16[-10] = (u16)self->unk34[1][0] - *xout;
            out16[-9] = (u16)self->unk34[1][1] - out16[-25];
            out16[-8] = (u16)self->unk34[1][2] - out16[-24];
            out16[-6] = (u16)self->unk34[2][0] - *xout;
            out16[-5] = (u16)self->unk34[2][1] - out16[-25];
            out16[-4] = (u16)self->unk34[2][2] - out16[-24];
            out16[-2] = (u16)self->unk34[3][0] - *xout;
            out16[-1] = (u16)self->unk34[3][1] - out16[-25];
            out16[0] = (u16)self->unk34[3][2] - out16[-24];
            i++;
            p += 12;
            outp += 12;
            xout += 0x1C;
            out16 += 0x1C;
        } while (i < count);
    }
    self->unk20 = outp;
    return xout;
}

__asm__(".globl func_801A053C\nfunc_801A053C:\n\t.word 0x00803021\n\t.word 0x00A03821\n\t.word 0x00004821\n\t.word 0x8CC30020\n\t.word 0x8CCB0004\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00407821\n\t.word 0x1B000084\n\t.word 0xACCF0020\n\t.word 0x3C0A5555\n\t.word 0x354A5556\n\t.word 0x24A5002C\n\t.word 0x2468000C\n\t.L801A0574:\n\t.word 0x9502FFFC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01621021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C20034\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x9502FFFE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01621021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C2003C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01621021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C20044\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x84C20034\n\t.word 0x84C3003C\n\t.word 0x84C40044\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x004A0018\n\t.word 0x000217C3\n\t.word 0x0000C810\n\t.word 0x03221023\n\t.word 0xA4E20000\n\t.word 0x84C20036\n\t.word 0x84C3003E\n\t.word 0x84C40046\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x004A0018\n\t.word 0x000217C3\n\t.word 0x0000C810\n\t.word 0x03221023\n\t.word 0xA4A2FFD6\n\t.word 0x84C20038\n\t.word 0x84C30040\n\t.word 0x84C40048\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x004A0018\n\t.word 0xA4A0FFDA\n\t.word 0x000217C3\n\t.word 0x0000C810\n\t.word 0x03221023\n\t.word 0xA4A2FFD8\n\t.word 0x94C20034\n\t.word 0x94E30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFEC\n\t.word 0x94C20036\n\t.word 0x94A3FFD6\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFEE\n\t.word 0x94C20038\n\t.word 0x94A3FFD8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFF0\n\t.word 0x94C2003C\n\t.word 0x94E30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFF4\n\t.word 0x94C2003E\n\t.word 0x94A3FFD6\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFF6\n\t.word 0x94C20040\n\t.word 0x94A3FFD8\n\t.word 0x25290001\n\t.word 0x00431023\n\t.word 0xA4A2FFF8\n\t.word 0x94C20044\n\t.word 0x94E30000\n\t.word 0x2508001C\n\t.word 0x00431023\n\t.word 0xA4A2FFFC\n\t.word 0x94C20046\n\t.word 0x94A3FFD6\n\t.word 0x25EF001C\n\t.word 0x00431023\n\t.word 0xA4A2FFFE\n\t.word 0x94C20048\n\t.word 0x94A3FFD8\n\t.word 0x24E70038\n\t.word 0x00431023\n\t.word 0xA4A20000\n\t.word 0x0138102A\n\t.word 0x1440FF82\n\t.word 0x24A50038\n\t.L801A0770:\n\t.word 0xACCF0020\n\t.word 0x03E00008\n\t.word 0x00E01021"); /* 0x240 */

__asm__(".globl func_801A077C\nfunc_801A077C:\n\t.word 0x00803021\n\t.word 0x00A03821\n\t.word 0x00005021\n\t.word 0x8CC30020\n\t.word 0x8CC90004\n\t.word 0x24620004\n\t.word 0x8C6F0000\n\t.word 0x00405821\n\t.word 0x19E000AB\n\t.word 0xACCB0020\n\t.word 0x24A50034\n\t.word 0x2468000E\n\t.L801A07AC:\n\t.word 0x9502FFFA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C20034\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x9502FFFC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C2003C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x9502FFFE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C20044\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C2004C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x84C30034\n\t.word 0x84C2003C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x84C20044\n\t.word 0x84C4004C\n\t.word 0x00621821\n\t.word 0x00641021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A08D8:\n\t.word 0x00021083\n\t.word 0xA4E20000\n\t.word 0x84C30036\n\t.word 0x84C2003E\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x84C20046\n\t.word 0x84C4004E\n\t.word 0x00621821\n\t.word 0x00641021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A090C:\n\t.word 0x00021083\n\t.word 0xA4A2FFCE\n\t.word 0x84C30038\n\t.word 0x84C20040\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x84C20048\n\t.word 0x84C40050\n\t.word 0x00621821\n\t.word 0x00641021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A0940:\n\t.word 0x00021083\n\t.word 0xA4A2FFD0\n\t.word 0x24020001\n\t.word 0xA4A2FFD2\n\t.word 0x94C20034\n\t.word 0x94E30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFE4\n\t.word 0x94C20036\n\t.word 0x94A3FFCE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFE6\n\t.word 0x94C20038\n\t.word 0x94A3FFD0\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFE8\n\t.word 0x94C2003C\n\t.word 0x94E30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFEC\n\t.word 0x94C2003E\n\t.word 0x94A3FFCE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFEE\n\t.word 0x94C20040\n\t.word 0x94A3FFD0\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFF0\n\t.word 0x94C20044\n\t.word 0x94E30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFF4\n\t.word 0x94C20046\n\t.word 0x94A3FFCE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2FFF6\n\t.word 0x94C20048\n\t.word 0x94A3FFD0\n\t.word 0x254A0001\n\t.word 0x00431023\n\t.word 0xA4A2FFF8\n\t.word 0x94C2004C\n\t.word 0x94E30000\n\t.word 0x25080024\n\t.word 0x00431023\n\t.word 0xA4A2FFFC\n\t.word 0x94C2004E\n\t.word 0x94A3FFCE\n\t.word 0x256B0024\n\t.word 0x00431023\n\t.word 0xA4A2FFFE\n\t.word 0x94C20050\n\t.word 0x94A3FFD0\n\t.word 0x24E70038\n\t.word 0x00431023\n\t.word 0xA4A20000\n\t.word 0x014F102A\n\t.word 0x1440FF59\n\t.word 0x24A50038\n\t.L801A0A4C:\n\t.word 0xACCB0020\n\t.word 0x03E00008\n\t.word 0x00E01021"); /* 0x2DC */

__asm__(".globl func_801A0A58\nfunc_801A0A58:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x8E030000\n\t.word 0x00C09021\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x24620008\n\t.word 0xAE020020\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00E09821\n\t.word 0x0C068008\n\t.word 0x00000000\n\t.word 0x080682AF\n\t.word 0x00402821\n\t.L801A0AB4:\n\t.word 0x2462000C\n\t.word 0xAE020020\n\t.L801A0ABC:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24620004\n\t.word 0x0C068098\n\t.word 0x02002021\n\t.word 0x080682BA\n\t.word 0x00402821\n\t.L801A0AE4:\n\t.word 0xAE020020\n\t.L801A0AE8:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x24620008\n\t.word 0xAE020020\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x2462000C\n\t.word 0x0C06814F\n\t.word 0x02002021\n\t.word 0x080682C7\n\t.word 0x00402821\n\t.L801A0B18:\n\t.word 0xAE020020\n\t.L801A0B1C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24620004\n\t.word 0x0C0681DF\n\t.word 0x02002021\n\t.word 0x080682D3\n\t.word 0x26300016\n\t.L801A0B44:\n\t.word 0xAE020020\n\t.word 0x26300016\n\t.L801A0B4C:\n\t.word 0x86220000\n\t.word 0x86630000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021103\n\t.word 0xA602FFF2\n\t.word 0x8602FFEC\n\t.word 0x86630002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021103\n\t.word 0xA602FFF4\n\t.word 0x8602FFEE\n\t.word 0x86630004\n\t.word 0xA600FFF8\n\t.word 0x00431023\n\t.word 0x00021103\n\t.word 0x0C011F3D\n\t.word 0xA602FFF6\n\t.word 0x2442C000\n\t.word 0x00021203\n\t.word 0x0C011F3D\n\t.word 0xA602FFFA\n\t.word 0x2442C000\n\t.word 0x00021203\n\t.word 0x0C011F3D\n\t.word 0xA602FFFC\n\t.word 0x2442C000\n\t.word 0x00021203\n\t.word 0xA602FFFE\n\t.word 0xA6000000\n\t.word 0x26100038\n\t.word 0x2652FFFF\n\t.word 0x1640FFDE\n\t.word 0x26310038\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

void func_801A0BF8(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *var_a0;
    s32 var_v0;

    var_a0 = arg0;
    var_v0 = arg2 - 1;
    if (arg2 != 0) {
        do {
            *var_a0 = arg1;
            var_v0 -= 1;
            var_a0++;
        } while (var_v0 != -1);
    }
}

void func_801A0C1C(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[0][0] = 4096;
    m->m[1][1] = cos;
    m->m[2][1] = -sin;
    m->m[1][2] = sin;
    m->m[2][2] = cos;
}

void func_801A0C98(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

void func_801A0D18(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[1][0] = -sin;
    m->m[0][0] = cos;
    m->m[1][1] = cos;
    m->m[0][1] = sin;
    m->m[2][2] = 4096;
}

typedef struct { s16 vx, vy, vz; } Family2Vector;
extern void MulMatrix0(RotMatDecomp *m0, RotMatDecomp *m1, RotMatDecomp *m2);

void func_801A0D94(Family2Vector *angles, RotMatDecomp *out) {
    RotMatDecomp a;
    RotMatDecomp b;
    RotMatDecomp c;
    RotMatDecomp d;

    func_801A0D18(angles->vz, (RotMatDecomp *)&a);
    func_801A0C1C(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A0C98(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

void func_801A0E24(Family2Vector *angles, RotMatDecomp *out) {
    RotMatDecomp a;
    RotMatDecomp b;
    RotMatDecomp c;
    RotMatDecomp d;

    func_801A0D18(angles->vz, (RotMatDecomp *)&a);
    func_801A0C98(angles->vy, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A0C1C(angles->vx, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

void func_801A0EB4(Family2Vector *angles, RotMatDecomp *out) {
    RotMatDecomp a;
    RotMatDecomp b;
    RotMatDecomp c;
    RotMatDecomp d;

    func_801A0C1C(angles->vx, (RotMatDecomp *)&a);
    func_801A0D18(angles->vz, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A0C98(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#include "psxsdk/inline_c.h"

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A0F44(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
    // Registers are pinned for the GTE inline asm below.
    register s16 *out asm("$8") = outArg;
    register s32 t5 asm("$13");
    register s32 t6 asm("$14");
    register s32 t7 asm("$15");
    register s32 d asm("$12");
    register s32 off asm("$2");
    register u16 *a asm("$5");
    register u16 *b asm("$3");
    register u32 n asm("$4");

    if (arg1 == 0) {
        a = (u16 *)((u8 *)arg0 + 0xC);
    } else {
        off = arg1 * arg0->count * 8 + 0xC;
        a = (u16 *)((u8 *)arg0 + off);
    }
    if (arg2 != 0) {
        off = arg2 * arg0->count * 8 + 0xC;
        b = (u16 *)((u8 *)arg0 + off);
    } else {
        b = (u16 *)((u8 *)arg0 + 0xC);
    }
    __asm__ volatile ("mtc2 %0, $8" : : "r"(arg3));
    off = 0xFFFFFFFFu;
    for (n = (u32)arg0->count - 1; n != off; n--) {
        d = b[0];
        t5 = a[0];
        __asm__ volatile ("nop; sub $12,$12,$13; mtc2 $12,$9"
                          : : "r"(d), "r"(t5) : "memory");
        d = b[1];
        t6 = a[1];
        __asm__ volatile ("nop; sub $12,$12,$14; mtc2 $12,$10"
                          : : "r"(d), "r"(t6) : "memory");
        d = b[2];
        t7 = a[2];
        __asm__ volatile ("nop; sub $12,$12,$15; mtc2 $12,$11"
                          : : "r"(d), "r"(t7) : "memory");
        gte_gpf1();
        a += 4;
        b += 4;
        __asm__ volatile ("mfc2 $12,$9;  nop; add $12,$12,$13; sh $12,0($8)"
                          : : "r"(out), "r"(d), "r"(t5) : "memory");
        __asm__ volatile ("mfc2 $12,$10; nop; add $12,$12,$14; sh $12,2($8)"
                          : : "r"(out), "r"(d), "r"(t6) : "memory");
        __asm__ volatile ("mfc2 $12,$11; nop; add $12,$12,$15; sh $12,4($8)"
                          : : "r"(out), "r"(d), "r"(t7) : "memory");
        out += 4;
        __asm__ volatile ("" : : : "memory");
    }
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A399C:\n\t.word .L801A1308\n\t.word .L801A13D0\n\t.word .L801A1324\n\t.word .L801A13D0\n\t.word .L801A1340\n\t.word .L801A13D0\n\t.word .L801A135C\n\t.word .L801A13D0\n\t.word .L801A1378\n\t.word .L801A13D0\n\t.word .L801A1394\n\t.word .L801A13D0\n\t.word .L801A13B0\n\t.section .text\n\t.globl func_801A1048\n\tfunc_801A1048:\n\t.word 0x27BDFF70\n\t.word 0xAFB30084\n\t.word 0x00809821\n\t.word 0xAFB1007C\n\t.word 0x00A08821\n\t.word 0xAFBF0088\n\t.word 0xAFB20080\n\t.word 0xAFB00078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400150\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x10400147\n\t.word 0x00000000\n\t.L801A10A4:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86230002\n\t.word 0x8E640000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806844B\n\t.word 0x00000000\n\t.L801A10F0:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x0806844E\n\t.word 0x00A20018\n\t.L801A1114:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A1124:\n\t.word 0x08068452\n\t.word 0x2484000C\n\t.L801A112C:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A1138:\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A1148:\n\t.word 0x0806845D\n\t.word 0xAE040004\n\t.L801A1150:\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C0683D1\n\t.word 0x00000000\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A1174:\n\t.word 0x8E230004\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x26240010\n\t.word 0x0C068389\n\t.word 0x27A50018\n\t.word 0x08068471\n\t.word 0x00000000\n\t.L801A1198:\n\t.word 0x3C020002\n\t.word 0x00621024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C0683AD\n\t.word 0x27A50018\n\t.word 0x08068471\n\t.word 0x00000000\n\t.L801A11B8:\n\t.word 0x26240010\n\t.word 0x0C068365\n\t.word 0x27A50018\n\t.L801A11C4:\n\t.word 0x96260008\n\t.word 0x00000000\n\t.word 0xA7A60038\n\t.word 0x9627000A\n\t.word 0x00000000\n\t.word 0xA7A7003A\n\t.word 0x9628000C\n\t.word 0x00000000\n\t.word 0xA7A8003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00061400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00071400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0x0806850D\n\t.word 0xAFA20034\n\t.L801A1220:\n\t.word 0xA7A60038\n\t.word 0xA7A7003A\n\t.word 0xA7A8003C\n\t.word 0x8E640004\n\t.word 0x00000000\n\t.word 0x28820035\n\t.word 0x14400067\n\t.word 0x00000000\n\t.word 0x86250000\n\t.word 0x96230000\n\t.word 0x28A20003\n\t.word 0x14400062\n\t.word 0x28A20010\n\t.word 0x10400060\n\t.word 0x30620001\n\t.word 0x1040005E\n\t.word 0x24020035\n\t.word 0x1482005A\n\t.word 0x2644002C\n\t.word 0x27A50018\n\t.word 0x00061400\n\t.word 0x86430024\n\t.word 0x00021403\n\t.word 0x00621821\n\t.word 0x00071400\n\t.word 0xAFA30040\n\t.word 0xA7A30050\n\t.word 0x86430026\n\t.word 0x00021403\n\t.word 0x00621821\n\t.word 0x00081400\n\t.word 0xAFA30044\n\t.word 0xA7A30052\n\t.word 0x86430028\n\t.word 0x00021403\n\t.word 0x00621821\n\t.word 0xAFA30048\n\t.word 0x0C0100DD\n\t.word 0xA7A30054\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A4002C\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x2442FFFD\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C62000D\n\t.word 0x1040003A\n\t.word 0x3C02801A\n\t.word 0x2442399C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A1308:\n\t.word 0x02002021\n\t.word 0x2406001D\n\t.word 0x3C02801E\n\t.word 0x8C4562C4\n\t.word 0x27A70050\n\t.word 0x080684F2\n\t.word 0x24A515FC\n\t.L801A1324:\n\t.word 0x02002021\n\t.word 0x2406004C\n\t.word 0x3C02801E\n\t.word 0x8C4562C4\n\t.word 0x27A70050\n\t.word 0x080684F2\n\t.word 0x24A51C54\n\t.L801A1340:\n\t.word 0x02002021\n\t.word 0x240600E8\n\t.word 0x3C02801E\n\t.word 0x8C4562C4\n\t.word 0x27A70050\n\t.word 0x080684F2\n\t.word 0x24A52CF4\n\t.L801A135C:\n\t.word 0x02002021\n\t.word 0x24060034\n\t.word 0x3C02801E\n\t.word 0x8C4562C4\n\t.word 0x27A70050\n\t.word 0x080684F2\n\t.word 0x24A55FB4\n\t.L801A1378:\n\t.word 0x02002021\n\t.word 0x2406001E\n\t.word 0x3C02801E\n\t.word 0x8C4562C4\n\t.word 0x27A70050\n\t.word 0x080684F2\n\t.word 0x24A56B14\n\t.L801A1394:\n\t.word 0x02002021\n\t.word 0x24060025\n\t.word 0x3C02801E\n\t.word 0x8C4562C4\n\t.word 0x27A70050\n\t.word 0x080684F2\n\t.word 0x24A571A4\n\t.L801A13B0:\n\t.word 0x02002021\n\t.word 0x2406003A\n\t.word 0x3C02801E\n\t.word 0x8C4562C4\n\t.word 0x27A70050\n\t.word 0x24A579BC\n\t.L801A13C8:\n\t.word 0x0C068296\n\t.word 0x00000000\n\t.L801A13D0:\n\t.word 0x0806856D\n\t.word 0x24040058\n\t.L801A13D8:\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A1434:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A1490:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50058\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA7A20058\n\t.word 0x9622001A\n\t.word 0x27A40018\n\t.word 0xA7A20060\n\t.word 0x9622001C\n\t.word 0xA7A00062\n\t.word 0xA7A0005C\n\t.word 0xA7A00066\n\t.word 0xA7A0005A\n\t.word 0xA7A00064\n\t.word 0xA7A0005E\n\t.word 0x0C010099\n\t.word 0xA7A20068\n\t.word 0x08068544\n\t.word 0x00000000\n\t.L801A14E8:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A1510:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L801A1538:\n\t.word 0xAE02001C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x3442000C\n\t.word 0xAE02001C\n\t.L801A1560:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A158C:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0762A0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0xAE0262A0\n\t.L801A15B4:\n\t.word 0x0C02CDAE\n\t.word 0x00000000\n\t.L801A15BC:\n\t.word 0x8FBF0088\n\t.word 0x8FB30084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD0090\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x614 + table */

__asm__(".globl func_801A15DC\nfunc_801A15DC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0682FE\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A162C:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x0806859D\n\t.word 0x24630024\n\t.L801A1654:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x0806859D\n\t.word 0x24630018\n\t.L801A1668:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A1674:\n\t.word 0x30820020\n\t.L801A1678:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x080685A9\n\t.word 0x24630024\n\t.L801A1688:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x080685A9\n\t.word 0x24630018\n\t.L801A1698:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A16A4:\n\t.word 0x308201C0\n\t.L801A16A8:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A16BC:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x080685BA\n\t.word 0x24630024\n\t.L801A16CC:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x080685BA\n\t.word 0x24630018\n\t.L801A16DC:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A16E8:\n\t.word 0x30820800\n\t.L801A16EC:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x080685C6\n\t.word 0x24630018\n\t.L801A16FC:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x080685C6\n\t.word 0x24630010\n\t.L801A170C:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A1718:\n\t.word 0x30821000\n\t.L801A171C:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A1728:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A1734:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A1744:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A175C(s32 key, s32 *table, s16 *out) {
    s32 k = *table;

    while (k < key) {
        if (-1 == k) {
            return;
        }
        table += 3;
        k = *table;
    }
    if (k == key) {
        table++;
        *out++ = ((s16 *)table)[0];
        *out++ = ((s16 *)table)[1];
        *out = ((s16 *)table)[2];
    }
}

void func_801A17C4(s32 key, s32 *table, s32 *out) {
    s32 v = *table;

    if (v < key) {
        do {
            if (v == -1) {
                return;
            }
            table += 4;
            v = *table;
        } while (v < key);
    }

    if (v != key) {
        return;
    }
    table++;
    *out = *table++;
    *++out = *table;
    out[1] = table[1];
}

__asm__(".globl func_801A182C\nfunc_801A182C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068631\n\t.word 0xACA20008\n\t.L801A18B8:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A18C4:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068644\n\t.word 0xAE020008\n\t.L801A1904:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A1910:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0685F1\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068663\n\t.word 0xA6620004\n\t.L801A197C:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A198C:\n\t.word 0x32420002\n\t.L801A1990:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0685F1\n\t.word 0x02A52821\n\t.word 0x08068671\n\t.word 0x2610000C\n\t.L801A19B4:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A19C4:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0685F1\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A19E8:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A1A1C\nfunc_801A1A1C:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x080687E9\n\t.word 0x00001021\n\t.L801A1A90:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A1AAC:\n\t.word 0x00002821\n\t.word 0x0C0682FE\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C06860B\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C06860B\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C06860B\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080686F2\n\t.word 0xA4A20004\n\t.L801A1BBC:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A1BC8:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x080686FF\n\t.word 0x00001821\n\t.L801A1BE8:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A1BFC:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x0806870C\n\t.word 0x00001821\n\t.L801A1C20:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A1C30:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068719\n\t.word 0x00001821\n\t.L801A1C54:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A1C64:\n\t.word 0x0806871D\n\t.word 0xA4830004\n\t.L801A1C6C:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A1C74:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0685D7\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068745\n\t.word 0xA3A2003A\n\t.L801A1D04:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A1D14:\n\t.word 0x32220400\n\t.L801A1D18:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0685D7\n\t.word 0x02452821\n\t.word 0x08068756\n\t.word 0x32220800\n\t.L801A1D48:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A1D58:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0685D7\n\t.word 0x02452821\n\t.L801A1D80:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068772\n\t.word 0xAE000000\n\t.L801A1DB4:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A1DC8:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x0806877C\n\t.word 0x02431821\n\t.L801A1DE8:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A1DF0:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068795\n\t.word 0x26100004\n\t.L801A1E48:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A1E54:\n\t.word 0x32222000\n\t.L801A1E58:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x080687A7\n\t.word 0xAE000004\n\t.L801A1E88:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A1E9C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x080687B1\n\t.word 0x02432821\n\t.L801A1EBC:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A1EC4:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080687DA\n\t.word 0x26100004\n\t.L801A1F44:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A1F68:\n\t.word 0x02602021\n\t.L801A1F6C:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A1F90:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A1FA4:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A1FD8\nfunc_801A1FD8:\n\t.word 0x90830000\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x24060001\n\t.word 0x08068800\n\t.word 0xA0800000\n\t.L801A1FF8:\n\t.word 0xA0830000\n\t.word 0x00003021\n\t.L801A2000:\n\t.word 0x90830001\n\t.word 0x90A20001\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x0806880A\n\t.word 0xA0800001\n\t.L801A2020:\n\t.word 0xA0830001\n\t.word 0x00003021\n\t.L801A2028:\n\t.word 0x90830002\n\t.word 0x90A20002\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x08068814\n\t.word 0xA0800002\n\t.L801A2048:\n\t.word 0xA0830002\n\t.word 0x00003021\n\t.L801A2050:\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x80 */

__asm__(".globl func_801A2058\nfunc_801A2058:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFB20038\n\t.word 0x00A09021\n\t.word 0xAFB00030\n\t.word 0x2630000E\n\t.word 0xAFBF003C\n\t.L801A2078:\n\t.word 0x96220000\n\t.word 0x9603FFFA\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x9602FFF4\n\t.word 0x9604FFFC\n\t.word 0x9603FFF6\n\t.word 0x9605FFFE\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0x26240010\n\t.word 0x27A50010\n\t.word 0xA602FFF4\n\t.word 0x0C0103F9\n\t.word 0xA603FFF6\n\t.word 0x27A20010\n\t.word 0xAFA0002C\n\t.word 0xAFA00028\n\t.word 0xAFA00024\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x26220028\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8602FFF8\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x26220030\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.L801A21D4:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xA6020000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421001\n\t.word 0x14400002\n\t.word 0x24021000\n\t.word 0xA6020000\n\t.L801A21FC:\n\t.word 0x26100038\n\t.word 0x2652FFFF\n\t.word 0x1640FF9C\n\t.word 0x26310038\n\t.word 0x8FBF003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D0 */

__asm__(".globl func_801A2228\nfunc_801A2228:\n\t.word 0x27BDFFE0\n\t.word 0x00803821\n\t.word 0x00007821\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8CE30004\n\t.word 0x8CE9000C\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00405821\n\t.word 0x1B2000D7\n\t.word 0xACEB0004\n\t.word 0x24F40030\n\t.word 0x24F30038\n\t.word 0x24F20040\n\t.word 0x24110007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246A000C\n\t.word 0x25280004\n\t.L801A2290:\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3002B\n\t.word 0xB8E30028\n\t.word 0xA8E4002F\n\t.word 0xB8E4002C\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x8843001B\n\t.word 0x98430018\n\t.word 0x8844001F\n\t.word 0x9844001C\n\t.word 0xA8E30033\n\t.word 0xB8E30030\n\t.word 0xA8E40037\n\t.word 0xB8E40034\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x88430023\n\t.word 0x98430020\n\t.word 0x88440027\n\t.word 0x98440024\n\t.word 0xA8E3003B\n\t.word 0xB8E30038\n\t.word 0xA8E4003F\n\t.word 0xB8E4003C\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x8843002B\n\t.word 0x98430028\n\t.word 0x8844002F\n\t.word 0x9844002C\n\t.word 0xA8E30043\n\t.word 0xB8E30040\n\t.word 0xA8E40047\n\t.word 0xB8E40044\n\t.word 0x94E20030\n\t.word 0x94E40028\n\t.word 0x94E30032\n\t.word 0x94E5002A\n\t.word 0x00441021\n\t.word 0xA4E20030\n\t.word 0x94E20034\n\t.word 0x94E4002C\n\t.word 0x00651821\n\t.word 0xA4E30032\n\t.word 0x94E30038\n\t.word 0x94E50028\n\t.word 0x00441021\n\t.word 0xA4E20034\n\t.word 0x94E2003A\n\t.word 0x94E4002A\n\t.word 0x00651821\n\t.word 0xA4E30038\n\t.word 0x94E3003C\n\t.word 0x94E5002C\n\t.word 0x00441021\n\t.word 0xA4E2003A\n\t.word 0x94E20040\n\t.word 0x94E40028\n\t.word 0x00651821\n\t.word 0xA4E3003C\n\t.word 0x94E30042\n\t.word 0x94E5002A\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4E20040\n\t.word 0xA4E30042\n\t.word 0x94E20044\n\t.word 0x94E3002C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20044\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0xCA620000\n\t.word 0xCA630004\n\t.word 0xCA440000\n\t.word 0xCA450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA111FFFF\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x8D420004\n\t.word 0x00000000\n\t.word 0xAD020008\n\t.word 0x8D420008\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x95420002\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x24E20024\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8CE20024\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400059\n\t.word 0x25240008\n\t.word 0x25230010\n\t.word 0x25220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95020004\n\t.word 0x9503000C\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A247C:\n\t.word 0x95020014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A2494:\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A24AC:\n\t.word 0x9502000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A24C4:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30820007\n\t.word 0x34840040\n\t.word 0x30820007\n\t.L801A24E0:\n\t.word 0x1051002F\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x1062002C\n\t.word 0x24E20020\n\t.word 0xE8470000\n\t.word 0x8CE30008\n\t.word 0x00000000\n\t.word 0x8462000E\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x90E60000\n\t.word 0x90F50001\n\t.word 0x90F60002\n\t.word 0x00066100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0xC9060000\n\t.word 0x9463000E\n\t.word 0x00000000\n\t.word 0x48834000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9160000\n\t.L801A2554:\n\t.word 0x25080020\n\t.word 0x8CE20020\n\t.word 0x8CE30014\n\t.word 0x8CE40010\n\t.word 0x00621007\n\t.word 0x00021080\n\t.word 0x00822021\n\t.word 0x8D230000\n\t.word 0x8C820000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x01381824\n\t.word 0x8C820000\n\t.word 0x25290020\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A25A0:\n\t.word 0x25EF0001\n\t.word 0x254A0014\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x24420038\n\t.word 0xACE20008\n\t.word 0x01F9102A\n\t.word 0x1440FF34\n\t.word 0x256B0014\n\t.L801A25C4:\n\t.word 0xACEB0004\n\t.word 0xACE9000C\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3CC */

__asm__(".globl func_801A25F4\nfunc_801A25F4:\n\t.word 0x27BDFFE0\n\t.word 0x00803821\n\t.word 0x00007821\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8CE30004\n\t.word 0x8CE9000C\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00405821\n\t.word 0x1B200101\n\t.word 0xACEB0004\n\t.word 0x24F40030\n\t.word 0x24F30038\n\t.word 0x24F20040\n\t.word 0x24F10048\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246A0018\n\t.word 0x25280004\n\t.L801A265C:\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3002B\n\t.word 0xB8E30028\n\t.word 0xA8E4002F\n\t.word 0xB8E4002C\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x8843001B\n\t.word 0x98430018\n\t.word 0x8844001F\n\t.word 0x9844001C\n\t.word 0xA8E30033\n\t.word 0xB8E30030\n\t.word 0xA8E40037\n\t.word 0xB8E40034\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x88430023\n\t.word 0x98430020\n\t.word 0x88440027\n\t.word 0x98440024\n\t.word 0xA8E3003B\n\t.word 0xB8E30038\n\t.word 0xA8E4003F\n\t.word 0xB8E4003C\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x8843002B\n\t.word 0x98430028\n\t.word 0x8844002F\n\t.word 0x9844002C\n\t.word 0xA8E30043\n\t.word 0xB8E30040\n\t.word 0xA8E40047\n\t.word 0xB8E40044\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x88430033\n\t.word 0x98430030\n\t.word 0x88440037\n\t.word 0x98440034\n\t.word 0xA8E3004B\n\t.word 0xB8E30048\n\t.word 0xA8E4004F\n\t.word 0xB8E4004C\n\t.word 0x94E20030\n\t.word 0x94E30028\n\t.word 0x94E4002A\n\t.word 0x94E5002C\n\t.word 0x00431021\n\t.word 0xA4E20030\n\t.word 0x94E20032\n\t.word 0x94E30034\n\t.word 0x00441021\n\t.word 0xA4E20032\n\t.word 0x94E20038\n\t.word 0x94E40028\n\t.word 0x00651821\n\t.word 0xA4E30034\n\t.word 0x94E3003A\n\t.word 0x94E5002A\n\t.word 0x00441021\n\t.word 0xA4E20038\n\t.word 0x94E2003C\n\t.word 0x94E4002C\n\t.word 0x00651821\n\t.word 0xA4E3003A\n\t.word 0x94E30040\n\t.word 0x94E50028\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4E2003C\n\t.word 0xA4E30040\n\t.word 0x94E20042\n\t.word 0x94E3002A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20042\n\t.word 0x94E20044\n\t.word 0x94E30048\n\t.word 0x00441021\n\t.word 0xA4E20044\n\t.word 0x94E2004A\n\t.word 0x94E4002A\n\t.word 0x00651821\n\t.word 0xA4E30048\n\t.word 0x94E3004C\n\t.word 0x94E5002C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4E2004A\n\t.word 0xA4E3004C\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0xCA620000\n\t.word 0xCA630004\n\t.word 0xCA440000\n\t.word 0xCA450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA102FFFF\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD020008\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x00021402\n\t.word 0xAD020020\n\t.word 0x24E20024\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8CE20024\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440006C\n\t.word 0x25240008\n\t.word 0x25230010\n\t.word 0x25220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020004\n\t.word 0x9503000C\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A28AC:\n\t.word 0x95020014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A28C4:\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A28DC:\n\t.word 0x9502000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A28F4:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x25220020\n\t.word 0x34840040\n\t.L801A290C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A2934:\n\t.word 0x9502001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A2950:\n\t.word 0x2402000F\n\t.word 0x1062002F\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x1062002C\n\t.word 0x24E20020\n\t.word 0xE8470000\n\t.word 0x8CE30008\n\t.word 0x00000000\n\t.word 0x8462000E\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x90E60000\n\t.word 0x90F50001\n\t.word 0x90F60002\n\t.word 0x00066100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0xC9060000\n\t.word 0x9463000E\n\t.word 0x00000000\n\t.word 0x48834000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9160000\n\t.L801A29C8:\n\t.word 0x25080028\n\t.word 0x8CE20020\n\t.word 0x8CE30014\n\t.word 0x8CE40010\n\t.word 0x00621007\n\t.word 0x00021080\n\t.word 0x00822021\n\t.word 0x8D230000\n\t.word 0x8C820000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x01381824\n\t.word 0x8C820000\n\t.word 0x25290028\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A2A14:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x24420038\n\t.word 0xACE20008\n\t.word 0x01F9102A\n\t.word 0x1440FF0A\n\t.word 0x256B0018\n\t.L801A2A38:\n\t.word 0xACEB0004\n\t.word 0xACE9000C\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x474 */

__asm__(".globl func_801A2A68\nfunc_801A2A68:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0x00007821\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8CE30004\n\t.word 0x8CE9000C\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00405821\n\t.word 0x1B2000E8\n\t.word 0xACEB0004\n\t.word 0x24F30030\n\t.word 0x24F20038\n\t.word 0x24F10040\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246A001C\n\t.word 0x2528001C\n\t.L801A2AC8:\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3002B\n\t.word 0xB8E30028\n\t.word 0xA8E4002F\n\t.word 0xB8E4002C\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x8843001B\n\t.word 0x98430018\n\t.word 0x8844001F\n\t.word 0x9844001C\n\t.word 0xA8E30033\n\t.word 0xB8E30030\n\t.word 0xA8E40037\n\t.word 0xB8E40034\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x88430023\n\t.word 0x98430020\n\t.word 0x88440027\n\t.word 0x98440024\n\t.word 0xA8E3003B\n\t.word 0xB8E30038\n\t.word 0xA8E4003F\n\t.word 0xB8E4003C\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x8843002B\n\t.word 0x98430028\n\t.word 0x8844002F\n\t.word 0x9844002C\n\t.word 0xA8E30043\n\t.word 0xB8E30040\n\t.word 0xA8E40047\n\t.word 0xB8E40044\n\t.word 0x94E20030\n\t.word 0x94E40028\n\t.word 0x94E30032\n\t.word 0x94E5002A\n\t.word 0x00441021\n\t.word 0xA4E20030\n\t.word 0x94E20034\n\t.word 0x94E4002C\n\t.word 0x00651821\n\t.word 0xA4E30032\n\t.word 0x94E30038\n\t.word 0x94E50028\n\t.word 0x00441021\n\t.word 0xA4E20034\n\t.word 0x94E2003A\n\t.word 0x94E4002A\n\t.word 0x00651821\n\t.word 0xA4E30038\n\t.word 0x94E3003C\n\t.word 0x94E5002C\n\t.word 0x00441021\n\t.word 0xA4E2003A\n\t.word 0x94E20040\n\t.word 0x94E40028\n\t.word 0x00651821\n\t.word 0xA4E3003C\n\t.word 0x94E30042\n\t.word 0x94E5002A\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4E20040\n\t.word 0xA4E30042\n\t.word 0x94E20044\n\t.word 0x94E3002C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20044\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0xCA420000\n\t.word 0xCA430004\n\t.word 0xCA240000\n\t.word 0xCA250004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA102FFE7\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD02FFE8\n\t.word 0x8D42FFF4\n\t.word 0x00000000\n\t.word 0xAD02FFF0\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0xAD020008\n\t.word 0x24E20024\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8CE20024\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440006A\n\t.word 0x25240008\n\t.word 0x25230014\n\t.word 0x25220020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9502FFEC\n\t.word 0x9503FFF8\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A2CB8:\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A2CD0:\n\t.word 0x9502FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A2CE8:\n\t.word 0x9502FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A2D00:\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L801A2D1C:\n\t.word 0x24020007\n\t.word 0x1062003F\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x1062003C\n\t.word 0x24E20020\n\t.word 0xE8470000\n\t.word 0x8CE40008\n\t.word 0x00000000\n\t.word 0x8482000E\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x90E60000\n\t.word 0x90F40001\n\t.word 0x90F50002\n\t.word 0x00066100\n\t.word 0x00146900\n\t.word 0x00157100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x25620014\n\t.word 0x25230004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x9484000E\n\t.word 0x00000000\n\t.word 0x48844000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x25220010\n\t.word 0xE8540000\n\t.word 0xE9150000\n\t.word 0xE8760000\n\t.word 0x08068B76\n\t.word 0x25080028\n\t.L801A2DBC:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x25080028\n\t.L801A2DD8:\n\t.word 0x8CE20020\n\t.word 0x8CE30014\n\t.word 0x8CE40010\n\t.word 0x00621007\n\t.word 0x00021080\n\t.word 0x00822021\n\t.word 0x8D230000\n\t.word 0x8C820000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x01381824\n\t.word 0x8C820000\n\t.word 0x25290028\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A2E20:\n\t.word 0x25EF0001\n\t.word 0x254A001C\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x24420038\n\t.word 0xACE20008\n\t.word 0x01F9102A\n\t.word 0x1440FF22\n\t.word 0x256B001C\n\t.L801A2E44:\n\t.word 0xACEB0004\n\t.word 0xACE9000C\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x408 */

__asm__(".globl func_801A2E70\nfunc_801A2E70:\n\t.word 0x27BDFFE0\n\t.word 0x00803821\n\t.word 0x00007821\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8CE30004\n\t.word 0x8CE9000C\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00405821\n\t.word 0x1B20011B\n\t.word 0xACEB0004\n\t.word 0x24F40030\n\t.word 0x24F20038\n\t.word 0x24F30040\n\t.word 0x24F10048\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246A0024\n\t.word 0x25280028\n\t.L801A2ED8:\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3002B\n\t.word 0xB8E30028\n\t.word 0xA8E4002F\n\t.word 0xB8E4002C\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x8843001B\n\t.word 0x98430018\n\t.word 0x8844001F\n\t.word 0x9844001C\n\t.word 0xA8E30033\n\t.word 0xB8E30030\n\t.word 0xA8E40037\n\t.word 0xB8E40034\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x88430023\n\t.word 0x98430020\n\t.word 0x88440027\n\t.word 0x98440024\n\t.word 0xA8E3003B\n\t.word 0xB8E30038\n\t.word 0xA8E4003F\n\t.word 0xB8E4003C\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x8843002B\n\t.word 0x98430028\n\t.word 0x8844002F\n\t.word 0x9844002C\n\t.word 0xA8E30043\n\t.word 0xB8E30040\n\t.word 0xA8E40047\n\t.word 0xB8E40044\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x88430033\n\t.word 0x98430030\n\t.word 0x88440037\n\t.word 0x98440034\n\t.word 0xA8E3004B\n\t.word 0xB8E30048\n\t.word 0xA8E4004F\n\t.word 0xB8E4004C\n\t.word 0x94E20030\n\t.word 0x94E30028\n\t.word 0x94E4002A\n\t.word 0x94E5002C\n\t.word 0x00431021\n\t.word 0xA4E20030\n\t.word 0x94E20032\n\t.word 0x94E30034\n\t.word 0x00441021\n\t.word 0xA4E20032\n\t.word 0x94E20038\n\t.word 0x94E40028\n\t.word 0x00651821\n\t.word 0xA4E30034\n\t.word 0x94E3003A\n\t.word 0x94E5002A\n\t.word 0x00441021\n\t.word 0xA4E20038\n\t.word 0x94E2003C\n\t.word 0x94E4002C\n\t.word 0x00651821\n\t.word 0xA4E3003A\n\t.word 0x94E30040\n\t.word 0x94E50028\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4E2003C\n\t.word 0xA4E30040\n\t.word 0x94E20042\n\t.word 0x94E3002A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20042\n\t.word 0x94E20044\n\t.word 0x94E30048\n\t.word 0x00441021\n\t.word 0xA4E20044\n\t.word 0x94E2004A\n\t.word 0x94E4002A\n\t.word 0x00651821\n\t.word 0xA4E30048\n\t.word 0x94E3004C\n\t.word 0x94E5002C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4E2004A\n\t.word 0xA4E3004C\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0xCA420000\n\t.word 0xCA430004\n\t.word 0xCA640000\n\t.word 0xCA650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA102FFDB\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD02FFDC\n\t.word 0x8D42FFEC\n\t.word 0x00000000\n\t.word 0xAD02FFE4\n\t.word 0x8D42FFF0\n\t.word 0x00000000\n\t.word 0xAD02FFF0\n\t.word 0x8D42FFF4\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x00021402\n\t.word 0xAD020008\n\t.word 0x24E20024\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8CE20024\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400086\n\t.word 0x25240008\n\t.word 0x25230014\n\t.word 0x25220020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9502FFE0\n\t.word 0x9503FFEC\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A3128:\n\t.word 0x9502FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A3140:\n\t.word 0x9502FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A3158:\n\t.word 0x9502FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A3170:\n\t.word 0x9502FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x2522002C\n\t.word 0x34840040\n\t.L801A3188:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A31B0:\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A31CC:\n\t.word 0x2402000F\n\t.word 0x10620049\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x10620046\n\t.word 0x24E20020\n\t.word 0xE8470000\n\t.word 0x8CE40008\n\t.word 0x00000000\n\t.word 0x8482000E\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x00000000\n\t.word 0x90E60000\n\t.word 0x90F50001\n\t.word 0x90F60002\n\t.word 0x00066100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x25630018\n\t.word 0x2562001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x9484000E\n\t.word 0x00000000\n\t.word 0x48844000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x25230010\n\t.word 0x2522001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9160000\n\t.word 0x25220004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068CAC\n\t.word 0x25080034\n\t.L801A3288:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD02FFE8\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x25080034\n\t.L801A32B0:\n\t.word 0x8CE20020\n\t.word 0x8CE30014\n\t.word 0x8CE40010\n\t.word 0x00621007\n\t.word 0x00021080\n\t.word 0x00822021\n\t.word 0x8D230000\n\t.word 0x8C820000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x01381824\n\t.word 0x8C820000\n\t.word 0x25290034\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A32F8:\n\t.word 0x25EF0001\n\t.word 0x254A0024\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0x24420038\n\t.word 0xACE20008\n\t.word 0x01F9102A\n\t.word 0x1440FEF0\n\t.word 0x256B0024\n\t.L801A331C:\n\t.word 0xACEB0004\n\t.word 0xACE9000C\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4DC */

__asm__(".globl func_801A334C\nfunc_801A334C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0x24040050\n\t.word 0xAFBF001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB20018\n\t.word 0x00409021\n\t.word 0x3C02801E\n\t.word 0x3C038010\n\t.word 0xAE400000\n\t.word 0x8C4462A0\n\t.word 0x8C63A5E8\n\t.word 0x24020002\n\t.word 0xAE420014\n\t.word 0xAE510008\n\t.word 0x24630044\n\t.word 0xAE44000C\n\t.word 0xAE430010\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x26020008\n\t.word 0xAE420004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x2602000C\n\t.word 0x0C06888A\n\t.word 0x02402021\n\t.word 0x08068CF6\n\t.word 0x00000000\n\t.L801A33D4:\n\t.word 0xAE420004\n\t.L801A33D8:\n\t.word 0x8E430004\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24620004\n\t.word 0x0C06897D\n\t.word 0x02402021\n\t.word 0x08068D01\n\t.word 0x00000000\n\t.L801A3400:\n\t.word 0xAE420004\n\t.L801A3404:\n\t.word 0x8E430004\n\t.word 0x00000000\n\t.word 0x24620008\n\t.word 0xAE420004\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x2462000C\n\t.word 0x0C068A9A\n\t.word 0x02402021\n\t.word 0x08068D0E\n\t.word 0x00000000\n\t.L801A3434:\n\t.word 0xAE420004\n\t.L801A3438:\n\t.word 0x8E430004\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24620004\n\t.word 0x0C068B9C\n\t.word 0x02402021\n\t.word 0x08068D1A\n\t.word 0x24040050\n\t.L801A3460:\n\t.word 0xAE420004\n\t.word 0x24040050\n\t.L801A3468:\n\t.word 0x8E43000C\n\t.word 0x3C02801E\n\t.word 0x0C02CDAE\n\t.word 0xAC4362A0\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_801A3494\nfunc_801A3494:\n\t.word 0x27BDFF90\n\t.word 0xAFB20068\n\t.word 0x00809021\n\t.word 0xAFBF006C\n\t.word 0xAFB10064\n\t.word 0xAFB00060\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x3C04801B\n\t.word 0x2484DAA8\n\t.word 0x24050001\n\t.word 0x0C0311E1\n\t.word 0x26460014\n\t.word 0x8642000C\n\t.L801A34D0:\n\t.word 0x00000000\n\t.word 0x0440006F\n\t.word 0x27B1003C\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x9444000E\n\t.word 0x02202821\n\t.word 0x00042023\n\t.word 0x00042400\n\t.word 0x0C068326\n\t.word 0x00042403\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x84500026\n\t.word 0x8444000E\n\t.word 0x0C00FB59\n\t.word 0x26101000\n\t.word 0x00500018\n\t.word 0x86420014\n\t.word 0x00004012\n\t.word 0x00081BC3\n\t.word 0x00431023\n\t.word 0xAFA20050\n\t.word 0xA7A20034\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x8444000E\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x3C02800F\n\t.word 0x245002C8\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x86420018\n\t.word 0x00004012\n\t.word 0x00081BC3\n\t.word 0x00431023\n\t.word 0xAFA20058\n\t.word 0xA7A20038\n\t.word 0x86420016\n\t.word 0x27A60010\n\t.word 0xAFA20054\n\t.word 0x0C00FF09\n\t.word 0xA7A20036\n\t.word 0x2644001C\n\t.word 0x3C05801A\n\t.word 0x24A51048\n\t.word 0x3C11801E\n\t.word 0x8E2262C4\n\t.word 0x27A60010\n\t.word 0x24420F0C\n\t.word 0x0C068687\n\t.word 0xAFA20030\n\t.word 0x8643000C\n\t.word 0x24020032\n\t.word 0x14620005\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.L801A35C8:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x28420035\n\t.word 0x1440002F\n\t.word 0x00000000\n\t.word 0x8E2462C4\n\t.word 0x24050202\n\t.word 0x0C068816\n\t.word 0x248415FC\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x245039DC\n\t.word 0x2610FFF4\n\t.word 0x8E2462C4\n\t.word 0x8C4539DC\n\t.word 0x248415FC\n\t.word 0x0C068CD3\n\t.word 0x00B02821\n\t.word 0x8E2462C4\n\t.word 0x8E050010\n\t.word 0x24841C54\n\t.word 0x0C068CD3\n\t.word 0x00B02821\n\t.word 0x8E2462C4\n\t.word 0x8E050018\n\t.word 0x24842CF4\n\t.word 0x0C068CD3\n\t.word 0x00B02821\n\t.word 0x8E2462C4\n\t.word 0x8E05001C\n\t.word 0x24845FB4\n\t.word 0x0C068CD3\n\t.word 0x00B02821\n\t.word 0x8E2462C4\n\t.word 0x8E050020\n\t.word 0x24846B14\n\t.word 0x0C068CD3\n\t.word 0x00B02821\n\t.word 0x8E2462C4\n\t.word 0x8E050024\n\t.word 0x248471A4\n\t.word 0x0C068CD3\n\t.word 0x00B02821\n\t.word 0x8E2462C4\n\t.word 0x8E050028\n\t.word 0x248479BC\n\t.word 0x0C068CD3\n\t.word 0x00B02821\n\t.L801A3694:\n\t.word 0x8643000C\n\t.word 0x24020035\n\t.word 0x1462000B\n\t.word 0x3C03801E\n\t.word 0x8644000E\n\t.word 0x8C6362A4\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A36CC:\n\t.word 0x8642000C\n\t.word 0x9643000C\n\t.word 0x28420046\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA642000C\n\t.word 0x08068DBC\n\t.word 0x00001021\n\t.L801A36EC:\n\t.word 0x24020002\n\t.L801A36F0:\n\t.word 0x8FBF006C\n\t.word 0x8FB20068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x278 */

__asm__(".globl func_801A370C\nfunc_801A370C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x3C04801E\n\t.word 0x3C02801E\n\t.word 0x8C4262C4\n\t.word 0x3403866C\n\t.word 0xAE200010\n\t.word 0x00431021\n\t.word 0x08068DDD\n\t.word 0xAC8262A0\n\t.L801A3750:\n\t.word 0x3C040002\n\t.word 0x3484066C\n\t.word 0x24020001\n\t.word 0xAE220010\n\t.word 0x3C02801E\n\t.word 0x8C4262C4\n\t.word 0x3C03801E\n\t.word 0x00441021\n\t.word 0xAC6262A0\n\t.L801A3774:\n\t.word 0x8623000C\n\t.word 0x24020001\n\t.word 0x14620040\n\t.word 0x3C04801B\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C12801E\n\t.word 0x3C04801B\n\t.word 0x2484DC14\n\t.word 0x24060504\n\t.word 0x3C02801E\n\t.word 0xA223000F\n\t.word 0x8C4562C4\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C12801E\n\t.L801A37B8:\n\t.word 0x8E4262A4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x9223000E\n\t.word 0x90420011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400029\n\t.word 0x3C05801A\n\t.word 0x3C04801B\n\t.word 0x2484DC14\n\t.word 0x0C02CAA1\n\t.word 0x24A53494\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0682FE\n\t.word 0x2406013E\n\t.word 0x9224000E\n\t.word 0x8E4362A4\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0xA604000E\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x26050014\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x0C031B7B\n\t.word 0xAE040010\n\t.word 0x3C04801A\n\t.word 0x248439D0\n\t.word 0x2605001C\n\t.word 0x0C068577\n\t.word 0x240604E8\n\t.word 0x9222000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA222000E\n\t.L801A387C:\n\t.word 0x3C04801B\n\t.L801A3880:\n\t.word 0x0C02CADA\n\t.word 0x2484DC14\n\t.word 0x9223000F\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x24020002\n\t.L801A38A0:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420014\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA620000C\n\t.L801A38C8:\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

extern u8 D_801ADC24[];
extern u8 D_801ADC34[];
extern u8 D_801ACC78[];
extern u8 D_801E62B0[];
extern void *D_801E62A4;
extern void *D_801E62C4;

extern void func_800B2A00(void *, void *, s32, s32);
extern u8 *func_800B2A84(void *, void *);
extern void func_801A370C(void);
extern void func_800C3BE0(void *);
extern void func_800BB084(void *);

u8 *func_801A38E4(u8 *arg0) {
    D_801E62C4 = D_801ADC34;
    D_801E62A4 = arg0;
    func_800B2A00(D_801ADC24, D_801E62B0, 0x14, 1);
    func_801A0BF8((s32 *)(func_800B2A84(D_801ADC24, func_801A370C) + 0xC), 0, 2);
    if (!(arg0[1] & 1)) {
        func_800C3BE0(D_801ACC78);
        func_800BB084(D_801ADC34);
    }
    return D_801ADC24;
}
