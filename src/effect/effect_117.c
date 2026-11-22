/**
 * @file effect_117.c
 * @brief Break
 */
#include "common.h"
#include "psxsdk/libgte.h"
#include "psxsdk/inline_c.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


u8 *func_801A3B20();                                  /* extern */

void func_801A0000(void) {
    func_801A3B20();
}

typedef struct {
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s16 unk4;
    /* 0x6 */ s16 unk6;
} func_801A0020_out;

void func_801A0020(u16 *arg0, func_801A0020_out *arg1, s32 arg2, s32 arg3) {
    register func_801A0020_out *out asm("$3"); // out lives in v1 to match the original register allocation
    register u8 *q asm("$5");        // q lives in a1 to match the original register allocation
    register s32 n asm("$8");        // count lives in t0 to match the original register allocation
    register s32 c16 asm("$10");     // constant lives in t2 to match the original register allocation
    register s32 c1 asm("$9");       // constant lives in t1 to match the original register allocation
    register s32 c2 asm("$6");       // constant lives in a2 to match the original register allocation
    register s32 limit asm("$2");    // loop limit lives in v0 to match the original register allocation

    out = arg1;
    n = arg2 - 1;

    if (arg2 != 0) {
        c16 = 16;
        c1 = 1;
        c2 = 2;
        q = (u8 *)arg1 + 7;
        do {
            __asm__ volatile (
                "lhu $12, 0(%0);"
                "lhu $13, 2(%0);"
                "nop;"
                "sll $13, $13, 16;"
                "or $12, $12, $13;"
                "lhu $13, 4(%0);"
                "mtc2 $12, $0;"
                "mtc2 $13, $1"
                : : "r"(arg0) : "$12", "$13");
            gte_rtps();
            gte_stsxy(out);
            gte_stszotz(&out->unk4);
            if (*(s16 *)(q - 3) <= 0) {
                q[-1] = c16;
            } else {
                s16 x = out->x;

                if (x < 0) {
                    q[-1] = c1;
                } else if (x >= 0x140) {
                    q[-1] = c2;
                } else {
                    q[-1] = 0;
                }
                if (*(s16 *)(q - 5) < 0) {
                    q[-1] |= 4;
                } else if (*(s16 *)(q - 5) >= 0xD8) {
                    q[-1] |= 8;
                }
                if (arg3 >= (s16)arg0[1]) {
                    q[0] = c1;
                } else {
                    q[0] = c2;
                }
            }
            arg0 += 4;
            q += 8;
            n--;
            out++;
            limit = -1;
        } while (n != limit);
    }
}

typedef struct {
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s16 y;
    /* 0x6 */ s16 unk6;
    /* 0x8 */ u32 unk8;
    /* 0xC */ u32 unkC;
    /* 0x10 */ u8 b0;
    /* 0x11 */ u8 b1;
} Unk_801A013C;

typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8_801A013C;

void func_801A013C(Unk_801A013C *arg0, Unk_801A013C *arg1, Unk_801A013C *arg2, s32 arg3) {
    s32 delta = arg1->unk2 - arg0->unk2;

    if (delta == 0) {
        *(Unaligned8_801A013C *)((u8 *)arg2 + 8) = *(Unaligned8_801A013C *)((u8 *)arg0 + 8);
        *(u16 *)((u8 *)arg2 + 0x10) = *(u16 *)((u8 *)arg0 + 0x10);
        return;
    }
    arg2->unk2 = arg3;
    arg3 = arg3 - arg0->unk2;
    arg3 = (arg3 << 16) / delta;

    arg2->x = (u16)(arg0->x + (((arg1->x - arg0->x) * arg3) >> 16));
    arg2->y = (u16)(arg0->y + (((arg1->y - arg0->y) * arg3) >> 16));

    __asm__ volatile ("lhu $12, 0(%0);"
                      "lhu $13, 2(%0);"
                      "nop;"
                      "sll $13, $13, 16;"
                      "or  $12, $12, $13;"
                      "lhu $13, 4(%0);"
                      "mtc2 $12, $0;"
                      "mtc2 $13, $1"
                      : : "r"(arg2) : "$12", "$13", "memory");
    gte_rtps();

    arg2->b0 = arg0->b0 + (((s32)(arg1->b0 - arg0->b0) * arg3) >> 16);
    arg2->b1 = arg0->b1 + (((s32)(arg1->b1 - arg0->b1) * arg3) >> 16);
    gte_stsxy((u32 *)((u8 *)arg2 + 8));
}

__asm__(".globl func_801A0274\nfunc_801A0274:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA50044\n\t.word 0xAFA60048\n\t.word 0x8E430020\n\t.word 0x00000000\n\t.word 0x24620004\n\t.word 0x0040B021\n\t.word 0x3C02801E\n\t.word 0x8C770000\n\t.word 0x8C4247E8\n\t.word 0x00E0A021\n\t.word 0x26F7FFFF\n\t.word 0x245E4CF0\n\t.word 0x2402FFFF\n\t.word 0x12E2016C\n\t.word 0xAE560020\n\t.word 0x264C0024\n\t.word 0x264D0048\n\t.word 0x3C1500FF\n\t.word 0x36B5FFFF\n\t.word 0x2473000C\n\t.word 0x26910018\n\t.word 0xAFAC0010\n\t.word 0xAFAD0014\n\t.L801A0300:\n\t.word 0x9662FFFC\n\t.word 0x9663FFFE\n\t.word 0x00021080\n\t.word 0x03C24821\n\t.word 0x00031880\n\t.word 0x03C35021\n\t.word 0x96620000\n\t.word 0x91250006\n\t.word 0x91430006\n\t.word 0x00021080\n\t.word 0x03C25821\n\t.word 0x91640006\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x1040014E\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x1440014B\n\t.word 0x00000000\n\t.word 0x91220007\n\t.word 0x91430007\n\t.word 0x91640007\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x24020002\n\t.word 0x10820143\n\t.word 0x00000000\n\t.word 0x48896000\n\t.word 0x488B7000\n\t.word 0x488A6800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8FAE0010\n\t.word 0x00000000\n\t.word 0xE9D80000\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0x04400136\n\t.word 0x00000000\n\t.word 0x952C0004\n\t.word 0x954D0004\n\t.word 0x956E0004\n\t.word 0x488C8800\n\t.word 0x488D9000\n\t.word 0x488E9800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x24020003\n\t.word 0x148200F9\n\t.word 0x24020007\n\t.word 0x26470030\n\t.word 0x91230007\n\t.word 0x24020001\n\t.word 0x1462001A\n\t.word 0x26480090\n\t.word 0x9662FFFC\n\t.word 0x8E430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA430033\n\t.word 0xBA430030\n\t.word 0xAA440037\n\t.word 0xBA440034\n\t.word 0x89220003\n\t.word 0x99220000\n\t.word 0x89230007\n\t.word 0x99230004\n\t.word 0xAA42003B\n\t.word 0xBA420038\n\t.word 0xAA43003F\n\t.word 0xBA43003C\n\t.word 0x96620004\n\t.word 0x00000000\n\t.word 0xA4E20010\n\t.word 0x08068123\n\t.word 0x26470048\n\t.L801A044C:\n\t.word 0x9662FFFC\n\t.word 0x8E430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA430093\n\t.word 0xBA430090\n\t.word 0xAA440097\n\t.word 0xBA440094\n\t.word 0x96620004\n\t.word 0x00000000\n\t.word 0xA5020010\n\t.word 0x264800A8\n\t.L801A048C:\n\t.word 0x91430007\n\t.word 0x24020001\n\t.word 0x1462001A\n\t.word 0x00000000\n\t.word 0x9662FFFE\n\t.word 0x8E430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E40007\n\t.word 0xB8E40004\n\t.word 0x89420003\n\t.word 0x99420000\n\t.word 0x89430007\n\t.word 0x99430004\n\t.word 0xA8E2000B\n\t.word 0xB8E20008\n\t.word 0xA8E3000F\n\t.word 0xB8E3000C\n\t.word 0x96620008\n\t.word 0x00000000\n\t.word 0xA4E20010\n\t.word 0x08068150\n\t.word 0x24E70018\n\t.L801A0500:\n\t.word 0x9662FFFE\n\t.word 0x8E430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030003\n\t.word 0xB9030000\n\t.word 0xA9040007\n\t.word 0xB9040004\n\t.word 0x96620008\n\t.word 0x00000000\n\t.word 0xA5020010\n\t.word 0x25080018\n\t.L801A0540:\n\t.word 0x91630007\n\t.word 0x24020001\n\t.word 0x1462001A\n\t.word 0x00000000\n\t.word 0x96620000\n\t.word 0x8E430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E40007\n\t.word 0xB8E40004\n\t.word 0x89620003\n\t.word 0x99620000\n\t.word 0x89630007\n\t.word 0x99630004\n\t.word 0xA8E2000B\n\t.word 0xB8E20008\n\t.word 0xA8E3000F\n\t.word 0xB8E3000C\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0xA4E20010\n\t.word 0x0806817C\n\t.word 0x24E70018\n\t.L801A05B4:\n\t.word 0x96620000\n\t.word 0x8E430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030003\n\t.word 0xB9030000\n\t.word 0xA9040007\n\t.word 0xB9040004\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0xA5020010\n\t.L801A05F0:\n\t.word 0x8FAC0010\n\t.word 0x00000000\n\t.word 0xE9870000\n\t.word 0x8FAD0014\n\t.word 0x00000000\n\t.word 0x14ED0029\n\t.word 0x26440030\n\t.word 0x26500030\n\t.word 0x02002021\n\t.word 0x26450090\n\t.word 0x8E47002C\n\t.word 0x0C06804F\n\t.word 0x01A03021\n\t.word 0x02002021\n\t.word 0x264500A8\n\t.word 0x8E47002C\n\t.word 0x0C06804F\n\t.word 0x26460060\n\t.word 0x24020007\n\t.word 0xA222FFEB\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x96620006\n\t.word 0x00000000\n\t.word 0xA622FFF6\n\t.word 0x9662000A\n\t.word 0x00000000\n\t.word 0xA622FFFE\n\t.word 0x96420040\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x96420058\n\t.word 0x00000000\n\t.word 0xA622FFFC\n\t.word 0x96420070\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x8E420038\n\t.word 0x00000000\n\t.word 0xAE22FFF0\n\t.word 0x8E420050\n\t.word 0x00000000\n\t.word 0xAE22FFF8\n\t.word 0x8E420068\n\t.word 0x08068206\n\t.word 0xAE220000\n\t.L801A06AC:\n\t.word 0x26500090\n\t.word 0x02002821\n\t.word 0x8E47002C\n\t.word 0x0C06804F\n\t.word 0x26460060\n\t.word 0x02002821\n\t.word 0x8FA40014\n\t.word 0x8E47002C\n\t.word 0x0C06804F\n\t.word 0x26460078\n\t.word 0x24020007\n\t.word 0xA222FFEB\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x96620006\n\t.word 0x00000000\n\t.word 0xA622FFF6\n\t.word 0x9662000A\n\t.word 0x00000000\n\t.word 0xA622FFFE\n\t.word 0x96420040\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x96420058\n\t.word 0x00000000\n\t.word 0xA622FFFC\n\t.word 0x96420070\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96420088\n\t.word 0x00000000\n\t.word 0xA622000C\n\t.word 0x8E420038\n\t.word 0x00000000\n\t.word 0xAE22FFF0\n\t.word 0x8E420050\n\t.word 0x00000000\n\t.word 0xAE22FFF8\n\t.word 0x8E420068\n\t.word 0x3C0DFF00\n\t.word 0xAE220000\n\t.word 0x8E420080\n\t.word 0x02952024\n\t.word 0xAE220008\n\t.word 0x8E420024\n\t.word 0x8FAE0048\n\t.word 0x8FAC0044\n\t.word 0x8E830000\n\t.word 0x01C21007\n\t.word 0x00021080\n\t.word 0x004C1021\n\t.word 0x8C420000\n\t.word 0x006D1824\n\t.word 0x00551024\n\t.word 0x00621825\n\t.word 0xAE830000\n\t.word 0x8E430024\n\t.word 0x26310028\n\t.word 0x01C31807\n\t.word 0x00031880\n\t.word 0x006C1821\n\t.word 0x8C620000\n\t.word 0x26940028\n\t.word 0x0806821C\n\t.word 0x004D1024\n\t.L801A07B4:\n\t.word 0xA222FFEB\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0xAE22FFF4\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAE22FFFC\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0xAE22FFF0\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAE22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAE220000\n\t.word 0x8FAE0010\n\t.word 0x00000000\n\t.word 0xE9C70000\n\t.L801A0818:\n\t.word 0x3C0EFF00\n\t.word 0x26310020\n\t.word 0x8E420024\n\t.word 0x8FAC0048\n\t.word 0x8FAD0044\n\t.word 0x8E830000\n\t.word 0x01821007\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x00551024\n\t.word 0x00621825\n\t.word 0xAE830000\n\t.word 0x8E430024\n\t.word 0x02952024\n\t.word 0x01831807\n\t.word 0x00031880\n\t.word 0x006D1821\n\t.word 0x8C620000\n\t.word 0x26940020\n\t.word 0x004E1024\n\t.L801A0870:\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0878:\n\t.word 0x26730014\n\t.word 0x26F7FFFF\n\t.word 0x2402FFFF\n\t.word 0x16E2FE9E\n\t.word 0x26D60014\n\t.L801A088C:\n\t.word 0xAE560020\n\t.word 0x02801021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x654 */

__asm__(".globl func_801A08C8\nfunc_801A08C8:\n\t.word 0x00804021\n\t.word 0x84A30002\n\t.word 0x85020002\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x14600013\n\t.word 0x00000000\n\t.word 0x8902000B\n\t.word 0x99020008\n\t.word 0x8903000F\n\t.word 0x9903000C\n\t.word 0xA8C2000B\n\t.word 0xB8C20008\n\t.word 0xA8C3000F\n\t.word 0xB8C3000C\n\t.word 0x95020010\n\t.word 0x00000000\n\t.word 0xA4C20010\n\t.word 0x89020017\n\t.word 0x99020014\n\t.word 0x00000000\n\t.word 0xA8C20017\n\t.word 0xB8C20014\n\t.word 0x080682A0\n\t.word 0x00000000\n\t.L801A092C:\n\t.word 0xA4C70002\n\t.word 0x85020002\n\t.word 0x00000000\n\t.word 0x00E23823\n\t.word 0x00071400\n\t.word 0x0043001A\n\t.word 0x00003812\n\t.word 0x84A20000\n\t.word 0x85030000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00470018\n\t.word 0x95020000\n\t.word 0x00004812\n\t.word 0x00091C03\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x84A20004\n\t.word 0x85030004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00470018\n\t.word 0x95020004\n\t.word 0x00004812\n\t.word 0x00091C03\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0x94CC0000\n\t.word 0x94CD0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94CD0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x90A20010\n\t.word 0x91030010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00470018\n\t.word 0x00004812\n\t.word 0x00091403\n\t.word 0x00621821\n\t.word 0xA0C30010\n\t.word 0x90A20011\n\t.word 0x91030011\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00470018\n\t.word 0x00004812\n\t.word 0x00091403\n\t.word 0x00621821\n\t.word 0xA0C30011\n\t.word 0x90A20014\n\t.word 0x91030014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00470018\n\t.word 0x00004812\n\t.word 0x00091403\n\t.word 0x00621821\n\t.word 0xA0C30014\n\t.word 0x90A20015\n\t.word 0x91030015\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00470018\n\t.word 0x00004812\n\t.word 0x00091403\n\t.word 0x00621821\n\t.word 0xA0C30015\n\t.word 0x90A20016\n\t.word 0x91030016\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00470018\n\t.word 0x00004812\n\t.word 0x00091403\n\t.word 0x00621821\n\t.word 0x24C20008\n\t.word 0xA0C30016\n\t.word 0xE84E0000\n\t.L801A0A80:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

__asm__(".globl func_801A0A88\nfunc_801A0A88:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA50044\n\t.word 0xAFA60048\n\t.word 0x8E430020\n\t.word 0x00000000\n\t.word 0x24620004\n\t.word 0x0040B021\n\t.word 0x3C02801E\n\t.word 0x8C770000\n\t.word 0x8C4247E8\n\t.word 0x00E0A021\n\t.word 0x26F7FFFF\n\t.word 0x245E4CF0\n\t.word 0x2402FFFF\n\t.word 0x12E201A2\n\t.word 0xAE560020\n\t.word 0x264C0024\n\t.word 0x264D0048\n\t.word 0x3C1500FF\n\t.word 0x36B5FFFF\n\t.word 0x2473001C\n\t.word 0x2691001C\n\t.word 0xAFAC0010\n\t.word 0xAFAD0014\n\t.L801A0B14:\n\t.word 0x9662FFEC\n\t.word 0x9663FFEE\n\t.word 0x00021080\n\t.word 0x03C24821\n\t.word 0x00031880\n\t.word 0x03C35021\n\t.word 0x9662FFF0\n\t.word 0x91250006\n\t.word 0x91430006\n\t.word 0x00021080\n\t.word 0x03C25821\n\t.word 0x91640006\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x10400184\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x14400181\n\t.word 0x00000000\n\t.word 0x91220007\n\t.word 0x91430007\n\t.word 0x91640007\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x24020002\n\t.word 0x10820179\n\t.word 0x00000000\n\t.word 0x48896000\n\t.word 0x488B7000\n\t.word 0x488A6800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8FAE0010\n\t.word 0x00000000\n\t.word 0xE9D80000\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0x0440016C\n\t.word 0x00000000\n\t.word 0x952C0004\n\t.word 0x954D0004\n\t.word 0x956E0004\n\t.word 0x488C8800\n\t.word 0x488D9000\n\t.word 0x488E9800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x24020003\n\t.word 0x14820129\n\t.word 0x24020009\n\t.word 0x26470030\n\t.word 0x91230007\n\t.word 0x24020001\n\t.word 0x1462001F\n\t.word 0x26480090\n\t.word 0x9662FFEC\n\t.word 0x8E430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA430033\n\t.word 0xBA430030\n\t.word 0xAA440037\n\t.word 0xBA440034\n\t.word 0x89220003\n\t.word 0x99220000\n\t.word 0x89230007\n\t.word 0x99230004\n\t.word 0xAA42003B\n\t.word 0xBA420038\n\t.word 0xAA43003F\n\t.word 0xBA43003C\n\t.word 0x9662FFF4\n\t.word 0x00000000\n\t.word 0xA4E20010\n\t.word 0x8AC20003\n\t.word 0x9AC20000\n\t.word 0x00000000\n\t.word 0xAA420047\n\t.word 0xBA420044\n\t.word 0x08068332\n\t.word 0x26470048\n\t.L801A0C74:\n\t.word 0x9662FFEC\n\t.word 0x8E430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA430093\n\t.word 0xBA430090\n\t.word 0xAA440097\n\t.word 0xBA440094\n\t.word 0x9662FFF4\n\t.word 0x00000000\n\t.word 0xA5020010\n\t.word 0x8AC20003\n\t.word 0x9AC20000\n\t.word 0x00000000\n\t.word 0xAA4200A7\n\t.word 0xBA4200A4\n\t.word 0x264800A8\n\t.L801A0CC8:\n\t.word 0x91430007\n\t.word 0x24020001\n\t.word 0x1462001F\n\t.word 0x00000000\n\t.word 0x9662FFEE\n\t.word 0x8E430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E40007\n\t.word 0xB8E40004\n\t.word 0x89420003\n\t.word 0x99420000\n\t.word 0x89430007\n\t.word 0x99430004\n\t.word 0xA8E2000B\n\t.word 0xB8E20008\n\t.word 0xA8E3000F\n\t.word 0xB8E3000C\n\t.word 0x9662FFF8\n\t.word 0x00000000\n\t.word 0xA4E20010\n\t.word 0x8A62FFFF\n\t.word 0x9A62FFFC\n\t.word 0x00000000\n\t.word 0xA8E20017\n\t.word 0xB8E20014\n\t.word 0x08068369\n\t.word 0x24E70018\n\t.L801A0D50:\n\t.word 0x9662FFEE\n\t.word 0x8E430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030003\n\t.word 0xB9030000\n\t.word 0xA9040007\n\t.word 0xB9040004\n\t.word 0x9662FFF8\n\t.word 0x00000000\n\t.word 0xA5020010\n\t.word 0x8A62FFFF\n\t.word 0x9A62FFFC\n\t.word 0x00000000\n\t.word 0xA9020017\n\t.word 0xB9020014\n\t.word 0x25080018\n\t.L801A0DA4:\n\t.word 0x91630007\n\t.word 0x24020001\n\t.word 0x1462001F\n\t.word 0x00000000\n\t.word 0x9662FFF0\n\t.word 0x8E430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E40007\n\t.word 0xB8E40004\n\t.word 0x89620003\n\t.word 0x99620000\n\t.word 0x89630007\n\t.word 0x99630004\n\t.word 0xA8E2000B\n\t.word 0xB8E20008\n\t.word 0xA8E3000F\n\t.word 0xB8E3000C\n\t.word 0x9662FFF2\n\t.word 0x00000000\n\t.word 0xA4E20010\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x00000000\n\t.word 0xA8E20017\n\t.word 0xB8E20014\n\t.word 0x0806839F\n\t.word 0x24E70018\n\t.L801A0E2C:\n\t.word 0x9662FFF0\n\t.word 0x8E430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030003\n\t.word 0xB9030000\n\t.word 0xA9040007\n\t.word 0xB9040004\n\t.word 0x9662FFF2\n\t.word 0x00000000\n\t.word 0xA5020010\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x00000000\n\t.word 0xA9020017\n\t.word 0xB9020014\n\t.L801A0E7C:\n\t.word 0x8FAC0010\n\t.word 0x00000000\n\t.word 0xE9870000\n\t.word 0x8FAD0014\n\t.word 0x00000000\n\t.word 0x14ED0031\n\t.word 0x26440030\n\t.word 0x26500030\n\t.word 0x02002021\n\t.word 0x26450090\n\t.word 0x8E47002C\n\t.word 0x0C068232\n\t.word 0x01A03021\n\t.word 0x02002021\n\t.word 0x264500A8\n\t.word 0x8E47002C\n\t.word 0x0C068232\n\t.word 0x26460060\n\t.word 0x8E420044\n\t.word 0x00000000\n\t.word 0xAE22FFE8\n\t.word 0x8E42005C\n\t.word 0x00000000\n\t.word 0xAE22FFF4\n\t.word 0x8E420074\n\t.word 0x00000000\n\t.word 0xAE220000\n\t.word 0x9662FFF6\n\t.word 0x00000000\n\t.word 0xA622FFF2\n\t.word 0x9662FFFA\n\t.word 0x00000000\n\t.word 0xA622FFFE\n\t.word 0x96420040\n\t.word 0x00000000\n\t.word 0xA622FFF0\n\t.word 0x96420058\n\t.word 0x00000000\n\t.word 0xA622FFFC\n\t.word 0x96420070\n\t.word 0x00000000\n\t.word 0xA6220008\n\t.word 0x8E420038\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x8E420050\n\t.word 0x00000000\n\t.word 0xAE22FFF8\n\t.word 0x8E430068\n\t.word 0x24020009\n\t.word 0xA222FFE7\n\t.word 0x24020034\n\t.word 0xA222FFEB\n\t.word 0x08068441\n\t.word 0xAE230004\n\t.L801A0F58:\n\t.word 0x26500090\n\t.word 0x02002821\n\t.word 0x8E47002C\n\t.word 0x0C068232\n\t.word 0x26460060\n\t.word 0x02002821\n\t.word 0x8FA40014\n\t.word 0x8E47002C\n\t.word 0x0C068232\n\t.word 0x26460078\n\t.word 0x8E420044\n\t.word 0x00000000\n\t.word 0xAE22FFE8\n\t.word 0x8E42005C\n\t.word 0x00000000\n\t.word 0xAE22FFF4\n\t.word 0x8E420074\n\t.word 0x00000000\n\t.word 0xAE220000\n\t.word 0x8E42008C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x9662FFF6\n\t.word 0x00000000\n\t.word 0xA622FFF2\n\t.word 0x9662FFFA\n\t.word 0x00000000\n\t.word 0xA622FFFE\n\t.word 0x96420040\n\t.word 0x00000000\n\t.word 0xA622FFF0\n\t.word 0x96420058\n\t.word 0x00000000\n\t.word 0xA622FFFC\n\t.word 0x96420070\n\t.word 0x00000000\n\t.word 0xA6220008\n\t.word 0x96420088\n\t.word 0x00000000\n\t.word 0xA6220014\n\t.word 0x8E420038\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x8E420050\n\t.word 0x3C0DFF00\n\t.word 0xAE22FFF8\n\t.word 0x8E420068\n\t.word 0x02952024\n\t.word 0xAE220004\n\t.word 0x8E430080\n\t.word 0x2402000C\n\t.word 0xA222FFE7\n\t.word 0x2402003C\n\t.word 0xA222FFEB\n\t.word 0xAE230010\n\t.word 0x8E420024\n\t.word 0x8FAE0048\n\t.word 0x8FAC0044\n\t.word 0x8E830000\n\t.word 0x01C21007\n\t.word 0x00021080\n\t.word 0x004C1021\n\t.word 0x8C420000\n\t.word 0x006D1824\n\t.word 0x00551024\n\t.word 0x00621825\n\t.word 0xAE830000\n\t.word 0x8E430024\n\t.word 0x26310034\n\t.word 0x01C31807\n\t.word 0x00031880\n\t.word 0x006C1821\n\t.word 0x8C620000\n\t.word 0x26940034\n\t.word 0x08068457\n\t.word 0x004D1024\n\t.L801A1088:\n\t.word 0xA222FFE7\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE22FFE8\n\t.word 0x8E62FFF4\n\t.word 0x00000000\n\t.word 0xAE22FFF0\n\t.word 0x8E62FFF8\n\t.word 0x00000000\n\t.word 0xAE22FFFC\n\t.word 0x9662FFF2\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0xAE22FFEC\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAE22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFC\n\t.word 0x00000000\n\t.word 0xAE22FFF4\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0xAE220000\n\t.word 0x8FAE0010\n\t.word 0x00000000\n\t.word 0xE9C70000\n\t.L801A1104:\n\t.word 0x3C0EFF00\n\t.word 0x26310028\n\t.word 0x8E420024\n\t.word 0x8FAC0048\n\t.word 0x8FAD0044\n\t.word 0x8E830000\n\t.word 0x01821007\n\t.word 0x00021080\n\t.word 0x004D1021\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x00551024\n\t.word 0x00621825\n\t.word 0xAE830000\n\t.word 0x8E430024\n\t.word 0x02952024\n\t.word 0x01831807\n\t.word 0x00031880\n\t.word 0x006D1821\n\t.word 0x8C620000\n\t.word 0x26940028\n\t.word 0x004E1024\n\t.L801A115C:\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1164:\n\t.word 0x2673001C\n\t.word 0x26F7FFFF\n\t.word 0x2402FFFF\n\t.word 0x16E2FE68\n\t.word 0x26D6001C\n\t.L801A1178:\n\t.word 0xAE560020\n\t.word 0x02801021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x72C */

__asm__(".globl func_801A11B4\nfunc_801A11B4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420008\n\t.word 0x0C06809D\n\t.word 0xAE020020\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x8C830020\n\t.word 0x00403821\n\t.word 0x2463000C\n\t.word 0x0C0682A2\n\t.word 0xAC830020\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801A1230\nfunc_801A1230:\n\t.word 0x27BDFFF0\n\t.word 0x00804021\n\t.word 0x00A07821\n\t.word 0x00C0C021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D0C0000\n\t.word 0x95020008\n\t.word 0x8D0D0004\n\t.word 0x1040009C\n\t.word 0x00005821\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C19FF00\n\t.word 0x258A0006\n\t.word 0x24E90016\n\t.L801A1274:\n\t.word 0x95820000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x9105002A\n\t.word 0x91030032\n\t.word 0x9104003A\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x1040005F\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x1440005C\n\t.word 0x00000000\n\t.word 0x8D100024\n\t.word 0x8D11002C\n\t.word 0x8D120034\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25020044\n\t.word 0xE8580000\n\t.word 0x8D020044\n\t.word 0x00000000\n\t.word 0x0440004D\n\t.word 0x00000000\n\t.word 0x95050028\n\t.word 0x95040030\n\t.word 0x95030038\n\t.word 0x48858800\n\t.word 0x48849000\n\t.word 0x48839800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0xACE20000\n\t.word 0x8D02001C\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xAD22FFEE\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x95420000\n\t.word 0x3C03801E\n\t.word 0xA5220006\n\t.word 0x9102005A\n\t.word 0x8C6347E8\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94435CF0\n\t.word 0x95020058\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x95020066\n\t.word 0x00000000\n\t.word 0xA522FFF8\n\t.word 0x95020064\n\t.word 0x08068513\n\t.word 0xA5220000\n\t.L801A143C:\n\t.word 0x95220000\n\t.word 0x00000000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.L801A144C:\n\t.word 0x2502004C\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x8D02004C\n\t.word 0x8CE30000\n\t.word 0x03021007\n\t.word 0x00021080\n\t.word 0x004F1021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D03004C\n\t.word 0x00EE2024\n\t.word 0x03031807\n\t.word 0x00031880\n\t.word 0x006F1821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A14A8:\n\t.word 0x256B0001\n\t.word 0x254A0010\n\t.word 0x258C0010\n\t.word 0x9102005A\n\t.word 0x95030008\n\t.word 0x24420001\n\t.word 0x0163182A\n\t.word 0x1460FF6B\n\t.word 0xA102005A\n\t.L801A14CC:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x104000B4\n\t.word 0x00005821\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C19FF00\n\t.word 0x258A0012\n\t.word 0x24E90016\n\t.L801A14F0:\n\t.word 0x95820000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003F\n\t.word 0xB903003C\n\t.word 0xA9040043\n\t.word 0xB9040040\n\t.word 0x9106002A\n\t.word 0x91050032\n\t.word 0x9103003A\n\t.word 0x91040042\n\t.word 0x00C51025\n\t.word 0x00621025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x10400068\n\t.word 0x00C51024\n\t.word 0x00621024\n\t.word 0x00821024\n\t.word 0x14400064\n\t.word 0x00000000\n\t.word 0x8D100024\n\t.word 0x8D11002C\n\t.word 0x8D120034\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25020044\n\t.word 0xE8580000\n\t.word 0x8D020044\n\t.word 0x00000000\n\t.word 0x04400055\n\t.word 0x00000000\n\t.word 0x95050028\n\t.word 0x95040030\n\t.word 0x95030038\n\t.word 0x95020040\n\t.word 0x48858000\n\t.word 0x48848800\n\t.word 0x48839000\n\t.word 0x48829800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0xACE20000\n\t.word 0x8D02001C\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAD22FFEE\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0xAD22000A\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA5220006\n\t.word 0x95420000\n\t.word 0x3C03801E\n\t.word 0xA522000E\n\t.word 0x9102005A\n\t.word 0x8C6347E8\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94435CF0\n\t.word 0x95020058\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x95020066\n\t.word 0x00000000\n\t.word 0xA522FFF8\n\t.word 0x95020064\n\t.word 0x080685CA\n\t.word 0xA5220000\n\t.L801A1718:\n\t.word 0x95220000\n\t.word 0x00000000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.L801A1728:\n\t.word 0x2502004C\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D02004C\n\t.word 0x8CE30000\n\t.word 0x03021007\n\t.word 0x00021080\n\t.word 0x004F1021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D03004C\n\t.word 0x00EE2024\n\t.word 0x03031807\n\t.word 0x00031880\n\t.word 0x006F1821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1784:\n\t.word 0x256B0001\n\t.word 0x254A0014\n\t.word 0x258C0014\n\t.word 0x9102005A\n\t.word 0x9503000A\n\t.word 0x24420001\n\t.word 0x0163182A\n\t.word 0x1460FF53\n\t.word 0xA102005A\n\t.L801A17A8:\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x594 */

__asm__(".globl func_801A17C4\nfunc_801A17C4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x8FB50050\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB40028\n\t.word 0x0000A021\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8FD30004\n\t.word 0x8FC20000\n\t.word 0x8E770000\n\t.word 0x26730004\n\t.word 0x1AE0005D\n\t.word 0x24560010\n\t.L801A1820:\n\t.word 0x8FC30004\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E430020\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x1060004E\n\t.word 0x26730004\n\t.word 0x8E420004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84910000\n\t.word 0x24820002\n\t.word 0x1A200023\n\t.word 0xAFA20010\n\t.L801A1868:\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C068672\n\t.word 0x02403021\n\t.word 0x26100001\n\t.word 0x0211102A\n\t.word 0x1440FFDF\n\t.word 0x00000000\n\t.L801A18F0:\n\t.word 0x02402021\n\t.word 0x2402FFFC\n\t.word 0x8FA50048\n\t.word 0x8FA30010\n\t.word 0x8FA6004C\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAFA30010\n\t.word 0x94670000\n\t.word 0x24620002\n\t.word 0xAFA20010\n\t.word 0xA6470008\n\t.word 0x94670002\n\t.word 0x24620004\n\t.word 0xAFA20010\n\t.word 0xA647000A\n\t.word 0x94670004\n\t.word 0x24620006\n\t.word 0xAFA20010\n\t.word 0xA647000C\n\t.word 0x94670006\n\t.word 0x24620008\n\t.word 0xAFA20010\n\t.word 0xA647000E\n\t.word 0x94670008\n\t.word 0x2462000A\n\t.word 0xAFA20010\n\t.word 0xA6470010\n\t.word 0x9462000A\n\t.word 0x2463000C\n\t.word 0x02A03821\n\t.word 0xAFA30010\n\t.word 0xAE430000\n\t.word 0x0C06848C\n\t.word 0xA6420012\n\t.word 0x0040A821\n\t.L801A1980:\n\t.word 0x26940001\n\t.word 0x0297102A\n\t.word 0x1440FFA5\n\t.word 0x00000000\n\t.L801A1990:\n\t.word 0x02A01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x204 */

__asm__(".globl func_801A19C8\nfunc_801A19C8:\n\t.word 0x00805821\n\t.word 0x00A07021\n\t.word 0x2402FFFF\n\t.word 0x8D670000\n\t.word 0x8DC90000\n\t.word 0x84E80000\n\t.word 0x00000000\n\t.word 0x2508FFFF\n\t.word 0x1102004A\n\t.word 0x24E70002\n\t.word 0x24CA0024\n\t.L801A19F4:\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94ED0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24E70006\n\t.word 0xE94E0000\n\t.word 0x24C20028\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20028\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020010\n\t.word 0x080686C1\n\t.word 0xA5220006\n\t.L801A1A54:\n\t.word 0x84C30024\n\t.word 0x84C20014\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x080686A6\n\t.word 0x34420001\n\t.L801A1A78:\n\t.word 0x84C20018\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L801A1A98:\n\t.word 0xA4C2002A\n\t.L801A1A9C:\n\t.word 0x84C30026\n\t.word 0x84C20016\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x080686B8\n\t.word 0x34420004\n\t.L801A1AC0:\n\t.word 0x84C2001A\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A1AE0:\n\t.word 0xA4C2002A\n\t.L801A1AE4:\n\t.word 0x88C20027\n\t.word 0x98C20024\n\t.word 0x88C3002B\n\t.word 0x98C30028\n\t.word 0xA9220003\n\t.word 0xB9220000\n\t.word 0xA9230007\n\t.word 0xB9230004\n\t.L801A1B04:\n\t.word 0x2508FFFF\n\t.word 0x2402FFFF\n\t.word 0x1502FFB9\n\t.word 0x25290008\n\t.L801A1B14:\n\t.word 0xAD670000\n\t.word 0x03E00008\n\t.word 0xADC90000"); /* 0x158 */

__asm__(".globl func_801A1B20\nfunc_801A1B20:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFB20020\n\t.word 0x00E09021\n\t.word 0xAFB30024\n\t.word 0x8FB30048\n\t.word 0x24040088\n\t.word 0xAFBF0030\n\t.word 0x0C02CDA6\n\t.word 0xAFB5002C\n\t.word 0x0040A821\n\t.word 0x8A020003\n\t.word 0x9A020000\n\t.word 0x8A030007\n\t.word 0x9A030004\n\t.word 0xAAA2007F\n\t.word 0xBAA2007C\n\t.word 0xAAA30083\n\t.word 0xBAA30080\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26250040\n\t.word 0x02A03021\n\t.word 0x26300060\n\t.word 0xA6B20084\n\t.word 0xA6B40078\n\t.word 0xA2A0007A\n\t.word 0x0C00FF09\n\t.word 0xA6B30086\n\t.word 0x02202021\n\t.word 0x24060010\n\t.word 0x3C148010\n\t.word 0x3C128010\n\t.word 0x8E85A5E8\n\t.word 0x8E47A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x02002021\n\t.word 0x02A02821\n\t.word 0x0C02F46D\n\t.word 0xAE42A5F0\n\t.word 0x24020140\n\t.word 0xA6A20038\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26B30020\n\t.word 0xA6A00034\n\t.word 0xA6A00036\n\t.word 0xA6A2003A\n\t.word 0xAEA30024\n\t.word 0x8E220028\n\t.word 0x02602821\n\t.word 0xAEA2003C\n\t.word 0x8E22007C\n\t.word 0x8E43A5F0\n\t.word 0x8E86A5E8\n\t.word 0x00003821\n\t.word 0xAEA20040\n\t.word 0xAFA30010\n\t.word 0x8E040004\n\t.word 0x0C0685F1\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE42A5F0\n\t.word 0x8E300078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02A02821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xACA20040\n\t.word 0x02602821\n\t.word 0x8E42A5F0\n\t.word 0x8E86A5E8\n\t.word 0x00003821\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C0685F1\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE42A5F0\n\t.L801A1C88:\n\t.word 0x0C02CDAE\n\t.word 0x24040088\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

void func_801A1CB8(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A1CDC(s16 angle, RotMatDecomp *m) {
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

void func_801A1D58(s16 angle, RotMatDecomp *m) {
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

void func_801A1DD8(s16 angle, RotMatDecomp *m) {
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

#include "psxsdk/libgte.h"

void func_801A1E54(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A1DD8(angles->vz, (RotMatDecomp *)&a);
    func_801A1CDC(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A1D58(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#include "psxsdk/libgte.h"

void OuterProduct12(VECTOR *, VECTOR *, VECTOR *);

typedef struct {
    u8 pad0[2]; s16 unk2; u8 pad4[4]; s16 unk8; u8 padA[4]; s16 unkE;
    u8 pad10[4]; s32 unk14, unk18, unk1C;
} Fam1Src;

typedef struct {
    u16 h[10];
    s32 unk14, unk18, unk1C;
} Fam1Dst;

void func_801A1EE4(Fam1Src *arg0, Fam1Dst *arg1) {
    VECTOR a, b, c;

    b.vx = arg0->unk2;
    b.vy = arg0->unk8;
    b.vz = arg0->unkE;
    VectorNormal(&b, &b);
    arg1->h[1] = (u16)b.vx;
    arg1->h[4] = (u16)b.vy;
    arg1->h[7] = (u16)b.vz;
    a.vz = 0;
    a.vx = b.vy;
    a.vy = -b.vx;
    VectorNormal(&a, &a);
    arg1->h[0] = (u16)a.vx;
    arg1->h[3] = (u16)a.vy;
    arg1->h[6] = (u16)a.vz;
    OuterProduct12(&a, &b, &c);
    VectorNormal(&c, &c);
    arg1->h[2] = (u16)c.vx;
    arg1->h[5] = (u16)c.vy;
    arg1->h[8] = (u16)c.vz;
    arg1->unk14 = arg0->unk14;
    arg1->unk18 = arg0->unk18;
    arg1->unk1C = arg0->unk1C;
}

void func_801A2008(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A1DD8(angles->vz, (RotMatDecomp *)&a);
    func_801A1D58(angles->vy, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A1CDC(angles->vx, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A2098(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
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

__asm__(".globl func_801A219C\nfunc_801A219C:\n\t.word 0x27BDFF78\n\t.word 0xAFB3007C\n\t.word 0x00809821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF0080\n\t.word 0xAFB20078\n\t.word 0xAFB10074\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400158\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x1040014F\n\t.word 0x00000000\n\t.L801A21F8:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E640000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080688A0\n\t.word 0x00000000\n\t.L801A2244:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080688A3\n\t.word 0x00A20018\n\t.L801A2268:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A2278:\n\t.word 0x080688A7\n\t.word 0x2484000C\n\t.L801A2280:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A228C:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A229C:\n\t.word 0x080688B2\n\t.word 0xAE240004\n\t.L801A22A4:\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C068826\n\t.word 0x00000000\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A22C8:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C068802\n\t.word 0x27A50018\n\t.word 0x080688BD\n\t.word 0x00000000\n\t.L801A22EC:\n\t.word 0x0C068795\n\t.word 0x27A50018\n\t.L801A22F4:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x86030008\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20038\n\t.word 0x8603000A\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003A\n\t.word 0x8603000C\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x080688DD\n\t.word 0x00081303\n\t.L801A2358:\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9602000C\n\t.L801A2374:\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x27A40018\n\t.word 0x0C010159\n\t.word 0x26450008\n\t.L801A2394:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040003B\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C08801B\n\t.word 0x2508E8B0\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04801B\n\t.word 0x2484E8B0\n\t.word 0x27A50018\n\t.word 0x8FA2002C\n\t.word 0x8FA30040\n\t.word 0x8FA60044\n\t.word 0x8FA70048\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00461021\n\t.word 0x00671821\n\t.word 0xAFA20030\n\t.word 0x0806894A\n\t.word 0xAFA30034\n\t.L801A2490:\n\t.word 0x97A20038\n\t.word 0x96430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20038\n\t.word 0x97A2003A\n\t.word 0x96430002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A2003A\n\t.word 0x97A2003C\n\t.word 0x96430004\n\t.word 0x250802C8\n\t.word 0x00431021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.L801A2528:\n\t.word 0x0C0100DD\n\t.word 0x00000000\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E020018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A258C:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08068983\n\t.word 0x00000000\n\t.L801A25E4:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A260C:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L801A2634:\n\t.word 0xAE22001C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x3442000C\n\t.word 0xAE22001C\n\t.L801A265C:\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A2688:\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x2842001C\n\t.word 0x1040001C\n\t.word 0x02202021\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x28420032\n\t.word 0x10400017\n\t.word 0x3C02801E\n\t.word 0x8E240004\n\t.word 0x8607000A\n\t.word 0x8C4547E8\n\t.word 0x00073823\n\t.word 0x000717C2\n\t.word 0x00E23821\n\t.word 0x8E220000\n\t.word 0x00073843\n\t.word 0xAE27002C\n\t.word 0x8C460004\n\t.word 0x0C068008\n\t.word 0x24A54CF0\n\t.word 0x02202021\n\t.word 0x00003021\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0747E4\n\t.word 0x0C06846D\n\t.word 0x24A50044\n\t.word 0x080689CA\n\t.word 0xAE0247E4\n\t.L801A2708:\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0747E4\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0xAE0247E4\n\t.L801A2728:\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.L801A2730:\n\t.word 0x8FBF0080\n\t.word 0x8FB3007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5B4 */

__asm__(".globl func_801A2750\nfunc_801A2750:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C06872E\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A27A0:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x080689FA\n\t.word 0x24630024\n\t.L801A27C8:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x080689FA\n\t.word 0x24630018\n\t.L801A27DC:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A27E8:\n\t.word 0x30820020\n\t.L801A27EC:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08068A06\n\t.word 0x24630024\n\t.L801A27FC:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08068A06\n\t.word 0x24630018\n\t.L801A280C:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A2818:\n\t.word 0x308201C0\n\t.L801A281C:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A2830:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08068A17\n\t.word 0x24630024\n\t.L801A2840:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08068A17\n\t.word 0x24630018\n\t.L801A2850:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A285C:\n\t.word 0x30820800\n\t.L801A2860:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08068A23\n\t.word 0x24630018\n\t.L801A2870:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08068A23\n\t.word 0x24630010\n\t.L801A2880:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A288C:\n\t.word 0x30821000\n\t.L801A2890:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A289C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A28A8:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A28B8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A28D0(s32 key, s32 *table, s16 *out) {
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

void func_801A2938(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A29A0\nfunc_801A29A0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068A8E\n\t.word 0xACA20008\n\t.L801A2A2C:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A2A38:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068AA1\n\t.word 0xAE020008\n\t.L801A2A78:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A2A84:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068A4E\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068AC0\n\t.word 0xA6620004\n\t.L801A2AF0:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A2B00:\n\t.word 0x32420002\n\t.L801A2B04:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068A4E\n\t.word 0x02A52821\n\t.word 0x08068ACE\n\t.word 0x2610000C\n\t.L801A2B28:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A2B38:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068A4E\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A2B5C:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A2B90\nfunc_801A2B90:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068C46\n\t.word 0x00001021\n\t.L801A2C04:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A2C20:\n\t.word 0x00002821\n\t.word 0x0C06872E\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068A68\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068A68\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068A68\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068B4F\n\t.word 0xA4A20004\n\t.L801A2D30:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A2D3C:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068B5C\n\t.word 0x00001821\n\t.L801A2D5C:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2D70:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068B69\n\t.word 0x00001821\n\t.L801A2D94:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2DA4:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068B76\n\t.word 0x00001821\n\t.L801A2DC8:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2DD8:\n\t.word 0x08068B7A\n\t.word 0xA4830004\n\t.L801A2DE0:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A2DE8:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A34\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068BA2\n\t.word 0xA3A2003A\n\t.L801A2E78:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A2E88:\n\t.word 0x32220400\n\t.L801A2E8C:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A34\n\t.word 0x02452821\n\t.word 0x08068BB3\n\t.word 0x32220800\n\t.L801A2EBC:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A2ECC:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A34\n\t.word 0x02452821\n\t.L801A2EF4:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068BCF\n\t.word 0xAE000000\n\t.L801A2F28:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A2F3C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068BD9\n\t.word 0x02431821\n\t.L801A2F5C:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A2F64:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068BF2\n\t.word 0x26100004\n\t.L801A2FBC:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A2FC8:\n\t.word 0x32222000\n\t.L801A2FCC:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068C04\n\t.word 0xAE000004\n\t.L801A2FFC:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A3010:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068C0E\n\t.word 0x02432821\n\t.L801A3030:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A3038:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068C37\n\t.word 0x26100004\n\t.L801A30B8:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A30DC:\n\t.word 0x02602021\n\t.L801A30E0:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A3104:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A3118:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

#include "common.h"
#include "battle.h"
#include "battle/bc_object15.h"

extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern BattleSpriteAnim D_801AD408;
extern void *D_801E47E4;

s32 func_801A314C(u8 *arg0) {
    BattleSpritePrim *prim;
    void **head = &D_801E47E4;
    u16 frame;
    u16 temp;

    prim = func_800B3698(0xB4);
    func_800C96E4((SVECTOR *)(arg0 + 0x10), 0x1000, -0x400);
    prim->anim = &D_801AD408;
    prim->frame = *(u16 *)(arg0 + 0xC);
    prim->flags = 0;
    *head = func_800C9E10(prim, D_800FA5E8->ot, 2, *head);
    func_800B36B8(0xB4);
    temp = *(u16 *)(arg0 + 0xC) + 1;
    *(u16 *)(arg0 + 0xC) = temp;
    if ((s16)temp >= 0xE) {
        return 2;
    }
    *(u16 *)(arg0 + 0x18) += *(u16 *)(arg0 + 0x20);
    *(u16 *)(arg0 + 0x1A) += *(u16 *)(arg0 + 0x22);
    *(u16 *)(arg0 + 0x1C) += *(u16 *)(arg0 + 0x24);
    *(u16 *)(arg0 + 0x10) += *(u16 *)(arg0 + 0x18);
    *(u16 *)(arg0 + 0x12) += *(u16 *)(arg0 + 0x1A);
    *(u16 *)(arg0 + 0x14) += *(u16 *)(arg0 + 0x1C);
    return 0;
}

__asm__(".globl func_801A3264\nfunc_801A3264:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x24040058\n\t.word 0xAFBF0038\n\t.word 0x0C02CDA6\n\t.word 0xAFB00030\n\t.word 0x26240020\n\t.word 0x27A50010\n\t.word 0x0C0103F9\n\t.word 0x00408021\n\t.word 0x3C04800F\n\t.word 0x86220010\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x86220012\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220014\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x2442D230\n\t.word 0x3C10801E\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0747E4\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0247E4\n\t.word 0x96220020\n\t.word 0x96240028\n\t.word 0x96230022\n\t.word 0x9625002A\n\t.word 0x00441021\n\t.word 0xA6220020\n\t.word 0x96220024\n\t.word 0x9624002C\n\t.word 0x00651821\n\t.word 0xA6230022\n\t.word 0x9623001A\n\t.word 0x00441021\n\t.word 0xA6220024\n\t.word 0x96220010\n\t.word 0x96240018\n\t.word 0x2463000A\n\t.word 0xA623001A\n\t.word 0x96230012\n\t.word 0x9625001A\n\t.word 0x00441021\n\t.word 0xA6220010\n\t.word 0x96220014\n\t.word 0x00651821\n\t.word 0xA6230012\n\t.word 0x9623001C\n\t.word 0x86240012\n\t.word 0x00431021\n\t.word 0x18800007\n\t.word 0xA6220014\n\t.word 0x00A01821\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00431023\n\t.word 0xA6200012\n\t.word 0xA622001A\n\t.L801A3394:\n\t.word 0x9623000C\n\t.word 0x3C04001D\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_801A33C8\nfunc_801A33C8:\n\t.word 0x27BDFFA0\n\t.word 0xAFB30054\n\t.word 0x00809821\n\t.word 0xAFBF0058\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0xABA3001F\n\t.word 0xBBA3001C\n\t.word 0x2664001C\n\t.word 0x3C05801A\n\t.word 0x24A5219C\n\t.word 0x27A60018\n\t.word 0x3C03801E\n\t.word 0x24070001\n\t.word 0x8E620018\n\t.word 0x8C6347E8\n\t.word 0x94420026\n\t.word 0x24634AF0\n\t.word 0xAFA7002C\n\t.word 0xAFA30030\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x24420400\n\t.word 0xAFA20028\n\t.word 0xAFA20024\n\t.word 0x0C068AE4\n\t.word 0xAFA20020\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2444FFEC\n\t.word 0x2C820040\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x8E630018\n\t.L801A346C:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA4620000\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x1060001B\n\t.word 0x00000000\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0x10620017\n\t.word 0x00000000\n\t.word 0x08068D1B\n\t.word 0x00000000\n\t.L801A34A8:\n\t.word 0x8E630018\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.word 0x8E630018\n\t.L801A34C4:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x00000000\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0x1462FFF4\n\t.word 0x00000000\n\t.L801A34F8:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2444FFE8\n\t.word 0x2C82003C\n\t.word 0x10400024\n\t.word 0x2C820009\n\t.word 0x10400007\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x000413C0\n\t.word 0x00430019\n\t.word 0x00004010\n\t.word 0x08068D57\n\t.word 0x00082842\n\t.L801A3530:\n\t.word 0x2C820030\n\t.word 0x14400009\n\t.word 0x34058000\n\t.word 0x2402003C\n\t.word 0x00441023\n\t.word 0x000213C0\n\t.word 0x3C03AAAA\n\t.word 0x3463AAAB\n\t.word 0x00430019\n\t.word 0x00004010\n\t.word 0x000828C2\n\t.L801A355C:\n\t.word 0x24020100\n\t.word 0xA7A0003A\n\t.word 0xA7A00038\n\t.word 0xA7A2003C\n\t.word 0xA7A2003E\n\t.word 0x8E630018\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x27A60038\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.word 0x24023D54\n\t.word 0xAFA20010\n\t.word 0x8E640018\n\t.word 0x0C0686C8\n\t.word 0x240700B8\n\t.L801A359C:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x27B00040\n\t.word 0x8E640018\n\t.word 0x0C031B7B\n\t.word 0x02002821\n\t.word 0x3C04801B\n\t.word 0x2484E560\n\t.word 0x24050101\n\t.word 0x0C0311E1\n\t.word 0x02003021\n\t.L801A35CC:\n\t.word 0x8670000C\n\t.word 0x00000000\n\t.word 0x2604FFCE\n\t.word 0x2C82001E\n\t.word 0x10400043\n\t.word 0x30820001\n\t.word 0x14400041\n\t.word 0x3C04801B\n\t.word 0x2484E880\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53264\n\t.word 0x00409021\n\t.word 0x1240003A\n\t.word 0x2644000C\n\t.word 0x00002821\n\t.word 0x0C06872E\n\t.word 0x24060009\n\t.word 0x8FA30020\n\t.word 0x2602FFF6\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x0C011F3D\n\t.word 0x00088282\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA6420018\n\t.word 0x00500018\n\t.word 0x96430018\n\t.word 0xA640001A\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA642001C\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420010\n\t.word 0x96620014\n\t.word 0x9643001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6420014\n\t.word 0x00108140\n\t.word 0x00108023\n\t.word 0x304200FF\n\t.word 0x02028023\n\t.word 0x0C011F3D\n\t.word 0xA6500012\n\t.word 0x0C011F3D\n\t.word 0xA6420020\n\t.word 0x0C011F3D\n\t.word 0xA6420022\n\t.word 0x0C011F3D\n\t.word 0xA6420024\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA6420028\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA642002A\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0xA642002C\n\t.L801A36EC:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2444FFCE\n\t.word 0x2C820014\n\t.word 0x10400034\n\t.word 0x3C04801B\n\t.word 0x2484E870\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5314C\n\t.word 0x00409021\n\t.word 0x1240002D\n\t.word 0x2644000C\n\t.word 0x00002821\n\t.word 0x0C06872E\n\t.word 0x24060007\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3050007F\n\t.word 0x0C011F3D\n\t.word 0x26100040\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA6420018\n\t.word 0x00500018\n\t.word 0x86430018\n\t.word 0xA640001A\n\t.word 0xA6400022\n\t.word 0x00031823\n\t.word 0x00031903\n\t.word 0xA6430020\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA642001C\n\t.word 0x8642001C\n\t.word 0x96430018\n\t.word 0x00021023\n\t.word 0x00021103\n\t.word 0xA6420024\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420010\n\t.word 0x96620014\n\t.word 0x9643001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420014\n\t.word 0x96620012\n\t.word 0x00000000\n\t.word 0xA6420012\n\t.L801A37D0:\n\t.word 0x8663000C\n\t.word 0x2402004E\n\t.word 0x1462000B\n\t.word 0x3C03801E\n\t.word 0x8664000E\n\t.word 0x8C6347C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A3808:\n\t.word 0x8662000C\n\t.word 0x9663000C\n\t.word 0x28420054\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA662000C\n\t.word 0x08068E0B\n\t.word 0x00001021\n\t.L801A3828:\n\t.word 0x24020002\n\t.L801A382C:\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x484 */

__asm__(".globl func_801A384C\nfunc_801A384C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x3C02801E\n\t.word 0x8C4247E8\n\t.word 0x3C03801E\n\t.word 0xAE400010\n\t.word 0x08068E2C\n\t.word 0x24425EF0\n\t.L801A3888:\n\t.word 0x08068E9D\n\t.word 0xA640000C\n\t.L801A3890:\n\t.word 0x3C040001\n\t.word 0x3484DEF0\n\t.word 0x24020001\n\t.word 0xAE420010\n\t.word 0x3C02801E\n\t.word 0x8C4247E8\n\t.word 0x3C03801E\n\t.word 0x00441021\n\t.L801A38B0:\n\t.word 0xAC6247E4\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x1462006E\n\t.word 0x3C04800F\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x14400023\n\t.word 0x3C02801E\n\t.word 0x3C04801B\n\t.word 0x2484E890\n\t.word 0x24061570\n\t.word 0x24070003\n\t.word 0x00008021\n\t.word 0x3C02801E\n\t.word 0xA243000F\n\t.word 0x8C4547E8\n\t.word 0x00408821\n\t.word 0x0C02CA80\n\t.word 0x24A50AA0\n\t.word 0x3C04801B\n\t.word 0x2484E880\n\t.word 0x24060030\n\t.word 0x8E2547E8\n\t.word 0x2407001E\n\t.word 0x0C02CA80\n\t.word 0x24A50500\n\t.word 0x3C04801B\n\t.word 0x2484E870\n\t.word 0x24060028\n\t.word 0x8E2547E8\n\t.word 0x0C02CA80\n\t.word 0x24070020\n\t.L801A3934:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00101840\n\t.word 0x8E2447E8\n\t.word 0x26100001\n\t.word 0x00641821\n\t.word 0xA4625CF0\n\t.word 0x2A020100\n\t.word 0x1440FFF7\n\t.word 0x3C02801E\n\t.L801A395C:\n\t.word 0x8C4247C0\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x9243000E\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1440003E\n\t.word 0x00031080\n\t.word 0x00002821\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x3C03801E\n\t.word 0x8C420008\n\t.word 0x8C6447E8\n\t.word 0x90430000\n\t.word 0x24900AA0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438821\n\t.L801A39C4:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x1051FFA9\n\t.word 0x00000000\n\t.L801A39E8:\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFF4\n\t.word 0x26101570\n\t.word 0x3C04801B\n\t.word 0x2484E890\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A533C8\n\t.word 0x00408021\n\t.word 0x12000018\n\t.word 0x00000000\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C06872E\n\t.word 0x24060559\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x9242000E\n\t.word 0x26070010\n\t.word 0xAE110018\n\t.word 0x0C02CE58\n\t.word 0xA602000E\n\t.word 0x3C04801A\n\t.word 0x24843BD8\n\t.word 0x2605001C\n\t.word 0x96220024\n\t.word 0x24061554\n\t.word 0x0C0689D4\n\t.word 0xA6020012\n\t.word 0x9242000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA242000E\n\t.L801A3A74:\n\t.word 0x3C04800F\n\t.L801A3A78:\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x0C0687B9\n\t.word 0x24A5E8B0\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484E890\n\t.word 0x3C04801B\n\t.word 0x2484E880\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x3C04801B\n\t.word 0x2484E870\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9243000F\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x16200005\n\t.word 0x00000000\n\t.word 0x16000003\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x24020002\n\t.L801A3ADC:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420014\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA640000C\n\t.L801A3B04:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2D4 */

extern u8 D_801AE8A0[];
extern u8 D_801AE8D0[];
extern u8 D_801AD580[];
extern u8 D_801E47D0[];
extern void *D_801E47C0;
extern void *D_801E47E8;

extern void func_800B2A00(void *, void *, s32, s32);
extern u8 *func_800B2A84(void *, void *);
extern void func_801A384C(void);
extern void func_800C3BE0(void *);
extern void func_800BB084(void *);

u8 *func_801A3B20(u8 *arg0) {
    D_801E47E8 = D_801AE8D0;
    D_801E47C0 = arg0;
    func_800B2A00(D_801AE8A0, D_801E47D0, 0x14, 1);
    func_801A1CB8((s32 *)(func_800B2A84(D_801AE8A0, func_801A384C) + 0xC), 0, 2);
    if (!(arg0[1] & 1)) {
        func_800C3BE0(D_801AD580);
        func_800BB084(D_801AE8D0);
    }
    return D_801AE8A0;
}
