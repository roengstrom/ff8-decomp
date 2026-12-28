#include "world/we_object11.h"
#include "world/we_object10.h"

#define UNK00_SENTINEL (-1)
#define UNK60_FLAG_2 0x2
#define UNK60_FLAG_4 0x4

enum {
    UNK_800C239C_15 = 15,
    UNK_800C239C_16 = 16,
    UNK_800C239C_19 = 19,
    UNK_800C239C_20 = 20,
    UNK_800C239C_21 = 21,
    UNK_800C239C_22 = 22,
    UNK_800C239C_25 = 25,
    UNK_800C239C_26 = 26,
    UNK_800C239C_28 = 28,
    UNK_800C239C_29 = 29,
};

struct D_800DDB00_unk00 {
    /** 0x00 */ u8 pad00[48];
    /** 0x30 */ s32 unk30;
    /** 0x34 */ s32 unk34;
    /** 0x38 */ s32 unk38;
    /** 0x3C */ s32 unk3C;
};

struct D_800DDB00_unk04 {
    /** 0x00 */ u8 pad00[12];
    /** 0x0C */ SVECTOR unk0C;
    /** 0x14 */ u8 pad14[44];
};

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800BF80C);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800BFBFC);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800BFCC0);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800BFD10);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800BFFEC);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C0084);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C0154);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C0224);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C02D8);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C0CA4);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C0D00);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C1718);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C17E4);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C22B0);

void func_800C239C(s32 arg0, s32 arg1, func_800C239C_arg2 arg2, s32 unused) {
    s32 i;
    s32 j;
    void *packet;
    POLY_FT4 *ft4;
    CVECTOR color;

    if (D_800DDB00[arg0]->unk00.unk00_0 == UNK00_SENTINEL) {
        return;
    }

    switch (arg1) {
    case UNK_800C239C_19:
        D_800DDB00[arg0]->unk60 |= UNK60_FLAG_2;
        D_800DDB00[arg0]->unk04[D_800DDB00[arg0]->unk70 + 1].unk0C = *arg2.unk00_0;
        break;
    case UNK_800C239C_28:
        D_800DDB00[arg0]->unk60 |= UNK60_FLAG_2;
        D_800DDB00[arg0]->unk04[D_800DDB00[arg0]->unk70 + 1].unk0C = *arg2.unk00_0;
        break;
    case UNK_800C239C_20:
    case UNK_800C239C_29:
        D_800DDB00[arg0]->unk60 |= UNK60_FLAG_4;
        D_800DDB00[arg0]->unk04[D_800DDB00[arg0]->unk71 + 1].unk0C = *arg2.unk00_0;
        break;
    case UNK_800C239C_25:
        D_800DDB00[arg0]->unk60 |= UNK60_FLAG_2;
        D_800DDB00[arg0]->unk04[D_800DDB00[arg0]->unk70 + 1].unk0C.vx += arg2.unk00_0->vx;
        D_800DDB00[arg0]->unk04[D_800DDB00[arg0]->unk70 + 1].unk0C.vy += arg2.unk00_0->vy;
        D_800DDB00[arg0]->unk04[D_800DDB00[arg0]->unk70 + 1].unk0C.vz += arg2.unk00_0->vz;
        break;
    case UNK_800C239C_26:
        D_800DDB00[arg0]->unk60 |= UNK60_FLAG_4;
        D_800DDB00[arg0]->unk04[D_800DDB00[arg0]->unk71 + 1].unk0C.vx = arg2.unk00_0->vx;
        D_800DDB00[arg0]->unk04[D_800DDB00[arg0]->unk71 + 1].unk0C.vy = arg2.unk00_0->vy;
        D_800DDB00[arg0]->unk04[D_800DDB00[arg0]->unk71 + 1].unk0C.vz = arg2.unk00_0->vz;
        break;
    case UNK_800C239C_21:
        D_800DDB00[arg0]->unk60 &= ~UNK60_FLAG_2;
        break;
    case UNK_800C239C_22:
        D_800DDB00[arg0]->unk60 &= ~UNK60_FLAG_4;
        break;
    case UNK_800C239C_15:
        for (i = 0; i < LOOKUP_TARGET_BUFFER_COUNT; i++) {
            packet = D_800DDB00[arg0]->unk58[i];
            for (j = 0; j < D_800DDB00[arg0]->unk00.unk00_1->unk30; j++) {
                POLY_G3 *poly = packet;

                SetSemiTrans(poly, arg2.unk00_2);
                packet = &poly[1];
            }
            for (j = 0; j < D_800DDB00[arg0]->unk00.unk00_1->unk34; j++) {
                POLY_G4 *poly = packet;

                SetSemiTrans(poly, arg2.unk00_2);
                packet = &poly[1];
            }
            for (j = 0; j < D_800DDB00[arg0]->unk00.unk00_1->unk38; j++) {
                POLY_FT3 *poly = packet;

                SetSemiTrans(poly, arg2.unk00_2);
                packet = &poly[1];
            }
            ft4 = packet;
            for (j = 0; j < D_800DDB00[arg0]->unk00.unk00_1->unk3C; j++) {
                SetSemiTrans(&ft4[j], arg2.unk00_2);
            }
        }
        break;
    case UNK_800C239C_16:
        color.r = arg2.unk00_1->r;
        color.g = arg2.unk00_1->g;
        color.b = arg2.unk00_1->b;
        for (i = 0; i < LOOKUP_TARGET_BUFFER_COUNT; i++) {
            packet = D_800DDB00[arg0]->unk58[i];
            for (j = 0; j < D_800DDB00[arg0]->unk00.unk00_1->unk30; j++) {
                POLY_G3 *poly = packet;

                setRGB0(poly, color.r, color.g, color.b);
                setRGB1(poly, color.r, color.g, color.b);
                setRGB2(poly, color.r, color.g, color.b);
                packet = &poly[1];
            }
            for (j = 0; j < D_800DDB00[arg0]->unk00.unk00_1->unk34; j++) {
                POLY_G4 *poly = packet;

                setRGB0(poly, color.r, color.g, color.b);
                setRGB1(poly, color.r, color.g, color.b);
                setRGB2(poly, color.r, color.g, color.b);
                packet = &poly[1];
            }
            for (j = 0; j < D_800DDB00[arg0]->unk00.unk00_1->unk38; j++) {
                POLY_FT3 *poly = packet;

                setRGB0(poly, color.r, color.g, color.b);
                packet = &poly[1];
            }
            for (j = 0; j < D_800DDB00[arg0]->unk00.unk00_1->unk3C; j++) {
                POLY_FT4 *poly = packet;

                setRGB0(poly, color.r, color.g, color.b);
                packet = &poly[1];
            }
        }
        break;
    }
}

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C2B04);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C2C00);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3278);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3674);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3714);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3918);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3B74);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3CE4);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3DB0);
