/**
 * @file effect_233.c
 * @brief Earthquake
 */
#include "common.h"
#include "psxsdk/inline_c.h"
extern void SetTransMatrix(void *);

extern void *func_801A13B4(u16);
extern u8 *D_801B3544;


typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;


__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x2442FFA4\n\t.word 0x3C03801B\n\t.word 0xAC622FC4\n\t.word 0x3C02801B\n\t.word 0x24424498\n\t.word 0x02002021\n\t.word 0x24632FC4\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06BD6B\n\t.word 0x3C10801B\n\t.word 0x0C06BAB2\n\t.word 0x26102FB4\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A52FA4\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A008C(u8 *arg0) {
    extern void func_801A0184(void), func_801A00DC(void), func_801A0234(void), func_801A0214(void);
    extern u8 *D_801B3530;
    func_801A0184();
    *(u8 **)((u8 *)D_801B3530 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801B3530 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801B3530;

void func_801A00DC(void) {
    *D_801B3530 = 0x5C00;
}

s32 PadInit(s32);                                       /* extern */
s32 ResetCallback();                                  /* extern */
s32 ResetGraph(s32);                                    /* extern */

void func_801A00F0(void) {
    ResetCallback();
    PadInit(0);
    ResetGraph(0);
}

s32 InitGeom();                                       /* extern */
s32 PadInit(s32);                                       /* extern */
s32 ResetCallback();                                  /* extern */
s32 ResetGraph(s32);                                    /* extern */
s32 func_801A0234();                                  /* extern */
s32 srand(s32);                                         /* extern */
extern s16 *D_801B3530;

void func_801A0120(void) {
    if (*D_801B3530 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

void func_801A0184(void) {
    extern s32 D_801AF6C4[];
    extern u8 *D_801B3528;
    extern u8 *D_801B352C;
    extern s32 D_801B3530__w __asm__("D_801B3530");
    extern s32 D_801B3534;
    extern s32 D_801B3538__w __asm__("D_801B3538");
    extern s32 D_801B353C;
    extern s32 D_801B3540__w __asm__("D_801B3540");
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801B3528 = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801AF6C4[2];
    D_801B352C = p;
    *(s32 *)(p + 8) = t1;
    D_801B3530__w = t1;
    t2 = D_801AF6C4[3];
    *(s32 *)(p + 0xC) = t2;
    D_801B3534 = t2;
    t3 = D_801AF6C4[4];
    *(s32 *)(p + 0x10) = t3;
    D_801B3538__w = t3;
    t4 = D_801AF6C4[5];
    *(s32 *)(p + 0x14) = t4;
    D_801B353C = t4;
    t5 = D_801AF6C4[6];
    *(s32 *)(p + 0x18) = t5;
    D_801B3540__w = t5;
}



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24463654\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801B\n\t.word 0x34634000\n\t.word 0x8C443530\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801B\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C42352C\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801B\n\t.word 0x8C433538\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801B\n\t.word 0x8C472FC4\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466F60C\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62F60C\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801B\n\t.word 0xA4433684\n\t.word 0x24423684\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801B\n\t.word 0x24423674\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801B\n\t.word 0xAC450008\n\t.word 0x3C02801B\n\t.word 0x24704094\n\t.word 0x8C443528\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801B\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC53530\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801B\n\t.word 0x8C43353C\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801B\n\t.word 0x8C433540\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C423540\n\t.word 0x8CC53530\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801B\n\t.word 0xAC4335D4\n\t.word 0x8C840004\n\t.word 0x3C02801B\n\t.word 0xAC433554\n\t.word 0xA0A000D0\n\t.word 0x8CC33530\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA0404410\n\t.word 0x240200FF\n\t.word 0xA0624411\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} func_801A0500_State;

extern u8 D_801B4214[];
extern u8 D_801B42D4[];
extern void SetGeomOffset(s32, s32);
extern void SetGeomScreen(s32);
extern void SetGraphDebug(s32);
extern void *SetDefDrawEnv(void *, s32, s32, s32, s32);
extern void *SetDefDispEnv(void *, s32, s32, s32, s32);

void func_801A0500(void) {
    if (((func_801A0500_State *)D_801B3530)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((func_801A0500_State *)D_801B3530)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801B4214, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801B4214 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801B42D4, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801B42D4 + 0x14, 0, 0, 0x140, 0xE0);
        D_801B4214[0x74] = 1;
        D_801B4214[0x18] = 1;
        *(u16 *)(D_801B42D4 + 0x1E) = 8;
        *(u16 *)(D_801B42D4 + 0xA) = 8;
        *(u16 *)(D_801B42D4 + 0x22) = 0xE0;
        *(u16 *)(D_801B42D4 + 0xE) = 0xE0;
    }
}

s32 func_801A0600(void) {
    return 0;
}

typedef struct {
    u8 pad000[0x40];
    u32 unk40;
    u8 pad042[8];
    u32 unk4C;
} func_801A0608_State;

typedef struct { u16 unk0, unk2, unk4; } func_801A0608_Shorts;
typedef struct { s32 unk0, unk4, unk8; } func_801A0608_Longs;

void func_801A0608(void) {
    extern func_801A0608_State *D_801B3530__st __asm__("D_801B3530");
    extern func_801A0608_Shorts D_801B3684;
    extern func_801A0608_Longs D_801B3674;
    s32 control;
    s32 flags;

    flags = D_801B3530__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801B3530__st->unk40;
        if (control & 0x8000) {
            D_801B3684.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801B3684.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801B3684.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801B3684.unk0 += 0x20;
        }
        if (control & 4) {
            D_801B3684.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801B3684.unk4 += 0x20;
        }
        if (control & 1) {
            D_801B3674.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801B3674.unk8 += 0x20;
        }
    }
    flags = D_801B3530__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801B3530__st->unk40;
        if (control & 0x8000) {
            D_801B3674.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801B3674.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801B3674.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801B3674.unk4 += 0x100;
        }
        if (control & 1) {
            D_801B3674.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801B3674.unk8 += 0x100;
        }
        if (control & 4) {
            D_801B3674.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801B3674.unk8 += 0x10;
        }
    }
}

s32 func_801A0850(void) {
    extern s16 * D_801B3530;
    return (*(u8 *)((u8 *)((u8 *)D_801B3530) + 0x61)) & 1;
}

typedef struct {
    u8 pad000[0x4A];
    u16 unk4A;
} func_801A0868_S60;
typedef struct {
    u8 pad000[0xC4];
    u8 *unkC4;
} func_801A0868_S64;
typedef struct {
    u8 pad000[2];
    s16 unk2;
} func_801A0868_Slot;
extern func_801A0868_S60 *D_801B352C__801A0868 __asm__("D_801B352C");
extern func_801A0868_S64 *D_801B3530__801A0868 __asm__("D_801B3530");
extern func_801A0868_Slot *volatile D_801B3548__801A0868 __asm__("D_801B3548");
extern void func_800C4764(u8 *, s32, s32);

void func_801A0868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_801A0868_Slot *cur asm("v1");
    table = D_801B3530__801A0868->unkC4;
    offset = (D_801B352C__801A0868->unk4A >> 9) * 4;
    cur = D_801B3548__801A0868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801B3548__801A0868 = (func_801A0868_Slot *)((u8 *)D_801B3548__801A0868 + 4);
}

void func_801A08D8(void) {
    extern u8 D_801B4410;
    extern u8 *D_801B352C;
    extern s16 *D_801B3530;
    extern s32 D_801B3548;
    extern u8 D_800F1B7C;
    extern u8 *D_801B3544;
    extern s32 func_801A0B44(s32);
    extern void func_800C49A8(s32, s32, s32);
    s32 v;

    if (D_801B4410 != 0) goto block_2;
    {
        u8 **pp60 = &D_801B352C;
        u8 *p60;
        s32 p64;
        s32 a1val;

        v = func_801A0B44(*(u16 *)(*pp60 + 0x4A) >> 9 & 0xF);
        p64 = (s32)D_801B3530;
        p60 = *pp60;
        a1val = p64 + 0xA3;
        if (*(u16 *)(p60 + 0x4A) & 0x8000) {
            D_800F1B7C = 0;
        }
        func_800C49A8(v, a1val, v);
        D_801B3548 += 2;
    }
    return;
block_2:
    *(s16 *)(D_801B352C + 0x3E) = *(u16 *)(D_801B3544 + 0xC8);
}


void func_801A098C(void) {
    extern u8 *D_801B352C;
    extern s32 D_801B3548;

    if (*(u8 *)((u8 *)D_801B3530 + 0xA3) == 0) {
        *(s16 *)((u8 *)D_801B352C + 0x3E) = *(u16 *)((u8 *)D_801B3544 + 0xC8);
        return;
    }
    D_801B3548 += 2;
}

void func_801A09DC(void) {
    extern u8 *D_801B352C;
    extern s32 D_801B3548;
    extern s32 func_800C4A00(s32,s32,s32);
    func_800C4A00(0x80, 1, *(u16 *)(D_801B352C + 0x4A) >> 9);
    D_801B3548 += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801B352C;
    extern s32 D_801B3548;
    s32 v = *(u16 *)(D_801B352C + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801B3548 += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

void func_801A0A74(void) {
    extern u8 *D_801B352C;
    extern s32 D_801B3548;
    extern void sndCmdC1(s32, s32, s32);
    extern void func_8009B0F8(s32);
    s32 v = *(s16 *)(D_801B3548 + 2);

    if (*(u16 *)(D_801B352C + 0x4A) & 0x8000) {
        sndCmdC1(0, v, 0);
    } else {
        func_8009B0F8(v);
    }
    D_801B3548 += 4;
}

void func_801A0AD8(void) {
    extern u8 *D_801B352C;
    extern s32 D_801B3548;
    extern void sndDisableReverb(s32);
    extern void sndEnableReverb(s32);

    if (*(u16 *)(D_801B352C + 0x4A) & 0x8000) {
        sndDisableReverb(2);
        sndDisableReverb(3);
    } else {
        sndEnableReverb(2);
        sndEnableReverb(3);
    }
    D_801B3548 += 2;
}

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
} func_801A0B44_Entry;

typedef struct {
    s32 unk0;
} func_801A0B44_Data;

typedef struct {
    u8 pad0[0xB0];
    u8 *unkB0;
    u8 padB4[4];
    u8 *unkB8;
} func_801A0B44_State;

extern func_801A0B44_State *D_801B3530__b44 __asm__("D_801B3530");
extern s32 D_801B2FC4__b44[] __asm__("D_801B2FC4");

s32 func_801A0B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801B3530__b44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801B2FC4__b44[value];
    base = p + ((func_801A0B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_801A0B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801B3530__b44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E033530\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801B\n\t.word 0x8C63352C\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E023530\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801B\n\t.word 0x8C43353C\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E033530\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E023530\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801B\n\t.word 0x8C83352C\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D352C\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801B\n\t.word 0xADA30038\n\t.word 0xAC4A36D4\n\t.word 0x8D890004\n\t.word 0x244B36D4\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801B\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801B\n\t.word 0xAD63001C\n\t.word 0x244B3694\n\t.word 0xAC4A3694\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E043530\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E023530\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801B\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E023530\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E023530\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0C06BB82\n\t.word 0x00000000\n\t.word 0x0C068D1C\n\t.word 0x00000000\n\t.word 0x0C06BCEF\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.L801A0DD8:\n\t.word 0x3C02801B\n\t.word 0x8C42353C\n\t.word 0x8C63352C\n\t.word 0xA4400004\n\t.word 0x0C06A076\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E023530\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801B\n\t.word 0x8C423540\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

void func_801A0E70(void) {
    extern s32 D_801AF698;
    extern u8 *D_801B3528;
    s32 *var_v1 = &D_801AF698;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_801B3528 + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = &D_801AF698;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_801B3528 + 0xF0);
            return;
        }
    }
}

void func_801A0EF4(void) {
    extern u8 D_801AF698[];
    extern u8 *D_801B3528;
    u32 *p = (u32 *)D_801AF698;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801B3528 + 0xF0)) { *p = 0; return; } }
}

extern s32 D_801AF698;
void func_801A0F3C(void) {
    s32 *p = &D_801AF698;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

extern void SystemError(u8, s32);
void func_801A0F70(u8 *arg0) {
    extern u8 *D_801B3528;
    register s32 a1 asm("a1");
    register u8 *p asm("v1");
    a1 = (s32)arg0;
    SystemError(0x6F, a1);
    p = D_801B3528;
    while (1) {
        (*(s32 *)(p + 0x10))++;
    }
}

typedef struct {
    u8 pad0[0x90];
    u32 unk90;
} func_801A0FB4_Base;

typedef struct {
    u32 unk0;
    u32 unk4[63];
} func_801A0FB4_Words;

typedef struct {
    u8 pad0[0x18];
    u32 unk18;
    u8 pad1C[0x76];
    u16 unk92;
    u8 pad94[6];
    u16 unk9A;
    u8 pad9C[0x2C];
    u16 unkC8;
    u16 unkCA;
    u32 unkCC;
} func_801A0FB4_Fields;

typedef union {
    func_801A0FB4_Words words;
    func_801A0FB4_Fields fields;
} func_801A0FB4_Entry;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
} func_801A0FB4_SourceC;

typedef struct {
    u8 pad0[0x1C];
    u16 unk1C;
} func_801A0FB4_Source94;

void func_801A0FB4(s32 arg0) {
    extern func_801A0FB4_Base *D_801B3530__90fb4 __asm__("D_801B3530");
    extern func_801A0FB4_SourceC *D_801B3540__90fb4 __asm__("D_801B3540");
    extern func_801A0FB4_Source94 *D_801B3538__90fb4 __asm__("D_801B3538");
    func_801A0FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_801A0FB4_Entry *)((arg0 << 8) + D_801B3530__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801B3540__90fb4->unkC;
    entry->fields.unkCA = D_801B3540__90fb4->unkE;
    entry->fields.unk9A = D_801B3538__90fb4->unk1C;
}

extern u8 D_801B3554[];
extern s16 D_801B3ED4[];

void func_801A1030(s32 arg0) {
    s32 i;
    s32 m;
    s32 t0;
    u8 *base;
    s32 v0;
    s32 v1;
    s32 key;

    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801B3554;
    base = (u8 *)v0;
loop_1:
    v0 = (s32)base + i;
    v0 = *(u8 *)v0;
    v1 = v0 & 0x7F;
    if (v1 == m) {
        goto loop_4;
    }
    t0 = i + 1;
    i += 1;
    goto loop_1;
loop_4:
    t0 = i + 1;
loop_5:
    v0 = (s32)base + t0;
    v1 = *(u8 *)v0;
    m = v1 & 0xFF;
    if (m == 0xFF) {
        goto loop_8;
    }
    v0 = (s32)base + i;
    *(u8 *)v0 = v1;
    i = t0;
    t0 = i + 1;
    goto loop_5;
loop_8:
    v1 = (s32)base + i;
    v0 = (s32)D_801B3ED4;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801B3530;
    *(u8 *)v1 = m;
    v1 = *(s32 *)v0;
    v0 = arg0 & 0x7F;
    v1 = *(s32 *)(v1 + 0x90);
    v0 = v0 << 8;
    v0 = v0 + v1;
    key = *(u16 *)(v0 + 0x12);
loop_7:
    v0 = (s32)base + i;
    m = *(s16 *)v0;
    if (key == m) {
        // Keep t0 live so the register allocation matches the original.
        if (t0) {
            *(s16 *)v0 = 0;
            return;
        }
        *(s16 *)v0 = 0;
        return;
    }
    i += 2;
    if (i < 0x80) {
        goto loop_7;
    }
}

extern u8 D_801B35D4[];
extern u8 D_801B35D4[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801B35D4);
loop:
    c = base[i];
    if (c == 0xFF) return;
    if ((c & 0x7F) != arg0) {
        i++;
        goto loop;
    }
    j = i + 1;
shift:
    c2 = base[j];
    if (c2 != 0xFF) {
        base[i] = c2;
        i = j;
        j = i + 1;
        goto shift;
    }
    base[i] = c2;
    return;
}


extern u8 D_801B35D4[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801B35D4;
loop:
    p = base + i;
    c = *p;
    if (c != 0xFF) goto check;
    *p = arg0;
    return;
check:
    if ((c & 0x7F) == arg0) return;
    i++;
    goto loop;
}

extern u8 *D_801B3544__b3alias __asm__("D_801B3544");
extern u8 *D_801B352C__b3alias __asm__("D_801B352C");
extern u8 D_801B35D4__b3alias[] __asm__("D_801B35D4");

void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;
    u8 val;

    *(u8 *)(D_801B3544__b3alias + 0x1C) = arg0;
    val = *(u8 *)(D_801B352C__b3alias + 0x42);
    i = 0;
    base = D_801B35D4__b3alias;
loop:
    p = base + i;
    c = *p;
    if (c == 0xFF) goto found;
    if ((c & 0x7F) == val) return;
    i++;
    goto loop;
found:
    *p = val;
}


typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u16 unk16;
    u8 pad18[3];
    u8 unk1B;
} func_801A11DC_State;

typedef struct {
    u8 pad0[0x90];
    u32 unk90;
} func_801A11DC_Base;

typedef struct {
    u8 pad0[0x12];
    u16 unk12;
    u16 unk14;
    u16 unk16;
} func_801A11DC_Entry;

s32 func_801A11DC(s16 arg0) {
    extern func_801A11DC_State *D_801B3544__11dc __asm__("D_801B3544");
    extern func_801A11DC_Base *D_801B3530__11dc __asm__("D_801B3530");
    extern s8 D_801B3554__11dc[] __asm__("D_801B3554");
    s32 temp_a0;
    s32 var_a1;
    s32 var_a2;
    s8 *var_a3;
    s32 target;
    func_801A11DC_Entry *temp_v1;
    func_801A11DC_Entry *var_v1;

    var_a2 = arg0 & 0xFFFF;
    if (var_a2 > 0xFFEF) {
        var_a2 = ~var_a2 & 3;
        if (var_a2 == 0) {
            var_a2 = D_801B3544__11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801B3544__11dc->unk16;
            goto block_14;
        }
        var_a3 = D_801B3554__11dc;
        target = D_801B3544__11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801B3530__11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801B3554__11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801B3544__11dc->unk1B;
    }
block_14:
    var_a3 = D_801B3554__11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801B3530__11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801A11DC_Entry *)D_801B3530__11dc->unk90;
block_return:
    return (s32)var_v1;
}

#include "common.h"

extern u8 *D_801B3544__a1324 __asm__("D_801B3544");
extern u16 D_801B3ED4__a1324[] __asm__("D_801B3ED4");
extern u8 D_801B36D4__a1324[] __asm__("D_801B36D4");

u8 *func_801A1324(void) {
    register s32 i asm("$4");
    register u8 *base asm("$5");
    register u8 *state asm("$2");
    register s32 key asm("$3");
    register u8 *out asm("$3");
    register u8 *ret asm("$2");

    i = 2;
    __asm__ volatile("" : "+r"(i));
    __asm__ volatile("lui $2,%%hi(D_801B3544)\n\t"
                     "lui $3,%%hi(D_801B3ED4)\n\t"
                     "lw $2,%%lo(D_801B3544)($2)\n\t"
                     "addiu $5,$3,%%lo(D_801B3ED4)"
                     : : : "$2", "$3", "$5");
    key = *(u16 *)(state + 0x12);
    while (1) {
        if (*(u16 *)(base + i) == key) goto done;
        i += 2;
        if (i >= 128) {
            i = 2;
            break;
        }
    }
    while (1) {
        if (*(u16 *)(base + i) == 0) break;
        i += 2;
        if (i >= 128) {
            i = 126;
            break;
        }
    }
    key = *(u16 *)((u8 *)D_801B3544__a1324 + 0x12);
    *(u16 *)(base + i) = key;
    __asm__ volatile("" : "+r"(base));
done:
    i <<= 4;
    __asm__ volatile("" : "+r"(i));
    __asm__ volatile("lui $2,%%hi(D_801B36D4)\n\taddiu $3,$2,%%lo(D_801B36D4)" : : : "$2", "$3");
    ret = (u8 *)((u32)i + (u32)out);
    return ret;
}

extern u8 *func_801A11DC__801a13b4(s32) __asm__("func_801A11DC");
extern u16 D_801B3ED4__801a13b4[] __asm__("D_801B3ED4");
extern u8 D_801B36D4__801a13b4[] __asm__("D_801B36D4");
extern s16 D_800FA500__801a13b4 __asm__("D_800FA500");
void *func_801A13B4__impl(s32 arg0) __asm__("func_801A13B4");
void *func_801A13B4__impl(s32 arg0) {
    u8 *head = func_801A11DC__801a13b4(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801B3ED4__801a13b4;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801B36D4__801a13b4;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_800FA500__801a13b4;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24454094\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801B\n\t.word 0x8EB03528\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA53528\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801B\n\t.L801A1574:\n\t.word 0x3C02801B\n\t.word 0x8C453528\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801B\n\t.L801A158C:\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A15C0(s32 *arg0, s32 *arg1) {
    s32 temp0, temp1;

    temp0 = arg1[0];
    temp1 = arg1[1];
    arg0[0] = temp0;
    arg0[1] = temp1;
    temp0 = arg1[2];
    temp1 = arg1[3];
    arg0[2] = temp0;
    arg0[3] = temp1;
    temp0 = arg1[4];
    temp1 = arg1[5];
    arg0[4] = temp0;
    arg0[5] = temp1;
    temp0 = arg1[6];
    temp1 = arg1[7];
    arg0[6] = temp0;
    arg0[7] = temp1;
}

extern s16 * D_801B3530;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801B3530 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801B3530 + 0x74) = v + arg0;
    return v;
}

void func_801A1638(void) {
    extern u8 * D_801B3528;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801B3530) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801B3528) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801B3530) + 0x74)) = var_v1;
}

s32 func_801A1674(s32 arg0) {
    register s32 a3 asm("$7") = arg0;
    register s32 v asm("$2");
    register s32 flag asm("$5");

    __asm__("" : : "r"(a3));
    v = rand();
    flag = v << 31;
    if (flag == 0) {
        __asm__("mult $2,$7; mflo $2; srl $2,$2,15" : "+r"(v) : : "memory");
    } else {
        __asm__("mult $2,$7; mflo $2; srl $2,$2,15; nor $2,$0,$2; addi $2,$2,1" : "+r"(v) : : "memory");
    }
    return v;
}

s32 func_801A16CC(s32 arg0) {
    extern s32 rand(void);
    register s32 a3 asm("$7") = arg0;
    register s32 v asm("$2");

    __asm__("" : : "r"(a3));
    v = rand() * a3;
    v = (u32)v >> 15;
    __asm__("" : "+r"(v));
    return v;
}

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
} func_801A16FC_Entry;

typedef struct {
    s32 unk0;
    s32 unk4;
} func_801A16FC_Data;

typedef struct {
    u8 pad0[0xAC];
    u8 *unkAC;
} func_801A16FC_State;

extern func_801A16FC_State *D_801B3530__16FC __asm__("D_801B3530");
extern u32 D_801B2FC4__16FC[] __asm__("D_801B2FC4");

u8 *func_801A16FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = D_801B3530__16FC->unkAC + arg0;
    p = (u8 *)D_801B2FC4__16FC[*p];
    base = p + ((func_801A16FC_Entry *)p)->unkC;
    p = (u8 *)(arg0 * 4 + (s32)base);
    return (u8 *)(((func_801A16FC_Data *)p)->unk4 + (s32)base);
}

void func_801A1748(void) {
}

__asm__(".globl func_801A1750\nfunc_801A1750:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0x24040100\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x0C010239\n\t.word 0xAFB30024\n\t.word 0x3C14801B\n\t.word 0x8E853528\n\t.word 0x02202021\n\t.word 0x0C0103F9\n\t.word 0x24A500B0\n\t.word 0x3C040100\n\t.word 0x34840140\n\t.word 0x86020000\n\t.word 0x8E863528\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xACC200C4\n\t.word 0x86020004\n\t.word 0x3C030080\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xACC200C8\n\t.word 0x86020002\n\t.word 0x34638080\n\t.word 0xACC200CC\n\t.word 0x8E420008\n\t.word 0x26530010\n\t.word 0xACC200E4\n\t.word 0xAE63001C\n\t.word 0x2403FFFF\n\t.word 0x3C02800E\n\t.word 0xAE640018\n\t.word 0xAE600028\n\t.word 0xAE630010\n\t.word 0x90423F78\n\t.word 0xA6600014\n\t.word 0xA6600016\n\t.word 0xA6600024\n\t.word 0xAE630020\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x02028021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8E020004\n\t.word 0x26450050\n\t.word 0xACA20004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E020018\n\t.word 0x3C030100\n\t.word 0xACA20018\n\t.word 0x8CC200D0\n\t.word 0x34630100\n\t.word 0xAE420050\n\t.word 0xACA30004\n\t.word 0x94C200D0\n\t.word 0x2656006C\n\t.word 0x2442FFE0\n\t.word 0xA6420058\n\t.word 0x94C200D2\n\t.word 0x02C02021\n\t.word 0xA642005A\n\t.word 0x24020001\n\t.word 0x0C0126DE\n\t.word 0xA0A20018\n\t.word 0x265500AC\n\t.word 0x02A02021\n\t.word 0x0C0126DE\n\t.word 0x02002821\n\t.word 0x8E440000\n\t.word 0x8E823528\n\t.word 0x24050400\n\t.word 0x0C01244F\n\t.word 0xAC4400E0\n\t.word 0x8E823528\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x02A02821\n\t.word 0x0C013561\n\t.word 0x24840040\n\t.word 0x3C10800F\n\t.word 0x2610F764\n\t.word 0x26110014\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0x26100004\n\t.word 0x8E853528\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500B0\n\t.word 0x8E833528\n\t.word 0x02002021\n\t.word 0x8C6200E4\n\t.word 0x02602821\n\t.word 0xAFA20010\n\t.word 0x8C6600E0\n\t.word 0x0C02EC6D\n\t.word 0x24070006\n\t.word 0x8E833528\n\t.word 0x00000000\n\t.word 0x8C6400E0\n\t.word 0x02C02821\n\t.word 0xAC6200E4\n\t.word 0x0C013561\n\t.word 0x24840FC0\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x02C02821\n\t.word 0x8C440038\n\t.word 0x02A03021\n\t.word 0x0C013571\n\t.word 0x24840F00\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x25C */

void func_801A19AC(void) {
}

void func_801A19B4(void) {
}

s32 *func_801A19BC(u32 arg0) {
    extern u8 *D_801B3528__19BC __asm__("D_801B3528");
    extern u8 *D_801B3530__19BC __asm__("D_801B3530");
    extern s32 D_801B2FC4__19BC[] __asm__("D_801B2FC4");
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801B3530__19BC + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801B2FC4__19BC);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801B3528__19BC + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}

void func_801A1A0C(s32 arg0) {
    extern u8 *D_801B3544__b2_1A0C_p __asm__("D_801B3544");
    extern u8 *D_801B3528__b2_1A0C_q __asm__("D_801B3528");
    register u8 *var_a1 asm("$5") = (u8 *)arg0;
    register u32 a3arg asm("$7");
    s32 *ret;
    register u32 idx asm("$16");
    register u32 off asm("$16");
    register u8 *p asm("$4");
    register u32 high asm("$4");
    register u16 v asm("$2");
    u32 fc;

    p = D_801B3544__b2_1A0C_p;
    *(u32 *)(p + 0xCC) = (*(u32 *)(p + 0xCC) & 0x02FFFFFF) | 0x2C000000;
    a3arg = (u32)var_a1;
    high = a3arg & 0x7F00;
    if (!(a3arg & 0x8000)) {
        register u8 *p50 asm("$3");
        register u32 fcn asm("$4");
        register s32 tmpRet asm("$7");
        register u32 fcn2 asm("$4");
        register s32 tempA0 asm("$4");
        register u32 callarg asm("$4");
        __asm__("" : "+r"(a3arg));
        callarg = a3arg;
        ret = func_801A19BC(callarg);
        var_a1 = D_801B3528__b2_1A0C_q;
        p50 = D_801B3544__b2_1A0C_p;
        fcn = *(u32 *)(var_a1 + 0xFC);
        v = *(u16 *)(p50 + 0xCA);
        *(s32 *)(p50 + 0xD0) = (s32)ret;
        *(s32 *)(p50 + 0xD4) = (s32)ret;
        *(u32 *)(p50 + 0xE4) = fcn;
        tmpRet = *ret;
        fcn2 = *(u32 *)(var_a1 + 0xFC);
        v &= 0x7FFF;
        tempA0 = tmpRet + fcn2;
        *(u16 *)(p50 + 0xCA) = v;
        *(u16 *)(p50 + 0xDC) = v;
        *(s32 *)(p50 + 0xD8) = tempA0;
    } else {
        register u32 hip60 asm("$3");
        register u8 *p60 asm("$6");
        register u8 *p50 asm("$4");
        register s32 tmpRet asm("$7");
        register s32 tmpFc asm("$3");
        register s32 tmpSum asm("$3");
        idx = a3arg & 0xFF;
        ret = func_801A19BC(high >> 8);
        hip60 = (u32)D_801B3528__b2_1A0C_q;
        do { tmpRet = (s32)ret; off = idx * 8; off += (u32)tmpRet; } while (0);
        p60 = (u8 *)hip60;
        p50 = D_801B3544__b2_1A0C_p;
        do {
            fc = *(u32 *)(p60 + 0xFC);
            v = *(u16 *)(p50 + 0xCA);
            var_a1 = (u8 *)(-0x8000);
        } while (0);
        *(s32 *)(p50 + 0xD0) = tmpRet;
        *(s32 *)(p50 + 0xD4) = tmpRet;
        *(u32 *)(p50 + 0xE4) = fc;
        tmpRet = *(s32 *)off;
        tmpFc = *(s32 *)(p60 + 0xFC);
        tmpSum = tmpRet + tmpFc;
        v |= (u32)var_a1;
        *(u16 *)(p50 + 0xCA) = v;
        *(u16 *)(p50 + 0xDC) = v;
        *(s32 *)(p50 + 0xD8) = tmpSum;
    }
    func_801A1188(5);
}

extern u8 *D_801B3538;
extern u8 D_801B4194[];
u8 *func_801A1B18(void) {
    u8 *p = D_801B3538;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801B4194;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801B3530;
extern void func_800BB024(s32,s32);
s32 func_801A1B44(s32 x, s32 y) {
    u8 *p=(u8*)D_801B3530; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_801A1B8C\nfunc_801A1B8C:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801B\n\t.word 0x3C04801B\n\t.word 0x24844194\n\t.word 0x8D033538\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D023538\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1B8C(s32, s32, s32);

void func_801A1C18(s32 arg0, s32 arg1) {
    func_801A1B8C(arg0, arg1, 0x100);
}

extern u32 D_801B2FC4[];

void func_801A1C38(s32 arg0) {
    register u8 *actor asm("a3");
    register u8 *dest asm("a2");
    register s32 idx asm("a1");
    register u8 *entry asm("v0");
    register u8 *base asm("a1");
    register s32 x asm("t0");
    register s32 mask asm("v1");
    u32 *tableBase;
    u8 v;

    // Keep the two global loads in their original registers and order.
    __asm__("lui $2, %%hi(D_801B3530)\n\t"
            "lui $3, %%hi(D_801B3528)\n\t"
            "lw $7, %%lo(D_801B3530)($2)\n\t"
            "lw $6, %%lo(D_801B3528)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801B2FC4;
    v = *(u8 *)(*(u8 **)(actor + 0xA4) + arg0);
    idx = v & 0x7F;
    __asm__("" : "+r"(idx), "+r"(tableBase));
    *(u32 *)(dest + 0xF8) = v & 0x80;
    __asm__("" ::: "memory");
    // Keep the table lookup in its original registers.
    __asm__("sll $2,%1,2\n\t"
            "addu $2,$2,%2\n\t"
            "lw %0,0($2)"
            : "=r"(entry) : "r"(idx), "r"(tableBase));
    base = *(s32 *)(entry + 0x14) + entry;
    mask = 0xFF0000;
    __asm__("" : "+r"(base), "+r"(mask));
    // Keep the word load's address arithmetic in its original registers.
    __asm__("sll $2,%1,2\n\t"
            "addu $2,%2,$2\n\t"
            "lw %0,0($2)"
            : "=r"(x) : "r"(arg0), "r"(base));
    __asm__("" : "+r"(x));
    mask |= 0xFFFF;
    *(u32 *)(dest + 0xFC) = (x & mask) + (u32)base;
    __asm__("" ::: "memory");
    {
        register u32 finalVal asm("v0");
        u8 *p = (u8 *)((u32)(arg0 * 8) + (u32)*(u8 **)(actor + 0x98));
        *(u32 *)(dest + 0xF0) = (u32)p;
        __asm__("" ::: "memory");
        // Keep the final bit assembly in the original registers.
        __asm__("lhu $2,0(%1)\n\t"
                "lhu $3,2(%1)\n\t"
                "andi $2,$2,0xFC0\n\t"
                "srl $8,$2,6\n\t"
                "andi $3,$3,0x100\n\t"
                "sll $3,$3,16\n\t"
                "sra $3,$3,20\n\t"
                "lui $2, %%hi(D_801B3544)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2, %%lo(D_801B3544)($2)\n\t"
                "sra $5,$3,16\n\t"
                "lhu $2,146($2)\n\t"
                "lw $3,248(%2)\n\t"
                "andi $2,$2,0x60\n\t"
                "or $2,$2,$8\n\t"
                "or $2,$2,$5\n\t"
                "or $2,$2,$3"
                : "=r"(finalVal) : "r"(p), "r"(dest));
        *(u32 *)(dest + 0xF4) = finalVal;
    }
}

typedef struct {
    u8 pad0[8];
    s32 unk8;
} func_801A1CFC_Entry;

typedef struct {
    s32 unk0;
} func_801A1CFC_Data;

typedef struct {
    u8 pad0[0x9C];
    u8 *unk9C;
    u8 pad_A0[8];
    u8 *unkA8;
} func_801A1CFC_State;

typedef struct {
    u8 pad0[0xF0];
    u8 *unkF0;
    u8 pad_F4[8];
    u8 *unkFC;
} func_801A1CFC_Dest;

void func_801A1CFC(s32 arg0) {
    extern u32 D_801B2FC4__1cfc[] __asm__("D_801B2FC4");
    extern func_801A1CFC_Dest *D_801B3528__1cfc __asm__("D_801B3528");
    extern func_801A1CFC_State *D_801B3530__1cfc __asm__("D_801B3530");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801B3530__1cfc->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801B2FC4__1cfc[temp_a3];
    temp_v1 = temp_v0 + ((func_801A1CFC_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_801A1CFC_Data *)temp_v0)->unk0;
    D_801B3528__1cfc->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801B3528__1cfc->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801B3530__1cfc->unk9C);
}

extern u8 *D_801B3530__801A1D68 __asm__("D_801B3530");
extern u8 *D_801B3528__801A1D68 __asm__("D_801B3528");
extern u8 *D_801B3544__801A1D68 __asm__("D_801B3544");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
s32 func_801A1D68(s16 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801B3530)\n"
                     "\tlw $2,%%lo(D_801B3530)($2)\n"
                     "\tlui $7,%%hi(D_801B3530)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801B3528)\n"
                     "\tlw $8,%%lo(D_801B3528)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801B3544)($7)\n"
                     "\tlhu $2,2($4)\n"
                     "\tandi $6,$6,0x80\n"
                     "\tandi $5,$5,0xFC0\n"
                     "\tsrl $5,$5,6\n"
                     "\tandi $2,$2,0x100\n"
                     "\tsll $2,$2,16\n"
                     "\tsra $2,$2,20\n"
                     "\tsll $2,$2,16\n"
                     "\tlhu $3,146($3)\n"
                     "\tsra $2,$2,16\n"
                     "\tsw $0,248($8)\n"
                     "\tandi $3,$3,0x60\n"
                     "\tor $3,$3,$6\n"
                     "\tor $3,$3,$5\n"
                     "\tor $3,$3,$2\n"
                     "\t.set\treorder"
                     : "=r"(out), "=r"(result) : : "$2", "$3", "$4", "$5", "$6");
    out->val = result;
}

extern s16 * D_801B3530;
s32 func_801A1DE0(s32 arg0) {
    u16 *p = *(u16 **)((u8 *)D_801B3530 + 0x9C);
    u16 a = p[arg0 * 4];
    u16 b = p[arg0 * 4 + 1];
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

extern u8 *D_801B3528__c1f0c __asm__("D_801B3528");
extern void func_801A1C38__c1f0c(void) __asm__("func_801A1C38");
void func_801A1E18(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_801A1C38__c1f0c();
    state = D_801B3528__c1f0c;
    __asm__ volatile("" : "+r"(state));
    a1 = *(u8 **)(state + 0xF0);
    __asm__ volatile("" : "+r"(a1));
    __asm__ volatile("lhu $2,0($5)\n\tnop\n\tandi $4,$2,0x38\n\tlhu $2,2($5)\n\tsll $4,$4,7\n\tandi $3,$2,0xF8\n\tsll $3,$3,12\n\tor $4,$4,$3"
                     : "+r"(c), "+r"(v0), "+r"(v1), "+r"(a1));
    v0 = *(s32 *)(state + 0xF8);
    __asm__ volatile("" : "+r"(v0));
    v1 = *(s16 *)(a1 + 4);
    __asm__ volatile("" : "+r"(v1));
    if (v0 & 0x80) {
        v1 <<= 1;
        __asm__ volatile("" : "+r"(v1));
    }
    v0 = ~v1;
    v0 = v0 + 1;
    v0 &= 0xF8;
    __asm__("sra %0,%1,3" : "=r"(v1) : "r"(v0));
    v0 = *(s16 *)(a1 + 6);
    c |= v1;
    v0 = (~v0 + 1) & 0xF8;
    v1 = v0 << 2;
    __asm__ volatile("" : "+r"(v1));
    c |= v1;
    v0 = c | 0xE2000000;
    *(u32 *)(state + 0xF8) = v0;
}

__asm__(".globl func_801A1EB8\nfunc_801A1EB8:\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1EDC:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1EF8:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1F08:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1F18:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1F20:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687D4\n\t.word 0x2404001F\n\t.L801A1F44:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1F50:\n\t.word 0x306203E0\n\t.L801A1F54:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x080687DE\n\t.word 0x240503E0\n\t.L801A1F6C:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1F78:\n\t.word 0x30627C00\n\t.L801A1F7C:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x080687E8\n\t.word 0x24067C00\n\t.L801A1F94:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1FA0:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1FC4:\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068706\n\t.word 0x00000000\n\t.word 0x08068802\n\t.word 0x00000000\n\t.L801A1FF8:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C0686E3\n\t.word 0x00000000\n\t.L801A2008:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

typedef union func_801A2018_U4 { s32 w; u16 h[2]; u8 b[4]; } func_801A2018_U4;
typedef struct {
    u8 pad_F0[240];
    func_801A2018_U4 uF0;
    func_801A2018_U4 uF4;
    u8 pad_FC[4];
    func_801A2018_U4 uFC;
} func_801A2018_State;

void func_801A2018(void) {
    extern func_801A2018_State *D_801B3528__2018 __asm__("D_801B3528");
    register u32 col asm("a2") = D_801B3528__2018->uF0.w;
    register s32 factor asm("v0") = D_801B3528__2018->uF4.w;
    register s32 r asm("v1");
    register s32 g asm("a1");
    register s32 b asm("a0");
    register s32 gsrc asm("a1");
    register s32 bsrc asm("a0");
    s32 temp_lo;

    r = (col & 0xFF) * factor;
    // Pin the byte extraction order and scratch register.
    __asm__("andi $2,%1,0xff00\n\tsra %0,$2,8" : "=r"(gsrc) : "r"(col));
    __asm__("srl $2,%1,16\n\tandi %0,$2,0xff" : "=r"(bsrc) : "r"(col));
    factor = 0xFF000000;
    col &= (u32)factor;
    if (r < 0) {
        r += 0xFF;
    }
    r >>= 8;
    if (r >= 0x100) {
        r = 0xFF;
    } else if (r <= 0) {
        r = 0;
    }
    temp_lo = gsrc * D_801B3528__2018->uF4.w;
    g = temp_lo >> 8;
    if (temp_lo < 0) {
        temp_lo += 0xFF;
        g = temp_lo >> 8;
    }
    if (g >= 0x100) {
        g = 0xFF;
    } else if (g <= 0) {
        g = 0;
    }
    temp_lo = bsrc * D_801B3528__2018->uF4.w;
    b = temp_lo >> 8;
    if (temp_lo < 0) {
        temp_lo += 0xFF;
        b = temp_lo >> 8;
    }
    if (b >= 0x100) {
        b = 0xFF;
    } else if (b <= 0) {
        b = 0;
    }
    __asm__("" ::: "memory");
    g <<= 8;
    b <<= 16;
    D_801B3528__2018->uFC.w = r | g | b | col;
}

__asm__(".globl func_801A2138\nfunc_801A2138:\n\t.word 0x3C04801B\n\t.word 0x8C833528\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C833528\n\t.L801A2160:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A2178:\n\t.word 0x8C823528\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A21B4:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068876\n\t.word 0x240300FF\n\t.L801A21CC:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L801A21D8:\n\t.word 0x3C02801B\n\t.L801A21DC:\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A2204:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068889\n\t.word 0x240500FF\n\t.L801A2218:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801A2224:\n\t.word 0x3C02801B\n\t.L801A2228:\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A2250:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806889C\n\t.word 0x240400FF\n\t.L801A2264:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A2270:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C423528\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

u32 func_801A2294_impl(u32 arg0, u32 arg1) __asm__("func_801A2294");
u32 func_801A2294_impl(u32 arg0, u32 arg1) {
    register u32 result asm("$6") = arg0;
    register u32 ir0 asm("$5") = arg1;
    register u32 r asm("$1");
    register u32 g asm("$2");
    register u32 b asm("$3");
    register u32 a asm("$4");

    /* Pin the result register ahead of the IR0 shift (GCC reorders it otherwise). */
    __asm__ volatile ("" : "+r"(result));
    ir0 <<= 4;
    gte_ldir0(ir0);
    /* Non-GTE bit extraction: GCC coalesces these moves when written in C. */
    __asm__ volatile ("addu $1, $6, $0; addu $2, $6, $0; addu $3, $6, $0; "
                      "addu $4, $6, $0; andi $1, $1, 0xff; srl $2, $2, 8; "
                      "andi $2, $2, 0xff; srl $3, $3, 16; andi $3, $3, 0xff"
                      : : : "$1", "$2", "$3", "$4");
    gte_ldir3(r, g, b);
    __asm__ volatile ("srl $4, $4, 24" : : : "$4");
    gte_gpf1_nop1();
    __asm__ volatile ("sll $4, $4, 24" : : : "$4");
    gte_stir3(r, g, b);
    __asm__ volatile ("andi $1, $1, 0xff; andi $2, $2, 0xff; sll $2, $2, 8; "
                      "andi $3, $3, 0xff; sll $3, $3, 16; addu $6, $1, $0; "
                      "or $6, $6, $2; or $6, $6, $3; or $6, $6, $4"
                      : : : "$1", "$2", "$3", "$4");
    return result;
}

void func_801A2318__impl(void) __asm__("func_801A2318");
void func_801A2318__impl(void) {
    extern u8 *D_801B3528;
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = *(s32 *)(D_801B3528 + 0xF0);
    if (var_a2 >= 0x100) { var_a2 = 0xFF; } else if (var_a2 < 0) { var_a2 = 0; }
    var_a1 = *(s32 *)(D_801B3528 + 0xF4);
    if (var_a1 >= 0x100) { var_a1 = 0xFF; } else if (var_a1 < 0) { var_a1 = 0; }
    var_v1 = *(s32 *)(D_801B3528 + 0xF8);
    if (var_v1 >= 0x100) { var_v1 = 0xFF; } else if (var_v1 < 0) { var_v1 = 0; }
    *(s32 *)(D_801B3528 + 0xF8) = var_v1;
    *(s32 *)(D_801B3528 + 0xF0) = var_a2;
    *(s32 *)(D_801B3528 + 0xF4) = var_a1;
    *(s32 *)(D_801B3528 + 0xFC) = var_a2 | (var_a1 << 8) | (var_v1 << 16);
}

void func_801A23E0(void) {
}

s32 func_801A23E8__impl(s32, s32, s32, s32) __asm__("func_801A23E8");
s32 func_801A23E8__impl(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801B3528;
    extern s32 SquareRoot0(s32);
    extern s32 ratan2(s32, s32);

    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);

    *(s32 *)(D_801B3528 + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

u8 *func_801A244C(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_801B3528;
    extern void CompMatrix__b4g1(void *, void *, void *) __asm__("CompMatrix");
    extern void SetRotMatrix__b4g1(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix__b4g1(void *) __asm__("SetTransMatrix");
    extern void RotTrans__b4g1(void *, void *, void *) __asm__("RotTrans");
    u8 *p;
    u8 *base;
    u8 *temp_a0;
    u8 *temp_a1;
    u8 *p2;
    s16 temp_v1_2;
    s32 var_a1;

    var_a1 = arg1;
    p = *(u8 **)(arg0 + 4);
    *(s32 *)(D_801B3528 + 0xC0) = 0;
    base = *(u8 **)p;
    temp_a0 = base + 0x10;
    if (var_a1 >= 0xF0) {
        var_a1 = *(u8 *)(base + var_a1 - 0xEC);
        var_a1 &= 0x7F;
    }
    temp_a1 = temp_a0 + var_a1 * 0x30;
    temp_v1_2 = *(s16 *)temp_a1;
    if (temp_v1_2 >= 0) {
        p2 = temp_a0 + temp_v1_2 * 0x30;
        *(s16 *)(D_801B3528 + 0xC4) = (s16)(((s32)*(s16 *)(p2 + 2) * arg2) >> 12);
    } else {
        *(s16 *)(D_801B3528 + 0xC4) = 0;
    }
    CompMatrix__b4g1(arg3, temp_a1 + 0x10, D_801B3528 + 0xD0);
    SetRotMatrix__b4g1(D_801B3528 + 0xD0);
    SetTransMatrix__b4g1(D_801B3528 + 0xD0);
    RotTrans__b4g1(D_801B3528 + 0xC0, D_801B3528 + 0xF0, D_801B3528 + 0xFC);
    return D_801B3528 + 0xD0;
}

extern u8 *D_801B3528;
extern s32 SquareRoot0(s32);
extern s32 VectorNormal(void *, void *);
extern void OuterProduct12(void *, void *, void *);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

void func_801A253C(s16 *arg0, s16 *arg1, u8 *arg2) {
    u8 *p;
    u8 *m;
    u8 *a;
    u8 *b;
    u8 *c;
    u8 *uninitialized;
    s32 temp0;

    p = D_801B3528;
    m = p + 0xD0;
    a = p + 0x100;
    b = p + 0xE0;
    c = p + 0xF0;

    *(s32 *)(m + 0x30) = arg1[0] - arg0[0];
    *(s32 *)(m + 0x34) = arg1[1] - arg0[1];
    *(s32 *)(m + 0x38) = arg1[2] - arg0[2];
    SquareRoot0(VectorNormal(a, a));
    temp0 = -*(s32 *)(m + 0x30);
    *(s32 *)(uninitialized + 0x14) = 0;
    *(s32 *)(uninitialized + 0x18) = temp0;
    *(s32 *)(uninitialized + 0x10) = *(s32 *)(m + 0x38);
    VectorNormal(b, b);
    OuterProduct12(a, b, c);
    VectorNormal(c, c);

    *(u16 *)(arg2 + 0x00) = *(u16 *)(m + 0x10);
    *(u16 *)(arg2 + 0x02) = *(u16 *)(m + 0x14);
    *(u16 *)(arg2 + 0x04) = *(u16 *)(m + 0x18);
    *(u16 *)(arg2 + 0x06) = *(u16 *)(m + 0x20);
    *(u16 *)(arg2 + 0x08) = *(u16 *)(m + 0x24);
    *(u16 *)(arg2 + 0x0A) = *(u16 *)(m + 0x28);
    *(u16 *)(arg2 + 0x0C) = *(u16 *)(m + 0x30);
    *(u16 *)(arg2 + 0x0E) = *(u16 *)(m + 0x34);
    *(u16 *)(arg2 + 0x10) = *(u16 *)(m + 0x38);

    *(s32 *)(m + 0x00) = -arg0[0];
    *(s32 *)(m + 0x04) = -arg0[1];
    *(s32 *)(m + 0x08) = -arg0[2];
    ApplyMatrixLV((s32)arg2, (s16 *)m, arg2 + 0x14);
}

extern s32 SquareRoot0__t247c() __asm__("SquareRoot0");
extern s32 OuterProduct12__t247c() __asm__("OuterProduct12");
extern u8 *D_801C3BD4__t247c __asm__("D_801B3528");
s32 func_801A26D0__impl(s16 *arg0, s32 arg1) __asm__("func_801A26D0");
s32 func_801A26D0__impl(s16 *arg0, s32 arg1) {
    extern s32 VectorNormal__t247c() __asm__("VectorNormal");
    u8 *m;
    u8 *a;
    s32 x;
    s32 y;
    s32 z;
    s32 result;

    m = D_801C3BD4__t247c + 0xD0;
    x = ((s32 *)arg0)[0];
    y = ((s32 *)arg0)[1];
    z = ((s32 *)arg0)[2];
    while ((x < 0 ? -x : x) > 10000 || (y < 0 ? -y : y) > 10000 || (z < 0 ? -z : z) > 10000) {
        x = (x & 1) + x / 2; y = (y & 1) + y / 2; z = (z & 1) + z / 2;
    }
    *(s32 *)(m + 0x20) = x; *(s32 *)(m + 0x24) = y; *(s32 *)(m + 0x28) = z;
    a = m + 0x20;
    SquareRoot0__t247c(VectorNormal__t247c(a, a, z, x));
    *(s32 *)(m + 0x00) = *(s32 *)(m + 0x28);
    *(s32 *)(m + 0x08) = -*(s32 *)(m + 0x20);
    *(s32 *)(m + 0x04) = 0;
    VectorNormal__t247c(m, m);
    OuterProduct12__t247c(a, m, m + 0x10);
    VectorNormal__t247c(m + 0x10, m + 0x10);
    *(u16 *)((u8 *)arg1 + 0x00) = *(u16 *)(m + 0x00);
    *(u16 *)((u8 *)arg1 + 0x02) = *(u16 *)(m + 0x04);
    *(u16 *)((u8 *)arg1 + 0x04) = *(u16 *)(m + 0x08);
    *(u16 *)((u8 *)arg1 + 0x06) = *(u16 *)(m + 0x10);
    *(u16 *)((u8 *)arg1 + 0x08) = *(u16 *)(m + 0x14);
    *(u16 *)((u8 *)arg1 + 0x0A) = *(u16 *)(m + 0x18);
    *(u16 *)((u8 *)arg1 + 0x0C) = *(u16 *)(m + 0x20);
    *(u16 *)((u8 *)arg1 + 0x0E) = *(u16 *)(m + 0x24);
    *(u16 *)((u8 *)arg1 + 0x10) = *(u16 *)(m + 0x28);
    return result;
}

s32 func_801A26D0(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_801A287C(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801B3528;
    s32 temp_v0;

    *(s32 *)(D_801B3528 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801B3528 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801B3528 + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_801A26D0((s16 *)(D_801B3528 + 0xF0), arg2);
    *(s32 *)(D_801B3528 + 0xF0) = -arg0[0];
    *(s32 *)(D_801B3528 + 0xF4) = -arg0[1];
    *(s32 *)(D_801B3528 + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801B3528 + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_801A293C(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801B3528;
    extern s32 func_801A23E8(s16, s16, s16, s16);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801B3528 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801B3528 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801B3528 + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_801A23E8(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801B3528 + 0xF4) = ~*(s32 *)(D_801B3528 + 0xF4) + 1;
    }
    *(s32 *)(D_801B3528 + 0xF8) = ~*(s32 *)(D_801B3528 + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801A23E8(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801A26D0((s16 *)(D_801B3528 + 0xF0), arg2);
    return var_s0;
}

extern u8 D_801B4412__nw54 __asm__("D_801B4412");
extern u8 D_801B4414__nw54[] __asm__("D_801B4414");
extern void func_800BB024__nw54(u16 *, s32) __asm__("func_800BB024");
extern void func_800BB0DC__nw54(u16 *, s32) __asm__("func_800BB0DC");

void func_801A2A6C(void *arg0, s32 arg1) {
    u8 *temp = D_801B4414__nw54 + ((D_801B4412__nw54 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB024__nw54((u16 *)temp, arg1);
    D_801B4412__nw54++;
}

void func_801A2AE8(void *arg0, s32 arg1) {
    u8 *temp = D_801B4414__nw54 + ((D_801B4412__nw54 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB0DC__nw54((u16 *)temp, arg1);
    D_801B4412__nw54++;
}

void func_801A2B64(void *arg0, s32 arg1, s32 arg2) {
    extern u8 D_801B4412;
    extern u8 D_801B4414[];
    extern void func_800BB140(u16 *, s32, s32, void *);
    u8 *temp = D_801B4414 + ((D_801B4412 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801B4412++;
}

void func_801A2BE8(void) {
}


void *func_801A2BF0(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801B3544 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B3544 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801B3544 + 0x94;
}


extern u8 *D_801D43E4__801B3544h __asm__("D_801B3544");
extern u8 *D_801D43C8__801B3528h __asm__("D_801B3528");
void func_801A2C9C__clone(void) __asm__("func_801A2C9C");
void func_801A2C9C__clone(void) {
    extern void *func_801A13B4(u16);
    extern void ScaleMatrix__2a48(void *, void *) __asm__("ScaleMatrix");
    u8 *v0 = func_801A13B4(*(u16 *)(D_801D43E4__801B3544h + 0x9C));
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801D43E4__801B3544h + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801D43E4__801B3544h;
        u8 *p = D_801D43C8__801B3528h;
        u8 *dst = p + 0xE0;
        *(s32 *)(p + 0xD4) = *(s16 *)(q + 0x8C) << 4;
        *(s32 *)(p + 0xD8) = *(s16 *)(q + 0x8E) << 4;
        *(s32 *)(p + 0xDC) = *(s16 *)(q + 0x90) << 4;
        *(s32 *)(dst + 0x0) = *(s32 *)(v0 + 0x0);
        *(s32 *)(dst + 0x4) = *(s32 *)(v0 + 0x4);
        *(s32 *)(dst + 0x8) = *(s32 *)(v0 + 0x8);
        *(s32 *)(dst + 0xC) = *(s32 *)(v0 + 0xC);
        *(s32 *)(dst + 0x10) = *(s32 *)(v0 + 0x10);
        *(s32 *)(dst + 0x14) = *(s32 *)(v0 + 0x14);
        *(s32 *)(dst + 0x18) = *(s32 *)(v0 + 0x18);
        *(s32 *)(dst + 0x1C) = *(s32 *)(v0 + 0x1C);
        ScaleMatrix__2a48(dst, p + 0xD4);
        gte_SetRotMatrix(dst);
    }
}

void func_801A2E08(void) {
    extern u8 *D_801B3528;
    extern void ScaleMatrix(void *, void *);
    u8 *v0 = func_801A13B4(*(u16 *)(D_801B3544 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B3544 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *dst = D_801B3528 + 0xD0;
        u8 *p = D_801B3528;

        *(s32 *)(p + 0xD4) = *(s32 *)(p + 0xF0);
        *(s32 *)(p + 0xD8) = *(s32 *)(p + 0xF4);
        *(s32 *)(p + 0xDC) = *(s32 *)(p + 0xF8);
        *(s32 *)(dst + 0x0) = *(s32 *)(v0 + 0x0);
        *(s32 *)(dst + 0x4) = *(s32 *)(v0 + 0x4);
        *(s32 *)(dst + 0x8) = *(s32 *)(v0 + 0x8);
        *(s32 *)(dst + 0xC) = *(s32 *)(v0 + 0xC);
        *(s32 *)(dst + 0x10) = *(s32 *)(v0 + 0x10);
        *(s32 *)(dst + 0x14) = *(s32 *)(v0 + 0x14);
        *(s32 *)(dst + 0x18) = *(s32 *)(v0 + 0x18);
        *(s32 *)(dst + 0x1C) = *(s32 *)(v0 + 0x1C);
        ScaleMatrix(dst, p + 0xF0);
    }
}

__asm__(".globl D_801B3544__a2ce8\nD_801B3544__a2ce8 = 0x801B3544");
__asm__(".globl D_801B3654__a2ce8\nD_801B3654__a2ce8 = 0x801B3654");
__asm__(".globl D_801B3528__a2ce8\nD_801B3528__a2ce8 = 0x801B3528");
extern u8 *D_801B3544__a2ce8;
extern u8 *D_801B3528__a2ce8;
extern u8 D_801B3654__a2ce8[32];

void func_801A2F3C(void) {
    register u8 *m asm("v0");
    register u8 *state asm("a1");
    register u8 *prim asm("s0");
    register u8 *src asm("a2");

    m = func_801A13B4(*(u16 *)(D_801B3544__a2ce8 + 0x9C));
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801B3654__a2ce8);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    state = D_801B3528__a2ce8;
    prim = state + 0xE0;
    src = D_801B3544__a2ce8;
    *(s32 *)(state + 0xD4) = *(s16 *)(src + 0x8C) * 0x10;
    *(s32 *)(state + 0xD8) = *(s16 *)(src + 0x8E) * 0x10;
    *(s32 *)(state + 0xDC) = *(s16 *)(src + 0x90) * 0x10;
    *(s32 *)(prim + 0x0) = *(s32 *)(m + 0x0);
    *(s32 *)(prim + 0x4) = *(s32 *)(m + 0x4);
    *(s32 *)(prim + 0x8) = *(s32 *)(m + 0x8);
    *(s32 *)(prim + 0xC) = *(s32 *)(m + 0xC);
    *(s32 *)(prim + 0x10) = *(s32 *)(m + 0x10);
    *(s32 *)(prim + 0x14) = *(s32 *)(m + 0x14);
    *(s32 *)(prim + 0x18) = *(s32 *)(m + 0x18);
    *(s32 *)(prim + 0x1C) = *(s32 *)(m + 0x1C);
    ScaleMatrix((void *)prim, (void *)(state + 0xD4));
    gte_SetRotMatrix(prim);
}

void func_801A30A8(u8 *arg0, s32 arg1) {
    extern u8 *D_801B3528;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_a0;
    u8 *temp_v0;

    temp_v0 = func_801A13B4(*(u16 *)(D_801B3544 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801B3528 + 0xF4, D_801B3528 + 0xD4);
    *(s32 *)(D_801B3528 + 0xE0) = *(s32 *)(temp_v0 + 0x0);
    temp_a0 = D_801B3528 + 0xE0;
    *(s32 *)(temp_a0 + 0x4) = *(s32 *)(temp_v0 + 0x4);
    *(s32 *)(temp_a0 + 0x8) = *(s32 *)(temp_v0 + 0x8);
    *(s32 *)(temp_a0 + 0xC) = *(s32 *)(temp_v0 + 0xC);
    *(s32 *)(temp_a0 + 0x10) = *(s32 *)(temp_v0 + 0x10);
    *(s32 *)(D_801B3528 + 0xDC) = arg1;
    *(s32 *)(D_801B3528 + 0xD8) = arg1;
    *(s32 *)(D_801B3528 + 0xD4) = arg1;
    ScaleMatrix(temp_a0, D_801B3528 + 0xD4);
}

void SetRotMatrix(void *);
void ScaleMatrix(void *, void *);

void func_801A3174(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801B3528;
    extern u8 *D_801B3544;
    u8 *temp_v0;

    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801B3544 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801B3528 + 0xF4, D_801B3528 + 0xC0);
    MulMatrix2(temp_v0, D_801B3528 + 0xE0);
    *(s32 *)(D_801B3528 + 0xC8) = arg2;
    *(s32 *)(D_801B3528 + 0xC4) = arg2;
    *(s32 *)(D_801B3528 + 0xC0) = arg2;
    ScaleMatrix(D_801B3528 + 0xE0, D_801B3528 + 0xC0);
    SetRotMatrix(D_801B3528 + 0xE0);
    SetTransMatrix(D_801B3528 + 0xE0);
}

extern u8 *func_801A11DC__b12(void) __asm__("func_801A11DC");
extern u8 *func_801A13B4__b12(u16) __asm__("func_801A13B4");


void func_801A3248(void) {
    u8 *p = func_801A11DC__b12();
    u8 *v = func_801A13B4__b12(*(u16 *)(D_801B3544 + 0x9C));

    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


extern u8 *D_801B3528__b9 __asm__("D_801B3528");
extern u8 *D_801B3530__b9 __asm__("D_801B3530");
extern s32 *D_801B354C;

void func_801A32F4(void) {
    u8 *d78 = D_801B3544;
    u8 *d5c = D_801B3528__b9;
    u8 *d64 = D_801B3530__b9;
    s32 *temp_a1;
    s32 arg;
    u8 *v0;

    temp_a1 = *(s32 **)(d78 + 0xD8);
    D_801B354C = temp_a1;
    *(s32 *)(d5c + 0x6C) = *temp_a1;
    *(s32 *)(d5c + 0x64) = *(s32 *)(d64 + 0x7C);
    arg = *(u16 *)(d78 + 0x9C);
    D_801B354C = temp_a1 + 1;
    v0 = func_801A13B4__b12(arg);
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B3544 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

void func_801A33D8(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801B3544 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    __asm__ volatile ("mtc2 $zero, $0; mtc2 $zero, $1");
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_801A3470\nfunc_801A3470:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3484:\n\t.word 0x3C06801B\n\t.word 0x8CC4352C\n\t.word 0x3C02801B\n\t.word 0x90830044\n\t.word 0x24423554\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801B\n\t.L801A34C4:\n\t.word 0x3102007F\n\t.word 0x3C05801B\n\t.word 0xA0820042\n\t.word 0x3C02801B\n\t.word 0x8CC3352C\n\t.word 0x8C443530\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA43544\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A3544:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA43544\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A3590:\n\t.word 0x8CA23544\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x2463F6F4\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A3638:\n\t.word 0x8C43352C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068D21\n\t.word 0xA0620044\n\t.L801A3654:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3664(void) {
    s16 *p = *(s16 **)0x801B3544;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A368C(void) {
    s16 *p = *(s16 **)0x801B3544;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_801A36B4(void) {
    extern s32 func_801A11DC(s16);
    extern u8 *D_801B3544;
    s32 ret;

    ret = func_801A11DC(*(s16 *)(*(u8 **)(D_801B3544 + 0xA0)));
    *(u16 *)(D_801B3544 + 0x94) = *(u16 *)(ret + 0x94);
    *(u16 *)(D_801B3544 + 0x96) = *(u16 *)(ret + 0x96);
    *(u16 *)(D_801B3544 + 0x98) = *(u16 *)(ret + 0x98);
}

typedef struct {
    u8 pad0[0x5E];
    s16 unk5E;
    u8 pad60[2];
    s16 unk62;
    u8 pad64[2];
    s16 unk66;
    u8 pad68[0x2C];
    u16 unk94;
    u16 unk96;
    u16 unk98;
    u8 pad9A[6];
    u8 *unkA0;
} func_801A3718_State;

extern func_801A3718_State *func_801A11DC__801A3718(s16) __asm__("func_801A11DC");
extern func_801A3718_State *D_801B3544__801A3718 __asm__("D_801B3544");

void func_801A3718(void) {
    func_801A3718_State *p;
    s32 a;
    s32 b;
    s32 c;

    p = func_801A11DC__801A3718(*(s16 *)D_801B3544__801A3718->unkA0);
    a = D_801B3544__801A3718->unk5E;
    b = D_801B3544__801A3718->unk62;
    c = D_801B3544__801A3718->unk66;
    D_801B3544__801A3718->unk94 = p->unk94 + a;
    D_801B3544__801A3718->unk96 = p->unk96 + b;
    D_801B3544__801A3718->unk98 = p->unk98 + c;
}

__asm__(".globl func_801A3794\nfunc_801A3794:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E023544\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801B\n\t.word 0x8E023544\n\t.word 0x8C633528\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A37EC:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801B\n\t.word 0x8E043544\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x8E033544\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A38AC:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801A11DC(s16);

void func_801A38DC(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801B3544 + 0xB0));
    angle = *(s16 *)(D_801B3544 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801B3544 + 0x5C) >> 8);
    *(u16 *)(D_801B3544 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801B3544 + 0x5C) >> 8);
    extra = *(s16 *)(D_801B3544 + 0x62);
    *(u16 *)(D_801B3544 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801B3544 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801A39AC(void) {
}

void func_801A39B4(void) {
}

void func_801A39BC(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801B3544 + 0xA0);
    p = func_801A11DC(*(s16 *)(slot + 0));
    q = func_801A11DC(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801B3544 + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B3544 + 0x5e);
    *(u16 *)(D_801B3544 + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801B3544 + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B3544 + 0x62);
    *(u16 *)(D_801B3544 + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801B3544 + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B3544 + 0x66);
    *(u16 *)(D_801B3544 + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_801A3AC8(void) {
}

void func_801A3AD0(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_v0;
    u8 *p = D_801B3544;

    temp_a1 = *(s16 *)(p + 0x5E);
    temp_a2 = *(s16 *)(*(u32 *)(p + 0xA0));
    temp_v1 = *(u32 *)(*(u32 *)(*(u32 *)((*(u8 *)(p + 0x1B) << 2) + 0x60 + D_801B3538) + 0x64));
    temp_a3 = *(s16 *)(temp_v1 + 2);
    if (temp_a2 & 0x1000) {
        var_v0 = *(s16 *)(temp_v1 + 8) * temp_a3;
        if (var_v0 < 0) {
            var_v0 += 0xFF;
        }
        *(s16 *)(p + 0x94) = temp_a1 + (var_v0 >> 8);
    } else {
        *(s16 *)(p + 0x94) = temp_a1;
    }
    temp_a1 = *(s16 *)(p + 0x62);
    if (temp_a2 & 0x800) {
        var_v0 = *(s16 *)(temp_v1 + 0xA) * temp_a3;
        if (var_v0 < 0) {
            var_v0 += 0xFF;
        }
        *(s16 *)(p + 0x96) = temp_a1 + (var_v0 >> 8);
    } else {
        *(s16 *)(p + 0x96) = temp_a1;
    }
    temp_a1 = *(s16 *)(p + 0x66);
    if (temp_a2 & 0x400) {
        var_v0 = *(s16 *)(temp_v1 + 0xC) * temp_a3;
        if (var_v0 < 0) {
            var_v0 += 0xFF;
        }
        *(s16 *)(p + 0x98) = temp_a1 + (var_v0 >> 8);
    } else {
        *(s16 *)(p + 0x98) = temp_a1;
    }
}

void func_801A3BCC(void) {
    s16 *p = *(s16 **)0x801B3544;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3BF4(void) {
}

void func_801A3BFC(void) {
}

void func_801A3C04(void) {
}

void func_801A3C0C(void) {
}

__asm__(".globl func_801A3C14\nfunc_801A3C14:\n\t.word 0x27BDFFB0\n\t.word 0xAFB1002C\n\t.word 0x3C11801B\n\t.word 0x8E223544\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB00028\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0x1440001C\n\t.word 0x00000000\n\t.word 0x0C068581\n\t.word 0x240400A0\n\t.word 0x8E243544\n\t.word 0x00000000\n\t.word 0x8C9400B8\n\t.word 0x0040A821\n\t.word 0xAC9500BC\n\t.word 0x96830006\n\t.word 0x24020020\n\t.word 0xA6A20006\n\t.word 0xA6A30004\n\t.word 0x96820000\n\t.word 0x86920004\n\t.word 0x96830002\n\t.word 0x30420FC0\n\t.word 0x00028182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x00031C00\n\t.word 0x94820092\n\t.word 0x00039C03\n\t.word 0x30420060\n\t.word 0x00501025\n\t.word 0x00531025\n\t.word 0x00521025\n\t.word 0xA4820092\n\t.L801A3CC4:\n\t.word 0x8E223544\n\t.word 0x00000000\n\t.word 0x8C5500BC\n\t.word 0x00000000\n\t.word 0x86A40004\n\t.word 0x0C068477\n\t.word 0x0000B821\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x0040B021\n\t.word 0x26AB0060\n\t.word 0x8C633530\n\t.word 0x8C843528\n\t.word 0x8E263544\n\t.word 0x8C630074\n\t.word 0x3C0702FF\n\t.word 0xAC830080\n\t.word 0x84C30090\n\t.word 0x34E7FFFF\n\t.word 0xAC830060\n\t.word 0x86C20098\n\t.word 0x02E05021\n\t.word 0xAC820064\n\t.word 0x84C2008C\n\t.word 0x8C940080\n\t.word 0x00021200\n\t.word 0xAC820068\n\t.word 0x84C2008E\n\t.word 0x00602821\n\t.word 0x00021100\n\t.word 0xAC82006C\n\t.word 0x86C2008C\n\t.word 0x8C830064\n\t.word 0x00021200\n\t.word 0xAC820070\n\t.word 0x86C2008E\n\t.word 0x01404821\n\t.word 0xAC820074\n\t.word 0x86C20090\n\t.word 0x00A30018\n\t.word 0xAC820078\n\t.word 0x84C20092\n\t.word 0x26880580\n\t.word 0xAC820084\n\t.word 0x84C2009A\n\t.word 0x00059200\n\t.word 0xAC820088\n\t.word 0x8CC200CC\n\t.word 0x3C033C00\n\t.word 0x00471024\n\t.word 0x00431025\n\t.word 0xAC82008C\n\t.word 0x00009812\n\t.L801A3D98:\n\t.word 0x05210002\n\t.word 0x01201021\n\t.word 0x2522001F\n\t.L801A3DA4:\n\t.word 0x00028143\n\t.word 0x06010002\n\t.word 0x02001021\n\t.word 0x260200FF\n\t.L801A3DB4:\n\t.word 0x01401821\n\t.word 0x00021203\n\t.word 0xA5620000\n\t.word 0x05410002\n\t.word 0xAE900000\n\t.word 0x2543001F\n\t.L801A3DCC:\n\t.word 0x00031143\n\t.word 0xAD02FF80\n\t.word 0xAD00FB00\n\t.word 0xAD000000\n\t.word 0x25080004\n\t.word 0x26940004\n\t.word 0x256B0002\n\t.word 0x01525021\n\t.word 0x26F70001\n\t.word 0x2AE20020\n\t.word 0x1440FFE8\n\t.word 0x01334821\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x24130100\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26910680\n\t.L801A3E14:\n\t.word 0x8E900000\n\t.word 0x0C00FB8D\n\t.word 0x02602021\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FA80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x8E30FE80\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0x0C00FB8D\n\t.word 0xAE22FB00\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FF80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x26940004\n\t.word 0x26F70001\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0xAE220000\n\t.word 0x2AE20020\n\t.word 0x1440FFDE\n\t.word 0x26310004\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x24130200\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26910780\n\t.L801A3EB8:\n\t.word 0x8E900000\n\t.word 0x0C00FB8D\n\t.word 0x02602021\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FA80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x8E30FD80\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0x0C00FB8D\n\t.word 0xAE22FB00\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FF80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x26940004\n\t.word 0x26F70001\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0xAE220000\n\t.word 0x2AE20020\n\t.word 0x1440FFDE\n\t.word 0x26310004\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x24130300\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26910880\n\t.L801A3F5C:\n\t.word 0x8E900000\n\t.word 0x0C00FB8D\n\t.word 0x02602021\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FA80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x8E30FC80\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0x0C00FB8D\n\t.word 0xAE22FB00\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FF80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x26940004\n\t.word 0x26F70001\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0xAE220000\n\t.word 0x2AE20020\n\t.word 0x1440FFDE\n\t.word 0x26310004\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26830900\n\t.L801A4000:\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00028203\n\t.word 0x244200FF\n\t.word 0x00028203\n\t.L801A4018:\n\t.word 0xAE900000\n\t.word 0x8C62FC00\n\t.word 0xAC70FB80\n\t.word 0x04410002\n\t.word 0xAC60FB00\n\t.word 0x244200FF\n\t.L801A4030:\n\t.word 0x00028203\n\t.word 0xAC70FC00\n\t.word 0xAC700080\n\t.word 0xAC600000\n\t.word 0x24630004\n\t.word 0x26F70001\n\t.word 0x2AE20020\n\t.word 0x1440FFEC\n\t.word 0x26940004\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C530068\n\t.word 0x8C52006C\n\t.word 0x8C4C0070\n\t.word 0x26AB0020\n\t.word 0xAFAC0010\n\t.word 0x8C4D0074\n\t.word 0x00008821\n\t.word 0xAFAD0014\n\t.word 0x8C430080\n\t.word 0x8C570078\n\t.word 0x24740A00\n\t.L801A408C:\n\t.word 0x8FAC0010\n\t.word 0x00138103\n\t.word 0xAFAB0024\n\t.word 0x0C00FB59\n\t.word 0x000C2103\n\t.word 0x02020018\n\t.word 0x02729821\n\t.word 0x26310001\n\t.word 0x8FAC0014\n\t.word 0x8FAD0010\n\t.word 0x8FAB0024\n\t.word 0x01976021\n\t.word 0x01AC6821\n\t.word 0xAFAC0014\n\t.word 0xAFAD0010\n\t.word 0x00008012\n\t.word 0x00101503\n\t.word 0xA5620000\n\t.word 0x256B0002\n\t.word 0xAE820000\n\t.word 0x2A220020\n\t.word 0x1440FFEA\n\t.word 0x26940004\n\t.word 0x0C068AFC\n\t.word 0x24170001\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x86CC0094\n\t.word 0x8C423528\n\t.word 0x8C633530\n\t.word 0xAFAC0010\n\t.word 0x86D60096\n\t.word 0x244400D0\n\t.word 0xAFB60014\n\t.word 0x8C69007C\n\t.word 0x8C540080\n\t.word 0x244600FC\n\t.word 0xA44000D0\n\t.word 0x96830000\n\t.word 0x00C03821\n\t.word 0xA44300D4\n\t.word 0x96830A00\n\t.word 0x25250008\n\t.word 0xA44300D2\n\t.word 0x0C010379\n\t.word 0xAFA9001C\n\t.word 0x26880B00\n\t.word 0x92830500\n\t.word 0x8FAD0010\n\t.word 0x8FA9001C\n\t.word 0x006D1821\n\t.word 0xA123000C\n\t.word 0x92830580\n\t.word 0x8FAC0014\n\t.word 0x25080002\n\t.word 0x006C1821\n\t.word 0xA123000D\n\t.word 0x25290034\n\t.word 0xA6820B00\n\t.word 0x26940004\n\t.word 0x26910580\n\t.word 0x2530FFE5\n\t.L801A4184:\n\t.word 0x25250008\n\t.word 0x3C12801B\n\t.word 0x25290034\n\t.word 0x8E433528\n\t.word 0x96820000\n\t.word 0x246400D0\n\t.word 0x246600FC\n\t.word 0xA46200D4\n\t.word 0x96220480\n\t.word 0x00C03821\n\t.word 0xA46200D2\n\t.word 0xAFA80018\n\t.word 0x0C010379\n\t.word 0xAFA9001C\n\t.word 0x8E030023\n\t.word 0x26940004\n\t.word 0xAE03FFFB\n\t.word 0x9223FF80\n\t.word 0x8FAD0010\n\t.word 0x26F70001\n\t.word 0x006D1821\n\t.word 0xA2030027\n\t.word 0xA203FFFF\n\t.word 0x92230000\n\t.word 0x8FAC0014\n\t.word 0x26310004\n\t.word 0x006C1821\n\t.word 0xA2030028\n\t.word 0xA2030000\n\t.word 0x8FA80018\n\t.word 0x26100034\n\t.word 0xA5020000\n\t.word 0x2AE20020\n\t.word 0x8FA9001C\n\t.word 0x1440FFDD\n\t.word 0x25080002\n\t.word 0x02401021\n\t.word 0x00405021\n\t.word 0x2535F94C\n\t.word 0x8D433528\n\t.word 0x24020001\n\t.word 0xAC62007C\n\t.word 0x3C0D801B\n\t.L801A4230:\n\t.word 0x8D433528\n\t.word 0x25ADF728\n\t.word 0x8C62007C\n\t.word 0x25290034\n\t.word 0x004D1021\n\t.word 0x80500000\n\t.word 0x8C630080\n\t.word 0x32020007\n\t.word 0x00028200\n\t.word 0x0070A021\n\t.word 0x8EB0003C\n\t.word 0x3C0C801B\n\t.word 0xAEB006BC\n\t.word 0xAEB00054\n\t.word 0x86B00040\n\t.word 0x258CF728\n\t.word 0xA6B006C0\n\t.word 0xA6B00058\n\t.word 0x9502FFE0\n\t.word 0x246B0A04\n\t.word 0xA5020000\n\t.word 0x8D423528\n\t.word 0x26940004\n\t.word 0x8C42007C\n\t.word 0x26B50034\n\t.word 0x004C1021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x00028182\n\t.word 0x24020001\n\t.word 0x12020072\n\t.word 0x25080002\n\t.word 0x2A020002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x12000008\n\t.word 0x24170001\n\t.word 0x080691EC\n\t.word 0x251EFFDE\n\t.L801A42CC:\n\t.word 0x24020002\n\t.word 0x120200D0\n\t.word 0x24170001\n\t.word 0x080691EC\n\t.word 0x251EFFDE\n\t.L801A42E0:\n\t.word 0x251EFFDE\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L801A42EC:\n\t.word 0x8D423528\n\t.word 0x96830000\n\t.word 0x244400D0\n\t.word 0x244500F0\n\t.word 0xA44300D4\n\t.word 0x95630000\n\t.word 0x244600FC\n\t.word 0xA44300D2\n\t.word 0x96C3FB00\n\t.word 0x00C03821\n\t.word 0xA44300D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86C3FF80\n\t.word 0x86C20000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x006D8021\n\t.word 0x004C1021\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L801A43FC:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x10400138\n\t.word 0x00000000\n\t.word 0x080690BB\n\t.word 0x00000000\n\t.L801A4474:\n\t.word 0x24170001\n\t.word 0x251EFFDE\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L801A4484:\n\t.word 0x8D433528\n\t.word 0x86900000\n\t.word 0x246400D0\n\t.word 0x246500F0\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D4\n\t.word 0x95620000\n\t.word 0x246600FC\n\t.word 0xA46200D2\n\t.word 0x96C2FB00\n\t.word 0x00C03821\n\t.word 0xA46200D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86D0FF80\n\t.word 0x86C20000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x01B08023\n\t.word 0x004C1021\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L801A459C:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x104000D0\n\t.word 0x00000000\n\t.word 0x08069121\n\t.word 0x00000000\n\t.L801A4614:\n\t.word 0x251EFFDE\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L801A4620:\n\t.word 0x8D433528\n\t.word 0x96820000\n\t.word 0x246400D0\n\t.word 0x246500F0\n\t.word 0xA46200D4\n\t.word 0x95620000\n\t.word 0x246600FC\n\t.word 0xA46200D2\n\t.word 0x86D0FB00\n\t.word 0x00C03821\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86C2FF80\n\t.word 0x86D30000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x004D8021\n\t.word 0x01931023\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L801A4738:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x10400069\n\t.word 0x00000000\n\t.word 0x08069188\n\t.word 0x00000000\n\t.L801A47B0:\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L801A47B8:\n\t.word 0x8D433528\n\t.word 0x86900000\n\t.word 0x246400D0\n\t.word 0x246500F0\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D4\n\t.word 0x95620000\n\t.word 0x246600FC\n\t.word 0xA46200D2\n\t.word 0x86D0FB00\n\t.word 0x00C03821\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86D0FF80\n\t.word 0x86D30000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x01B08023\n\t.word 0x01931023\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D433528\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L801A48D8:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x1440FF9D\n\t.word 0x00000000\n\t.L801A4948:\n\t.word 0x8D423528\n\t.word 0x00000000\n\t.word 0x8C43007C\n\t.word 0xAC400020\n\t.word 0xAC400030\n\t.word 0xAC400040\n\t.word 0xAC400050\n\t.word 0x24630001\n\t.word 0xAC43007C\n\t.word 0x28630011\n\t.word 0x1460FE2F\n\t.word 0x3C0D801B\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x2529F980\n\t.word 0xAC49007C\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDA8 */

void func_801A49BC(void) {
}

void func_801A49C4(void) {
}

void func_801A49CC(void) {
}

__asm__(".globl func_801A49D4\nfunc_801A49D4:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8E113544\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x9644009C\n\t.word 0x0C068477\n\t.word 0xAE123544\n\t.word 0x00409821\n\t.word 0xAE113544\n\t.word 0x02202821\n\t.word 0x86440094\n\t.word 0x86620094\n\t.word 0x84A30094\n\t.word 0x00822021\n\t.word 0x00643023\n\t.word 0x00C60018\n\t.word 0x86440098\n\t.word 0x86620098\n\t.word 0x84A30098\n\t.word 0x00003012\n\t.word 0x00828821\n\t.word 0x00711023\n\t.word 0x00420018\n\t.word 0x00001012\n\t.word 0x0C00FD29\n\t.word 0x00C22021\n\t.word 0x8E4300BC\n\t.word 0x00403021\n\t.word 0x24650060\n\t.word 0x84A2003E\n\t.word 0x00000000\n\t.word 0x0046102A\n\t.word 0x10400006\n\t.word 0x24630020\n\t.word 0x080692B2\n\t.word 0x0000A021\n\t.L801A4A90:\n\t.word 0x8454FFFE\n\t.word 0x080692B3\n\t.word 0x3C04801B\n\t.L801A4A9C:\n\t.word 0x24040002\n\t.word 0x00A41021\n\t.L801A4AA4:\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00C2102A\n\t.word 0x1440FFF7\n\t.word 0x00831021\n\t.word 0x24840002\n\t.word 0x28820040\n\t.word 0x1440FFF8\n\t.word 0x00A41021\n\t.L801A4AC8:\n\t.word 0x3C04801B\n\t.L801A4ACC:\n\t.word 0x86420096\n\t.word 0x86630096\n\t.word 0x8C843544\n\t.word 0x02821021\n\t.word 0x00431021\n\t.word 0x00021400\n\t.word 0x3C03801B\n\t.word 0xAC820060\n\t.word 0x90820018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

void func_801A4B44(void) {
}

void func_801A4B4C(void) {
}

void func_801A4B54(void) {
}

void func_801A4B5C(void) {
}

void func_801A4B64(void) {
}

void func_801A4B6C(void) {
}

void func_801A4B74(void) {
}

void func_801A4B7C(void) {
}

void func_801A4B84(void) {
}

void func_801A4B8C(void) {
}

void func_801A4B94(void) {
}

void func_801A4B9C(void) {
}

void func_801A4BA4(void) {
}

void func_801A4BAC(void) {
}

void func_801A4BB4(void) {
}

void func_801A4BBC(void) {
}

void func_801A4BC4(void) {
}

void func_801A4BCC(void) {
}

extern s32 D_801B3548;

void func_801A4BD4(void) {
    D_801B3548 += 8;
}

void func_801A4BEC(void) {
}

void func_801A4BF4(void) {
}

void func_801A4BFC(void) {
}

void func_801A4C04(void) {
}

void func_801A4C0C(void) {
}

__asm__(".globl func_801A4C14\nfunc_801A4C14:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801B\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C423530\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A4C90:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A4D34:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A4D48:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A4D5C:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A4E24:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A4E3C:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A4E60:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A4F2C:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A4F40:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A4F54:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A4F68:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A500C:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A504C:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A5070:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A50B4(void) {
}

void func_801A50BC(void) {
}

void func_801A50C4(void) {
}

void func_801A50CC(void) {
}

void func_801A50D4(void) {
}

void func_801A50DC(void) {
}

typedef struct {
    u8 unk0[0x4C];
    u32 *unk4C;
} func_801A50E4_State;

extern func_801A50E4_State *D_801B352C__801A50E4 __asm__("D_801B352C");

void func_801A50E4(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801B352C__801A50E4->unk4C);
        __asm__ volatile("" : "+r"(p));
        __asm__ volatile("" ::: "memory");
        lowMask = 0xFFFFFF;
        highMask = 0xFF000000;
        __asm__ volatile("" : "+r"(lowMask), "+r"(highMask));
        __asm__ volatile("" ::: "memory");
        dstVal = *dst;
        pVal = *p;
        __asm__ volatile("" : "+r"(dstVal), "+r"(pVal));
        *dst = (dstVal & highMask) | (pVal & lowMask);
        __asm__ volatile("" ::: "memory");
        pVal = *p;
        __asm__ volatile("" : "+r"(pVal));
        dst = (u32 *)((u32)dst & lowMask);
        __asm__ volatile("" : "+r"(dst));
        *p = (pVal & highMask) | (u32)dst;
    }
}

void func_801A5148(void) {
}

void func_801A5150(void) {
}

void func_801A5158(void) {
}

void func_801A5160(void) {
}

void func_801A5168(void) {
}

void func_801A5170(void) {
}

void func_801A5178(void) {
}

void func_801A5180(void) {
}

void func_801A5188(void) {
}

void func_801A5190(void) {
}

void func_801A5198(void) {
}

void func_801A51A0(void) {
}

void func_801A51A8(void) {
}

void func_801A51B0(void) {
}

void func_801A51B8(void) {
}

void func_801A51C0(void) {
}

void func_801A51C8(void) {
}

void func_801A51D0(void) {
}

void func_801A51D8(void) {
}

void func_801A51E0(void) {
}

void func_801A51E8(void) {
}

void func_801A51F0(void) {
}

void func_801A51F8(void) {
}

void func_801A5200(void) {
}

void func_801A5208(void) {
}

void func_801A5210(void) {
    extern u8 *D_801B3544;
    extern s32 D_801B3548;
    extern void func_801A1188(s32);
    *(u8 *)(D_801B3544 + 0x18) = 0;
    *(u16 *)(D_801B3544 + 0x48) = 0;
    func_801A1188(0x4);
    D_801B3548 += 2;
}

__asm__(".globl func_801A5254\nfunc_801A5254:\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A528C:\n\t.word 0x3C02801B\n\t.word 0x8C473528\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A52C0:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A52CC:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A52EC:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A52F8:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A5318:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A5324:\n\t.word 0x00042200\n\t.word 0x3C13801B\n\t.word 0x8E623530\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801B\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E02352C\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E02352C\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E623530\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A543C:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A545C(void) {
}

void func_801A5464(void) {
}

void func_801A546C(void) {
}

void func_801A5474(void) {
}

extern void *func_801A2BF0(void);
extern void func_801A5708(s32);
extern u8 *D_801B3528;
extern u8 *D_801B3544;
void func_801A547C(void) {
    u8 *p=D_801B3528, *q=D_801B3544;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A2BF0();
    func_801A5708(0);
}

void func_801A54C4(void) {
    extern u8 *D_801B3528;
    extern u8 *D_801B3544;
    extern void func_801A2C9C(void);
    extern void func_801A5708(s32);
    u8 *p=D_801B3528, *q=D_801B3544;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    func_801A2C9C();
    func_801A5708(0);
}

void func_801A550C(void) {
    extern u8 *D_801B3528;
    extern void func_801A2F3C(void);
    extern void func_801A5708__b19(u8 *) __asm__("func_801A5708");
    u8 **p5C = &D_801B3528;
    u8 **p78 = &D_801B3544;
    s32 v;
    u8 *a0;

    v = *(s32 *)(*p78 + 0xBC);
    *(s32 *)(*p5C + 0x48) = 0;
    *(s32 *)(*p5C + 0x44) = 0;
    *(s32 *)(*p5C + 0x40) = 0;
    *(s32 *)(*p5C + 0x4C) = v;
    func_801A2F3C();
    a0 = *p5C;
    *(u16 *)(a0 + 0x20) = *(u16 *)(*p78 + 0x94);
    a0 += 0x20;
    *(u16 *)(a0 + 2) = *(u16 *)(*p78 + 0x96);
    *(u16 *)(a0 + 4) = *(u16 *)(*p78 + 0x98);
    *(u16 *)(a0 + 6) = *(u16 *)(*p78 + 0xC2);
    func_801A5708__b19(a0);
}

void func_801A5594(void) {
    extern u8 D_801B36D4[];
    void SetRotMatrix(void *);
    void RotMatrix(void *, void *);
    s32 MulMatrix2(void *, void *);
    u8 *rot;
    s32 value;

    SetRotMatrix(D_801B36D4);
    SetTransMatrix(D_801B36D4);
    gte_ldv0(D_801B3544 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801B3528 + 0x20;
    RotMatrix(D_801B3544 + 0x8C, rot);
    MulMatrix2(D_801B36D4, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801B3544 + 0xB8);
    *(s32 *)(D_801B3528 + 0x48) = value;
    *(s32 *)(D_801B3528 + 0x44) = value;
    *(s32 *)(D_801B3528 + 0x40) = value;
    *(s32 *)(D_801B3528 + 0x4C) = *(s32 *)(D_801B3544 + 0xBC);
    func_801A5708(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_801A5C28_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_801A5C28_Dst;
extern func_801A5C28_Src *D_801B3544__801A5678 __asm__("D_801B3544");
extern func_801A5C28_Dst *D_801B3528__801A5678 __asm__("D_801B3528");
extern void func_801A3174__801A5678(void *, void *, s32, s32) __asm__("func_801A3174");
extern void func_801A5708__801A5678(s32) __asm__("func_801A5708");
void func_801A5678(void) {
    func_801A5C28_Src *s = D_801B3544__801A5678;
    u8 *q = (u8 *)D_801B3528__801A5678 + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_801A3174__801A5678(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801B3528__801A5678->unk48 = 0;
    D_801B3528__801A5678->unk44 = 0;
    D_801B3528__801A5678->unk40 = 0;
    D_801B3528__801A5678->unk4C = D_801B3544__801A5678->unkBC;
    func_801A5708__801A5678(0);
}

void func_801A5700(void) {
}

__asm__(".globl func_801A5708\nfunc_801A5708:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C473530\n\t.word 0x8E843528\n\t.word 0x8C653544\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801B\n\t.word 0x8CA300CC\n\t.word 0x8C42352C\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E843528\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801B\n\t.word 0x8CE73528\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A58FC:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A5980:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E833528\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A59C8:\n\t.word 0x85840000\n\t.word 0x8DA23528\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A59F8:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA63528\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5A30:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5A64:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A5A8C:\n\t.word 0x1260003F\n\t.word 0x3C02801B\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A5AE0:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080696C0\n\t.word 0xA4A4FFFE\n\t.L801A5AFC:\n\t.word 0xA4A3FFFE\n\t.L801A5B00:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080696E3\n\t.word 0x3C02801B\n\t.L801A5B30:\n\t.word 0x19200016\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A5B40:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080696D8\n\t.word 0xA4A4FFFE\n\t.L801A5B5C:\n\t.word 0xA4A3FFFE\n\t.L801A5B60:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A5B88:\n\t.word 0x3C02801B\n\t.L801A5B8C:\n\t.word 0x8C423528\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801B\n\t.word 0x8CE73528\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5BFC:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069715\n\t.word 0x004E1020\n\t.L801A5C48:\n\t.word 0x08069715\n\t.word 0x01C01021\n\t.L801A5C50:\n\t.word 0x00021083\n\t.L801A5C54:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08069792\n\t.word 0x3C02801B\n\t.L801A5C74:\n\t.word 0x3C07801B\n\t.word 0x8CE73528\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5CA4:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069740\n\t.word 0x35080002\n\t.L801A5CFC:\n\t.word 0x35080008\n\t.L801A5D00:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069748\n\t.word 0x35080001\n\t.L801A5D1C:\n\t.word 0x35080004\n\t.L801A5D20:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069753\n\t.word 0x004E1020\n\t.L801A5D40:\n\t.word 0x08069753\n\t.word 0x01C01021\n\t.L801A5D48:\n\t.word 0x00021083\n\t.L801A5D4C:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08069792\n\t.word 0x3C02801B\n\t.L801A5D64:\n\t.word 0x3C07801B\n\t.word 0x8CE73528\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5DA0:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806978B\n\t.word 0x004E1020\n\t.L801A5E20:\n\t.word 0x0806978B\n\t.word 0x01C01021\n\t.L801A5E28:\n\t.word 0x00021083\n\t.L801A5E2C:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801B\n\t.L801A5E48:\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801B\n\t.word 0x8C443528\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801B\n\t.word 0x8CE73528\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A5EA4:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A5ECC:\n\t.word 0x3C10801B\n\t.word 0x8E043528\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801B\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442F82C\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A5F4C:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A5F58:\n\t.word 0x2463F73C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E033528\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x080697B3\n\t.word 0xAC62006C\n\t.L801A5F88:\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x8C633530\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A5FC4(void) {
}

void func_801A5FCC(void) {
}

void func_801A5FD4(void) {
}

void func_801A5FDC(void) {
}

void func_801A5FE4(void) {
}

void func_801A5FEC(void) {
}

void func_801A5FF4(void) {
}

void func_801A5FFC(void) {
}

void func_801A6004(void) {
}

__asm__(".globl func_801A600C\nfunc_801A600C:\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069918\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF3528\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6054:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L801A60B4:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A61DC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A6200(void) {
}

void func_801A6208(void) {
}

void func_801A6210(void) {
}

void func_801A6218(void) {
}

void func_801A6220(void) {
}

void func_801A6228(void) {
}

void func_801A6230(void) {
}

__asm__(".globl func_801A6238\nfunc_801A6238:\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069918\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF3528\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6280:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A62F0:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A63F4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

void func_801A6418(void) {
}

void func_801A6420(void) {
}

void func_801A6428(void) {
}

void func_801A6430(void) {
}

void func_801A6438(void) {
}

void func_801A6440(void) {
}

void func_801A6448(void) {
}

void func_801A6450(void) {
}

void func_801A6458(void) {
}

extern u8 *D_801B3528;
extern void SetLightMatrix(void *);
extern void SetColorMatrix(void *);
extern void SetBackColor(s32, s32, s32);

void func_801A6460(s32 arg0) {
    *(s32 *)(D_801B3528 + 0xE0) = 0x1000;
    *(s32 *)(D_801B3528 + 0xE4) = 0x10000000;
    *(s32 *)(D_801B3528 + 0xE8) = 0;
    *(s32 *)(D_801B3528 + 0xEC) = 0x1000;
    *(s32 *)(D_801B3528 + 0xF0) = 0;
    SetLightMatrix(D_801B3528 + 0xE0);

    *(s32 *)(D_801B3528 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801B3528 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801B3528 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801B3528 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801B3528 + 0xE0) = 0x10001000;
    *(s32 *)(D_801B3528 + 0xE4) = 0x1000;
    gte_ldv0(D_801B3528 + 0xE0);
}

void func_801A6520(void) {
}

void func_801A6528(void) {
}

void func_801A6530(void) {
}

void func_801A6538(void) {
}

void func_801A6540(void) {
}

void func_801A6548(void) {
}

void func_801A6550(void) {
}

void func_801A6558(void) {
}

void func_801A6560(void) {
}

void func_801A6568(void) {
}

void func_801A6570(void) {
}

void func_801A6578(void) {
}

void func_801A6580(void) {
}

void func_801A6588(void) {
}

void func_801A6590(void) {
}

void func_801A6598(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801B3544;
    extern u8 D_801B4094;
    u8 *p;
    u8 *basep;

    p = D_801B3544;
    basep = &D_801B4094;
    SetRotMatrix(basep + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801B4094;
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_801A65D4(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = &D_801B4094;
    base += (*(u8 *)(D_801B3544 + 0xDE) & 3) << 5;
    dst = D_801B3528 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801B3544 + 0xB8) << 4;
    *(s32 *)(D_801B3528 + 0xF8) = scale;
    *(s32 *)(D_801B3528 + 0xF4) = scale;
    *(s32 *)(D_801B3528 + 0xF0) = scale;
    ScaleMatrix(dst, D_801B3528 + 0xF0);
    SetRotMatrix(dst);
}

void func_801A667C(void) {
}

void func_801A6684(void) {
}

void func_801A668C(void) {
}

extern u8 *D_801B3528;
extern u8 *D_801B3544;
extern void *RotMatrix(void *, void *, void *);
extern s32 MulMatrix2(void *, void *);
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_801A6694(void) {
    u8 *temp_s2 = D_801B3528;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801A13B4(*(u16 *)(D_801B3544 + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801B3528;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801B3544 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801B3544 + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801B3544 + 0x90);
    RotMatrix(temp_a0, temp_s1, D_801B3544);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_801A6750(void) {
    void *func_801A1440(u8 *, s32, u8 *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801B3528;
    temp_v0 = func_801A13B4(*(u16 *)(D_801B3544 + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801B3544 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801B3544 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801B3544 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801B3544 + 0x90);
    temp_v0_2 = func_801A1440(temp_a0, 1, D_801B3544);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

extern void RotMatrix__w2alias(void *, void *) __asm__("RotMatrix");

void func_801A6804(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801B3544;
    q = D_801B3528;
    v = *(s16 *)(p + 0x8C) << 4;
    a0 = q + 0xC0;
    *(s32 *)(a0 + 0x10) = v;
    v = *(s16 *)(p + 0x8E) << 4;
    *(s32 *)(a0 + 0x18) = 0x1000;
    *(s32 *)(a0 + 0x14) = v;
    *(u16 *)(q + 0xC0) = 0;
    *(u16 *)(a0 + 0x2) = 0;
    s0 = q + 0xE0;
    *(u16 *)(a0 + 0x4) = *(u16 *)(p + 0x90);
    v = (s32)(&D_801B4094 + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix__w2alias(a0, s0);
    MulMatrix2((void *)v, s0);
    ScaleMatrix(s0, q + 0xD0);
    SetRotMatrix(s0);
}

__asm__(".globl func_801A68BC\nfunc_801A68BC:\n\t.word 0x3C07801B\n\t.word 0x8CE2352C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801B\n\t.word 0x3C02801B\n\t.word 0x8C453544\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE2352C\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08069AA0\n\t.word 0xAC620000\n\t.L801A6998:\n\t.word 0x14820005\n\t.word 0x3C02801B\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A69AC:\n\t.word 0x3C02801B\n\t.L801A69B0:\n\t.word 0x8C433544\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801B\n\t.L801A69C0:\n\t.word 0x8E223544\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E233544\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x2463F840\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E233544\n\t.word 0x8C443528\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C069AA6\n\t.word 0xAC82009C\n\t.L801A6A80:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A6A98\nfunc_801A6A98:\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C833528\n\t.word 0x8C423530\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801B\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A6AEC:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F023528\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069AD8\n\t.word 0x00591025\n\t.L801A6B10:\n\t.word 0x8E033544\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F023528\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069AD8\n\t.word 0x00591025\n\t.L801A6B40:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A6B60:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A6BC0:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A6C10:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F023528\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F023528\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F083528\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E023544\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08069B62\n\t.word 0x3045FFFF\n\t.L801A6D7C:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A6D88:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08069B73\n\t.word 0x256B0028\n\t.L801A6DB0:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A6DCC:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A6DDC:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A6DFC(void) {
}

void func_801A6E04(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent;
extern u8 *func_801A1604__b13(s32) __asm__("func_801A1604");
extern u8 *D_801B3548__b13 __asm__("D_801B3548");


void func_801A6E0C(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent *e;

    n = *(s16 *)(D_801B3548__b13 + 2);
    p = func_801A1604__b13(n * 0x50 + 0x10);
    e = (Ent *)p;
    *(u32 *)(D_801B3544 + 0xB8) = (u32)p;
    e->f0 = n;
    e->f2 = 0;
    e->f4 = 0;
    e->f6 = 0;
    a0 = p + 0x10;
    if (n > 0) {
        do {
            *(s16 *)a0 = 0;
            e->f18 = 0;
            e->f40 = 0;
            e->f14 = 0;
            e++;
            n--;
            a0 += 0x50;
        } while (n > 0);
    }
    func_801A1188(6);
    D_801B3548__b13 += 4;
}


__asm__(".globl func_801A6EB8\nfunc_801A6EB8:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C633530\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801B\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08069BCB\n\t.word 0xAE023548\n\t.L801A6F24:\n\t.word 0x3C02801B\n\t.word 0x8C483544\n\t.L801A6F2C:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6F54:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6F6C:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x3C03801B\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C633528\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A6FCC:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801B\n\t.L801A704C:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A7070\nfunc_801A7070:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E82352C\n\t.word 0x8E233528\n\t.word 0x8E043544\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E233528\n\t.word 0x8E043544\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801B\n\t.word 0x3C02801B\n\t.word 0x2456F86C\n\t.word 0x24B10058\n\t.L801A712C:\n\t.word 0x8E433528\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E82352C\n\t.word 0xAEB03548\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08069CFD\n\t.word 0x00000000\n\t.L801A7198:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08069C8D\n\t.word 0xA630FFBA\n\t.L801A71BC:\n\t.word 0x8EA23548\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E82352C\n\t.word 0x2463F880\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E84352C\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E423528\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA33548\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A7234:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A72F0:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A72FC:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A731C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A7328:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A7348:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A7354:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E423528\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A7390:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A73D8:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A73F0:\n\t.word 0xAE22FFC0\n\t.L801A73F4:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E423528\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E423528\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E423528\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801B\n\t.word 0x24844094\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A749C:\n\t.word 0x8E433528\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C069AA6\n\t.word 0xAC62009C\n\t.L801A74D0:\n\t.word 0x8E433528\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A74F0:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

func_801A751C(void) {
    extern u8 *D_801B3528;
    u8 *p = D_801B3528;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}


void func_801A756C(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801B3528 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801B3528 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801B3528 + 0x38);
    *(s16 *)(D_801B3528 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801B3528 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801B3528 + 0x3C);
}

__asm__(".globl func_801A7630\nfunc_801A7630:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8E433528\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E433528\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A76EC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7704:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E443528\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7770:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7788:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E443528\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801B3528;
extern u8 * D_801B352C;
extern s32 D_801B3548;
void func_801A77E4(void) {
    u8 *d28;
    u8 *d2c;
    u8 *temp_v1;
    u16 val;
    d28 = D_801B3528;
    d2c = D_801B352C;
    temp_v1 = (u8 *)(*(s32 *)(d28 + 0x44));
    *(u16 *)(temp_v1 + 0x0) = 0;
    val = *(u16 *)(d28 + 0x24);
    D_801B3548 = 0;
    *(u16 *)(d2c + 0x3E) = val;
    *(u32 *)(temp_v1 + 0x30) = 0;
    *(u32 *)(temp_v1 + 0x8) = 0;
}

extern u8 *D_801B352C;
extern s32 D_801B3548;
void func_801A781C(void) {
    u8 *p = D_801B352C;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B3548 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801B3548;
void func_801A7848(void) {
    D_801B3548 += *(s16 *)(D_801B3548 + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801B352C");
extern u8 *D_801CCF5C__t6514 __asm__("D_801B3528");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_801A1674");
extern s32 D_801CCF7C__t6514 __asm__("D_801B3548");

void func_801A7868__impl(void) __asm__("func_801A7868");
void func_801A7868__impl(void) {
    u8 *new_var;
    u8 *q = *(u8 **)((u8 *)D_801CCF5C__t6514 + 0x44);
    s32 v = func_801A1674__t6514__ta488(*(u16 *)(D_801CCF60__t6514 + 0x4A) >> 8);
    s32 scaled = v << 7;
    s32 n = D_801CCF7C__t6514 + 2;
    u16 old = *(u16 *)(q + 2);

    do {
        new_var = q + 2;
        D_801CCF7C__t6514 = n;
        *(u16 *)new_var = old + scaled;
    } while (0);
}


void func_801A78CC__impl(void) __asm__("func_801A78CC");
extern u8 *D_801B3528__a9040 __asm__("D_801B3528");
extern u8 *D_801B352C__a9040 __asm__("D_801B352C");
extern s32 D_801B3548__a9040 __asm__("D_801B3548");

void func_801A78CC__impl(void) {
    register s16 *var_a2 asm("a2"); // script cursor
    register s32 temp_v1_2 asm("v1"); // script word
    register s32 *var_a0 asm("a0"); // destination pointer
    register s32 *var_v1 asm("v1"); // base pointer reuses v1
    s32 temp_a0;
    register s32 temp_t2 asm("t2"); // loop bound
    s32 temp_v0;
    register s32 sentinel asm("t4"); // unused-script marker
    register s32 two asm("t3"); // word stride
    register s32 temp_v1 asm("v1"); // flag mask
    register s32 var_a1 asm("a1"); // offset counter
    register s32 var_a3 asm("a3"); // element step
    register s32 var_t1 asm("t1"); // value shift
    register s32 var_t0 asm("t0"); // flag word

    var_t0 = *(u16 *)((u8 *)D_801B352C__a9040 + 0x4A);
    temp_v1 = var_t0 & 0x300;
    temp_a0 = *(s32 *)((u8 *)D_801B3528__a9040 + 0x44);
    if (temp_v1 == 0) {
        var_v1 = (s32 *)(temp_a0 + 0x10);
        var_a3 = 4;
        var_t1 = 8;
    } else {
        if (temp_v1 == 0x100) {
            var_v1 = (s32 *)(temp_a0 + 0x20);
        } else {
            var_v1 = (s32 *)(temp_a0 + 0x28);
        }
        var_a3 = 2;
        var_t1 = 0;
    }
    var_a1 = 0;
    temp_v0 = D_801B3548__a9040;
    var_a2 = (s16 *)(temp_v0 + 2);
    temp_t2 = var_a3 * 4;
    if (temp_t2 != 0) {
        sentinel = 0x7654;
        two = 2;
        var_a0 = var_v1;
        do {
            if ((s16)var_t0 < 0) {
                temp_v1_2 = *(s16 *)var_a2;
                if (temp_v1_2 != sentinel) {
                    temp_v0 = temp_v1_2 << var_t1;
                    if (var_a3 != two) {
                        *var_a0 = temp_v0;
                    } else {
                        *(s16 *)var_a0 = (s16)temp_v0;
                    }
                }
                var_a2 += 1;
            }
            var_t0 *= 2;
            var_a1 += var_a3;
            var_a0 = (s32 *)((u8 *)var_a0 + var_a3);
        } while (var_a1 < temp_t2);
    }
    D_801B3548__a9040 = (s32)var_a2;
}

void func_801A7990(void) {
    extern u8 *BITS_pA53 __asm__("D_801B352C");
    extern u8 *BASE_pA53 __asm__("D_801B3528");
    extern s16 *SCRIPT_pA53 __asm__("D_801B3548");
    extern s32 HELPER_pA53(s16) __asm__("func_801A1674");
    s16 *var_s2;
    s16 temp_a0_2;
    s32 temp_a0_3;
    u8 *var_s0;
    u8 *var_v1;
    s32 temp_a0, temp_s6, temp_v1, var_s1, var_s3, var_s5, var_s4;
    var_s4 = *(u16 *)(BITS_pA53 + 0x4A);
    temp_a0 = var_s4 & 0x300;
    temp_v1 = *(s32 *)(BASE_pA53 + 0x44);
    if (temp_a0 == 0) {
        var_v1 = (u8 *)(temp_v1 + 0x10);
        var_s3 = 4;
        var_s5 = 8;
    } else {
        var_s1 = temp_a0;
        if (0x100 == var_s1)
            var_v1 = (u8 *)(temp_v1 + 0x20);
        else
            var_v1 = (u8 *)(temp_v1 + 0x28);
        var_s3 = 2;
        var_s5 = 0;
    }
    var_s1 = 0;
    temp_s6 = var_s3 * 4;
    var_s2 = SCRIPT_pA53 + 1;
    if (temp_s6 != 0) {
        s32 dummy;
        dummy = 2;
        var_s0 = var_v1;
        do {
            if ((s16)var_s4 < 0) {
                temp_a0_2 = *var_s2;
                temp_a0_3 = temp_a0_2;
                if (temp_a0_2 != 0) {
                    temp_a0_3 = HELPER_pA53(temp_a0_2);
                    if (var_s3 != dummy)
                        *(u32 *)var_s0 += temp_a0_3 << var_s5;
                    else
                        *(u16 *)var_s0 = *(u16 *)var_s0 + (temp_a0_3 << var_s5);
                }
                var_s2 += 1;
            }
            var_s4 *= 2;
            var_s1 += var_s3;
            var_s0 += var_s3;
        } while (var_s1 < temp_s6);
    }
    SCRIPT_pA53 = var_s2;
}

void func_801A7AC8(void) {
    extern u8 *D_801B3528;
    extern u8 *D_801B352C;
    s32 i = 0;
    u16 *p = (u16 *)(D_801B3548 + 2);
    u8 *base = *(u8 **)(D_801B3528 + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801B352C + 0x4A);
    do {
        if (angle < 0) {
            s16 v = *p;
            if (v != 0x7654) {
                *(u32 *)(base + i) += v << 8;
            }
            p++;
        }
        i += 4;
        angle <<= 1;
    } while (i < 0x10);
    D_801B3548 = (s32)p;
}

extern u8 *D_801B3528;
extern void (*D_801AF86C[])(void);

void func_801A7B44(void) {
    u8 *p = *(u8 **)(D_801B3528 + 0x44);
    s32 idx = *(s8 *)(p + 0x37);
    s32 sum;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801AF86C[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801B3528 + 0xA0) + *(u16 *)(D_801B3528 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801B3528 + 0xA2);
    sum = *(u16 *)(D_801B3528 + 0xA4) + *(u16 *)(D_801B3528 + 0x3C);
    D_801B3548 += 2;
    *(u16 *)(p + 0x46) = sum;
}

void func_801A7BEC(void) {
    u8 *p = *(u8 **)(D_801B3528 + 0x44);
    p[0x37] = 2;
    D_801B3548 += 2;
}

extern u8 * D_801B3528;
extern u8 * D_801B3544;
extern s32 D_801B3548;
void func_801A7C1C(void) {
    u8 *p;
    u16 val;
    p = (u8 *)(*(s32 *)((u8 *)D_801B3528 + 0x44));
    *(u8 *)(p + 0x37) = 3;
    *(u16 *)(D_801B3544 + 0xB6) = (val = *(u16 *)((u8 *)D_801B3548 + 2), D_801B3548 += 4, val);
}

extern u8 *D_801B352C__cae1c __asm__("D_801B352C");
extern u8 *D_801B3528__cae1c __asm__("D_801B3528");
extern u8 *D_801B3544__cae1c __asm__("D_801B3544");
extern u8 *D_801B3548__cae1c __asm__("D_801B3548");
extern s32 func_801A19BC__cae1c(s32) __asm__("func_801A19BC");
extern s32 func_801A19BC__cae1c(s32);
void func_801A7C54(void) {
    register u8 **gp asm("s1");
    register u8 *st asm("v1");
    register u8 *p asm("s0");
    register u32 mode asm("a1");
    register s32 v0 asm("v0");
    register s32 ret asm("a1");
    register u8 *a0p asm("a0");
    register u8 **baseA asm("a0");
    register s32 v1 asm("v1");
    register s32 arg0 asm("a0");

    mode = *(u16 *)(D_801B352C__cae1c + 0x4A);
    gp = &D_801B3528__cae1c;
    st = *gp;
    p = *(u8 **)(st + 0x44);
    v0 = (mode & 0xFF) - 7;
    __asm__ volatile("" : "+r"(v0));
    arg0 = mode >> 8;
    __asm__ volatile("" : "+r"(arg0));
    *(u8 *)(p + 0x4A) = v0;
    ret = func_801A19BC__cae1c(arg0);
    a0p = *gp;
    __asm__ volatile("" : "+r"(a0p));
    v1 = *(s32 *)(a0p + 0xFC);
    __asm__("addu %0,%1,$0" : "=r"(ret) : "r"(v0));
    *(s32 *)(p + 8) = ret;
    *(s32 *)(p + 12) = ret;
    *(s32 *)(p + 0x4C) = v1;
    ret = *(s32 *)ret;
    v0 = *(s32 *)(a0p + 0xFC);
    __asm__ volatile("" : "+r"(ret));
    v0 = ret + v0;
    *(s32 *)(p + 0x30) = v0;
    baseA = &D_801B3548__cae1c;
    v1 = *(u16 *)(D_801B3544__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_801A7CF4(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B3528 + 0x44);
    dst[0x38] = *(u16 *)(D_801B352C + 0x4A) >> 8;
    v = *(u16 *)(D_801B3548 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801B3548 = D_801B3548 + 4;
}
; /* 0x54 */

void func_801A7D48(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B3528 + 0x44);
    dst[0x3C] = *(u16 *)(D_801B352C + 0x4A) >> 8;
    v = *(u16 *)(D_801B3548 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801B3548 = D_801B3548 + 4;
}
; /* 0x54 */

void func_801A7D9C(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801B3528)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801B3548)\n"
                     "\tlw $2,%%lo(D_801B3548)($17)\n"
                     "\tlw $3,%%lo(D_801B3528)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tsw $16,16($29)\n"
                     "\tlhu $4,2($2)\n"
                     "\tlw $16,68($3)\n"
                     "\tjal func_801A11DC\n"
                     "\tnop\n"
                     "\tlh $6,148($2)\n"
                     "\tlw $4,20($16)\n"
                     "\tlh $7,152($2)\n"
                     "\tlw $5,28($16)\n"
                     "\tsll $6,$6,8\n"
                     "\tjal func_801A23E8\n"
                     "\tsll $7,$7,8\n"
                     "\tlw $3,%%lo(D_801B3548)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801B3548)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_801A7E14(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801B3548;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

typedef struct {
    u8 pad0[0x4A];
    u16 unk4A;
} func_801A7E70_Flags;

typedef struct {
    u8 pad0[0x44];
    u8 *ptr44;
} func_801A7E70_Holder;

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u8 pad10[0x20];
    u32 unk30;
    u16 unk34;
    u8 pad36[0x16];
    u32 unk4C;
} func_801A7E70_Record;

typedef struct {
    u32 unk0;
    u16 unk4;
} func_801A7E70_Entry;

extern u8 *D_801B352C__801A7E70 __asm__("D_801B352C");
extern u8 *D_801B3528__801A7E70 __asm__("D_801B3528");
extern u8 *D_801B3548__801A7E70 __asm__("D_801B3548");
extern s32 func_801A16CC(s32);

void func_801A7E70(void) {
    s32 index = ((func_801A7E70_Flags *)D_801B352C__801A7E70)->unk4A >> 8;
    func_801A7E70_Record *rec = (func_801A7E70_Record *)((func_801A7E70_Holder *)D_801B3528__801A7E70)->ptr44;
    func_801A7E70_Entry *entry;

    if (index & 0x80) {
        index = func_801A16CC(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_801A7E70_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801B3548__801A7E70 += 2;
    rec->unk34 = entry->unk4;
}

void func_801A7F04(void) {
    u8 *p = D_801B3528;

    D_801B3548 += 2;
    *(u16 *)(*(s32 *)(p + 0x44) + 0x34) = 0x7F80;
}

extern s32 D_801B3548;
extern u8 *D_801B3528;
extern u8 *D_801B352C;
extern s32 func_801A11DC(s16);
extern s32 func_801A1674(s32);

void func_801A7F2C(void) {
    s16 *src = (s16 *)(func_801A11DC(*(s16 *)(D_801B3548 + 2)) + 0x94);
    u8 *b;
    u8 *f;
    s32 flags;
    s32 *dst;
    s32 i;

    b = D_801B3528;
    f = D_801B352C;
    flags = *(u16 *)(f + 0x4A) << 1;
    dst = (s32 *)(*(s32 *)(b + 0x44) + 0x14);
    for (i = 0; i < 3; i++) {
        if ((flags << 16) < 0) {
            s16 v = *src;
            if (v != 0) {
                *dst += func_801A1674(v) << 8;
            }
        }
        dst++;
        src++;
        flags <<= 1;
    }
    D_801B3548 += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801A7FFC_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_801A7FFC_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_801A7FFC_Dst;

extern func_801A7FFC_Src *D_801B352C__abce4_801A7FFC __asm__("D_801B352C");
extern func_801A7FFC_State *D_801B3528__abce4_801A7FFC __asm__("D_801B3528");
extern u8 *D_801B3548__abce4_801A7FFC __asm__("D_801B3548");
extern s32 func_801A1D68__abce4_801A7FFC(s32) __asm__("func_801A1D68");
extern s32 func_801A1DE0__abce4_801A7FFC(s32) __asm__("func_801A1DE0");

void func_801A7FFC(void) {
    func_801A7FFC_Src *s = D_801B352C__abce4_801A7FFC;
    func_801A7FFC_Dst *d = (func_801A7FFC_Dst *)D_801B3528__abce4_801A7FFC->unk44;
    s32 v = s->unk4A >> 8;

    func_801A1D68__abce4_801A7FFC(v);
    d->unk40 = D_801B3528__abce4_801A7FFC->unkFC;
    d->unk48 = func_801A1DE0__abce4_801A7FFC(v);
    D_801B3548__abce4_801A7FFC += 2;
}

extern u8 *D_801B3528__a01c __asm__("D_801B3528");
extern s32 D_801B3548__a01c __asm__("D_801B3548");
extern u8 *D_801B352C__a01c __asm__("D_801B352C");
extern s32 func_801A11DC__a01c(s16) __asm__("func_801A11DC");
void func_801A807C__impl(void) __asm__("func_801A807C");
void func_801A807C__impl(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0");
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0");
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801B3528__a01c + 0x44);
    temp_v0 = func_801A11DC__a01c(*(s16 *)(D_801B3548__a01c + 2));
    temp_v0_2 = *(s16 *)(D_801B352C__a01c + 0x4A);
    var_a1 = temp_v0_2;
    var_a2 = (s16 *)((u8 *)temp_v0 + 0x94);
    cond = temp_v0_2 & 0x8000;
    if (cond) {
        var_a3 = (u8 *)temp_s0 + 0x10;
        var_a2 = (s16 *)((u8 *)temp_v0 + 0x8C);
    } else {
        var_a3 = (u8 *)temp_s0 + 0x14;
        var_a1 = var_a1 * 2;
    }
    var_a0 = 0;
    do {
        if ((var_a1 << 16) < 0) {
            *(s32 *)((u8 *)var_a3 + var_a0) = (*var_a2) << 8;
        }
        var_a2 += 1;
        var_a0 += 4;
        var_a1 = var_a1 * 2;
    } while (var_a0 < 0x10);
    D_801B3548__a01c += 4;
}

extern u8 *D_801B3528__801A813C __asm__("D_801B3528");
extern u8 *D_801B352C__801A813C __asm__("D_801B352C");
extern s32 D_801B3548__801A813C __asm__("D_801B3548");
extern s32 func_801A11DC__801A813C(s16) __asm__("func_801A11DC");

void func_801A813C(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801B3528__801A813C + 0x44);
    ret = func_801A11DC__801A813C(*(s16 *)(D_801B3548__801A813C + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801B352C__801A813C + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801B3548__801A813C += 4;
}

void func_801A81D0(void) {
}

__asm__(".globl func_801A81D8\nfunc_801A81D8:\n\t.word 0x3C05801B\n\t.word 0x3C06801B\n\t.word 0x8CA33528\n\t.word 0x8CC23530\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801B\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x249135D4\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801B\n\t.word 0x00A08021\n\t.word 0x3C15801B\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x2452F8E0\n\t.L801A8248:\n\t.word 0x8E023528\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E83352C\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E84352C\n\t.word 0x8E653530\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA63544\n\t.word 0x8E033528\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E633530\n\t.word 0x8E043528\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806A0CF\n\t.word 0xAC62007C\n\t.L801A830C:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A833C:\n\t.word 0x8E033528\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A8368:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801B3548;

void func_801A8390(void) {
    D_801B3548 += 2;
}

extern s32 D_801B3548;
void func_801A83A8(void) {
    D_801B3548 += *(s16 *)(D_801B3548 + 0x2);
}


extern u8 *D_801B352C__83c8 __asm__("D_801B352C");
extern s32 D_801B3544__83c8 __asm__("D_801B3544");
extern s32 D_801B3548__83c8 __asm__("D_801B3548");
void func_801A83C8(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");
    p = (u8 *)D_801B3544__83c8;
    p += *(u8 *)(D_801B352C__83c8 + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801B3548__83c8;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801B352C__83c8 + 0x43) << 3) + D_801B3544__83c8 + packed + 0x24) = val;
    D_801B3548__83c8 = ptr + delta;
}

void func_801A8430(void) {
    u8 v;
    u8 *b = D_801B3544;
    u8 *q = b + D_801B352C[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801B3548 = *(s32 *)(D_801B3544 + D_801B352C[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801A848C(void) {
    extern u8 * D_801B352C;
    extern u8 * D_801B3544;
    extern s32 D_801B3548;
    s32 idx = *(u16 *)(D_801B352C + 0x4A) >> 14;
    s32 val = *(s16 *)(D_801B3548 + 2);

    *(u8 *)(D_801B3544 + idx + 0x20) = val;
    D_801B3548 += 4;
}

extern s32 D_801B3548;

void func_801A84CC(void) {
    D_801B3548 += 4;
}

extern s32 D_801B3548;

void func_801A84E4(void) {
    D_801B3548 += 4;
}

extern s32 D_801B3548;
extern u8 * D_801B3538;
void func_801A84FC(void) {
    s16 a = *(s16 *)((u8 *)D_801B3548 + 2);
    s32 b = *(s16 *)((u8 *)D_801B3548 + 4);
    *(u8 *)((u8 *)D_801B3538 + a + 0x14) = b;
    D_801B3548 += 6;
}


void func_801A8530(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801B3544 + (*(u16 *)(D_801B352C + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801B3548 + 2); D_801B3548 += a0; }
    else D_801B3548 += 4;
}



void func_801A8590(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801B3548;
    a = *(s16 *)(*p + 2);
    dst = D_801B3538 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

extern s32 D_801B3548;
void func_801A85F0(void) {
    u8 *p = D_801B3544;
    u16 v = *(u16 *)(D_801B3548 + 2);

    D_801B3548 += 4;
    *(u16 *)(p + 0x12) = v;
}

extern u8 *D_801B3544;
void func_801A8614(void) {
    u8 *p = D_801B3544;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801B3548 + 2);
    D_801B3548 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A8640(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801B3548;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A869C(void) {
}

void func_801A86A4(void) {
}

void func_801A86AC(void) {
    u16 v1;

    v1 = *(u16 *)((u8 *)D_801B352C + 0x4A);
    if (v1 & 0x8000) {
        *(u8 *)((u8 *)D_801B3544 + 0x1B) = *(*(u8 **)((u8 *)D_801B3530 + 0xC0));
    } else if (v1 & 0x1000) {
        *(u8 *)((u8 *)D_801B3544 + 0x1B) = *(u8 *)((u8 *)D_801B3548 + 2);
        D_801B3548 += 2;
    } else {
        *(u8 *)((u8 *)D_801B3544 + 0x1B) = *(u8 *)((u8 *)D_801B3538 + 0x48);
    }
    D_801B3548 += 2;
}

extern s32 D_801B3548;

void func_801A8754(void) {
    D_801B3548 += 2;
}

extern s16 *D_801B3540;
void func_801A876C(void) {
    ((u8 *)D_801B3540)[0x6] = *(u8 *)(D_801B3548 + 2);
    D_801B3548 += 4;
}

void func_801A879C(void) {
    u16 *dst = (u16 *)(D_801B3544 + 0x48);
    u16 value = *(u16 *)(D_801B3548 + 2);

    D_801B3548 += 4;
    *dst = value;
}

void func_801A87C0(void) {
}



typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801A7474_Cursor;

typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
} func_801A7474_Dest;

extern u8 *D_801CCF7C__a7474__t7474 __asm__("D_801B3548");
extern u8 *D_801CCF78__a7474__t7474 __asm__("D_801B3544");
extern void func_801A1188__a7474__t7474__tb3e8(s32) __asm__("func_801A1188");

void func_801A87C8__impl(void) __asm__("func_801A87C8");
void func_801A87C8__impl(void) {
    s32 step = ((func_801A7474_Cursor *)D_801CCF7C__a7474__t7474)->unk2;
    u8 *cur;
    // Register pins preserve the original instruction order.
    register s32 step2 asm("$4");
    register u8 *next asm("$3");
    register func_801A7474_Dest *d asm("$2");

    func_801A1188__a7474__t7474__tb3e8(step);
    cur = D_801CCF7C__a7474__t7474;
    step2 = ((func_801A7474_Cursor *)cur)->unk4;
    next = cur + 6;
    d = (func_801A7474_Dest *)D_801CCF78__a7474__t7474;
    d->unkB8 = (s32)next;
    d->unkBC = 0;
    d->unkC0 = 0;
    d->unkC4 = 0;
    D_801CCF7C__a7474__t7474 += step2 * 2 + 6;
}


void func_801A8830(void) {
    typedef struct { u8 pad[0xB8]; u8 *ptrB8; s32 fBC; } Holder;
    typedef struct { s16 unk0, unk2, unk4; } Cursor;
    extern u8 *D_801B3548__e233_a8830 __asm__("D_801B3548");
    extern u8 *D_801B3544__e233_a8830 __asm__("D_801B3544");
    s16 arg;
    Holder *holder;
    Cursor *cursor;
    int delta;
    u8 **holder_ptr;
    arg = *(s16 *)(D_801B3548__e233_a8830 + 2);
    func_801A1188(arg);
    holder_ptr = &D_801B3544__e233_a8830;
    cursor = (Cursor *)D_801B3548__e233_a8830;
    delta = (cursor->unk4 * 2) + 6;
    holder = (Holder *)(*holder_ptr);
    holder->ptrB8 = D_801B3548__e233_a8830 + 6;
    ((Holder *)D_801B3544__e233_a8830)->fBC = 0;
    D_801B3548__e233_a8830 = D_801B3548__e233_a8830 + delta;
}

void func_801A8890(void) {
}

void func_801A8898(void) {
}

typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} func_801A88A0_arg0;

extern func_801A88A0_arg0 D_800ED148__88a0[] __asm__("D_800ED148");
extern u8 *D_801B352C__88a0 __asm__("D_801B352C");
extern u8 *D_801B3530__88a0 __asm__("D_801B3530");
extern u8 *D_801B3544__88a0 __asm__("D_801B3544");
extern s32 D_801B3548__88a0 __asm__("D_801B3548");

void func_801A88A0(void) {
    u8 *block = *(u8 **)(D_801B3530__88a0 + 0xCC);
    register s32 key asm("$6") = *(u8 *)(D_801B3544__88a0 + 0x1B);
    register s32 n asm("$3") = *(u8 *)(block + 0x10);
    register u8 *rec asm("$4") = *(u8 **)(block + 8);
    register s32 cur asm("$5");
    register s32 a asm("$5");
    register s32 b asm("$6");
    register s32 mode asm("$3");
    register s32 p asm("$2");
    register s32 delta asm("$6");
    register u32 modeWord asm("$2");

    while (n > 0) {
        cur = *rec;
        if (cur == key) break;
        n--;
        rec += 0x18;
    }
    b = rec[3];
    modeWord = *(u16 *)(D_801B352C__88a0 + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    /* Pinning the temporaries keeps the original branch-delay scheduling. */
    switch (mode) {
    case 4:
        if (D_800ED148__88a0[D_801B3544__88a0[0x1B]].field1C & 0x2000) goto advance;
        goto skip;
    case 3: {
        register s32 t asm("$2") = b & 2;
        if (t) goto advance;
        goto skip;
    }
    case 2: {
        register s32 t asm("$2") = a & 8;
        if (t) goto advance;
        goto skip;
    }
    case 1: {
        register s32 t asm("$2") = b & 4;
        if (t) goto advance;
        goto skip;
    }
    default: {
        register s32 t asm("$2") = b & 4;
        if (t) goto skip;
        goto advance;
    }
    }
advance:
    p = D_801B3548__88a0;
    delta = *(s16 *)(p + 2);
    D_801B3548__88a0 = p + delta;
    goto end;
skip:
    p = D_801B3548__88a0;
    D_801B3548__88a0 = p + 4;
end:
    ;
}

extern u8 *D_801B352C__89E0 __asm__("D_801B352C");
extern u8 *D_801B3530__89E0 __asm__("D_801B3530");
extern s32 D_801B3548__89E0 __asm__("D_801B3548");

void func_801A89E0(void) {
    register u8 *p64 asm("$3") = D_801B3530__89E0;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    switch (*(u16 *)(D_801B352C__89E0 + 0x4A) >> 9) {
    case 3:
        b = a1[1];
        if ((b & 3) && (b & 2)) goto advance;
        goto skip;
    case 2:
        b = a1[1];
        if (!(b & 3)) goto skip;
        if (b & 2) goto skip;
        goto advance;
    case 1:
        if (p64[0xD0] == p64[0xD1]) goto skip;
        goto advance;
    default:
        if (*(u8 *)(D_801B3530__89E0 + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = D_801B3548__89E0;
    D_801B3548__89E0 = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = D_801B3548__89E0;
    D_801B3548__89E0 = p + 4;
end:
    ;
}

extern s32 D_801B3548;
extern s16 * D_801B3530;
s32 func_801A8AD4(void) {
    s32 p, delta, q;
    p = D_801B3548;
    delta = *(s16 *)(p + 2);
    D_801B3548 = p + 4;
    q = (s32)((u8 *)D_801B3530);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 *D_801B3548__801A8B04 __asm__("D_801B3548");
extern u8 *D_801B352C__801A8B04 __asm__("D_801B352C");
extern u8 *D_801B3530__801A8B04 __asm__("D_801B3530");
extern u8 *D_801B2FC8__801A8B04 __asm__("D_801B2FC8");
extern u8 func_801A0000[];

#define EFFECT_FLAG_8000 0x8000
#define EFFECT_MODE_MASK 0x7000

void func_801A8B04(void) {
    u8 *script;
    u8 *params;
    u8 *base;
    s32 offset;
    s32 flags;
    u8 *factorPtr;
    volatile unsigned long pad; // unused, but the compiled code needs the stack frame

    script = D_801B3548__801A8B04;
    params = D_801B352C__801A8B04;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801B2FC8__801A8B04;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = func_801A0000;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801B3530__801A8B04 + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801B3530__801A8B04 + 0xD4) = offset + (s32)base;
        factorPtr = D_801B352C__801A8B04 + 0x41;
        offset = *(s16 *)(D_801B3548__801A8B04 + 6) << 7;
        *(u32 *)(D_801B3530__801A8B04 + 0xDC) = offset;
        *(u32 *)(D_801B3530__801A8B04 + 0xD8) = *(u32 *)(D_801B3530__801A8B04 + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801B3530__801A8B04 + 0x74) = offset + (s32)base;
        *(u32 *)(D_801B3530__801A8B04 + 0x70) = offset + (s32)base;
        break;
    }
    D_801B3548__801A8B04 += 8;
}

extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_801A8C04(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801B3530) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801B352C + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801B3544 + 0x1B);
        if (count <= 0) goto tail;
        while (count > 0) {
            if (id == *ptr) goto found;
            count--;
            ptr += 0x18;
        }
        goto tail;
    found:
        func_800BFE1C(ptr);
    tail: ;
    }
    D_801B3548 += 2;
}

void func_801A8CA8(void) {
}

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad[0x9A];
} func_801A8CB0_slot;

extern func_801A8CB0_slot D_800EF2D0[];
extern u8 *D_801B3538__f8CB0 __asm__("D_801B3538");

#define SLOT_FLAG_UNK04 4

void func_801A8CB0(s32 arg0, s32 arg1) {
    func_801A8CB0_slot *slot = &D_800EF2D0[arg0];
    u8 **flagTable = &D_801B3538__f8CB0;
    s32 offset = arg0 * 2 + 0x4E;
    s16 *flags = (s16 *)(*flagTable + offset);
    s32 i;

    for (i = 0; i < arg1; i++) {
        s32 bits = *flags;

        if (!(bits & SLOT_FLAG_UNK04)) {
            slot->flags &= ~SLOT_FLAG_UNK04;
        }
        flags++;
        slot++;
    }
}

__asm__("\t.section .text\n\t.globl func_801A8D2C\n\tfunc_801A8D2C:\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A8D5C:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442F5C0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A8DA0:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A8DAC:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A3B1\n\t.word 0x3C03801B\n\t.L801A8DCC:\n\t.word 0x00002021\n\t.word 0x0806A3AE\n\t.word 0x24050007\n\t.L801A8DD8:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A37C\n\t.word 0x24050003\n\t.L801A8DEC:\n\t.word 0x24050004\n\t.L801A8DF0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A8E14:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A3B1\n\t.word 0x3C03801B\n\t.L801A8E34:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A3AE\n\t.word 0x24050004\n\t.L801A8E44:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A397\n\t.word 0x24050003\n\t.L801A8E54:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A8E5C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A8E80:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A3B1\n\t.word 0x3C03801B\n\t.L801A8EA0:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A8EA8:\n\t.word 0x00002021\n\t.word 0x0806A3AE\n\t.word 0x24050003\n\t.L801A8EB4:\n\t.word 0x24050004\n\t.L801A8EB8:\n\t.word 0x0C06A32C\n\t.word 0x00000000\n\t.L801A8EC0:\n\t.word 0x3C03801B\n\t.L801A8EC4:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */
extern char L801A8E44__t233_0[] __asm__(".L801A8E44");
extern char L801A8E34__t233_0[] __asm__(".L801A8E34");
extern char L801A8DD8__t233_0[] __asm__(".L801A8DD8");
extern char L801A8DCC__t233_0[] __asm__(".L801A8DCC");
extern char L801A8DA0__t233_0[] __asm__(".L801A8DA0");
void *const jtbl_801AF5C0__tbl[] __asm__("jtbl_801AF5C0") __attribute__((aligned(8))) = {
    &L801A8E44__t233_0, &L801A8E34__t233_0, &L801A8DD8__t233_0, &L801A8DCC__t233_0, &L801A8DA0__t233_0,
};
__asm__(".section .text");

void func_801A8EE0(void) {
}

__asm__(".globl func_801A8EE8\nfunc_801A8EE8:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x2442F5D8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806A448\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C502FC4\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806A448\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24060080\n\t.word 0x8C423548\n\t.word 0x8C702FC4\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801B\n\t.word 0x8C643538\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806A447\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801B\n\t.L801A8FB8:\n\t.word 0x8E433538\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A8FDC:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801B\n\t.word 0x0806A448\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806A447\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806A448\n\t.word 0x3C03801B\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806A448\n\t.word 0x3C03801B\n\t.L801A9098:\n\t.word 0x3C02801B\n\t.word 0x8C423540\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C443544\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801B\n\t.word 0x9483008E\n\t.word 0x8C443548\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801A911C:\n\t.word 0x3C03801B\n\t.L801A9120:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801A914C(void) {
    extern u8 *D_801B3544;
    extern s32 D_801B3548;
    s32 p2, w;
    u8 *p1 = D_801B3544;
    p2 = D_801B3548;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801B3548 + 4) << 1) + 6;
    D_801B3548 += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_801A9194_State;
extern s8 *D_801B3548__801A9194 __asm__("D_801B3548");
extern func_801A9194_State *D_801B3540__801A9194 __asm__("D_801B3540");

void func_801A9194(void) {
    register s32 value asm("a0");
    register func_801A9194_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801B3548__801A9194 + 2);
    if (value & 0x8000) {
        state = D_801B3540__801A9194;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801B3540__801A9194;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801B3548__801A9194 += 4;
}

void func_801A91FC(void) {
    extern u8 * D_801B3544;
    extern s32 D_801B3548;
    extern u16 D_800F02C0[];
    u16 a = ((s16 *)D_801B3544)[0x4A];

    D_801B3548 += 2;
    D_800F02C0[0] = a;
    {
        u16 b = ((s16 *)D_801B3544)[0x4B], c = ((s16 *)D_801B3544)[0x4C];
        D_800F02C0[1] = b;
        D_800F02C0[2] = c;
    }
}

__asm__(".globl func_801A9238\nfunc_801A9238:\n\t.word 0x3C04801B\n\t.word 0x90824410\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x0806A4FC\n\t.word 0xA462003E\n\t.L801A9268:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0824410\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801B\n\t.word 0x30637FFF\n\t.word 0x8C423530\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x30C6001F\n\t.word 0x0806A4E7\n\t.word 0x24C6016B\n\t.L801A92B4:\n\t.word 0x3C02801B\n\t.word 0x8C423548\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806A4DB\n\t.word 0x3C02801B\n\t.L801A92EC:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801B\n\t.word 0x3063007F\n\t.word 0x24422FC4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806A4DA\n\t.word 0x00A72821\n\t.L801A9318:\n\t.word 0x24422FC4\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x2442F60C\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801A9368:\n\t.word 0x3C02801B\n\t.L801A936C:\n\t.word 0x8C443530\n\t.word 0x3C03801B\n\t.word 0x908200A2\n\t.word 0x24632FC4\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801B\n\t.L801A939C:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C423530\n\t.word 0x24E79400\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x0806A4FB\n\t.word 0x24420004\n\t.L801A93E0:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801A93EC:\n\t.word 0xAC623548\n\t.L801A93F0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801B4410;

void func_801A9400(void) {
    D_801B4410 = 0;
}

void func_801A940C(void) {
    ((u8 *)D_801B3530)[0xA2] = *(u8 *)(D_801B3548 + 2);
    D_801B3548 += 4;
}

extern u8 D_801B4411__a9c744 __asm__("D_801B4411");
extern u8 *D_801B352C__a9c744 __asm__("D_801B352C");
extern u8 *D_801B3544__a9c744 __asm__("D_801B3544");
extern u8 *D_801B3530__a9c744 __asm__("D_801B3530");
extern s32 D_801B3548__a9c744 __asm__("D_801B3548");
extern void func_800B2FF8(s32);

void func_801A943C(void) {
    register s32 flag asm("$3");
    register u8 *addr asm("$5");
    volatile u8 pad[24];

    __asm__ volatile("" : "+m"(pad));
    flag = D_801B4411__a9c744;
    __asm__ volatile("addiu $5,$2,%%lo(D_801B4411)\n\t" : "=r"(addr) : : "$2");
    __asm__ volatile(".set\tnoreorder\n\tbne $3,$0,%0\n\tsw $31,16($29)\n\t.set\treorder"
                     : : "i"(&&f6_else), "r"(flag) : "memory");
    *(u16 *)((u8 *)D_801B352C__a9c744 + 0x3E) = *(u16 *)((u8 *)D_801B3544__a9c744 + 0xC8);
    goto f6_done;
f6_else:
    {
        register u8 *p3 asm("$2");
        register s32 arg asm("$4");
        register u8 *cnt asm("$3");

        p3 = D_801B3530__a9c744;
        __asm__ volatile("" : "+r"(p3));
        arg = *(s32 *)((u8 *)p3 + 0xB8);
        __asm__ volatile("" : "+r"(arg));
        __asm__ volatile(".set\tnoreorder\n\tjal func_800B2FF8\n\tnop\n\t.set\treorder" : : : "memory");
        cnt = (u8 *)&D_801B3548__a9c744;
        *(s32 *)cnt += 2;
    }
f6_done:
    __asm__ volatile("lw $31,16($29)" : : : "memory");
    __asm__ volatile("" : "+r"(addr));
}


extern u8 D_801B4411;

void func_801A94AC(void) {
    if (D_801B4410 == 0) {
        if (D_801B4411 != 0) {
            D_801B3548 += 2;
            return;
        }
    }
    *(u16 *)(D_801B352C + 0x3E) = *(u16 *)(D_801B3544 + 0xC8);
}



typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_801A950C_Flags;
typedef struct { u8 unk0; } func_801A950C_Entry;

extern func_801A950C_Flags *D_801B352C__c814_801A950C __asm__("D_801B352C");
extern u8 D_801B3554__c814_801A950C[] __asm__("D_801B3554");
extern u8 *D_801B3548__c814_801A950C __asm__("D_801B3548");

void func_801A950C(void) {
    func_801A950C_Flags *flags = D_801B352C__c814_801A950C;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801B352C__c814_801A950C->unk45 = 0;
    value = D_801B352C__c814_801A950C->unk44;
    ((func_801A950C_Entry *)(D_801B3554__c814_801A950C + value))->unk0 |= 0x80;
    D_801B3548__c814_801A950C += 2;
}

extern u16 D_800EF724;
extern s32 D_801B3548;

void func_801A9584(void) {
    D_800EF724 |= 0x8000;
    D_801B3548 += 2;
}

extern u8 *D_801B352C;
extern u8 *D_801B3538;
extern u8 *D_801B3544;
extern s32 D_801B3548;

void func_801A95A8(void) {
    u8 id = *(u8 *)(D_801B3544 + 0x1B);
    u16 *field = *(u16 **)(D_801B3538 + id * 4 + 0x60);
    s32 mask = *(s16 *)(D_801B3548 + 2);
    s32 other = *(s16 *)(D_801B3538 + id * 2 + 0x4E);
    u16 mode = *(u16 *)(D_801B352C + 0x4A) >> 12;

    switch (mode) {
    case 0:
        *field |= mask;
        break;
    case 1:
        if (!(other & mask)) {
        case 8:
            *field &= ~mask;
        }
        break;
    }
    D_801B3548 += 4;
}

__asm__(".globl func_801A9668\nfunc_801A9668:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C423548\n\t.word 0x8C633544\n\t.word 0x8C843538\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C42352C\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0806A5BC\n\t.word 0x00000000\n\t.L801A96C8:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L801A96DC:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A5BF\n\t.word 0x00451021\n\t.L801A96F0:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A96FC:\n\t.word 0x03E00008\n\t.word 0xAC623548"); /* 0x9C */

extern u8 *D_800EF738__801A9704 __asm__("D_800EF738");
extern u8 *D_801B352C__801A9704 __asm__("D_801B352C");
void func_801A9704(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801B352C)\n"
                     "\tlw $2,%%lo(D_801B352C)($2)\n"
                     "\taddiu $3,$3,%%lo(D_800EF738)\n"
                     "\tlhu $2,0x4A($2)\n"
                     "\tnop\n"
                     "\tandi $2,$2,0x8000\n"
                     "\tbeq $2,$0,2f\n"
                     "\taddiu $4,$0,4\n"
                     "\taddiu $5,$0,-513\n"
                     "1:\n"
                     "\tlw $2,0($3)\n"
                     "\taddiu $4,$4,-1\n"
                     "\tand $2,$2,$5\n"
                     "\tsw $2,0($3)\n"
                     "\tbgtz $4,1b\n"
                     "\taddiu $3,$3,44\n"
                     "\tj 4f\n"
                     "\tlui $3,0x801B\n"
                     "2:\n"
                     "\tlw $2,0($3)\n"
                     "\taddiu $4,$4,-1\n"
                     "\tori $2,$2,0x200\n"
                     "\tsw $2,0($3)\n"
                     "\tbgtz $4,2b\n"
                     "\taddiu $3,$3,44\n"
                     "\tlui $3,0x801B\n"
                     "4:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5");
    script[3410] += 2;
}

extern u8 *D_801B3544__cm84 __asm__("D_801B3544");
extern s32 D_801B3548__cm84 __asm__("D_801B3548");
extern u8 *D_801B352C__cm84 __asm__("D_801B352C");

void func_801A977C(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801B3548__cm84;
    dst = D_801B3544__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801B352C__cm84 + 0x4A) >> 9;
    if (mode == 1) {
        s32 v = *(s16 *)(a + 4);
        __asm__ volatile("" : "+r"(v));
        *(u16 *)dst = v;
        step = 6;
        *p += step;
    } else {
        s32 v = *(s16 *)(a + 4);
        __asm__ volatile("" : "+r"(v));
        *(u8 *)dst = v;
        step = 6;
        *p += step;
    }
}

extern s32 D_801B3548;

void func_801A97DC(void) {
    D_801B3548 += 4;
}

extern s32 D_801B3548;

void func_801A97F4(void) {
    D_801B3548 += 6;
}

extern u8 *D_801B352C__801A980C __asm__("D_801B352C");
extern u8 *D_801B3544__801A980C __asm__("D_801B3544");
extern u8 *D_801B3548__801A980C __asm__("D_801B3548");
void func_801A980C(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801B352C)\n"
                     "\tlw $2,%%lo(D_801B352C)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801B3544)\n"
                     "\tlw $2,%%lo(D_801B3544)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801B3548)\n"
                     "\tlw $2,%%lo(D_801B3548)($2)\n"
                     "\tandi $3,$3,0x8000\n"
                     "\tlh $2,2($2)\n"
                     "\tbeq $3,$0,2f\n"
                     "\tnop\n"
                     "\tj 3f\n"
                     "\tslt $2,$2,$4\n"
                     "2:\n"
                     "\tslt $2,$4,$2\n"
                     "3:\n"
                     "\tbeq $2,$0,4f\n"
                     "\tlui $3,%%hi(D_801B3548)\n"
                     "\tlw $2,%%lo(D_801B3548)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801B3548)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801B3548)\n"
                     "\tlw $3,%%lo(D_801B3548)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801B3548)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_801A9898(void) {
    extern s32 D_801B3548;
    extern u8 *D_801B3538;
    extern u8 *D_801B3530__b4 __asm__("D_801B3530");
    s32 a = *(s16 *)(D_801B3548 + 2);
    s32 b = *(u16 *)(D_801B3538 + 0x38);
    s32 n = a - b;

    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)(D_801B3530__b4 + 0x90) + (b << 8));
        do { *p = 0; n--; p = (u32 *)((u8 *)p + 0x100); } while (n > 0);
        *(u16 *)(D_801B3538 + 0x38) = a;
    }
    D_801B3548 += 4;
}

extern void func_800B8FE4(s16);
extern void func_800B9048(s32);
extern void func_800D056C(s32);
extern u8 *D_801B352C;
extern s16 *D_801B3530;
extern s32 D_801B3548;

void func_801A990C(void) {
    s32 mode = *(u16 *)(D_801B352C + 0x4A) >> 12;
    u8 *state;

    switch (mode) {
    case 3:
        func_800D056C(0);
        D_801B3548 += 2;
        return;
    case 2:
        func_800B8FE4(*(s16 *)(D_801B3548 + 2));
        D_801B3548 += 4;
        return;
    case 1:
        func_800B9048(*(s16 *)(D_801B3548 + 2));
        D_801B3548 += 4;
        return;
    default:
        state = *(u8 **)((u8 *)D_801B3530 + 0xC0);
        state[0xB] = *(u8 *)(D_801B3548 + 2) + 1;
        state[0x9] = *(u8 *)(D_801B3548 + 4);
        D_801B3548 += 6;
        return;
    }
}

typedef struct { s16 unk0, unk2, unk4, unk6; } func_801A9A1C_Cursor;
typedef struct { u8 pad[0x1B]; u8 flag; } func_801A9A1C_State;
typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } func_801A9A1C_Flags;
extern u8 *D_801B3544__801A9A1C __asm__("D_801B3544");
extern u8 *D_801B352C__801A9A1C __asm__("D_801B352C");
extern u8 *D_801B3538__801A9A1C __asm__("D_801B3538");
extern s32 D_801B3548__801A9A1C __asm__("D_801B3548");

void func_801A9A1C(void) {
    u8 *e = *(u8 **)(D_801B3538__801A9A1C + (((func_801A9A1C_State *)D_801B3544__801A9A1C)->flag * 4) + 0x60);
    s32 idx = ((func_801A9A1C_Cursor *)D_801B3548__801A9A1C)->unk2;
    s32 v;
    if (((func_801A9A1C_Flags *)D_801B352C__801A9A1C)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801B3548__801A9A1C += 4;
}

void func_801A9A98(void) {
}

void func_801A9AA0(void) {
}

void func_801A9AA8(void) {
}

__asm__(".globl func_801A9AB0\nfunc_801A9AB0:\n\t.word 0x3C0E801B\n\t.word 0x8DCE352C\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801B\n\t.word 0x8DAD3548\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x24639AF8\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801A9B10\n\t.word 0x801A9B20\n\t.word 0x801A9B34\n\t.word 0x801A9B50\n\t.word 0x801A9B6C\n\t.word 0x801A9B9C\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806A6EC\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806A6EC\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A6EC\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A6EC\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801A9B78:\n\t.word 0x3C04801B\n\t.word 0x8C843544\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806A6EC\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806A6DE\n\t.word 0x00000000\n\t.L801A9BB0:\n\t.word 0x3C01801B\n\t.word 0xAC2D3548\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

extern u8 *D_801B352C;
extern s32 D_801B3548;
extern void *const jtbl_801AF5F8[] __asm__("jtbl_801AF5F8");

void func_801A9BC0(void) {
    static void *const labelAnchor[] __attribute__((section(".discard.jtbl"))) = { &&case1, &&case2, &&case3, &&case4, &&case5 };
    register s32 index asm("v1");
    register u8 *params asm("a2");
    register u8 *actor asm("v0");
    register s32 script asm("v1");
    register s32 paramFlags asm("a1");
    register s32 value asm("a0");
    register s32 mask asm("v0");
    register s32 delta asm("a1");
    register s32 tailScript asm("v0");
    u32 actorFlags;

    __asm__("" :: "i"(labelAnchor)); // keep the case labels; the table lives in the overlay
    // Pin the three global loads into their original registers and order.
    __asm__("lui $2, %%hi(D_801B3544)\n\t"
            "lui $3, %%hi(D_801B3548)\n\t"
            "lw $6, %%lo(D_801B3544)($2)\n\t"
            "lui $2, %%hi(D_801B352C)\n\t"
            "lw $2, %%lo(D_801B352C)($2)\n\t"
            "lw $3, %%lo(D_801B3548)($3)"
            : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));
    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801AF5F8[index];
case1:
    mask = paramFlags & value;
    if (mask) goto add4;
    goto setField;
case2:
    mask = paramFlags & value;
    if (mask) goto setField;
    goto add4;
case3:
    mask = paramFlags & value;
    if (mask) goto add6;
    goto addDelta;
case4:
    mask = paramFlags & value;
    if (mask) goto addDelta;
    goto add6;
case5:
    paramFlags &= ~value;
    *(u16 *)(D_801B3544 + 0x4A) = paramFlags;
    goto add4;
caseDefault:
    paramFlags |= value;
    *(u16 *)(params + 0x4A) = paramFlags;
    goto add4;
addDelta:
    tailScript = D_801B3548;
    delta = *(s16 *)(tailScript + 4);
    __asm__("" : "+r"(tailScript), "+r"(delta));
    D_801B3548 = tailScript + delta;
    return;
add6:
    D_801B3548 += 6;
    return;
setField:
    *(u16 *)(D_801B352C + 0x3E) = *(u16 *)(D_801B3544 + 0xC8);
    return;
add4:
    D_801B3548 += 4;
}

extern s32 func_801A11DC(s16);

void func_801A9CDC(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801B3548 + 2));
    raw = *(u16 *)((u8 *)D_801B3548 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801B352C + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801B352C + 0x3E) = *(u16 *)((u8 *)D_801B3544 + 0xC8);
    return;
add_6:
    D_801B3548 = (u8 *)D_801B3548 + 6;
}


extern s32 D_801B3548;

void func_801A9D88(void) {
    D_801B3548 += 4;
}

extern u8 *D_801B3544__fam __asm__("D_801B3544");
extern s32 D_801B3548__fam __asm__("D_801B3548");
extern u8 *D_801B352C__fam __asm__("D_801B352C");
#include "common.h"
extern u8 *D_801B3544__fam;
extern s32 D_801B3548__fam;
extern u8 *D_801B352C__fam;
void func_801A9DA0(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801B3548__fam;
    u8 *b = D_801B3544__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801B352C__fam + 0x3E) = *(u16 *)(D_801B3544__fam + 0xC8);
        return;
    }
    D_801B3548__fam = a + 6;
}

#include "common.h"
extern u8 *D_801B3544__fam;
extern s32 D_801B3548__fam;
extern u8 *D_801B352C__fam;
void func_801A9DF4(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801B3548__fam;
    u8 *b = D_801B3544__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801B352C__fam + 0x3E) = *(u16 *)(D_801B3544__fam + 0xC8);
        return;
    }
    D_801B3548__fam = a + 6;
}

extern u8 *D_801B3548__801A9E48 __asm__("D_801B3548");
extern s32 func_801A11DC__801A9E48(s16) __asm__("func_801A11DC");
extern u8 *D_801B3544__801A9E48 __asm__("D_801B3544");
extern u8 *D_801B352C__801A9E48 __asm__("D_801B352C");

void func_801A9E48(void) {
    u8 *a = D_801B3548__801A9E48;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801A11DC__801A9E48(*(s16 *)(a + 4));
    u8 *b = D_801B3544__801A9E48;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801B352C__801A9E48 + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801B3548__801A9E48 = D_801B3548__801A9E48 + 6;
}


extern u8 *D_801CCF7C__a8b7c __asm__("D_801B3548");
extern u8 *D_801CCF78__a8b7c __asm__("D_801B3544");
void func_801A8B7C__impl(void) __asm__("func_801A9ED0");
void func_801A8B7C__impl(void) {
    register u8 *p asm("a0");
    register u8 *base asm("v0");
    register u32 h7c asm("a2");
    register s32 idx asm("v1");
    register s32 e asm("v0");
    register s32 v asm("v1");
    register s32 lo asm("v0");
    register s32 hi asm("a1");
    register s32 cmp asm("v0");
    register s32 sum asm("v0");
    __asm__ volatile("lui $2, %%hi(D_801B3544)\n\tlui $6, %%hi(D_801B3548)\n\tlw $4, %%lo(D_801B3548)($6)\n\tlw $2, %%lo(D_801B3544)($2)"
                     : "=r"(base), "=r"(p), "=r"(h7c));
    idx = *(s16 *)(p + 2);
    __asm__ volatile("" : "+r"(p), "+r"(base), "+r"(idx));
    e = (s32)base + idx;
    __asm__ volatile("" : "+r"(e));
    v = *(s16 *)(e + 0x8C);
    lo = *(s16 *)(p + 4);
    hi = *(s16 *)(p + 6);
    __asm__ volatile("" : "+r"(v), "+r"(lo), "+r"(hi));
    cmp = v < lo;
    __asm__ volatile("" : "+r"(cmp), "+r"(hi), "+r"(v), "+r"(p), "+r"(h7c));
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801B3548)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801B3548)($6)\n2:\n\tlui $3,%hi(D_801B3548)\n3:\n\tlw $2,%lo(D_801B3548)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801B3548)($3)\n1:\n\t.set\treorder");
    return;
}



void func_801A9F3C(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801B3548;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801B352C) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801B3544 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801B3544;
    field[0x26] |= x;
    *p += step;
}

void func_801A9F9C(void) {
}

extern s32 D_801B3548;

void func_801A9FA4(void) {
    D_801B3548 += 2;
}

extern u8 *D_801B3544__d2c4 __asm__("D_801B3544");
extern u8 *D_801B3548__d2c4 __asm__("D_801B3548");
extern void (*D_801AF6F4__d2c4[])(void) __asm__("D_801AF6F4");
void func_801A9FBC__impl(void) __asm__("func_801A9FBC");
void func_801A9FBC__impl(void) {
    *(u8 *)(D_801B3544__d2c4 + 0x18) = *(u8 *)(D_801B3548__d2c4 + 2);
    D_801AF6F4__d2c4[*(u8 *)(D_801B3544__d2c4 + 0x18)]();
    D_801B3548__d2c4 += 4;
}

__asm__(".globl func_801AA030\nfunc_801AA030:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801AA04C:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463F6F4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC623548\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AA0B0\nfunc_801AA0B0:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x2442FA54\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x9070FFF6\n\t.word 0x8C443528\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x2442FA64\n\t.word 0x0202A821\n\t.word 0x3C02801B\n\t.word 0x8C463548\n\t.word 0x3C02801B\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C423544\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801AA18C:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA1A0:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806A875\n\t.word 0xAC620000\n\t.L801AA1CC:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AA1D4:\n\t.word 0x26B50002\n\t.L801AA1D8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806A91B\n\t.word 0x3C02801B\n\t.L801AA1F4:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806A886\n\t.word 0x02C28007\n\t.L801AA20C:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AA218:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA228:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806A892\n\t.word 0xAC700000\n\t.L801AA244:\n\t.word 0xA4700000\n\t.L801AA248:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806A91A\n\t.word 0x26B50002\n\t.L801AA264:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AA278:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A8B0\n\t.word 0xAC820000\n\t.L801AA2B0:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AA2C0:\n\t.word 0x26B50002\n\t.L801AA2C4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806A91B\n\t.word 0x3C02801B\n\t.L801AA2E0:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AA2EC:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806A8CF\n\t.word 0xAE420000\n\t.L801AA32C:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AA33C:\n\t.word 0x26B50002\n\t.L801AA340:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806A91B\n\t.word 0x3C02801B\n\t.L801AA35C:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806A8DF\n\t.word 0x02D08007\n\t.L801AA378:\n\t.word 0x02D08004\n\t.L801AA37C:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA38C:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806A8F1\n\t.word 0xAC620000\n\t.L801AA3B4:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AA3C4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AA3D8:\n\t.word 0x0806A91A\n\t.word 0x26B50002\n\t.L801AA3E0:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AA3E8:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AA414:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A914\n\t.word 0xAE420000\n\t.L801AA440:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AA450:\n\t.word 0x26B50004\n\t.L801AA454:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AA468:\n\t.word 0x3C02801B\n\t.L801AA46C:\n\t.word 0x8C433528\n\t.word 0x3C02801B\n\t.word 0xAC553548\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AA4C0:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06AE7B\n\t.word 0x00000000\n\t.L801AA4D0:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

void func_801AA504(void) {
    extern u8 *D_801B3544;
    extern u8 *D_801B3538;
    extern s32 D_801B3548;
    extern void (*D_801AF6F8)(void);
    u8 *temp_v0 = *(u8 **)(D_801B3538 + *(u8 *)(D_801B3544 + 0x1B) * 4 + 0x60);
    u8 *temp_a3 = temp_v0 + 0x1C;
    s32 v;

    v = *(s16 *)(D_801B3548 + 2);
    if (v != 0x7654) {
        v += *(s16 *)(temp_v0 + 0x1C);
        *(s32 *)(D_801B3544 + 0x5C) = v << 16;
    }
    v = *(s16 *)(D_801B3548 + 4);
    if (v != 0x7654) {
        v += *(s16 *)(temp_a3 + 2);
        *(s32 *)(D_801B3544 + 0x60) = v << 16;
    }
    v = *(s16 *)(D_801B3548 + 6);
    if (v != 0x7654) {
        v += *(s16 *)(temp_a3 + 4);
        *(s32 *)(D_801B3544 + 0x64) = v << 16;
    }
    *(u8 *)(D_801B3544 + 0x18) = 1;
    D_801AF6F8();
    D_801B3548 += 8;
}

extern u8 *D_801B3538__ae470 __asm__("D_801B3538");
extern u8 *D_801B3544__ae470 __asm__("D_801B3544");
extern s32 D_801B3548__ae470 __asm__("D_801B3548");
extern void func_801A3664__ae470(u8 *) __asm__("func_801A3664");
void func_801AA5FC(void) {
    u8 *p = D_801B3544__ae470;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801B3538__ae470 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_801A3664__ae470(p);
    D_801B3548__ae470 += 2;
}

void func_801AA67C(void) {
    extern u8 *D_801B3538__aa67c __asm__("D_801B3538");
    extern void (*D_801AF6F4__aa67c[])(u8 *) __asm__("D_801AF6F4");
    extern void func_801A3664(void);
    u8 *tmp = D_801B3538__aa67c + 0x84;
    u8 *a0 = D_801B3544;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_801AF6F4__aa67c[a0[0x18]](a0);
    func_801A3664();
    D_801B3548 += 2;
}

extern void func_801AB9EC(void);
extern u8 *D_801B3544;
extern s32 D_801B3548;
void func_801AA71C(void) {
    s32 *p = (s32 *)(D_801B3544 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) {
        *p++ = 0;
    }
    func_801AB9EC();
    D_801B3548 += 2;
}


typedef struct {
    u8 pad0[0x5C];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 pad1[0x74 - 0x68];
    s32 unk74;
    s32 unk78;
    s32 unk7C;
} func_801AA76C_State;

extern void *func_801A11DC__aa76c(s16) __asm__("func_801A11DC");

void func_801AA76C(void) {
    s32 new_var2;
    func_801AA76C_State *src = (func_801AA76C_State *)func_801A11DC__aa76c(*(s16 *)(D_801B3548 + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801B3548;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AA76C_State *)D_801B3544)->unk5C;
    ((func_801AA76C_State *)D_801B3544)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AA76C_State *)D_801B3544)->unk60;
    ((func_801AA76C_State *)D_801B3544)->unk78 = new_var2 / divisor;
    ((func_801AA76C_State *)D_801B3544)->unk7C = (new_var2 = src->unk64 - ((func_801AA76C_State *)D_801B3544)->unk64) / divisor;
    script += 6;
    D_801B3548 = (s32)script;
}

typedef struct {
    u8 pad0[0x5C];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 pad1[0x74 - 0x68];
    s32 unk74;
    s32 unk78;
    s32 unk7C;
} func_801AA87C_State;
extern u8 *D_801B3544;
extern s32 D_801B3548;
extern void *func_801A11DC__b9u16(u16) __asm__("func_801A11DC");

void func_801AA87C(void) {
    s32 new_var2;
    func_801AA87C_State *src = (func_801AA87C_State *)func_801A11DC__b9u16(*(u16 *)((u8 *)D_801B3544 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801B3548;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AA87C_State *)D_801B3544)->unk5C;
    ((func_801AA87C_State *)D_801B3544)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AA87C_State *)D_801B3544)->unk60;
    ((func_801AA87C_State *)D_801B3544)->unk78 = new_var2 / divisor;
    ((func_801AA87C_State *)D_801B3544)->unk7C = (new_var2 = src->unk64 - ((func_801AA87C_State *)D_801B3544)->unk64) / divisor;
    script += 4;
    D_801B3548 = (s32)script;
}

void func_801AA98C(void) {
    extern u8 *D_801B352C;
    extern u8 *D_801B3538;
    extern u8 *D_801B3544;
    extern s32 D_801B3548;
    u8 *p;
    u8 *q;
    s32 v;
    u8 *a1 = D_801B3544;
    u8 *a2 = D_801B352C;
    u8 *v1 = D_801B3538;

    p = *(u8 **)(v1 + (u32)*(u8 *)(a1 + 0x1B) * 4 + 0x60);
    *(u16 *)(p + 0x0) |= 0x1000;
    v = *(u16 *)(a2 + 0x4A) >> 9 & 0xF;
    if (v != 0) {
        if (v == 1) {
            *(u32 *)(p + 0xC) = *(u32 *)(a1 + 0x8C);
            *(u16 *)(p + 0x10) = *(u16 *)(a1 + 0x90);
        }
    } else {
        q = a1 + 0x94;
        *(u32 *)(p + 0x1C) = *(u32 *)(q + 0);
        *(u16 *)(p + 0x20) = *(u16 *)(q + 4);
        if (*(u16 *)(a2 + 0x4A) & 0x8000) {
            *(u16 *)(p + 0x24) = *(u16 *)(q + 2);
        }
    }
    D_801B3548 += 2;
}

extern void (*D_801AF6F4[])(void);

void func_801AAA48(void) {
    register u8 *base asm("v1") = (u8 *)D_801B3544 + 0x50;
    s16 idx = *(s16 *)(D_801B3548 + 2);
    s32 *v = (s32 *)(base + (idx << 2));
    s32 val = *v;

    if (idx > 0) {
        *v = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AF6F4[*(u8 *)((u8 *)D_801B3544 + 0x18)]();
        goto done;
call_a:
        func_801A3664();
    }
done:
    D_801B3548 += 4;
}

void func_801AAAF0(void) {
    register u8 *base asm("v1") = (u8 *)D_801B3544 + 0x50;
    s16 idx = *(s16 *)(D_801B3548 + 2);
    s32 *v = (s32 *)(base + (idx << 2));
    s32 val = *v;

    if (idx < 0) {
        *v = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AF6F4[*(u8 *)((u8 *)D_801B3544 + 0x18)]();
        goto done;
call_a:
        func_801A3664();
    }
done:
    D_801B3548 += 4;
}

extern void (*D_801AF6F4__a9844[])(void) __asm__("D_801AF6F4");
extern u8 *D_801B3544__a9844 __asm__("D_801B3544");
extern u8 *D_801B3548__a9844 __asm__("D_801B3548");
extern void func_801A3664__a9844(void) __asm__("func_801A3664");
void func_801AAB98__impl(void) __asm__("func_801AAB98");
void func_801AAB98__impl(void) {
    u8 *entry = (u8 *)D_801B3544__a9844 + 0x50;
    s32 idx = *(s16 *)(D_801B3548__a9844 + 2);
    s32 *p = (s32 *)(entry + idx * 4);

    *p = ~*p + 1;
    D_801AF6F4__a9844[*(u8 *)(D_801B3544__a9844 + 0x18)]();
    func_801A3664__a9844();
    D_801B3548__a9844 += 4;
}

void func_801AAC2C(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_801AAC34_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_801AAC34_Script;
extern func_801AAC34_Actor *D_801B3544__801AAC34 __asm__("D_801B3544");
extern func_801AAC34_Script *D_801B3548__801AAC34 __asm__("D_801B3548");
extern void (*D_801AF6F4__801AAC34[])(s32) __asm__("D_801AF6F4");
void func_801AAC34(void) {
    func_801AAC34_Actor *s;
    func_801AAC34_Actor *s2;
    u16 value;
    s = D_801B3544__801AAC34;
    value = D_801B3548__801AAC34->unk2;
    s->unk18 = 7;
    s2 = D_801B3544__801AAC34;
    s->unkB0 = value;
    D_801AF6F4__801AAC34[s2->unk18](value);
    D_801B3548__801AAC34 = (func_801AAC34_Script *)((u8 *)D_801B3548__801AAC34 + 4);
}

void func_801AACAC(void) {
}

void func_801AACB4(void) {
}

extern u8 *D_801B3544;
extern s32 D_801B3548;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_801AACBC(void) {
    S *p=(S*)D_801B3544;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801B3548+=0x2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} func_801AAD04_State;
extern s32 D_801B3548;
extern u8 *D_801B3544;
extern void (*D_801AF6F4[])(void);
extern s32 func_801A11DC(s16);

void func_801AAD04(void) {
    func_801AAD04_State *a = (func_801AAD04_State *)func_801A11DC(*(s16 *)((u8 *)D_801B3548 + 2));
    func_801AAD04_State *b = (func_801AAD04_State *)func_801A11DC(*(s16 *)((u8 *)D_801B3548 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    ((func_801AAD04_State *)D_801B3544)->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    ((func_801AAD04_State *)D_801B3544)->unk5C = ((new_var - x) / 2) + x;
    ((func_801AAD04_State *)D_801B3544)->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    ((func_801AAD04_State *)D_801B3544)->unk64 = new_var2;
    D_801B3548 += 6;
    D_801AF6F4[x = ((func_801AAD04_State *)D_801B3544)->unk18]();
}

extern u8 *D_801B3548__ec70 __asm__("D_801B3548");
extern u8 *D_801B352C__ec70 __asm__("D_801B352C");
extern u8 *D_801B3544__ec70 __asm__("D_801B3544");
extern void (*D_801AF6F4__ec70[])(void) __asm__("D_801AF6F4");
extern u8 *func_801A11DC__ec70(s16) __asm__("func_801A11DC");
extern void func_801A3664__ec70(s32, s32, s32, s32) __asm__("func_801A3664");
void func_801AADFC__impl(void) __asm__("func_801AADFC");
void func_801AADFC__impl(void) {
    u8 *src;
    u8 *p;
    s32 dst;
    s32 n;
    s32 bit;
    s32 i;

    p = func_801A11DC__ec70(*(s16 *)(D_801B3548__ec70 + 4));
    __asm__("");
    dst = *(u16 *)(D_801B352C__ec70 + 0x4A);
    n = dst - 0x61;
    dst = (s32)p;
    if (n == 0) {
        src = (u8 *)dst + 0x50;
        dst = (s32)((u8 *)D_801B3544__ec70 + 0x50);
    } else {
        src = (u8 *)dst + 0x68;
        dst = (s32)((u8 *)D_801B3544__ec70 + 0x68);
    }
    n = *(s16 *)(D_801B3548__ec70 + 2);
    bit = 1;
    for (i = 0; i < 6; i++) {
        if (n & bit) {
            *(s32 *)dst = *(s32 *)src;
        }
        bit <<= 1;
        dst += 4;
        src += 4;
    }
    func_801A3664__ec70(n, (s32)src, i, bit);
    n = *(u8 *)((u8 *)D_801B3544__ec70 + 0x18);
    D_801AF6F4__ec70[n]();
    D_801B3548__ec70 += 6;
}

extern void func_801A3664__aef8(s32, s32, s32, s32) __asm__("func_801A3664");

void func_801AAEF8(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801A11DC(*(s16 *)(D_801B3548 + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801B3544 + 0x50);
    mask = *(s16 *)(D_801B3548 + 2);
    do {
        j = 0;
        do {
            if (mask & bit) {
                *dst = *(s16 *)src << 16;
            }
            bit *= 2;
            dst++;
            j++;
            src += 2;
        } while (j < 3);
        i++;
        src += 2;
    } while (i < 2);
    func_801A3664__aef8((s32)src, (s32)dst, bit, mask);
    mask = *(u8 *)(D_801B3544 + 0x18);
    D_801AF6F4[mask]();
    D_801B3548 += 6;
}

void func_801AAFDC(void) {
}

void func_801AAFE4(void) {
}

__asm__(".globl func_801AAFEC\nfunc_801AAFEC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8EA23544\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801B\n\t.word 0x8C433538\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E623548\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C068913\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x8E623548\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801B\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AB0AC:\n\t.word 0x00033C03\n\t.word 0x8E823528\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA33544\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AB0F4:\n\t.word 0x8E833528\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA43544\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E623548\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE623548\n\t.word 0x00071400\n\t.word 0x0806AC5B\n\t.word 0xAC820060\n\t.L801AB12C:\n\t.word 0x8C433528\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA43544\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E623548\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE623548\n\t.word 0xAC830064\n\t.L801AB16C:\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AB1C0\nfunc_801AB1C0:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C823538\n\t.word 0x8C633548\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AB210:\n\t.word 0x8E833538\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C068913\n\t.word 0x24E70040\n\t.word 0x3C02801B\n\t.word 0x8C443528\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E823538\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AB278:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801B\n\t.word 0x8C423538\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB2B8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB2D0:\n\t.word 0x00008812\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AB2E8:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB300:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB318:\n\t.word 0x00009812\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AB330:\n\t.word 0x10400011\n\t.word 0x3C02801B\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB348:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB360:\n\t.word 0x00009012\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801B\n\t.L801AB378:\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_801AB3DC(void) {
    extern s32 D_801B3548;
    extern u8 *D_801B3544;
    s32 p = D_801B3548;
    u16 v = *(u16*)(p+2);
    s32 t = v << 16;
    s32 delta = (((u32)t >> 15) & 0x1E) + 4;
    D_801B3544[0x18] = (s8)(t >> 24);
    { s32 p2=D_801B3548; u8 *q2=D_801B3544; *(u32*)(q2+0xA0)=p2+4; D_801B3548=p2+delta; }
}

__asm__(".globl func_801AB424\nfunc_801AB424:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C633538\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C83352C\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C068913\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AB4B4:\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x00809021\n\t.L801AB4C0:\n\t.word 0x3C02801B\n\t.L801AB4C4:\n\t.word 0x8C423548\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AB4F0:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AB500:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F6F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern void *func_801A11DC__b574(s16) __asm__("func_801A11DC");
extern s32 func_801A1674__b574(s32) __asm__("func_801A1674");
extern void func_801A3664__b574(void) __asm__("func_801A3664");
extern u8 *D_801B3548__b574 __asm__("D_801B3548");
extern u8 *D_801B352C__b574 __asm__("D_801B352C");
extern u8 *D_801B3544__b574 __asm__("D_801B3544");
extern u8 D_801AFA74__b574[] __asm__("D_801AFA74");
extern u8 D_801AFA7C__b574[] __asm__("D_801AFA7C");
extern void (*D_801AF6F4__b574[])(void) __asm__("D_801AF6F4");

void func_801AB574(void) {
    s32 i;
    s32 flags;
    u8 *src;
    s32 *dst;

    flags = *(s16 *)(D_801B352C__b574 + 0x4A);
    src = (u8 *)func_801A11DC__b574(*(s16 *)(D_801B3548__b574 + 2)) + 0x8C;
    dst = (s32 *)(D_801B3544__b574 + 0x50);
    for (i = 0; i < 6; i++) {
        if (flags & 0x8000) {
            // Hard-register pins reproduce the index loads of the original build.
            register s32 idx2 asm("$3");
            register s32 idx1 asm("$3");
            s32 val;
            idx2 = D_801AFA7C__b574[i];
            {
                register s32 addr2 asm("$2") = (s32)src + idx2;
                __asm__ volatile("" : "+r"(addr2));
                val = func_801A1674__b574(*(s16 *)addr2);
            }
            idx1 = D_801AFA74__b574[i];
            {
                register s32 addr1 asm("$4") = (s32)((u8 *)dst + idx1);
                __asm__ volatile("" : "+r"(addr1));
                *(s32 *)addr1 = *(s32 *)addr1 + (val << 16);
            }
        }
        flags *= 2;
    }
    D_801AF6F4__b574[*(u8 *)(D_801B3544__b574 + 0x18)]();
    func_801A3664__b574();
    D_801B3548__b574 += 4;
}

typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    u8 pad1[0x52];
    s32 unk5C;
    u8 pad2[4];
    s32 unk64;
} func_801AB698_View;

extern s32 func_801A1674__B698(s32) __asm__("func_801A1674");
extern s32 rsin__B698(s32) __asm__("rsin");
extern s32 rcos__B698(s32) __asm__("rcos");
extern func_801AB698_View *D_801B3548__B698 __asm__("D_801B3548");
extern func_801AB698_View *D_801B3544__B698 __asm__("D_801B3544");

void func_801AB698(void) {
    s32 v0;
    s32 v1;
    s32 v2;

    v0 = func_801A1674__B698(0x1000);
    v1 = func_801A1674__B698(D_801B3548__B698->unk4) + D_801B3548__B698->unk2;
    v2 = rcos__B698(v0) * v1;
    D_801B3544__B698->unk64 = D_801B3544__B698->unk64 + v2 * 0x10;
    v1 = func_801A1674__B698(D_801B3548__B698->unk8) + D_801B3548__B698->unk6;
    v2 = rsin__B698(v0) * v1;
    D_801B3548__B698 = (func_801AB698_View *)((u8 *)D_801B3548__B698 + 0xA);
    D_801B3544__B698->unk5C = D_801B3544__B698->unk5C + v2 * 0x10;
}

extern u8 *D_801B352C__d9 __asm__("D_801B352C");
extern u8 *D_801B3544__d9 __asm__("D_801B3544");
extern u8 *D_801B3548__d9 __asm__("D_801B3548");

void func_801AB778(void) {
    s32 flags = *(u16 *)(D_801B352C__d9 + 0x4A) << 0x10;
    u8 *base = D_801B3544__d9;
    u8 *src = base + 0x50;
    u8 *dst = base + 0x68;
    u8 *params = D_801B3548__d9;
    s32 scale = *(s16 *)(params + 2);
    s32 divisor = *(s16 *)(params + 4);
    s32 i;
    s16 temp;

    for (i = 0; i < 0x18; i += 4) {
        if (flags < 0) {
            temp = *(s16 *)(src + i + 2);
            *(s32 *)(dst + i) = ((temp * scale - (temp << 8)) << 8) / divisor;
        }
        flags <<= 1;
    }
    D_801B3548__d9 += 6;
}

void func_801AB82C(void) {
}

__asm__(".globl func_801AB834\nfunc_801AB834:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C42352C\n\t.word 0x8E233548\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806AE29\n\t.word 0xAE223548\n\t.L801AB888:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E233548\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE233548\n\t.L801AB8A4:\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x3C0A801B\n\t.word 0x8C433544\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AB8C8:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D433548\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB914:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB92C:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD433548\n\t.word 0x0806AE68\n\t.word 0x000421C3\n\t.L801AB940:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB97C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB994:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AB9A0:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AB9A8:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06AE7B\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_801AB9EC(void) {
    extern u8 *D_801B3544__9ecf4 __asm__("D_801B3544");
    u8 *p = D_801B3544__9ecf4;
    s32 flags = *(s16 *)(p + 0x80) != 0;

    if (*(s16 *)(p + 0x82) != 0) {
        flags |= 1;
    }
    if (*(s16 *)(p + 0x84) != 0) {
        flags |= 1;
    }
    if (*(s16 *)(p + 0x86) != 0) {
        flags |= 8;
    }
    if (*(s16 *)(p + 0x88) != 0) {
        flags |= 8;
    }
    if (*(s16 *)(p + 0x8A) != 0) {
        flags |= 8;
    }
    p[0x1A] = flags;
}

extern void func_801ABF94();

void func_801ABA68(void) {
    s32 i = *(s16 *)((u8 *)D_801B3548 + 2);
    s32 *p;

    if (i == 0) {
        i = 1;
        p = (s32 *)((u8 *)D_801B3544 + 4);
loop_2:
        if (*p != 0) {
            i += 1;
            p += 1;
            if (i >= 4) {
            } else {
                goto loop_2;
            }
        } else {
            goto block_5;
        }
    } else {
block_5:
        {
            u8 *rr = (u8 *)D_801B3548;
            u8 *oo = (u8 *)D_801B3544;
            u8 *cc = (u8 *)D_801B3528;
            s32 v = *(s16 *)(rr + 4) + (s32)rr;

            *(s32 *)(oo + i * 4) = v;
            *(s32 *)(cc + 0xF0) = i;
            func_801ABF94(cc, oo, i);
        }
    }
    D_801B3548 += 6;
}

void func_801ABB10(void) {
    extern s32 D_801B3548;
    extern u8 *D_801B3544;
    extern u8 *D_801B3528;
    extern void func_801ABF94__b4(u8 *, u8 *, s32) __asm__("func_801ABF94");
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(D_801B3548 + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801B3544 + 4;
        do {
            if (*(s32 *)p == 0) goto common;
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(D_801B3548 + 4) + (u32)D_801B3548) & 0x7FFFFFFF;
    p28 = D_801B3544;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801B3528 + 0xF0) = a2;
    func_801ABF94__b4(D_801B3528, p28, a2);
tail:
    D_801B3548 += 6;
}

void func_801ABBC4(void) {
    extern u8 *D_801B352C;
    extern u8 *D_801B3544;
    extern s32 D_801B3548;
    s32 n = *(u16 *)(D_801B352C + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801B3544 + 0x8) = 0; *(u32 *)(D_801B3544 + 0x4) = 0; }
    else { *(u32 *)(D_801B3544 + n * 4) = 0; }
    D_801B3548 += 2;
}

void func_801ABC20(void) {
    extern s32 D_801B3548;
    extern u8 *D_801B3544;
    s32 v;

    v = *(s16 *)(D_801B3548 + 2);
    D_801B3548 += 2;
    *(u16 *)(D_801B3544 + 0x12) = v;
}

__asm__(".globl func_801ABC44\nfunc_801ABC44:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C423538\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24633554\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801ABC84:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801B\n\t.word 0x0806AF21\n\t.word 0x24A50001\n\t.L801ABCA0:\n\t.word 0x8C423530\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801ABCAC:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806AF2B\n\t.word 0x24E70001\n\t.L801ABCCC:\n\t.word 0xA0470000\n\t.word 0x3C02801B\n\t.word 0x8C433548\n\t.word 0x3C02801B\n\t.word 0x84660002\n\t.word 0x8C443538\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801B\n\t.word 0x8C833544\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C833544\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C823544\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801ABD90:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801B\n\t.word 0x8E053544\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801B\n\t.word 0x94A30014\n\t.word 0x8C443538\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE123544\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x2463F6F4\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D99\n\t.word 0x00000000\n\t.word 0xAE113544\n\t.word 0x3C02801B\n\t.L801ABE1C:\n\t.word 0x3C04801B\n\t.word 0x8C433528\n\t.word 0x8C823548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC823548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801ABE54(void) {
    extern u8 * D_801B3528;
    extern s32 D_801B3548;
    extern void func_801ABC44(void);
    u8 *dst;
    u16 v;

    func_801ABC44();
    dst = *(u8 **)((u8 *)D_801B3528 + 0xFC);
    v = *(u16 *)D_801B3548;
    D_801B3548 += 2;
    *(u16 *)(dst + 0x12) = v;
}

extern void func_801ABC44(void);
void func_801ABE94(void) {
    s32 i;
    s32 n;

    n = *(s8 *)(D_801B3538 + 0x41);
    i = 0;
    if (n > 0) {
        do {
            func_801ABC44();
            *(u8 *)(*(u8 **)(D_801B3528 + 0xFC) + 0x1B) = *(u8 *)(D_801B3538 + i + 0x48);
            i++;
            D_801B3548 -= 4;
        } while (--n > 0);
    }
    D_801B3548 += 4;
}

extern void func_801ABC44(void);
extern u8 *D_801B3528;
void func_801ABF44(void) {
    func_801ABC44();
    { u8 *p = D_801B3528; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801ABF8C(void) {
}

extern u8 *D_801B3528;
extern u8 *D_801B3544;
void func_801ABF94(void) {
    u32 n = *(u32 *)(D_801B3528 + 0xF0);
    u8 *p = D_801B3544;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801B3544__801ABFC0 __asm__("D_801B3544");
extern s32 D_801B3548__801ABFC0 __asm__("D_801B3548");
extern void (*D_801AF6F4__801ABFC0[])(void) __asm__("D_801AF6F4");

void func_801ABFC0(void) {
    *(u8 *)(D_801B3544__801ABFC0 + 0x18) = *(u8 *)(D_801B3548__801ABFC0 + 2);
    *(u16 *)(D_801B3544__801ABFC0 + 0xB0) = *(u16 *)((u8 *)D_801B3548__801ABFC0 + 4);
    D_801AF6F4__801ABFC0[*(u8 *)(D_801B3544__801ABFC0 + 0x18)]();
    D_801B3548__801ABFC0 += 6;
}

void func_801AC040(void) {
    extern u8 *D_801B3528;
    extern u8 *D_801B3544;
    extern s32 D_801B3548;
    extern u8 *func_801AC040_get(s16) __asm__("func_801A11DC");
    extern s32 func_801A23E8(s16, s16, s16, s16);
    s32 param;
    s32 index;
    u8 *target;
    u8 *e;
    s32 r;
    u8 *new_var;

    index = *(s16 *)((u8 *)D_801B3548 + 2);
    *(u8 *)(D_801B3544 + 0x18) = index;
    param = *(s16 *)((u8 *)D_801B3548 + 4);
    *(s16 *)(D_801B3544 + 0xB0) = param;
    target = func_801AC040_get(param);
    if (index == 3) {
        r = func_801A23E8(*(s16 *)(target + 0x94), *(s16 *)(target + 0x98), *(s16 *)(D_801B3544 + 0x94), *(s16 *)(D_801B3544 + 0x98));
        new_var = D_801B3544;
        e = D_801B3528;
        *(s32 *)(new_var + 0x64) = r << 16;
        *(s32 *)(D_801B3544 + 0x5C) = *(s32 *)(e + 0xFC) << 16;
        r = *(s16 *)(target + 0x96);
        index = *(s16 *)(D_801B3544 + 0x96) - r;
        *(s32 *)(D_801B3544 + 0x60) = index << 16;
    }
    D_801AF6F4[*(u8 *)(D_801B3544 + 0x18)]();
    D_801B3548 += 6;
}

void func_801AC148(void) {
}

func_801AC150(void) {
    extern void func_801A1A0C(s32);
    extern s32 D_801B3548;
    extern u8 *D_801B3544;
    func_801A1A0C(*(s16 *)(D_801B3548 + 2));
    *(u8 *)((u8 *)D_801B3544 + 0x1E) = 1;
    D_801B3548 += 4;
}
; /* 0x54 */

extern u8 *D_801B3544;
void func_801AC1A4(void) {
    func_801AC150();
    D_801B3544[0x1C] = 0x16;
}

extern u8 *D_801B3544;
extern s32 D_801B3548;
void func_801AC1D0(void) {
    func_801AC150();
    D_801B3544[0x1E] = 0x2;
    { s32 p2=D_801B3548; u8 *p1=D_801B3544; s32 t=*(s16*)p2; D_801B3548=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801B352C;
extern u8 * D_801B3544;
void func_801AC218(void) {
    func_801AC150();
    D_801B3544[0x1E] = *(u16 *)(D_801B352C + 0x4A) >> 12;
}

extern u8 *D_801B3544;
void func_801AC250(void) {
    func_801AC150();
    D_801B3544[0x1E] = 0x9;
}

extern u8 *D_801B3544;
void func_801AC27C(void) {
    func_801AC150();
    D_801B3544[0x1C] = 0x5;
}

extern u8 *D_801B3544;
void func_801AC2A8(void) {
    func_801AC150();
    D_801B3544[0x1C] = 0x6;
}

void func_801AC2D4(void) {
    register u8 v asm("v1");

    v = *(u8 *)(D_801B3544 + 0xDE);
    *(u8 *)(D_801B3544 + 0xDE) = v & ~(*(u16 *)(D_801B352C + 0x4A) >> 9);
    D_801B3548 += 2;
}


void func_801AC314(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801B352C + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801B3544 + 0xDE) = v;
    else *(s8 *)(D_801B3544 + 0xDE) = *(u8 *)(D_801B3544 + 0xDE) | v;
    D_801B3548 += 2;
}



void func_801AC374(void) {
    extern u8 *D_801B352C;
    extern u8 *D_801B3544;
    extern s32 D_801B3548;
    s32 x = *(u16 *)(D_801B352C + 0x4A) >> 9;
    D_801B3544[0xde] |= x;
    *(u16 *)(D_801B3544 + 0xc0) = *(u16 *)(D_801B3548 + 0x2);
    D_801B3548 += 0x4;
}

void func_801AC3B8(void) {
    extern s32 D_801B3548;
    u8 *p = D_801B3544;
    u16 v = *(u16 *)(p + 0xCA);
    D_801B3548 += 2;
    *(u16 *)(p + 0xCA) = v | 0x8000;
}

void func_801AC3E0(void) {
    extern s32 D_801B3548;
    u8 *p = D_801B3544;
    u16 v = *(u16 *)(p + 0xCA);
    D_801B3548 += 2;
    *(u16 *)(p + 0xCA) = v & 0x7FFF;
}

extern u8 *D_801B352C;
extern s32 D_801B3548;
extern void func_801A10EC(s32 arg0);
void func_801AC408(void) {
    func_801A10EC(D_801B352C[0x42]);
    D_801B3548 += 0x2;
}


extern u8 *D_801B352C;
extern s32 D_801B3548;
extern void func_801A10EC(s32 arg0);
void func_801AC444(void) {
    func_801A10EC(D_801B352C[0x42]);
    D_801B3548 += 0x2;
}


extern u8 *D_801B352C;
extern s32 D_801B3548;
extern void func_801A114C(s32);
void func_801AC480(void) {
    func_801A114C(D_801B352C[0x42]);
    D_801B3548 += 0x2;
}

extern u8 *D_801B3544;
extern s32 D_801B3548;
void func_801AC4BC(void) {
    u8 *p1 = D_801B3544;
    s32 p2 = D_801B3548;
    u16 t = *(u16 *)(p2 + 2);

    D_801B3548 = p2 + 4;
    *(u16 *)(p1 + 0xCA) = t;
}

void func_801AC4E0(void) {
}

void func_801AC4E8(void) {
}

void func_801AC4F0(void) {
}

extern void *func_800BC060(u16 *, u8 *, s32, void *);
extern u8 *D_801B352C__b13 __asm__("D_801B352C");
extern u8 *D_801B3530__b13 __asm__("D_801B3530");
extern u8 *D_801B3538__b13 __asm__("D_801B3538");
extern u8 *D_801B3544__b13 __asm__("D_801B3544");
extern u8 *D_801B3548__b13 __asm__("D_801B3548");


void func_801AC4F8(void) {
    u8 *p = D_801B3544__b13;
    u8 *q = D_801B3538__b13;
    u8 *r = D_801B352C__b13;
    u16 *field = *(u16 **)(q + *(u8 *)(p + 0x1B) * 4 + 0x60);

    if (!(*(u16 *)(r + 0x4A) & 0x8000)) {
        *field |= 0x20;
        *(void **)(D_801B3530__b13 + 0x7C) =
            func_800BC060(field, *(u8 **)(r + 0x4C), 4, *(void **)(D_801B3530__b13 + 0x7C));
    } else {
        *field &= 0xFFDF;
    }
    D_801B3548__b13 += 2;
}


extern s32 func_801A11DC(s16) __asm__("func_801A11DC");

void func_801AC5A4(void) {
    s32 v1;
    s32 a1;
    s32 a0;
    s32 t;
    u8 *state;

    t = func_801A11DC(*(s16 *)(D_801B3548 + 2));
    a1 = *(s16 *)(t + 0x94);
    if (a1 >= 0x100) {
        a1 = 0xFF;
    } else if (a1 < 0) {
        a1 = 0;
    }
    a0 = *(s16 *)(t + 0x96);
    if (a0 >= 0x100) {
        a0 = 0xFF;
    } else if (a0 < 0) {
        a0 = 0;
    }
    v1 = *(s16 *)(t + 0x98);
    if (v1 >= 0x100) {
        v1 = 0xFF;
    } else if (v1 < 0) {
        v1 = 0;
    }
    state = D_801B3544;
    D_801B3548 += 4;
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    v1 = *(s32 *)(state + 0xCC) & 0xFF000000;
    *(s32 *)(state + 0xCC) = a1 | v1;
}

void func_801AC684(void) {
    extern u8 *D_801B352C;
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801B352C + 0x4A) & 0x8000) {
        v1 = D_801B3548;
        a2 = *(s16 *)(v1 + 2);
        D_801B3548 = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801B3548;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801B3548 = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801B3544 + 0xCC) & 0xFF000000;
    *(s32 *)(D_801B3544 + 0xCC) = a2 | a1;
}

void func_801AC710(void) {
    extern s32 func_801A11DC(s16);
    extern u8 *D_801B3548__c710 __asm__("D_801B3548");
    u8 *mid;
    u8 *b;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;

    mid = (u8 *)func_801A11DC(*(s16 *)(D_801B3548__c710 + 2));
    a2 = *(s16 *)(mid + 0x8C);
    v1 = *(s16 *)(mid + 0x94) * a2;
    if (v1 < 0) { v1 += 0xFF; }
    a0 = *(s16 *)(mid + 0x96) * a2;
    a3 = v1 >> 8;
    if (a0 < 0) { a0 += 0xFF; }
    v0 = *(s16 *)(mid + 0x98) * a2;
    a0 = a0 >> 8;
    if (v0 < 0) { v0 += 0xFF; }
    v1 = v0 >> 8;

    if (a3 >= 0x100) { a3 = 0xFF; } else if (a3 < 0) { a3 = 0; }
    if (a0 >= 0x100) { a0 = 0xFF; } else if (a0 < 0) { a0 = 0; }
    if (v1 >= 0x100) { v1 = 0xFF; } else if (v1 < 0) { v1 = 0; }

    a0 <<= 8;
    v1 <<= 16;
    a3 = a3 | a0 | v1;
    b = D_801B3544;
    D_801B3548 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a3 | v1;
}

void func_801AC834(void) {
    extern u8 *D_801B3544;
    extern s32 D_801B3548;
    s32 var_a0;
    s32 var_a1;
    s32 var_v1;
    s32 t1;
    s32 t2;
    s32 v;
    u8 *p;

    var_a1 = *(s16 *)(D_801B3544 + 0x8C);
    if (var_a1 >= 0x100) {
        var_a1 = 0xFF;
    } else if (var_a1 < 0) {
        var_a1 = 0;
    }
    var_a0 = *(s16 *)(D_801B3544 + 0x8E);
    if (var_a0 >= 0x100) {
        var_a0 = 0xFF;
    } else if (var_a0 < 0) {
        var_a0 = 0;
    }
    var_v1 = *(s16 *)(D_801B3544 + 0x90);
    if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
    } else if (var_v1 < 0) {
        var_v1 = 0;
    }
    var_a0 = var_a0 << 8;
    t1 = var_v1 << 16;
    t2 = var_a1 | var_a0;
    var_a1 = t2 | t1;
    v = var_a1;
    p = D_801B3544;
    D_801B3548 += 2;
    t1 = *(s32 *)(p + 0xCC) & (s32)0xFF000000;
    v |= t1;
    *(s32 *)(p + 0xCC) = v;
}

extern u8 *D_801B352C;
extern u8 *D_801B3544;
extern s32 D_801B3548;
extern u8 *D_801B352C__801AC910 __asm__("D_801B352C");
extern u8 *D_801B3544__801AC910 __asm__("D_801B3544");
extern s32 D_801B3548__801AC910 __asm__("D_801B3548");
void func_801AC910(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801B352C)\n\tlw $2,%%lo(D_801B352C)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801B3544)\n"
                     "\tlw $4,%%lo(D_801B3544)($2)\n"
                     "\tlhu $2,0x92($4)\n"
                     "\tsll $5,$5,5\n"
                     "\tandi $2,$2,0x19F\n"
                     "\tor $5,$5,$2\n"
                     "\tlw $2,0xCC($4)\n"
                     "\tlui $3,0x200\n"
                     "\tsh $5,0x92($4)\n"
                     "\tor $2,$2,$3\n"
                     "\tj 1f\n"
                     "\tsw $2,0xCC($4)\n"
                     "2:\n"
                     "\tlui $4,0xFDFF\n"
                     "\tlw $3,%%lo(D_801B3544)($2)\n"
                     "\tori $4,$4,0xFFFF\n"
                     "\tlh $5,0x92($3)\n"
                     "\tlw $2,0xCC($3)\n"
                     "\tandi $5,$5,0xFF9F\n"
                     "\tor $5,$5,0x20\n"
                     "\tand $2,$2,$4\n"
                     "\tsw $2,0xCC($3)\n"
                     "\tsh $5,0x92($3)\n"
                     "1:\n"
                     "\t.set\treorder"
                     : : "r"(idx) : "$2", "$3", "$4");
    D_801B3548__801AC910 += 2;
}

void func_801AC9A4(void) {
    extern s32 D_801B3548;
    extern u8 *D_801B3544;
    extern u8 *D_801B3538;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801B3548 + 2);
    D_801B3548 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801B3538;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801B3544 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801AC9EC\nfunc_801AC9EC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E223548\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C06873F\n\t.word 0x00108400\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24424494\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C653528\n\t.word 0x8E263548\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801B\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C63352C\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801B\n\t.word 0x0806B2C5\n\t.word 0x3C03801B\n\t.L801ACA9C:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C0687AE\n\t.word 0x00000000\n\t.word 0x8E223548\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B2D3\n\t.word 0xAE223548\n\t.L801ACADC:\n\t.word 0x3C02801B\n\t.word 0x84C30006\n\t.word 0x8C423544\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C0687AE\n\t.word 0x00000000\n\t.word 0x8E223548\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B2D3\n\t.word 0xAE223548\n\t.L801ACB14:\n\t.word 0x8C443528\n\t.word 0x8C633544\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C0687AE\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623548\n\t.L801ACB4C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801ACB64(void) {
}

void func_801ACB6C(void) {
}

void func_801ACB74(void) {
    extern u8 *D_801B3528;
    extern u8 *D_801B352C;
    extern u8 *D_801B3538;
    extern u8 *D_801B3544;
    extern s32 D_801B3548;
    extern u32 D_800E3D10;
    extern void func_801A2318(u8 *, s32, s32, u8 *);
    u32 color = D_800E3D10;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801B352C + 0x4A) >> 9) != 0) {
        p = D_801B3544 + 0x8C;
    } else {
        p = D_801B3544 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801B3528 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801B3528 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801B3528 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801A2318(D_801B3528, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801B3538 + *(u8 *)(D_801B3544 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801B3528 + 0xFC);
    D_801B3548 += 2;
}

extern u8 *D_801B3528;
extern s32 D_801B3548;
extern u8 D_800EF738[];
extern void func_801A2318(void);

void func_801ACC5C(void) {
    u8 *tint;
    s32 a0;
    s32 a1;
    s32 i;

    *(s32 *)(D_801B3528 + 0xF0) = *(s16 *)(D_801B3544 + 0x94);
    *(s32 *)(D_801B3528 + 0xF4) = *(s16 *)(D_801B3544 + 0x96);
    *(s32 *)(D_801B3528 + 0xF8) = *(s16 *)(D_801B3544 + 0x98);
    func_801A2318();
    a1 = *(s32 *)(D_801B3528 + 0xFC);
    a0 = *(s16 *)(D_801B3544 + 0x8C) * 0x10;
    if (a0 < 0) {
        a0 = 0;
    } else if (a0 > 0x1000) {
        a0 = 0x1000;
    }
    tint = (u8 *)D_800EF738;
    for (i = 4; i > 0; i--) {
        *(s16 *)(tint + 0x2) = a0;
        *(u32 *)(tint + 0x28) = a1;
        tint += 0x2C;
    }
    D_801B3548 += 2;
}

void func_801ACD24(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801B3548)\n"
                     "\tlw $5,%%lo(D_801B3548)($16)\n"
                     "\tlui $3,%%hi(D_801B3544)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801B3544)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801B\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,17556\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_801A1188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801B3548)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801B3548)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_801ACDB0(void) {
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801ABA64_Cursor;
extern u8 *D_801CCF7C__aba64__tba64 __asm__("D_801B3548");
extern u32 D_801CDEC8__aba64__tba64[] __asm__("D_801B4494");

void func_801ACDB8__impl(s32 arg0, u32 *arg1, u32 *arg2) __asm__("func_801ACDB8");
void func_801ACDB8__impl(s32 arg0, u32 *arg1, u32 *arg2) {
    register s32 i asm("$7");
    u8 *p = D_801CCF7C__aba64__tba64;
    u32 *dst2 = D_801CDEC8__aba64__tba64;
    s16 a, b;
    u32 *dst, *src;

    a = ((func_801ABA64_Cursor *)p)->unk2;
    b = ((func_801ABA64_Cursor *)p)->unk4;
    dst = arg1 + (a << 7);
    src = arg2 + (b << 7);
    dst2 += a << 7;
    for (i = 0; i < 128; i++) {
        u32 v = *src++;
        *dst2 = v;
        *dst = v;
        dst++;
        dst2++;
    }
    D_801CCF7C__aba64__tba64 += 6;
}


__asm__(".globl func_801ACE24\nfunc_801ACE24:\n\t.word 0x3C02801B\n\t.word 0x90424410\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E033548\n\t.word 0x8C423530\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B3D7\n\t.word 0xAE023548\n\t.L801ACE94:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801B\n\t.word 0x8E053548\n\t.word 0x8C423530\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801B\n\t.word 0x24632FC4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B3D7\n\t.word 0xAE023548\n\t.L801ACEF8:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x8E043548\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B3D7\n\t.word 0xAE023548\n\t.L801ACF30:\n\t.word 0x0C06B48D\n\t.word 0x00000000\n\t.word 0x0806B3D7\n\t.word 0x00000000\n\t.L801ACF40:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ACF5C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AD2C0();                                  /* extern */

void func_801ACF70(void) {
    func_801AD2C0();
}

__asm__(".globl func_801ACF90\nfunc_801ACF90:\n\t.word 0x3C02801B\n\t.word 0x90424410\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06B48D\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06B4B0\n\t.word 0xAC623548\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801ACFD4:\n\t.word 0x3C03801B\n\t.L801ACFD8:\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x8C63352C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ACFF0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801B3548;

void func_801AD000(void) {
    D_801B3548 += 8;
}

__asm__(".globl func_801AD018\nfunc_801AD018:\n\t.word 0x3C02801B\n\t.word 0x8C42353C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84420030\n\t.word 0x00000000\n\t.word 0x1440002A\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C12801B\n\t.word 0x8C443548\n\t.word 0x8C653528\n\t.word 0x8E433530\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0xA4A200D0\n\t.word 0x94820004\n\t.word 0x00000000\n\t.word 0xA4A200D2\n\t.word 0x8C700074\n\t.word 0x00000000\n\t.word 0xAE000000\n\t.word 0xAE000004\n\t.word 0x8C620074\n\t.word 0x3C11801B\n\t.word 0x244200EC\n\t.word 0xAE020000\n\t.word 0x8C620074\n\t.word 0x8E233544\n\t.word 0x24045BEC\n\t.word 0xAE04000C\n\t.word 0x244210EC\n\t.word 0xAE020008\n\t.word 0xAC6400C4\n\t.word 0x8E04000C\n\t.word 0x0C068581\n\t.word 0x00000000\n\t.word 0x8E423530\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8E263544\n\t.word 0x02002021\n\t.word 0x24C50094\n\t.word 0x0C0685D4\n\t.word 0x24C6008C\n\t.word 0x3C03801B\n\t.L801AD0E8:\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623548\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

extern s32 D_801B3548;

void func_801AD114(void) {
    D_801B3548 += 0xA;
}

void func_801AD12C(void) {
}

extern s32 func_801A1D68(s16);
extern s16 func_801A1DE0_b2alias(s16, u8 *) __asm__("func_801A1DE0");

void func_801AD134(void) {
    s16 temp_s1;

    temp_s1 = *(s16 *)(D_801B3548 + 2);
    if (temp_s1 != -1) {
        func_801A1D68(temp_s1);
        *(u16 *)(D_801B3544 + 0x92) = *(u16 *)(D_801B3528 + 0xFC);
        *(u16 *)(D_801B3544 + 0x9E) = *(u16 *)(D_801B3528 + 0xF8);
        *(u16 *)(D_801B3544 + 0x9A) = (u16)func_801A1DE0_b2alias(temp_s1, D_801B3544);
    } else {
        *(u16 *)(D_801B3544 + 0x92) = 0;
        *(u16 *)(D_801B3544 + 0x9A) = 0;
        *(u16 *)(D_801B3544 + 0x9E) = 0;
    }
    D_801B3548 += 4;
}

void func_801AD1DC(void) {
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801B3544) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801B3548) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801B3548) + 0x4));
    D_801B3548 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801B3544) + 0x9A)) = temp_v1;
}

void func_801AD20C(void) {
}

void func_801AD214(void) {
}

void func_801AD21C(void) {
}

void func_801AD224(void) {
}

void func_801AD22C(void) {
}

s32 func_801AD234(void) {
    extern u8 *D_801B352C;
    s32 temp_v0;

    func_801A1C38(*(s16 *)(D_801B3548 + 2));
    temp_v0 = func_801A1B44(*(s32 *)(D_801B3528 + 0xF0), *(s32 *)(D_801B3528 + 0xFC));
    if (temp_v0 == 0) {
        D_801B3548 += 4;
    } else {
        *(u16 *)(D_801B352C + 0x3E) = *(u16 *)(D_801B3544 + 0xC8);
    }
    return temp_v0;
}

s32 func_801AD2C0(s32 arg0) {
    extern u8 D_801B4410;
    extern u8 *D_801B352C;
    extern void func_801A1CFC(s32);

    if (D_801B4410 != 0) {
        *(s16 *)(D_801B352C + 0x3E) = *(u16 *)(D_801B3544 + 0xC8);
    } else {
        func_801A1CFC(*(s16 *)(D_801B3548 + 2));
        arg0 = func_801A1B44(*(s32 *)(D_801B3528 + 0xF0), *(s32 *)(D_801B3528 + 0xFC));
        if (arg0 == 0) {
            D_801B3548 += 4;
        } else {
            *(s16 *)(D_801B352C + 0x3E) = *(u16 *)(D_801B3544 + 0xC8);
        }
    }
    return arg0;
}

void func_801AD360(void) {
    extern s32 func_801A1324__b4(void) __asm__("func_801A1324");
    extern void RotMatrix__b4(s32, void *) __asm__("RotMatrix");
    extern void MulMatrix2__b4(void *, void *, void *) __asm__("MulMatrix2");
    extern u8 *D_801B3544;
    extern s32 D_801B3548;
    extern s32 D_801B36E8[];
    u8 *v0 = (u8 *)func_801A1324__b4();
    s32 *a2;

    RotMatrix__b4((s32)(D_801B3544 + 0x94), v0);
    *(s32 *)(v0 + 0x14) = D_801B36E8[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801B36E8[1];
    a2[2] = D_801B36E8[2];
    MulMatrix2__b4((u8 *)D_801B36E8 - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    D_801B3548 += 4;
}

void func_801AD3E4(void) {
    extern u8 *func_801A1324(void);
    extern u8 *D_801B3544;
    extern u8 *D_801B3528;
    extern s16 *D_801B3530;
    extern s32 D_801B3548;
    extern u8 D_801B36D4[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B36D4;

    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B3544 + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B3528 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B3530 + 0x02);
    D_801B3548 += 4;
}

extern u8 *func_801A1324__u4(void) __asm__("func_801A1324");
extern void *func_801A1440__u4(void *, s32) __asm__("func_801A1440");
extern void MulMatrix0__u4(void *, void *, void *) __asm__("MulMatrix0");
extern u8 *D_801B352C__u4 __asm__("D_801B352C");
extern u8 *D_801B3530__u4 __asm__("D_801B3530");
extern u8 *D_801B3544__u4 __asm__("D_801B3544");
extern s32 D_801B3548__u4 __asm__("D_801B3548");
extern u8 D_801B36D4__u4[] __asm__("D_801B36D4");

void func_801AD4B8(void) {
    u8 *s0 = func_801A1324__u4();
    s32 mode = *(u16 *)(D_801B352C__u4 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__u4(D_801B3544__u4 + 0x8C, mode);

    MulMatrix0__u4(D_801B36D4__u4, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801B3544__u4 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801B3544__u4 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801B3544__u4 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801B3530__u4 + 0x2);
    D_801B3548__u4 += 4;
}

void func_801AD570(void) {
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, s32);
    extern u8 *D_801B3544;
    extern u8 *D_801B3528;
    extern u8 *D_801B352C;
    extern u8 D_801B36D4[];
    extern s32 D_801B3548;
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801B36D4);
    SetTransMatrix(D_801B36D4);
    RotTrans(D_801B3544 + 0x94, s1 + 0x14, D_801B3528 + 0xF0);
    MulMatrix0(D_801B36D4, func_801A1440(D_801B3544 + 0x8C, *(u16 *)(D_801B352C + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801B3548 += 4;
}

void func_801AD624(void) {
    typedef struct { s16 m[3][3]; s32 t[3]; } LocalMatrix;
    extern u8 *func_801A1324(void);
    extern void *func_801A13B4__s(s16) __asm__("func_801A13B4");
    extern void RotMatrix__r(void *, void *) __asm__("RotMatrix");
    extern void MulMatrix(void *, void *);
    extern u8 *D_801B3544;
    extern u8 *D_801B3548__p __asm__("D_801B3548");
    extern u8 D_801B36D4[];
    LocalMatrix *temp_s1;
    LocalMatrix *temp_s3;
    s32 *temp_a0;
    LocalMatrix *m;

    temp_s1 = func_801A1324();
    temp_s3 = func_801A13B4__s(*(s16 *)((u8 *)D_801B3548__p + 4));
    m = (LocalMatrix *)&D_801B36D4;
    RotMatrix__r((s16 *)((u8 *)D_801B3544 + 0x8C), temp_s1);
    MulMatrix(temp_s1, m);
    MulMatrix(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801B3544 + 0x94);
    temp_a0 = temp_s1->t;
    *(s32 *)((u8 *)temp_a0 + 4) = *(s16 *)((u8 *)D_801B3544 + 0x96);
    *(s32 *)((u8 *)temp_a0 + 8) = *(s16 *)((u8 *)D_801B3544 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801B3548__p += 6;
}

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern void *func_801A1440__a8(void *, s32) __asm__("func_801A1440");
extern u8 *D_801B352C__a8 __asm__("D_801B352C");
extern u8 *D_801B3530__a8 __asm__("D_801B3530");
extern u8 *D_801B3544__a8 __asm__("D_801B3544");
extern s32 D_801B3548__a8 __asm__("D_801B3548");

void func_801AD6F8(void) {
    u8 *s0 = func_801A1324__a8();
    s32 mode = *(u16 *)(D_801B352C__a8 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__a8(D_801B3544__a8 + 0x8C, mode);

    *(s32 *)(s0 + 0x00) = *(s32 *)(v0 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(v0 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(v0 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(v0 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(v0 + 0x10);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801B3544__a8 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801B3544__a8 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801B3544__a8 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801B3530__a8 + 0x2);
    D_801B3548__a8 += 4;
}

void func_801AD7D8(void) {
    extern u8 D_801B36D4[];

    extern u8 *func_801A1324__d7d8(void) __asm__("func_801A1324");
    extern void RotMatrix__d7d8(u8 *, u8 *) __asm__("RotMatrix");
    extern void SetRotMatrix(void *);
    u8 *v0 = func_801A1324__d7d8();

    SetRotMatrix(D_801B36D4);
    SetTransMatrix(D_801B36D4);
    RotTrans((s32)(D_801B3544 + 0x94), v0 + 0x14, (s32)(D_801B3528 + 0xF0));
    RotMatrix__d7d8(D_801B3544 + 0x8C, v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801B3548 += 4;
}

extern s32 D_801B3548;

void func_801AD868(void) {
    D_801B3548 += 4;
}

void func_801AD880(void) {
    extern s32 func_801A11DC__b4(s16) __asm__("func_801A11DC");
    extern u8 *func_801A1324__b4(void) __asm__("func_801A1324");
    extern void CompMatrix__b4(void *, void *, void *) __asm__("CompMatrix");
    extern u8 *D_801B3544;
    extern s32 D_801B3548;
    extern u8 *D_801B352C;
    extern u8 *D_801B3530__b4 __asm__("D_801B3530");
    extern u8 D_801B36D4[];
    s16 id = *(s16 *)(D_801B3548 + 2);
    s32 newMatrix = func_801A11DC__b4(id);
    u8 *m = func_801A1324__b4();
    s32 saved = (s32)D_801B3544;
    u8 *source;
    u8 *other;

    D_801B3544 = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801B36D4;
    } else {
        source = func_801A1324__b4();
    }
    D_801B3544 = (u8 *)saved;
    saved = *(s16 *)(D_801B3548 + 4);
    other = m;
    if (saved != 0) {
        other = D_801B3544 + saved;
    }
    CompMatrix__b4(source, other, m);
    if (*(u16 *)(D_801B352C + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)((u8 *)D_801B3530__b4 + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801B3548 += 6;
}

extern u8 *func_801A1324(void);
extern void func_801A15C0(s32 *, s32 *);

void func_801AD978(void) {
    s32 v, prev;
    s32 *s0, *a0;
    s16 h4, h6;

    v = func_801A11DC(*(s16 *)(D_801B3548 + 2));
    prev = (s32)D_801B3544;
    D_801B3544 = (u8 *)v;
    h4 = *(s16 *)(D_801B3548 + 4);
    if (h4 == 0) s0 = (s32 *)func_801A1324(); else s0 = (s32 *)(v + h4);
    D_801B3544 = (u8 *)prev;
    h6 = *(s16 *)(D_801B3548 + 6);
    if (h6 == 0) a0 = (s32 *)func_801A1324(); else a0 = (s32 *)(prev + h6);
    func_801A15C0(a0, s0);
    D_801B3548 += 8;
}

void func_801ADA34(void) {
    s32 v = *(s16 *)(D_801B3548 + 2);

    D_801B3548 += 4;
    *(s16 *)(D_801B3544 + 0x9C) = v;
}

extern u8 *D_801B3548__dcc __asm__("D_801B3548");
extern u8 *D_801B3544__dcc __asm__("D_801B3544");
extern u8 *D_801B352C__dcc __asm__("D_801B352C");
extern u8 D_801B36D4__dcc[] __asm__("D_801B36D4");
extern u8 *func_801A11DC__dcc(s16) __asm__("func_801A11DC");
extern u8 *func_801A1324__dcc(void) __asm__("func_801A1324");
extern void func_801A293C__dcc(s16 *, s16 *, s32) __asm__("func_801A293C");
extern void CompMatrix__dcc(void *, void *, void *) __asm__("CompMatrix");
void func_801ADA58__impl(void) __asm__("func_801ADA58");
void func_801ADA58__impl(void) {
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801B3548__dcc + 2);
    if (id == 0) {
        var_s2 = D_801B3544__dcc;
    } else {
        var_s2 = (u8 *)func_801A11DC__dcc(id);
    }
    id = *(s16 *)(D_801B3548__dcc + 4);
    if (id == 0) {
        var_s1 = D_801B3544__dcc;
    } else {
        var_s1 = (u8 *)func_801A11DC__dcc(id);
    }
    var_s0 = (u8 *)func_801A1324__dcc();
    func_801A293C__dcc((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801B352C__dcc + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix__dcc((void *)D_801B36D4__dcc, (void *)var_s0, (void *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801B3548__dcc += 6;
}

void func_801ADB9C(void) {
    extern void RotMatrix__b9(void *, void *) __asm__("RotMatrix");
    extern void MulMatrix0__b9(void *, void *, void *) __asm__("MulMatrix0");
    extern void SetRotMatrix__b9(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix__b9(void *) __asm__("SetTransMatrix");
    extern void RotTrans__b9(void *, void *, void *) __asm__("RotTrans");
    extern u8 D_801B4114[];
    extern u8 *D_801B3544;
    extern u8 *D_801B3528;
    extern u8 *D_801B3548__b9 __asm__("D_801B3548");
    extern u8 D_801B3694[];
    u8 *s2;
    u8 **s5;
    u8 **s4;
    u8 **s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801B4114;
    s5 = &D_801B3544;
    s4 = &D_801B3528;
    s3 = &D_801B3548__b9;
    s0 = D_801B3694;
    s1 = *s4 + 0x20;
    s2 += *(s16 *)(*s3 + 2) << 5;
    RotMatrix__b9(*s5 + 0x8C, s1);
    MulMatrix0__b9(s0, s1, s2);
    SetRotMatrix__b9(s0);
    SetTransMatrix__b9(s0);
    s2 += 0x14;
    s1 = *s4 + 0xF0;
    RotTrans__b9(*s5 + 0x94, s2, s1);
    *(s16 *)(s2 - 2) = 0;
    *s3 += 4;
}

extern u8 D_801B4114[];
extern u8 *func_801A1324__c78(void) __asm__("func_801A1324");
extern void *func_801A1440__c78(s32, u32) __asm__("func_801A1440");
extern void SetRotMatrix__c78(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__c78(void *) __asm__("SetTransMatrix");
extern void RotTrans__c78(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__c78(void *, void *, void *) __asm__("MulMatrix0");

void func_801ADC78(void) {
    u8 *s1 = func_801A1324__c78();
    u8 *s0 = D_801B4114;

    s0 += *(s16 *)(D_801B3548 + 2) << 5;
    SetRotMatrix__c78(s0);
    SetTransMatrix__c78(s0);
    RotTrans__c78(D_801B3544 + 0x94, s1 + 0x14, D_801B3528 + 0xF0);
    MulMatrix0__c78(s0, func_801A1440__c78((s32)(D_801B3544 + 0x8C), *(u16 *)(D_801B352C + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801B3548 += 6;
}

void func_801ADD44(void) {
}

void func_801ADD4C(void) {
}

void func_801ADD54(void) {
}

__asm__(".globl func_801ADD5C\nfunc_801ADD5C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x24673684\n\t.word 0x8E043548\n\t.word 0x84633684\n\t.word 0x3C05801B\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA53544\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C068D99\n\t.word 0xACA40058\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE023548\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern u8 *D_801B3548__m1 __asm__("D_801B3548");
extern u8 *D_801B3544__m1 __asm__("D_801B3544");
extern u8 *D_801B3528__m1 __asm__("D_801B3528");
extern void (*D_801AF6F4__m1[])(void) __asm__("D_801AF6F4");
extern u8 *func_801A11DC__m1(s32) __asm__("func_801A11DC");
extern u8 *func_801A1440__m1(void *, s16) __asm__("func_801A1440");
extern void SetRotMatrix__m1(void *) __asm__("SetRotMatrix");
extern void RotTrans__m1(void *, void *, void *) __asm__("RotTrans");

void func_801ADDE4(void) {
    u8 *s1 = D_801B3544__m1;
    u8 *v0 = func_801A11DC__m1(*(s16 *)(D_801B3548__m1 + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    KEEP_ALIVE(s1);
    D_801B3544__m1 = v0;
    s0 = func_801A11DC__m1(a0);
    SetRotMatrix__m1(func_801A1440__m1(s0 + 0x8C, *(s16 *)(D_801B3548__m1 + 4)));
    tr = s0 + 0x94;
    __asm__ volatile("lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
        "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
        : : "r"(tr) : "at", "$2", "$3");
    RotTrans__m1(D_801B3544__m1 + 0x94, D_801B3528__m1 + 0xF0, D_801B3528__m1 + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(D_801B3528__m1 + 0xF0) << 16;
    t = *(s32 *)(D_801B3528__m1 + 0xF4);
    D_801B3544__m1 = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(D_801B3528__m1 + 0xF8) << 16;
    D_801AF6F4__m1[*(u8 *)(s1 + 0x18)]();
    D_801B3548__m1 += 6;
}

__asm__(".globl func_801ADF00\nfunc_801ADF00:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E42352C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C633538\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806B7E6\n\t.word 0x24510040\n\t.L801ADF68:\n\t.word 0x3C10801B\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801ADF98:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801B\n\t.word 0x8C623548\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC623548\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806B802\n\t.word 0x0004A900\n\t.L801ADFE4:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C433544\n\t.word 0x8C823548\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC823548\n\t.L801AE008:\n\t.word 0x1620002B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C453528\n\t.word 0x8C624094\n\t.word 0x24704094\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801B\n\t.word 0x8C433544\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801AE0B8:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C068913\n\t.word 0x02203821\n\t.word 0x3C03801B\n\t.word 0x8C63352C\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801B\n\t.word 0x16400005\n\t.word 0x3C02801B\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B848\n\t.word 0x00408021\n\t.L801AE114:\n\t.word 0x8C423544\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801AE120:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C433528\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806B892\n\t.word 0xAE02001C\n\t.L801AE15C:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C423528\n\t.word 0x3C04801B\n\t.word 0x8C4300F0\n\t.word 0x248436D4\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806B892\n\t.word 0xA6000012\n\t.L801AE1B0:\n\t.word 0x8C443528\n\t.word 0x3C03801B\n\t.word 0x8C8200F0\n\t.word 0x8C633544\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x2463F6F4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B892\n\t.word 0x00000000\n\t.L801AE210:\n\t.word 0x8E42352C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E023548\n\t.word 0x0806B891\n\t.word 0x24420008\n\t.L801AE238:\n\t.word 0x8E023548\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AE244:\n\t.word 0xAE023548\n\t.L801AE248:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801AE270(void) {
}

void func_801AE278(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AE280_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801AE280_B;

extern func_801AE280_A *D_801B3544__a15f4_801AE280 __asm__("D_801B3544");
extern func_801AE280_B *D_801B3548__a15f4_801AE280 __asm__("D_801B3548");
extern s32 func_801A16FC__a15f4_801AE280(s32) __asm__("func_801A16FC");
extern void func_801A1188__a15f4_801AE280(s32) __asm__("func_801A1188");

void func_801AE280(void) {
    func_801AE280_B *b = D_801B3548__a15f4_801AE280;

    D_801B3544__a15f4_801AE280->unkBC = 0;
    D_801B3544__a15f4_801AE280->unkCC = D_801B3544__a15f4_801AE280->unkCC & 0x02FFFFFF;
    D_801B3544__a15f4_801AE280->unkD8 = func_801A16FC__a15f4_801AE280(b->unk2);
    func_801A1188__a15f4_801AE280(1);
    D_801B3548__a15f4_801AE280 = (func_801AE280_B *)((u8 *)D_801B3548__a15f4_801AE280 + 4);
}

extern void func_801AE280(void);
extern u8 *D_801B3544;
void func_801AE2FC(void) {
    func_801AE280();
    D_801B3544[0x1C] = 0x2;
}

extern void func_801AE280(void);
extern u8 *D_801B3544;
extern s32 D_801B3548;
void func_801AE328(void) {
    func_801AE280();
    D_801B3544[0x1C] = 0x9;
    { s32 p2=D_801B3548; u8 *p1=D_801B3544; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801B3548=p2+0x2; }
}

typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AE370_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_801AE370_B;

extern func_801AE370_A *D_801B3544__a16e4_801AE370 __asm__("D_801B3544");
extern func_801AE370_B *D_801B3548__a16e4_801AE370 __asm__("D_801B3548");
extern s32 func_801A16FC__a16e4_801AE370(s32) __asm__("func_801A16FC");
extern s32 func_801A1188__a16e4_801AE370(s32) __asm__("func_801A1188");

void func_801AE370(void) {
    s32 v;

    D_801B3544__a16e4_801AE370->unkCC = (D_801B3544__a16e4_801AE370->unkCC & 0x02000000) | 0x00808080;
    D_801B3544__a16e4_801AE370->unkD8 = func_801A16FC__a16e4_801AE370(D_801B3548__a16e4_801AE370->unk4);
    v = D_801B3548__a16e4_801AE370->unk6;
    D_801B3544__a16e4_801AE370->unkBC = 0;
    D_801B3544__a16e4_801AE370->unkB8 = v << 4;
    func_801A1188__a16e4_801AE370(D_801B3548__a16e4_801AE370->unk2);
    D_801B3548__a16e4_801AE370 = (func_801AE370_B *)((u8 *)D_801B3548__a16e4_801AE370 + 8);
}

void func_801AE408(void) {
    extern u8 *func_801A16FC(s32);
    extern void func_801A1188(s32);
    extern u8 *D_801B352C;
    extern u8 *D_801B3544;
    extern u8 *func_801A16FC(s32);
    extern void func_801A1188(s32);
    register u8 **pp78 asm("s1") = &D_801B3544;
    register u8 **pp7c asm("s0") = &D_801B3548;
    register u8 *p60 asm("v1");
    u8 *p7c = *pp7c;
    u8 *temp;

    *(s32 *)(*pp78 + 0xBC) = 0;
    temp = *(s32 *)(*pp78 + 0xCC) & 0x2FFFFFF;
    *(s32 *)(*pp78 + 0xCC) = temp;
    temp = func_801A16FC(*(s16 *)(p7c + 2));
    p60 = D_801B352C;
    *(s32 *)(*pp78 + 0xD8) = temp;
    func_801A1188(*(u16 *)(p60 + 0x4A) >> 9);
    *pp7c += 4;
}

extern s32 D_801B3548;
void func_801AE490(void) {
    u8 *p = D_801B3544;
    s32 pos = D_801B3548;

    *(s32 *)(p + 0xBC) = pos + 2;
    D_801B3548 = pos + 8;
}

void func_801AE4B4(void) {
}

void func_801AE4BC(void) {
}

void func_801AE4C4(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801B3548");
extern void func_801A1188__td094__t1348(s32) __asm__("func_801A1188");
extern u8 *D_801CCF78__td094 __asm__("D_801B3544");

void func_801AE4CC__impl(void) __asm__("func_801AE4CC");
void func_801AE4CC__impl(void) {
    // Register pins preserve the original instruction order.
    register s32 step asm("$2");
    register u8 *dst asm("$3");
    register u8 *p asm("$4");
    u8 *cursor;

    dst = D_801CCF78__td094;
    step = *(s16 *)(D_801CCF7C__td094 + 2);
    *(s32 *)(dst + 0xB8) = step;
    func_801A1188__td094__t1348(2);
    p = D_801CCF78__td094;
    p[0x1C] = 2;
    cursor = D_801CCF7C__td094;
    *(u32 *)(p + 0xCC) = FUNC_801AD094_FLAG;
    D_801CCF7C__td094 = cursor + 4;
}


extern void func_801AE4CC(void);
extern u8 *D_801B3544;
void func_801AE534(void) {
    func_801AE4CC();
    D_801B3544[0x1C] = 0x3;
}

void func_801AE560(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801B3544)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801B3548)\n"
                     "\tlui $3,%%hi(D_801B352C)\n"
                     "\tlw $2,%%lo(D_801B3548)($16)\n"
                     "\tlw $4,%%lo(D_801B3544)($17)\n"
                     "\tlw $3,%%lo(D_801B352C)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_801A114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801B3544)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801B3548)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801B3548)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

extern u8 *D_801B352C;
extern u8 *D_801B3544;
extern s32 D_801B3548;
extern void *func_801A11DC__p22b6(s16) __asm__("func_801A11DC");
extern void *func_801A114C__p22b6(s32) __asm__("func_801A114C");
extern s32 func_801A1674__p22b6(s16) __asm__("func_801A1674");

void func_801AE5D8(void) {
    s32 n;
    u8 *p;
    u8 *p2;
    s32 r;
    s32 newc;

    n = *(s16 *)(D_801B3548 + 2);
    *(s32 *)(D_801B3544 + 0xB8) = n;
    p = func_801A11DC__p22b6(n);
    func_801A114C__p22b6(D_801B352C[0x42]);
    p2 = D_801B3544;
    p2[0x1C] = 4;
    *(u32 *)(p2 + 0xCC) = (*(u32 *)(p2 + 0xCC) & 0x02000000) | 0x20000000;
    n = *(s16 *)(p + 0x8E);
    *(s32 *)(D_801B3544 + 0xBC) = func_801A1674__p22b6(n);
    *(s32 *)(D_801B3544 + 0xC0) = func_801A1674__p22b6(n);
    r = func_801A1674__p22b6(n);
    newc = D_801B3548 + 4;
    p2 = (u8 *)(D_801B3544 + 0xC4);
    *(s32 *)p2 = r;
    D_801B3548 = newc;
}

void func_801AE6A0(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801AE6A0_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801B3544;
    u8 *src = (u8 *)D_801B3548;

    *((s32 *) (dst + 0xB8)) = *((s16 *) (src + 2));
    t0 = *((s16 *) (src + 4));
    v0 = (*((s16 *) (src + 6))) << 8;
    new_var = src;
    t1 = (*((s16 *) (src + 8))) << 16;
    *((s32 *) (dst + 0xBC)) = (t0 | v0) | t1;
    t0 = *((s16 *) (src + 0xA));
    cc = ((*((s32 *) (dst + 0xCC))) & 0x02000000) | 0x38000000;
    v0 = (*((s16 *) (new_var + 0xC))) << 8;
    t1 = (*((s16 *) (src + 0xE))) << 16;
    *((s32 *) (dst + 0xCC)) = cc;
    { s32 tmp = v0; v0 = t0 | tmp; }
    *((u8 *) (dst + 0x1C)) = 0x1A;
    *((s32 *) (dst + 0xCC)) = cc;
    ((func_801AE6A0_C0 *) dst)->unkC0 = v0 | t1;
    D_801B3544[0x18] = 0;
    func_801A114C__p22b6(*((u8 *) (D_801B352C + 0x42)));
    D_801B3548 = D_801B3548 + 0x10;
}

void func_801AE76C(void) {
}

void func_801AE774(void) {
    s32 var_v1;
    var_v1 = *(s16 *)(D_801B3548 + 0x2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)((u8 *)D_801B3544 + 0xE1) = (u8) var_v1;
    D_801B3548 += 4;
}

void func_801AE7B4(void) {
    extern void SetFogNear(s16, s16);
    u8 **pg = &D_801B3544;
    u8 *e = *pg;
    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801B3548 += 2;
}

void func_801AE81C(void) {
    extern void SetFogFar(s16, s16);
    u8 **pg = &D_801B3544;
    u8 *e = *pg;
    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801B3548 += 2;
}

void func_801AE884(void) {
    extern s32 D_801B3548;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801B3548;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801B3548 = d;
}

__asm__(".globl func_801AE89C\nfunc_801AE89C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C433540\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801B\n\t.word 0x8C433530\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801B\n\t.word 0x8C472FC8\n\t.word 0x3C02801B\n\t.word 0x244635D4\n\t.word 0x8CE8001C\n\t.word 0x3C02801B\n\t.word 0x00E82021\n\t.word 0x24473554\n\t.word 0x2408FFFF\n\t.word 0x3C02801B\n\t.word 0xAC640090\n\t.word 0xAC443544\n\t.L801AE8FC:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801B\n\t.word 0x8CC33538\n\t.word 0x3C02801B\n\t.word 0xA0403554\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801B\n\t.word 0xAC600040\n\t.word 0x8C443540\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0404410\n\t.word 0x3C02801B\n\t.word 0x8C43352C\n\t.word 0x240200FF\n\t.word 0xA0824411\n\t.word 0x3C02801B\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C423530\n\t.word 0x3C03801B\n\t.word 0xA04000A2\n\t.word 0x8CC23538\n\t.word 0x24673ED4\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801AE9B0:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C833538\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C473544\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801AE9E0:\n\t.word 0xACE00000\n\t.word 0x8C823538\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801AEA00:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C423544\n\t.word 0x0C06BB3F\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D023538\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801AEA3C:\n\t.word 0x8D033538\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C423530\n\t.word 0x8C633544\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801AE89C();                                  /* extern */
extern s16 *D_801B3540;

void func_801AEAC8(void) {
    *D_801B3540 = 1;
    func_801AE89C();
}


void func_801AEAF4(void) {
    __asm__ volatile(
        ".equ\tw801AEAF4_s,0x801A758C\n\t"
        ".equ\tw801AEAF4_a4,0x801A75A4\n\t"
        ".equ\tw801AEAF4_a0,0x801A75A0\n\t"
        ".equ\tw801AEAF4_88,0x801A7588\n\t"
        ".equ\tw801AEAF4_b0,0x801A75B0\n\t"
        ".equ\tw801AEAF4_9c,0x801A759C\n\t"
        ".equ\tw801AEAF4_94,0x801A7594\n\t"
        ".equ\tw801AEAF4_c1,0x801A2238\n\t"
        ".equ\tw801AEAF4_c2,0x801A2580\n\t"
        ".set\tnoreorder\n\t"
        "lui $2,%hi(w801AEAF4_s)\n\t"
        "lw $3,%lo(w801AEAF4_s)($2)\n\t"
        "addiu $29,$29,-40\n\t"
        "sw $31,32($29)\n\t"
        "sw $19,28($29)\n\t"
        "sw $18,24($29)\n\t"
        "sw $17,20($29)\n\t"
        "sw $16,16($29)\n\t"
        "lbu $4,0xD0($3)\n\t"
        "lbu $2,0xD1($3)\n\t"
        "nop\n\t"
        "sltu $2,$4,$2\n\t"
        "beq $2,$0,1f\n\t"
        "lui $16,%hi(w801AEAF4_a4)\n\t"
        "lui $17,%hi(w801AEAF4_a0)\n\t"
        "lw $19,%lo(w801AEAF4_a4)($16)\n\t"
        "lw $18,%lo(w801AEAF4_a0)($17)\n\t"
        "addiu $2,$4,1\n\t"
        "jal w801AEAF4_c1\n\t"
        "sb $2,0xD0($3)\n\t"
        "lui $4,%hi(w801AEAF4_88)\n\t"
        "addu $2,$19,$0\n\t"
        "sw $19,%lo(w801AEAF4_a4)($16)\n\t"
        "sw $18,%lo(w801AEAF4_a0)($17)\n\t"
        "lh $19,2($19)\n\t"
        "lw $3,%lo(w801AEAF4_88)($4)\n\t"
        "addu $2,$2,$19\n\t"
        "sw $2,%lo(w801AEAF4_a4)($16)\n\t"
        "sb $0,0x44($3)\n\t"
        "lw $2,%lo(w801AEAF4_88)($4)\n\t"
        "j w801AEAF4_c2\n\t"
        "sh $0,0x3E($2)\n"
        "1:\n\t"
        "lui $2,%hi(w801AEAF4_b0)\n\t"
        "addiu $2,$2,%lo(w801AEAF4_b0)\n\t"
        "addiu $19,$0,-1\n\t"
        "addiu $3,$0,31\n"
        "2:\n\t"
        "sw $19,0($2)\n\t"
        "addiu $3,$3,-1\n\t"
        "bgez $3,2b\n\t"
        "addiu $2,$2,4\n\t"
        "lui $2,%hi(w801AEAF4_9c)\n\t"
        "lw $2,%lo(w801AEAF4_9c)($2)\n\t"
        "nop\n\t"
        "sw $0,8($2)\n\t"
        "lui $2,%hi(w801AEAF4_a0)\n\t"
        "lw $3,%lo(w801AEAF4_a0)($2)\n\t"
        "lui $2,%hi(w801AEAF4_a4)\n\t"
        "sw $0,%lo(w801AEAF4_a4)($2)\n\t"
        "lui $2,%hi(w801AEAF4_88)\n\t"
        "lw $4,%lo(w801AEAF4_88)($2)\n\t"
        "sw $0,8($3)\n\t"
        "sw $0,4($3)\n\t"
        "sw $0,0($3)\n\t"
        "lui $3,%hi(w801AEAF4_94)\n\t"
        "lw $3,%lo(w801AEAF4_94)($3)\n\t"
        "addiu $2,$0,-1\n\t"
        "sh $2,0x3E($4)\n\t"
        "addiu $2,$0,4\n\t"
        "sh $0,0x18($3)\n\t"
        "sh $2,0x1A($3)\n\t"
        "lw $31,32($29)\n\t"
        "lw $19,28($29)\n\t"
        "lw $18,24($29)\n\t"
        "lw $17,20($29)\n\t"
        "lw $16,16($29)\n\t"
        "addiu $29,$29,40\n\t"
        ".set\treorder");
}


void func_801AEC04(void) {
    extern u8 *D_801B3538__fAEC04 __asm__("D_801B3538");
    extern u8 *D_801B3530__fAEC04 __asm__("D_801B3530");
    extern void func_801AECDC(void);
    s32 timer = *(s16 *)(D_801B3538__fAEC04 + 0x1A);

    if (timer > 0) {
        *(s16 *)(D_801B3538__fAEC04 + 0x1A) = timer - 1;
        return;
    }
    func_801AECDC();
    if (*(u32 *)(D_801B3530__fAEC04 + 0x70) != 0) {
        *(u32 *)(D_801B3530__fAEC04 + 0x74) = 0;
        *(u32 *)(D_801B3530__fAEC04 + 0x70) = 0;
    }
}

void func_801AEC68(void) {
    extern u8 *D_801B3530__b4 __asm__("D_801B3530");
    extern s32 D_801B3548;
    s32 v = *(u8 *)((u8 *)D_801B3530__b4 + 0xD0);

    if ((u32)v >= (u32)*(u8 *)((u8 *)D_801B3530__b4 + 0xD1)) {
        D_801B3548 += *(s16 *)((u8 *)D_801B3548 + 2);
        return;
    }
    *(u8 *)((u8 *)D_801B3530__b4 + 0xD0) = (u8)(v + 1);
    func_801AECFC();
    D_801B3548 += 4;
}

void func_801AECDC(void) {
    extern u8 *D_801B3540__w __asm__("D_801B3540");
    extern u8 *D_801B3538__w __asm__("D_801B3538");
    u8 *p74 = D_801B3540__w;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801B3538__w;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

typedef struct {
    u8 pad00[0xC0];
    void *unkC0;
    u8 padC4[0xCC - 0xC4];
    void *unkCC;
    u8 unkD0;
} w801AECFC_State;

typedef struct {
    u8 unk0;
    u8 pad1[3];
    void *unk4;
} w801AECFC_Entry;

typedef struct {
    u8 pad00[8];
    void *unk8;
    u8 pad0C[0x10 - 0xC];
    u8 unk10;
} w801AECFC_Item;

typedef struct {
    u8 pad00[0x41];
    u8 unk41;
    u8 pad42[0x44 - 0x42];
    u8 unk44;
    u8 pad45[0x48 - 0x45];
    u8 unk48;
    u8 pad49[0x4E - 0x49];
    u16 unk4E;
} w801AECFC_Ctrl;

typedef struct {
    u8 pad00[0x1B];
    u8 unk1B;
} w801AECFC_Out;

extern w801AECFC_State *D_801B3530__w801AECFC __asm__("D_801B3530");
extern u8 *D_801B3538__w801AECFC __asm__("D_801B3538");
extern w801AECFC_Out *D_801B3544__w801AECFC __asm__("D_801B3544");
extern u16 D_800EF2D0__w801AECFC[] __asm__("D_800EF2D0");

void func_801AECFC(void) {
    register w801AECFC_State *st asm("$3");
    register w801AECFC_Entry *entry asm("$5");
    register w801AECFC_Item *item asm("$6");
    register u8 *ctrl asm("$4");
    register u8 *src asm("$5");
    register u16 *dst asm("$3");
    register s32 i asm("$7") = 0;
    register s32 mask asm("$8");
    register s32 count asm("$7");
    register u8 *p asm("$3");
    register s32 idx asm("$5");
    register u32 val asm("$6");
    register s32 bit asm("$4");

    __asm__ volatile(
        "lui $2,%%hi(D_801B3530)\n\t"
        "lw $3,%%lo(D_801B3530)($2)\n\t"
        "nop\n\t"
        "lbu $4,0xD0($3)\n\t"
        "lw $5,0xC0($3)\n\t"
        "sll $2,$4,2\n\t"
        "addu $2,$2,$4\n\t"
        "lw $6,4($5)\n\t"
        "sll $4,$2,2\n\t"
        "addu $6,$6,$4\n\t"
        "sw $6,0xCC($3)\n\t"
        "lui $3,%%hi(D_801B3538)\n\t"
        "lw $4,%%lo(D_801B3538)($3)\n\t"
        "lbu $2,0($5)\n\t"
        "nop\n\t"
        "sb $2,0x44($4)\n\t"
        "lw $2,4($5)\n\t"
        "addu $7,$0,$0\n\t"
        "lw $2,8($2)\n\t"
        "lw $4,%%lo(D_801B3538)($3)\n\t"
        "lbu $2,0($2)\n\t"
        "lui $5,%%hi(D_800EF2D0)\n\t"
        "sb $2,0x48($4)\n\t"
        "lw $2,%%lo(D_801B3538)($3)\n\t"
        "addiu $5,$5,-3376\n\t"
        "addiu $3,$2,78"
        : "=r"(st), "=r"(entry), "=r"(item), "=r"(ctrl), "=r"(src), "=r"(dst), "=r"(i));

    do {
        *dst = *(u16 *)src;
        src += 0x9C;
        dst++;
        i++;
    } while (i < 7);
    __asm__ volatile(
        ".set\tnoreorder\n\t"
        "addu $8,$0,$0\n\t"
        "lbu $7,0x10($6)\n\t"
        "lw $3,8($6)\n\t"
        "blez $7,1f\n\t"
        "addu $5,$8,$0\n\t"
        "lui $9,%%hi(D_801B3538)\n"
        "0:\n\t"
        "lbu $6,0($3)\n\t"
        "addiu $4,$0,1\n\t"
        "sllv $4,$4,$6\n\t"
        "and $2,$8,$4\n\t"
        "bne $2,$0,2f\n\t"
        "nop\n\t"
        "lw $2,%%lo(D_801B3538)($9)\n\t"
        "nop\n\t"
        "addu $2,$2,$5\n\t"
        "sb $6,0x48($2)\n\t"
        "lw $2,%%lo(D_801B3538)($9)\n\t"
        "or $8,$8,$4\n\t"
        "addu $2,$2,$6\n\t"
        "sb $5,0xCC($2)\n\t"
        "addiu $5,$5,1\n"
        "2:\n\t"
        "addiu $7,$7,-1\n\t"
        "bgtz $7,0b\n\t"
        "addiu $3,$3,0x18\n\t"
        ".set\treorder\n"
        "1:"
        : "=r"(mask), "=r"(idx), "=r"(count), "=r"(p), "+r"(item));

    D_801B3544__w801AECFC->unk1B = *(u8 *)((u8 *)D_801B3538__w801AECFC + 0x48);
    *(u8 *)((u8 *)D_801B3538__w801AECFC + 0x41) = idx;
}

__asm__(".globl func_801AEE08\nfunc_801AEE08:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801AEE30:\n\t.word 0x3C06801B\n\t.word 0x8CC5352C\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24423554\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801AEE70:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC4352C\n\t.word 0x8C433530\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA23544\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801AEEA4:\n\t.word 0x8C44352C\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C653544\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x04600016\n\t.word 0xAC433548\n\t.L801AEECC:\n\t.word 0x3C04801B\n\t.word 0x8C83352C\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82352C\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801AEF04:\n\t.word 0x8C43352C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BB8C\n\t.word 0xA0620044\n\t.L801AEF20:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BBB3\n\t.word 0xA464000C\n\t.L801AEF54:\n\t.word 0x3C11801B\n\t.L801AEF58:\n\t.word 0x3C10801B\n\t.word 0x8E223548\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E02352C\n\t.word 0x2463FA84\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06352C\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C453544\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E233548\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BBB3\n\t.word 0xAC430000\n\t.L801AEFE8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801B352C;
extern s32 D_801B3548;
void func_801AF000(void) {
    u8 *p = D_801B352C;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B3548 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801AF02C_pA_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801AF02C_pA_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801AF02C_pA_Q;

extern func_801AF02C_pA_P *D_801B352C_pA __asm__("D_801B352C");
extern func_801AF02C_pA_Z *D_801B3544_pA __asm__("D_801B3544");
extern func_801AF02C_pA_Q *D_801B3538_pA __asm__("D_801B3538");
extern s32 D_801B3548_pA __asm__("D_801B3548");
extern u16 D_801B3ED4_pA[] __asm__("D_801B3ED4");

void func_801AF02C(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801B352C_pA->f43 == 0) {
        D_801B3544_pA->f0 = 0;
        D_801B3544_pA->f4 = 0;
        D_801B3544_pA->f8 = 0;
        D_801B3544_pA->fC = 0;
        val = D_801B352C_pA->f42;
        func_801A1030(val);
        func_801A10EC(val);
        D_801B3538_pA->f18 = D_801B3538_pA->f18 - 1;
        table = D_801B3ED4_pA;
        D_801B352C_pA->f3E = D_801B3544_pA->fC8;
        D_801B3548_pA = 0;
        D_801B352C_pA->f44 = D_801B352C_pA->f44 - 1;
        val = D_801B3544_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801B3548_pA = 0;
        *(s16 *)&D_801B352C_pA->f3E = -0x8000;
    }
}

void func_801AF128(void) {
    extern u8 *D_801B3548__f128 __asm__("D_801B3548");
    extern func_801A11DC_Base *D_801B3530__f128 __asm__("D_801B3530");
    extern void func_801AF02C(void);

    if (func_801A11DC(*(s16 *)(D_801B3548__f128 + 2)) == D_801B3530__f128->unk90) {
        func_801AF02C();
    } else {
        *(u16 *)(D_801B352C + 0x3E) = 0x80;
    }
}

void func_801AF18C(void) {
}

void func_801AF194(void) {
    if (*D_801B3530 & 0x8000) {
        D_801B3548 += 4;
    } else {
        D_801B3548 += *(s16 *)(D_801B3548 + 2);
    }
}

void func_801AF1EC(void) {
    if (*D_801B3530 & 0x8000) {
        D_801B3548 += *(s16 *)(D_801B3548 + 2);
    } else {
        D_801B3548 += 4;
    }
}

extern s32 D_801B3548;

void func_801AF244(void) {
    D_801B3548 += 4;
}

void func_801AF25C(void) {
    /* The 0x2000 flag is read unsigned. */
    if (*(u16 *)D_801B3530 & 0x2000) {
        D_801B3548 += 4;
    } else {
        D_801B3548 += *(s16 *)(D_801B3548 + 2);
    }
}

extern s32 D_801B3548__801AF2B4 __asm__("D_801B3548");
extern u8 *D_801B3544__801AF2B4 __asm__("D_801B3544");
extern u8 *D_801B352C__801AF2B4 __asm__("D_801B352C");
extern s32 func_801A16CC__801AF2B4(s16) __asm__("func_801A16CC");
void func_801AF2B4(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801B3548__801AF2B4;
    v = func_801A16CC__801AF2B4(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801B3544__801AF2B4 + 0xC8);
    D_801B3548__801AF2B4 = D_801B3548__801AF2B4 + 4;
    if (r != 0) {
        *(s16 *)(D_801B352C__801AF2B4 + 0x3E) = r;
    }
}

void func_801AF328(void) {
    extern u8 *D_801B3538__f20 __asm__("D_801B3538");
    extern s32 D_801B3548__f20 __asm__("D_801B3548");
    extern u8 *D_801B3544__f20 __asm__("D_801B3544");
    extern u8 *D_801B352C__f20 __asm__("D_801B352C");
    s32 v = *(s16 *)(D_801B3548__f20 + 2);
    u8 *t = D_801B3538__f20;
    u8 i = *(u8 *)(D_801B3544__f20 + 0x1B);
    v *= *(u8 *)(t + i + 0xCC);
    D_801B3548__f20 += 4;
    *(u16 *)(D_801B352C__f20 + 0x3E) = v << 7;
}


void func_801AF378(void) {
    extern u8 *D_801B3528, *D_801B3544;
    extern s32 D_801B3548;
    extern void func_801A1638(void);
    *(u32 *)(D_801B3528 + 0xF0) = *(u32 *)(D_801B3544 + 0xC4);
    func_801A1638();
    D_801B3548 += 2;
}

__asm__(".globl func_801AF3BC\nfunc_801AF3BC:\n\t.word 0x3C02801B\n\t.word 0x8C42352C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801AF3DC:\n\t.word 0x3C06801B\n\t.word 0x8CC5352C\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24423554\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801AF41C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC4352C\n\t.word 0x8C433530\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA23544\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801AF450:\n\t.word 0x8C44352C\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C653544\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x1C600016\n\t.word 0xAC433548\n\t.L801AF478:\n\t.word 0x3C04801B\n\t.word 0x8C83352C\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82352C\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801AF4B0:\n\t.word 0x8C43352C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BCF7\n\t.word 0xA0620044\n\t.L801AF4CC:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BD1E\n\t.word 0xA464000C\n\t.L801AF500:\n\t.word 0x3C11801B\n\t.L801AF504:\n\t.word 0x3C10801B\n\t.word 0x8E223548\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E02352C\n\t.word 0x2463FA84\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06352C\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C453544\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E233548\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BD1E\n\t.word 0xAC430000\n\t.L801AF594:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801AF5AC(void) {
    extern s16 * D_801B3530;
    (*(u16 *)((u8 *)((u8 *)D_801B3530) + 0xA0)) = 0x233;
}
