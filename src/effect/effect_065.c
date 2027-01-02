/**
 * @file effect_065.c
 * @brief Great Attractor
 */
#include "common.h"

typedef struct {
    /** 0x00 */ s16 unk00;
    /** 0x02 */ s16 unk02;
    /** 0x04 */ s16 unk04;
    /** 0x06 */ s16 unk06;
    /** 0x08 */ u8 unk08[18];
    /** 0x1A */ s16 unk1A;
    /** 0x1C */ s16 unk1C;
    /** 0x1E */ s16 unk1E;
} D_801B1AC4_Entry;

typedef struct {
    /** 0x00 */ u8 unk00[161424];
    /** 0x27690 */ D_801B1AC4_Entry unk27690[64];
} D_801B1C74_Data;

extern D_801B1AC4_Entry *D_801B1AC4;
extern D_801B1C74_Data *D_801B1C74;

static void func_801A5FF8(void);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A0000);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A0020);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A0310);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A0658);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A0BE0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A1208);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A1534);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A18E0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A1EA8);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A2538);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A2764);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A2788);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A2804);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A2884);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A2900);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A2990);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A2A20);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A2AB0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A2BB4);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A3060);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A31E0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A3248);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A32B0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A34BC);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A3ADC);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A3AFC);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A3B1C);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A3B5C);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A3C2C);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A3C64);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A3D10);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A3DC8);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A3E88);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A3F1C);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A4204);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A42C0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A4390);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A43F8);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A442C);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A445C);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A4494);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A44D0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A4510);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A4568);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A46A8);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A47CC);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A4880);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A4974);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A49FC);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A4AB4);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A4B08);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A4BD0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A4E14);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A4E88);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A4EDC);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A52F4);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A53BC);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A5404);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A587C);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A5A64);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A5AF8);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A5B38);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A5B88);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A5C1C);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A5EA8);

static void func_801A5FF8(void) {
    D_801B1AC4_Entry *p = D_801B1C74->unk27690;
    s32 i;


    for (i = 63; i != -1; p++, i--) {
        if (p->unk06 != 0) {
            if (--p->unk06 == 0) {
                D_801B1AC4 = p;
            } else {
                p->unk00 += p->unk1A;
                p->unk04 += p->unk1E;
                p->unk02 += p->unk1C;
            }
        }
    }
}

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A6090);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A6148);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A61E0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A63F0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A6850);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A6A80);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A6AAC);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A6F54);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A70EC);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A7298);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A75D0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A766C);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A772C);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A77D8);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A789C);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A79E0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A7A64);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A7DD0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A8020);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A82A0);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A830C);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801A8400);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801AA928);

INCLUDE_ASM("asm/ovl/effect_065/nonmatchings/effect_065", func_801AAE78);
