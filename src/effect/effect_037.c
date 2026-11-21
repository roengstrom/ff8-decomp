/**
 * @file effect_037.c
 * @brief Drink Magic
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x2451BD68\n\t.word 0x02202021\n\t.word 0x3C05801E\n\t.word 0x24A5BC98\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801E\n\t.word 0xAC40B1A8\n\t.word 0x3C02801E\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC40B1AC\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A5E49C\n\t.word 0x24060064\n\t.word 0x0C06837F\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L801A0114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x24841468\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x248418A8\n\t.L801A013C:\n\t.word 0x3C04801E\n\t.word 0x2484BED8\n\t.word 0x3C05801E\n\t.word 0x24A5BD78\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C08801E\n\t.word 0x3C02801B\n\t.word 0x244218A8\n\t.word 0x3C03801E\n\t.word 0x34099000\n\t.word 0xAD02B1B8\n\t.word 0xAC62BC80\n\t.word 0x00491021\n\t.word 0x3C03801E\n\t.word 0xAC62BC88\n\t.word 0x3C03801E\n\t.word 0xAD02B1B8\n\t.word 0xAC62BC84\n\t.word 0x00491021\n\t.word 0x3C03801E\n\t.word 0xAD02B1B8\n\t.word 0x0C02CA80\n\t.word 0xAC62BC8C\n\t.word 0x3C04801E\n\t.word 0x2484BC68\n\t.word 0x3C05801E\n\t.word 0x24A5B478\n\t.word 0x240602A4\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801E\n\t.word 0x248435A8\n\t.word 0x3C05801E\n\t.word 0x24A5BEE8\n\t.word 0x24060130\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x3C04801E\n\t.word 0x24843978\n\t.word 0x3C05801E\n\t.word 0x24A535B8\n\t.word 0x24060060\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x3C04801E\n\t.word 0x2484B448\n\t.word 0x3C05801E\n\t.word 0x24A5B1C8\n\t.word 0x24060040\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x228 */

__asm__(".globl func_801A0228\nfunc_801A0228:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801E\n\t.word 0xA2023988\n\t.word 0x0C0083E1\n\t.word 0x26103988\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801E\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC62399C\n\t.word 0x3C03801E\n\t.word 0x24020014\n\t.word 0xAC6239A0\n\t.word 0x3C03801E\n\t.word 0x24020003\n\t.word 0xAC6239A4\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern s32 D_801E399C;
extern s32 D_801E39A0;
extern u8 D_801E3988[];
extern void *D_801DBC78;
extern s32 D_801E39A4;
extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);
void func_801A0378(u32 value) {
    u8 *ot = (u8 *)D_800FA5E8->frontOT;
    u8 text[9];
    s32 i;

    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


void func_801A0378(u32 value) {
    u8 *ot = (u8 *)D_800FA5E8->frontOT;
    u8 text[9];
    s32 i;

    for (i = 7; i >= 0; i--) {
        text[i] = D_801E3988[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DBC78 = func_8002C56C(ot, D_801DBC78, D_801E399C,
                               D_801E39A0, text, D_801E39A4);
    D_801E399C += 0x48;
}


void func_801A0424(void) {
    D_801E399C = 0xA;
    D_801E39A0 += 0xA;
}

void func_801A0444(void) {
}

void func_801A044C(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (void *)D_801DBC78;

    setPolyFT4(poly);
    setSemiTrans(poly, 1);
    setShadeTex(poly, 1);
    poly->tpage = getTPage(1, abr, tx, ty);
    poly->clut = getClut(clutX, clutY);
    poly->u0 = poly->u2 = 0;
    poly->u1 = poly->u3 = 0xFF;
    poly->v0 = poly->v1 = 0;
    poly->v2 = poly->v3 = 0xFF;
    poly->x0 = poly->x2 = x;
    poly->x1 = poly->x3 = x + 0x7F;
    poly->y0 = poly->y1 = y;
    poly->y2 = poly->y3 = y + 0x7F;
    AddPrim(D_800FA5E8, poly);
    poly++;
    D_801DBC78 = poly;
}

void func_801A0548(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (void *)D_801DBC78;

    setPolyFT4(poly);
    setSemiTrans(poly, 1);
    setShadeTex(poly, 1);
    poly->tpage = getTPage(1, abr, tx, ty);
    poly->clut = getClut(clutX, clutY);
    poly->u0 = poly->u2 = 0;
    poly->u1 = poly->u3 = 0xFF;
    poly->v0 = poly->v1 = 0;
    poly->v2 = poly->v3 = 0xFF;
    poly->x0 = poly->x2 = x;
    poly->x1 = poly->x3 = x + 0xFF;
    poly->y0 = poly->y1 = y;
    poly->y2 = poly->y3 = y + 0xFF;
    AddPrim(D_800FA5E8, poly);
    poly++;
    D_801DBC78 = poly;
}

void func_801A0644(u16 *arg0) {
    arg0[0] = 0x1000;
    arg0[3] = 0;
    arg0[6] = 0;
    arg0[1] = 0;
    arg0[4] = 0x1000;
    arg0[7] = 0;
    arg0[2] = 0;
    arg0[5] = 0;
    arg0[8] = 0x1000;
    *(u32 *)((u8 *)arg0 + 0x14) = 0;
    *(u32 *)((u8 *)arg0 + 0x18) = 0;
    *(u32 *)((u8 *)arg0 + 0x1C) = 0;
    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = ONE;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[2][2] = rot->cos;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A067C(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = ONE;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[2][2] = rot->cos;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A080C(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = rot->sin;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = ONE;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = -rot->sin;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = rot->cos;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0998(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

__asm__(".globl func_801A0B24\nfunc_801A0B24:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0x24040020\n\t.word 0xAFBF0020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA020009\n\t.word 0xBA020006\n\t.word 0xAA03000D\n\t.word 0xBA03000A\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x96220002\n\t.word 0x2603000C\n\t.word 0xA4620002\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA4620004\n\t.word 0x26020006\n\t.word 0x844C0000\n\t.word 0x844D0002\n\t.word 0x48CC0000\n\t.word 0x844E0004\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0x846C0000\n\t.word 0x846D0002\n\t.word 0x846E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B78000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0002\n\t.word 0xA60E0004\n\t.word 0x02002021\n\t.word 0x0C00FC43\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C0103E9\n\t.word 0x02602821\n\t.word 0x0C02CDAE\n\t.word 0x24040020\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_801A0C30\nfunc_801A0C30:\n\t.word 0x27BDFFD8\n\t.word 0x24021000\n\t.word 0xAFBF0020\n\t.word 0xA7A00010\n\t.word 0xA7A20012\n\t.word 0xA7A00014\n\t.word 0x94C20000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20018\n\t.word 0x94C20002\n\t.word 0x94A30002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A2001A\n\t.word 0x94A30004\n\t.word 0x27A50018\n\t.word 0x94C20004\n\t.word 0x27A60010\n\t.word 0x00431023\n\t.word 0x0C0682C9\n\t.word 0xA7A2001C\n\t.word 0x8FBF0020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

typedef struct {
    u8 pad[4];
    s16 unk4;
    u8 pad2[0xA];
    s16 unk10;
} Heading59;

s32 func_801A0C9C(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

void func_801A0CCC(s32 arg0, s32 arg1) {
    EffectEntity *entity = (EffectEntity *)arg0;
    MATRIX sp10;
    s16 ang[2];
    SVECTOR sp38;
    SVECTOR sp40;
    s16 count;
    s16 a1 = (s16)arg1;

    count = a1;
    if (a1 << 16 == 0) {
        count = 1;
    }
    ang[1] = rand() & 0xFFF;
    ang[0] = rand() & 0xFFF;
    func_801A0644((u16 *)&sp10);
    func_801A080C(&sp10, ang[1]);
    func_801A067C(&sp10, ang[0]);
    sp38.vx = 0;
    sp38.vy = 0;
    sp38.vz = rand() % count;
    ApplyMatrixSV(&sp10, &sp38, &sp40);
    entity->pos.vx += sp40.vx * 2;
    entity->pos.vy += sp40.vy;
    entity->pos.vz += sp40.vz * 2;
}

void func_801A0DD4(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A0DFC\nfunc_801A0DFC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x080683DC\n\t.word 0x00001021\n\t.L801A0E2C:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A0E38:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A0E44:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A0E58:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x080683DB\n\t.word 0xACE70010\n\t.L801A0E70:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080683A3\n\t.word 0xACE70014\n\t.L801A0E88:\n\t.word 0xACE20014\n\t.L801A0E8C:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A0F6C:\n\t.word 0x00E01021\n\t.L801A0F70:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A0F88(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    SVECTOR top;
    SVECTOR bottom;

    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A10BC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A10EC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A111C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A114C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->animSet->slot];
    SVECTOR top;
    SVECTOR bottom;

    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A1288(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A12B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A12E8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A1318\nfunc_801A1318:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A13C4:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x08068517\n\t.word 0xA6220018\n\t.L801A143C:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A145C:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08068528\n\t.word 0xA622001A\n\t.L801A1480:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A14A0:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08068539\n\t.word 0xA622001C\n\t.L801A14C4:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A14E4:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A14F8:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A1564(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A15B4(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);
    s16 d3 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);

    if (d1 > d2) {
        if (d1 > d3) {
            return d1 / 2;
        }
        return d3 / 2;
    }
    if (d2 > d3) {
        return d2 / 2;
    }
    return d3 / 2;
    return diff / 2;
}








    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s16 func_801A1658(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return diff / 2;
    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
    return slot->pos.vy + entity->unk014->boundsMax.vy;
    return slot->pos.vy + entity->unk014->boundsMin.vy;
    return slot->pos.vy + model->boundsMax.vy - offset / 2;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s32 func_801A1688(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    if (d1 > d2) { return d1 / 2; }
    return d2 / 2;
    return slot->pos.vy + entity->unk014->boundsMax.vy;
    return slot->pos.vy + entity->unk014->boundsMin.vy;
    return slot->pos.vy + model->boundsMax.vy - offset / 2;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s16 func_801A16E0(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
    return slot->pos.vy + model->boundsMax.vy - offset / 2;
    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s16 func_801A1704(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


    return slot->pos.vy + entity->unk014->boundsMax.vy;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}


s16 func_801A174C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A1794(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A184C(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A18A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A190C(s32 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg1 / 4; i++) {
        *arg0++ = 0;
    }
}

__asm__(".globl func_801A1944\nfunc_801A1944:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0xAFB3001C\n\t.word 0x02809821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E06000C\n\t.word 0x9202002C\n\t.word 0x9205002A\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x8CC40004\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400031\n\t.word 0x00679021\n\t.word 0x00E0A821\n\t.word 0x02608821\n\t.L801A19C4:\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x8CC30004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x8644001C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8443001C\n\t.word 0x00000000\n\t.word 0x00641823\n\t.word 0x00630018\n\t.word 0x84420020\n\t.word 0x86430020\n\t.word 0x00002012\n\t.word 0x00431023\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00832021\n\t.word 0x00401821\n\t.word 0x0263102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00609821\n\t.L801A1A4C:\n\t.word 0x9205002A\n\t.word 0x8E06000C\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x8CC30004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FFD3\n\t.word 0x26310018\n\t.L801A1A7C:\n\t.word 0x02601021\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_801A1AA8\nfunc_801A1AA8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0x16250003\n\t.word 0xAFB00010\n\t.word 0x080686C5\n\t.word 0x02201021\n\t.L801A1AC8:\n\t.word 0x0C011F3D\n\t.word 0x00B18023\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1AE0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1AF8:\n\t.word 0x00001810\n\t.word 0x06000003\n\t.word 0x00000000\n\t.word 0x080686C4\n\t.word 0x00711821\n\t.L801A1B0C:\n\t.word 0x02231823\n\t.L801A1B10:\n\t.word 0x00601021\n\t.L801A1B14:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

extern s32 rand(void);
s32 func_801A1B2C(s32 arg0, s32 arg1) {
    s32 var_s1;
    s32 temp_s0;

    if (arg0 == arg1) {
        return arg0;
    }
    temp_s0 = arg1 - arg0;
    var_s1 = rand();
    var_s1 = (s32) (var_s1 * rand()) % temp_s0;
    if (temp_s0 >= 0) {
        var_s1 += arg0;
    } else {
        var_s1 = arg0 - var_s1;
    }
    return var_s1;
}

__asm__(".globl func_801A1BD0\nfunc_801A1BD0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C0686CB\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C0686CB\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C0686CB\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A1C48(s32 *arg0, MATRIX *m) {
    s16 rot[3];
    s32 v;

    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0644((u16 *)m);
    if (rot[2]) {
        func_801A0998(m, rot[2]);
    }
    if (rot[0]) {
        func_801A067C(m, rot[0]);
    }
    if (rot[1]) {
        func_801A080C(m, rot[1]);
    }
}

__asm__(".globl func_801A1D14\nfunc_801A1D14:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x000517C2\n\t.word 0x00451021\n\t.word 0x00021043\n\t.word 0x00022023\n\t.word 0xAFBF0014\n\t.word 0x0C0686CB\n\t.word 0x00402821\n\t.word 0x00501821\n\t.word 0x0460000E\n\t.word 0x3C020FFF\n\t.word 0x3442FFFF\n\t.word 0x0043102A\n\t.word 0x1040000F\n\t.word 0x3C05F000\n\t.word 0x3C040FFF\n\t.word 0x3484FFFF\n\t.word 0x00651821\n\t.L801A1D64:\n\t.word 0x0083102A\n\t.word 0x1440FFFE\n\t.word 0x00651821\n\t.word 0x00651823\n\t.word 0x08068765\n\t.word 0x00601021\n\t.L801A1D7C:\n\t.word 0x3C021000\n\t.word 0x00621821\n\t.L801A1D84:\n\t.word 0x1860FFFF\n\t.word 0x00621821\n\t.word 0x00621823\n\t.L801A1D90:\n\t.word 0x00601021\n\t.L801A1D94:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A1DA8\nfunc_801A1DA8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E240000\n\t.word 0x8E450000\n\t.word 0x0C068745\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E240004\n\t.word 0x8E450004\n\t.word 0x0C068745\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E240008\n\t.word 0x8E450008\n\t.word 0x0C068745\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801A1E20\nfunc_801A1E20:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00051400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x00052843\n\t.word 0xAFBF0014\n\t.word 0x0C0686AA\n\t.word 0x00052023\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00501821\n\t.word 0x0460000C\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x28621000\n\t.word 0x1440000C\n\t.word 0x00601021\n\t.word 0x2463F000\n\t.L801A1E74:\n\t.word 0x28621000\n\t.word 0x1040FFFE\n\t.word 0x2463F000\n\t.word 0x24631000\n\t.word 0x080687A7\n\t.word 0x00601021\n\t.L801A1E8C:\n\t.word 0x1860FFFF\n\t.word 0x24631000\n\t.word 0x2463F000\n\t.word 0x00601021\n\t.L801A1E9C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A1EB0\nfunc_801A1EB0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x86240000\n\t.word 0x86450000\n\t.word 0x0C068788\n\t.word 0x00000000\n\t.word 0xA6020000\n\t.word 0x86240002\n\t.word 0x86450002\n\t.word 0x0C068788\n\t.word 0x00000000\n\t.word 0xA6020002\n\t.word 0x86240004\n\t.word 0x86450004\n\t.word 0x0C068788\n\t.word 0x00000000\n\t.word 0xA6020004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_801A1F28(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_801A1F58(s32 arg0, s32 *arg1) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;

    var_a0 = arg0;
    if (var_a0 > 0x10000) {
        var_a0 = 0x10000;
    }
    if (var_a0 < 0) {
        var_a0 = 0;
    }
    temp_v1 = *arg1;
    var_v0 = temp_v1;
    if (temp_v1 < 0) {
        var_v0 = temp_v1 + 0xFF;
    }
    var_v0_2 = (var_v0 >> 8) * var_a0;
    if (var_v0_2 < 0) {
        var_v0_2 += 0xFF;
    }
    *arg1 = temp_v1 - (var_v0_2 >> 8);
}

void func_801A1FB4(s32 arg0, s32 *arg1) {
    volatile s32 unused[4];
    s32 temp_a2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;

    var_a0 = arg0;
    if (var_a0 > 0x10000) var_a0 = 0x10000;
    if (var_a0 < 0) var_a0 = 0;
    temp_v1 = arg1[0];
    var_v0 = temp_v1;
    if (temp_v1 < 0) var_v0 = temp_v1 + 0xFF;
    var_v0_2 = (var_v0 >> 8) * var_a0;
    if (var_v0_2 < 0) var_v0_2 += 0xFF;
    arg1[0] = temp_v1 - (var_v0_2 >> 8);

    temp_a2 = arg1[1];
    var_v0_3 = temp_a2;
    if (temp_a2 < 0) var_v0_3 = temp_a2 + 0xFF;
    var_v0_4 = (var_v0_3 >> 8) * var_a0;
    if (var_v0_4 < 0) var_v0_4 += 0xFF;
    arg1[1] = temp_a2 - (var_v0_4 >> 8);

    temp_v1_2 = arg1[2];
    var_v0_5 = temp_v1_2;
    if (temp_v1_2 < 0) var_v0_5 = temp_v1_2 + 0xFF;
    var_v0_6 = (var_v0_5 >> 8) * var_a0;
    if (var_v0_6 < 0) var_v0_6 += 0xFF;
    arg1[2] = temp_v1_2 - (var_v0_6 >> 8);
}

__asm__(".globl func_801A2080\nfunc_801A2080:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x868201CA\n\t.word 0x8E63012C\n\t.word 0x8E650130\n\t.word 0x8E660134\n\t.word 0x00621821\n\t.word 0x00A22821\n\t.word 0x00C23021\n\t.word 0x3C02801E\n\t.word 0x90640000\n\t.word 0x8C47B460\n\t.word 0x90A30000\n\t.word 0x00042080\n\t.word 0x00031880\n\t.word 0x8CE2022C\n\t.word 0x8CE50230\n\t.word 0x00822021\n\t.word 0x00651821\n\t.word 0x90C20000\n\t.word 0x8C920000\n\t.word 0x8C700000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C510000\n\t.word 0x1200003B\n\t.word 0x00000000\n\t.word 0x12200039\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x26490008\n\t.word 0x26080008\n\t.word 0x26270008\n\t.word 0x00002821\n\t.word 0x00403021\n\t.word 0x24021000\n\t.word 0x868301CA\n\t.word 0x8E640138\n\t.word 0x00031840\n\t.word 0x00641821\n\t.word 0x84630000\n\t.word 0x8E440004\n\t.word 0x00431023\n\t.word 0xACC30004\n\t.word 0x18800025\n\t.word 0xACC20000\n\t.L801A2158:\n\t.word 0x8CCA0000\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25080008\n\t.word 0x8CCA0004\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0xA52E0004\n\t.word 0x24A50001\n\t.word 0x00A4102A\n\t.word 0x1440FFDD\n\t.word 0x25290008\n\t.L801A21E8:\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.L801A21F0:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

#include "effect/lib/emit_flat.h"

DEFINE_FLAT_TRI(func_801A2214)

DEFINE_FLAT_QUAD(func_801A24E0)

__asm__(".globl func_801A2804\nfunc_801A2804:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000CC\n\t.word 0xAD4E0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L801A2858:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801A28CC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A28F0:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400083\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x08068A64\n\t.word 0x00431021\n\t.L801A2980:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2990:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801A2998:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x08068A73\n\t.word 0x00431021\n\t.L801A29BC:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A29CC:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801A29D8:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400056\n\t.word 0x00000000\n\t.L801A2A04:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2A3C:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2A54:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2A6C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2A84:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2A9C:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A2AB8:\n\t.word 0x10460027\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620024\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801A2B04:\n\t.word 0x25290020\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2B58:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF3C\n\t.word 0x25CE0014\n\t.L801A2B6C:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

__asm__(".globl func_801A2B8C\nfunc_801A2B8C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000E6\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90004\n\t.L801A2BD4:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801A2C4C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A2C70:\n\t.word 0x8D620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620006\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x8D430018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x00021402\n\t.word 0xAD220020\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x08068B47\n\t.word 0x00431021\n\t.L801A2D0C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2D1C:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801A2D24:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x08068B56\n\t.word 0x00431021\n\t.L801A2D48:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2D58:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801A2D64:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801A2D90:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2DE0:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2DF8:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2E10:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2E28:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2E40:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A2E58:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2E80:\n\t.word 0x9522001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2E9C:\n\t.word 0x2402000F\n\t.word 0x10620027\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620024\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801A2EEC:\n\t.word 0x25290028\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2F40:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF21\n\t.word 0x25CE0018\n\t.L801A2F54:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E4 */

__asm__(".globl func_801A2F70\nfunc_801A2F70:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000AF\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0014\n\t.word 0x24E90014\n\t.L801A2FB8:\n\t.word 0x9544FFF4\n\t.word 0x9543FFF6\n\t.word 0x9542FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801A3030:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801A3054:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400075\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400066\n\t.word 0x00000000\n\t.L801A30B4:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A30EC:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3104:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A311C:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3134:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A314C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A3168:\n\t.word 0x24020007\n\t.word 0x10620036\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620033\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9550000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08068C7E\n\t.word 0x2529001C\n\t.L801A31DC:\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x2529001C\n\t.L801A31F8:\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3248:\n\t.word 0x25EF0001\n\t.word 0x254A0014\n\t.word 0x01F9102A\n\t.word 0x1440FF58\n\t.word 0x25AD0014\n\t.L801A325C:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

__asm__(".globl func_801A3278\nfunc_801A3278:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000CF\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E9001C\n\t.L801A32C0:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A3338:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A335C:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400095\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400086\n\t.word 0x00000000\n\t.L801A33BC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A340C:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3424:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A343C:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3454:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A346C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A3484:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A34AC:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A34C8:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068D60\n\t.word 0x25290024\n\t.L801A3558:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290024\n\t.L801A3580:\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A35D0:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF38\n\t.word 0x25AD0018\n\t.L801A35E4:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

__asm__(".globl func_801A3600\nfunc_801A3600:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000DC\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E9001C\n\t.L801A3648:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A36C0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A36E4:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400093\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFFE\n\t.word 0x95430010\n\t.word 0x08068DE1\n\t.word 0x00431021\n\t.L801A3774:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A3784:\n\t.word 0x00000000\n\t.word 0xA522FFFE\n\t.L801A378C:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430014\n\t.word 0x08068DF0\n\t.word 0x00431021\n\t.L801A37B0:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A37C0:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.word 0x00004021\n\t.L801A37CC:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400066\n\t.word 0x00000000\n\t.L801A37F8:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3830:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3848:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3860:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3878:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3890:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A38AC:\n\t.word 0x24020007\n\t.word 0x10620036\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620033\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A20014\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E20010\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08068E4F\n\t.word 0x25290028\n\t.L801A3920:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290028\n\t.L801A393C:\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A398C:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF2B\n\t.word 0x25AD001C\n\t.L801A39A0:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_801A39BC\nfunc_801A39BC:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000FF\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90028\n\t.L801A3A04:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A3A7C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A3AA0:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x00021402\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B3\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x08068ED3\n\t.word 0x00431021\n\t.L801A3B3C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A3B4C:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801A3B54:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08068EE2\n\t.word 0x00431021\n\t.L801A3B78:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A3B88:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A3B94:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400086\n\t.word 0x00000000\n\t.L801A3BC0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3C10:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3C28:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3C40:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3C58:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3C70:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A3C88:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A3CB0:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A3CCC:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068F61\n\t.word 0x25290034\n\t.L801A3D5C:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290034\n\t.L801A3D84:\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70034\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3DD4:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF08\n\t.word 0x25AD0024\n\t.L801A3DE8:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x448 */

__asm__(".globl func_801A3E04\nfunc_801A3E04:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A3E44:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L801A3E64:\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068885\n\t.word 0x02403021\n\t.word 0x08068FAF\n\t.word 0x00403821\n\t.L801A3EB4:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3EBC:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068938\n\t.word 0x02403021\n\t.word 0x08068FBC\n\t.word 0x00403821\n\t.L801A3EE8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3EF0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068A01\n\t.word 0x02403021\n\t.word 0x08068FC9\n\t.word 0x00403821\n\t.L801A3F1C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3F24:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068AE3\n\t.word 0x02403021\n\t.word 0x08068FD6\n\t.word 0x00403821\n\t.L801A3F50:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3F58:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068BDC\n\t.word 0x02403021\n\t.word 0x08068FE3\n\t.word 0x00403821\n\t.L801A3F84:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3F8C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068C9E\n\t.word 0x02403021\n\t.word 0x08068FF0\n\t.word 0x00403821\n\t.L801A3FB8:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3FC0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068D80\n\t.word 0x02403021\n\t.word 0x08068FFD\n\t.word 0x00403821\n\t.L801A3FEC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3FF4:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068E6F\n\t.word 0x02403021\n\t.word 0x0806900A\n\t.word 0x00403821\n\t.L801A4020:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A4028:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x244 */

__asm__(".globl func_801A4048\nfunc_801A4048:\n\t.word 0x3C03801E\n\t.word 0x8C66B1B4\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420170\n\t.word 0x00000000\n\t.word 0xACC2FFA8\n\t.word 0x24C2FFA8\n\t.word 0x00409821\n\t.word 0xAE60001C\n\t.word 0x84A2003A\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0xAC73B1B4\n\t.word 0x24020030\n\t.word 0xAE62001C\n\t.L801A40A4:\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8A42016F\n\t.word 0x9A42016C\n\t.word 0x00000000\n\t.word 0xA8C2FFB3\n\t.word 0xB8C2FFB0\n\t.word 0x8E62001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE62001C\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0xAE62000C\n\t.L801A40E4:\n\t.word 0x924301D8\n\t.word 0x24020001\n\t.word 0x1462001B\n\t.word 0x264200AC\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C068F81\n\t.word 0x24A50044\n\t.word 0x08069085\n\t.word 0xAE02A5F0\n\t.L801A415C:\n\t.word 0x924201D8\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00008821\n\t.word 0x265400AC\n\t.word 0x3C158010\n\t.word 0x02408021\n\t.L801A4178:\n\t.word 0x8602019C\n\t.word 0x00000000\n\t.word 0xAE4200C0\n\t.word 0x8602019E\n\t.word 0x00000000\n\t.word 0xAE4200C4\n\t.word 0x860201A0\n\t.word 0x00000000\n\t.word 0xAE4200C8\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E8C0008\n\t.word 0x8E8D000C\n\t.word 0x8E8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E8C0014\n\t.word 0x8E8D0018\n\t.word 0x48CC2800\n\t.word 0x8E8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x26100008\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7A5F0\n\t.word 0x0C068F81\n\t.word 0x24A50044\n\t.word 0xAEA2A5F0\n\t.word 0x924201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDA\n\t.word 0x00000000\n\t.L801A4214:\n\t.word 0x3C03801E\n\t.word 0x8C62B1B4\n\t.word 0x00000000\n\t.word 0x24420058\n\t.word 0xAC62B1B4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_801A4250\nfunc_801A4250:\n\t.word 0x3C03801E\n\t.word 0x8C62B460\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x1200001D\n\t.word 0x24120001\n\t.word 0x00608821\n\t.L801A4280:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x14520014\n\t.word 0x00000000\n\t.word 0x8E23B460\n\t.word 0x920201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x90A20016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x8E020170\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C069012\n\t.word 0x02002021\n\t.L801A42DC:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFE6\n\t.word 0x00000000\n\t.L801A42EC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A4308\nfunc_801A4308:\n\t.word 0x27BDFF50\n\t.word 0xAFB3009C\n\t.word 0x00809821\n\t.word 0xAFB500A4\n\t.word 0x00A0A821\n\t.word 0xAFBF00A8\n\t.word 0xAFB400A0\n\t.word 0xAFB20098\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0x8A620197\n\t.word 0x9A620194\n\t.word 0x8A63019B\n\t.word 0x9A630198\n\t.word 0xAA6200CF\n\t.word 0xBA6200CC\n\t.word 0xAA6300D3\n\t.word 0xBA6300D0\n\t.word 0x866301CA\n\t.word 0x8EA200D8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CC\n\t.word 0x8EA200DC\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CE\n\t.word 0x94630000\n\t.word 0x966400D0\n\t.word 0x00431021\n\t.word 0x866301CA\n\t.word 0xA66200CE\n\t.word 0x8EA200E0\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x966200CC\n\t.word 0x94630000\n\t.word 0x30420FFF\n\t.word 0x00832021\n\t.word 0xA66400D0\n\t.word 0x00801821\n\t.word 0xA66200CC\n\t.word 0x966200CE\n\t.word 0x30630FFF\n\t.word 0xA66300D0\n\t.word 0x30420FFF\n\t.word 0xA66200CE\n\t.word 0x8E6200DC\n\t.word 0x8E6300E0\n\t.word 0x8E6400E4\n\t.word 0x8E6500E8\n\t.word 0xAE62011C\n\t.word 0xAE630120\n\t.word 0xAE640124\n\t.word 0xAE650128\n\t.word 0x92A30027\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062006D\n\t.word 0x00000000\n\t.word 0x080691AF\n\t.word 0x00000000\n\t.L801A4418:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x00008821\n\t.word 0x02608021\n\t.word 0x0220A021\n\t.word 0x02609021\n\t.L801A4434:\n\t.word 0x26620184\n\t.word 0x14400003\n\t.word 0x26620174\n\t.word 0x10400027\n\t.word 0x00000000\n\t.L801A4448:\n\t.word 0x8E420174\n\t.word 0x8E430184\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420174\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800004\n\t.word 0x00112880\n\t.word 0x24A50174\n\t.word 0x0C0687D6\n\t.word 0x02652821\n\t.L801A4478:\n\t.word 0x00112140\n\t.word 0x2484000C\n\t.word 0x02642021\n\t.word 0x27A50050\n\t.word 0xAFA00050\n\t.word 0x8E420174\n\t.word 0x27A60060\n\t.word 0xAFA00058\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xAFA20054\n\t.word 0x8E02012C\n\t.word 0x8FA30060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8FA30064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020130\n\t.word 0x8E020134\n\t.word 0x8FA30068\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020134\n\t.L801A44E0:\n\t.word 0x8E020220\n\t.word 0x8E040260\n\t.word 0x8E030224\n\t.word 0x8E050264\n\t.word 0x00441021\n\t.word 0xAE020220\n\t.word 0x8E020228\n\t.word 0x8E040268\n\t.word 0x00651821\n\t.word 0xAE030224\n\t.word 0x8E0301E0\n\t.word 0x8E050220\n\t.word 0x00441021\n\t.word 0xAE020228\n\t.word 0x8E0201E4\n\t.word 0x8E040224\n\t.word 0x00651821\n\t.word 0xAE0301E0\n\t.word 0x8E0301E8\n\t.word 0x8E050228\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE0201E4\n\t.word 0xAE0301E8\n\t.word 0x8E6301DC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE0201E4\n\t.word 0x866401DA\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x268501E0\n\t.word 0x0C0687ED\n\t.word 0x02652821\n\t.L801A4568:\n\t.word 0x26940010\n\t.word 0x26520004\n\t.word 0x26310001\n\t.word 0x8E02012C\n\t.word 0x8E0301E0\n\t.word 0x8E0401E4\n\t.word 0x8E0501E8\n\t.word 0x00431021\n\t.word 0xAE02012C\n\t.word 0x8E020130\n\t.word 0x8E030134\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAE020130\n\t.word 0xAE030134\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFA0\n\t.word 0x26100010\n\t.word 0x080691AF\n\t.word 0x00000000\n\t.L801A45C0:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040003C\n\t.word 0x00008821\n\t.word 0x27B40070\n\t.word 0x2412012C\n\t.word 0x02608021\n\t.L801A45DC:\n\t.word 0x866201CA\n\t.word 0x8EA3013C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE02012C\n\t.word 0x866201CA\n\t.word 0x8EA30140\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020130\n\t.word 0x866201CA\n\t.word 0x8EA30144\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE020134\n\t.word 0x8E6601BC\n\t.word 0x00000000\n\t.word 0x10C00011\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A468C:\n\t.word 0x0C068191\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x02722821\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFC9\n\t.word 0x26100010\n\t.L801A46BC:\n\t.word 0x92A40026\n\t.word 0x24020001\n\t.word 0x148200A1\n\t.word 0x00000000\n\t.word 0x92A3001D\n\t.word 0x8E7001BC\n\t.word 0x10640035\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x27B10070\n\t.word 0x08069241\n\t.word 0x00000000\n\t.L801A46F4:\n\t.word 0x10620054\n\t.word 0x24020003\n\t.word 0x1062006B\n\t.word 0x3C02801E\n\t.word 0x08069241\n\t.word 0x00000000\n\t.L801A470C:\n\t.word 0x0C068191\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A475C:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068266\n\t.word 0x02202021\n\t.L801A4774:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06819F\n\t.word 0x02202021\n\t.L801A478C:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0005B\n\t.word 0x00000000\n\t.word 0x0C068203\n\t.word 0x02202021\n\t.word 0x08069241\n\t.word 0x00000000\n\t.L801A47AC:\n\t.word 0x27B10070\n\t.word 0x0C068191\n\t.word 0x02202021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x8E02002C\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8E02003C\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA40088\n\t.word 0xAFA5008C\n\t.L801A4800:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068203\n\t.word 0x02202021\n\t.L801A4818:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06819F\n\t.word 0x02202021\n\t.L801A4830:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x02202021\n\t.word 0x0806923F\n\t.word 0x00000000\n\t.L801A4848:\n\t.word 0x3C02801E\n\t.word 0x27B00070\n\t.word 0x8C44B1B0\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068266\n\t.word 0x02002021\n\t.L801A4874:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06819F\n\t.word 0x02002021\n\t.L801A488C:\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C068203\n\t.word 0x02002021\n\t.word 0x08069241\n\t.word 0x00000000\n\t.L801A48AC:\n\t.word 0x27B00070\n\t.word 0x8C44B1B0\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x866500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068203\n\t.word 0x02002021\n\t.L801A48D4:\n\t.word 0x866500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06819F\n\t.word 0x02002021\n\t.L801A48EC:\n\t.word 0x866500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L801A48FC:\n\t.word 0x0C068266\n\t.word 0x00000000\n\t.L801A4904:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x00008821\n\t.word 0x27B20010\n\t.word 0x2410012C\n\t.L801A491C:\n\t.word 0x27A40070\n\t.word 0x02702821\n\t.word 0x0C00FF61\n\t.word 0x02403021\n\t.word 0x26520010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF7\n\t.word 0x26100010\n\t.word 0x08069267\n\t.word 0x00000000\n\t.L801A494C:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A4964:\n\t.word 0x8CC2012C\n\t.word 0x8CC30130\n\t.word 0x8CC40134\n\t.word 0x8CC50138\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.L801A499C:\n\t.word 0x92A30022\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x00000000\n\t.word 0x080692AB\n\t.word 0x00000000\n\t.L801A49BC:\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A49D4:\n\t.word 0x8CE20000\n\t.word 0x8CE30004\n\t.word 0x8CE40008\n\t.word 0x8CE5000C\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x24E70010\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF3\n\t.word 0x24C60010\n\t.word 0x080692AB\n\t.word 0x00000000\n\t.L801A4A14:\n\t.word 0x8E6801BC\n\t.word 0x00000000\n\t.word 0x11000023\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x1040001F\n\t.word 0x00008821\n\t.word 0x27A70010\n\t.word 0x02603021\n\t.L801A4A3C:\n\t.word 0x8D02004C\n\t.word 0x8D030050\n\t.word 0x8D040054\n\t.word 0x8D050058\n\t.word 0xACC200DC\n\t.word 0xACC300E0\n\t.word 0xACC400E4\n\t.word 0xACC500E8\n\t.word 0x8CC200DC\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACC200DC\n\t.word 0x8CC200E0\n\t.word 0x8CE30004\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xACC200E0\n\t.word 0x8CC200E4\n\t.word 0x8CE30008\n\t.word 0x24E70010\n\t.word 0x00431021\n\t.word 0xACC200E4\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFE5\n\t.word 0x24C60010\n\t.L801A4AAC:\n\t.word 0x92A3001B\n\t.word 0x24020001\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x00008821\n\t.word 0x02601821\n\t.L801A4AD0:\n\t.word 0xAC6000E0\n\t.word 0x926201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFFB\n\t.word 0x24630010\n\t.L801A4AE8:\n\t.word 0x8FBF00A8\n\t.word 0x8FB500A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x808 */

__asm__(".globl func_801A4B10\nfunc_801A4B10:\n\t.word 0x90A30016\n\t.word 0x24050001\n\t.word 0x1065002F\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x080692FF\n\t.word 0x00000000\n\t.L801A4B38:\n\t.word 0x24020002\n\t.word 0x1062000E\n\t.word 0x00000000\n\t.word 0x080692FF\n\t.word 0x00000000\n\t.L801A4B4C:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600025\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.word 0x080692FF\n\t.word 0xA08501D2\n\t.L801A4B78:\n\t.word 0x908201D0\n\t.word 0x908301D4\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x908201D5\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x2442FFFF\n\t.word 0x908301D3\n\t.word 0xA08201D5\n\t.word 0xA08301D0\n\t.L801A4BB4:\n\t.word 0x908301D0\n\t.word 0x908201D1\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1040000D\n\t.word 0x24020001\n\t.word 0xA08001D0\n\t.word 0x080692FF\n\t.word 0xA08201D2\n\t.L801A4BD8:\n\t.word 0x908201D0\n\t.word 0x908301D1\n\t.word 0x24420001\n\t.word 0xA08201D0\n\t.word 0x304200FF\n\t.word 0x0062182B\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA08001D0\n\t.L801A4BFC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801AE6BC:\n\t.word .L801A4CB4\n\t.word .L801A4DA4\n\t.word .L801A4DC4\n\t.word .L801A4CD0\n\t.word .L801A4E00\n\t.section .text\n\t.globl func_801A4C04\n\tfunc_801A4C04:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3003C\n\t.word 0x00A09821\n\t.word 0xAFBF0040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400014\n\t.word 0x00808821\n\t.word 0x862301CA\n\t.word 0x8E62012C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801E\n\t.word 0x8C63B460\n\t.word 0x90420000\n\t.word 0x8C63022C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE220170\n\t.word 0x92630016\n\t.word 0x24020005\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C068820\n\t.word 0x00000000\n\t.L801A4C84:\n\t.word 0x9263001B\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x104000EE\n\t.word 0x3C02801B\n\t.word 0x2442E6BC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A4CB4:\n\t.word 0x3C02801E\n\t.word 0x2630008C\n\t.word 0x8C44B1B0\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x0806940D\n\t.word 0x00000000\n\t.L801A4CD0:\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620009\n\t.word 0x28620002\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x146000D7\n\t.word 0x00000000\n\t.word 0x10C00068\n\t.word 0x00000000\n\t.word 0x08069394\n\t.word 0x00000000\n\t.L801A4D04:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x08069357\n\t.word 0x00000000\n\t.L801A4D54:\n\t.word 0x0C068191\n\t.word 0x2624008C\n\t.L801A4D5C:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068203\n\t.word 0x2624008C\n\t.L801A4D74:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06819F\n\t.word 0x2624008C\n\t.L801A4D8C:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A000AD\n\t.word 0x2624008C\n\t.word 0x08069411\n\t.word 0x00000000\n\t.L801A4DA4:\n\t.word 0x2630008C\n\t.word 0x0C068191\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C06819F\n\t.word 0x24050400\n\t.word 0x08069413\n\t.word 0x00000000\n\t.L801A4DC4:\n\t.word 0x3C02801E\n\t.word 0x8C44B1B0\n\t.word 0x0C068327\n\t.word 0x2632008C\n\t.word 0x02402021\n\t.word 0x0C068191\n\t.word 0x00408021\n\t.word 0x00108400\n\t.word 0x00102C03\n\t.word 0x10A00098\n\t.word 0x00000000\n\t.word 0x0C068203\n\t.word 0x02402021\n\t.word 0x08069413\n\t.word 0x00000000\n\t.L801A4E00:\n\t.word 0x24020001\n\t.word 0x9263001D\n\t.word 0x8E2601BC\n\t.word 0x10620038\n\t.word 0x28620002\n\t.word 0x10400006\n\t.word 0x24020002\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08069413\n\t.word 0x00000000\n\t.L801A4E2C:\n\t.word 0x24020002\n\t.L801A4E30:\n\t.word 0x10620057\n\t.word 0x24020003\n\t.word 0x1062006E\n\t.word 0x3C02801E\n\t.word 0x08069413\n\t.word 0x00000000\n\t.L801A4E48:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.L801A4E50:\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x080693A8\n\t.word 0x00000000\n\t.L801A4E98:\n\t.word 0x0C068191\n\t.word 0x2624008C\n\t.L801A4EA0:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068266\n\t.word 0x2624008C\n\t.L801A4EB8:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06819F\n\t.word 0x2624008C\n\t.L801A4ED0:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0005C\n\t.word 0x00000000\n\t.word 0x0C068203\n\t.word 0x2624008C\n\t.word 0x08069413\n\t.word 0x00000000\n\t.L801A4EF0:\n\t.word 0x10C00013\n\t.word 0x00000000\n\t.word 0x8CC2002C\n\t.word 0x8CC30030\n\t.word 0x8CC40034\n\t.word 0x8CC50038\n\t.word 0xAE22008C\n\t.word 0xAE230090\n\t.word 0xAE240094\n\t.word 0xAE250098\n\t.word 0x8CC2003C\n\t.word 0x8CC30040\n\t.word 0x8CC40044\n\t.word 0x8CC50048\n\t.word 0xAE22009C\n\t.word 0xAE2300A0\n\t.word 0xAE2400A4\n\t.word 0xAE2500A8\n\t.word 0x080693D2\n\t.word 0x00000000\n\t.L801A4F40:\n\t.word 0x0C068191\n\t.word 0x2624008C\n\t.L801A4F48:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068203\n\t.word 0x2624008C\n\t.L801A4F60:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06819F\n\t.word 0x2624008C\n\t.L801A4F78:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00032\n\t.word 0x2624008C\n\t.word 0x08069411\n\t.word 0x00000000\n\t.L801A4F90:\n\t.word 0x3C02801E\n\t.word 0x2630008C\n\t.word 0x8C44B1B0\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068266\n\t.word 0x02002021\n\t.L801A4FBC:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06819F\n\t.word 0x02002021\n\t.L801A4FD4:\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x00000000\n\t.word 0x0C068203\n\t.word 0x02002021\n\t.word 0x08069413\n\t.word 0x00000000\n\t.L801A4FF4:\n\t.word 0x2630008C\n\t.word 0x8C44B1B0\n\t.word 0x0C0103E9\n\t.word 0x02002821\n\t.word 0x862500CE\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068203\n\t.word 0x02002021\n\t.L801A501C:\n\t.word 0x862500CC\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06819F\n\t.word 0x02002021\n\t.L801A5034:\n\t.word 0x862500D0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x02002021\n\t.L801A5044:\n\t.word 0x0C068266\n\t.word 0x00000000\n\t.L801A504C:\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x2C420002\n\t.word 0x10400038\n\t.word 0x2624008C\n\t.word 0x862301CA\n\t.word 0x8E6200F0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016C\n\t.word 0x8E6200F4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016D\n\t.word 0x8E6200F8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA222016E\n\t.word 0x00601021\n\t.word 0x8E6300FC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62201CE\n\t.word 0x862201CA\n\t.word 0x8E6300E4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D4\n\t.word 0x862201CA\n\t.word 0x8E6300E8\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA62200D6\n\t.word 0x862201CA\n\t.word 0x8E6300EC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x862300D4\n\t.word 0xA62200D8\n\t.word 0xAFA30010\n\t.word 0x862200D6\n\t.word 0x00000000\n\t.word 0xAFA20014\n\t.word 0x862200D8\n\t.word 0x27A50010\n\t.word 0x0C010159\n\t.word 0xAFA20018\n\t.L801A5140:\n\t.word 0x922301D8\n\t.word 0x24020001\n\t.word 0x14620071\n\t.word 0x00000000\n\t.word 0x8E2300DC\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A5164:\n\t.word 0x8E2400E0\n\t.word 0x00031403\n\t.word 0x04810003\n\t.word 0xAE2200A0\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801A517C:\n\t.word 0x8E2300E4\n\t.word 0x00041403\n\t.word 0x04610003\n\t.word 0xAE2200A4\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A5194:\n\t.word 0x00031403\n\t.word 0x3C03801E\n\t.word 0x2463B1B0\n\t.word 0xAE2200A8\n\t.word 0x8C690000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x86630038\n\t.word 0x8E2200C8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08069549\n\t.word 0xAE2200C8\n\t.L801A5310:\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x10400082\n\t.word 0x00003021\n\t.word 0x3407FFFF\n\t.word 0x3C02801E\n\t.word 0x2448B1B0\n\t.word 0x02202021\n\t.word 0x02202821\n\t.L801A5334:\n\t.word 0x8CA200DC\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A5348:\n\t.word 0x00021403\n\t.word 0xAE2200A0\n\t.word 0x8CA200E0\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A5364:\n\t.word 0x00021403\n\t.word 0xAE2200A4\n\t.word 0x8CA200E4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00471021\n\t.L801A5380:\n\t.word 0x00021403\n\t.word 0xAE2200A8\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2622008C\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x2622008E\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200AE\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26220090\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x262200B0\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8D090000\n\t.word 0x00000000\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200A0\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x262200C0\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x962200C0\n\t.word 0x00000000\n\t.word 0xA482019C\n\t.word 0x962200C4\n\t.word 0x00000000\n\t.word 0xA482019E\n\t.word 0x962200C8\n\t.word 0x24A50010\n\t.word 0xA48201A0\n\t.word 0x96630038\n\t.word 0x24C60001\n\t.word 0x00431021\n\t.word 0xA48201A0\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x00C2102A\n\t.word 0x1440FF85\n\t.word 0x24840008\n\t.L801A5524:\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9E8 + table */

extern s16 D_801DB466;
extern s32 D_801DB45C;
extern void *D_801DB460__k10 __asm__("D_801DB460");
extern void func_801A8190(void *, u16);
void *func_801A5544(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = 0;

    var_s0 = D_801DB466;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DB45C);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A190C((s32 *)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DB460__k10 + 0x16))++;
            func_801A8190(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x27) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x28) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x27) {
        var_s0 = 0;
    }
    D_801DB466 = var_s0;
    return result;
}

    }
    D_801DB466 = var_s0;
    return result;
}

    }
    D_801DB466 = var_s0;
    return result;
}

    }
    D_801DB466 = var_s0;
    return result;
}

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801DB460__mode + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_801A4B10(arg0, step);
        if (func_801A5698(arg0, step) == 0) {
            func_801A4308(arg0, step);
            func_801A4C04(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801A81CC(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801DB460__mode + 0x16) = *(u16 *)(D_801DB460__mode + 0x16) - 1;
        return;
    }
    D_801DB466 = var_s0;
    return result;
}

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801DB460__mode + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_801A4B10(arg0, step);
        if (func_801A5698(arg0, step) == 0) {
            func_801A4308(arg0, step);
            func_801A4C04(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801A81CC(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801DB460__mode + 0x16) = *(u16 *)(D_801DB460__mode + 0x16) - 1;
        return;
    }
    D_801DB466 = var_s0;
    return result;
}

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801DB460__mode + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_801A4B10(arg0, step);
        if (func_801A5698(arg0, step) == 0) {
            func_801A4308(arg0, step);
            func_801A4C04(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801A81CC(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801DB460__mode + 0x16) = *(u16 *)(D_801DB460__mode + 0x16) - 1;
        return;
    }
    D_801DB466 = var_s0;
    return result;
}

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801DB460__mode + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_801A4B10(arg0, step);
        if (func_801A5698(arg0, step) == 0) {
            func_801A4308(arg0, step);
            func_801A4C04(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801A81CC(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801DB460__mode + 0x16) = *(u16 *)(D_801DB460__mode + 0x16) - 1;
        return;
    }
    D_801DB466 = var_s0;
    return result;
}

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801DB460__mode + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_801A4B10(arg0, step);
        if (func_801A5698(arg0, step) == 0) {
            func_801A4308(arg0, step);
            func_801A4C04(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801A81CC(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801DB460__mode + 0x16) = *(u16 *)(D_801DB460__mode + 0x16) - 1;
        return;
    }
    D_801DB466 = var_s0;
    return result;
}

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801DB460__mode + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_801A4B10(arg0, step);
        if (func_801A5698(arg0, step) == 0) {
            func_801A4308(arg0, step);
            func_801A4C04(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801A81CC(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801DB460__mode + 0x16) = *(u16 *)(D_801DB460__mode + 0x16) - 1;
        return;
    }
    D_801DB466 = var_s0;
    return result;
}

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801DB460__mode + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_801A4B10(arg0, step);
        if (func_801A5698(arg0, step) == 0) {
            func_801A4308(arg0, step);
            func_801A4C04(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801A81CC(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801DB460__mode + 0x16) = *(u16 *)(D_801DB460__mode + 0x16) - 1;
        return;
    }
    D_801DB466 = var_s0;
    return result;
}

    }
    D_801DB466 = var_s0;
    return result;
}

    }
    D_801DB466 = var_s0;
    return result;
}

    }
    D_801DB466 = var_s0;
    return result;
}

    }
    D_801DB466 = var_s0;
    return result;
}

    }
    D_801DB466 = var_s0;
    return result;
}

    }
    D_801DB466 = var_s0;
    return result;
}

extern void func_801A62BC(u8 *, s32, s32);
void func_801A5660(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1) {
        func_801A62BC(arg0, arg1[0x31], arg0[0x1D9]);
    }
}

extern void func_801A5660(u8 *, u8 *);

s32 func_801A5698(u8 *particle, u8 *step) {
    switch (*(u8 *)(step + 0x1E)) {
    case 0:
        if (*(u8 *)(particle + 0x1D2) != 1) {
            return 0;
        }
        break;
    case 1:
        (*(s16 *)(particle + 0x1C8))--;
        if (*(s16 *)(particle + 0x1C8) >= 0) {
            return 0;
        }
        func_801A5660(particle, step);
        return 1;
    case 2:
        (*(s16 *)(particle + 0x1C8))--;
        if (*(s16 *)(particle + 0x1C8) < 0) {
            break;
        }
        if (*(u8 *)(particle + 0x1D2) != 1) {
            return 0;
        }
        break;
    default:
        return 0;
    }
    func_801A5660(particle, step);
    return 1;
}


void func_801A5744(u8 *arg0) {
    extern u8 *D_801DB460__mode __asm__("D_801DB460");
    extern void func_801A4B10(u8 *, u8 *);
    extern void func_801A4308(u8 *, u8 *);
    extern void func_801A4C04(u8 *, u8 *);
    extern void func_801A81CC(void *);
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801DB460__mode + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_801A4B10(arg0, step);
        if (func_801A5698(arg0, step) == 0) {
            func_801A4308(arg0, step);
            func_801A4C04(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801A81CC(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801DB460__mode + 0x16) = *(u16 *)(D_801DB460__mode + 0x16) - 1;
        return;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801A5830(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

__asm__(".globl func_801A5848\nfunc_801A5848:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200169\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L801A58BC:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x08069651\n\t.word 0xAE4000AC\n\t.L801A590C:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5944:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x0806966E\n\t.word 0xA642006C\n\t.L801A59B0:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L801A59B8:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L801A5C7C:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400057\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L801A5D18:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x0441002D\n\t.word 0x00172080\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x08069787\n\t.word 0xACA20000\n\t.L801A5DE0:\n\t.word 0x00172080\n\t.L801A5DE4:\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A5E1C:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FEA1\n\t.word 0xAFA90014\n\t.L801A5E3C:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x62C */

__asm__(".globl func_801A5E74\nfunc_801A5E74:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A5F14:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x080697E9\n\t.word 0x00822023\n\t.L801A5F8C:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L801A5FA4:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L801A5FAC:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L801A5FD0:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L801A5FEC:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L801A600C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801A602C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801A604C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801A606C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08069823\n\t.word 0xAE0200B0\n\t.L801A6088:\n\t.word 0xAE0000B0\n\t.L801A608C:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C069612\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

typedef struct {
    /* 0x000 */ u8 pad000[0xAC];
    /* 0x0AC */ MATRIX mtx;
    /* 0x0D0 */ u8 pad0D0[0x170 - 0xCC];
    /* 0x170 */ void *stream;
    /* 0x174 */ u8 pad174[0x1D0 - 0x174];
    /* 0x1D0 */ u8 unk1D0;
} func_801A60DC_arg0;

extern u8 *D_801DB1B4;
extern void *func_801A5E74(BattleSpritePrim *, u32 *, s32, void *);

void func_801A60DC(func_801A60DC_arg0 *arg0) {
    BattleSpritePrim *prim;

    D_801DB1B4 -= sizeof(BattleSpritePrim);
    prim = (BattleSpritePrim *)D_801DB1B4;
    gte_SetRotMatrix(&arg0->mtx);
    gte_SetTransMatrix(&arg0->mtx);
    prim->anim = arg0->stream;
    prim->frame = arg0->unk1D0;
    prim->flags = 0;
    D_801DBC78 = func_801A5E74(prim, D_800FA5E8->ot, 2, D_801DBC78);
    D_801DB1B4 += sizeof(BattleSpritePrim);
}

__asm__(".globl func_801A619C\nfunc_801A619C:\n\t.word 0x3C02801E\n\t.word 0x8C42B460\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C53002C\n\t.word 0x00000000\n\t.word 0x12600033\n\t.word 0x00000000\n\t.L801A61D0:\n\t.word 0x86640008\n\t.word 0x24020001\n\t.word 0x1482002B\n\t.word 0x3C02801E\n\t.word 0x8C43B460\n\t.word 0x926201D6\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C540000\n\t.word 0x00000000\n\t.word 0x92820016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1040001F\n\t.word 0x02608821\n\t.word 0x8E620170\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x926201D8\n\t.word 0x00000000\n\t.word 0x14440005\n\t.word 0x02602021\n\t.word 0x0C069837\n\t.word 0x02802821\n\t.word 0x080698A2\n\t.word 0x00000000\n\t.L801A6240:\n\t.word 0x10400011\n\t.word 0x00009021\n\t.word 0x02608021\n\t.L801A624C:\n\t.word 0x8602019C\n\t.word 0x02202021\n\t.word 0xAE2200C0\n\t.word 0x8602019E\n\t.word 0x02802821\n\t.word 0xAE2200C4\n\t.word 0x860201A0\n\t.word 0x26520001\n\t.word 0x0C069837\n\t.word 0xAE2200C8\n\t.word 0x922201D8\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1440FFF2\n\t.word 0x26100008\n\t.L801A6288:\n\t.word 0x8E730004\n\t.word 0x00000000\n\t.word 0x1660FFCF\n\t.word 0x00000000\n\t.L801A6298:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern s32 D_801DB458__m10_09 __asm__("D_801DB458");
extern u8 *D_801DB460__m10_09 __asm__("D_801DB460");
extern s16 D_801DB464__m10_09 __asm__("D_801DB464");
extern void func_801A190C__m10_09(u32 *, s32) __asm__("func_801A190C");
extern void func_801A8190__m10_09(void *, u16) __asm__("func_801A8190");

typedef struct {
    u8 unk00[0x5C];
    s32 unk5C;
    u8 unk60[9];
    u8 unk69;
    u8 unk6A;
    u8 unk6B;
} Slot_m10_09;

extern void *func_801A62BC__m10_09(s32, s32, s32) __asm__("func_801A62BC");

void *func_801A62BC__m10_09(s32 arg0, s32 arg1, s32 arg2) {
    Slot_m10_09 *result;
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    Slot_m10_09 *temp_v1;

    result = 0;
    var_s0 = D_801DB464__m10_09;
    var_a1 = 0;
    var_a0 = var_s0 * 0x6C;
    while (var_a1 < 0xA) {
        temp_v1 = (Slot_m10_09 *)(var_a0 + D_801DB458__m10_09);
        if (temp_v1->unk69 == 0) {
            result = temp_v1;
            func_801A190C__m10_09((u32 *)temp_v1, 0x6C);
            result->unk69 = 1;
            result->unk6A = arg1;
            result->unk6B = arg2;
            result->unk5C = arg0;
            *(u16 *)((u8 *)D_801DB460__m10_09 + 0x14) = *(u16 *)((u8 *)D_801DB460__m10_09 + 0x14) + 1;
            func_801A8190__m10_09(result, 0);
            break;
        }
        var_s0++;
        var_a0 += 0x6C;
        if (var_s0 >= 0x9) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
    }
    var_s0++;
    if (var_s0 >= 0x9) {
        var_s0 = 0;
    }
    D_801DB464__m10_09 = var_s0;
    return result;
}

__asm__(".globl func_801A63DC\nfunc_801A63DC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020064\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020064\n\t.word 0x00021400\n\t.word 0x1C40000B\n\t.word 0x00000000\n\t.word 0x0C06A073\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0xA2000069\n\t.word 0x8C43B460\n\t.word 0x00000000\n\t.word 0x94620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4620014\n\t.L801A6430:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A6444\nfunc_801A6444:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0x3C03801E\n\t.word 0x8C62B1B4\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x2442FFB0\n\t.word 0xAC62B1B4\n\t.word 0x92C5006A\n\t.word 0x0C069551\n\t.word 0x00408821\n\t.word 0x0040A021\n\t.word 0xA29701D8\n\t.word 0x96C20060\n\t.word 0x00000000\n\t.word 0xA622004E\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400019\n\t.word 0x3C02801E\n\t.word 0x8C43B460\n\t.word 0x92C2006A\n\t.word 0x8C630228\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C06960C\n\t.word 0xAE840170\n\t.word 0xA28201D1\n\t.word 0x92630016\n\t.word 0x24020002\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x92620017\n\t.word 0x00000000\n\t.word 0xA28201D3\n\t.word 0x92620018\n\t.word 0x00000000\n\t.word 0xA28201D4\n\t.word 0x92640019\n\t.word 0x9265001A\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0xA28201D5\n\t.L801A6520:\n\t.word 0x96620064\n\t.word 0x0000A821\n\t.word 0x1AE0022A\n\t.word 0xA68201DA\n\t.word 0x241E0001\n\t.word 0x02809021\n\t.L801A6538:\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE4200DC\n\t.word 0xAE4300E0\n\t.word 0xAE4400E4\n\t.word 0xAE4500E8\n\t.word 0x92620022\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE42012C\n\t.word 0xAE430130\n\t.word 0xAE440134\n\t.word 0xAE450138\n\t.L801A6588:\n\t.word 0x92630034\n\t.word 0x00000000\n\t.word 0x147E00B7\n\t.word 0x24020002\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA622002A\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0x0C068191\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068266\n\t.word 0x02202021\n\t.L801A65E0:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06819F\n\t.word 0x02202021\n\t.L801A65F8:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068203\n\t.word 0x02202021\n\t.L801A6610:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A669C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A66B4:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A66C0:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A66F0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6708:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A6714:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x2402F000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6744:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A675C:\n\t.word 0x00001810\n\t.word 0x080699EF\n\t.word 0xA623004C\n\t.L801A6768:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A67BC:\n\t.word 0x2402F000\n\t.L801A67C0:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230022\n\t.word 0x00002812\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051100\n\t.word 0xAE220038\n\t.word 0x00041100\n\t.word 0x08069AEA\n\t.word 0xAE22003C\n\t.L801A6870:\n\t.word 0x146200DF\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0xA6220028\n\t.word 0x24020400\n\t.word 0xA620002A\n\t.word 0x0C068191\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068266\n\t.word 0x02202021\n\t.L801A68B4:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06819F\n\t.word 0x02202021\n\t.L801A68CC:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068203\n\t.word 0x02202021\n\t.L801A68E4:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x105E0053\n\t.word 0x00000000\n\t.L801A68FC:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6978:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6990:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A699C:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A69CC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A69E4:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A69F0:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6A20:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6A38:\n\t.word 0x00001810\n\t.word 0x08069AB8\n\t.word 0xA623004C\n\t.L801A6A44:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0xA622004A\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6AA0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6AB8:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A6AC4:\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A6AE0:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x2402F000\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622004A\n\t.word 0x2402F000\n\t.L801A6B08:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22003C\n\t.word 0x00041100\n\t.word 0xAE220038\n\t.L801A6BA8:\n\t.word 0x00001812\n\t.word 0x00031100\n\t.word 0xAE220040\n\t.word 0x8E42012C\n\t.word 0x8E230038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE42012C\n\t.word 0x8E420130\n\t.word 0x8E23003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420130\n\t.word 0x8E420134\n\t.word 0x8E230040\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420134\n\t.L801A6BF0:\n\t.word 0x92620021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240030\n\t.word 0x105E0008\n\t.word 0x00151140\n\t.word 0x08069B13\n\t.word 0x2442000C\n\t.L801A6C10:\n\t.word 0x2665003C\n\t.word 0x0C0687AC\n\t.word 0x26660044\n\t.word 0x08069B12\n\t.word 0x00151140\n\t.L801A6C24:\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x8A23002F\n\t.word 0x9A23002C\n\t.word 0xAA220033\n\t.word 0xBA220030\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0x00151140\n\t.L801A6C48:\n\t.word 0x2442000C\n\t.L801A6C4C:\n\t.word 0x02828021\n\t.word 0x0C068191\n\t.word 0x02002021\n\t.word 0x86250034\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068266\n\t.word 0x02002021\n\t.L801A6C70:\n\t.word 0x86250030\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06819F\n\t.word 0x02002021\n\t.L801A6C88:\n\t.word 0x86250032\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x26C2002C\n\t.word 0x0C068203\n\t.word 0x02002021\n\t.word 0x26C2002C\n\t.L801A6CA4:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E64004C\n\t.word 0x8E650050\n\t.word 0x0C0686CB\n\t.word 0x00158080\n\t.word 0x02148021\n\t.word 0xAE020174\n\t.word 0x8E640054\n\t.word 0x8E650058\n\t.word 0x0C0686CB\n\t.word 0x00000000\n\t.word 0xAE020184\n\t.L801A6DC4:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FDDA\n\t.word 0x26520010\n\t.L801A6DD4:\n\t.word 0x26840194\n\t.word 0x26650148\n\t.word 0x0C0687AC\n\t.word 0x26660150\n\t.word 0x9262001E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9264001F\n\t.word 0x92650020\n\t.word 0x0C0686AA\n\t.word 0x00000000\n\t.word 0xA68201C8\n\t.L801A6E10:\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x02802021\n\t.word 0x8E64005C\n\t.word 0x8E650060\n\t.word 0x0C0686CB\n\t.word 0x0000A821\n\t.word 0x1AE00016\n\t.word 0xAE8201DC\n\t.word 0x24120260\n\t.word 0x24110220\n\t.word 0x241001E0\n\t.L801A6E44:\n\t.word 0x02902021\n\t.word 0x26650068\n\t.word 0x0C0686F4\n\t.word 0x26660078\n\t.word 0x02912021\n\t.word 0x26650088\n\t.word 0x0C0686F4\n\t.word 0x26660098\n\t.word 0x02922021\n\t.word 0x266500A8\n\t.word 0x0C0686F4\n\t.word 0x266600B8\n\t.word 0x26520010\n\t.word 0x26310010\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFEF\n\t.word 0x26100010\n\t.L801A6E8C:\n\t.word 0x02802021\n\t.L801A6E90:\n\t.word 0x0C06A138\n\t.word 0x02602821\n\t.word 0x3C03801E\n\t.word 0x8C62B1B4\n\t.word 0x00000000\n\t.word 0x24420050\n\t.word 0xAC62B1B4\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA9C */

typedef struct {
    u8 pad00[0x36];
    u8 unk36;
    u8 pad37[0xC8 - 0x37];
    u8 *unkC8;
} func_801A6EE0_step;

typedef struct {
    u8 pad00[0x224];
    func_801A6EE0_step **unk224;
} func_801A6EE0_bank;

extern func_801A6EE0_bank *D_801DB460__op __asm__("D_801DB460");
extern void func_801A6444(u8 *, func_801A6EE0_step *, u8);

void func_801A6EE0(u8 *arg0) {
    func_801A6EE0_step *step = D_801DB460__op->unk224[arg0[0x6A]];
    s16 index = *(s16 *)(arg0 + 0x60);

    if (index < 0x28) {
        s32 count = step->unkC8[index];
        if (count != 0) {
            s32 divisor = step->unk36;
            s32 quotient = count / divisor;
            s32 remainder = count % divisor;
            s32 i;

            for (i = 0; i < quotient; i++) {
                func_801A6444(arg0, step, step->unk36);
            }
            if (remainder > 0) {
                func_801A6444(arg0, step, remainder);
            }
        }
    }
}

__asm__(".globl func_801A6FE0\nfunc_801A6FE0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020062\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C06A0AB\n\t.word 0x00000000\n\t.word 0x96020062\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020062\n\t.L801A7018:\n\t.word 0x92030068\n\t.word 0x24020003\n\t.word 0x10620005\n\t.word 0x24020004\n\t.word 0x10620007\n\t.word 0x00000000\n\t.word 0x08069C14\n\t.word 0x00000000\n\t.L801A7038:\n\t.word 0x0C069D44\n\t.word 0x02002021\n\t.word 0x08069C14\n\t.word 0x00000000\n\t.L801A7048:\n\t.word 0x0C069DC8\n\t.word 0x02002021\n\t.L801A7050:\n\t.word 0x0C069BB8\n\t.word 0x02002021\n\t.word 0x96020060\n\t.word 0x02002021\n\t.word 0x24420001\n\t.word 0x0C0698F7\n\t.word 0xA4820060\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A7080\nfunc_801A7080:\n\t.word 0x00803821\n\t.word 0x3C02801E\n\t.word 0x8C44B460\n\t.word 0x90E2006A\n\t.word 0x8C830224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x00000000\n\t.word 0x91030025\n\t.word 0x24020001\n\t.word 0x1062001D\n\t.word 0x27BDFFD0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08069C71\n\t.word 0x00000000\n\t.L801A70D0:\n\t.word 0x24020002\n\t.word 0x10620021\n\t.word 0x24020003\n\t.word 0x1062002D\n\t.word 0x00000000\n\t.word 0x08069C71\n\t.word 0x00000000\n\t.L801A70EC:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430094\n\t.word 0x8C440098\n\t.word 0x8C45009C\n\t.word 0x8C4600A0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x08069C71\n\t.word 0x00000000\n\t.L801A7124:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x08069C71\n\t.word 0x00000000\n\t.L801A715C:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.word 0x08069C71\n\t.word 0x00000000\n\t.L801A7194:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xACE3004C\n\t.word 0xACE40050\n\t.word 0xACE50054\n\t.word 0xACE60058\n\t.L801A71C4:\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A71E0:\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7200:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7220:\n\t.word 0xA7A20004\n\t.word 0x8CE2002C\n\t.word 0x8CE30030\n\t.word 0x8CE40034\n\t.word 0x8CE50038\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8CE2003C\n\t.word 0x8CE30040\n\t.word 0x8CE40044\n\t.word 0x8CE50048\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_801A7308\nfunc_801A7308:\n\t.word 0x00804021\n\t.word 0x3C02801E\n\t.word 0x8C46B460\n\t.word 0x9102006A\n\t.word 0x8CC30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C470000\n\t.word 0x00000000\n\t.word 0x90E30025\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x27BDFFF0\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x00000000\n\t.word 0x08069D03\n\t.word 0x00000000\n\t.L801A7358:\n\t.word 0x24020002\n\t.word 0x10620019\n\t.word 0x24020003\n\t.word 0x10620021\n\t.word 0x00000000\n\t.word 0x08069D03\n\t.word 0x00000000\n\t.L801A7374:\n\t.word 0x8CC201D4\n\t.word 0x8CC301D8\n\t.word 0x8CC401DC\n\t.word 0x8CC501E0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x08069D03\n\t.word 0x00000000\n\t.L801A739C:\n\t.word 0x8CC201E4\n\t.word 0x8CC301E8\n\t.word 0x8CC401EC\n\t.word 0x8CC501F0\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x08069D03\n\t.word 0x00000000\n\t.L801A73C4:\n\t.word 0x8CC201F4\n\t.word 0x8CC301F8\n\t.word 0x8CC401FC\n\t.word 0x8CC50200\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.word 0x08069D03\n\t.word 0x00000000\n\t.L801A73EC:\n\t.word 0x8CC20204\n\t.word 0x8CC30208\n\t.word 0x8CC4020C\n\t.word 0x8CC50210\n\t.word 0xAD02004C\n\t.word 0xAD030050\n\t.word 0xAD040054\n\t.word 0xAD050058\n\t.L801A740C:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7428:\n\t.word 0xA7A20000\n\t.word 0x8CE30004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7448:\n\t.word 0xA7A20002\n\t.word 0x8CE30008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7468:\n\t.word 0xA7A20004\n\t.word 0x2502002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8D03004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD03004C\n\t.word 0x87A2000A\n\t.word 0x8D030050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030050\n\t.word 0x87A2000C\n\t.word 0x8D030054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAD030054\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

__asm__(".globl func_801A7510\nfunc_801A7510:\n\t.word 0x00803821\n\t.word 0x3C02801E\n\t.word 0x8C43B460\n\t.word 0x90E2006A\n\t.word 0x8CE6005C\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x10C00077\n\t.word 0x27BDFFF0\n\t.word 0x91030035\n\t.word 0x24020001\n\t.word 0x1462001A\n\t.word 0x00000000\n\t.word 0x8CC200DC\n\t.word 0x8CC3011C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE2004C\n\t.word 0x8CC200E0\n\t.word 0x8CC30120\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACE20050\n\t.word 0x8CC200E4\n\t.word 0x8CC30124\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x08069D74\n\t.word 0xACE20054\n\t.L801A75B0:\n\t.word 0x8CC200DC\n\t.word 0x8CC300E0\n\t.word 0x8CC400E4\n\t.word 0x8CC500E8\n\t.word 0xACE2004C\n\t.word 0xACE30050\n\t.word 0xACE40054\n\t.word 0xACE50058\n\t.L801A75D0:\n\t.word 0x9103001C\n\t.word 0x24020003\n\t.word 0x1462004E\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xACE2002C\n\t.word 0xACE30030\n\t.word 0xACE40034\n\t.word 0xACE50038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xACE2003C\n\t.word 0xACE30040\n\t.word 0xACE40044\n\t.word 0xACE50048\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x04610003\n\t.word 0x24E4002C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A7638:\n\t.word 0x00031403\n\t.word 0xA7A20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A765C:\n\t.word 0xA7A20002\n\t.word 0x8D030008\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A767C:\n\t.word 0xA7A20004\n\t.word 0x8C8C0000\n\t.word 0x8C8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C8C0008\n\t.word 0x8C8D000C\n\t.word 0x8C8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCBA00000\n\t.word 0xCBA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20008\n\t.word 0x8CE3004C\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE3004C\n\t.word 0x87A2000A\n\t.word 0x8CE30050\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30050\n\t.word 0x87A2000C\n\t.word 0x8CE30054\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xACE30054\n\t.L801A7714:\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801A7720\nfunc_801A7720:\n\t.word 0x00803821\n\t.word 0x3C02801E\n\t.word 0x8C45B460\n\t.word 0x90E2006A\n\t.word 0x8CA30224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C480000\n\t.word 0x84E40060\n\t.word 0x8D020100\n\t.word 0x8D030108\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800006\n\t.word 0x27BDFFE0\n\t.word 0x24020001\n\t.word 0x1082008E\n\t.word 0x00000000\n\t.word 0x08069EC8\n\t.word 0x00000000\n\t.L801A7778:\n\t.word 0x24020001\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x08069EC8\n\t.word 0x00000000\n\t.L801A779C:\n\t.word 0x10620043\n\t.word 0x24020003\n\t.word 0x10620060\n\t.word 0x00000000\n\t.word 0x08069EC8\n\t.word 0x00000000\n\t.L801A77B4:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A77E0:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7810:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43009C\n\t.word 0x08069EC1\n\t.word 0x00000000\n\t.L801A7830:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A785C:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A788C:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C4300DC\n\t.word 0x08069EC1\n\t.word 0x00000000\n\t.L801A78AC:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A78D8:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7908:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43011C\n\t.word 0x08069EC1\n\t.word 0x00000000\n\t.L801A7928:\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7954:\n\t.word 0xA7A20000\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7984:\n\t.word 0xA7A20002\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x8C43015C\n\t.word 0x08069EC1\n\t.word 0x00000000\n\t.L801A79A4:\n\t.word 0x10640020\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x08069EC8\n\t.word 0x00000000\n\t.L801A79C4:\n\t.word 0x1062002B\n\t.word 0x24020003\n\t.word 0x1062003C\n\t.word 0x00000000\n\t.word 0x08069EC8\n\t.word 0x00000000\n\t.L801A79DC:\n\t.word 0x8CA301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A79F8:\n\t.word 0xA7A20000\n\t.word 0x8CA301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7A18:\n\t.word 0xA7A20002\n\t.word 0x8CA301DC\n\t.word 0x08069EC1\n\t.word 0x00000000\n\t.L801A7A28:\n\t.word 0x8CA301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7A44:\n\t.word 0xA7A20000\n\t.word 0x8CA301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7A64:\n\t.word 0xA7A20002\n\t.word 0x8CA301EC\n\t.word 0x08069EC1\n\t.word 0x00000000\n\t.L801A7A74:\n\t.word 0x8CA301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7A90:\n\t.word 0xA7A20000\n\t.word 0x8CA301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7AB0:\n\t.word 0xA7A20002\n\t.word 0x8CA301FC\n\t.word 0x08069EC1\n\t.word 0x00000000\n\t.L801A7AC0:\n\t.word 0x8CA30204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7ADC:\n\t.word 0xA7A20000\n\t.word 0x8CA30208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7AFC:\n\t.word 0xA7A20002\n\t.word 0x8CA3020C\n\t.L801A7B04:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7B1C:\n\t.word 0xA7A20004\n\t.L801A7B20:\n\t.word 0x84E20060\n\t.word 0x8D030110\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030114\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030118\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A20000\n\t.word 0x97A30018\n\t.word 0x97A4001A\n\t.word 0x97A5001C\n\t.word 0x00431021\n\t.word 0xA7A20000\n\t.word 0x97A20002\n\t.word 0x97A30004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A20002\n\t.word 0xA7A30004\n\t.word 0x84E40060\n\t.word 0x8D020104\n\t.word 0x8D03010C\n\t.word 0x00441021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90630000\n\t.word 0x10800005\n\t.word 0x24020001\n\t.word 0x1082008F\n\t.word 0x00000000\n\t.word 0x0806A003\n\t.word 0x00000000\n\t.L801A7C38:\n\t.word 0x1062002C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C03801E\n\t.word 0x0806A003\n\t.word 0x00000000\n\t.L801A7C58:\n\t.word 0x10620044\n\t.word 0x24020003\n\t.word 0x10620062\n\t.word 0x3C03801E\n\t.word 0x0806A003\n\t.word 0x00000000\n\t.L801A7C70:\n\t.word 0x90E2006B\n\t.word 0x8C64B460\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430094\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7C9C:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430098\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7CCC:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43009C\n\t.word 0x08069FFC\n\t.word 0x00000000\n\t.L801A7CEC:\n\t.word 0x3C03801E\n\t.word 0x90E2006B\n\t.word 0x8C64B460\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7D1C:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7D4C:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C4300DC\n\t.word 0x08069FFC\n\t.word 0x00000000\n\t.L801A7D6C:\n\t.word 0x3C03801E\n\t.word 0x90E2006B\n\t.word 0x8C64B460\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430114\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7D9C:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430118\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7DCC:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43011C\n\t.word 0x08069FFC\n\t.word 0x00000000\n\t.L801A7DEC:\n\t.word 0x90E2006B\n\t.word 0x8C64B460\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430154\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7E18:\n\t.word 0xA7A20008\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C430158\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7E48:\n\t.word 0xA7A2000A\n\t.word 0x90E2006B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x8C43015C\n\t.word 0x08069FFC\n\t.word 0x00000000\n\t.L801A7E68:\n\t.word 0x10640022\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C02801E\n\t.word 0x0806A003\n\t.word 0x00000000\n\t.L801A7E88:\n\t.word 0x10620030\n\t.word 0x24020003\n\t.word 0x10620044\n\t.word 0x3C02801E\n\t.word 0x0806A003\n\t.word 0x00000000\n\t.L801A7EA0:\n\t.word 0x8C44B460\n\t.word 0x00000000\n\t.word 0x8C8301D4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7EC4:\n\t.word 0xA7A20008\n\t.word 0x8C8301D8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7EE4:\n\t.word 0xA7A2000A\n\t.word 0x8C8301DC\n\t.word 0x08069FFC\n\t.word 0x00000000\n\t.L801A7EF4:\n\t.word 0x3C02801E\n\t.word 0x8C44B460\n\t.word 0x00000000\n\t.word 0x8C8301E4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7F1C:\n\t.word 0xA7A20008\n\t.word 0x8C8301E8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7F3C:\n\t.word 0xA7A2000A\n\t.word 0x8C8301EC\n\t.word 0x08069FFC\n\t.word 0x00000000\n\t.L801A7F4C:\n\t.word 0x3C02801E\n\t.word 0x8C44B460\n\t.word 0x00000000\n\t.word 0x8C8301F4\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7F74:\n\t.word 0xA7A20008\n\t.word 0x8C8301F8\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7F94:\n\t.word 0xA7A2000A\n\t.word 0x8C8301FC\n\t.word 0x08069FFC\n\t.word 0x00000000\n\t.L801A7FA4:\n\t.word 0x8C44B460\n\t.word 0x00000000\n\t.word 0x8C830204\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7FC8:\n\t.word 0xA7A20008\n\t.word 0x8C830208\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A7FE8:\n\t.word 0xA7A2000A\n\t.word 0x8C83020C\n\t.L801A7FF0:\n\t.word 0x00000000\n\t.word 0x04610004\n\t.word 0x00031403\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.word 0x00031403\n\t.L801A8008:\n\t.word 0xA7A2000C\n\t.L801A800C:\n\t.word 0x84E20060\n\t.word 0x8D03011C\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x84E20060\n\t.word 0x8D030120\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x84E20060\n\t.word 0x8D030124\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x24E2002C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A40008\n\t.word 0x97A20018\n\t.word 0x97A5001A\n\t.word 0x97A3000C\n\t.word 0x97A6001C\n\t.word 0x00822021\n\t.word 0x00661821\n\t.word 0xA7A40008\n\t.word 0x00042400\n\t.word 0x97A2000A\n\t.word 0x00042403\n\t.word 0xA7A3000C\n\t.word 0x00451021\n\t.word 0xA7A2000A\n\t.word 0x84E30060\n\t.word 0x8D020128\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x87A20000\n\t.word 0x84650000\n\t.word 0x00822023\n\t.word 0x00850018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE2004C\n\t.word 0x97A20002\n\t.word 0x87A3000A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20050\n\t.word 0x97A20004\n\t.word 0x87A3000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00021400\n\t.word 0x00004812\n\t.word 0x00091900\n\t.word 0x00431021\n\t.word 0xACE20054\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA70 */

void func_801A8190(void* arg0, u16 arg1) {
    typedef struct S {
        struct S *unk0;
        struct S *unk4;
        u16 unk8;
        u8 pad[0x22];
        struct S *unk2C;
        struct S *unk30;
    } S;
    S* sarg = (S*)arg0;
    extern S *D_801DB460;
    S* d = D_801DB460;
    S* temp;
    sarg->unk8 = arg1;
    if (d->unk2C == 0) {
        d->unk2C = sarg;
    } else {
        temp = d->unk30;
        temp->unk4 = sarg;
        sarg->unk0 = temp;
    }
    d->unk30 = sarg;
}

void func_801A81CC(void *arg0) {
    typedef struct S {
        struct S *unk0;
        struct S *unk4;
        u16 unk8;
        u8 pad[0x22];
        struct S *unk2C;
        struct S *unk30;
    } S;
    extern S *D_801DB460;
    S *sarg = (S *)arg0;
    S *a1 = sarg->unk0;
    S *v1 = sarg->unk4;

    if (a1 == 0) {
        D_801DB460->unk2C = v1;
    } else {
        a1->unk4 = v1;
    }
    if (v1 == 0) {
        D_801DB460->unk30 = a1;
        return;
    }
    v1->unk0 = a1;
}

void func_801A820C(void) {
    extern s16 * D_801DB460;
    *(u32 *)((u8 *)D_801DB460 + 0x2C) = 0;
    *(u32 *)((u8 *)D_801DB460 + 0x30) = 0;
}

__asm__(".globl func_801A8224\nfunc_801A8224:\n\t.word 0x3C02801E\n\t.word 0x8C42B460\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C50002C\n\t.word 0x00000000\n\t.word 0x12000013\n\t.word 0x24110001\n\t.L801A824C:\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10510007\n\t.word 0x00000000\n\t.word 0x0806A0A1\n\t.word 0x00000000\n\t.L801A826C:\n\t.word 0x0C069BF8\n\t.word 0x02002021\n\t.word 0x0806A0A1\n\t.word 0x00000000\n\t.L801A827C:\n\t.word 0x0C0695D1\n\t.word 0x02002021\n\t.L801A8284:\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x1600FFEF\n\t.word 0x00000000\n\t.L801A8294:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A82AC\nfunc_801A82AC:\n\t.word 0x3C02801E\n\t.word 0x8C43B460\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x9202006A\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C520000\n\t.word 0x00000000\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0xA2020068\n\t.word 0x9243001C\n\t.word 0x8E06005C\n\t.word 0x2C620005\n\t.word 0x10400054\n\t.word 0x3C02801B\n\t.word 0x2442E6D4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C068191\n\t.word 0x2604002C\n\t.word 0x0806A114\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C068191\n\t.word 0x02202021\n\t.word 0x3C03801E\n\t.word 0x9202006B\n\t.word 0x8C63B460\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C6601C4\n\t.word 0x8C440054\n\t.word 0x8C6301CC\n\t.word 0x8C45005C\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00652823\n\t.word 0x0806A10F\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C068191\n\t.word 0x02202021\n\t.word 0x3C03801E\n\t.word 0x9202006B\n\t.word 0x8C63B460\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C460054\n\t.word 0x8C6401C4\n\t.word 0x8C42005C\n\t.word 0x8C6501CC\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x0806A10F\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xAE02002C\n\t.word 0xAE030030\n\t.word 0xAE040034\n\t.word 0xAE050038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xAE02003C\n\t.word 0xAE030040\n\t.word 0xAE040044\n\t.word 0xAE050048\n\t.word 0x0806A114\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C068191\n\t.word 0x02202021\n\t.word 0x3C02801E\n\t.word 0x8C42B460\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8442000E\n\t.L801A843C:\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02202021\n\t.word 0x0C068203\n\t.word 0x00402821\n\t.L801A8450:\n\t.word 0x92030068\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400016\n\t.word 0x3C02801B\n\t.word 0x2442E6EC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C069C20\n\t.word 0x02002021\n\t.word 0x0806A12E\n\t.word 0x00000000\n\t.word 0x0C069CC2\n\t.word 0x02002021\n\t.word 0x0806A12E\n\t.word 0x00000000\n\t.word 0x0C069D44\n\t.word 0x02002021\n\t.word 0x0806A12E\n\t.word 0x00000000\n\t.word 0x0C069DC8\n\t.word 0x02002021\n\t.L801A84B8:\n\t.word 0x92420012\n\t.word 0x00000000\n\t.word 0xA6020064\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

void func_801A84E0(u8 *arg0, u8 *arg1) {
    if (arg1[0x28] == 1) {
        func_801A62BC(arg0, arg1[0x2C], arg0[0x1D9]);
    }
    if (arg1[0x29] == 1) {
        func_801A62BC(arg0, arg1[0x2D], arg0[0x1D9]);
    }
    if (arg1[0x2A] == 1) {
        func_801A62BC(arg0, arg1[0x2E], arg0[0x1D9]);
    }
    if (arg1[0x2B] == 1) {
        func_801A62BC(arg0, arg1[0x2F], arg0[0x1D9]);
    }
}

typedef struct {
    u8 pad00[0x18];
    s16 unk18;
    u8 pad1A[2];
    s16 unk1C;
    u8 pad1E[4];
    u16 unk22;
    u8 pad24[0x224 - 0x24];
    void **unk224;
} func_801A8594_bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_801A8594_step;

extern func_801A8594_bank *D_801DB460__bank __asm__("D_801DB460");
extern s32 func_801A62BC__alloc(void *, s16, s16) __asm__("func_801A62BC");

void func_801A8594(void) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_801A8594_step *step = D_801DB460__bank->unk224[source];

        if (step != NULL && !((D_801DB460__bank->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == D_801DB460__bank->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;

                        for (i = 0; i < D_801DB460__bank->unk1C; i++) {
                            func_801A62BC__alloc(NULL, source, i);
                        }
                    } else {
                        func_801A62BC__alloc(NULL, source, 0);
                    }
                }
            }
        }
    }
}

__asm__(".globl func_801A86D0\nfunc_801A86D0:\n\t.word 0x3C03801E\n\t.word 0x84820290\n\t.word 0x8C63B460\n\t.word 0x00021400\n\t.word 0xAC6201B4\n\t.word 0x84820292\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201B8\n\t.word 0x84820294\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201BC\n\t.word 0x8C6201B4\n\t.word 0x8C6401B8\n\t.word 0x8C6501BC\n\t.word 0x8C6601C0\n\t.word 0xAC620204\n\t.word 0xAC640208\n\t.word 0xAC65020C\n\t.word 0xAC660210\n\t.word 0x8C620204\n\t.word 0x8C640208\n\t.word 0x8C65020C\n\t.word 0x8C660210\n\t.word 0xAC6201F4\n\t.word 0xAC6401F8\n\t.word 0xAC6501FC\n\t.word 0xAC660200\n\t.word 0x8C6201F4\n\t.word 0x8C6401F8\n\t.word 0x8C6501FC\n\t.word 0x8C660200\n\t.word 0xAC6201E4\n\t.word 0xAC6401E8\n\t.word 0xAC6501EC\n\t.word 0xAC6601F0\n\t.word 0x8C6201E4\n\t.word 0x8C6401E8\n\t.word 0x8C6501EC\n\t.word 0x8C6601F0\n\t.word 0xAC6201D4\n\t.word 0xAC6401D8\n\t.word 0xAC6501DC\n\t.word 0xAC6601E0\n\t.word 0x8C6201D4\n\t.word 0x8C6401D8\n\t.word 0x8C6501DC\n\t.word 0x8C6601E0\n\t.word 0xAC6201C4\n\t.word 0xAC6401C8\n\t.word 0xAC6501CC\n\t.word 0xAC6601D0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801A87AC\nfunc_801A87AC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x3C12801E\n\t.word 0x8E44B460\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8483001E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x84820024\n\t.word 0x24110002\n\t.word 0x10510005\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A8810:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x8E43B460\n\t.word 0x00021400\n\t.word 0xAC6201C4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201C8\n\t.word 0x87A20014\n\t.word 0x84650024\n\t.word 0x00021400\n\t.word 0xAC6201CC\n\t.word 0x8C6201C4\n\t.word 0x8C6401CC\n\t.word 0xAC6001D8\n\t.word 0xAC6201D4\n\t.word 0x10B10006\n\t.word 0xAC6401DC\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A8878:\n\t.word 0x87A20010\n\t.word 0x8E43B460\n\t.word 0x00021400\n\t.word 0xAC6201E4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201E8\n\t.word 0x87A20014\n\t.word 0x84640024\n\t.word 0x00021400\n\t.word 0x10910006\n\t.word 0xAC6201EC\n\t.word 0x02002021\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A88C0:\n\t.word 0x87A20010\n\t.word 0x8E43B460\n\t.word 0x00021400\n\t.word 0xAC6201F4\n\t.word 0x87A20012\n\t.word 0x8C6401C4\n\t.word 0x00021400\n\t.word 0xAC6201F8\n\t.word 0x87A20014\n\t.word 0xAC640204\n\t.word 0x8C6401CC\n\t.word 0x00021400\n\t.word 0xAC6201FC\n\t.word 0x8602003C\n\t.word 0xAC64020C\n\t.word 0x00021400\n\t.word 0xAC620208\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801A8920\nfunc_801A8920:\n\t.word 0x3C03801E\n\t.word 0x8C62B460\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003B\n\t.word 0x00005021\n\t.word 0x00605821\n\t.L801A8940:\n\t.word 0x8D64B460\n\t.word 0x000A1100\n\t.word 0x00441821\n\t.word 0x00802821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC660054\n\t.word 0xAC670058\n\t.word 0xAC68005C\n\t.word 0xAC690060\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660094\n\t.word 0xAC670098\n\t.word 0xAC68009C\n\t.word 0xAC6900A0\n\t.word 0x8D64B460\n\t.word 0x8D65B460\n\t.word 0x00441821\n\t.word 0x8C860194\n\t.word 0x8C870198\n\t.word 0x8C88019C\n\t.word 0x8C8901A0\n\t.word 0xAC6600D4\n\t.word 0xAC6700D8\n\t.word 0xAC6800DC\n\t.word 0xAC6900E0\n\t.word 0x00451821\n\t.word 0x8CA60194\n\t.word 0x8CA70198\n\t.word 0x8CA8019C\n\t.word 0x8CA901A0\n\t.word 0xAC660114\n\t.word 0xAC670118\n\t.word 0xAC68011C\n\t.word 0xAC690120\n\t.word 0x8D64B460\n\t.word 0x8D63B460\n\t.word 0x00441021\n\t.word 0x8C850194\n\t.word 0x8C860198\n\t.word 0x8C87019C\n\t.word 0x8C8801A0\n\t.word 0xAC450154\n\t.word 0xAC460158\n\t.word 0xAC47015C\n\t.word 0xAC480160\n\t.word 0x8462001C\n\t.word 0x254A0001\n\t.word 0x0142102A\n\t.word 0x1440FFC8\n\t.word 0x00000000\n\t.L801A8A24:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_801A8A2C\nfunc_801A8A2C:\n\t.word 0x3C03801E\n\t.word 0x8C62B460\n\t.word 0x00804821\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840003E\n\t.word 0x00004021\n\t.word 0x00605021\n\t.L801A8A4C:\n\t.word 0x85220288\n\t.word 0x8D43B460\n\t.word 0x00021400\n\t.word 0xAC6201A4\n\t.word 0x8522028A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201A8\n\t.word 0x8522028C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201AC\n\t.word 0x00081100\n\t.word 0x00431021\n\t.word 0x8C6401A4\n\t.word 0x8C6501A8\n\t.word 0x8C6601AC\n\t.word 0x8C6701B0\n\t.word 0xAC440154\n\t.word 0xAC450158\n\t.word 0xAC46015C\n\t.word 0xAC470160\n\t.word 0x8C430154\n\t.word 0x8C440158\n\t.word 0x8C45015C\n\t.word 0x8C460160\n\t.word 0xAC430114\n\t.word 0xAC440118\n\t.word 0xAC45011C\n\t.word 0xAC460120\n\t.word 0x8C430114\n\t.word 0x8C440118\n\t.word 0x8C45011C\n\t.word 0x8C460120\n\t.word 0xAC4300D4\n\t.word 0xAC4400D8\n\t.word 0xAC4500DC\n\t.word 0xAC4600E0\n\t.word 0x8C4300D4\n\t.word 0x8C4400D8\n\t.word 0x8C4500DC\n\t.word 0x8C4600E0\n\t.word 0xAC430094\n\t.word 0xAC440098\n\t.word 0xAC45009C\n\t.word 0xAC4600A0\n\t.word 0x8D43B460\n\t.word 0x8C440094\n\t.word 0x8C450098\n\t.word 0x8C46009C\n\t.word 0x8C4700A0\n\t.word 0xAC440054\n\t.word 0xAC450058\n\t.word 0xAC46005C\n\t.word 0xAC470060\n\t.word 0x8462001C\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFC5\n\t.word 0x00000000\n\t.L801A8B3C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_801A8B44\nfunc_801A8B44:\n\t.word 0x3C03801E\n\t.word 0x8C62B460\n\t.word 0x27BDFFD0\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840005F\n\t.word 0x00008021\n\t.word 0x00609821\n\t.word 0x24140002\n\t.L801A8B80:\n\t.word 0x8E64B460\n\t.word 0x00101080\n\t.word 0x00441021\n\t.word 0x8C430004\n\t.word 0x84840024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x10940006\n\t.word 0x00438821\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A8BCC:\n\t.word 0x96220024\n\t.word 0x8E65B460\n\t.word 0x00109100\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620054\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620058\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C620054\n\t.word 0x8C64005C\n\t.word 0xAC600098\n\t.word 0xAC620094\n\t.word 0xAC64009C\n\t.word 0x84A20024\n\t.word 0x00000000\n\t.word 0x10540005\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A8C40:\n\t.word 0x8E64B460\n\t.word 0x87A20010\n\t.word 0x00921821\n\t.word 0x00021400\n\t.word 0xAC6200D4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200D8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200DC\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x10540005\n\t.word 0x02202021\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A8C94:\n\t.word 0x8E65B460\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620114\n\t.word 0x87A20012\n\t.word 0x8C640054\n\t.word 0x00021400\n\t.word 0xAC620118\n\t.word 0x87A20014\n\t.word 0xAC640154\n\t.word 0x8C64005C\n\t.word 0x00021400\n\t.word 0xAC62011C\n\t.word 0x8622003C\n\t.word 0xAC64015C\n\t.word 0x00021400\n\t.word 0xAC620158\n\t.word 0x84A2001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFA5\n\t.word 0x00000000\n\t.L801A8CF0:\n\t.word 0x00004021\n\t.word 0x01003021\n\t.word 0x00C03821\n\t.word 0x00C04821\n\t.word 0x3C02801E\n\t.word 0x8C43B460\n\t.word 0x00C08021\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400027\n\t.word 0x00C02821\n\t.word 0x00602021\n\t.L801A8D20:\n\t.word 0x00091400\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8C860054\n\t.word 0x8C85005C\n\t.word 0x00C03821\n\t.word 0x0806A364\n\t.word 0x00A04021\n\t.L801A8D40:\n\t.word 0x8C830054\n\t.word 0x00000000\n\t.word 0x0067102A\n\t.word 0x10400003\n\t.word 0x00C3102A\n\t.word 0x0806A35A\n\t.word 0x00603821\n\t.L801A8D5C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603021\n\t.L801A8D68:\n\t.word 0x8C83005C\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00A3102A\n\t.word 0x0806A364\n\t.word 0x00604021\n\t.L801A8D84:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L801A8D90:\n\t.word 0x25290001\n\t.word 0x3C02801E\n\t.word 0x8C42B460\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFDC\n\t.word 0x24840010\n\t.L801A8DB4:\n\t.word 0x3C04801E\n\t.word 0x00E61021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8C84B460\n\t.word 0x00021043\n\t.word 0xAC820194\n\t.word 0x01051021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xAC800198\n\t.word 0xAC82019C\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C8 */

__asm__(".globl func_801A8E0C\nfunc_801A8E0C:\n\t.word 0x3C02801E\n\t.word 0x8C42B460\n\t.word 0x00003021\n\t.word 0x8C430224\n\t.L801A8E1C:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801A8E34:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801E\n\t.word 0x8C42B460\n\t.word 0x00003021\n\t.word 0x8C430228\n\t.L801A8E54:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801A8E6C:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801E\n\t.word 0x8C42B460\n\t.word 0x00003021\n\t.word 0x8C43022C\n\t.L801A8E8C:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801A8EA4:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x3C02801E\n\t.word 0x8C42B460\n\t.word 0x00003021\n\t.word 0x8C430230\n\t.L801A8EC4:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00441021\n\t.word 0xAC620000\n\t.L801A8EDC:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF7\n\t.word 0x24630004\n\t.word 0x00003021\n\t.L801A8EF0:\n\t.word 0x3C02801E\n\t.word 0x8C42B460\n\t.word 0x00000000\n\t.word 0x8C430224\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x10A00061\n\t.word 0x00000000\n\t.word 0x8CA200C8\n\t.word 0x8CA300D0\n\t.word 0x00441021\n\t.word 0xACA200C8\n\t.word 0x8CA200CC\n\t.word 0x00641821\n\t.word 0xACA300D0\n\t.word 0x8CA300D8\n\t.word 0x00441021\n\t.word 0xACA200CC\n\t.word 0x8CA200D4\n\t.word 0x00641821\n\t.word 0xACA300D8\n\t.word 0x8CA300E0\n\t.word 0x00441021\n\t.word 0xACA200D4\n\t.word 0x8CA200DC\n\t.word 0x00641821\n\t.word 0xACA300E0\n\t.word 0x8CA300E8\n\t.word 0x00441021\n\t.word 0xACA200DC\n\t.word 0x8CA200E4\n\t.word 0x00641821\n\t.word 0xACA300E8\n\t.word 0x8CA300F0\n\t.word 0x00441021\n\t.word 0xACA200E4\n\t.word 0x8CA200EC\n\t.word 0x00641821\n\t.word 0xACA300F0\n\t.word 0x8CA300F8\n\t.word 0x00441021\n\t.word 0xACA200EC\n\t.word 0x8CA200F4\n\t.word 0x00641821\n\t.word 0xACA300F8\n\t.word 0x8CA30100\n\t.word 0x00441021\n\t.word 0xACA200F4\n\t.word 0x8CA200FC\n\t.word 0x00641821\n\t.word 0xACA30100\n\t.word 0x8CA30108\n\t.word 0x00441021\n\t.word 0xACA200FC\n\t.word 0x8CA20104\n\t.word 0x00641821\n\t.word 0x00441021\n\t.word 0xACA20104\n\t.word 0xACA30108\n\t.word 0x8CA2010C\n\t.word 0x8CA30114\n\t.word 0x00441021\n\t.word 0xACA2010C\n\t.word 0x8CA20110\n\t.word 0x00641821\n\t.word 0xACA30114\n\t.word 0x8CA3011C\n\t.word 0x00441021\n\t.word 0xACA20110\n\t.word 0x8CA20118\n\t.word 0x00641821\n\t.word 0xACA3011C\n\t.word 0x8CA30124\n\t.word 0x00441021\n\t.word 0xACA20118\n\t.word 0x8CA20120\n\t.word 0x00641821\n\t.word 0xACA30124\n\t.word 0x8CA3012C\n\t.word 0x00441021\n\t.word 0xACA20120\n\t.word 0x8CA20128\n\t.word 0x00641821\n\t.word 0xACA3012C\n\t.word 0x8CA30134\n\t.word 0x00441021\n\t.word 0xACA20128\n\t.word 0x8CA20130\n\t.word 0x00641821\n\t.word 0xACA30134\n\t.word 0x8CA3013C\n\t.word 0x00441021\n\t.word 0xACA20130\n\t.word 0x8CA20138\n\t.word 0x00641821\n\t.word 0xACA3013C\n\t.word 0x8CA30144\n\t.word 0x00441021\n\t.word 0xACA20138\n\t.word 0x8CA20140\n\t.word 0x00641821\n\t.word 0xACA30144\n\t.word 0x00441021\n\t.word 0xACA20140\n\t.L801A9098:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FF93\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

__asm__(".globl func_801A90B0\nfunc_801A90B0:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00E09821\n\t.word 0x3C04801E\n\t.word 0x2484BC68\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x240602A4\n\t.word 0xAFB00010\n\t.word 0x8FB0003C\n\t.word 0xAFBF0020\n\t.word 0x0C06837F\n\t.word 0x00403821\n\t.word 0xAC520030\n\t.word 0xA4530298\n\t.word 0xA450029C\n\t.word 0xA451029E\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */


extern s32 D_801DB458;
extern s32 D_801DB45C;
extern s16 D_801DB464;
extern s16 D_801DB466;
extern s16 D_801DB46C;
extern s16 D_801DB46E;

void func_801A9120(void) {
    func_801A190C(D_801DB458, 0x438);
    func_801A190C(D_801DB45C, 0x6900);
    D_801DB464 = 0;
    D_801DB466 = 0;
    D_801DB46C = 0;
    D_801DB46E = 0;
}

__asm__(".globl func_801A9174\nfunc_801A9174:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E340010\n\t.word 0x8E300030\n\t.word 0x9233002C\n\t.word 0x9622029A\n\t.word 0x26230034\n\t.word 0xA4620022\n\t.word 0x9624029C\n\t.word 0x26020004\n\t.word 0xAC620224\n\t.word 0x26020044\n\t.word 0xAC620228\n\t.word 0x26020084\n\t.word 0xAC62022C\n\t.word 0x260200C4\n\t.word 0xAC620230\n\t.word 0xA4640024\n\t.word 0x8E020000\n\t.word 0x3C12801E\n\t.word 0x14400005\n\t.word 0xAE43B460\n\t.word 0x0C06A383\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.L801A91F4:\n\t.word 0x8E43B460\n\t.word 0x00000000\n\t.word 0xA473001E\n\t.word 0x9682005A\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x18400016\n\t.word 0x00002821\n\t.word 0x00A03821\n\t.word 0x00604021\n\t.word 0x01003021\n\t.L801A9224:\n\t.word 0x9223002A\n\t.word 0x8E24000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x24A50001\n\t.word 0x00E21021\n\t.word 0x90420000\n\t.word 0x24E70018\n\t.word 0xACC20004\n\t.word 0x8502001C\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFEF\n\t.word 0x24C60004\n\t.L801A926C:\n\t.word 0x3C10801E\n\t.word 0x8E03B460\n\t.word 0x9622029E\n\t.word 0x0C06A1EB\n\t.word 0xA462001A\n\t.word 0x8E02B460\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06A1B4\n\t.word 0x02202021\n\t.L801A92A0:\n\t.word 0x0C06A2D1\n\t.word 0x02202021\n\t.word 0x8E02B460\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06A248\n\t.word 0x02202021\n\t.L801A92C8:\n\t.word 0x8E02B460\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06A28B\n\t.word 0x02202021\n\t.L801A92E8:\n\t.word 0x8E02B460\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E03B460\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xABA50013\n\t.word 0xBBA50010\n\t.word 0xABA60017\n\t.word 0xBBA60014\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x97A50010\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0x00A22823\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A40012\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x00003812\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A30014\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA7A50010\n\t.word 0xA7A40012\n\t.word 0xA7A30014\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8E03B460\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
} func_801A941C_arg0;

extern func_801A941C_arg0 *D_801DB460__801A941C __asm__("D_801DB460");
extern u16 D_801DB468;
extern u16 D_801DB46A;
extern void func_801A8224(void);
extern void func_801A619C(void);
extern void func_801A4250(void);

s32 func_801A941C(u8 *arg0) {
    func_801A941C_arg0 *ptr;
    s16 v1;
    u16 a1;
    s16 s1;
    u16 v0;

    s1 = 0;
    D_801DB460__801A941C = (func_801A941C_arg0 *)(arg0 + 0x34);
    ptr = D_801DB460__801A941C;
    v1 = ptr->unk20;
    a1 = D_801DB460__801A941C->unk20;
    switch (v1) {
    case 0:
        ptr->unk20 = a1 + 1;
        break;
    case 1:
        func_801A8594();
        func_801A8224();
        func_801A619C();
        func_801A4250();
        v0 = D_801DB460__801A941C->unk18 + 1;
        D_801DB460__801A941C->unk18 = v0;
        if ((s16)v0 >= D_801DB460__801A941C->unk1A) {
            if (*(s32 *)&D_801DB460__801A941C->unk14 == 0) {
                D_801DB460__801A941C->unk20 = D_801DB460__801A941C->unk20 + 1;
            }
        }
        break;
    case 2:
        s1 = 1;
        break;
    }
    D_801DB468 += D_801DB460__801A941C->unk14;
    D_801DB46A += D_801DB460__801A941C->unk16;
    return s1;
}

__asm__(".globl func_801A9544\nfunc_801A9544:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x9462003C\n\t.word 0x94630036\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00602021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28624001\n\t.word 0x14400003\n\t.word 0x28620400\n\t.word 0x0806A56E\n\t.word 0x24044000\n\t.L801A95AC:\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0x24040400\n\t.L801A95B8:\n\t.word 0x3C02801E\n\t.L801A95BC:\n\t.word 0x00041C00\n\t.word 0x8C42B460\n\t.word 0x00031C03\n\t.word 0xAC43021C\n\t.word 0xAC430218\n\t.word 0x03E00008\n\t.word 0xAC430214"); /* 0x94 */

void func_801A95D8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_801A9174(arg0);
        func_801A941C(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A9634(u8 *a) {
    if (func_801A941C(a)) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A967C(void) {
}

__asm__(".globl func_801A9684\nfunc_801A9684:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446E700\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068375\n\t.word 0x02002021\n\t.word 0x0806A5C4\n\t.word 0x24020002\n\t.L801A970C:\n\t.word 0x00001021\n\t.L801A9710:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

#define UVB_EMIT_TRI func_801A9724
#define UVB_EMIT_QUAD func_801A9A0C
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define UVB_EMIT_SEMITRANS 0x1
#define UVB_EMIT_OPAQUE 0x4
#define UVB_EMIT_TWO_SIDED 0x10
#define UVB_EMIT_DEPTH_CUE 0x40
#define UVB_CLIP_X0 0x1
#define UVB_CLIP_X1 0x2
#define UVB_CLIP_X2 0x4
#define UVB_CLIP_X3 0x8
#define UVB_CLIP_Y0 0x10
#define UVB_CLIP_Y1 0x20
#define UVB_CLIP_Y2 0x40
#define UVB_CLIP_Y3 0x80
#define UVB_CLIP_TRIX (UVB_CLIP_X0 | UVB_CLIP_X1 | UVB_CLIP_X2)
#define UVB_CLIP_TRIY (UVB_CLIP_Y0 | UVB_CLIP_Y1 | UVB_CLIP_Y2)
#define UVB_CLIP_QUADX (UVB_CLIP_TRIX | UVB_CLIP_X3)
#define UVB_CLIP_QUADY (UVB_CLIP_TRIY | UVB_CLIP_Y3)
#define UVB_EMIT_CLIP_X 0x141
#define UVB_EMIT_CLIP_Y 0xD9
#define UVB_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ s32 unk010;
    /* 0x14 */ u32 flags;
    /* 0x18 */ u8 pad018[0x2C - 0x18];
    /* 0x2C */ s32 *cursor;
    /* 0x30 */ s32 nclip;
    /* 0x34 */ u8 pad034[0x38 - 0x34];
    /* 0x38 */ s32 otz;
    /* 0x3C */ u32 gteFlag;
} UvbBuild; /* 0x40 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} UvbTriIn; /* 0xC */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0, y0, x1, y1, x2, y2;
} UvbTri; /* 0x14 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0, idx1, idx2, idx3;
} UvbQuadIn; /* 0xC */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0, y0, x1, y1, x2, y2, x3, y3;
} UvbQuad; /* 0x18 */

/** Project flat triangles, clip them, and link survivors into the OT. */
UvbTri *UVB_EMIT_TRI(UvbBuild *s, u32 *ot, s32 otShift, UvbTri *poly) {
    UvbTriIn *tri;
    UvbTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (UvbTriIn *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1], &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & UVB_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & UVB_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & UVB_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & UVB_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= UVB_EMIT_CLIP_X) {
                        reject = UVB_CLIP_X0;
                    }
                    if (prim->x1 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X1;
                    }
                    if (prim->x2 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X2;
                    }
                    if (prim->y0 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y0;
                    }
                    if (prim->y1 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y1;
                    }
                    if (prim->y2 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y2;
                    }
                    if ((reject & UVB_CLIP_TRIX) != UVB_CLIP_TRIX &&
                        (reject & UVB_CLIP_TRIY) != UVB_CLIP_TRIY) {
                        gte_stotz(&s->otz);
                        if (s->flags & UVB_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk010;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}

/** Project flat quads, clip them, and link survivors into the OT. */
UvbQuad *UVB_EMIT_QUAD(UvbBuild *s, u32 *ot, s32 otShift, UvbQuad *poly) {
    UvbQuadIn *quad;
    UvbQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (UvbQuadIn *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & UVB_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & UVB_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & UVB_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & UVB_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= UVB_EMIT_CLIP_X) {
                        reject = UVB_CLIP_X0;
                    }
                    if (prim->x1 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X1;
                    }
                    if (prim->x2 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X2;
                    }
                    if (prim->y0 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y0;
                    }
                    if (prim->y1 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y1;
                    }
                    if (prim->y2 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X3;
                    }
                    if (prim->y3 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y3;
                    }
                    if ((reject & UVB_CLIP_QUADX) != UVB_CLIP_QUADX &&
                        (reject & UVB_CLIP_QUADY) != UVB_CLIP_QUADY) {
                        gte_stotz(&s->otz);
                        if (s->flags & UVB_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk010;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}
#undef UVB_EMIT_QUAD
#undef UVB_EMIT_TRI

__asm__(".globl func_801A9D4C\nfunc_801A9D4C:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014A\n\t.word 0xAD59002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A9D9C:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A9E14:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A9E38:\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400107\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x104000F8\n\t.word 0x00000000\n\t.L801A9EBC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A9EF4:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A9F0C:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A9F24:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A9F3C:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A9F54:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A9F70:\n\t.word 0x24020007\n\t.word 0x106200C8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200C5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A9FC0:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A9FDC:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806A81D\n\t.word 0xA122001C\n\t.L801AA068:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801AA074:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806A83C\n\t.word 0xA122001D\n\t.L801AA0E4:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801AA0F0:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806A85B\n\t.word 0xAD040004\n\t.L801AA168:\n\t.word 0xAD000004\n\t.L801AA16C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806A88F\n\t.word 0xAD040004\n\t.L801AA238:\n\t.word 0xAD000004\n\t.L801AA23C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x0806A8A3\n\t.word 0x010D1824\n\t.L801AA264:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801AA28C:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801AA298:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBD\n\t.word 0x27390014\n\t.L801AA2AC:\n\t.word 0xAD59002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

__asm__(".globl func_801AA2CC\nfunc_801AA2CC:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00172\n\t.word 0xAD79002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801AA31C:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801AA394:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801AA3B8:\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440012D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040011E\n\t.word 0x00000000\n\t.L801AA444:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801AA494:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801AA4AC:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801AA4C4:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801AA4DC:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801AA4F4:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801AA50C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801AA534:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801AA550:\n\t.word 0x2402000F\n\t.word 0x106200D8\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200D5\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801AA5A0:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801AA5BC:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806A99D\n\t.word 0xA1220024\n\t.L801AA664:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801AA674:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806A9C4\n\t.word 0xA1220025\n\t.L801AA700:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801AA710:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806A9E3\n\t.word 0xAD040004\n\t.L801AA788:\n\t.word 0xAD000004\n\t.L801AA78C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806AA17\n\t.word 0xAD040004\n\t.L801AA858:\n\t.word 0xAD000004\n\t.L801AA85C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x0806AA2B\n\t.word 0x010D1824\n\t.L801AA884:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801AA8AC:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801AA8B8:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE95\n\t.word 0x27390018\n\t.L801AA8CC:\n\t.word 0xAD79002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

__asm__(".globl func_801AA8EC\nfunc_801AA8EC:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90014\n\t.L801AA934:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801AA9AC:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801AA9D0:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801AAA30:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801AAA68:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801AAA80:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801AAA98:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801AAAB0:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801AAAC8:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801AAAE4:\n\t.word 0x24020007\n\t.word 0x1062003D\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062003A\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x0806AADC\n\t.word 0x00000000\n\t.L801AAB58:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801AAB70:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801AAB8C:\n\t.word 0x2529001C\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801AABE0:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF51\n\t.word 0x25AD0014\n\t.L801AABF4:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

__asm__(".globl func_801AAC10\nfunc_801AAC10:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0018\n\t.word 0x24E9001C\n\t.L801AAC58:\n\t.word 0x9564FFF0\n\t.word 0x9563FFF2\n\t.word 0x9562FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801AACD0:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801AACF4:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801AAD54:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801AADA4:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801AADBC:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801AADD4:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801AADEC:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801AAE04:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801AAE1C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801AAE44:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801AAE60:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806ABC5\n\t.word 0x00000000\n\t.L801AAEF0:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801AAF14:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801AAF30:\n\t.word 0x25290024\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801AAF84:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF31\n\t.word 0x25AD0018\n\t.L801AAF98:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_801AAFB4\nfunc_801AAFB4:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015A\n\t.word 0xAD58002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801AB004:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801AB07C:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801AB0A0:\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400117\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400108\n\t.word 0x00000000\n\t.L801AB124:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801AB15C:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801AB174:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801AB18C:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801AB1A4:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801AB1BC:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801AB1D8:\n\t.word 0x24020007\n\t.word 0x106200D8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x0806AC9A\n\t.word 0x00000000\n\t.L801AB250:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801AB268:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801AB284:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806ACC7\n\t.word 0xA1220024\n\t.L801AB310:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801AB31C:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806ACE6\n\t.word 0xA1220025\n\t.L801AB38C:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801AB398:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806AD05\n\t.word 0xAD040004\n\t.L801AB410:\n\t.word 0xAD000004\n\t.L801AB414:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806AD39\n\t.word 0xAD040004\n\t.L801AB4E0:\n\t.word 0xAD000004\n\t.L801AB4E4:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x0806AD4D\n\t.word 0x010D1824\n\t.L801AB50C:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801AB534:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801AB540:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAD\n\t.word 0x2718001C\n\t.L801AB554:\n\t.word 0xAD58002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

__asm__(".globl func_801AB574\nfunc_801AB574:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C0018C\n\t.word 0xAD6F002C\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246D0024\n\t.word 0x00E04821\n\t.L801AB5C4:\n\t.word 0x95A4FFE4\n\t.word 0x95A3FFE6\n\t.word 0x95A2FFE8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1220003\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801AB63C:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801AB660:\n\t.word 0x8DA2FFEC\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DA2FFF0\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x8DA2FFF4\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x00021402\n\t.word 0xAD220030\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400147\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400138\n\t.word 0x00000000\n\t.L801AB6EC:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801AB73C:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801AB754:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801AB76C:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801AB784:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801AB79C:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801AB7B4:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801AB7DC:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801AB7F8:\n\t.word 0x2402000F\n\t.word 0x106200F2\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200EF\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25E30018\n\t.word 0x25E2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9B60000\n\t.word 0xC9A60000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806AE2C\n\t.word 0x00000000\n\t.L801AB88C:\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.L801AB8B0:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801AB8CC:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230018\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230024\n\t.word 0x91240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220018\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220024\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806AE61\n\t.word 0xA1220030\n\t.L801AB974:\n\t.word 0xA128000C\n\t.word 0xA12A0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L801AB984:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220019\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806AE88\n\t.word 0xA1220031\n\t.L801ABA10:\n\t.word 0xA128000D\n\t.word 0xA12A0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L801ABA20:\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290040\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806AEA7\n\t.word 0xAD040004\n\t.L801ABA98:\n\t.word 0xAD000004\n\t.L801ABA9C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806AEDB\n\t.word 0xAD040004\n\t.L801ABB68:\n\t.word 0xAD000004\n\t.L801ABB6C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x0806AEEF\n\t.word 0x010E1824\n\t.L801ABB94:\n\t.word 0x25290034\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EE1824\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.L801ABBBC:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801ABBC8:\n\t.word 0x24A50001\n\t.word 0x25AD0024\n\t.word 0x00A6102A\n\t.word 0x1440FE7B\n\t.word 0x25EF0024\n\t.L801ABBDC:\n\t.word 0xAD6F002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x688 */

__asm__(".globl func_801ABBFC\nfunc_801ABBFC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801ABC3C:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE03002C\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06A5C9\n\t.word 0x02403021\n\t.word 0x0806AF27\n\t.word 0x00403821\n\t.L801ABC94:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801ABC9C:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06A683\n\t.word 0x02403021\n\t.word 0x0806AF34\n\t.word 0x00403821\n\t.L801ABCC8:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801ABCD0:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06A753\n\t.word 0x02403021\n\t.word 0x0806AF41\n\t.word 0x00403821\n\t.L801ABCFC:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801ABD04:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06A8B3\n\t.word 0x02403021\n\t.word 0x0806AF4E\n\t.word 0x00403821\n\t.L801ABD30:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801ABD38:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06AA3B\n\t.word 0x02403021\n\t.word 0x0806AF5B\n\t.word 0x00403821\n\t.L801ABD64:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801ABD6C:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06AB04\n\t.word 0x02403021\n\t.word 0x0806AF68\n\t.word 0x00403821\n\t.L801ABD98:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801ABDA0:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06ABED\n\t.word 0x02403021\n\t.word 0x0806AF75\n\t.word 0x00403821\n\t.L801ABDCC:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801ABDD4:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06AD5D\n\t.word 0x02403021\n\t.word 0x0806AF82\n\t.word 0x00403821\n\t.L801ABE00:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801ABE08:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

__asm__(".globl func_801ABE28\nfunc_801ABE28:\n\t.word 0x24840004\n\t.word 0x24870004\n\t.word 0x00004021\n\t.word 0x8C840000\n\t.word 0x24027000\n\t.word 0xA4A20004\n\t.word 0xA4A20002\n\t.word 0xA4A20000\n\t.word 0x24029000\n\t.word 0xA4A2000A\n\t.word 0xA4A20008\n\t.word 0x18800037\n\t.word 0xA4A20006\n\t.word 0x24E60004\n\t.L801ABE60:\n\t.word 0x84A30000\n\t.word 0x84E20000\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94E30000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4A30000\n\t.L801ABE80:\n\t.word 0x84A20006\n\t.word 0x84E30000\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94E30000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4A30006\n\t.L801ABEA0:\n\t.word 0x84A30002\n\t.word 0x84C2FFFE\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94C3FFFE\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4A30002\n\t.L801ABEC0:\n\t.word 0x84A20008\n\t.word 0x84C3FFFE\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94C3FFFE\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4A30008\n\t.L801ABEE0:\n\t.word 0x84A30004\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94C30000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4A30004\n\t.L801ABF00:\n\t.word 0x84A2000A\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94C30000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4A3000A\n\t.L801ABF20:\n\t.word 0x24C60008\n\t.word 0x25080001\n\t.word 0x0104102A\n\t.word 0x1440FFCC\n\t.word 0x24E70008\n\t.L801ABF34:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x114 */

__asm__(".globl func_801ABF3C\nfunc_801ABF3C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFBF0038\n\t.word 0xAFB00030\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400048\n\t.word 0x00000000\n\t.word 0x0C068191\n\t.word 0x27A40010\n\t.word 0x86250046\n\t.word 0x0C068203\n\t.word 0x27A40010\n\t.word 0x86250044\n\t.word 0x0C06819F\n\t.word 0x27A40010\n\t.word 0x86250048\n\t.word 0x0C068266\n\t.word 0x27A40010\n\t.word 0x8622001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8622001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86220020\n\t.word 0x26250030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x3C108010\n\t.word 0x8E23004C\n\t.word 0x8E07A5F0\n\t.word 0xAC430000\n\t.word 0x8A230043\n\t.word 0x9A230040\n\t.word 0x00000000\n\t.word 0xA843000B\n\t.word 0xB8430008\n\t.word 0x24030030\n\t.word 0x00402021\n\t.word 0xAC430014\n\t.word 0x346300C0\n\t.word 0x86250050\n\t.word 0x24060002\n\t.word 0xAC830014\n\t.word 0x24030100\n\t.word 0xAC85000C\n\t.word 0x9625005E\n\t.word 0x24020080\n\t.word 0xA4820028\n\t.word 0x3C028010\n\t.word 0xA480001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4830022\n\t.word 0xA4830020\n\t.word 0xA4800024\n\t.word 0xA4800026\n\t.word 0xA483002A\n\t.word 0xA4850018\n\t.word 0x8C45A5E8\n\t.word 0x86230052\n\t.word 0x24A50044\n\t.word 0x0C06AEFF\n\t.word 0xAC830010\n\t.word 0x24040068\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801AC080:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

__asm__(".globl func_801AC098\nfunc_801AC098:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400018\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x2624001C\n\t.word 0x24051000\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C10801E\n\t.word 0x8E22004C\n\t.word 0x8E07BC78\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02BC78\n\t.L801AC11C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801AC134\nfunc_801AC134:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFBF0038\n\t.word 0xAFB00030\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440002D\n\t.word 0x00000000\n\t.word 0x0C068191\n\t.word 0x27A40010\n\t.word 0x86250042\n\t.word 0x0C068203\n\t.word 0x27A40010\n\t.word 0x86250044\n\t.word 0x0C068266\n\t.word 0x27A40010\n\t.word 0x86250040\n\t.word 0x0C06819F\n\t.word 0x27A40010\n\t.word 0x3C04800F\n\t.word 0x8622001C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8622001E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220020\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C10801E\n\t.word 0x8E22004C\n\t.word 0x8E07BC78\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02BC78\n\t.L801AC20C:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

s32 func_801AC224(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}

void func_801AC26C(u8 *arg0, u8 *arg1) {
    u16 *counter = (u16 *)(arg0 + 0x50);
    s32 limit = *(s16 *)(arg0 + 0x52);

void func_801AC26C(u8 *arg0, u8 *arg1) {
    u16 *counter = (u16 *)(arg0 + 0x50);
    s32 limit = *(s16 *)(arg0 + 0x52);

    (*counter)++;
    if (limit < (s16)*counter) {
        *counter = 0;
    }
}

__asm__(".globl func_801AC29C\nfunc_801AC29C:\n\t.word 0x27BDFFA8\n\t.word 0x3C028010\n\t.word 0x3C03800F\n\t.word 0xAFB1003C\n\t.word 0x8C51A5E8\n\t.word 0x246302C8\n\t.word 0xAFBF0050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB00038\n\t.word 0x26310044\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20030\n\t.word 0xE84E0000\n\t.word 0x3C15801E\n\t.word 0x24140003\n\t.word 0x24130040\n\t.word 0x8EB0BC78\n\t.word 0x241200FF\n\t.word 0xA2140003\n\t.word 0xA2130007\n\t.word 0xA2000004\n\t.word 0xA2120005\n\t.word 0xA2000006\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA6020008\n\t.word 0x97A20032\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA602000A\n\t.word 0x97A20030\n\t.word 0x02202021\n\t.word 0x24420008\n\t.word 0xA602000C\n\t.word 0x97A20032\n\t.word 0x02002821\n\t.word 0x24420008\n\t.word 0x0C013561\n\t.word 0xA602000E\n\t.word 0x26100010\n\t.word 0xA2140003\n\t.word 0xA2130007\n\t.word 0xA2000004\n\t.word 0xA2120005\n\t.word 0xA2000006\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xA6020008\n\t.word 0x97A20032\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA602000A\n\t.word 0x97A20030\n\t.word 0x02202021\n\t.word 0x2442FFF8\n\t.word 0xA602000C\n\t.word 0x97A20032\n\t.word 0x02002821\n\t.word 0x24420008\n\t.word 0x0C013561\n\t.word 0xA602000E\n\t.word 0x26100010\n\t.word 0xAEB0BC78\n\t.word 0x8FBF0050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

extern void func_801AC29C(s32 *);
void func_801AC42C(s32 arg0, s16 arg1, s16 arg2) {
    s32 buf[2];
    func_800B3960(arg0, arg1, arg2, buf);
    func_801AC29C(buf);
}

extern s32 GetPressedButtons(s32, s32);
extern u16 D_801DB1A4;
extern u16 D_801DB1A4_alias __asm__("D_801DB1A4");

void func_801AC464(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);

    if (buttons & 0x1000) {
        D_801DB1A4 += 1;
        if ((s16)D_801DB1A4 >= 0x3F) {
            D_801DB1A4 = 0x3E;
        }
    }
    if (buttons & 0x4000) {
        D_801DB1A4 -= 1;
        if ((s16)D_801DB1A4 < 0) {
            D_801DB1A4 = 0;
        }
    }
    if (buttons & 0x2000) {
        *(u16 *)((u8 *)&D_801DB1A4 + 2) += 0x100;
        if ((s16)*(u16 *)((u8 *)&D_801DB1A4 + 2) >= 0x1001) {
            *(u16 *)((u8 *)&D_801DB1A4 + 2) = 0x1000;
        }
    }
    if (buttons & 0x8000) {
        *(u16 *)((u8 *)&D_801DB1A4 + 2) -= 0x100;
        if ((s16)*(u16 *)((u8 *)&D_801DB1A4 + 2) < 0) {
            *(u16 *)((u8 *)&D_801DB1A4 + 2) = 0;
        }
    }
    func_801AC42C(arg0, *(s16 *)&D_801DB1A4, *(s16 *)((u8 *)&D_801DB1A4_alias + 2));
}

__asm__(".globl func_801AC578\nfunc_801AC578:\n\t.word 0x27BDFF98\n\t.word 0xAFB40050\n\t.word 0x00C0A021\n\t.word 0xAFB00040\n\t.word 0x00E08021\n\t.word 0x24820004\n\t.word 0xAFB3004C\n\t.word 0x24530004\n\t.word 0xAFB50054\n\t.word 0x24B50008\n\t.word 0xAFB10044\n\t.word 0x27B10020\n\t.word 0xAFBF0060\n\t.word 0xAFB7005C\n\t.word 0xAFB60058\n\t.word 0xAFB20048\n\t.word 0x8C560000\n\t.word 0x0C068191\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x00108400\n\t.word 0x0C068266\n\t.word 0x00102C03\n\t.word 0x1AC0005F\n\t.word 0x00009021\n\t.word 0x00141400\n\t.word 0x0002BC03\n\t.L801AC5E4:\n\t.word 0x96620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00023C03\n\t.word 0x00F73821\n\t.word 0x30E70FFF\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621021\n\t.word 0x00028043\n\t.word 0x32100FFF\n\t.word 0x04610002\n\t.word 0x00602021\n\t.word 0x24640007\n\t.L801AC61C:\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00023280\n\t.word 0x04C10002\n\t.word 0x000488C3\n\t.word 0x24C60FFF\n\t.L801AC634:\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x0006A303\n\t.word 0x27A20020\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20018\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x0C00FB59\n\t.word 0x00E02021\n\t.word 0x00510018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x001027C2\n\t.word 0x24630FFF\n\t.L801AC6D4:\n\t.word 0x02042021\n\t.word 0x00042043\n\t.word 0x97A20018\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA7A20018\n\t.word 0x00021023\n\t.word 0x00141C00\n\t.word 0x00031C03\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801AC710:\n\t.word 0x26730008\n\t.word 0x26520001\n\t.word 0x97A2001A\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA7A2001A\n\t.word 0x8BA2001B\n\t.word 0x9BA20018\n\t.word 0x8BA3001F\n\t.word 0x9BA3001C\n\t.word 0xAAA20003\n\t.word 0xBAA20000\n\t.word 0xAAA30007\n\t.word 0xBAA30004\n\t.word 0x0256102A\n\t.word 0x1440FFA5\n\t.word 0x26B50008\n\t.L801AC754:\n\t.word 0x8FBF0060\n\t.word 0x8FB7005C\n\t.word 0x8FB60058\n\t.word 0x8FB50054\n\t.word 0x8FB40050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

void func_801AC784(SVECTOR *arg0, s16 arg1) {
    MATRIX sp10;
    SVECTOR sp30;
    u8 *slot;

    slot = (u8 *)&D_800EF2D0 + arg1 * 0x9C;
    func_800B3960(slot, 0xC, 0x400, arg0);
    sp30.vx = 0;
    sp30.vy = -0x100;
    sp30.vz = 0;
    func_801A0644((u16 *)&sp10);
    func_801A080C(&sp10, *(s16 *)(slot + 0xE));
    gte_SetRotMatrix(&sp10);
    gte_ldv0(&sp30);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&sp30);
    arg0->vx = (s16)(arg0->vx + sp30.vx);
    arg0->vy = (s16)(arg0->vy + sp30.vy);
    arg0->vz = (s16)(arg0->vz + sp30.vz);
}

void func_801AC8A8(u8 *arg0) {
    *(u16 *)(arg0 + 0x26) |= 4;
    arg0[0x29]++;
}

__asm__(".globl func_801AC8C4\nfunc_801AC8C4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x2842000F\n\t.word 0x14400020\n\t.word 0x3C02801B\n\t.word 0x2442E8A0\n\t.word 0xAE22004C\n\t.word 0x24021400\n\t.word 0xAE220030\n\t.word 0xAE220034\n\t.word 0x96220026\n\t.word 0x9223002C\n\t.word 0x3042FFFB\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02038023\n\t.word 0x00108080\n\t.word 0xA6220026\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C068651\n\t.word 0x02028021\n\t.word 0x2624001C\n\t.word 0xAE220038\n\t.word 0x9603000E\n\t.word 0x9225002C\n\t.word 0x24020F00\n\t.word 0xA6220044\n\t.word 0x0C06B1E1\n\t.word 0xA6230046\n\t.word 0x92220029\n\t.word 0x24031000\n\t.word 0xA6230050\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801AC968:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

void func_801AC980(u8 *arg0) {
    extern void func_801AC784();

    func_801AC784(arg0 + 0x1C, arg0[0x2C]);
    *(u16 *)(arg0 + 0x50) -= 0x100;
    if ((s16)*(u16 *)(arg0 + 0x50) <= 0) {
        *(u16 *)(arg0 + 0x50) = 0;
        *(u16 *)(arg0 + 0x5C) = 0x14;
        arg0[0x29]++;
    }
}


void func_801AC9E0(u8 *arg0) {
    extern void func_801AC784(SVECTOR *, s16);
    s16 v;
    func_801AC784((SVECTOR *)(arg0 + 0x1C), arg0[0x2C]);
    v = --*(s16 *)(arg0 + 0x5C);
    *(s16 *)(arg0 + 0x5C) = v;
    if (v <= 0) {
        arg0[0x29]++;
    }
}

__asm__(".globl func_801ACA3C\nfunc_801ACA3C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9205002C\n\t.word 0x0C06B1E1\n\t.word 0x2604001C\n\t.word 0x96020050\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xA6020050\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400008\n\t.word 0x24021000\n\t.word 0xA6020050\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801ACA98:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_801ACAAC(void) {
}

extern s32 D_801AE70C[];
extern s32 D_801B0BC0[];
extern void func_801AC578(s32 *arg0, s32 *arg1, s16 arg2, s16 arg3);
extern void func_801ABF3C(u8 *arg0);
extern void func_801ABE28(s32 *arg0, u8 *arg1);
extern void func_801A0DD4(u8 *arg0);

s32 func_801ACAB4(u8 *arg0) {
    s32 dispatch[10];

    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}


    memcpy(dispatch, D_801AE70C, 0x18);
    ((void (*)(u8 *))dispatch[*(u8 *)(arg0 + 0x29)])(arg0);
    if ((*(u16 *)(arg0 + 0x26) & 4) == 0) {
        u16 val58 = (*(u16 *)(arg0 + 0x58) - 0xA0) & 0xFFF;

        *(u16 *)(arg0 + 0x54) = (*(u16 *)(arg0 + 0x54) + 0xA0) & 0xFFF;
        *(u16 *)(arg0 + 0x58) = val58;
        func_801AC578((s32 *)&D_801B0BC0, *(s32 **)(arg0 + 0x4C), *(s16 *)(arg0 + 0x54), val58);
        *(u16 *)(arg0 + 0x5E) = (*(u16 *)(arg0 + 0x5E) + 8) & 0x7F;
        func_801ABF3C(arg0);
        func_801ABE28(*(s32 **)(arg0 + 0x4C), (u8 *)&dispatch[6]);
    }
    *(u16 *)(arg0 + 0x24) += 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (*(u8 *)(arg0 + 0x28) == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801ACBD4(u8 *arg0) {
    extern u8 D_801DAED8[];


    extern u8 D_801DAED8[];
    *(u8 **)(arg0 + 0x4C) = D_801DAED8;
    *(u16 *)(arg0 + 0x52) = 5;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x42) = rand() & 0xFFF;
    *(u16 *)(arg0 + 0x44) = rand() & 0xFFF;
    arg0[0x29]++;
}


void func_801ACC34(u8 *a) {
    if (((s32 (*)(void))func_801AC224)()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801ACC7C(void) {
}

typedef void (*OpFn_801ACC84)(u8 *);
typedef struct { OpFn_801ACC84 f0, f1, f2; } OpTable_801ACC84;
typedef struct { u32 a, b; } __attribute__((packed)) Copy8_801ACC84;
extern OpTable_801ACC84 D_801AE724;

s32 func_801ACC84(u8 *arg0) {
    OpTable_801ACC84 t = D_801AE724;

    *(Copy8_801ACC84 *)(arg0 + 0x1C) = *(Copy8_801ACC84 *)(*(u8 **)(arg0 + 0x18) + 0x1C);
    ((OpFn_801ACC84 *)&t)[arg0[0x29]](arg0);
    func_801AC134(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801ACD54\nfunc_801ACD54:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFBF0024\n\t.word 0x86090124\n\t.word 0x8A02008B\n\t.word 0x9A020088\n\t.word 0x8A03008F\n\t.word 0x9A03008C\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x86060080\n\t.word 0x86020088\n\t.word 0x86030124\n\t.word 0x00C23023\n\t.word 0x00C30018\n\t.word 0x86070082\n\t.word 0x8602008A\n\t.word 0x00003012\n\t.word 0x00E23823\n\t.word 0x00000000\n\t.word 0x00E30018\n\t.word 0x00003812\n\t.word 0x3C086666\n\t.word 0x35086667\n\t.word 0x00C80018\n\t.word 0x00005010\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00E80018\n\t.word 0x86050084\n\t.word 0x8602008C\n\t.word 0x00005810\n\t.word 0x00A22823\n\t.word 0x00000000\n\t.word 0x00A30018\n\t.word 0x00092040\n\t.word 0x00892021\n\t.word 0x00041100\n\t.word 0x00822021\n\t.word 0x00042480\n\t.word 0x00042403\n\t.word 0x9602001C\n\t.word 0x00002812\n\t.word 0x000637C3\n\t.word 0x00073FC3\n\t.word 0x00A80018\n\t.word 0x000A1883\n\t.word 0x00661823\n\t.word 0x00431021\n\t.word 0x000B1883\n\t.word 0xA602001C\n\t.word 0x9602001E\n\t.word 0x00671823\n\t.word 0x00431021\n\t.word 0xA602001E\n\t.word 0x96020020\n\t.word 0x00052FC3\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00651823\n\t.word 0x00431021\n\t.word 0xA6020020\n\t.word 0x0C00FB59\n\t.word 0xA7A00010\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00430018\n\t.word 0x26040060\n\t.word 0x000217C3\n\t.word 0x27A50010\n\t.word 0x27A60018\n\t.word 0xA7A00014\n\t.word 0x00001810\n\t.word 0x00621023\n\t.word 0x0C010135\n\t.word 0xA7A20012\n\t.word 0x9602001C\n\t.word 0x97A30018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001C\n\t.word 0x9602001E\n\t.word 0x97A3001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x96030020\n\t.word 0xA602001E\n\t.word 0x97A4001C\n\t.word 0x86020124\n\t.word 0x00641821\n\t.word 0x000210C0\n\t.word 0x00501021\n\t.word 0xA6030020\n\t.word 0x8A03001F\n\t.word 0x9A03001C\n\t.word 0x8A040023\n\t.word 0x9A040020\n\t.word 0xA8430093\n\t.word 0xB8430090\n\t.word 0xA8440097\n\t.word 0xB8440094\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

__asm__(".globl func_801ACF08\nfunc_801ACF08:\n\t.word 0x27BDFD28\n\t.word 0x3C02801E\n\t.word 0x8C42BC78\n\t.word 0x00803821\n\t.word 0xAFBF02D4\n\t.word 0xAFBE02D0\n\t.word 0xAFB702CC\n\t.word 0xAFB602C8\n\t.word 0xAFB502C4\n\t.word 0xAFB402C0\n\t.word 0xAFB302BC\n\t.word 0xAFB202B8\n\t.word 0xAFB102B4\n\t.word 0xAFB002B0\n\t.word 0xAFA20298\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0x84E5012A\n\t.word 0x24420044\n\t.word 0x10A00148\n\t.word 0xAFA2029C\n\t.word 0x84E30128\n\t.word 0x00000000\n\t.word 0x2862000A\n\t.word 0x10400143\n\t.word 0x0060F021\n\t.word 0x24A20001\n\t.word 0x03C2102A\n\t.word 0x10400010\n\t.word 0x00002021\n\t.word 0x27A30250\n\t.word 0x007E1021\n\t.L801ACF88:\n\t.word 0xA0440000\n\t.word 0x24840020\n\t.word 0x308200FF\n\t.word 0x2C420081\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24040080\n\t.L801ACFA4:\n\t.word 0x84E2012A\n\t.word 0x27DE0001\n\t.word 0x24420001\n\t.word 0x03C2102A\n\t.word 0x1440FFF4\n\t.word 0x007E1021\n\t.L801ACFBC:\n\t.word 0x84E2012A\n\t.word 0x84FE0128\n\t.word 0x24420001\n\t.word 0x03C2102A\n\t.word 0x10400060\n\t.word 0x27A80010\n\t.word 0x27B50278\n\t.word 0x27B70268\n\t.word 0x27B60270\n\t.word 0xAFA802A4\n\t.word 0x001E1900\n\t.word 0x00688821\n\t.word 0x001E10C0\n\t.word 0x00479021\n\t.word 0x24740008\n\t.word 0x005E1021\n\t.word 0x00029940\n\t.L801AD000:\n\t.word 0x8CE20060\n\t.word 0x8CE30064\n\t.word 0x8CE40068\n\t.word 0x8CE5006C\n\t.word 0xAFA20278\n\t.word 0xAFA3027C\n\t.word 0xAFA40280\n\t.word 0xAFA50284\n\t.word 0x8CE20070\n\t.word 0x8CE30074\n\t.word 0x8CE40078\n\t.word 0x8CE5007C\n\t.word 0xAFA20288\n\t.word 0xAFA3028C\n\t.word 0xAFA40290\n\t.word 0xAFA50294\n\t.word 0x8FA802A4\n\t.word 0x84E50126\n\t.word 0x02A02021\n\t.word 0xAFA702A8\n\t.word 0x01148021\n\t.word 0x00B32821\n\t.word 0x0C068266\n\t.word 0x30A50FFF\n\t.word 0x96420090\n\t.word 0x02A02021\n\t.word 0xA6020000\n\t.word 0xA6220000\n\t.word 0x96420092\n\t.word 0x02E02821\n\t.word 0xA6020002\n\t.word 0xA6220002\n\t.word 0x96420094\n\t.word 0x02C03021\n\t.word 0xA6020004\n\t.word 0xA6220004\n\t.word 0x2402FF80\n\t.word 0xA7A00268\n\t.word 0xA7A2026A\n\t.word 0x0C010135\n\t.word 0xA7A0026C\n\t.word 0x96220000\n\t.word 0x97A30270\n\t.word 0x02A02021\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x96220002\n\t.word 0x97A30272\n\t.word 0x02E02821\n\t.word 0x00431021\n\t.word 0xA6220002\n\t.word 0x96220004\n\t.word 0x97A30274\n\t.word 0x02C03021\n\t.word 0x00431021\n\t.word 0xA6220004\n\t.word 0x24020080\n\t.word 0xA7A00268\n\t.word 0xA7A2026A\n\t.word 0x0C010135\n\t.word 0xA7A0026C\n\t.word 0x96020000\n\t.word 0x97A30270\n\t.word 0x26940010\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x97A30272\n\t.word 0x27DE0001\n\t.word 0x00431021\n\t.word 0xA6020002\n\t.word 0x96020004\n\t.word 0x97A30274\n\t.word 0x26730120\n\t.word 0x00431021\n\t.word 0xA6020004\n\t.word 0x8FA702A8\n\t.word 0x26520008\n\t.word 0x84E2012A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x03C2102A\n\t.word 0x1440FFAD\n\t.word 0x26310010\n\t.L801AD150:\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x84E60128\n\t.word 0x84E2012A\n\t.word 0x0006F040\n\t.word 0x24420001\n\t.word 0x00021040\n\t.word 0x03C2102A\n\t.word 0x10400018\n\t.word 0x27A201C0\n\t.word 0x000618C0\n\t.word 0x00622821\n\t.word 0x27A20130\n\t.word 0x00622021\n\t.word 0x27A30010\n\t.word 0x00061100\n\t.word 0x00431821\n\t.L801AD1DC:\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xE88E0000\n\t.word 0xE8B30000\n\t.word 0x24A50004\n\t.word 0x24840004\n\t.word 0x84E2012A\n\t.word 0x27DE0001\n\t.word 0x24420001\n\t.word 0x00021040\n\t.word 0x03C2102A\n\t.word 0x1440FFF1\n\t.word 0x24630008\n\t.L801AD21C:\n\t.word 0x84FE0128\n\t.word 0x84E2012A\n\t.word 0x00000000\n\t.word 0x03C2102A\n\t.word 0x1040008F\n\t.word 0x3C082AAA\n\t.word 0x3508AAAB\n\t.word 0xAFA802A0\n\t.word 0x8FA80298\n\t.word 0x00000000\n\t.word 0x25170010\n\t.L801AD248:\n\t.word 0x24080009\n\t.word 0xA2E8FFF3\n\t.word 0x24080036\n\t.word 0xA2E8FFF7\n\t.word 0x240800B9\n\t.word 0xA6E8000A\n\t.word 0x24083D94\n\t.word 0x001E80C0\n\t.word 0x27A20010\n\t.word 0x02021021\n\t.word 0x27B601C8\n\t.word 0x02D0B021\n\t.word 0x27B501C4\n\t.word 0x02B0A821\n\t.word 0x27B40138\n\t.word 0x0290A021\n\t.word 0x27B20134\n\t.word 0x02509021\n\t.word 0x27B10250\n\t.word 0x023E8821\n\t.word 0x27B30251\n\t.word 0xA6E8FFFE\n\t.word 0x8C430120\n\t.word 0x8C4401B0\n\t.word 0x8EC50000\n\t.word 0x8EA60000\n\t.word 0x027E9821\n\t.word 0xAEE3FFF8\n\t.word 0x8E820000\n\t.word 0x00852021\n\t.word 0xAEE20004\n\t.word 0x8E420000\n\t.word 0x24080060\n\t.word 0xA2E8FFFC\n\t.word 0x2408007F\n\t.word 0xA2E80008\n\t.word 0x24080060\n\t.word 0xA2E80014\n\t.word 0x2408003F\n\t.word 0xA2E0FFFD\n\t.word 0xA2E00009\n\t.word 0xA2E80015\n\t.word 0xAEE20010\n\t.word 0x92220000\n\t.word 0x00862021\n\t.word 0xA2E2FFF6\n\t.word 0xA2E2FFF5\n\t.word 0xA2E2FFF4\n\t.word 0x8FA802A0\n\t.word 0x92620000\n\t.word 0x00880018\n\t.word 0xA2E20002\n\t.word 0xA2E20001\n\t.word 0xA2E20000\n\t.word 0x92220000\n\t.word 0x8FA50298\n\t.word 0x000427C3\n\t.word 0xA2E2000E\n\t.word 0xA2E2000D\n\t.word 0xA2E2000C\n\t.word 0x26F70028\n\t.word 0x00004010\n\t.word 0x00081043\n\t.word 0x00441023\n\t.word 0x00021083\n\t.word 0x8FA8029C\n\t.word 0x00022080\n\t.word 0xAFA702A8\n\t.word 0x0C013561\n\t.word 0x01042021\n\t.word 0x24080009\n\t.word 0xA2E8FFF3\n\t.word 0x24080036\n\t.word 0xA2E8FFF7\n\t.word 0x240800B9\n\t.word 0xA6E8000A\n\t.word 0x24083D94\n\t.word 0x03B01021\n\t.word 0xA6E8FFFE\n\t.word 0x8EA30000\n\t.word 0x8EC40000\n\t.word 0x8C4601CC\n\t.word 0x8FA80298\n\t.word 0x8E420000\n\t.word 0x25080028\n\t.word 0x00641821\n\t.word 0xAFA80298\n\t.word 0xAEE2FFF8\n\t.word 0x8E820000\n\t.word 0x00661821\n\t.word 0xAEE20004\n\t.word 0x03B01021\n\t.word 0x8C42013C\n\t.word 0x8FA50298\n\t.word 0x24080060\n\t.word 0xA2E8FFFC\n\t.word 0x2408003F\n\t.word 0xA2E8FFFD\n\t.word 0x2408007F\n\t.word 0xA2E80008\n\t.word 0xA2E80014\n\t.word 0x2408003F\n\t.word 0xA2E00009\n\t.word 0xA2E80015\n\t.word 0xAEE20010\n\t.word 0x8FA802A0\n\t.word 0x92220000\n\t.word 0x00680018\n\t.word 0x00031FC3\n\t.word 0xA2E2FFF6\n\t.word 0xA2E2FFF5\n\t.word 0xA2E2FFF4\n\t.word 0x8FA80298\n\t.word 0x92620000\n\t.word 0x25080028\n\t.word 0xAFA80298\n\t.word 0xA2E2000E\n\t.word 0xA2E2000D\n\t.word 0xA2E2000C\n\t.word 0xA2E20002\n\t.word 0xA2E20001\n\t.word 0xA2E20000\n\t.word 0x00004010\n\t.word 0x00081043\n\t.word 0x00431023\n\t.word 0x00021083\n\t.word 0x8FA8029C\n\t.word 0x00022080\n\t.word 0x0C013561\n\t.word 0x01042021\n\t.word 0x8FA702A8\n\t.word 0x27DE0001\n\t.word 0x84E2012A\n\t.word 0x00000000\n\t.word 0x03C2102A\n\t.word 0x1440FF78\n\t.word 0x26F70028\n\t.L801AD46C:\n\t.word 0x8FA80298\n\t.word 0x3C02801E\n\t.word 0xAC48BC78\n\t.L801AD478:\n\t.word 0x8FBF02D4\n\t.word 0x8FBE02D0\n\t.word 0x8FB702CC\n\t.word 0x8FB602C8\n\t.word 0x8FB502C4\n\t.word 0x8FB402C0\n\t.word 0x8FB302BC\n\t.word 0x8FB202B8\n\t.word 0x8FB102B4\n\t.word 0x8FB002B0\n\t.word 0x27BD02D8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5A4 */

__asm__(".globl func_801AD4AC\nfunc_801AD4AC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0x2442ACC8\n\t.word 0xAFBF0028\n\t.word 0xAFB10024\n\t.word 0xAE02004C\n\t.word 0x24020005\n\t.word 0xA6020052\n\t.word 0x0C011F3D\n\t.word 0xA6000054\n\t.word 0x30420FFF\n\t.word 0xA6020126\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xAA02008B\n\t.word 0xBA020088\n\t.word 0xAA03008F\n\t.word 0xBA03008C\n\t.word 0x3C02801E\n\t.word 0x244639A8\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA030083\n\t.word 0xBA030080\n\t.word 0xAA040087\n\t.word 0xBA040084\n\t.word 0x24021000\n\t.word 0x26110060\n\t.word 0xA7A00018\n\t.word 0xA7A2001A\n\t.word 0xA7A0001C\n\t.word 0x96020080\n\t.word 0x96030088\n\t.word 0x02202021\n\t.word 0x00431023\n\t.word 0xA7A20010\n\t.word 0x96020082\n\t.word 0x9603008A\n\t.word 0x27A50010\n\t.word 0x00431023\n\t.word 0xA7A20012\n\t.word 0x96020084\n\t.word 0x9603008C\n\t.word 0x27A60018\n\t.word 0x00431023\n\t.word 0x0C0682C9\n\t.word 0xA7A20014\n\t.word 0x96020120\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x304203FF\n\t.word 0x0806B570\n\t.word 0x34450400\n\t.L801AD5AC:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x304203FF\n\t.word 0x34450800\n\t.L801AD5C0:\n\t.word 0x0C068266\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_801AD5F0\nfunc_801AD5F0:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFBF0010\n\t.word 0x84E20124\n\t.word 0x00000000\n\t.word 0x2842000A\n\t.word 0x10400008\n\t.word 0x3C04801E\n\t.word 0x3C05801B\n\t.word 0x248435A8\n\t.word 0x24A5CC84\n\t.word 0x0C06837F\n\t.word 0x24060130\n\t.word 0x0806B593\n\t.word 0x00000000\n\t.L801AD62C:\n\t.word 0x2402000A\n\t.word 0xA4E20124\n\t.word 0x94E20026\n\t.word 0x90E30029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA4E20026\n\t.word 0xA0E30029\n\t.L801AD64C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801AD65C(void) {
}

__asm__(".globl func_801AD664\nfunc_801AD664:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446E730\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x0C06B355\n\t.word 0x02002021\n\t.word 0x0C06B026\n\t.word 0x02002021\n\t.word 0x96020126\n\t.word 0x02002021\n\t.word 0x24420180\n\t.word 0x30420FFF\n\t.word 0x0C06B3C2\n\t.word 0xA6020126\n\t.word 0x96020124\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020124\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000B\n\t.word 0x14400002\n\t.word 0x2402000A\n\t.word 0xA6020124\n\t.L801AD704:\n\t.word 0x9603012A\n\t.word 0x00000000\n\t.word 0x24620001\n\t.word 0xA602012A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x10400007\n\t.word 0x2462FFFB\n\t.word 0xA6020128\n\t.word 0x00021400\n\t.word 0x1C40000E\n\t.word 0x24020001\n\t.word 0x0806B5DB\n\t.word 0xA6020128\n\t.L801AD740:\n\t.word 0x96020128\n\t.word 0x2403000A\n\t.word 0xA603012A\n\t.word 0x24420001\n\t.word 0xA6020128\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000B\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA6030128\n\t.L801AD76C:\n\t.word 0x0C06B09B\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068375\n\t.word 0x02002021\n\t.word 0x0806B5EC\n\t.word 0x24020002\n\t.L801AD7AC:\n\t.word 0x00001021\n\t.L801AD7B0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801AD7C4\nfunc_801AD7C4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFBF0024\n\t.word 0x9603012C\n\t.word 0x8A02008B\n\t.word 0x9A020088\n\t.word 0x8A04008F\n\t.word 0x9A04008C\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA040023\n\t.word 0xBA040020\n\t.word 0x86020080\n\t.word 0x86040088\n\t.word 0x8605012C\n\t.word 0x00441023\n\t.word 0x00450018\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00031FC2\n\t.word 0x00431021\n\t.word 0x00002812\n\t.word 0x04A10002\n\t.word 0x00023843\n\t.word 0x24A50FFF\n\t.L801AD82C:\n\t.word 0x86020082\n\t.word 0x8603008A\n\t.word 0x8604012C\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x9602001C\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0xA602001C\n\t.word 0x24C60FFF\n\t.L801AD85C:\n\t.word 0x86020084\n\t.word 0x8603008C\n\t.word 0x8604012C\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x9602001E\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x00002812\n\t.word 0x04A10002\n\t.word 0xA602001E\n\t.word 0x24A50FFF\n\t.L801AD88C:\n\t.word 0x00E02021\n\t.word 0x96020020\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA6020020\n\t.word 0x0C00FB59\n\t.word 0xA7A00010\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00430018\n\t.word 0x26040060\n\t.word 0x000217C3\n\t.word 0x27A50010\n\t.word 0x27A60018\n\t.word 0xA7A00014\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0x0C010135\n\t.word 0xA7A20012\n\t.word 0x9602001C\n\t.word 0x97A30018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001C\n\t.word 0x9602001E\n\t.word 0x97A3001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001E\n\t.word 0x96020020\n\t.word 0x97A3001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020020\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8_801AD928;

extern Unaligned8_801AD928 D_801E39A8;
extern u8 D_801DAFF8[];

void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}


void func_801AD928(u8 *arg0) {
    SVECTOR dir, up;
    MATRIX *m;

    *(u8 **)(arg0 + 0x4C) = D_801DAFF8;
    *(u16 *)(arg0 + 0x52) = 0xA;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x126) = rand() & 0xFFF;

    *(Unaligned8_801AD928 *)(arg0 + 0x88) = *(Unaligned8_801AD928 *)(arg0 + 0x1C);
    *(Unaligned8_801AD928 *)(arg0 + 0x80) = D_801E39A8;

    m = (MATRIX *)(arg0 + 0x60);
    up.vx = 0;
    up.vy = 0x1000;
    up.vz = 0;
    dir.vx = *(s16 *)(arg0 + 0x80) - *(s16 *)(arg0 + 0x88);
    dir.vy = *(s16 *)(arg0 + 0x82) - *(s16 *)(arg0 + 0x8A);
    dir.vz = *(s16 *)(arg0 + 0x84) - *(s16 *)(arg0 + 0x8C);
    func_801A0B24(m, &dir, &up);
    func_801A0998(m, (rand() & 0x7FF) + 0x400);
    *(u16 *)(arg0 + 0x12C) = (rand() & 0x1FF) + 0xA00;
    arg0[0x29]++;
}

void func_801ADA4C(u8 *a0) {
    u16 x = *(u16 *)(a0 + 0x12E);
    u16 y;
    x = x + 0x30;
    y = *(u16 *)(a0 + 0x12C) + x;
    *(u16 *)(a0 + 0x12C) = y;
    *(u16 *)(a0 + 0x12E) = x;
    if ((s16)y >= 0x1000) {
        u16 f = *(u16 *)(a0 + 0x26);
        u8 g = *(u8 *)(a0 + 0x29);
        *(u16 *)(a0 + 0x26) = f | 0x5;
        *(u8 *)(a0 + 0x29) = g + 1;
    }
}


void func_801ADA94(void) {
}

__asm__(".globl func_801ADA9C\nfunc_801ADA9C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446E73C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x0C06B5F1\n\t.word 0x02002021\n\t.word 0x0C06B026\n\t.word 0x02002021\n\t.word 0x96020124\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020124\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000B\n\t.word 0x14400002\n\t.word 0x2402000A\n\t.word 0xA6020124\n\t.L801ADB24:\n\t.word 0x9603012A\n\t.word 0x00000000\n\t.word 0x24620001\n\t.word 0xA602012A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x10400007\n\t.word 0x2462FFFB\n\t.word 0xA6020128\n\t.word 0x00021400\n\t.word 0x1C40000E\n\t.word 0x24020001\n\t.word 0x0806B6E3\n\t.word 0xA6020128\n\t.L801ADB60:\n\t.word 0x96020128\n\t.word 0x2403000A\n\t.word 0xA603012A\n\t.word 0x24420001\n\t.word 0xA6020128\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000B\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA6030128\n\t.L801ADB8C:\n\t.word 0x0C06B09B\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068375\n\t.word 0x02002021\n\t.word 0x0806B6F4\n\t.word 0x24020002\n\t.L801ADBCC:\n\t.word 0x00001021\n\t.L801ADBD0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

void func_801ADBE4(u8 *arg0) {
    void func_801A0CCC(s32, s32);
    void *func_801A0DFC(void *, void *, s32, void *);
    extern u8 D_801E35A8;
    extern void func_801ADA9C(void);
    s32 v = *(s16 *)(arg0 + 0x24);
    if (v < 0xE) return;
    if (v >= 0x3F) return;
    func_801A0CCC(func_801A0DFC(&D_801E35A8, &func_801ADA9C, 0x130, arg0), 0x80);
}

__asm__(".globl func_801ADC3C\nfunc_801ADC3C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB30044\n\t.word 0x00809821\n\t.word 0x2405000C\n\t.word 0x00003021\n\t.word 0xAFB40048\n\t.word 0x3C14801E\n\t.word 0xAFBF004C\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8E62000C\n\t.word 0x269239A8\n\t.word 0x90420000\n\t.word 0x02403821\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x0C02CE58\n\t.word 0x02002021\n\t.word 0x27B10018\n\t.word 0x02202021\n\t.word 0x2402FF00\n\t.word 0xA7A00010\n\t.word 0xA7A20012\n\t.word 0x0C068191\n\t.word 0xA7A00014\n\t.word 0x8605000E\n\t.word 0x0C068203\n\t.word 0x02202021\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x02602021\n\t.word 0x2665001C\n\t.word 0x968239A8\n\t.word 0x97A30010\n\t.word 0x97A60012\n\t.word 0x97A70014\n\t.word 0x00431021\n\t.word 0xA68239A8\n\t.word 0x96420002\n\t.word 0x96430004\n\t.word 0x00461021\n\t.word 0x00671821\n\t.word 0xA6420002\n\t.word 0x0C06843B\n\t.word 0xA6430004\n\t.word 0x3C04801E\n\t.word 0x24843978\n\t.word 0x3C05801B\n\t.word 0x24A5CAB4\n\t.word 0x24060060\n\t.word 0x0C06837F\n\t.word 0x02603821\n\t.word 0x92620029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2620029\n\t.word 0x8FBF004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

__asm__(".globl func_801ADDAC\nfunc_801ADDAC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x86230024\n\t.word 0x24020028\n\t.word 0x14620010\n\t.word 0x3C04801E\n\t.word 0x248435A8\n\t.word 0x3C05801B\n\t.word 0x24A5D664\n\t.word 0x24060130\n\t.word 0x0C06837F\n\t.word 0x02203821\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068333\n\t.word 0x24050080\n\t.word 0xA6000120\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801ADE0C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801ADE24\nfunc_801ADE24:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x86230024\n\t.word 0x2402002A\n\t.word 0x14620011\n\t.word 0x3C04801E\n\t.word 0x248435A8\n\t.word 0x3C05801B\n\t.word 0x24A5D664\n\t.word 0x24060130\n\t.word 0x0C06837F\n\t.word 0x02203821\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068333\n\t.word 0x24050080\n\t.word 0x24020001\n\t.word 0xA6020120\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801ADE88:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801ADEA0\nfunc_801ADEA0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x86230024\n\t.word 0x2402002C\n\t.word 0x14620011\n\t.word 0x3C04801E\n\t.word 0x248435A8\n\t.word 0x3C05801B\n\t.word 0x24A5D664\n\t.word 0x24060130\n\t.word 0x0C06837F\n\t.word 0x02203821\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068333\n\t.word 0x24050080\n\t.word 0x24020002\n\t.word 0xA6020120\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801ADF04:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

typedef struct { u8 pad0[0x120]; s16 unk120; s16 unk122; } SpawnPrim037;

extern u8 D_801E35A8[];
extern void func_801AD664(void);
extern u8 *func_801A0DFC__b037(u8 *, void *, s32, EffectEntity *) __asm__("func_801A0DFC");

void func_801ADF1C(EffectEntity *entity) {
    SpawnPrim037 *prim;

    if (entity->unk024 == 0x2E) {
        prim = (SpawnPrim037 *)func_801A0DFC__b037(D_801E35A8, &func_801AD664, 0x130, entity);
        func_801A0CCC((s32)prim, 0x80);
        prim->unk120 = 3;
        prim = (SpawnPrim037 *)func_801A0DFC__b037(D_801E35A8, &func_801AD664, 0x130, entity);
        func_801A0CCC((s32)prim, 0x80);
        prim->unk120 = 4;
        prim->unk122 = 1;
        entity->flags |= 1;
        entity->pc++;
    }
}

void func_801ADFEC(void) {
}

typedef struct { EffectHandler handlers[6]; } func_801ADFF4_table;
extern func_801ADFF4_table func_801ADFF4_tbl __asm__("D_801AE748");

s32 func_801ADFF4(EffectEntity *arg0) {
    func_801ADFF4_table table = func_801ADFF4_tbl;

    table.handlers[arg0->pc](arg0);
    func_801ADBE4((u8 *)arg0);
    arg0->unk024 = (s16)((u16)arg0->unk024 + 1);
    if ((arg0->flags & EFFECT_FLAG_STOP) && arg0->wait == 0) {
        func_801A0DD4((u8 *)arg0);
        return 2;
    }
    return 0;
}

__asm__(".globl func_801AE0B4\nfunc_801AE0B4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0x3C05801B\n\t.word 0x24A59684\n\t.word 0x3C06801E\n\t.word 0x24C639B0\n\t.word 0x24070028\n\t.word 0x2402000F\n\t.word 0xAFBF001C\n\t.word 0xAFA20010\n\t.word 0x0C06A42C\n\t.word 0xAFA00014\n\t.word 0x3C04801E\n\t.word 0x248435A8\n\t.word 0x3C05801B\n\t.word 0x24A5DFF4\n\t.word 0x24060130\n\t.word 0x0C06837F\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801AE128\nfunc_801AE128:\n\t.word 0x84830024\n\t.word 0x2402000F\n\t.word 0x14620008\n\t.word 0x00000000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xA0400063\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801AE154:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34 */

__asm__(".globl func_801AE15C\nfunc_801AE15C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x2842000F\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x9203002A\n\t.word 0x9205002B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E03000C\n\t.word 0x00052040\n\t.word 0x8C630004\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801AE1D0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801AE1E4(void) {
}

typedef void (*func_801AE1EC_OpFn)(u8 *);
typedef struct { func_801AE1EC_OpFn f[4]; } func_801AE1EC_OpTable;
extern func_801AE1EC_OpTable D_801AE760;
extern u8 D_801AE7A8[];
extern void func_800C4764(u8 *, s32, s32);
extern void func_801A1318(u8 *);

s32 func_801AE1EC(u8 *arg0) {
    func_801AE1EC_OpTable t = D_801AE760;

    func_801A0F88((EffectEntity *)arg0);
    func_801A1318(arg0);
    t.f[arg0[0x29]](arg0);
    if (*(s16 *)(arg0 + 0x24) == 0) {
        func_800C4764(D_801AE7A8, 0, 0x80);
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0DD4(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801AE2C8(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AE2DC(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801AE2F0\nfunc_801AE2F0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x3C05801E\n\t.word 0x8CA3B1B8\n\t.word 0x3C02801E\n\t.word 0x24640438\n\t.word 0xAC43B458\n\t.word 0x3C02801E\n\t.word 0x24636D38\n\t.word 0xACA4B1B8\n\t.word 0xAC44B45C\n\t.word 0x0C06A448\n\t.word 0xACA3B1B8\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801AE348:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

extern u8 D_801DBED8[];
extern s32 func_801AE1EC(u8 *arg0);
extern u8 *func_801A0DFC(u8 *, void *, int, u8 *);
void func_801AE35C(u8 *arg0) {
    arg0[0x63] = 1;
    func_801A0DFC(D_801DBED8, func_801AE1EC, 0x58, arg0);
    arg0[0x29]++;
}

__asm__(".globl func_801AE3B4\nfunc_801AE3B4:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x0806B903\n\t.word 0xA0830029\n\t.L801AE3FC:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801AE40C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801AE414(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801AE428(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801AE450(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AE464(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801AE478(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AE494(void) {
}

__asm__(".globl func_801AE49C\nfunc_801AE49C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x2446E770\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801AE4BC:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801E\n\t.word 0xAC44B1B4\n\t.word 0x9602005C\n\t.word 0x3C03801E\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC64B1B0\n\t.word 0x3C02801E\n\t.word 0x8C43BC80\n\t.word 0x3C02801E\n\t.word 0xAC43BC78\n\t.word 0x3C02801E\n\t.word 0x8C43BC88\n\t.word 0x0806B96A\n\t.word 0x3C02801E\n\t.L801AE58C:\n\t.word 0x3C02801E\n\t.word 0x8C43BC84\n\t.word 0x3C02801E\n\t.word 0xAC43BC78\n\t.word 0x3C02801E\n\t.word 0x8C43BC8C\n\t.word 0x3C02801E\n\t.L801AE5A8:\n\t.word 0xAC43BC7C\n\t.word 0x0C068453\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801E\n\t.word 0x2484BED8\n\t.word 0x3C02801E\n\t.word 0xA440B468\n\t.word 0x3C02801E\n\t.word 0xA600005E\n\t.word 0x0C02CADA\n\t.word 0xA440B46A\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484BC68\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x248435A8\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x24843978\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484B448\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068375\n\t.word 0x02002021\n\t.word 0x0806B9AA\n\t.word 0x24020002\n\t.L801AE6A4:\n\t.word 0x00001021\n\t.L801AE6A8:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x220 */
