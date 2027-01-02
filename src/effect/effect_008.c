/**
 * @file effect_008.c
 * @brief Doom
 */
#include "common.h"
#include "psxsdk/libc.h"
#include "psxsdk/libgte.h"

typedef struct {
    /** 0x00 */ u8 unk00[41];
    /** 0x29 */ u8 unk29;
    /** 0x2A */ u8 unk2A[6];
    /** 0x30 */ VECTOR unk30;
    /** 0x40 */ u8 unk40[4];
    /** 0x44 */ SVECTOR unk44;
    /** 0x4C */ void *unk4C;
    /** 0x50 */ s16 unk50;
} func_801B2504_arg0;

extern u8 D_801B3AFC[];

static void func_801B2504(func_801B2504_arg0 *arg0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0000);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0298);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A02DC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0360);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0380);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A03A0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A03D4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0414);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0474);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A04D0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0538);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A059C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A05FC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0658);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A06C8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0734);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A07A4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0810);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0960);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0A0C);

void func_801A0A2C(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0A34);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0B30);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0C2C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0C64);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0DF4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A0F80);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A110C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A113C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1248);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A12B4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A13BC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A13E4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1570);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A16A4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A16D4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1704);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1734);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1870);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A18A0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A18D0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1900);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1B4C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1B9C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1C40);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1C70);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1CC8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1CEC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1D34);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1D7C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1E34);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1E88);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1EF4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A1F2C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A205C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A215C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A2288);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A22D0);

void func_801A258C(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A2594);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A2658);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A2914);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A296C);

void func_801A298C(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A2994);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A2A58);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A2D40);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A3080);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A36CC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A3DB8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A40DC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A4480);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A4B0C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A5260);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A548C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A55AC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A5C10);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A5E78);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A60C4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A631C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A65A4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A66EC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A6734);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A68C8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A694C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A69F0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A6A68);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A6B34);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A6BC8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A6C40);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A6CD0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A6D48);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A6D78);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A6DD4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A6EA0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A7034);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A726C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A7324);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A7B2C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A7C20);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A8560);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A867C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A86B4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A8760);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A884C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A8864);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A8E90);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A90F8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A91B8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A92D8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A93F8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A9460);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A9EFC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801A9FFC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AA09C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AA324);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AA52C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AA73C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AB1AC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AB1E8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AB228);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AB240);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AB2C8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AB4FC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AB5B0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AB6EC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AB7C8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AB9E0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801ABAEC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801ABC04);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801ABF70);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AC214);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AC284);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AC2D8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AC580);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AC6A8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AC73C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801ACADC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801ACC18);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AD124);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AD1C0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AD1E4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AD260);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AD2E0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AD35C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AD3EC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AD47C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AD580);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AD948);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801ADAC8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801ADB30);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801ADB98);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801ADDA4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AE3C4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AE43C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AE56C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AE698);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AE6FC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AE760);

void func_801AE7A8(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AE7B0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AE850);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AE8D0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AE9DC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEA24);

void func_801AEA6C(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEA74);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEB24);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEC48);

void func_801AECF4(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AECFC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AED9C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEE08);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEE50);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEE84);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEEAC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEEF4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEF28);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEF38);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEF48);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEF58);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEF68);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEF78);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEF88);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEF98);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEFA8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AEFFC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AF0E4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AF138);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AF370);

void func_801AF414(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AF41C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AF4BC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AF6AC);

void func_801AF750(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AF758);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AF7F8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AF8A8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AF904);

void func_801AF94C(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AF954);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AF9F4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AFB68);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AFBEC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AFC84);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AFD1C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AFD4C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AFDD4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AFE94);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AFEC8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AFF64);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801AFFC4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B0268);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B0280);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B0390);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B0470);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B04C8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B0658);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B0690);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B07A4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B08A4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B08F0);

void func_801B0958(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B0960);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B0A00);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B0A2C);

void func_801B0A88(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B0A90);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B0B30);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B0BD0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1814);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1A60);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1ACC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1B8C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1C20);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1C78);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1CD8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1D30);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1D7C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1DC8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1E68);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1EB8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1EEC);

void func_801B1F6C(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B1F74);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2064);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2088);

void func_801B20D0(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B20D8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2270);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B22B0);

void func_801B245C(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2464);

static void func_801B2504(func_801B2504_arg0 *arg0) {
    arg0->unk4C = D_801B3AFC;
    arg0->unk30.vx = arg0->unk30.vy = arg0->unk30.vz = rand() % 1023 + 3072;
    arg0->unk50 = ONE;
    arg0->unk44.vy = rand() & 0xFFF;
    arg0->unk44.vx = rand() % 768 - 384;
    arg0->unk44.vz = rand() % 768 - 384;
    arg0->unk29++;
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2608);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2640);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2674);

void func_801B26BC(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B26C4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B278C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B27CC);

void func_801B2874(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B287C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B291C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B296C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B29B0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2A04);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2A48);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2A8C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2AC0);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2B04);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2B48);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2B80);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2BC4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2C08);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2C3C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2C8C);

void func_801B2CA8(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2CB0);

void func_801B2D8C(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2D94);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2F08);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B2F80);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B3000);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B3040);

void func_801B3068(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B3070);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B3130);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B3144);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B3158);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B31C4);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B321C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B327C);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B3290);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B32B8);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B32FC);

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B3324);

void func_801B3340(void) {
}

INCLUDE_ASM("asm/ovl/effect_008/nonmatchings/effect_008", func_801B3348);
