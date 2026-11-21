/**
 * @file effect_086.c
 * @brief Angelo Cannon
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);

extern u8 D_801ADF00[];
extern u8 D_801E76E4[];
extern void func_801ABA48(void);

typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x24512D74\n\t.word 0x02202021\n\t.word 0x3C05801E\n\t.word 0x24A52CA4\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801E\n\t.word 0xAC402694\n\t.word 0x3C02801E\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC402698\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A5DB30\n\t.word 0x24060064\n\t.word 0x0C0684F2\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L801A0114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x24842718\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x24842938\n\t.L801A013C:\n\t.word 0x3C04801E\n\t.word 0x24842EE4\n\t.word 0x3C05801E\n\t.word 0x24A52D84\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C08801E\n\t.word 0x3C02801B\n\t.word 0x24422938\n\t.word 0x3C03801E\n\t.word 0x3409E000\n\t.word 0xAD0226A4\n\t.word 0xAC622C8C\n\t.word 0x00491021\n\t.word 0x3C03801E\n\t.word 0xAC622C94\n\t.word 0x3C03801E\n\t.word 0xAD0226A4\n\t.word 0xAC622C90\n\t.word 0x00491021\n\t.word 0x3C03801E\n\t.word 0xAD0226A4\n\t.word 0x0C02CA80\n\t.word 0xAC622C98\n\t.word 0x3C04801E\n\t.word 0x248429E4\n\t.word 0x3C05801E\n\t.word 0x24A52904\n\t.word 0x24060048\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801F\n\t.word 0x24849244\n\t.word 0x3C05801E\n\t.word 0x24A57864\n\t.word 0x24060450\n\t.word 0x0C02CA80\n\t.word 0x24070006\n\t.word 0x3C04801E\n\t.word 0x24845334\n\t.word 0x3C05801E\n\t.word 0x24A53174\n\t.word 0x24060090\n\t.word 0x0C02CA80\n\t.word 0x2407003C\n\t.word 0x3C04801E\n\t.word 0x248476E4\n\t.word 0x3C05801E\n\t.word 0x24A55344\n\t.word 0x24060098\n\t.word 0x0C02CA80\n\t.word 0x2407003C\n\t.word 0x3C04801E\n\t.word 0x24842C74\n\t.word 0x3C05801E\n\t.word 0x24A529F4\n\t.word 0x24060040\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x3C04801E\n\t.word 0x24847854\n\t.word 0x3C05801E\n\t.word 0x24A576F4\n\t.word 0x24060160\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x3C04801E\n\t.word 0x24842894\n\t.word 0x3C05801E\n\t.word 0x24A52834\n\t.word 0x24060030\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x27C */

s32 func_801A027C(s32 a) {
    extern u8 *D_801ADEFC;
    s32 r = 0;
    if (*(s16 *)(D_801ADEFC + 0x44) == *(s16 *)(D_801ADEFC + 0x40)) {
        if (*(s16 *)(D_801ADEFC + 0x44) == (s16)a - 1) {
            *(s16 *)(D_801ADEFC + 0x44) = a;
            r = 1;
        }
    }
    return r;
}

__asm__(".globl func_801A02C0\nfunc_801A02C0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E05DEFC\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0x94A20046\n\t.word 0x84A30040\n\t.word 0x24420001\n\t.word 0xA4A20046\n\t.word 0x84A20042\n\t.word 0x94A60042\n\t.word 0x10620004\n\t.word 0x00808821\n\t.word 0xA4A60040\n\t.word 0x0C06B59F\n\t.word 0xA4A00046\n\t.L801A0304:\n\t.word 0x8E04DEFC\n\t.word 0x00000000\n\t.word 0x84830042\n\t.word 0x84820044\n\t.word 0x94850044\n\t.word 0x10620004\n\t.word 0x00000000\n\t.word 0xA4850042\n\t.word 0x0C06B59D\n\t.word 0x02202021\n\t.L801A032C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

extern void *D_801ADEFC;

s32 func_801A0344(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x40))) < arg0) ^ 1;
}

extern void *D_801ADEFC;

s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


s32 func_801A0364(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801ADEFC) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0384(void) {
/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}


    for (; i < 4; i++, p += 11) {
        *p &= ~0x200;
    }
}

/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A03B8(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}

void func_801A03F8(void) {
    extern void *D_801ADEFC;


    s32 i;
    u8 *p;
    u8 *q;
    p = ((u8 *)D_800EF2D0);
    i = 0;
    q = ((u8 *)D_801ADEFC);
    i = 0;
    for (;;) {
        if (*(u16 *)p & 2) {
            *(u32 *)(q + 0x20) = *(u16 *)p;
            *(u16 *)p |= 4;
        }
        p += 0x9C;
        q += 4;
        i++;
        if (i >= 7) break;
}
}


void func_801A0458(void) {
    u16 *p = (u16 *)D_800EF2D0;
    s32 i = 0;
    u8 *q = D_801ADEFC;
    for (; i < 7; i++) {
        u16 v = *p;
        if (v & 2) {
            v &= ~4;
            *p = v;
            *p = v | (*(u16 *)(q + 0x20) & 4);
        }
        p = (u16 *)((u8 *)p + 0x9C);
        q += 4;
    }
}

__asm__(".globl func_801A04B4\nfunc_801A04B4:\n\t.word 0x24050003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801B\n\t.word 0x8C63DEFC\n\t.word 0x244401D4\n\t.word 0x2463000C\n\t.L801A04D0:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4820000\n\t.L801A0500:\n\t.word 0x2484009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFF0\n\t.word 0x24630004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A051C\nfunc_801A051C:\n\t.word 0x24060003\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x3C03801B\n\t.word 0x8C63DEFC\n\t.word 0x244401D4\n\t.word 0x2465000C\n\t.L801A0538:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4830000\n\t.word 0x94A20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4830000\n\t.L801A0564:\n\t.word 0x2484009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFF1\n\t.word 0x24A50004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A0580(void) {

    s32 i;
    u8 *p;
    u8 *q;
    i = 0;
    p = ((u8 *)D_800EF2D0);
    q = ((u8 *)D_801ADEFC);
    for (;;) {
        if (*(u16 *)p & 2) {
            *(u32 *)(q + 0x20) = *(u16 *)p;
            *(u16 *)p |= 4;
        }
        p += 0x9C;
        q += 4;
        i++;
        if (i >= 3) break;
}
}

void func_801A05E0(void) {
    s32 i = 0;
    u16 *p = (u16 *)D_800EF2D0;
    u8 *q = D_801ADEFC;
    for (; i < 3; i++) {
        u16 v = *p;
        if (v & 2) {
            v &= ~4;
            *p = v;
            *p = v | (*(u16 *)(q + 0x20) & 4);
        }
        p = (u16 *)((u8 *)p + 0x9C);
        q += 4;
    }
}

__asm__(".globl func_801A063C\nfunc_801A063C:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801B\n\t.word 0x8C46DEFC\n\t.L801A0658:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A0690:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A06AC\nfunc_801A06AC:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801B\n\t.word 0x8C47DEFC\n\t.L801A06C8:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801A06FC:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A0718\nfunc_801A0718:\n\t.word 0x00002821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x3C02801B\n\t.word 0x8C46DEFC\n\t.L801A0734:\n\t.word 0x10A4000D\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A076C:\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A0788\nfunc_801A0788:\n\t.word 0x00003021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x3C02800F\n\t.word 0x2445F2D0\n\t.word 0x3C02801B\n\t.word 0x8C47DEFC\n\t.L801A07A4:\n\t.word 0x10C4000C\n\t.word 0x00000000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x3063FFFB\n\t.word 0xA4A30000\n\t.word 0x94E20020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.L801A07D8:\n\t.word 0x24A5009C\n\t.word 0x24C60001\n\t.word 0x28C20003\n\t.word 0x1440FFEF\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A07F4\nfunc_801A07F4:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801F\n\t.word 0xA2029254\n\t.word 0x0C0083E1\n\t.word 0x26109254\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801F\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC629268\n\t.word 0x3C03801F\n\t.word 0x24020014\n\t.word 0xAC62926C\n\t.word 0x3C03801F\n\t.word 0x24020003\n\t.word 0xAC629270\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern u8 D_801E9254[];
extern s32 D_801E9268;
extern s32 D_801E926C;
extern s32 D_801E9270;
extern s32 func_8002C56C(s32, s32, s32, s32, u8 *, s32);
void func_801A0944(u32 arg0) {
    u8 buf[9];
    s32 ot = (s32)D_800FA5E8 + 0x14;
    s32 i;
    u32 v = arg0;

    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


void func_801A0944(u32 arg0) {
    u8 buf[9];
    s32 ot = (s32)D_800FA5E8 + 0x14;
    s32 i;
    u32 v = arg0;

    for (i = 7; i >= 0; i--) {
        buf[i] = D_801E9254[v & 0xF];
        v >>= 4;
    }
    buf[8] = 0;
    D_800FA5F0 = func_8002C56C(ot, D_800FA5F0, D_801E9268, D_801E926C, buf, D_801E9270);
    D_801E9268 += 0x48;
}


void func_801A09F0(void) {
    D_801E9268 = 0xA;
    D_801E926C += 0xA;
}

void func_801A0A10(void) {
}

void func_801A0A18(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    extern s32 D_801E2C84;
    POLY_FT4 *p = (POLY_FT4 *)D_801E2C84;
    s32 tpageShift = (arg2 & 0x3FF) >> 6;

    setlen(p, 9);
    setcode(p, 0x2F);
    p->tpage = ((arg6 & 3) << 5) | ((((arg3 & 0x100) << 16) >> 20) | 0x80) |
               tpageShift | ((arg3 & 0x200) << 2);
    p->clut = (arg5 << 6) | ((arg4 >> 4) & 0x3F);
    p->x2 = arg0;
    p->x0 = arg0;
    p->u3 = 0xFF;
    p->u1 = 0xFF;
    p->v3 = 0xFF;
    p->v2 = 0xFF;
    p->u2 = 0;
    p->u0 = 0;
    p->v1 = 0;
    p->v0 = 0;
    p->x3 = arg0 + 0x7F;
    p->x1 = arg0 + 0x7F;
    p->y1 = arg1;
    p->y0 = arg1;
    p->y3 = arg1 + 0x7F;
    p->y2 = arg1 + 0x7F;
    AddPrim(D_800FA5E8, p);
    p++;
    D_801E2C84 = (s32)p;
}

extern s32 D_801E2C84;
void func_801A0B14(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801E2C84;
    s32 tpageShift = (arg2 & 0x3FF) >> 6;

    setlen(p, 9);
    setcode(p, 0x2F);
    p->tpage = ((arg6 & 3) << 5) | ((((arg3 & 0x100) << 16) >> 20) | 0x80) |
               tpageShift | ((arg3 & 0x200) << 2);
    p->clut = (arg5 << 6) | ((arg4 >> 4) & 0x3F);
    p->x2 = arg0;
    p->x0 = arg0;
    p->u3 = 0xFF;
    p->u1 = 0xFF;
    p->v3 = 0xFF;
    p->v2 = 0xFF;
    p->u2 = 0;
    p->u0 = 0;
    p->v1 = 0;
    p->v0 = 0;
    p->x3 = arg0 + 0xFF;
    p->x1 = arg0 + 0xFF;
    p->y1 = arg1;
    p->y0 = arg1;
    p->y3 = arg1 + 0xFF;
    p->y2 = arg1 + 0xFF;
    AddPrim(D_800FA5E8, p);
    p++;
    D_801E2C84 = (s32)p;
}

void func_801A0C10(u16 *arg0) {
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
}

void func_801A0C10(u16 *arg0) {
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

void func_801A0C10(u16 *arg0) {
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
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = 0;
    rot->m.m[0][2] = rot->sin;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[1][1] = ONE;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = -rot->sin;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = rot->cos;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0C10(u16 *arg0) {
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
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = 0;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[0][2] = rot->sin;
    rot->m.m[1][0] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[1][1] = ONE;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = rot->cos;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0C10(u16 *arg0) {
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
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = 0;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[0][2] = rot->sin;
    rot->m.m[1][0] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[1][1] = ONE;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = rot->cos;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0C10(u16 *arg0) {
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
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = 0;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[0][2] = rot->sin;
    rot->m.m[1][0] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[1][1] = ONE;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = rot->cos;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0C10(u16 *arg0) {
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
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = 0;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[0][2] = rot->sin;
    rot->m.m[1][0] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[1][1] = ONE;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = rot->cos;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0C10(u16 *arg0) {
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
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = 0;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[0][2] = rot->sin;
    rot->m.m[1][0] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[1][1] = ONE;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = rot->cos;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0B14(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = (POLY_FT4 *)D_801E2C84;
    s32 tpageShift = (arg2 & 0x3FF) >> 6;

    setlen(p, 9);
    setcode(p, 0x2F);
    p->tpage = ((arg6 & 3) << 5) | ((((arg3 & 0x100) << 16) >> 20) | 0x80) |
               tpageShift | ((arg3 & 0x200) << 2);
    p->clut = (arg5 << 6) | ((arg4 >> 4) & 0x3F);
    p->x2 = arg0;
    p->x0 = arg0;
    p->u3 = 0xFF;
    p->u1 = 0xFF;
    p->v3 = 0xFF;
    p->v2 = 0xFF;
    p->u2 = 0;
    p->u0 = 0;
    p->v1 = 0;
    p->v0 = 0;
    p->x3 = arg0 + 0xFF;
    p->x1 = arg0 + 0xFF;
    p->y1 = arg1;
    p->y0 = arg1;
    p->y3 = arg1 + 0xFF;
    p->y2 = arg1 + 0xFF;
    AddPrim(D_800FA5E8, p);
    p++;
    D_801E2C84 = (s32)p;
    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = ONE;
    rot->m.m[0][1] = 0;
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[2][2] = rot->cos;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0C10(u16 *arg0) {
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

void func_801A0C48(MATRIX *m, s32 angle) {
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

void func_801A0DD8(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = rot->sin;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = ONE;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = rot->cos;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0F64(MATRIX *m, s32 angle) {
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

typedef struct {
    u8 pad[4];
    s16 unk4;
    u8 pad2[0xA];
    s16 unk10;
} Heading59;

s32 func_801A10F0(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

__asm__(".globl func_801A1120\nfunc_801A1120:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0x24040020\n\t.word 0xAFBF0020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA020009\n\t.word 0xBA020006\n\t.word 0xAA03000D\n\t.word 0xBA03000A\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x96220002\n\t.word 0x2603000C\n\t.word 0xA4620002\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA4620004\n\t.word 0x26020006\n\t.word 0x844C0000\n\t.word 0x844D0002\n\t.word 0x48CC0000\n\t.word 0x844E0004\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0x846C0000\n\t.word 0x846D0002\n\t.word 0x846E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B78000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0002\n\t.word 0xA60E0004\n\t.word 0x02002021\n\t.word 0x0C00FC43\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C0103E9\n\t.word 0x02602821\n\t.word 0x0C02CDAE\n\t.word 0x24040020\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_801A122C\nfunc_801A122C:\n\t.word 0x27BDFFD8\n\t.word 0x24021000\n\t.word 0xAFBF0020\n\t.word 0xA7A00010\n\t.word 0xA7A20012\n\t.word 0xA7A00014\n\t.word 0x94C20000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20018\n\t.word 0x94C20002\n\t.word 0x94A30002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A2001A\n\t.word 0x94A30004\n\t.word 0x27A50018\n\t.word 0x94C20004\n\t.word 0x27A60010\n\t.word 0x00431023\n\t.word 0x0C068448\n\t.word 0xA7A2001C\n\t.word 0x8FBF0020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

typedef struct {
    u8 pad[0x1C];
    SVECTOR pos;
} ScatterEntity;

void func_801A1298(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_801A0C10((u16 *)&m);
    func_801A0DD8(&m, angles.vy);
    func_801A0C48(&m, angles.vx);
    in.vx = 0;
    in.vy = 0;
    in.vz = rand() % radius;
    ApplyMatrixSV(&m, &in, &out);
    arg0->pos.vx += out.vx;
    arg0->pos.vy += out.vy;
    arg0->pos.vz += out.vz;
}

void func_801A13A0(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;
    if (p != NULL) {
        p[0x28]--;

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A13C8\nfunc_801A13C8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x0806854F\n\t.word 0x00001021\n\t.L801A13F8:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A1404:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A1410:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A1424:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x0806854E\n\t.word 0xACE70010\n\t.L801A143C:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068516\n\t.word 0xACE70014\n\t.L801A1454:\n\t.word 0xACE20014\n\t.L801A1458:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A1538:\n\t.word 0x00E01021\n\t.L801A153C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A1554(EffectEntity *entity) {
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

void func_801A1688(u8 *arg0, u8 *arg1) {
    memcpy(arg1, p + 0x30, 8);
}

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
    memcpy(arg1, p + 0x40, 8);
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
    memcpy(arg1, p + 0x38, 8);
}

void func_801A16B8(u8 *arg0, u8 *arg1) {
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
    memcpy(arg1, p + 0x30, 8);
}

void func_801A16E8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
    memcpy(arg1, p + 0x38, 8);
}

void func_801A1718(EffectEntity *entity) {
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

void func_801A1854(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A1884(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A18B4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A18E4\nfunc_801A18E4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A1990:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x0806868A\n\t.word 0xA6220018\n\t.L801A1A08:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A1A28:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x0806869B\n\t.word 0xA622001A\n\t.L801A1A4C:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A1A6C:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x080686AC\n\t.word 0xA622001C\n\t.L801A1A90:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A1AB0:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A1AC4:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A1B30(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

__asm__(".globl func_801A1B80\nfunc_801A1B80:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x94440050\n\t.word 0x94430048\n\t.word 0x9445004A\n\t.word 0x94460054\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x00043C03\n\t.word 0x94430052\n\t.word 0x9442004C\n\t.word 0x00651823\n\t.word 0x00C23023\n\t.word 0x00031C00\n\t.word 0x00032C03\n\t.word 0x00A7102A\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00061C03\n\t.word 0x0067102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x000417C2\n\t.word 0x08068707\n\t.word 0x00E21021\n\t.L801A1BE8:\n\t.word 0x000617C2\n\t.word 0x08068707\n\t.word 0x00621021\n\t.L801A1BF4:\n\t.word 0x00063400\n\t.word 0x00062403\n\t.word 0x0085102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x000617C2\n\t.word 0x08068707\n\t.word 0x00821021\n\t.L801A1C14:\n\t.word 0x000317C2\n\t.word 0x00A21021\n\t.L801A1C1C:\n\t.word 0x03E00008\n\t.word 0x00021043"); /* 0xA4 */

s16 func_801A1C24(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

__asm__(".globl func_801A1C54\nfunc_801A1C54:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x94430050\n\t.word 0x94450048\n\t.word 0x94440054\n\t.word 0x9442004C\n\t.word 0x00651823\n\t.word 0x00822023\n\t.word 0x00031C00\n\t.word 0x00033403\n\t.word 0x00042400\n\t.word 0x00042C03\n\t.word 0x00A6102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x000417C2\n\t.word 0x08068729\n\t.word 0x00A21021\n\t.L801A1C9C:\n\t.word 0x000317C2\n\t.word 0x00C21021\n\t.L801A1CA4:\n\t.word 0x03E00008\n\t.word 0x00021043"); /* 0x58 */


s16 func_801A1CAC(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_801A1CD0(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1D18(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

s16 func_801A1D60(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1E18(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1E6C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A1ED8(s32 *dst, s32 count) {
void func_801A1F10(SVECTOR *out) {
    s16 n = 0, maxZ = 0, minZ = 0, maxX = 0, minX = 0;
    s32 i;
    for (i = 0; i < count / 4; i++) {
        *dst++ = 0;
    }
}

    SVECTOR unused; // keeps the original stack frame; dropping it changes codegen

    for (i = 3; i < 7; i++) {
        BattleEffectSlot *slot = &D_800EF2D0[i];
        if (slot->flags & BATTLE_SLOT_FLAG_UNK02) {
            if (n == 0) {
                maxX = minX = slot->pos.vx;
                maxZ = minZ = slot->pos.vz;
            } else {
                if (slot->pos.vx < minX) {
                    minX = slot->pos.vx;
                } else if (maxX < slot->pos.vx) {
                    maxX = slot->pos.vx;
                }
                if (slot->pos.vz < minZ) {
                    minZ = slot->pos.vz;
                } else if (maxZ < slot->pos.vz) {
                    maxZ = slot->pos.vz;
                }
            }
            n++;
        }
    }
    out->vx = (minX + maxX) / 2;
    out->vy = 0;
    out->vz = (minZ + maxZ) / 2;
}

typedef struct { volatile u16 unk0; u8 pad02[0x1C - 0x02]; volatile s16 unk1C; s16 unk1E; volatile s16 unk20; u8 pad22[0x9C - 0x22]; } func_801A2040_slot;
void func_801A2040(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A2040_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A2040_slot *)(base + 0x1D4);
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    do {
        if (slot->unk0 & 2) {
            out[0] = (u16)(out[0] + slot->unk1C);
            count++;
            out[2] = (u16)(out[2] + slot->unk20);
        }
        i++;
        slot++;
    } while (i < 7);
    if (count != 0) {
        out[0] = (u16)(((s16)out[0]) / count);
        out[2] = (u16)(((s16)out[2]) / count);
    }
}

void func_801A2140(u16 *arg0) {
    s32 i;
    SVECTOR sp;
    u16 count = 0;
    u16 maxZ = 0, minZ = 0, maxX = 0, minX = 0;

    for (i = 0; i < 3; i++) {
        u8 *p = (u8 *)D_800EF2D0 + i * 0x9C;
        if (!(*(u16 *)p & 2)) continue;
        if ((count << 0x10) == 0) {
            maxX = *(u16 *)(p + 0x1C);
            maxZ = *(u16 *)(p + 0x20);
            minX = maxX;
            minZ = maxZ;
        } else {
            if (*(s16 *)(p + 0x1C) < (s16)minX) {
                minX = *(u16 *)(p + 0x1C);
            } else if ((s16)maxX < *(s16 *)(p + 0x1C)) {
                maxX = *(u16 *)(p + 0x1C);
            }
            if (*(s16 *)(p + 0x20) < (s16)minZ) {
                minZ = *(u16 *)(p + 0x20);
            } else if ((s16)maxZ < *(s16 *)(p + 0x20)) {
                maxZ = *(u16 *)(p + 0x20);
            }
        }
        count++;
    }
    arg0[0] = (s16)(((s16)minX + (s16)maxX) / 2);
    arg0[1] = 0;
    arg0[2] = (s16)(((s16)minZ + (s16)maxZ) / 2);
}

void func_801A226C(u8 *a0) {
    extern s32 D_801E2694;
    u16 v;
    u8 b;
    if (D_801E2694) return;
    v = *(u16 *)(a0 + 0x38) - 1;
    *(u16 *)(a0 + 0x38) = v;
    if ((s16)v > 0) return;
    b = a0[0x29] + 1;
    *(u16 *)(a0 + 0x38) = 0;
    a0[0x29] = b;
}

__asm__(".globl func_801A22B4\nfunc_801A22B4:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x080688F6\n\t.word 0xA7C20026\n\t.L801A232C:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801E\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801E\n\t.word 0x8C422694\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x080688F7\n\t.word 0x24020001\n\t.L801A239C:\n\t.word 0x87C2003A\n\t.word 0x8C632694\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L801A23D8:\n\t.word 0x24020001\n\t.L801A23DC:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C098010\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30A5F0\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C098010\n\t.word 0xAD30A5F0\n\t.L801A253C:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

void func_801A2570(void) {
}

__asm__(".section .rodata\n\tD_801ADD88:\n\t.word func_801A226C\n\t.word func_801A22B4\n\t.word func_801A2570\n\t.section .text");

extern s32 D_801E2694;
typedef void (*OpFn_801A2578)(u8 *);
typedef struct { OpFn_801A2578 f0, f1, f2; } OpTable_801A2578;
extern OpTable_801A2578 D_801ADD88;

s32 func_801A2578(u8 *arg0) {
    OpTable_801A2578 t = D_801ADD88;

    ((OpFn_801A2578 *)&t)[arg0[0x29]](arg0);
    if (D_801E2694 == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A263C\nfunc_801A263C:\n\t.word 0x27BDFFB0\n\t.word 0xAFBE0048\n\t.word 0x0080F021\n\t.word 0xAFBF004C\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x87C2003A\n\t.word 0x8FC70034\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x93A3001B\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24080001\n\t.word 0x97C20026\n\t.word 0x00004021\n\t.word 0x34420001\n\t.word 0x080689D8\n\t.word 0xA7C20026\n\t.L801A26B4:\n\t.word 0x240200FE\n\t.word 0x1462001A\n\t.word 0x3C03801E\n\t.word 0x87C20024\n\t.word 0x93A3001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400024\n\t.word 0x24020001\n\t.word 0x3C02801E\n\t.word 0x8C422694\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.word 0x00021400\n\t.word 0x00021383\n\t.word 0x00471021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x00000000\n\t.word 0xABC30033\n\t.word 0xBBC30030\n\t.word 0x080689D9\n\t.word 0x24020001\n\t.L801A2724:\n\t.word 0x87C2003A\n\t.word 0x8C632694\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x00000000\n\t.word 0xABC40033\n\t.word 0xBBC40030\n\t.word 0x14600006\n\t.word 0x24020001\n\t.word 0x97C2003A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2003A\n\t.L801A2760:\n\t.word 0x24020001\n\t.L801A2764:\n\t.word 0x15020057\n\t.word 0x3C150078\n\t.word 0x36B500A0\n\t.word 0x3C090078\n\t.word 0x35290140\n\t.word 0x3C1700F0\n\t.word 0x36F700A0\n\t.word 0x3C028010\n\t.word 0xAFA90020\n\t.word 0x3C098010\n\t.word 0x24130005\n\t.word 0x2414002A\n\t.word 0x241200A0\n\t.word 0x3C160078\n\t.word 0x8C51A5E8\n\t.word 0x8D30A5F0\n\t.word 0x8FC20030\n\t.word 0x2631001C\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0xAE020004\n\t.word 0xA2130003\n\t.word 0xA2140007\n\t.word 0xAE000008\n\t.word 0xAE12000C\n\t.word 0xAE160010\n\t.word 0x0C013561\n\t.word 0xAE150014\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x8FC30030\n\t.word 0x24020140\n\t.word 0xA2130003\n\t.word 0xAE120008\n\t.word 0xAE02000C\n\t.word 0xAE150010\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE090014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x8FC30030\n\t.word 0x3C0200F0\n\t.word 0xA2130003\n\t.word 0xAE160008\n\t.word 0xAE15000C\n\t.word 0xAE020010\n\t.word 0xAE170014\n\t.word 0xAE030004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x3C0300F0\n\t.word 0x34630140\n\t.word 0x8FC20030\n\t.word 0x02202021\n\t.word 0xA2130003\n\t.word 0xAE150008\n\t.word 0x8FA90020\n\t.word 0x02002821\n\t.word 0xAE09000C\n\t.word 0xAE170010\n\t.word 0xAE030014\n\t.word 0xAE020004\n\t.word 0x0C013561\n\t.word 0xA2140007\n\t.word 0x26100018\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x2610000C\n\t.word 0x3C098010\n\t.word 0xAD30A5F0\n\t.L801A28C4:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

__asm__(".globl func_801A28F8\nfunc_801A28F8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020038\n\t.word 0x00021400\n\t.word 0x1C400007\n\t.word 0x00000000\n\t.word 0x0C06898F\n\t.word 0xA6000038\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A293C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

s32 func_801A263C();                                  /* extern */

void func_801A2950(void) {
    func_801A263C();
}

void func_801A2970(void) {
}

__asm__(".section .rodata\n\tD_801ADD94:\n\t.word func_801A28F8\n\t.word func_801A2950\n\t.word func_801A2970\n\t.section .text\n");
typedef void (*func_801A2978_OpFn)(u8 *);
typedef struct { func_801A2978_OpFn f0, f1, f2; } func_801A2978_OpTable;
extern func_801A2978_OpTable D_801ADD94;
extern s32 D_801E2694;

s32 func_801A2978(u8 *arg0) {
    func_801A2978_OpTable t = D_801ADD94;

    ((func_801A2978_OpFn *)&t)[arg0[0x29]](arg0);
    if (D_801E2694 == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}

#define UVB_EMIT_TRI func_801A2A3C
#define UVB_EMIT_QUAD func_801A2D24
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

__asm__(".globl func_801A3064\nfunc_801A3064:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014A\n\t.word 0xAD59002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A30B4:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A312C:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A3150:\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400107\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x104000F8\n\t.word 0x00000000\n\t.L801A31D4:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A320C:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3224:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A323C:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3254:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A326C:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A3288:\n\t.word 0x24020007\n\t.word 0x106200C8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200C5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A32D8:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A32F4:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068CE3\n\t.word 0xA122001C\n\t.L801A3380:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A338C:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068D02\n\t.word 0xA122001D\n\t.L801A33FC:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A3408:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068D21\n\t.word 0xAD040004\n\t.L801A3480:\n\t.word 0xAD000004\n\t.L801A3484:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068D55\n\t.word 0xAD040004\n\t.L801A3550:\n\t.word 0xAD000004\n\t.L801A3554:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068D69\n\t.word 0x010D1824\n\t.L801A357C:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A35A4:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A35B0:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBD\n\t.word 0x27390014\n\t.L801A35C4:\n\t.word 0xAD59002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

__asm__(".globl func_801A35E4\nfunc_801A35E4:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00172\n\t.word 0xAD79002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A3634:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A36AC:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A36D0:\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440012D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040011E\n\t.word 0x00000000\n\t.L801A375C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A37AC:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A37C4:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A37DC:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A37F4:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A380C:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A3824:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A384C:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A3868:\n\t.word 0x2402000F\n\t.word 0x106200D8\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200D5\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A38B8:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801A38D4:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068E63\n\t.word 0xA1220024\n\t.L801A397C:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A398C:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068E8A\n\t.word 0xA1220025\n\t.L801A3A18:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A3A28:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068EA9\n\t.word 0xAD040004\n\t.L801A3AA0:\n\t.word 0xAD000004\n\t.L801A3AA4:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068EDD\n\t.word 0xAD040004\n\t.L801A3B70:\n\t.word 0xAD000004\n\t.L801A3B74:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068EF1\n\t.word 0x010D1824\n\t.L801A3B9C:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A3BC4:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A3BD0:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE95\n\t.word 0x27390018\n\t.L801A3BE4:\n\t.word 0xAD79002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

__asm__(".globl func_801A3C04\nfunc_801A3C04:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90014\n\t.L801A3C4C:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801A3CC4:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801A3CE8:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801A3D48:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3D80:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3D98:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3DB0:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3DC8:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3DE0:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A3DFC:\n\t.word 0x24020007\n\t.word 0x1062003D\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062003A\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08068FA2\n\t.word 0x00000000\n\t.L801A3E70:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A3E88:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A3EA4:\n\t.word 0x2529001C\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3EF8:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF51\n\t.word 0x25AD0014\n\t.L801A3F0C:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

__asm__(".globl func_801A3F28\nfunc_801A3F28:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D43002C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D6\n\t.word 0xAD4D002C\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0018\n\t.word 0x24E9001C\n\t.L801A3F70:\n\t.word 0x9564FFF0\n\t.word 0x9563FFF2\n\t.word 0x9562FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A3FE8:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A400C:\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801A406C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A40BC:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A40D4:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A40EC:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A4104:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A411C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A4134:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A415C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A4178:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806908B\n\t.word 0x00000000\n\t.L801A4208:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A422C:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A4248:\n\t.word 0x25290024\n\t.word 0x8D420038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A429C:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF31\n\t.word 0x25AD0018\n\t.L801A42B0:\n\t.word 0xAD4D002C\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_801A42CC\nfunc_801A42CC:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015A\n\t.word 0xAD58002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A431C:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A4394:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A43B8:\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400117\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400108\n\t.word 0x00000000\n\t.L801A443C:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A4474:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A448C:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A44A4:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A44BC:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A44D4:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A44F0:\n\t.word 0x24020007\n\t.word 0x106200D8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08069160\n\t.word 0x00000000\n\t.L801A4568:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A4580:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A459C:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806918D\n\t.word 0xA1220024\n\t.L801A4628:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A4634:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080691AC\n\t.word 0xA1220025\n\t.L801A46A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A46B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080691CB\n\t.word 0xAD040004\n\t.L801A4728:\n\t.word 0xAD000004\n\t.L801A472C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080691FF\n\t.word 0xAD040004\n\t.L801A47F8:\n\t.word 0xAD000004\n\t.L801A47FC:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08069213\n\t.word 0x010D1824\n\t.L801A4824:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A484C:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A4858:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAD\n\t.word 0x2718001C\n\t.L801A486C:\n\t.word 0xAD58002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

__asm__(".globl func_801A488C\nfunc_801A488C:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C0018C\n\t.word 0xAD6F002C\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246D0024\n\t.word 0x00E04821\n\t.L801A48DC:\n\t.word 0x95A4FFE4\n\t.word 0x95A3FFE6\n\t.word 0x95A2FFE8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1220003\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A4954:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A4978:\n\t.word 0x8DA2FFEC\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DA2FFF0\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x8DA2FFF4\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x00021402\n\t.word 0xAD220030\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400147\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400138\n\t.word 0x00000000\n\t.L801A4A04:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A4A54:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A4A6C:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A4A84:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A4A9C:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A4AB4:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A4ACC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A4AF4:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A4B10:\n\t.word 0x2402000F\n\t.word 0x106200F2\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200EF\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25E30018\n\t.word 0x25E2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9B60000\n\t.word 0xC9A60000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080692F2\n\t.word 0x00000000\n\t.L801A4BA4:\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.L801A4BC8:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801A4BE4:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230018\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230024\n\t.word 0x91240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220018\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220024\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08069327\n\t.word 0xA1220030\n\t.L801A4C8C:\n\t.word 0xA128000C\n\t.word 0xA12A0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L801A4C9C:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220019\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806934E\n\t.word 0xA1220031\n\t.L801A4D28:\n\t.word 0xA128000D\n\t.word 0xA12A0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L801A4D38:\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290040\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806936D\n\t.word 0xAD040004\n\t.L801A4DB0:\n\t.word 0xAD000004\n\t.L801A4DB4:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080693A1\n\t.word 0xAD040004\n\t.L801A4E80:\n\t.word 0xAD000004\n\t.L801A4E84:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x080693B5\n\t.word 0x010E1824\n\t.L801A4EAC:\n\t.word 0x25290034\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EE1824\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.L801A4ED4:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A4EE0:\n\t.word 0x24A50001\n\t.word 0x25AD0024\n\t.word 0x00A6102A\n\t.word 0x1440FE7B\n\t.word 0x25EF0024\n\t.L801A4EF4:\n\t.word 0xAD6F002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x688 */

__asm__(".globl func_801A4F14\nfunc_801A4F14:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB40010\n\t.word 0x00A0A021\n\t.word 0xAFB50014\n\t.word 0x00C0A821\n\t.word 0xAFB20008\n\t.word 0x00009021\n\t.word 0xAFB60018\n\t.word 0xAFB3000C\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D63002C\n\t.word 0x8D710004\n\t.word 0x24620004\n\t.word 0x8C730000\n\t.word 0x00403021\n\t.word 0x1A6001C4\n\t.word 0xAD66002C\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x24790024\n\t.word 0x24E90028\n\t.L801A4F74:\n\t.word 0x9724FFE4\n\t.word 0x9723FFE6\n\t.word 0x9722FFE8\n\t.word 0x00042080\n\t.word 0x02242021\n\t.word 0x00031880\n\t.word 0x02231821\n\t.word 0x00021080\n\t.word 0x02221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA122FFDB\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A4FEC:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A5010:\n\t.word 0x8F22FFEC\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8F22FFF0\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8F22FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x00021402\n\t.word 0xAD220008\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440017F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400170\n\t.word 0x00000000\n\t.L801A509C:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9722FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x02221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A50EC:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A5104:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A511C:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A5134:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A514C:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A5164:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A518C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A51A8:\n\t.word 0x2402000F\n\t.word 0x1062012A\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620127\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x24C30018\n\t.word 0x24C2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xCB360000\n\t.word 0xCB260000\n\t.word 0x8D76000C\n\t.word 0x00000000\n\t.word 0x48964000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08069497\n\t.word 0x00000000\n\t.L801A5238:\n\t.word 0x8F22FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8F22FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A525C:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801A5278:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02826021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124FFE4\n\t.word 0x95620018\n\t.word 0x9123FFF0\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123FFFC\n\t.word 0x91240008\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122FFE4\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA122FFF0\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122FFFC\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080694CC\n\t.word 0xA1220008\n\t.L801A5320:\n\t.word 0xA128FFE4\n\t.word 0xA12AFFF0\n\t.word 0xA123FFFC\n\t.word 0xA1240008\n\t.L801A5330:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0x00E05021\n\t.word 0x9124FFE5\n\t.word 0x9123FFF1\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123FFFD\n\t.word 0x91240009\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122FFE5\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA122FFF1\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122FFFD\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080694F3\n\t.word 0xA1220009\n\t.L801A53BC:\n\t.word 0xA128FFE5\n\t.word 0xA12AFFF1\n\t.word 0xA123FFFD\n\t.word 0xA1240009\n\t.L801A53CC:\n\t.word 0x00E05021\n\t.L801A53D0:\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x25290040\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069512\n\t.word 0xAD040004\n\t.L801A5444:\n\t.word 0xAD000004\n\t.L801A5448:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0x01051024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x00651824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x01451024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069546\n\t.word 0xAD040004\n\t.L801A5514:\n\t.word 0xAD000004\n\t.L801A5518:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08069593\n\t.word 0x01051824\n\t.L801A5540:\n\t.word 0x9123FFDC\n\t.word 0x95640064\n\t.word 0x9122FFE8\n\t.word 0x00641823\n\t.word 0x00606821\n\t.word 0x00444023\n\t.word 0x01007021\n\t.word 0x00031C00\n\t.word 0x9122FFF4\n\t.word 0x00031C03\n\t.word 0x00445023\n\t.word 0x91220000\n\t.word 0x01407821\n\t.word 0x00442023\n\t.word 0x04600037\n\t.word 0x0080C021\n\t.word 0x00081400\n\t.word 0x00024403\n\t.word 0x05000033\n\t.word 0x000A1400\n\t.word 0x00025403\n\t.word 0x05400030\n\t.word 0x00041400\n\t.word 0x00022403\n\t.word 0x0480002D\n\t.word 0x28620009\n\t.word 0x14400002\n\t.word 0x29020009\n\t.word 0x240D0008\n\t.L801A55B4:\n\t.word 0x14400002\n\t.word 0x29420009\n\t.word 0x240E0008\n\t.L801A55C0:\n\t.word 0x14400002\n\t.word 0x28820009\n\t.word 0x240F0008\n\t.L801A55CC:\n\t.word 0x14400002\n\t.word 0x000D1400\n\t.word 0x24180008\n\t.L801A55D8:\n\t.word 0x00021303\n\t.word 0xA122FFDE\n\t.word 0xA122FFDD\n\t.word 0xA122FFDC\n\t.word 0x000E1400\n\t.word 0x00021303\n\t.word 0xA122FFEA\n\t.word 0xA122FFE9\n\t.word 0xA122FFE8\n\t.word 0x000F1400\n\t.word 0x00021303\n\t.word 0xA122FFF6\n\t.word 0xA122FFF5\n\t.word 0xA122FFF4\n\t.word 0x00181400\n\t.word 0x00021303\n\t.word 0xA1220002\n\t.word 0xA1220001\n\t.word 0xA1220000\n\t.word 0x25290034\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E51824\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.L801A564C:\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A5658:\n\t.word 0x26520001\n\t.word 0x27390024\n\t.word 0x0253102A\n\t.word 0x1440FE43\n\t.word 0x24C60024\n\t.L801A566C:\n\t.word 0xAD66002C\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x788 */

__asm__(".globl func_801A569C\nfunc_801A569C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A56DC:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE03002C\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068A8F\n\t.word 0x02403021\n\t.word 0x080695CF\n\t.word 0x00403821\n\t.L801A5734:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A573C:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068B49\n\t.word 0x02403021\n\t.word 0x080695DC\n\t.word 0x00403821\n\t.L801A5768:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A5770:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068C19\n\t.word 0x02403021\n\t.word 0x080695E9\n\t.word 0x00403821\n\t.L801A579C:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A57A4:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068D79\n\t.word 0x02403021\n\t.word 0x080695F6\n\t.word 0x00403821\n\t.L801A57D0:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A57D8:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068F01\n\t.word 0x02403021\n\t.word 0x08069603\n\t.word 0x00403821\n\t.L801A5804:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A580C:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068FCA\n\t.word 0x02403021\n\t.word 0x08069610\n\t.word 0x00403821\n\t.L801A5838:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A5840:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0690B3\n\t.word 0x02403021\n\t.word 0x0806961D\n\t.word 0x00403821\n\t.L801A586C:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A5874:\n\t.word 0x8E03002C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069223\n\t.word 0x02403021\n\t.word 0x0806962A\n\t.word 0x00403821\n\t.L801A58A0:\n\t.word 0x24620004\n\t.word 0xAE02002C\n\t.L801A58A8:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

__asm__(".globl func_801A58C8\nfunc_801A58C8:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC820004\n\t.L801A58F4:\n\t.word 0x8C830000\n\t.word 0x90880008\n\t.word 0x90890009\n\t.word 0x8C620000\n\t.word 0x908A000A\n\t.word 0x00621821\n\t.word 0xAC83002C\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x2462001C\n\t.word 0xAC82002C\n\t.word 0x8C62001C\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C0693C5\n\t.word 0x00000000\n\t.word 0x08069656\n\t.word 0x00403821\n\t.L801A5950:\n\t.word 0x24620020\n\t.word 0xAC82002C\n\t.L801A5958:\n\t.word 0x8FBF0010\n\t.word 0x00E01021\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_801A5968\nfunc_801A5968:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFBF0038\n\t.word 0xAFB00030\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400047\n\t.word 0x00000000\n\t.word 0x0C068304\n\t.word 0x27A40010\n\t.word 0x86250046\n\t.word 0x0C068376\n\t.word 0x27A40010\n\t.word 0x86250044\n\t.word 0x0C068312\n\t.word 0x27A40010\n\t.word 0x86250048\n\t.word 0x0C0683D9\n\t.word 0x27A40010\n\t.word 0x8622001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8622001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86220020\n\t.word 0x26250030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x3C108010\n\t.word 0x8E23004C\n\t.word 0x8E07A5F0\n\t.word 0x00402021\n\t.word 0xAC830000\n\t.word 0x8A220043\n\t.word 0x9A220040\n\t.word 0x00000000\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0x24020030\n\t.word 0x24060002\n\t.word 0xAC820014\n\t.word 0x00401821\n\t.word 0x24020100\n\t.word 0x86250050\n\t.word 0x346300C0\n\t.word 0xA4820022\n\t.word 0xA4820020\n\t.word 0xA482002A\n\t.word 0xA4820028\n\t.word 0x3C028010\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xAC830014\n\t.word 0xAC85000C\n\t.word 0x8C45A5E8\n\t.word 0x86230052\n\t.word 0x24A50044\n\t.word 0x0C0695A7\n\t.word 0xAC830010\n\t.word 0x24040068\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801A5AA8:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A5AC0\nfunc_801A5AC0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFBF0038\n\t.word 0xAFB00030\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400042\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x0C0103E9\n\t.word 0x27A50010\n\t.word 0x86250048\n\t.word 0x0C0683D9\n\t.word 0x27A40010\n\t.word 0x8622001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8622001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86220020\n\t.word 0x26250030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x3C108010\n\t.word 0x8E23004C\n\t.word 0x8E07A5F0\n\t.word 0x00402021\n\t.word 0xAC830000\n\t.word 0x8A220043\n\t.word 0x9A220040\n\t.word 0x00000000\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0x24020030\n\t.word 0x24060002\n\t.word 0xAC820014\n\t.word 0x00401821\n\t.word 0x24020100\n\t.word 0x86250050\n\t.word 0x346300C0\n\t.word 0xA4820022\n\t.word 0xA4820020\n\t.word 0xA482002A\n\t.word 0xA4820028\n\t.word 0x3C028010\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xAC830014\n\t.word 0xAC85000C\n\t.word 0x8C45A5E8\n\t.word 0x86230052\n\t.word 0x24A50044\n\t.word 0x0C0695A7\n\t.word 0xAC830010\n\t.word 0x24040068\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801A5BEC:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_801A5C04\nfunc_801A5C04:\n\t.word 0x27BDFFB8\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFB3003C\n\t.word 0x00A09821\n\t.word 0xAFB00030\n\t.word 0x00C08021\n\t.word 0xAFBF0040\n\t.word 0xAFB20038\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440004B\n\t.word 0x00E09021\n\t.word 0x0C068304\n\t.word 0x27A40010\n\t.word 0x86250046\n\t.word 0x0C068376\n\t.word 0x27A40010\n\t.word 0x86250044\n\t.word 0x0C068312\n\t.word 0x27A40010\n\t.word 0x86250048\n\t.word 0x0C0683D9\n\t.word 0x27A40010\n\t.word 0x8622001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8622001E\n\t.word 0x27A40010\n\t.word 0xAFA20028\n\t.word 0x86220020\n\t.word 0x26250030\n\t.word 0x0C010159\n\t.word 0xAFA2002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x8E23004C\n\t.word 0x00402021\n\t.word 0xAC830000\n\t.word 0x8A220043\n\t.word 0x9A220040\n\t.word 0x00000000\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0x24020030\n\t.word 0x24060002\n\t.word 0xAC820014\n\t.word 0x00401821\n\t.word 0x24020100\n\t.word 0x86250050\n\t.word 0x346300C0\n\t.word 0xA4900018\n\t.word 0x3C108010\n\t.word 0xA492001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4820022\n\t.word 0xA4820020\n\t.word 0xAC830014\n\t.word 0xAC85000C\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xA8820027\n\t.word 0xB8820024\n\t.word 0xA883002B\n\t.word 0xB8830028\n\t.word 0x3C028010\n\t.word 0x86230052\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24A50044\n\t.word 0x0C0695A7\n\t.word 0xAC830010\n\t.word 0x24040068\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.L801A5D64:\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A5D84(u8 *arg0) {
    MATRIX m;
    BattleEffectPrim *prim;

    if (*(u16 *)(arg0 + 0x26) & 4) {
        return;
    }
    func_801A0C10((u16 *)&m);
    func_801A0C48(&m, *(s16 *)(arg0 + 0x44));
    func_801A0F64(&m, *(s16 *)(arg0 + 0x48));
    func_801A0DD8(&m, *(s16 *)(arg0 + 0x46));
    m.t[0] = *(s16 *)(arg0 + 0x1C);
    m.t[1] = *(s16 *)(arg0 + 0x1E);
    m.t[2] = *(s16 *)(arg0 + 0x20);
    ScaleMatrix(&m, (VECTOR *)(arg0 + 0x30));
    CompMatrix(&D_800F02C8, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    prim = func_800B3698(0x58);
    prim->dispatch = *(s32 **)(arg0 + 0x4C);
    memcpy((u8 *)prim + 0x8, arg0 + 0x40, 4);
    prim->flags = 0x30;
    prim->depth = *(s16 *)(arg0 + 0x50);
    prim->flags |= 0xC0;
    D_800FA5F0 = func_800CBC68(prim, D_800FA5E8->ot, 2, D_800FA5F0);
    func_800B36B8(0x58);
}

__asm__(".globl func_801A5EA4\nfunc_801A5EA4:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB70044\n\t.word 0x00C0B821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA00014\n\t.word 0x8E490030\n\t.word 0x00000000\n\t.word 0xAFA90010\n\t.word 0x8E5E002C\n\t.word 0x19200177\n\t.word 0x00E08821\n\t.word 0x24081000\n\t.word 0x264A0084\n\t.word 0xAFAA0018\n\t.word 0x26470064\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x27D30005\n\t.L801A5F18:\n\t.word 0xA6400072\n\t.word 0xA6400070\n\t.word 0xA640006E\n\t.word 0xA640006A\n\t.word 0xA6400068\n\t.word 0xA6400066\n\t.word 0xA6480074\n\t.word 0x86750009\n\t.word 0x00000000\n\t.word 0x32A20C00\n\t.word 0x10400032\n\t.word 0x00000000\n\t.word 0x86700007\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xAE4800A4\n\t.word 0xAE4000A8\n\t.word 0x080697E8\n\t.word 0xAE4000AC\n\t.L801A5F68:\n\t.word 0x8E4200AC\n\t.word 0x00000000\n\t.word 0x1202000B\n\t.word 0x02002021\n\t.word 0xAFA70020\n\t.word 0x0C00FB8D\n\t.word 0xAFA80024\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAE4200A4\n\t.word 0xAE4200A8\n\t.word 0xAE5000AC\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5FA0:\n\t.word 0x8670000B\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A8\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420064\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA642006A\n\t.word 0x8E4200A8\n\t.word 0x8670000D\n\t.word 0x00021023\n\t.word 0x00500018\n\t.word 0x00005812\n\t.word 0x8E4200A4\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x000B1303\n\t.word 0xA6420066\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x08069805\n\t.word 0xA642006C\n\t.L801A600C:\n\t.word 0xA648006C\n\t.word 0xA6480064\n\t.L801A6014:\n\t.word 0x93C50000\n\t.word 0x9266FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000618C0\n\t.word 0xA6420054\n\t.word 0xA6420044\n\t.word 0x00031023\n\t.word 0xA644005C\n\t.word 0xA644004C\n\t.word 0xA642004E\n\t.word 0xA6420046\n\t.word 0xA643005E\n\t.word 0xA6430056\n\t.word 0x86620003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAE420078\n\t.word 0x86620005\n\t.word 0xAE400080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAE42007C\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x94EC0000\n\t.word 0x94ED0006\n\t.word 0x94EE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA2220003\n\t.word 0x8FC20000\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8E62FFFF\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0006\n\t.word 0xA4EE000C\n\t.word 0x26440066\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2220004\n\t.word 0x92230004\n\t.word 0xA2220006\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00005012\n\t.word 0x000A11C2\n\t.word 0xA2220004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x26440068\n\t.word 0x948C0000\n\t.word 0x948D0006\n\t.word 0x948E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9262FFFF\n\t.word 0x92230005\n\t.word 0xA222001C\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220005\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0006\n\t.word 0xA48E000C\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440078\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x92620000\n\t.word 0x92230006\n\t.word 0xA2220015\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x000911C2\n\t.word 0xA2220006\n\t.word 0xE8990000\n\t.word 0xE89A0004\n\t.word 0xE89B0008\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26440044\n\t.word 0x2643004C\n\t.word 0x26420054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9262FFFF\n\t.word 0x8E4300B0\n\t.word 0x00451021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x32A2FFFF\n\t.word 0x240300FF\n\t.L801A62D8:\n\t.word 0x00021302\n\t.word 0x02421021\n\t.word 0xA2230024\n\t.word 0xA2230014\n\t.word 0x90420020\n\t.word 0x9623000E\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x26420040\n\t.word 0xA623000E\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E420040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400065\n\t.word 0x32A201FF\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xA6220016\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x92620000\n\t.word 0x8E4300B0\n\t.word 0x00461021\n\t.word 0x00431823\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x26220020\n\t.word 0x240300FF\n\t.L801A6374:\n\t.word 0xA2230025\n\t.word 0xA223001D\n\t.word 0xE84E0000\n\t.word 0x8E43003C\n\t.word 0x00000000\n\t.word 0x04600008\n\t.word 0x00000000\n\t.word 0x864200B4\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x04410035\n\t.word 0xAE42003C\n\t.word 0x0806991D\n\t.word 0xAE40003C\n\t.L801A63AC:\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2642003C\n\t.word 0xE8470000\n\t.word 0x864300B4\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xAE42003C\n\t.word 0xAE40003C\n\t.L801A63DC:\n\t.word 0x8E43003C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400021\n\t.word 0x02E3B807\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x26240028\n\t.word 0x24020001\n\t.word 0x00172880\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8FA90054\n\t.word 0x8E230028\n\t.word 0x00A92821\n\t.word 0x8CA20000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230028\n\t.word 0x8CA20000\n\t.word 0x00942024\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.word 0x8E230000\n\t.word 0x00541024\n\t.word 0x00761824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8CA20000\n\t.word 0x26310034\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0x0806992C\n\t.word 0xACA20000\n\t.L801A6474:\n\t.word 0x00172080\n\t.word 0x8FAA0054\n\t.word 0x8E230000\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02341824\n\t.word 0x8C820000\n\t.word 0x26310028\n\t.word 0x00561024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A64B0:\n\t.word 0x26730014\n\t.word 0x27DE0014\n\t.word 0x8FA90014\n\t.word 0x8FAA0010\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FE93\n\t.word 0xAFA90014\n\t.L801A64D0:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x664 */

__asm__(".globl func_801A6508\nfunc_801A6508:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A65A8:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x0806998E\n\t.word 0x00822023\n\t.L801A6620:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L801A6638:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L801A6640:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L801A6664:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L801A6680:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L801A66A0:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801A66C0:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801A66E0:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801A6700:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x080699C8\n\t.word 0xAE0200B0\n\t.L801A671C:\n\t.word 0xAE0000B0\n\t.L801A6720:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C0697A9\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_801A6770\nfunc_801A6770:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400082\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C10801E\n\t.word 0x96420050\n\t.word 0x8E072C84\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C069942\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE022C84\n\t.L801A69A0:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

__asm__(".globl func_801A69BC\nfunc_801A69BC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400085\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400D8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261100B8\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x86450044\n\t.word 0x0C0683D9\n\t.word 0x02202021\n\t.word 0x8642001C\n\t.word 0x00000000\n\t.word 0xAE0200CC\n\t.word 0x8642001E\n\t.word 0x3C03800F\n\t.word 0xAE0200D0\n\t.word 0x86420020\n\t.word 0x246302C8\n\t.word 0xAE0200D4\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x260200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x260200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C03800F\n\t.word 0x246302C8\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x260200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E42004C\n\t.word 0x02002021\n\t.word 0xAE020000\n\t.word 0x3C10801E\n\t.word 0x96420050\n\t.word 0x8E072C84\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96420056\n\t.word 0x24A50044\n\t.word 0x0C069942\n\t.word 0xA48200B4\n\t.word 0x240400D8\n\t.word 0x0C02CDAE\n\t.word 0xAE022C84\n\t.L801A6BF8:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x258 */

__asm__(".globl func_801A6C14\nfunc_801A6C14:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440008D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C0103E9\n\t.word 0x02402821\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L801A6C94:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x3C08800F\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x250802C8\n\t.word 0xAE2200D4\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x964C0000\n\t.word 0x964D0006\n\t.word 0x964E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x262200BA\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x262200BC\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x262200CC\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C10801E\n\t.word 0x8E62004C\n\t.word 0x8E072C84\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C069942\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE022C84\n\t.L801A6E78:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_801A6E9C\nfunc_801A6E9C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96620026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440003D\n\t.word 0x00A0A021\n\t.word 0x0C02CDA6\n\t.word 0x240400E8\n\t.word 0x00408021\n\t.word 0x261200B8\n\t.word 0x0C068304\n\t.word 0x02402021\n\t.word 0x00141400\n\t.word 0x00021C03\n\t.word 0x24021000\n\t.word 0x10620007\n\t.word 0x02008821\n\t.word 0x02402021\n\t.word 0x260500D8\n\t.word 0xAE0300E0\n\t.word 0xAE0300DC\n\t.word 0x0C010159\n\t.word 0xAE0300D8\n\t.L801A6F14:\n\t.word 0x8662001C\n\t.word 0x00000000\n\t.word 0xAE2200CC\n\t.word 0x8662001E\n\t.word 0x00000000\n\t.word 0xAE2200D0\n\t.word 0x86620020\n\t.word 0x00000000\n\t.word 0xAE2200D4\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C10801E\n\t.word 0x8E62004C\n\t.word 0x8E072C84\n\t.word 0x02202021\n\t.word 0xAE220000\n\t.word 0x96620050\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x96620056\n\t.word 0x24A50044\n\t.word 0x0C069942\n\t.word 0xA48200B4\n\t.word 0x240400E8\n\t.word 0x0C02CDAE\n\t.word 0xAE022C84\n\t.L801A6FC0:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

s32 func_801A6FE4(u8 *a0) {
    typedef union { s16 s; u16 u; } H;
    H *h = (H *)(a0 + 0x52);
    u16 v = *(u16 *)(a0 + 0x50) + 1;
    int old = h->s;
    u16 oldu = h->u;
    *(u16 *)(a0 + 0x50) = v;
    if (old < (s16)v) {
        *(u16 *)(a0 + 0x50) = oldu;
        *(u16 *)(a0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}


__asm__(".globl func_801A702C\nfunc_801A702C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440000B\n\t.word 0x00E0A021\n\t.word 0x9642001C\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x9642001E\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x96430020\n\t.word 0x2402FFFF\n\t.word 0x08069C67\n\t.word 0xA7A30014\n\t.L801A7090:\n\t.word 0x0C02CDA6\n\t.word 0x24040034\n\t.word 0x8E430064\n\t.word 0x00408821\n\t.word 0x8C630000\n\t.word 0x2A0200F0\n\t.word 0x14400009\n\t.word 0x24650010\n\t.word 0x00701021\n\t.word 0x9050FF14\n\t.word 0x00000000\n\t.word 0x32020080\n\t.word 0x10400004\n\t.word 0x00101040\n\t.word 0x24131000\n\t.word 0x3210007F\n\t.L801A70D0:\n\t.word 0x00101040\n\t.L801A70D4:\n\t.word 0x00501021\n\t.word 0x00021100\n\t.word 0x00A22821\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04400008\n\t.word 0x3C03801E\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x08069C45\n\t.word 0xA462BD5C\n\t.L801A710C:\n\t.word 0x3C02801E\n\t.word 0xA440BD5C\n\t.L801A7114:\n\t.word 0x26440040\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C04801E\n\t.word 0x2484BD58\n\t.word 0x26250020\n\t.word 0x0C01039D\n\t.word 0x26260030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x96220024\n\t.word 0x02202021\n\t.word 0xA7A20012\n\t.word 0x94820028\n\t.word 0x02802821\n\t.word 0x0C00FDBD\n\t.word 0xA7A20014\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0xAE820014\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0xAE820018\n\t.word 0x87A20014\n\t.word 0x24040034\n\t.word 0x0C02CDAE\n\t.word 0xAE82001C\n\t.word 0x00001021\n\t.L801A719C:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A71C0\nfunc_801A71C0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x24110003\n\t.word 0x3C02800F\n\t.word 0xAFB3001C\n\t.word 0x2453F2D0\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0xAFB00010\n\t.word 0x241001D4\n\t.word 0xAFBF0020\n\t.L801A71EC:\n\t.word 0x02132021\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x24060004\n\t.word 0x8C45A5E8\n\t.word 0x8E472C84\n\t.word 0x0C02F018\n\t.word 0x24A50044\n\t.word 0xAE422C84\n\t.L801A721C:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A724C(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A7270(s16 angle, RotMatDecomp *m) {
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
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

void func_801A72EC(s16 angle, RotMatDecomp *m) {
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

void func_801A736C(s16 angle, RotMatDecomp *m) {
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

void func_801A73E8(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A736C(angles->vz, (RotMatDecomp *)&a);
    func_801A7270(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A72EC(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_801A7478\nfunc_801A7478:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08069D2A\n\t.word 0x2485000C\n\t.L801A748C:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A74A8:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A74CC:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A74E4:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A7574:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A757C\nfunc_801A757C:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000DF\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000D6\n\t.word 0x00000000\n\t.L801A75D4:\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08069D97\n\t.word 0x00000000\n\t.L801A7620:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08069D9A\n\t.word 0x00A20018\n\t.L801A7644:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A7654:\n\t.word 0x08069D9E\n\t.word 0x2484000C\n\t.L801A765C:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A7668:\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A7678:\n\t.word 0x08069DA9\n\t.word 0xAE240004\n\t.L801A7680:\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C069D1E\n\t.word 0x00000000\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A76A4:\n\t.word 0x26040010\n\t.word 0x0C069CFA\n\t.word 0x27A50018\n\t.word 0x96030008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9604000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9605000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08069DE1\n\t.word 0xAFA20034\n\t.L801A770C:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400003\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A7784:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A77E0:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A7808:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE220014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE220014\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A784C:\n\t.word 0x86430056\n\t.word 0x24020002\n\t.word 0x1462001B\n\t.word 0x24020003\n\t.word 0x86030002\n\t.word 0x00000000\n\t.word 0x14620017\n\t.word 0x3C10801E\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x8E072C84\n\t.word 0x86420058\n\t.word 0x24030100\n\t.word 0xAC820010\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x9648004C\n\t.word 0x24020080\n\t.word 0xA480001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4830022\n\t.word 0xA4830020\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xA4820028\n\t.word 0xA483002A\n\t.word 0x24A50044\n\t.word 0x08069E45\n\t.word 0xA4880018\n\t.L801A78C4:\n\t.word 0x02202021\n\t.word 0x3C10801E\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8E072C84\n\t.word 0x86430058\n\t.word 0x8C45A5E8\n\t.word 0x24020100\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4820022\n\t.word 0xA4820020\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xA482002A\n\t.word 0xA4820028\n\t.word 0x24A50044\n\t.word 0xAC830010\n\t.L801A7914:\n\t.word 0x0C0695A7\n\t.word 0x00000000\n\t.word 0xAE022C84\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.L801A7928:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C8 */

__asm__(".globl func_801A7944\nfunc_801A7944:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C069C93\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A7994:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08069E77\n\t.word 0x24630024\n\t.L801A79BC:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08069E77\n\t.word 0x24630018\n\t.L801A79D0:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A79DC:\n\t.word 0x30820020\n\t.L801A79E0:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08069E83\n\t.word 0x24630024\n\t.L801A79F0:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08069E83\n\t.word 0x24630018\n\t.L801A7A00:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A7A0C:\n\t.word 0x308201C0\n\t.L801A7A10:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A7A24:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08069E94\n\t.word 0x24630024\n\t.L801A7A34:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08069E94\n\t.word 0x24630018\n\t.L801A7A44:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A7A50:\n\t.word 0x30820800\n\t.L801A7A54:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08069EA0\n\t.word 0x24630018\n\t.L801A7A64:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08069EA0\n\t.word 0x24630010\n\t.L801A7A74:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A7A80:\n\t.word 0x30821000\n\t.L801A7A84:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A7A90:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A7A9C:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A7AAC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A7AC4(s32 key, s32 *table, s16 *out) {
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

void func_801A7B2C(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A7B94\nfunc_801A7B94:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x3C02801E\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8C422698\n\t.word 0x8FB30044\n\t.word 0x10400006\n\t.word 0x00E08021\n\t.word 0x32420007\n\t.word 0x10400034\n\t.word 0x02002021\n\t.word 0x08069F25\n\t.word 0x00000000\n\t.L801A7BF4:\n\t.word 0x32420004\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08069F13\n\t.word 0xACA20008\n\t.L801A7C40:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x32420001\n\t.L801A7C4C:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08069F25\n\t.word 0xAE020008\n\t.L801A7C8C:\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A7C94:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.L801A7CB8:\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C069ECB\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08069F44\n\t.word 0xA6620004\n\t.L801A7D00:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A7D10:\n\t.word 0x32420002\n\t.L801A7D14:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C069ECB\n\t.word 0x02A52821\n\t.word 0x08069F52\n\t.word 0x2610000C\n\t.L801A7D38:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A7D48:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C069ECB\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A7D6C:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_801A7DA0\nfunc_801A7DA0:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x0806A0E3\n\t.word 0x00001021\n\t.L801A7E14:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0014D\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A7E30:\n\t.word 0x00002821\n\t.word 0x0C069C93\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C069EE5\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C069EE5\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C069EE5\n\t.word 0xAFA30010\n\t.word 0x3C03801E\n\t.word 0x8C632698\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x32220E00\n\t.word 0x10400050\n\t.word 0x02002021\n\t.word 0x0806A007\n\t.word 0x00000000\n\t.L801A7F18:\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08069FDC\n\t.word 0xA4A20004\n\t.L801A7F64:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A7F70:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08069FE9\n\t.word 0x00001821\n\t.L801A7F90:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A7FA4:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08069FF6\n\t.word 0x00001821\n\t.L801A7FC8:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A7FD8:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x0806A003\n\t.word 0x00001821\n\t.L801A7FFC:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A800C:\n\t.word 0x0806A007\n\t.word 0xA4830004\n\t.L801A8014:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A801C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.L801A804C:\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C069EB1\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x0806A02F\n\t.word 0xA3A2003A\n\t.L801A80AC:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A80BC:\n\t.word 0x32220400\n\t.L801A80C0:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C069EB1\n\t.word 0x02452821\n\t.word 0x0806A040\n\t.word 0x32220800\n\t.L801A80F0:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A8100:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C069EB1\n\t.word 0x02452821\n\t.L801A8128:\n\t.word 0x32221000\n\t.word 0x10400037\n\t.word 0x3C02801E\n\t.word 0x8C422698\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x0806A060\n\t.word 0xAE000000\n\t.L801A816C:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A8180:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x0806A06A\n\t.word 0x02431821\n\t.L801A81A0:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A81A8:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806A083\n\t.word 0x26100004\n\t.L801A8200:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A820C:\n\t.word 0x32222000\n\t.word 0x10400047\n\t.word 0x3C02801E\n\t.word 0x8C422698\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x0806A099\n\t.word 0xAE000004\n\t.L801A8250:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A8264:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x0806A0A3\n\t.word 0x02432821\n\t.L801A8284:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A828C:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806A0CC\n\t.word 0x26100004\n\t.L801A830C:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A8330:\n\t.word 0x02602021\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEB7\n\t.word 0x27A40018\n\t.L801A8358:\n\t.word 0x3C02801E\n\t.word 0x8C422698\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE620004\n\t.L801A837C:\n\t.word 0x8E620004\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.L801A838C:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

__asm__(".globl func_801A83C0\nfunc_801A83C0:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0x3C04801F\n\t.word 0x24849244\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0x24060450\n\t.word 0xAFB20018\n\t.word 0x8FB2003C\n\t.word 0xAFBF0020\n\t.word 0x0C0684F2\n\t.word 0x00403821\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0xAC530074\n\t.word 0xAC500078\n\t.word 0xA4510080\n\t.word 0xA4520082\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

typedef struct {
    MATRIX m;
    u8 pad20[0x18];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    s32 *dispatch;
    u16 unk4C;
    u16 unk4E;
    u16 unk50;
    u16 unk52;
    u16 unk54;
    u16 unk56;
    u16 unk58;
    u8 pad58[6]; // frame space needed for the original stack layout
} Work;

extern void func_801A7DA0(void *, void *, void *);
extern s32 func_801A757C;
extern s32 D_801E2EF4;

s32 func_801A8438(u8 *arg0) {
    Work sp10;

    func_801A0C10((u16 *)&sp10.m);
    if (*(s16 *)(arg0 + 0x62) != 0) {
        func_801A0DD8(&sp10.m, *(s16 *)(arg0 + 0x62));
    }
    if (*(s16 *)(arg0 + 0x60) != 0) {
        func_801A0C48(&sp10.m, *(s16 *)(arg0 + 0x60));
    }
    if (*(s16 *)(arg0 + 0x64) != 0) {
        func_801A0F64(&sp10.m, *(s16 *)(arg0 + 0x64));
    }
    ScaleMatrix(&sp10.m, (VECTOR *)(arg0 + 0x50));
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.dispatch = &D_801E2EF4;
    sp10.unk54 = *(u16 *)(arg0 + 0x86);
    sp10.unk44 = *(s32 *)(arg0 + 0x7C);
    memcpy(&sp10.unk38, arg0 + 0x70, 4);
    sp10.unk4C = *(u16 *)(arg0 + 0x8C);
    sp10.unk4E = *(u16 *)(arg0 + 0x8E);
    sp10.unk50 = *(u16 *)(arg0 + 0x90);
    sp10.unk52 = *(u16 *)(arg0 + 0x92);
    sp10.unk56 = *(u16 *)(arg0 + 0x80);
    sp10.unk58 = *(u16 *)(arg0 + 0x88);
    func_801A7DA0(arg0 + 0x94, &func_801A757C, &sp10);
}

s32 func_801A8568(u8 *arg0) {
    Work sp10;

    sp10.m = *(MATRIX *)(arg0 + 0x30);
    ScaleMatrix(&sp10.m, (VECTOR *)(arg0 + 0x50));
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.dispatch = &D_801E2EF4;
    sp10.unk54 = *(u16 *)(arg0 + 0x86);
    sp10.unk44 = *(s32 *)(arg0 + 0x7C);
    memcpy(&sp10.unk38, arg0 + 0x70, 4);
    sp10.unk4C = *(u16 *)(arg0 + 0x8C);
    sp10.unk4E = *(u16 *)(arg0 + 0x8E);
    sp10.unk50 = *(u16 *)(arg0 + 0x90);
    sp10.unk52 = *(u16 *)(arg0 + 0x92);
    sp10.unk56 = *(u16 *)(arg0 + 0x80);
    sp10.unk58 = *(u16 *)(arg0 + 0x88);
    func_801A7DA0(arg0 + 0x94, &func_801A757C, &sp10);
}

__asm__(".globl func_801A8694\nfunc_801A8694:\n\t.word 0x27BDFF88\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFBF0074\n\t.word 0x0C068304\n\t.word 0x27A40010\n\t.word 0x26040094\n\t.word 0x3C05801A\n\t.word 0x8602001C\n\t.word 0x24A5757C\n\t.word 0xAFA20024\n\t.word 0x8602001E\n\t.word 0x27A60010\n\t.word 0xAFA20028\n\t.word 0x3C02801E\n\t.word 0x86030020\n\t.word 0x24422EF4\n\t.word 0xAFA20058\n\t.word 0x0C069F68\n\t.word 0xAFA3002C\n\t.word 0x8FBF0074\n\t.word 0x8FB00070\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A86F8\nfunc_801A86F8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C069E51\n\t.word 0x26050094\n\t.word 0x02002021\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x2402FF00\n\t.word 0x0C06A10E\n\t.word 0xA6020088\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A875C(u8 *arg0) {
    if (func_801A8438(arg0) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A87A4(void) {
}

__asm__(".section .rodata\n\tD_801ADDA0:\n\t.word func_801A86F8\n\t.word func_801A875C\n\t.word func_801A87A4\n\t.section .text\n\t.globl func_801A87AC\n\tfunc_801A87AC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446DDA0\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684E8\n\t.word 0x02002021\n\t.word 0x0806A20E\n\t.word 0x24020002\n\t.L801A8834:\n\t.word 0x00001021\n\t.L801A8838:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

__asm__(".globl func_801A884C\nfunc_801A884C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C069E51\n\t.word 0x26050094\n\t.word 0x02002021\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0xAE020050\n\t.word 0x2402FE00\n\t.word 0x0C06A10E\n\t.word 0xA6020088\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A88B0(u8 *arg0) {
    if (func_801A8438(arg0) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A88F8(void) {
}

__asm__(".section .rodata\n\tD_801ADDAC:\n\t.word func_801A884C\n\t.word func_801A88B0\n\t.word func_801A88F8\n\t.section .text\n\t.globl func_801A8900\n\tfunc_801A8900:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446DDAC\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684E8\n\t.word 0x02002021\n\t.word 0x0806A263\n\t.word 0x24020002\n\t.L801A8988:\n\t.word 0x00001021\n\t.L801A898C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

__asm__(".globl func_801A89A0\nfunc_801A89A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E040074\n\t.word 0x8E060078\n\t.word 0x0C069E51\n\t.word 0x26050094\n\t.word 0x3C02801B\n\t.word 0x8C42DEFC\n\t.word 0x02002021\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8845000F\n\t.word 0x9845000C\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0xAA050023\n\t.word 0xBA050020\n\t.word 0x24021000\n\t.word 0xAE020058\n\t.word 0xAE020054\n\t.word 0x0C06A10E\n\t.word 0xAE020050\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_801A8A24(u8 *arg0) {
    if (func_801A8438(arg0) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A8A6C(void) {
}

typedef void (*OpFn)(u8 *);
typedef struct { OpFn f0, f1, f2; } OT3;
extern void func_801A89A0(void);
extern void func_801A8A6C(void);
__asm__(".section .rodata\n\t.globl D_801ADDB8\nD_801ADDB8:\n\t.word func_801A89A0\n\t.word func_801A8A24\n\t.word func_801A8A6C\n\t.section .text\n");
extern OT3 D_801ADDB8;
extern void func_801A13A0(u8 *);

s32 func_801A8A74(u8 *arg0) {
    OT3 t = D_801ADDB8;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x8C) = (*(u16 *)(arg0 + 0x8C) + 0x10) & 0x7F;
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A8B24\nfunc_801A8B24:\n\t.word 0x27BDFFE8\n\t.word 0x1480000A\n\t.word 0xAFBF0010\n\t.word 0x3C05801E\n\t.word 0x8CA32694\n\t.word 0x24020001\n\t.word 0x14620010\n\t.word 0x00002021\n\t.word 0x3C02801E\n\t.word 0xACA02694\n\t.word 0x0806A2DE\n\t.word 0xAC402698\n\t.L801A8B54:\n\t.word 0x3C05801E\n\t.word 0x8CA22694\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x24040001\n\t.word 0x00801821\n\t.word 0x3C02801E\n\t.word 0xACA32694\n\t.word 0xAC432698\n\t.L801A8B78:\n\t.word 0x0C0314CE\n\t.word 0x00000000\n\t.L801A8B80:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

extern s32 D_801E2694;
extern s32 D_801E2698;

void func_801A8B90(s32 arg0) {
    if (arg0 == 0) {
        if (D_801E2694 == 1) {
            D_801E2694 = 0;
            D_801E2698 = 0;
        }
    } else if (D_801E2694 == 0) {
        D_801E2694 = 1;
        D_801E2698 = 1;
    }
}

typedef struct {
    u8 pad000[0x100];
    s32 unk100;
    s32 unk104;
    s32 unk108;
    s32 unk10C;
    s32 unk110;
    s32 unk114;
    s32 unk118;
    s32 unk11C;
    s32 unk120;
    s32 unk124;
    s32 unk128;
    s32 unk12C;
    s32 unk130;
    s32 unk134;
    s32 unk138;
    s32 unk13C;
    s32 unk140;
    s32 unk144;
    s32 unk148;
    s32 unk14C;
    s32 unk150;
    s32 unk154;
    s32 unk158;
    s32 unk15C;
    s32 unk160;
    s16 unk164;
    s16 unk166;
} UnkStruct;









































extern u8 * D_801E2824;
extern UnkStruct * D_801E2820;
void func_801A8BD8(void) {
    func_800BB084(*(u8 **)(D_801E2824 + 0xC));
    *(u16 *)(((u8 *)D_801E2820) + 0x164) = 0;
}

__asm__(".globl func_801A8C0C\nfunc_801A8C0C:\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C432820\n\t.word 0x8C842824\n\t.word 0x8C620100\n\t.word 0x8C840008\n\t.word 0xA4600164\n\t.word 0x00441021\n\t.word 0x03E00008\n\t.word 0xAC620100"); /* 0x28 */

void func_801A8C34(void) {
    extern u8 *D_801E2824;
    extern void func_800C49A8(s32, s32);
    func_800C49A8(*(s32 *)(D_801E2824 + 0xC), ((u8 *)D_801E2820) + 0x16A);
    *(u16 *)(((u8 *)D_801E2820) + 0x164) = 0;
}

extern UnkStruct * D_801E2820;
extern u8 * D_801E2824;
void func_801A8C7C(void) {
    s32 *q = ((s32 *)D_801E2820);
    s32 *p = (s32 *)D_801E2824;
    s32 x = p[2];
    *(u8 *)((u8 *)q + 0x16A) = 1;
    q[0x40] += x;
    *(s16 *)((u8 *)((s32 *)D_801E2820) + 0x164) = 0;
}

extern UnkStruct *D_801E2820;
void func_801A8CB0(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8CC0(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8CD0(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8CE0(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8CF0(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D00(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}
void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}

void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}

void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}

void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}

void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}

void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}

void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}

void func_801A8D10(void) {
    D_801E2820->unk164 = 0;
}

void func_801A8D20(void) {
    D_801E2820->unk164 = 0;
}

s32 func_801A8D30(s32 arg0) {
    if (*(s16 *)(((u8 *)D_801E2820) + 0x166) == 0 && *(u16 *)D_801E2824 == 0) {
        *(s16 *)(((u8 *)D_801E2820) + 0x166) = 1;
        D_801E2824 += 0x10;
        return 1;
    }
    return 0;
}

extern s32 D_801DBD60;
extern s32 D_801E26A4;
extern s32 D_801E26B4;
void func_801A8D84(void) {
    D_801E2824 = (u8 *)&D_801DBD60;
    D_801E2820 = (UnkStruct *)&D_801E26B4;
    func_801A1ED8(&D_801E26B4, 0x16C);
    D_801E2820->unk100 = D_801E26A4;
    D_801E26A4 += 0xA000;
    D_801E2820->unk114 = 0x801F0000;
    D_801E2820->unk118 = 0x801D4000;
    D_801E2820->unk11C = 0x801D4000;
    D_801E2820->unk120 = 0x801D4000;
    D_801E2820->unk104 = 0x801D4000;
    D_801E2820->unk108 = 0x801D4000;
    D_801E2820->unk10C = 0x801D4000;
    D_801E2820->unk110 = 0x801D4000;
    D_801E2820->unk124 = 0x801D4000;
    D_801E2820->unk128 = 0x801D4000;
    D_801E2820->unk12C = 0x801D7548;
    D_801E2820->unk130 = 0x801D4000;
    D_801E2820->unk134 = 0x801D4000;
    D_801E2820->unk138 = 0x801D4000;
    D_801E2820->unk13C = 0x801D4000;
    D_801E2820->unk140 = 0x801D4000;
    D_801E2820->unk144 = 0x801D4000;
    D_801E2820->unk148 = 0x801D4000;
    D_801E2820->unk14C = 0x801D4000;
    D_801E2820->unk150 = 0x801D4000;
    D_801E2820->unk154 = 0x801D4000;
    D_801E2820->unk158 = 0x801D4000;
    D_801E2820->unk15C = 0x801D4000;
    D_801E2820->unk160 = 0x801D4000;
    D_801E2820->unk164 = 0;
    D_801E2820->unk166 = 0;
}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}


void func_801A8D84(void) {
    D_801E2824 = (u8 *)&D_801DBD60;
    D_801E2820 = (UnkStruct *)&D_801E26B4;
    func_801A1ED8(&D_801E26B4, 0x16C);
    D_801E2820->unk100 = D_801E26A4;
    D_801E26A4 += 0xA000;
    D_801E2820->unk114 = 0x801F0000;
    D_801E2820->unk118 = 0x801D4000;
    D_801E2820->unk11C = 0x801D4000;
    D_801E2820->unk120 = 0x801D4000;
    D_801E2820->unk104 = 0x801D4000;
    D_801E2820->unk108 = 0x801D4000;
    D_801E2820->unk10C = 0x801D4000;
    D_801E2820->unk110 = 0x801D4000;
    D_801E2820->unk124 = 0x801D4000;
    D_801E2820->unk128 = 0x801D4000;
    D_801E2820->unk12C = 0x801D7548;
    D_801E2820->unk130 = 0x801D4000;
    D_801E2820->unk134 = 0x801D4000;
    D_801E2820->unk138 = 0x801D4000;
    D_801E2820->unk13C = 0x801D4000;
    D_801E2820->unk140 = 0x801D4000;
    D_801E2820->unk144 = 0x801D4000;
    D_801E2820->unk148 = 0x801D4000;
    D_801E2820->unk14C = 0x801D4000;
    D_801E2820->unk150 = 0x801D4000;
    D_801E2820->unk154 = 0x801D4000;
    D_801E2820->unk158 = 0x801D4000;
    D_801E2820->unk15C = 0x801D4000;
    D_801E2820->unk160 = 0x801D4000;
    D_801E2820->unk164 = 0;
    D_801E2820->unk166 = 0;
}

void func_801A8E64(void) {
    u8 *a1 = D_801E2820;
    u8 *a0 = D_801E2824;
    *(s32 *)(a1 + *(s16 *)(a1 + 0x168) * 4) = *(s32 *)(a0 + 0xC);
    *(s32 *)(a1 + *(s16 *)(a1 + 0x168) * 4 + 0x80) = *(s32 *)(a0 + 0xC) + *(s32 *)(a0 + 0x8);
    *(u16 *)(a1 + 0x168) = *(u16 *)(a1 + 0x168) + 1;
}
; /* 0x54 */

__asm__(".globl func_801A8EB8\nfunc_801A8EB8:\n\t.word 0x3C02801E\n\t.word 0x8C482824\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x95030000\n\t.word 0x24020003\n\t.word 0x10620034\n\t.word 0x00808021\n\t.word 0x28620004\n\t.word 0x10400009\n\t.word 0x24040001\n\t.word 0x10640016\n\t.word 0x28620002\n\t.word 0x1040001D\n\t.word 0x00003021\n\t.word 0x1060000F\n\t.word 0x3C02801E\n\t.word 0x0806A437\n\t.word 0x00000000\n\t.L801A8F08:\n\t.word 0x24020005\n\t.word 0x10620049\n\t.word 0x28620005\n\t.word 0x14400036\n\t.word 0x00003021\n\t.word 0x24020006\n\t.word 0x10620056\n\t.word 0x240200FF\n\t.word 0x10620063\n\t.word 0x3C02801E\n\t.word 0x0806A437\n\t.word 0x00000000\n\t.L801A8F38:\n\t.word 0x8C422820\n\t.word 0x0806A437\n\t.word 0xA4400166\n\t.L801A8F44:\n\t.word 0x3C02801E\n\t.word 0x8C422820\n\t.word 0x00003021\n\t.word 0x8C450100\n\t.word 0x3C07801B\n\t.word 0xA4440164\n\t.word 0x95040002\n\t.word 0x0806A427\n\t.word 0x24E78BD8\n\t.L801A8F68:\n\t.word 0x3C02801E\n\t.word 0x8C432820\n\t.word 0x3C07801B\n\t.word 0xA4640164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450104\n\t.word 0x24E78CB0\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C06A399\n\t.word 0x00000000\n\t.word 0x0806A429\n\t.word 0x00000000\n\t.L801A8FA8:\n\t.word 0x00003021\n\t.word 0x3C02801E\n\t.word 0x8C432820\n\t.word 0x24020001\n\t.word 0x3C07801B\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450124\n\t.word 0x24E78CD0\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C06A399\n\t.word 0x00000000\n\t.word 0x0806A429\n\t.word 0x00000000\n\t.L801A8FF0:\n\t.word 0x3C02801E\n\t.word 0x8C432820\n\t.word 0x24020001\n\t.word 0x3C07801B\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450144\n\t.word 0x24E78CF0\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C06A399\n\t.word 0x00000000\n\t.word 0x0806A429\n\t.word 0x00000000\n\t.L801A9034:\n\t.word 0x00003021\n\t.word 0x3C02801E\n\t.word 0x8C432820\n\t.word 0x24020001\n\t.word 0x3C07801B\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450114\n\t.word 0x24E78D10\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x0C06A399\n\t.word 0x00000000\n\t.word 0x0806A429\n\t.word 0x00000000\n\t.L801A907C:\n\t.word 0x3C02801E\n\t.word 0x8C432820\n\t.word 0x3C07801B\n\t.word 0x8C650100\n\t.word 0x24020001\n\t.word 0xA4620164\n\t.word 0x95040002\n\t.word 0x24E78C34\n\t.L801A909C:\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.L801A90A4:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806A437\n\t.word 0xA2020029\n\t.L801A90B8:\n\t.word 0x8C422820\n\t.word 0x00000000\n\t.word 0xA4400166\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A90DC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x238 */

void func_801A90F0(u8 *arg0) {
    u8 v;

    if (*(u16 *)(arg0 + 0x26) & 1) {
        v = *(u8 *)(arg0 + 0x29) + 1;
    } else {
        if (*(u16 *)D_801E2824 == 6) {
            if (*(s16 *)((u8 *)D_801E2820 + 0x164) != 0) return;
            if (*(u8 *)((u8 *)D_801E2820 + 0x16A) == 0) return;
            *(u8 *)((u8 *)D_801E2820 + 0x16A) = 0;
            D_801E2824 += 0x10;
        } else {
            if (*(s16 *)((u8 *)D_801E2820 + 0x164) != 0) return;
            D_801E2824 += 0x10;
        }
        v = *(u8 *)(arg0 + 0x29) - 1;
    }
    *(u8 *)(arg0 + 0x29) = v;
}

void func_801A9194(void) {
}

__asm__(".section .rodata\n\tD_801ADDC4:\n\t.word func_801A8EB8\n\t.word func_801A90F0\n\t.word func_801A9194\n\t.section .text\n\t.globl func_801A919C\n\tfunc_801A919C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446DDC4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684E8\n\t.word 0x02002021\n\t.word 0x0806A48A\n\t.word 0x24020002\n\t.L801A9224:\n\t.word 0x00001021\n\t.L801A9228:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

__asm__(".globl func_801A923C\nfunc_801A923C:\n\t.word 0x3C05801E\n\t.word 0x8CA82824\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x95030000\n\t.word 0x24020003\n\t.word 0x10620031\n\t.word 0x00808021\n\t.word 0x28620004\n\t.word 0x10400009\n\t.word 0x24040001\n\t.word 0x10640018\n\t.word 0x28620002\n\t.word 0x1040001F\n\t.word 0x00003021\n\t.word 0x1060000F\n\t.word 0x3C02801E\n\t.word 0x0806A506\n\t.word 0x00000000\n\t.L801A928C:\n\t.word 0x24020005\n\t.word 0x1062003C\n\t.word 0x28620005\n\t.word 0x1440002E\n\t.word 0x00003021\n\t.word 0x24020006\n\t.word 0x10620044\n\t.word 0x240200FF\n\t.word 0x10620051\n\t.word 0x3C02801E\n\t.word 0x0806A506\n\t.word 0x00000000\n\t.L801A92BC:\n\t.word 0x8C432820\n\t.word 0x25020010\n\t.word 0xACA22824\n\t.word 0x0806A506\n\t.word 0xA4640166\n\t.L801A92D0:\n\t.word 0x3C02801E\n\t.word 0x8C422820\n\t.word 0x00003021\n\t.word 0x8C450100\n\t.word 0x3C07801B\n\t.word 0xA4440164\n\t.word 0x95040002\n\t.word 0x0806A4F6\n\t.word 0x24E78C0C\n\t.L801A92F4:\n\t.word 0x3C02801E\n\t.word 0x8C432820\n\t.word 0x3C07801B\n\t.word 0xA4640164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450104\n\t.word 0x0806A4F6\n\t.word 0x24E78CC0\n\t.L801A9320:\n\t.word 0x00003021\n\t.word 0x3C02801E\n\t.word 0x8C432820\n\t.word 0x24020001\n\t.word 0x3C07801B\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450124\n\t.word 0x0806A4F6\n\t.word 0x24E78CE0\n\t.L801A9354:\n\t.word 0x3C02801E\n\t.word 0x8C432820\n\t.word 0x24020001\n\t.word 0x3C07801B\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450144\n\t.word 0x0806A4F6\n\t.word 0x24E78D00\n\t.L801A9384:\n\t.word 0x00003021\n\t.word 0x3C02801E\n\t.word 0x8C432820\n\t.word 0x24020001\n\t.word 0x3C07801B\n\t.word 0xA4620164\n\t.word 0x95020004\n\t.word 0x95040002\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450114\n\t.word 0x0806A4F6\n\t.word 0x24E78D20\n\t.L801A93B8:\n\t.word 0x3C02801E\n\t.word 0x8C432820\n\t.word 0x3C07801B\n\t.word 0x8C650100\n\t.word 0x24020001\n\t.word 0xA4620164\n\t.word 0x95040002\n\t.word 0x24E78C7C\n\t.L801A93D8:\n\t.word 0x0C026D71\n\t.word 0xAD05000C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806A506\n\t.word 0xA2020029\n\t.L801A93F4:\n\t.word 0x8C422820\n\t.word 0x00000000\n\t.word 0xA4400166\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A9418:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801A942C(u8 *arg0) {
    u8 v;

    if (*(u16 *)(arg0 + 0x26) & 1) {
        v = *(u8 *)(arg0 + 0x29) + 1;
    } else {
        if (*(u16 *)D_801E2824 == 6) {
            if (*(s16 *)((u8 *)D_801E2820 + 0x164) != 0) return;
            if (*(u8 *)((u8 *)D_801E2820 + 0x16A) == 0) return;
            *(u8 *)((u8 *)D_801E2820 + 0x16A) = 0;
            D_801E2824 += 0x10;
        } else {
            if (*(s16 *)((u8 *)D_801E2820 + 0x164) != 0) return;
            D_801E2824 += 0x10;
        }
        v = *(u8 *)(arg0 + 0x29) - 1;
    }
    *(u8 *)(arg0 + 0x29) = v;
}

void func_801A94D0(void) {
}

__asm__(".section .rodata\n\tD_801ADDD0:\n\t.word func_801A923C\n\t.word func_801A942C\n\t.word func_801A94D0\n\t.section .text\n\t.globl func_801A94D8\n\tfunc_801A94D8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446DDD0\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684E8\n\t.word 0x02002021\n\t.word 0x0806A559\n\t.word 0x24020002\n\t.L801A9560:\n\t.word 0x00001021\n\t.L801A9564:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 + table */

extern void func_801A07F4(void);

void func_801A9578(void) {
    s32 var_s2;
    s32 temp_a0;
    s32 temp_s0;
    s32 var_s1;

    func_801A07F4();
    var_s2 = *(s16 *)((u8 *)D_801E2820 + 0x168);
    if (var_s2 >= 0x11) {
        var_s2 = 0x10;
    }
    var_s1 = 0;
    if (var_s2 > 0) {
        do {
            temp_s0 = var_s1 * 4;
            temp_a0 = *(s32 *)((s32)temp_s0 + (s32)D_801E2820);
            var_s1 += 1;
            func_801A0944(temp_a0);
            func_801A0944(*(s32 *)(temp_s0 + 0x80 + (u8 *)D_801E2820));
            func_801A09F0();
        } while (var_s1 < var_s2);
    }
}

typedef struct {
    u8 pad0[3];
    u8 code;
    u8 r, g, b;
    u8 semi;
    s16 x0, y0, x1, y1;
} TilePrim;

void func_801A9628(SVECTOR *a0) {
    struct { u8 pad[0x20]; u16 xy[2]; } sp;
    s32 ot = (s32)D_800FA5E8 + 0x44;
    TilePrim *p;
    s32 cursor, code, semi, green;
    s32 eight = 8;

    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}

__asm__(".globl func_801A97B8\nfunc_801A97B8:\n\t.word 0x27BDFFB0\n\t.word 0x27A40010\n\t.word 0xAFBF004C\n\t.word 0x0C068304\n\t.word 0xAFB00048\n\t.word 0x3C10801E\n\t.word 0x8E02BDA0\n\t.word 0x00000000\n\t.word 0x844500DA\n\t.word 0x0C068376\n\t.word 0x27A40010\n\t.word 0x8E02BDA0\n\t.word 0x00000000\n\t.word 0x844500D8\n\t.word 0x0C068312\n\t.word 0x27A40010\n\t.word 0x8E02BDA0\n\t.word 0xA7A00030\n\t.word 0xA7A00032\n\t.word 0x944200DE\n\t.word 0x00000000\n\t.word 0xA7A20034\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20030\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20038\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8E06BDA0\n\t.word 0x00000000\n\t.word 0x84C300CE\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062001C\n\t.word 0x3C04801E\n\t.word 0x0806A65A\n\t.word 0x3C02800E\n\t.L801A9898:\n\t.word 0x94C2005C\n\t.word 0x97A30038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20040\n\t.word 0x94C2005E\n\t.word 0x97A3003A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20042\n\t.word 0x94C20060\n\t.word 0x97A3003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20044\n\t.word 0x8BA20043\n\t.word 0x9BA20040\n\t.word 0x8BA30047\n\t.word 0x9BA30044\n\t.word 0xA8C20057\n\t.word 0xB8C20054\n\t.word 0xA8C3005B\n\t.word 0xB8C30058\n\t.word 0x0806A659\n\t.word 0x3C04801E\n\t.L801A98FC:\n\t.word 0x94C40054\n\t.word 0x97A50038\n\t.word 0x97A3003A\n\t.word 0x00852021\n\t.word 0xA7A40040\n\t.word 0x94C20056\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20042\n\t.word 0x94C20058\n\t.word 0x97A3003C\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0xA7A20044\n\t.word 0xA4C4005C\n\t.word 0x97A20042\n\t.word 0x97A3003A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C2005E\n\t.word 0x97A20044\n\t.word 0x97A3003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20060\n\t.word 0x3C04801E\n\t.L801A9964:\n\t.word 0x3C02800E\n\t.L801A9968:\n\t.word 0x8C83BDA0\n\t.word 0x8C84BDA0\n\t.word 0x24483D78\n\t.word 0x8865005F\n\t.word 0x9865005C\n\t.word 0x88660063\n\t.word 0x98660060\n\t.word 0xA9050003\n\t.word 0xB9050000\n\t.word 0xA9060007\n\t.word 0xB9060004\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x8BA30043\n\t.word 0x9BA30040\n\t.word 0x8BA50047\n\t.word 0x9BA50044\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x948300E0\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x948300DC\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x8FBF004C\n\t.word 0x8FB00048\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

__asm__(".globl func_801A99E8\nfunc_801A99E8:\n\t.word 0x3C02801E\n\t.word 0x8C44BDA0\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFBF0014\n\t.word 0x948200E2\n\t.word 0x8C830050\n\t.word 0x24420001\n\t.word 0x14600022\n\t.word 0xA48200E2\n\t.word 0x948300D2\n\t.word 0x948200D4\n\t.word 0x848500D4\n\t.word 0x00621021\n\t.word 0x18A0000A\n\t.word 0xA48200D2\n\t.word 0x00021400\n\t.word 0x848300D6\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x948200D6\n\t.word 0x1060000C\n\t.word 0x00000000\n\t.word 0x0806A69D\n\t.word 0xA48200D2\n\t.L801A9A50:\n\t.word 0x04A10008\n\t.word 0x00021400\n\t.word 0x848300D6\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x948300D6\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0xA48300D2\n\t.L801A9A74:\n\t.word 0x3C02801E\n\t.L801A9A78:\n\t.word 0x8C43BDA0\n\t.word 0x00000000\n\t.word 0x946200D0\n\t.word 0x946400D2\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0x0806A6B1\n\t.word 0xA46200D0\n\t.L801A9A98:\n\t.word 0x94620000\n\t.word 0x24031000\n\t.word 0xA48200D0\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x10430005\n\t.word 0x00000000\n\t.word 0x8C820050\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC820050\n\t.L801A9AC4:\n\t.word 0x3C04801E\n\t.word 0x8C83BDA0\n\t.word 0x00000000\n\t.word 0x846200D0\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400003\n\t.word 0x24021000\n\t.word 0xA46200D0\n\t.word 0x24100001\n\t.L801A9AEC:\n\t.word 0x8C85BDA0\n\t.word 0x00000000\n\t.word 0x84A200B4\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x84A400C2\n\t.word 0x84A200C4\n\t.word 0x94A300C4\n\t.word 0x94A600C2\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L801A9B28:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A9B48:\n\t.word 0x00021303\n\t.word 0x0806A6E7\n\t.word 0x00C21021\n\t.L801A9B54:\n\t.word 0x84A200C2\n\t.word 0x84A600C4\n\t.word 0x94A400C2\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L801A9B74:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A9B94:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L801A9B9C:\n\t.word 0x30420FFF\n\t.word 0xA4A200D8\n\t.word 0x3C02801E\n\t.word 0x8C45BDA0\n\t.word 0x00000000\n\t.word 0x84A300B6\n\t.word 0x24020001\n\t.word 0x10620019\n\t.word 0x28620002\n\t.word 0x1040002C\n\t.word 0x3C02801E\n\t.word 0x1460002A\n\t.word 0x00000000\n\t.word 0x84A400C6\n\t.word 0x84A200C8\n\t.word 0x94A300C8\n\t.word 0x94A600C6\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L801A9BF4:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A9C14:\n\t.word 0x00021303\n\t.word 0x0806A71A\n\t.word 0x00C21021\n\t.L801A9C20:\n\t.word 0x84A200C6\n\t.word 0x84A600C8\n\t.word 0x94A400C6\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L801A9C40:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A9C60:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L801A9C68:\n\t.word 0x30420FFF\n\t.word 0xA4A200DA\n\t.word 0x3C02801E\n\t.L801A9C74:\n\t.word 0x8C45BDA0\n\t.word 0x00000000\n\t.word 0x84A200B8\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x84A200CC\n\t.word 0x94A300CC\n\t.word 0x94A600CA\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x24631000\n\t.word 0x00031400\n\t.L801A9CB0:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A9CD0:\n\t.word 0x00021303\n\t.word 0x0806A749\n\t.word 0x00C21021\n\t.L801A9CDC:\n\t.word 0x84A200CA\n\t.word 0x84A600CC\n\t.word 0x94A400CA\n\t.word 0x0046102A\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24841000\n\t.word 0x00041400\n\t.L801A9CFC:\n\t.word 0x00021403\n\t.word 0x84A300D0\n\t.word 0x00C21023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A9D1C:\n\t.word 0x00021303\n\t.word 0x00821021\n\t.L801A9D24:\n\t.word 0x30420FFF\n\t.word 0xA4A200DC\n\t.word 0x3C02801E\n\t.word 0x8C45BDA0\n\t.word 0x00000000\n\t.word 0x84A200BC\n\t.word 0x84A300BA\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A700BA\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L801A9D60:\n\t.word 0x84A200C0\n\t.word 0x84A300BE\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A400BE\n\t.word 0x00E21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A200E0\n\t.word 0x24630FFF\n\t.L801A9D90:\n\t.word 0x00031303\n\t.word 0x84A300CE\n\t.word 0x00821021\n\t.word 0x10600006\n\t.word 0xA4A200DE\n\t.word 0x24020001\n\t.word 0x10620029\n\t.word 0x00000000\n\t.word 0x0806A7B9\n\t.word 0x00000000\n\t.L801A9DB8:\n\t.word 0x84A2006C\n\t.word 0x84A30064\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A80064\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L801A9DE0:\n\t.word 0x84A2006E\n\t.word 0x84A30066\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A60066\n\t.word 0x01021021\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A2005C\n\t.word 0x24E70FFF\n\t.L801A9E10:\n\t.word 0x84A20070\n\t.word 0x84A30068\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x94A40068\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A2005E\n\t.word 0x24630FFF\n\t.L801A9E40:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0x0806A7B9\n\t.word 0xA4A20060\n\t.L801A9E50:\n\t.word 0x84A2007C\n\t.word 0x84A30074\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A80074\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60FFF\n\t.L801A9E78:\n\t.word 0x84A2007E\n\t.word 0x84A30076\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00061303\n\t.word 0x94A60076\n\t.word 0x01021021\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0xA4A20054\n\t.word 0x24E70FFF\n\t.L801A9EA8:\n\t.word 0x84A20080\n\t.word 0x84A30078\n\t.word 0x84A400D0\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00071303\n\t.word 0x94A40078\n\t.word 0x00C21021\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0xA4A20056\n\t.word 0x24630FFF\n\t.L801A9ED8:\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0xA4A20058\n\t.L801A9EE4:\n\t.word 0x0C06A5EE\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x51C */

extern s32 D_801DBDA0;

void func_801A9F04(void) {
    func_801A1ED8(D_801DBDA0, 0xEC);
}

void func_801A9F2C(void) {
}

__asm__(".globl func_801A9F34\nfunc_801A9F34:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0xAFB1003C\n\t.word 0x00A08821\n\t.word 0xAFB00038\n\t.word 0x00C08021\n\t.word 0x27A40010\n\t.word 0xAFBF0048\n\t.word 0x0C068304\n\t.word 0xAFB30044\n\t.word 0x3C13801E\n\t.word 0x8E62BDA0\n\t.word 0x00000000\n\t.word 0x844500E8\n\t.word 0x0C068376\n\t.word 0x27A40010\n\t.word 0x8E62BDA0\n\t.word 0x00108400\n\t.word 0xAC5200AC\n\t.word 0xA44000E2\n\t.word 0xA44000D0\n\t.word 0x8E430000\n\t.word 0x00108403\n\t.word 0xAC430050\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xA84300A7\n\t.word 0xB84300A4\n\t.word 0xA84400AB\n\t.word 0xB84400A8\n\t.word 0x12000005\n\t.word 0x24020001\n\t.word 0x12020013\n\t.word 0x3C11801E\n\t.word 0x0806A811\n\t.word 0x00000000\n\t.L801A9FD0:\n\t.word 0x8E63BDA0\n\t.word 0x9642002A\n\t.word 0x00000000\n\t.word 0xA46200C2\n\t.word 0x9642002E\n\t.word 0x00000000\n\t.word 0xA46200C6\n\t.word 0x96420032\n\t.word 0x00000000\n\t.word 0xA46200CA\n\t.word 0x96420036\n\t.word 0x00000000\n\t.word 0xA46200BA\n\t.word 0x96420026\n\t.word 0x0806A810\n\t.word 0xA46200BE\n\t.L801AA010:\n\t.word 0x8E62BDA0\n\t.word 0x00000000\n\t.word 0x944300D8\n\t.word 0x944400DA\n\t.word 0x944500DC\n\t.word 0x944600E0\n\t.word 0x944700DE\n\t.word 0xA44300C2\n\t.word 0xA44400C6\n\t.word 0xA44500CA\n\t.word 0xA44600BA\n\t.word 0xA44700BE\n\t.L801AA040:\n\t.word 0x3C11801E\n\t.L801AA044:\n\t.word 0x8E26BDA0\n\t.word 0x9642003A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x9642003C\n\t.word 0x94C300C6\n\t.word 0xA4C200D4\n\t.word 0x9642003E\n\t.word 0x00000000\n\t.word 0xA4C200D6\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0xA4C200CE\n\t.word 0x9642002C\n\t.word 0x00000000\n\t.word 0xA4C200C4\n\t.word 0x96420030\n\t.word 0x00000000\n\t.word 0xA4C200C8\n\t.word 0x96420034\n\t.word 0x00000000\n\t.word 0xA4C200CC\n\t.word 0x96420040\n\t.word 0x00000000\n\t.word 0xA4C200B4\n\t.word 0x96420042\n\t.word 0x00000000\n\t.word 0xA4C200B6\n\t.word 0x96420044\n\t.word 0x00000000\n\t.word 0xA4C200B8\n\t.word 0x94C200E8\n\t.word 0x96440038\n\t.word 0x00621821\n\t.word 0xA4C400BC\n\t.word 0x96450028\n\t.word 0x94C200C8\n\t.word 0x94C400E8\n\t.word 0x30630FFF\n\t.word 0xA4C300C6\n\t.word 0x84C300CE\n\t.word 0x00441021\n\t.word 0x30420FFF\n\t.word 0xA4C200C8\n\t.word 0x10600006\n\t.word 0xA4C500C0\n\t.word 0x24020001\n\t.word 0x1062003B\n\t.word 0x27B00030\n\t.word 0x0806A8B2\n\t.word 0x00000000\n\t.L801AA110:\n\t.word 0x88C200A7\n\t.word 0x98C200A4\n\t.word 0x88C300AB\n\t.word 0x98C300A8\n\t.word 0xA8C20067\n\t.word 0xB8C20064\n\t.word 0xA8C3006B\n\t.word 0xB8C30068\n\t.word 0x27A40010\n\t.word 0x26450004\n\t.word 0x27B00030\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E23BDA0\n\t.word 0x97A50030\n\t.word 0x94620064\n\t.word 0x27A40010\n\t.word 0x00451021\n\t.word 0xA4620064\n\t.word 0x94620066\n\t.word 0x97A60032\n\t.word 0x2645000C\n\t.word 0x00461021\n\t.word 0xA4620066\n\t.word 0x94620068\n\t.word 0x97A70034\n\t.word 0x00000000\n\t.word 0x00471021\n\t.word 0xA4620068\n\t.word 0x886200A7\n\t.word 0x986200A4\n\t.word 0x886700AB\n\t.word 0x986700A8\n\t.word 0xA862006F\n\t.word 0xB862006C\n\t.word 0xA8670073\n\t.word 0xB8670070\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E24BDA0\n\t.word 0x97A30030\n\t.word 0x9482006C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482006C\n\t.word 0x9482006E\n\t.word 0x97A30032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482006E\n\t.word 0x94820070\n\t.word 0x97A30034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A8B2\n\t.word 0xA4820070\n\t.L801AA1F0:\n\t.word 0x88C200A7\n\t.word 0x98C200A4\n\t.word 0x88C300AB\n\t.word 0x98C300A8\n\t.word 0xA8C20077\n\t.word 0xB8C20074\n\t.word 0xA8C3007B\n\t.word 0xB8C30078\n\t.word 0x27A40010\n\t.word 0x26450014\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E23BDA0\n\t.word 0x97A50030\n\t.word 0x94620074\n\t.word 0x27A40010\n\t.word 0x00451021\n\t.word 0xA4620074\n\t.word 0x94620076\n\t.word 0x97A60032\n\t.word 0x2645001C\n\t.word 0x00461021\n\t.word 0xA4620076\n\t.word 0x94620078\n\t.word 0x97A70034\n\t.word 0x00000000\n\t.word 0x00471021\n\t.word 0xA4620078\n\t.word 0x886200A7\n\t.word 0x986200A4\n\t.word 0x886700AB\n\t.word 0x986700A8\n\t.word 0xA862007F\n\t.word 0xB862007C\n\t.word 0xA8670083\n\t.word 0xB8670080\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x8E24BDA0\n\t.word 0x97A30030\n\t.word 0x9482007C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482007C\n\t.word 0x9482007E\n\t.word 0x97A30032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482007E\n\t.word 0x94820080\n\t.word 0x97A30034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820080\n\t.L801AA2C8:\n\t.word 0x0C06A67A\n\t.word 0x00000000\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

__asm__(".globl func_801AA2F0\nfunc_801AA2F0:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x8C460000\n\t.word 0x00000000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4820008\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620008\n\t.word 0x24C60002\n\t.word 0x28620002\n\t.word 0x14400016\n\t.word 0x24020002\n\t.word 0x10620011\n\t.word 0x00000000\n\t.word 0x0806A8E1\n\t.word 0xAC860004\n\t.L801AA33C:\n\t.word 0x24037FFE\n\t.word 0x84C20000\n\t.word 0x94C70000\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x0806A8D8\n\t.word 0xA482000A\n\t.L801AA35C:\n\t.word 0xA487000A\n\t.L801AA360:\n\t.word 0x24C60002\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0x0806A8E0\n\t.word 0xA482000C\n\t.L801AA374:\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0xA4820010\n\t.L801AA380:\n\t.word 0xAC860004\n\t.L801AA384:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

s32 func_801AA38C(u8 *arg0, u16 *arg1) {
    s16 state = *(s16 *)(arg0 + 8);
    s16 *p;
    s16 temp;
    s32 v;
    u16 out;
    u16 start;

    switch (state) {
    case 0:
        if (*(s16 *)*(s16 **)(arg0 + 4) == 0x7FFF) {
            return 1;
        }
        out = **(u16 **)(arg0 + 4);
        *(u16 *)(arg0 + 0xE) = out;
        *arg1 = out;
        *(s16 **)(arg0 + 4) += 1;
        break;
    case 1:
        p = *(s16 **)(arg0 + 4);
        temp = *p;
        if (temp == 0x7FFF) {
            return 1;
        }
        start = *(u16 *)(arg0 + 0xA);
        v = (*(s16 *)(arg0 + 0xC) - (s16)start) * temp;
        *(s16 **)(arg0 + 4) = p + 1;
        if (v < 0) {
            v += 0xFFF;
        }
        out = start + (v >> 12);
        *(u16 *)(arg0 + 0xE) = out;
        *arg1 = out;
        break;
    case 2:
        if (*(s16 *)((u8 *)D_801DBDA0 + 0xE6) >= *(s16 *)(arg0 + 0x10)) {
            return 1;
        }
        break;
    default:
        break;
    }
    return 0;
}

__asm__(".globl func_801AA484\nfunc_801AA484:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00A08821\n\t.word 0x02002021\n\t.word 0x0C06A8E3\n\t.word 0x02202821\n\t.word 0x24030001\n\t.word 0x1443000E\n\t.word 0x00001021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24430004\n\t.word 0xAE030000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x02002021\n\t.L801AA4E8:\n\t.word 0x0806A93F\n\t.word 0x24020001\n\t.L801AA4F0:\n\t.word 0x0C06A8BC\n\t.word 0x02202821\n\t.word 0x00001021\n\t.L801AA4FC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801AA514\nfunc_801AA514:\n\t.word 0x27BDFFE8\n\t.word 0x00801821\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E04BDA0\n\t.word 0xAFBF0014\n\t.word 0xA48000E6\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0xAC820014\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0xAC820028\n\t.word 0x8C62000C\n\t.word 0x2485005E\n\t.word 0x0C06A8BC\n\t.word 0xAC82003C\n\t.word 0x8E05BDA0\n\t.word 0x00000000\n\t.word 0x24A40014\n\t.word 0x0C06A8BC\n\t.word 0x24A500DE\n\t.word 0x8E05BDA0\n\t.word 0x00000000\n\t.word 0x24A40028\n\t.word 0x0C06A8BC\n\t.word 0x24A500D8\n\t.word 0x8E05BDA0\n\t.word 0x00000000\n\t.word 0x24A4003C\n\t.word 0x0C06A8BC\n\t.word 0x24A500DA\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AA5B4\nfunc_801AA5B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E04BDA0\n\t.word 0xAFBF0014\n\t.word 0x0C06A921\n\t.word 0x2485005E\n\t.word 0x8E05BDA0\n\t.word 0x00000000\n\t.word 0x24A40014\n\t.word 0x0C06A921\n\t.word 0x24A500DE\n\t.word 0x8E05BDA0\n\t.word 0x00000000\n\t.word 0x24A40028\n\t.word 0x0C06A921\n\t.word 0x24A500D8\n\t.word 0x8E05BDA0\n\t.word 0x00000000\n\t.word 0x24A4003C\n\t.word 0x0C06A921\n\t.word 0x24A500DA\n\t.word 0x8E03BDA0\n\t.word 0x00000000\n\t.word 0x946200E6\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0C06A5EE\n\t.word 0xA46200E6\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801AA63C\nfunc_801AA63C:\n\t.word 0x27BDFFF8\n\t.word 0x00803821\n\t.word 0x00C04021\n\t.word 0x3C09800E\n\t.word 0x25263D10\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x00000000\n\t.word 0xABA20003\n\t.word 0xBBA20000\n\t.word 0x00A03021\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x14A0000A\n\t.word 0x00081400\n\t.word 0x25253D10\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E2002B\n\t.word 0xB8E20028\n\t.word 0xA0E0002B\n\t.word 0x0806A9E9\n\t.word 0xA0E00007\n\t.L801AA69C:\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620013\n\t.word 0x28620002\n\t.word 0x1440001E\n\t.word 0x24040002\n\t.word 0x1064001B\n\t.word 0x24020003\n\t.word 0x1462001A\n\t.word 0x00051200\n\t.word 0x00451023\n\t.word 0x04410002\n\t.word 0xA0E4002B\n\t.word 0x24420FFF\n\t.L801AA6D4:\n\t.word 0x00021303\n\t.word 0x00021027\n\t.word 0xA0E20007\n\t.word 0x90E20007\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0x0806A9CA\n\t.word 0xA0E20007\n\t.L801AA6F4:\n\t.word 0x24020002\n\t.word 0xA0E2002B\n\t.word 0x93A20000\n\t.word 0x93A30002\n\t.word 0x00021042\n\t.word 0xA3A20000\n\t.word 0x93A20001\n\t.word 0x00031842\n\t.word 0xA3A30002\n\t.word 0x00021042\n\t.word 0x0806A9CA\n\t.word 0xA3A20001\n\t.L801AA724:\n\t.word 0xA0E3002B\n\t.L801AA728:\n\t.word 0x93A40000\n\t.word 0x00061400\n\t.word 0x00021C03\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AA748:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20028\n\t.word 0x93A40001\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AA770:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20029\n\t.word 0x93A40002\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AA798:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E2002A\n\t.L801AA7A4:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801AA7B0\nfunc_801AA7B0:\n\t.word 0x27BDFFD8\n\t.word 0x3C02800F\n\t.word 0xAFB00010\n\t.word 0x2450F2D0\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB3001C\n\t.word 0x00049C00\n\t.word 0xAFB20018\n\t.word 0x00059400\n\t.word 0xAFBF0020\n\t.L801AA7DC:\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400006\n\t.word 0x34620800\n\t.word 0xA6020000\n\t.word 0x02002021\n\t.word 0x00132C03\n\t.word 0x0C06A98F\n\t.word 0x00123403\n\t.L801AA804:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF3\n\t.word 0x2610009C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801AA834\nfunc_801AA834:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x24110003\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x241001D4\n\t.word 0xAFBF0024\n\t.L801AA868:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C06A98F\n\t.word 0x00063403\n\t.L801AA898:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801AA8CC\nfunc_801AA8CC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFBF0024\n\t.L801AA900:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C06A98F\n\t.word 0x00063403\n\t.L801AA930:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

void func_801AA964(u8 *arg0, s16 arg1) {
    extern void func_801AA63C(s16 *arg0, s16 arg1, s16 arg2);

    func_801AA63C((s16 *)(arg0 + 0x30), *(s16 *)(arg0 + 0x13A), arg1);
}

/** @brief Decay the entity colour triple by its signed 12-bit level. */
void func_801AA994(u8 *arg0) {
    extern CVECTOR D_800E3E80;
    u8 *dst = arg0 + 0x30;
    s32 r = D_800E3E80.r;
    s32 level = *(s16 *)(arg0 + 0x13C);

    dst[0x2C] = r - (r * level / ONE);
    dst[0x2D] = D_800E3E80.g - (D_800E3E80.g * level / ONE);
    dst[0x2E] = D_800E3E80.b - (D_800E3E80.b * level / ONE);
}

void func_801AAA1C(u8 *arg0, u8 *arg1, s16 arg2) {
    typedef struct { u32 value; } __attribute__((packed)) Unaligned4;
    extern Unaligned4 D_800E3E80;
    u8 *v1 = arg0 + 0x30;
    u8 *a3 = arg0 + 0xCC;
    u8 *a0;

    *(s32 *)(v1 + 0x7C) = -1;
    *(s32 *)(v1 + 0x78) = 0;
    *(u8 *)(v1 + 0x61) = 0;
    *(u8 *)(v1 + 0x60) = 0;
    *(u16 *)(arg0 + 0x30) |= 2;
    *(u8 **)(v1 + 0x68) = a3;
    *(u8 **)(v1 + 0x64) = a3;
    *(u32 *)(v1 + 0x28) = 0x808080;
    *(Unaligned4 *)(u8 *)(arg0 + 0x5C) = D_800E3E80;
    *(u8 **)(arg0 + 0xCC) = arg1 + *(s32 *)(arg1 + 0x04);
    *(u8 **)(a3 + 0x04) = arg1 + *(s32 *)(arg1 + 0x08);
    *(u8 **)(a3 + 0x08) = arg1 + *(s32 *)(arg1 + 0x0C);
    *(u8 **)(a3 + 0x0C) = arg1 + *(s32 *)(arg1 + 0x10);
    *(u16 *)(arg0 + 0x13E) = 0x1000;
    a0 = arg0 + 0xDC;
    *(u8 **)(v1 + 0x84) = a0;
    *(s16 *)(a0 + 0x02) = arg2;
    *(u8 **)(a0 + 0x30) = arg1 + *(s32 *)(arg1 + 0x10);
}

void func_801AAADC(u8 *arg0, s16 arg1) {
    *(s16 *)(arg0 + 0x136) = 0;
    func_800BCF6C(arg0 + 0x90, arg0 + 0x9C, arg1);
}

s32 func_801AAB10(u8 *arg0) {
    u8 *s1 = arg0 + 0x90;
    u8 *s2 = arg0 + 0x9C;
    u8 *s3 = arg0 + 0x30;
    s32 result;

    result = 0;
    *(u16 *)(arg0 + 0x136) = *(u16 *)(arg0 + 0x136) + 1;
    if (func_800BCA3C(s1, s2) == 1) {
        *(u16 *)(arg0 + 0x138) = *(u16 *)(arg0 + 0x138) + 1;
        func_800BCF6C(s1, s2, *(u8 *)(s3 + 0x6C));
        result = 1;
    }
    return result;
}

s32 func_801AABAC(u8 *arg0) {
    s32 result;

    result = 0;
    *(u16 *)(arg0 + 0x136) = *(u16 *)(arg0 + 0x136) + 1;
    if (func_800BCA3C(arg0 + 0x90, arg0 + 0x9C) == 1) {
        *(u16 *)(arg0 + 0x138) = 0;
        result = 1;
    }
    return result;
}

__asm__(".globl func_801AAC0C\nfunc_801AAC0C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0xAFB3002C\n\t.word 0x00A09821\n\t.word 0xAFB60038\n\t.word 0x00C0B021\n\t.word 0x2404004C\n\t.word 0xAFB40030\n\t.word 0x26B40030\n\t.word 0xAFBF003C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x26A4003C\n\t.word 0x26B10070\n\t.word 0x02202821\n\t.word 0x00408021\n\t.word 0x0C01049D\n\t.word 0x26B20090\n\t.word 0x02202021\n\t.word 0x8682001C\n\t.word 0x8683001E\n\t.word 0x86860020\n\t.word 0x26A50114\n\t.word 0xAE820054\n\t.word 0xAE830058\n\t.word 0x0C010159\n\t.word 0xAE86005C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6020038\n\t.word 0x240200D8\n\t.word 0xAE130024\n\t.word 0xA6000034\n\t.word 0xA6000036\n\t.word 0xA602003A\n\t.word 0x8E820028\n\t.word 0x00000000\n\t.word 0xAE02003C\n\t.word 0x92820007\n\t.word 0xA6000044\n\t.word 0xA202004A\n\t.word 0xA2020049\n\t.word 0xA2020048\n\t.word 0x3C02801E\n\t.word 0x8E83007C\n\t.word 0x8C422C88\n\t.word 0x26050020\n\t.word 0xAE020030\n\t.word 0x3C028010\n\t.word 0x8C46A5E8\n\t.word 0x24070004\n\t.word 0xAE030040\n\t.word 0xAFB60010\n\t.word 0x8E440004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x0040B021\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x0C02EF92\n\t.word 0x02802021\n\t.word 0x86A3013E\n\t.word 0x24021000\n\t.word 0x10620045\n\t.word 0x00000000\n\t.word 0x8682003A\n\t.word 0x86830034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00022843\n\t.word 0xA7A50018\n\t.word 0x8682003E\n\t.word 0x86830038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0xA7A2001C\n\t.word 0x86820034\n\t.word 0x86A4013E\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AADA0:\n\t.word 0x00021303\n\t.word 0x00A21021\n\t.word 0xA6820034\n\t.word 0x8682003A\n\t.word 0x87A30018\n\t.word 0x86A4013E\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A30018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AADD4:\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0xA682003A\n\t.word 0x86820038\n\t.word 0x87A3001C\n\t.word 0x86A4013E\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A3001C\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AAE08:\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0xA6820038\n\t.word 0x8682003E\n\t.word 0x87A3001C\n\t.word 0x86A4013E\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A3001C\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AAE3C:\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0xA682003E\n\t.L801AAE48:\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400008\n\t.word 0x02802021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x02C03821\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0x0040B021\n\t.L801AAE78:\n\t.word 0x0C02CDAE\n\t.word 0x2404004C\n\t.word 0x02C01021\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

typedef struct {
    u8 pad[0x110];
    s32 unk110;
    u8 pad2[0x18];
    s16 unk12C;
    s16 unk12E;
    s16 unk130;
    s16 unk132;
} UnkStruct132;

void func_801AAEB0(UnkStruct132 *arg0, s32 arg1, s16 arg2) {
    arg0->unk110 = arg1;
    arg0->unk12E = arg2;
    arg0->unk12C = 0;
    arg0->unk130 = 0;
    arg0->unk132 = 0;
}

extern void func_800BB140(s16 *, s16, s16);

void func_801AAEC8(u8 *arg0, u16 arg1, u16 arg2) {
    s16 sp[4];
    u8 *data;
    u8 *table;
    u8 *entry;
    u8 *anim;
    u8 *dst;
    s32 value;
    s32 i;
    s32 flags;
    s32 base;
    s32 step;

    data = *(u8 **)(arg0 + 0x84);
    table = *(u8 **)(data + 0x30);
    if (table == NULL) {
        return;
    }
    entry = table + arg1;
    if (*entry == 0) {
        return;
    }
    i = 0;
    flags = *(u16 *)(data + 2);
    anim = table + *entry;
    dst = anim + (arg2 * 2 + 5);
    value = *anim;
    for (i = 0; i < 12; i++) {
        if (((flags >> i) & 1) != 0) {
            value--;
            if (value == -1) {
                value = i;
                break;
            }
        }
    }
    base = 0x340 - ((value / 2) << 6);
    sp[0] = *dst + base;
    step = (value & 1) << 7;
    sp[1] = *(dst + 1) + step + 0x100;
    sp[2] = *(anim + 3);
    sp[3] = *(anim + 4);
    func_800BB140(sp, (s16)(*(anim + 1) + base), (s16)(*(anim + 2) + step + 0x100));
}

typedef struct {
    u8 pad[0x110];
    u16 *unk110;
    u8 pad2[0x18];
    u16 unk12C;
    u16 unk12E;
    u16 unk130;
    s16 unk132;
} func_801AAFD8_arg0;

void func_801AAFD8(void *arg0) {
    u16 *table;
    s16 var;

    table = ((func_801AAFD8_arg0 *)arg0)->unk110;
    if (table == NULL) {
        return;
void func_801AB2D8(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);

    if (buttons & 0x1000) {
        D_801DBDA4 += 1;
        if ((s16)D_801DBDA4 >= 0x3F) {
            D_801DBDA4 = 0x3E;
        }
    }
    if (((func_801AAFD8_arg0 *)arg0)->unk132 != 0) {
        var = ((func_801AAFD8_arg0 *)arg0)->unk132 - 1;
        ((func_801AAFD8_arg0 *)arg0)->unk132 = var;
        if (var > 0) {
            return;
    if (buttons & 0x4000) {
        D_801DBDA4 -= 1;
        if ((s16)D_801DBDA4 < 0) {
            D_801DBDA4 = 0;
        }
        ((func_801AAFD8_arg0 *)arg0)->unk12C = ((func_801AAFD8_arg0 *)arg0)->unk12C + 1;
    }
    ((func_801AAFD8_arg0 *)arg0)->unk130 = table[((func_801AAFD8_arg0 *)arg0)->unk12C * 2];
    ((func_801AAFD8_arg0 *)arg0)->unk132 = table[((func_801AAFD8_arg0 *)arg0)->unk12C * 2 + 1];
    // Keeps gcc from filling the table load's delay slot with the next load.
    do {} while (0);
    if (((func_801AAFD8_arg0 *)arg0)->unk130 == 0xFF) {
        ((func_801AAFD8_arg0 *)arg0)->unk110 = NULL;
        return;
    if (buttons & 0x2000) {
        *(u16 *)((u8 *)&D_801DBDA4 + 2) += 0x100;
        if ((s16)*(u16 *)((u8 *)&D_801DBDA4 + 2) >= 0x1001) {
            *(u16 *)((u8 *)&D_801DBDA4 + 2) = 0x1000;
        }
    }
    if (((func_801AAFD8_arg0 *)arg0)->unk130 == 0xFE) {
        ((func_801AAFD8_arg0 *)arg0)->unk12C = 0;
        ((func_801AAFD8_arg0 *)arg0)->unk130 = table[((func_801AAFD8_arg0 *)arg0)->unk12C * 2];
        ((func_801AAFD8_arg0 *)arg0)->unk132 = table[((func_801AAFD8_arg0 *)arg0)->unk12C * 2 + 1];
    if (buttons & 0x8000) {
        *(u16 *)((u8 *)&D_801DBDA4 + 2) -= 0x100;
        if ((s16)*(u16 *)((u8 *)&D_801DBDA4 + 2) < 0) {
            *(u16 *)((u8 *)&D_801DBDA4 + 2) = 0;
        }
    }
    func_801AAEC8((u8 *)arg0 + 0x30, ((func_801AAFD8_arg0 *)arg0)->unk12E, ((func_801AAFD8_arg0 *)arg0)->unk130);
    func_801AB2A0(arg0, *(s16 *)&D_801DBDA4, *(s16 *)((u8 *)&D_801DBDA4_alias + 2));
}

extern u8 D_801E7854[];
extern u8 *func_801A13C8(u8 *, void *, int, u8 *);
void func_801AB0B8(u8 *arg0, void *arg1, u8 *arg2, s16 arg3) {
    u8 *v0 = func_801A13C8(D_801E7854, arg1, 0x160, arg0);
    ((void (*)(u8 *, u8 *, u16))func_801AAA1C)(v0, arg2, arg3);
}

void func_801AB110(SVECTOR *a0) {
    struct { u8 pad[0x20]; u16 xy[2]; } sp;
    s32 ot = (s32)D_800FA5E8 + 0x44;
    TilePrim *p;
    s32 cursor, code, semi, green;
    s32 eight = 8;

    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}

typedef struct { s16 x, y, z; s16 pad; } B5S_func_801AB2A0_SVECTOR;
void func_801AB2A0(s32 arg0, s16 arg1, s16 arg2) {
    B5S_func_801AB2A0_SVECTOR sp;
    func_800B3960((void *)arg0, arg1, arg2, &sp);
    func_801AB110(&sp);
void func_801AB2D8(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);
extern void func_801A9F34(u8 *, u8 *, s32);
extern u8 D_801E07FC[];


    if (buttons & 0x1000) {
        D_801DBDA4 += 1;
        if ((s16)D_801DBDA4 >= 0x3F) {
            D_801DBDA4 = 0x3E;
        }
    }
    if (buttons & 0x4000) {
        D_801DBDA4 -= 1;
        if ((s16)D_801DBDA4 < 0) {
            D_801DBDA4 = 0;
        }
    }
    if (buttons & 0x2000) {
        *(u16 *)((u8 *)&D_801DBDA4 + 2) += 0x100;
        if ((s16)*(u16 *)((u8 *)&D_801DBDA4 + 2) >= 0x1001) {
            *(u16 *)((u8 *)&D_801DBDA4 + 2) = 0x1000;
        }
    }
    if (buttons & 0x8000) {
        *(u16 *)((u8 *)&D_801DBDA4 + 2) -= 0x100;
        if ((s16)*(u16 *)((u8 *)&D_801DBDA4 + 2) < 0) {
            *(u16 *)((u8 *)&D_801DBDA4 + 2) = 0;
        }
extern void func_801A9F34(u8 *, u8 *, s32);
extern u8 D_801E07FC[];

    }
    func_801AB2A0(arg0, *(s16 *)&D_801DBDA4, *(s16 *)((u8 *)&D_801DBDA4_alias + 2));
}

extern s32 GetPressedButtons(s32, s32);
extern u16 D_801DBDA4;
extern u16 D_801DBDA4_alias __asm__("D_801DBDA4");

void func_801AB2D8(s32 arg0) {
    s32 buttons = GetPressedButtons(0, 0);

    if (buttons & 0x1000) {
        D_801DBDA4 += 1;
        if ((s16)D_801DBDA4 >= 0x3F) {
            D_801DBDA4 = 0x3E;
        }
    }
    if (buttons & 0x4000) {
        D_801DBDA4 -= 1;
        if ((s16)D_801DBDA4 < 0) {
            D_801DBDA4 = 0;
        }
    }
    if (buttons & 0x2000) {
        *(u16 *)((u8 *)&D_801DBDA4 + 2) += 0x100;
        if ((s16)*(u16 *)((u8 *)&D_801DBDA4 + 2) >= 0x1001) {
            *(u16 *)((u8 *)&D_801DBDA4 + 2) = 0x1000;
        }
    }
    if (buttons & 0x8000) {
        *(u16 *)((u8 *)&D_801DBDA4 + 2) -= 0x100;
        if ((s16)*(u16 *)((u8 *)&D_801DBDA4 + 2) < 0) {
            *(u16 *)((u8 *)&D_801DBDA4 + 2) = 0;
        }
    }
    func_801AB2A0(arg0, *(s16 *)&D_801DBDA4, *(s16 *)((u8 *)&D_801DBDA4_alias + 2));
}

void func_801AB3EC(u8 *arg0) {
    typedef struct {
        u16 unk0;
        u8 pad2[2];
        u16 unk4;
        u8 pad6[2];
        u16 unk8;
        u16 unkA;
        u16 unkC;
        u8 padE[0x3C];
        u16 unk4A;
    } View;
    SVECTOR sp;

    func_801A1ED8(D_801ADEFC, 0x54);
    func_801A1F10((u8 *)D_801ADEFC + 8);
    *(u16 *)((u8 *)D_801ADEFC + 0xA) = 0;
    *(SVECTOR *)D_801ADEFC = D_800EF2D0[arg0[0x2C]].pos;
    sp.vx = ((View *)D_801ADEFC)->unk8 - ((View *)D_801ADEFC)->unk0;
    sp.vz = ((View *)D_801ADEFC)->unkC - ((View *)D_801ADEFC)->unk4;
    ((View *)D_801ADEFC)->unk4A = (ratan2(sp.vx, sp.vz) + 0x800) & 0xFFF;
extern void func_801A9F34(u8 *, u8 *, s32);
extern u8 D_801E07FC[];






















}

extern void func_801A9F04(void);
void func_801AB4CC(u8 *arg0) {
    func_801A9F04();
    arg0[0x29] = arg0[0x29] + 1;
extern void func_801A9F34(u8 *, u8 *, s32);
extern u8 D_801E07FC[];

}

void func_801AB504(u8 *arg0) {
    extern s32 func_801A99E8(void);
    extern s32 func_801A0364(s16);
    extern void func_801A9F34(u8 *, u8 *, s32);
    extern void *D_801ADEFC;
    extern u8 D_801E06DC[];
    func_801A99E8();
    if (func_801A0364(1)) {
        func_801A9F34(D_801E06DC, D_801ADEFC, 0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801AB560(u8 *arg0) {
    extern s32 func_801A99E8(void);
    extern s32 func_801A0364(s16);
    extern void func_801A9F34(u8 *, u8 *, s32);
    extern void *D_801ADEFC;
    extern u8 D_801E0724[];
    func_801A99E8();
    if (func_801A0364(2)) {
        func_801A9F34(D_801E0724, D_801ADEFC, 0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

extern void func_801A9F34(u8 *, u8 *, s32);
extern u8 D_801E076C[];
void func_801AB5BC(u8 *arg0) {
    if (func_801A99E8() == 1) {
        func_801A9F34(D_801E076C, D_801ADEFC, 0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

extern void func_801A9F34(u8 *, u8 *, s32);
extern u8 D_801E07B4[];
void func_801AB614(u8 *arg0) {
    if (func_801A99E8() == 1) {
        func_801A9F34(D_801E07B4, D_801ADEFC, 0);
extern u8 D_801E07FC[];















        arg0[0x29] = arg0[0x29] + 1;
    }
}

extern void func_801A9F34(u8 *, u8 *, s32);
extern u8 D_801E07FC[];

void func_801AB66C(u8 *arg0) {
    if (func_801A99E8(arg0) == 1) {
        func_801A9F34(D_801E07FC, D_801ADEFC + 8, 0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

extern void func_801A9F34(u8 *, u8 *, s32);
extern u8 D_801E0844[];
void func_801AB6C8(u8 *arg0) {
    if (func_801A99E8() == 1) {
        func_801A9F34(D_801E0844, D_801ADEFC, 0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

extern void func_801A9F34(u8 *, u8 *, s32);
extern u8 D_801E08CC[];
void func_801AB720(u8 *arg0) {
    if (func_801A99E8() == 1) {
        func_801A9F34(D_801E08CC, D_801ADEFC, 0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801AB778(s32 a) {
    extern s32 func_801A99E8(s32);
    if (func_801A99E8(a) == 1) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801AB7BC(s32 a) {
    if (func_801A0364(0x4)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801AB800(u8 *arg0) {
    func_801A9F2C();
    *(u16 *)((u8 *)arg0 + 0x26) |= 1;
    *(u8 *)((u8 *)arg0 + 0x29) += 1;
}

void func_801AB840(void) {
}

__asm__(".section .rodata\n\t.globl D_801ADDDC\nD_801ADDDC:\n\t.word func_801AB4CC\n\t.word func_801AB504\n\t.word func_801AB560\n\t.word func_801AB5BC\n\t.word func_801AB614\n\t.word func_801AB66C\n\t.word func_801AB6C8\n\t.word func_801AB720\n\t.word func_801AB778\n\t.word func_801AB7BC\n\t.word func_801AB800\n\t.word func_801AB840\n\t.section .text\n");

extern u32 D_801ADDDC[];
typedef struct {
    u8 pad[0x24];
    u16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
} func_801AB848_arg0;

s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}


typedef struct {
    u8 pad[0x24];
    u16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
} func_801AB848_arg0;

s32 func_801AB848(func_801AB848_arg0 *arg0) {
    u32 sp10[0xC];

    memcpy((u8 *)sp10, (u8 *)D_801ADDDC, 0x30);
    ((void (*)(func_801AB848_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
    }
    return 0;
}

extern u16 D_800E3D74;
void func_801AB904(u8 *arg0) {
    func_800B3960(*(s32 *)(arg0 + 0x8C), 0xF1, 0, arg0 + 0x1C);
    *(s16 *)(arg0 + 0x1E) = -0x100;
    *(u16 *)(arg0 + 0x20) = D_800E3D74 + 0x600;
}
; /* 0x54 */

__asm__(".globl func_801AB958\nfunc_801AB958:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06AE41\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x92030029\n\t.word 0x2442E3A8\n\t.word 0xAE02004C\n\t.word 0x24020080\n\t.word 0xA6020058\n\t.word 0xA602005A\n\t.word 0x24021000\n\t.word 0xA6000056\n\t.word 0xA6000054\n\t.word 0xAE020038\n\t.word 0xAE020034\n\t.word 0xAE020030\n\t.word 0xA6020050\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801AB9C0\nfunc_801AB9C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020050\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xA6020050\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420800\n\t.word 0x10400002\n\t.word 0x24020800\n\t.word 0xA6020050\n\t.L801AB9F8:\n\t.word 0x0C06AE41\n\t.word 0x02002021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420010\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801ABA2C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

void func_801ABA40(void) {
}

__asm__(".section .rodata\n\tD_801ADE0C:\n\t.word func_801AB958\n\t.word func_801AB9C0\n\t.word func_801ABA40\n\t.section .text\n");
extern OT3 D_801ADE0C;
extern void func_801A5C04(u8 *, u8 *, u16, u16);

s32 func_801ABA48(u8 *arg0) {
    OT3 t = D_801ADE0C;

    ((OpFn *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x92) = (*(u16 *)(arg0 + 0x92) - 0x10) & 0x7F;
    func_801A5C04(arg0, arg0 + 0x54, *(u16 *)(arg0 + 0x90), *(u16 *)(arg0 + 0x92));
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


void func_801ABB0C(u8 *a) {
    func_800B3960(*(u32 *)(a + 0x8C), 0xF1, 0, a + 0x1C);
    *(u16 *)(a + 0x1E) += 0x40;
}

__asm__(".globl func_801ABB54\nfunc_801ABB54:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06AEC3\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x92030029\n\t.word 0x24420350\n\t.word 0xAE02004C\n\t.word 0x24020800\n\t.word 0xA6020046\n\t.word 0x24020080\n\t.word 0xA6020056\n\t.word 0xA6020058\n\t.word 0xA602005A\n\t.word 0x24021000\n\t.word 0xA6000054\n\t.word 0xAE020038\n\t.word 0xAE020034\n\t.word 0xAE020030\n\t.word 0x24630001\n\t.word 0xA2030029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801ABBC0(u8 *arg0) {
    ((void (*)(void))func_801ABB0C)();
    if (*(s16 *)(arg0 + 0x24) >= 0x10) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}
; /* 0x54 */

void func_801ABC14(void) {
}

__asm__(".section .rodata\n\tD_801ADE18:\n\t.word func_801ABB54\n\t.word func_801ABBC0\n\t.word func_801ABC14\n\t.section .text\n");

typedef void (*Fn3_801ABC1C)(u8 *);
typedef struct { Fn3_801ABC1C f0, f1, f2; } FnTable3_801ABC1C;
extern FnTable3_801ABC1C D_801ADE18;
extern void func_801A5C04(u8 *, u8 *, u16, u16);

s32 func_801ABC1C(u8 *arg0) {
    FnTable3_801ABC1C t = D_801ADE18;

    ((Fn3_801ABC1C *)&t)[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x92) = (*(u16 *)(arg0 + 0x92) - 0x10) & 0x7F;
    func_801A5C04(arg0, arg0 + 0x54, *(u16 *)(arg0 + 0x90), *(u16 *)(arg0 + 0x92));
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}

extern void *D_801AE348;
void func_801ABCE0(u8 *arg0) {
    *(void **)(arg0 + 0x4C) = &D_801AE348;
    *(s32 *)(arg0 + 0x38) = 0x1000;
    *(s32 *)(arg0 + 0x34) = 0x1000;
    *(s32 *)(arg0 + 0x30) = 0x1000;
    *(u16 *)(arg0 + 0x48) = rand() & 0xFFF;
    arg0[0x29]++;
}

__asm__(".globl func_801ABD38\nfunc_801ABD38:\n\t.word 0x94820048\n\t.word 0x8483001E\n\t.word 0x24420040\n\t.word 0x04600002\n\t.word 0xA4820048\n\t.word 0xA480001E\n\t.L801ABD50:\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x2842000A\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x8C820038\n\t.word 0x00000000\n\t.word 0x2442FC00\n\t.word 0x1C400009\n\t.word 0xAC820038\n\t.word 0x24020010\n\t.word 0xAC820038\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801ABD98:\n\t.word 0x8C820038\n\t.word 0x00000000\n\t.word 0xAC820034\n\t.word 0xAC820030\n\t.L801ABDA8:\n\t.word 0x9482007E\n\t.word 0x8483007C\n\t.word 0x9485007C\n\t.word 0x24420080\n\t.word 0x04610002\n\t.word 0xA482007E\n\t.word 0x2463000F\n\t.L801ABDC4:\n\t.word 0x00031103\n\t.word 0x8486007E\n\t.word 0x9483007E\n\t.word 0x00A21023\n\t.word 0x04C10002\n\t.word 0xA482007C\n\t.word 0x24C6000F\n\t.L801ABDE0:\n\t.word 0x00061103\n\t.word 0x84850080\n\t.word 0x94860080\n\t.word 0x00621023\n\t.word 0x04A10002\n\t.word 0xA482007E\n\t.word 0x24A5000F\n\t.L801ABDFC:\n\t.word 0x00051103\n\t.word 0x8483007C\n\t.word 0x00C21023\n\t.word 0x04610002\n\t.word 0xA4820080\n\t.word 0x2463000F\n\t.L801ABE14:\n\t.word 0x00031903\n\t.word 0x9482001C\n\t.word 0x8486007E\n\t.word 0x00431021\n\t.word 0x04C10002\n\t.word 0xA482001C\n\t.word 0x24C6000F\n\t.L801ABE30:\n\t.word 0x00061903\n\t.word 0x9482001E\n\t.word 0x84850080\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA482001E\n\t.word 0x24A5000F\n\t.L801ABE4C:\n\t.word 0x94820020\n\t.word 0x00051903\n\t.word 0x00431021\n\t.word 0x03E00008\n\t.word 0xA4820020"); /* 0x128 */

void func_801ABE60(void) {
}

__asm__(".section .rodata\n\tD_801ADE24:\n\t.word func_801ABCE0\n\t.word func_801ABD38\n\t.word func_801ABE60\n\t.section .text");

typedef void (*Fn)(u8 *);
typedef struct { Fn f0, f1, f2; } FT;
extern FT D_801ADE24;
extern void func_801A5AC0(u8 *arg0);
s32 func_801ABE68(u8 *arg0) {
    FT t = D_801ADE24;

    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}


s32 func_801ABE68(u8 *arg0) {
    FT t = D_801ADE24;

    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A5AC0(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801AE204[];
void func_801ABF10(u8 *arg0) {
    u8 v;
    *(u32 *)(arg0 + 0x4C) = (u32)&D_801AE204;
    *(s16 *)(arg0 + 0x56) = -0x40;
    v = *(u8 *)(arg0 + 0x29);
    *(u16 *)(arg0 + 0x52) = 0x7;
    *(u8 *)(arg0 + 0x29) = v + 1;
}

extern s32 func_801A6FE4(u8 *arg0);

void func_801ABF3C(u8 *arg0) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    u16 u78;

    if (func_801A6FE4(arg0) != 0) {
        *(u16 *)(arg0 + 0x26) |= 5;
        arg0[0x29]++;
    }
    a = *(s16 *)(arg0 + 0x78);
    u78 = *(u16 *)(arg0 + 0x78);
    *(u16 *)(arg0 + 0x7A) += *(u16 *)(arg0 + 0x82);
    if (a < 0) {
        a += 7;
    }
    *(u16 *)(arg0 + 0x78) = u78 - (a >> 3);
    b = *(s16 *)(arg0 + 0x7C);
    if (b < 0) {
        b += 7;
    }
    *(u16 *)(arg0 + 0x7C) = *(u16 *)(arg0 + 0x7C) - (b >> 3);
    c = *(s16 *)(arg0 + 0x78);
    if (c < 0) {
        c += 0xF;
    }
    d = *(s16 *)(arg0 + 0x7A);
    *(u16 *)(arg0 + 0x1C) += c >> 4;
    if (d < 0) {
        d += 0xF;
    }
    e = *(s16 *)(arg0 + 0x7C);
    *(u16 *)(arg0 + 0x1E) += d >> 4;
    if (e < 0) {
        e += 0xF;
    }
    *(u16 *)(arg0 + 0x20) += e >> 4;
}

void func_801AC020(void) {
}

__asm__(".section .rodata\n\tD_801ADE30:\n\t.word func_801ABF10\n\t.word func_801ABF3C\n\t.word func_801AC020\n\t.section .text");

extern FT D_801ADE30;
extern void func_801A6770(u8 *arg0);

s32 func_801AC028(u8 *arg0) {
    FT t = D_801ADE30;

    ((Fn *)&t)[arg0[0x29]](arg0);
    func_801A6770(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A13A0(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801AC0D0\nfunc_801AC0D0:\n\t.word 0x27BDFFA0\n\t.word 0xAFB5004C\n\t.word 0x0080A821\n\t.word 0xAFB40048\n\t.word 0x24140002\n\t.word 0xAFBE0058\n\t.word 0x00A0F021\n\t.word 0xAFB20040\n\t.word 0x26B20030\n\t.word 0x00052C00\n\t.word 0x00051403\n\t.word 0x28430004\n\t.word 0xAFBF005C\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB30044\n\t.word 0xAFB1003C\n\t.word 0x10600002\n\t.word 0xAFB00038\n\t.word 0x24140004\n\t.L801AC120:\n\t.word 0x1280008A\n\t.word 0x00009821\n\t.word 0x00408821\n\t.word 0x0011B880\n\t.word 0x0060B021\n\t.word 0x3C04801E\n\t.L801AC138:\n\t.word 0x24845334\n\t.word 0x3C05801B\n\t.word 0x24A5C028\n\t.word 0x24060090\n\t.word 0x0C0684F2\n\t.word 0x02A03821\n\t.word 0x00408021\n\t.word 0x2E220006\n\t.word 0x10400015\n\t.word 0x3C02801B\n\t.word 0x2442DE40\n\t.word 0x02E21021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x02402021\n\t.word 0x0806B069\n\t.word 0x2405001E\n\t.word 0x02402021\n\t.word 0x0806B069\n\t.word 0x24050021\n\t.word 0x02402021\n\t.word 0x0806B069\n\t.word 0x2405001C\n\t.word 0x02402021\n\t.word 0x2405001D\n\t.L801AC1A4:\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x2607001C\n\t.L801AC1B0:\n\t.word 0x12C0002D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x9603001C\n\t.word 0x304200FF\n\t.word 0x2463FF80\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA603001C\n\t.word 0x27A40010\n\t.word 0x96030020\n\t.word 0x304200FF\n\t.word 0xA600001E\n\t.word 0x2463FF80\n\t.word 0x00621821\n\t.word 0x0C068304\n\t.word 0xA6030020\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x27A40010\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0x0C068376\n\t.word 0x30450FFF\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0xA6000078\n\t.word 0xA600007A\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA6030082\n\t.word 0x30420FFF\n\t.word 0x24420200\n\t.word 0x0806B0CB\n\t.word 0xA602007C\n\t.L801AC268:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x9603001C\n\t.word 0x3042007F\n\t.word 0x2463FFC0\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA603001C\n\t.word 0x96030020\n\t.word 0x3042007F\n\t.word 0x2463FFC0\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6030020\n\t.word 0x3042003F\n\t.word 0x8603001E\n\t.word 0x344200C0\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x27A40010\n\t.word 0x244200FF\n\t.L801AC2C0:\n\t.word 0x00021203\n\t.word 0x0C068304\n\t.word 0xA602001E\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x27A40010\n\t.word 0x304203FF\n\t.word 0x2442FE00\n\t.word 0x0C068376\n\t.word 0x30450FFF\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0xA6000078\n\t.word 0xA600007A\n\t.word 0xA600007C\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00621823\n\t.word 0xA6030082\n\t.L801AC32C:\n\t.word 0x27A40010\n\t.word 0x26050078\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FF7C\n\t.word 0x3C04801E\n\t.L801AC34C:\n\t.word 0x001E1400\n\t.word 0x00021C03\n\t.word 0x28620004\n\t.word 0x10400057\n\t.word 0x24140002\n\t.word 0x00009821\n\t.word 0x00608821\n\t.word 0x3C04801E\n\t.L801AC36C:\n\t.word 0x248476E4\n\t.word 0x3C05801B\n\t.word 0x24A5BE68\n\t.word 0x24060098\n\t.word 0x0C0684F2\n\t.word 0x02A03821\n\t.word 0x00408021\n\t.word 0x24020001\n\t.word 0x12220010\n\t.word 0x2A220002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x12200009\n\t.word 0x27A40010\n\t.word 0x0806B100\n\t.word 0x00000000\n\t.L801AC3AC:\n\t.word 0x1222000B\n\t.word 0x24020003\n\t.word 0x1222000C\n\t.word 0x27A40010\n\t.word 0x0806B100\n\t.word 0x00000000\n\t.L801AC3C4:\n\t.word 0x02402021\n\t.word 0x0806B0FC\n\t.word 0x2405001E\n\t.L801AC3D0:\n\t.word 0x02402021\n\t.word 0x0806B0FC\n\t.word 0x24050021\n\t.L801AC3DC:\n\t.word 0x02402021\n\t.word 0x0806B0FC\n\t.word 0x2405001C\n\t.L801AC3E8:\n\t.word 0x02402021\n\t.word 0x2405001D\n\t.L801AC3F0:\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x2607001C\n\t.word 0x27A40010\n\t.L801AC400:\n\t.word 0x0C068304\n\t.word 0xA600001E\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x27A40010\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C068376\n\t.word 0x30450FFF\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x27A40010\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082983\n\t.word 0x00A32823\n\t.word 0x00051840\n\t.word 0x00651821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420100\n\t.word 0x0C068312\n\t.word 0x30450FFF\n\t.word 0xA600007C\n\t.word 0x0C011F3D\n\t.word 0xA600007E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801AC488:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24420200\n\t.word 0xA6020080\n\t.word 0x27A40010\n\t.word 0x2605007C\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFAE\n\t.word 0x3C04801E\n\t.L801AC4B8:\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x41C */

__asm__(".globl func_801AC4EC\nfunc_801AC4EC:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0xAFB30044\n\t.word 0x26530030\n\t.word 0xAFB1003C\n\t.word 0x00008821\n\t.word 0xAFB40048\n\t.word 0x24140002\n\t.word 0xAFBF004C\n\t.word 0xAFB00038\n\t.word 0x3C04801E\n\t.L801AC51C:\n\t.word 0x24845334\n\t.word 0x3C05801B\n\t.word 0x24A5C028\n\t.word 0x24060090\n\t.word 0x0C0684F2\n\t.word 0x02403821\n\t.word 0x02602021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x00408021\n\t.word 0x0C02CE58\n\t.word 0x2607001C\n\t.word 0x0C011F3D\n\t.word 0xA600001E\n\t.word 0x9603001C\n\t.word 0x304200FF\n\t.word 0x2463FF80\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA603001C\n\t.word 0x27A40010\n\t.word 0x96030020\n\t.word 0x304200FF\n\t.word 0x2463FF80\n\t.word 0x00621821\n\t.word 0x0C068304\n\t.word 0xA6030020\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x27A40010\n\t.word 0x0C068376\n\t.word 0x30450FFF\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0xA6000078\n\t.word 0xA600007A\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA6030082\n\t.word 0x27A40010\n\t.word 0x26050078\n\t.word 0x00A03021\n\t.word 0x30420FFF\n\t.word 0x24420200\n\t.word 0x0C010135\n\t.word 0xA602007C\n\t.word 0x0234102A\n\t.word 0x1440FFC6\n\t.word 0x3C04801E\n\t.word 0x8FBF004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x140 */

typedef struct { u8 pad[8]; } func_801AC62C_U8Bytes;

void func_801AC62C(u8 *arg0) {
    u16 sum;
    u8 *child;
    u8 sp[0x28];
    s32 d;

    sum = *(u16 *)(arg0 + 0x154) + *(u16 *)(arg0 + 0x156);
    *(u16 *)(arg0 + 0x154) = sum;
    child = arg0 + 0x30;
    if ((s16)sum >= 0x1000) {
        *(u16 *)(arg0 + 0x154) = 0x1000;
        *(func_801AC62C_U8Bytes *)(arg0 + 0x4C) = *(func_801AC62C_U8Bytes *)(arg0 + 0x148);
    } else {
        d = (*(s16 *)(arg0 + 0x148) - *(s16 *)(arg0 + 0x140)) * (s16)sum;
        if (d < 0) d += 0xFFF;
        *(s16 *)(child + 0x1C) = *(u16 *)(arg0 + 0x140) + (d >> 0xC);
        d = (*(s16 *)(arg0 + 0x14A) - *(s16 *)(arg0 + 0x142)) * *(s16 *)(arg0 + 0x154);
        if (d < 0) d += 0xFFF;
        *(u16 *)(child + 0x1E) = *(u16 *)(arg0 + 0x142) + (d >> 0xC);
        d = (*(s16 *)(arg0 + 0x14C) - *(s16 *)(arg0 + 0x144)) * *(s16 *)(arg0 + 0x154);
        if (d < 0) d += 0xFFF;
        *(s16 *)(child + 0x20) = *(u16 *)(arg0 + 0x144) + (d >> 0xC);
    }
    *(u16 *)(child + 0x1E) = *(u16 *)(child + 0x1E) + *(u16 *)(arg0 + 0x158);
}

__asm__(".globl func_801AC748\nfunc_801AC748:\n\t.word 0x27BDFFD8\n\t.word 0x00803021\n\t.word 0x3C02801E\n\t.word 0x24422674\n\t.word 0x84C3015E\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x94620000\n\t.word 0x24031000\n\t.word 0xA4C20154\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x10430006\n\t.word 0x24C70030\n\t.word 0x94C2015E\n\t.word 0x84C40154\n\t.word 0x24420001\n\t.word 0x1483000B\n\t.word 0xA4C2015E\n\t.L801AC798:\n\t.word 0x88C2014B\n\t.word 0x98C20148\n\t.word 0x88C3014F\n\t.word 0x98C3014C\n\t.word 0xA8C2004F\n\t.word 0xB8C2004C\n\t.word 0xA8C30053\n\t.word 0xB8C30050\n\t.word 0x0806B217\n\t.word 0x00000000\n\t.L801AC7C0:\n\t.word 0x84C20148\n\t.word 0x84C30140\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C30140\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AC7E8:\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0xA4E2001C\n\t.word 0x84C2014A\n\t.word 0x84C30142\n\t.word 0x84C40154\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C30142\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AC81C:\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0xA4E2001E\n\t.word 0x84C2014C\n\t.word 0x84C30144\n\t.word 0x84C40154\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C30144\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AC850:\n\t.word 0x00021303\n\t.word 0x00621021\n\t.word 0xA4E20020\n\t.L801AC85C:\n\t.word 0x94E2001E\n\t.word 0x94C30158\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E2001E\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_801AC87C\nfunc_801AC87C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C05801F\n\t.word 0x24A59D64\n\t.word 0xAFB20018\n\t.word 0x26320030\n\t.word 0x3C06801E\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x9222002C\n\t.word 0x24C60914\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x0C02CED5\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C030AAC\n\t.word 0x24050001\n\t.word 0x02202021\n\t.word 0x3C03801B\n\t.word 0x96220026\n\t.word 0x8C63DEFC\n\t.word 0x34420004\n\t.word 0xA6220026\n\t.word 0x88620003\n\t.word 0x98620000\n\t.word 0x88650007\n\t.word 0x98650004\n\t.word 0xAA22004F\n\t.word 0xBA22004C\n\t.word 0xAA250053\n\t.word 0xBA250050\n\t.word 0x96420020\n\t.word 0x00002821\n\t.word 0xA640001E\n\t.word 0x24421200\n\t.word 0xA6420020\n\t.word 0x24021000\n\t.word 0xAE22011C\n\t.word 0xAE220118\n\t.word 0x0C06AAB7\n\t.word 0xAE220114\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0xAE220150\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34420200\n\t.word 0xA6020000\n\t.word 0x92220029\n\t.word 0xA6200134\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */


void func_801AC988(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x134) + 1;
    u8 *child = arg0 + 0x30;

    *(u16 *)(arg0 + 0x134) = v;
    if ((s16)v == 4) {
        func_800C4764(D_801ADF00, 1, 0x80);
    }
    if (func_801A0344(2) != 0) {
        u8 *ret = func_801A13C8(D_801E76E4, &func_801ABA48, 0x98, arg0);
        *(u8 **)(ret + 0x8C) = child;
        *(s16 *)(arg0 + 0x128) = -0x100;
        *(u16 *)(arg0 + 0x26) &= 0xFFFB;
        arg0[0x29]++;
    }
}


__asm__(".globl func_801ACA34\nfunc_801ACA34:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9203002C\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x0C06AAC4\n\t.word 0x00438821\n\t.word 0x86020136\n\t.word 0x00000000\n\t.word 0x28420012\n\t.word 0x1440000A\n\t.word 0x02002021\n\t.word 0x0C06AAB7\n\t.word 0x24050001\n\t.word 0x02202021\n\t.word 0x0C030AAC\n\t.word 0x24050002\n\t.word 0x92020029\n\t.word 0xA6000128\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801ACAAC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801ACAC4\nfunc_801ACAC4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB1001C\n\t.word 0xAFBF0020\n\t.word 0x0C06AAEB\n\t.word 0x26110030\n\t.word 0x86030136\n\t.word 0x2402000C\n\t.word 0x14620012\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A587AC\n\t.word 0x3C06801F\n\t.word 0x24C69D84\n\t.word 0x24070038\n\t.word 0xAFA00010\n\t.word 0x0C06A0F0\n\t.word 0xAFA00014\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x2447001C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801ACB34:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801ACB4C\nfunc_801ACB4C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB20020\n\t.word 0x26120030\n\t.word 0xAFBF0024\n\t.word 0x0C06AAEB\n\t.word 0xAFB1001C\n\t.word 0x00408821\n\t.word 0x24020001\n\t.word 0x16220041\n\t.word 0x00000000\n\t.word 0x0C0680D1\n\t.word 0x24040003\n\t.word 0x1040003B\n\t.word 0x00000000\n\t.word 0x0C06A2C9\n\t.word 0x00002021\n\t.word 0x3C04801B\n\t.word 0x2484E08C\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x02002021\n\t.word 0x0C06AAB7\n\t.word 0x24050002\n\t.word 0x8A02004F\n\t.word 0x9A02004C\n\t.word 0x8A030053\n\t.word 0x9A030050\n\t.word 0xAA020143\n\t.word 0xBA020140\n\t.word 0xAA030147\n\t.word 0xBA030144\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A58900\n\t.word 0x3C06801F\n\t.word 0x24C6A6AC\n\t.word 0x3C02801B\n\t.word 0x8C42DEFC\n\t.word 0x240701A0\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8848000F\n\t.word 0x9848000C\n\t.word 0xAA03014B\n\t.word 0xBA030148\n\t.word 0xAA08014F\n\t.word 0xBA08014C\n\t.word 0x24020201\n\t.word 0xA6000154\n\t.word 0xA6020156\n\t.word 0xAFB10010\n\t.word 0x0C06A0F0\n\t.word 0xAFA00014\n\t.word 0x02402021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x2447001C\n\t.word 0x3C04801E\n\t.word 0x248476E4\n\t.word 0x3C05801B\n\t.word 0x24A5BC1C\n\t.word 0x24060098\n\t.word 0x0C0684F2\n\t.word 0x02003821\n\t.word 0xAC52008C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806B31F\n\t.word 0xA2020029\n\t.L801ACC74:\n\t.word 0x0C06A2C9\n\t.word 0x24040001\n\t.L801ACC7C:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

extern void func_801A83C0(void *, void *, void *, s32, s32, s32);
extern u8 D_801ECDF0[];

void func_801ACC98(u8 *arg0) {
    BattleEffectSlot *slot = &D_800EF2D0[arg0[0x2C]];

    ((void (*)(void))func_801AAB10)();
    func_801AC62C(arg0);
    if (*(s16 *)(arg0 + 0x154) == 0x1000) {
        func_801AAADC(arg0, 3);
        func_801A83C0(arg0, &func_801A8A74, D_801ECDF0, 0x3A4, 2, 0);
        slot->flags &= 0xFDFF;
        slot->flags |= *(u16 *)(arg0 + 0x150) & 0x200;
    if (func_801AABAC(arg0) == 1) {
        func_801AAADC(arg0, 4);
        sp = *(Unaligned8 *)(arg0 + 0x140);
        *(Unaligned8 *)(arg0 + 0x140) = *(Unaligned8 *)(arg0 + 0x148);
        *(Unaligned8 *)(arg0 + 0x148) = sp;
        *(u16 *)(arg0 + 0x156) = 0x112;
        *(s16 *)(arg0 + 0x15A) = -0x200;
        *(u16 *)(arg0 + 0x154) = 0;
        *(u16 *)(arg0 + 0x158) = 0;
        *(u16 *)(arg0 + 0x15C) = 0x40;
        arg0[0x29]++;
    }
}

void func_801ACD6C(u8 *arg0) {
    typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8;
    Unaligned8 sp;

    if (func_801AABAC(arg0) == 1) {
        func_801AAADC(arg0, 4);
        sp = *(Unaligned8 *)(arg0 + 0x140);
        *(Unaligned8 *)(arg0 + 0x140) = *(Unaligned8 *)(arg0 + 0x148);
        *(Unaligned8 *)(arg0 + 0x148) = sp;
        *(u16 *)(arg0 + 0x156) = 0x112;
        *(s16 *)(arg0 + 0x15A) = -0x200;
        *(u16 *)(arg0 + 0x154) = 0;
        *(u16 *)(arg0 + 0x158) = 0;
        *(u16 *)(arg0 + 0x15C) = 0x40;
        arg0[0x29]++;
    }
}

extern void func_801AC62C(u8 *);
extern void func_800C2AB0(BattleEffectSlot *, s32);
extern void func_801AAB10__call(u8 *, s32) __asm__("func_801AAB10");

void func_801ACE34(u8 *arg0) {
    BattleEffectSlot *slot = &D_800EF2D0[arg0[0x2C]];
    u16 v = *(u16 *)(arg0 + 0x15A) + *(u16 *)(arg0 + 0x15C);
    u16 a = *(u16 *)(arg0 + 0x158) + v;
    s32 shifted = a << 16;

    *(u16 *)(arg0 + 0x15A) = v;
    *(u16 *)(arg0 + 0x158) = a;
    if (shifted > 0) {
        *(u16 *)(arg0 + 0x158) = 0;
    }
    func_801AAB10__call(arg0, shifted);
    func_801AC62C(arg0);
    if (*(s16 *)(arg0 + 0x154) == 0x1000) {
        func_801AAADC(arg0, 5);
        func_800C2AB0(slot, 3);
        arg0[0x29]++;
    }
}

__asm__(".globl func_801ACEF0\nfunc_801ACEF0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06AAEB\n\t.word 0x00808021\n\t.word 0x24030001\n\t.word 0x14430008\n\t.word 0x02002021\n\t.word 0x0C06AAB7\n\t.word 0x24050006\n\t.word 0x92020029\n\t.word 0x24030100\n\t.word 0xA6030128\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801ACF2C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801ACF40(u8 *arg0) {
    ((void (*)(void))func_801AAB10)();
    if (*(s16 *)(arg0 + 0x136) >= 0x12) {
        *(u16 *)(arg0 + 0x26) |= 5;
        arg0[0x29]++;
    }
}
; /* 0x54 */

void func_801ACF94(void) {
}

__asm__(".globl func_801ACF9C\nfunc_801ACF9C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20048\n\t.word 0x00809021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x2446DE58\n\t.word 0x24C80020\n\t.word 0xAFBF004C\n\t.word 0xAFB10044\n\t.word 0xAFB00040\n\t.L801ACFC4:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02402021\n\t.word 0x26510030\n\t.word 0x96220020\n\t.word 0x96430128\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220020\n\t.word 0x9622001E\n\t.word 0x96430126\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001E\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400049\n\t.word 0x3C02800F\n\t.word 0x02402021\n\t.word 0x3C05801F\n\t.word 0x3C10801E\n\t.word 0x8E062C84\n\t.word 0x0C06AB03\n\t.word 0x24A59364\n\t.word 0x96430026\n\t.word 0x00000000\n\t.word 0x30630004\n\t.word 0x1460003D\n\t.word 0xAE022C84\n\t.word 0x9223006C\n\t.word 0x00000000\n\t.word 0x14600022\n\t.word 0x24020001\n\t.word 0x92230072\n\t.word 0x24020002\n\t.word 0x10620011\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620008\n\t.word 0x3C02800F\n\t.word 0x0806B462\n\t.word 0x00000000\n\t.L801AD0CC:\n\t.word 0x24020004\n\t.word 0x10620010\n\t.word 0x3C02800F\n\t.word 0x0806B462\n\t.word 0x00000000\n\t.L801AD0E0:\n\t.word 0x02402021\n\t.word 0x0C06B034\n\t.word 0x24050002\n\t.word 0x0806B462\n\t.word 0x3C02800F\n\t.L801AD0F4:\n\t.word 0x02402021\n\t.word 0x0C06B034\n\t.word 0x24050001\n\t.word 0x02402021\n\t.word 0x0C06B034\n\t.word 0x24050003\n\t.word 0x0806B462\n\t.word 0x3C02800F\n\t.L801AD114:\n\t.word 0x02402021\n\t.word 0x0C06B034\n\t.word 0x00002821\n\t.word 0x0806B462\n\t.word 0x3C02800F\n\t.L801AD128:\n\t.word 0x1462000D\n\t.word 0x24020005\n\t.word 0x92220072\n\t.word 0x00000000\n\t.word 0x2C420006\n\t.word 0x10400011\n\t.word 0x02402021\n\t.word 0x0C06B034\n\t.word 0x24050004\n\t.word 0x02402021\n\t.word 0x0C06B034\n\t.word 0x24050005\n\t.word 0x0806B462\n\t.word 0x3C02800F\n\t.L801AD160:\n\t.word 0x14620009\n\t.word 0x3C02800F\n\t.word 0x92220072\n\t.word 0x00000000\n\t.word 0x2C420006\n\t.word 0x10400004\n\t.word 0x3C02800F\n\t.word 0x0C06B13B\n\t.word 0x02402021\n\t.L801AD184:\n\t.word 0x3C02800F\n\t.L801AD188:\n\t.word 0x24461A30\n\t.word 0x8E430070\n\t.word 0x8E440074\n\t.word 0x8E450078\n\t.word 0xACC30000\n\t.word 0xACC40004\n\t.word 0xACC50008\n\t.word 0x8E43007C\n\t.word 0x8E440080\n\t.word 0x8E450084\n\t.word 0xACC3000C\n\t.word 0xACC40010\n\t.word 0xACC50014\n\t.word 0x8E430088\n\t.word 0x8E44008C\n\t.word 0xACC30018\n\t.word 0xACC4001C\n\t.word 0x26420030\n\t.word 0x8443001C\n\t.word 0x8444001E\n\t.word 0x84450020\n\t.word 0xAC430054\n\t.word 0xAC440058\n\t.word 0xAC45005C\n\t.word 0x96420024\n\t.word 0x96430026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6420024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684E8\n\t.word 0x02402021\n\t.word 0x0806B489\n\t.word 0x24020002\n\t.L801AD220:\n\t.word 0x00001021\n\t.L801AD224:\n\t.word 0x8FBF004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

__asm__(".globl func_801AD240\nfunc_801AD240:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04801F\n\t.word 0xAFBF0014\n\t.word 0x0C02EC21\n\t.word 0x248407B8\n\t.word 0x0C06809F\n\t.word 0x24040001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801AD27C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801AD290(u8 *arg0) {


    if (func_801A0344(1) != 0) {
        arg0[0x29]++;
    }
}

void func_801AD2D4(s32 a) {
    extern s32 func_801A8D30(s32);
    if (func_801A8D30(a) == 1) {
        *(u8 *)(a + 0x29) += 1;
    }
}

extern void * D_801ADEFC;
void func_801AD318(u8 *arg0) {
    if (*(s16 *)(((u8 *)D_801ADEFC) + 0x46) >= 0xF)
        arg0[0x29]++;
}

extern s32 func_801A027C(s32);
void func_801AD350(u8 *a) {
    if (func_801A027C(2)) {
void func_801AD394(u8 *a) {
    if (func_801A0344(2)) {
        a[0x29] += 0x1;
    }
}























































































































void func_801AD394(u8 *a) {
    if (func_801A0344(2)) {
        a[0x29] += 0x1;

    }
}


extern UnkStruct * D_801E2820;
void func_801AD3D8(u8 *arg0) {
    if (*(s16 *)(((u8 *)D_801E2820) + 0x166) == 0)
        arg0[0x29]++;

}

extern s32 func_801A027C(s32);
void func_801AD40C(u8 *a) {
    if (func_801A027C(3)) {
        a[0x29] += 0x1;
    }
}



void func_801AD450(s32 a) {
    if (func_801A0344(0x3)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

extern void * D_801ADEFC;
void func_801AD494(u8 *arg0) {
    if (*(s16 *)((u8 *)D_801ADEFC + 0x46) >= 50) {
        *(s16 *)((u8 *)D_801ADEFC + 0x48) = 1;
        arg0[0x29]++;
    }
}

extern void * D_801ADEFC;
void func_801AD4D0(u8 *arg0) {
    if (*(s16 *)(((u8 *)D_801ADEFC) + 0x46) >= 0x3C)
        arg0[0x29]++;
}

extern s32 func_801A027C(s32);
void func_801AD508(u8 *a) {
    if (func_801A027C(4)) {
        a[0x29] += 0x1;
    }
}


extern s32 func_801A0344(s16);
void func_801AD54C(u8 *a) {
    if (func_801A0344(4)) {
        *(u16 *)(a + 0x26) |= 1;
        a[0x29]++;
    }
}


void func_801AD598(void) {
}

typedef struct {
    u8 pad[0x24];
    u16 unk24;
    u16 unk26;
    u8 unk28;
    u8 unk29;
} func_801AD5A0_arg0;

extern u32 D_801ADE84[];
extern void func_801A02C0(u8 *);

s32 func_801AD5A0(func_801AD5A0_arg0 *arg0) {
    u32 sp10[0xE];

    memcpy(sp10, D_801ADE84, 0x38);
    func_801A02C0((u8 *)arg0);
    ((void (*)(func_801AD5A0_arg0 *))sp10[arg0->unk29])(arg0);
    arg0->unk24 = (u16)(arg0->unk24 + 1);
    if (arg0->unk26 & 1) {
        if (arg0->unk28 == 0) {
            func_801A13A0((u8 *)arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}

void func_801AD674(void) {
}

void func_801AD67C(u8 *arg0) {
    extern void *D_801ADEFC;
    extern u8 D_801E7854[];
    extern u8 *func_801A13C8(u8 *, void *, int, u8 *);
    extern u8 D_801DBDA8[];
    extern void func_801ACF9C(void);
    if (*(s16 *)((u8 *)D_801ADEFC + 0x40) == 1) {
        u8 *v0 = func_801A13C8(D_801E7854, func_801ACF9C, 0x160, arg0);
        func_801AAA1C(v0, D_801DBDA8, 3);
    }
}

__asm__(".globl func_801AD6D8\nfunc_801AD6D8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06ACFB\n\t.word 0x00808021\n\t.word 0x0C06A361\n\t.word 0x00000000\n\t.word 0x3C04801E\n\t.word 0x24842894\n\t.word 0x3C05801B\n\t.word 0x24A5919C\n\t.word 0x24060030\n\t.word 0x0C0684F2\n\t.word 0x02003821\n\t.word 0x3C04801E\n\t.word 0x248429E4\n\t.word 0x3C05801B\n\t.word 0x24A5D5A0\n\t.word 0x24060048\n\t.word 0x0C0684F2\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801AD750\nfunc_801AD750:\n\t.word 0x3C02801B\n\t.word 0x8C42DEFC\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84430048\n\t.word 0x24020001\n\t.word 0x14620026\n\t.word 0x00809021\n\t.word 0x9244002A\n\t.word 0x8E45000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA30004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400017\n\t.word 0x00008021\n\t.word 0x02008821\n\t.L801AD7AC:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA30004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x26100001\n\t.word 0x0C02FF87\n\t.word 0x00912021\n\t.word 0x9244002A\n\t.word 0x8E45000C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA30004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFEC\n\t.word 0x26310018\n\t.L801AD800:\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.L801AD810:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

void func_801AD82C(u8 *arg0) {
    if ((arg0[0x28] == 0) || (*(s16 *)((u8 *)D_801ADEFC + 0x4C) == 1)) {
        arg0[0x29]++;
    }
}

void func_801AD86C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    p[0x63] = 0;
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801AD894(void) {
}

typedef struct { EffectHandler handlers[5]; } func_801AD89C_table;
extern func_801AD89C_table func_801AD89C_tbl __asm__("D_801ADEBC");
extern void func_801A18E4(u8 *arg0);

s32 func_801AD89C(EffectEntity *arg0) {
    func_801AD89C_table table = func_801AD89C_tbl;

    func_801A1554(arg0);
    func_801A18E4((u8 *)arg0);
    table.handlers[arg0->pc](arg0);
    arg0->unk024 = (s16)((u16)arg0->unk024 + 1);
    if ((arg0->flags & EFFECT_FLAG_STOP) && arg0->wait == 0) {
        func_801A13A0((u8 *)arg0);
        return 2;
    }
    return 0;
}

void func_801AD970(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801AD95C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
void func_801AD984(UnkStruct28c *arg0) {
    if (arg0->unk28 == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801AD970(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x28];
    u8 unk28;
    u8 unk29;
} UnkStruct28c;

void func_801AD984(UnkStruct28c *arg0) {
    if (arg0->unk28 == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

extern u8 D_801E2EE4[];
extern void func_801AD89C(void);
extern u8 *func_801A13C8(u8 *, void *, int, u8 *);
void func_801AD9AC(u8 *arg0) {
    arg0[0x63] = 1;
    func_801A13C8(D_801E2EE4, func_801AD89C, 0x58, arg0);
    arg0[0x29]++;
}

__asm__(".globl func_801ADA04\nfunc_801ADA04:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x0806B697\n\t.word 0xA0830029\n\t.L801ADA4C:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801ADA5C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801ADA64(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801ADA78(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801ADAA0(s32 a) {
    extern u8 D_801B2938[];
    func_800B2FF8(D_801B2938, a + 0x62);
    *(u8 *)(a + 0x29) += 1;
}

void func_801ADAE4(UnkStruct62 *arg0) {
    if (arg0->unk62 != 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x38];
    u8 unk62;
} UnkStruct62;

void func_801ADAE4(UnkStruct62 *arg0) {
    if (arg0->unk62 != 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801ADB0C(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801ADB28(void) {
}

__asm__(".globl func_801ADB30\nfunc_801ADB30:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x2446DED0\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801ADB50:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801E\n\t.word 0xAC4426A0\n\t.word 0x9602005C\n\t.word 0x3C03801E\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC64269C\n\t.word 0x3C02801E\n\t.word 0x8C432C8C\n\t.word 0x3C02801E\n\t.word 0xAC432C84\n\t.word 0x3C02801E\n\t.word 0x8C432C94\n\t.word 0x0806B70F\n\t.word 0x3C02801E\n\t.L801ADC20:\n\t.word 0x3C02801E\n\t.word 0x8C432C90\n\t.word 0x3C02801E\n\t.word 0xAC432C84\n\t.word 0x3C02801E\n\t.word 0x8C432C98\n\t.word 0x3C02801E\n\t.L801ADC3C:\n\t.word 0xAC432C88\n\t.word 0x0C0685C6\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801E\n\t.word 0x24842EE4\n\t.word 0x0C02CADA\n\t.word 0xA600005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x248429E4\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x24842894\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x24847854\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x24845334\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x248476E4\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801F\n\t.word 0x9603005E\n\t.word 0x24849244\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x24842C74\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0684E8\n\t.word 0x02002021\n\t.word 0x0806B75D\n\t.word 0x24020002\n\t.L801ADD70:\n\t.word 0x00001021\n\t.L801ADD74:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x258 */
