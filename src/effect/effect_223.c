/**
 * @file effect_223.c
 * @brief Meteor
 */
#include "common.h"
#include "psxsdk/inline_c.h"

extern void *func_801A13B4(u16);
extern u8 *D_801BFD94;
extern void SetFogNear(s16, s16);
extern void SetFogFar(s16, s16);
extern void func_801A1AA8(s32);


typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;


__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x24421170\n\t.word 0x3C03801C\n\t.word 0xAC62F814\n\t.word 0x3C02801C\n\t.word 0x244214E4\n\t.word 0x02002021\n\t.word 0x2463F814\n\t.word 0x0C068023\n\t.word 0xAC620004\n\t.word 0x0C06C1BC\n\t.word 0x3C10801C\n\t.word 0x0C06BF03\n\t.word 0x2610F804\n\t.word 0x02002021\n\t.word 0x3C05801C\n\t.word 0x24A5F7F4\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A008C(u8 *arg0) {
    extern void func_801A0184(void), func_801A00DC(void), func_801A0234(void), func_801A0214(void);
    extern u8 *D_801BFD80;
    func_801A0184();
    *(u8 **)((u8 *)D_801BFD80 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801BFD80 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801BFD80;

void func_801A00DC(void) {
    *D_801BFD80 = 0x5C00;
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
extern s16 *D_801BFD80;

void func_801A0120(void) {
    if (*D_801BFD80 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

extern s32 D_801B0890[];
extern s32 D_801BFD84;
extern s32 D_801BFD8C;
extern s32 D_801DE420__w __asm__("D_801BFD80");
extern s32 D_801DE428__w __asm__("D_801BFD88");
extern s32 D_801DE430__w __asm__("D_801BFD90");

void func_801A0184(void) {
    extern s32 D_801B0890[];
    extern u8 *D_801BFD78;
    extern u8 *D_801BFD7C;
    extern s32 D_801DE420__w __asm__("D_801BFD80");
    extern s32 D_801BFD84;
    extern s32 D_801DE428__w __asm__("D_801BFD88");
    extern s32 D_801BFD8C;
    extern s32 D_801DE430__w __asm__("D_801BFD90");
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801BFD78 = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801B0890[2];
    D_801BFD7C = p;
    *(s32 *)(p + 8) = t1;
    D_801DE420__w = t1;
    t2 = D_801B0890[3];
    *(s32 *)(p + 0xC) = t2;
    D_801BFD84 = t2;
    t3 = D_801B0890[4];
    *(s32 *)(p + 0x10) = t3;
    D_801DE428__w = t3;
    t4 = D_801B0890[5];
    *(s32 *)(p + 0x14) = t4;
    D_801BFD8C = t4;
    t5 = D_801B0890[6];
    *(s32 *)(p + 0x18) = t5;
    D_801DE430__w = t5;
}



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x2446FEA4\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801C\n\t.word 0x34634000\n\t.word 0x8C44FD80\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801C\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C42FD7C\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801C\n\t.word 0x8C43FD88\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801C\n\t.word 0x8C47F814\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24660750\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C620750\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801C\n\t.word 0xA443FED4\n\t.word 0x2442FED4\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801C\n\t.word 0x2442FEC4\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801C\n\t.word 0xAC450008\n\t.word 0x3C02801C\n\t.word 0x247008E4\n\t.word 0x8C44FD78\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801C\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC5FD80\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801C\n\t.word 0x8C43FD8C\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801C\n\t.word 0x8C43FD90\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C42FD90\n\t.word 0x8CC5FD80\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801C\n\t.word 0xAC43FE24\n\t.word 0x8C840004\n\t.word 0x3C02801C\n\t.word 0xAC43FDA4\n\t.word 0xA0A000D0\n\t.word 0x8CC3FD80\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0xA0400C60\n\t.word 0x240200FF\n\t.word 0xA0620C61\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} FileStruct;

void func_801A0500(void) {
    extern u8 D_801C0A64[];
    extern u8 D_801C0B24[];
    extern s16 *D_801BFD80;
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32);
    extern void *SetDefDrawEnv(void *, s32, s32, s32, s32);
    extern void *SetDefDispEnv(void *, s32, s32, s32, s32);

    if (((FileStruct *)D_801BFD80)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((FileStruct *)D_801BFD80)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801C0A64, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801C0A64 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C0B24, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C0B24 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801C0A64 + 0x74) = 1;
        *(u8 *)(D_801C0A64 + 0x18) = 1;
        *(u16 *)(D_801C0B24 + 0x1E) = 8;
        *(u16 *)(D_801C0B24 + 0xA) = 8;
        *(u16 *)(D_801C0B24 + 0x22) = 0xE0;
        *(u16 *)(D_801C0B24 + 0xE) = 0xE0;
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
    extern func_801A0608_State *D_801BFD80__st __asm__("D_801BFD80");
    extern func_801A0608_Shorts D_801BFED4;
    extern func_801A0608_Longs D_801BFEC4;
    s32 control;
    s32 flags;

    flags = D_801BFD80__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801BFD80__st->unk40;
        if (control & 0x8000) {
            D_801BFED4.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801BFED4.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801BFED4.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801BFED4.unk0 += 0x20;
        }
        if (control & 4) {
            D_801BFED4.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801BFED4.unk4 += 0x20;
        }
        if (control & 1) {
            D_801BFEC4.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801BFEC4.unk8 += 0x20;
        }
    }
    flags = D_801BFD80__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801BFD80__st->unk40;
        if (control & 0x8000) {
            D_801BFEC4.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801BFEC4.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801BFEC4.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801BFEC4.unk4 += 0x100;
        }
        if (control & 1) {
            D_801BFEC4.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801BFEC4.unk8 += 0x100;
        }
        if (control & 4) {
            D_801BFEC4.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801BFEC4.unk8 += 0x10;
        }
    }
}

s32 func_801A0850(void) {
    extern s16 * D_801BFD80;
    return (*(u8 *)((u8 *)((u8 *)D_801BFD80) + 0x61)) & 1;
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
extern func_801A0868_S60 *D_801BFD7C__801A0868 __asm__("D_801BFD7C");
extern func_801A0868_S64 *D_801BFD80__801A0868 __asm__("D_801BFD80");
extern func_801A0868_Slot *volatile D_801BFD98__801A0868 __asm__("D_801BFD98");
extern void func_800C4764(u8 *, s32, s32);

void func_801A0868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_801A0868_Slot *cur asm("v1");
    table = D_801BFD80__801A0868->unkC4;
    offset = (D_801BFD7C__801A0868->unk4A >> 9) * 4;
    cur = D_801BFD98__801A0868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801BFD98__801A0868 = (func_801A0868_Slot *)((u8 *)D_801BFD98__801A0868 + 4);
}

extern u8 D_801C0C60;
extern u8 *D_801BFD7C;
extern u8 *D_801BFD94;
extern s32 D_801BFD98;
extern u8 D_800F1B7C;
extern s32 func_801A0B44(s32);
extern void func_800C49A8(s32, s32, s32);

void func_801A08D8(void) {
    s32 ret;
    u32 p;

    if (D_801C0C60 == 0) {
        u8 **pp = &D_801BFD7C;
        ret = func_801A0B44((*(u16 *)(*pp + 0x4A) >> 9) & 0xF);
        p = (u32)D_801BFD80 + 0xA3;
        if (*(u16 *)(*pp + 0x4A) & 0x8000) {
            D_800F1B7C = 0;
        }
        func_800C49A8(ret, p, ret);
        D_801BFD98 += 2;
    } else {
        *(u16 *)(D_801BFD7C + 0x3E) = *(u16 *)(D_801BFD94 + 0xC8);
    }
}

void func_801A098C(void) {
    extern u8 *D_801BFD7C;
    extern s32 D_801BFD98;

    if (*(u8 *)((u8 *)D_801BFD80 + 0xA3) == 0) {
        *(s16 *)((u8 *)D_801BFD7C + 0x3E) = *(u16 *)((u8 *)D_801BFD94 + 0xC8);
        return;
    }
    D_801BFD98 += 2;
}

void func_801A09DC(void) {
    extern u8 *D_801BFD7C;
    extern s32 D_801BFD98;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801BFD7C + 0x4A) >> 9);
    D_801BFD98 += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801BFD7C;
    extern s32 D_801BFD98;
    s32 v = *(u16 *)(D_801BFD7C + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801BFD98 += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

void func_801A0A74(void) {
    extern s32 sndCmdC1(s32, s32, s32);
    extern void func_8009B0F8(s32);
    s32 v = *(s16 *)(D_801BFD98 + 2);

    if (*(u16 *)(D_801BFD7C + 0x4A) & 0x8000) {
        sndCmdC1(0, v, 0);
    } else {
        func_8009B0F8(v);
    }
    D_801BFD98 += 4;
}

void func_801A0AD8(void) {
    extern void sndDisableReverb(s32);
    extern void sndEnableReverb(s32);

    if (*(u16 *)(D_801BFD7C + 0x4A) & 0x8000) {
        sndDisableReverb(2);
        sndDisableReverb(3);
    } else {
        sndEnableReverb(2);
        sndEnableReverb(3);
    }
    D_801BFD98 += 2;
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

extern func_801A0B44_State *D_801BFD80__b44 __asm__("D_801BFD80");
extern s32 D_801BF814__b44[] __asm__("D_801BF814");

s32 func_801A0B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801BFD80__b44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801BF814__b44[value];
    base = p + ((func_801A0B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_801A0B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801BFD80__b44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E03FD80\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801C\n\t.word 0x8C63FD7C\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E02FD80\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801C\n\t.word 0x8C43FD8C\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E03FD80\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E02FD80\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801C\n\t.word 0x8C83FD7C\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8DFD7C\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801C\n\t.word 0xADA30038\n\t.word 0xAC4AFF24\n\t.word 0x8D890004\n\t.word 0x244BFF24\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801C\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801C\n\t.word 0xAD63001C\n\t.word 0x244BFEE4\n\t.word 0xAC4AFEE4\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E04FD80\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E02FD80\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801C\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E02FD80\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E02FD80\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0C06BFD3\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06C140\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.L801A0DD8:\n\t.word 0x3C02801C\n\t.word 0x8C42FD8C\n\t.word 0x8C63FD7C\n\t.word 0xA4400004\n\t.word 0x0C06A46C\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E02FD80\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801C\n\t.word 0x8C42FD90\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

void func_801A0E70(void) {
    extern s32 D_801B0864;
    extern u8 *D_801BFD78;
    s32 *var_v1 = &D_801B0864;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_801BFD78 + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = &D_801B0864;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_801BFD78 + 0xF0);
            return;
        }
    }
}

void func_801A0EF4(void) {
    extern u8 D_801B0864[];
    extern u8 *D_801BFD78;
    u32 *p = (u32 *)D_801B0864;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801BFD78 + 0xF0)) { *p = 0; return; } }
}

extern s32 D_801B0864;

void func_801A0F3C(void) {
    s32 *p = &D_801B0864;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

extern u8 *D_801BFD78;
extern void SystemError(u8, s32);

void func_801A0F70(s32 a0) {
    s32 *p;

    SystemError(0x6F, a0);
    p = (s32 *)D_801BFD78;
    while (1) {
        p[4]++;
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
    extern func_801A0FB4_Base *D_801BFD80__90fb4 __asm__("D_801BFD80");
    extern func_801A0FB4_SourceC *D_801BFD90__90fb4 __asm__("D_801BFD90");
    extern func_801A0FB4_Source94 *D_801BFD88__90fb4 __asm__("D_801BFD88");
    func_801A0FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_801A0FB4_Entry *)((arg0 << 8) + D_801BFD80__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801BFD90__90fb4->unkC;
    entry->fields.unkCA = D_801BFD90__90fb4->unkE;
    entry->fields.unk9A = D_801BFD88__90fb4->unk1C;
}

extern u8 D_801BFDA4[];
extern s16 D_801C0724__a1030[] __asm__("D_801C0724");
extern s32 D_801BFD80__a1030[] __asm__("D_801BFD80");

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
    v0 = (s32)D_801BFDA4;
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
    v0 = (s32)D_801C0724__a1030;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801BFD80__a1030;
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

extern u8 D_801BFE24[];
extern u8 D_801BFE24[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801BFE24);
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


extern u8 D_801BFE24[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801BFE24;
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

extern u8 *D_801BFD94__b3alias __asm__("D_801BFD94");
extern u8 *D_801BFD7C__b3alias __asm__("D_801BFD7C");
extern u8 D_801BFE24__b3alias[] __asm__("D_801BFE24");

void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;
    u8 val;

    *(u8 *)(D_801BFD94__b3alias + 0x1C) = arg0;
    val = *(u8 *)(D_801BFD7C__b3alias + 0x42);
    i = 0;
    base = D_801BFE24__b3alias;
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
    extern func_801A11DC_State *D_801BFD94__11dc __asm__("D_801BFD94");
    extern func_801A11DC_Base *D_801BFD80__11dc __asm__("D_801BFD80");
    extern s8 D_801BFDA4__11dc[] __asm__("D_801BFDA4");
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
            var_a2 = D_801BFD94__11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801BFD94__11dc->unk16;
            goto block_14;
        }
        var_a3 = D_801BFDA4__11dc;
        target = D_801BFD94__11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801BFD80__11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801BFDA4__11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801BFD94__11dc->unk1B;
    }
block_14:
    var_a3 = D_801BFDA4__11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801BFD80__11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801A11DC_Entry *)D_801BFD80__11dc->unk90;
block_return:
    return (s32)var_v1;
}

#include "common.h"

extern u8 *D_801BFD94__a1324 __asm__("D_801BFD94");
extern u16 D_801C0724__a1324[] __asm__("D_801C0724");
extern u8 D_801BFF24__a1324[] __asm__("D_801BFF24");

u8 *func_801A1324(void) {
    register s32 i asm("$4");
    register u8 *base asm("$5");
    register u8 *state asm("$2");
    register s32 key asm("$3");
    register u8 *out asm("$3");
    register u8 *ret asm("$2");

    i = 2;
    __asm__ volatile("" : "+r"(i));
    __asm__ volatile("lui $2,%%hi(D_801BFD94)\n\t"
                     "lui $3,%%hi(D_801C0724)\n\t"
                     "lw $2,%%lo(D_801BFD94)($2)\n\t"
                     "addiu $5,$3,%%lo(D_801C0724)"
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
    key = *(u16 *)((u8 *)D_801BFD94__a1324 + 0x12);
    *(u16 *)(base + i) = key;
    __asm__ volatile("" : "+r"(base));
done:
    i <<= 4;
    __asm__ volatile("" : "+r"(i));
    __asm__ volatile("lui $2,%%hi(D_801BFF24)\n\taddiu $3,$2,%%lo(D_801BFF24)" : : : "$2", "$3");
    ret = (u8 *)((u32)i + (u32)out);
    return ret;
}

extern u8 *func_801A11DC__801a13b4(s32) __asm__("func_801A11DC");
extern u16 D_801C0724__801a13b4[] __asm__("D_801C0724");
extern u8 D_801BFF24__801a13b4[] __asm__("D_801BFF24");
extern s16 D_800FA500__801a13b4 __asm__("D_800FA500");
void *func_801A13B4__impl(s32 arg0) __asm__("func_801A13B4");
void *func_801A13B4__impl(s32 arg0) {
    u8 *head = func_801A11DC__801a13b4(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801C0724__801a13b4;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801BFF24__801a13b4;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_800FA500__801a13b4;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x244508E4\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801C\n\t.word 0x8EB0FD78\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA5FD78\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801C\n\t.L801A1574:\n\t.word 0x3C02801C\n\t.word 0x8C45FD78\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801C\n\t.L801A158C:\n\t.word 0x8C42FD78\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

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

extern s16 * D_801BFD80;

s32 func_801A1604(s32 arg0) {
    u8 *q = ((u8 *)D_801BFD80);
    u32 old = *(u32 *)(q + 0x74);
    if ((arg0 & 3) != 0) {
        arg0 += 4;
        arg0 &= ~3;
    }
    *(u32 *)(q + 0x74) = old + arg0;
    return old;
}

void func_801A1638(void) {
    extern u8 * D_801BFD78;
    extern s16 * D_801BFD80;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801BFD80) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801BFD78) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801BFD80) + 0x74)) = var_v1;
}

s32 func_801A1674__g1(s32) __asm__("func_801A1674");
s32 func_801A1674__g1(s32 arg0) {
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

extern func_801A16FC_State *D_801BFD80__16FC __asm__("D_801BFD80");
extern u32 D_801BF814__16FC[] __asm__("D_801BF814");

u8 *func_801A16FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = D_801BFD80__16FC->unkAC + arg0;
    p = (u8 *)D_801BF814__16FC[*p];
    base = p + ((func_801A16FC_Entry *)p)->unkC;
    p = (u8 *)(arg0 * 4 + (s32)base);
    return (u8 *)(((func_801A16FC_Data *)p)->unk4 + (s32)base);
}

void func_801A1748(void) {
}

void func_801A1750(void) {
}

void func_801A1758(void) {
}

void func_801A1760(void) {
}

s32 *func_801A1768(u32 arg0) {
    extern u8 *D_801BFD78__1768 __asm__("D_801BFD78");
    extern u8 *D_801BFD80__1768 __asm__("D_801BFD80");
    extern s32 D_801BF814__1768[] __asm__("D_801BF814");
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801BFD80__1768 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801BF814__1768);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801BFD78__1768 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}

void func_801A17B8(s32 arg0) {
    extern u8 *D_801BFD94__y1b8p __asm__("D_801BFD94");
    extern u8 *D_801BFD78__y1b8q __asm__("D_801BFD78");
    register u8 *var_a1 asm("$5") = (u8 *)arg0;
    register u32 a3arg asm("$7");
    s32 *ret;
    register u32 idx asm("$16");
    register u32 off asm("$16");
    register u8 *p asm("$4");
    register u32 high asm("$4");
    register u16 v asm("$2");
    u32 fc;

    p = D_801BFD94__y1b8p;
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
        __asm__("" : "+r"(a3arg)); /* keep a3arg in $7 for the call */
        callarg = a3arg;
        ret = func_801A1768(callarg);
        var_a1 = D_801BFD78__y1b8q;
        p50 = D_801BFD94__y1b8p;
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
        ret = func_801A1768(high >> 8);
        hip60 = (u32)D_801BFD78__y1b8q;
        do { tmpRet = (s32)ret; off = idx * 8; off += (u32)tmpRet; } while (0);
        p60 = (u8 *)hip60;
        p50 = D_801BFD94__y1b8p;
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

extern u8 *D_801BFD88;
extern u8 D_801C09E4[];
u8 *func_801A18C4(void) {
    u8 *p = D_801BFD88;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801C09E4;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801BFD80;
extern void func_800BB024(s32,s32);
s32 func_801A18F0(s32 x, s32 y) {
    u8 *p=(u8*)D_801BFD80; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_801A1938\nfunc_801A1938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801C\n\t.word 0x3C04801C\n\t.word 0x248409E4\n\t.word 0x8D03FD88\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D02FD88\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_801A1938(s32, s32, s32);

void func_801A19C4(s32 arg0, s32 arg1) {
    func_801A1938(arg0, arg1, 0x100);
}

extern u8 *D_801BFD80__19E4 __asm__("D_801BFD80");
extern u8 *D_801BFD78__19E4 __asm__("D_801BFD78");
extern u32 D_801BF814__19E4[] __asm__("D_801BF814");
extern u16 *D_801BFD94__19E4 __asm__("D_801BFD94");

void func_801A19E4(s32 arg0) {
    register u8 *actor asm("a3");
    register u8 *dest asm("a2");
    register s32 idx asm("a1");
    register u8 *entry asm("v0");
    register u8 *base asm("a1");
    register s32 x asm("t0");
    register s32 mask asm("v1");
    u32 *tableBase;
    u8 v;

    // Pin the two global loads into the original registers and order.
    __asm__("lui $2, %%hi(D_801BFD80)\n\t"
            "lui $3, %%hi(D_801BFD78)\n\t"
            "lw $7, %%lo(D_801BFD80)($2)\n\t"
            "lw $6, %%lo(D_801BFD78)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801BF814__19E4;
    v = *(u8 *)(*(u8 **)(actor + 0xA4) + arg0);
    idx = v & 0x7F;
    __asm__("" : "+r"(idx), "+r"(tableBase));
    *(u32 *)(dest + 0xF8) = v & 0x80;
    __asm__("" ::: "memory");
    // Keep the table lookup in the original registers.
    __asm__("sll $2,%1,2\n\t"
            "addu $2,$2,%2\n\t"
            "lw %0,0($2)"
            : "=r"(entry) : "r"(idx), "r"(tableBase));
    base = *(s32 *)(entry + 0x14) + entry;
    mask = 0xFF0000;
    __asm__("" : "+r"(base), "+r"(mask));
    // Keep the word load's address arithmetic in the original registers.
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
        // Schedule the bit assembly with the original register allocation.
        __asm__("lhu $2,0(%1)\n\t"
                "lhu $3,2(%1)\n\t"
                "andi $2,$2,0xFC0\n\t"
                "srl $8,$2,6\n\t"
                "andi $3,$3,0x100\n\t"
                "sll $3,$3,16\n\t"
                "sra $3,$3,20\n\t"
                "lui $2,%%hi(D_801BFD94)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2,%%lo(D_801BFD94)($2)\n\t"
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
} func_801A1AA8_Entry;

typedef struct {
    s32 unk0;
} func_801A1AA8_Data;

typedef struct {
    u8 pad0[0x9C];
    u8 *unk9C;
    u8 pad_A0[8];
    u8 *unkA8;
} func_801A1AA8_State;

typedef struct {
    u8 pad0[0xF0];
    u8 *unkF0;
    u8 pad_F4[8];
    u8 *unkFC;
} func_801A1AA8_Dest;

void func_801A1AA8(s32 arg0) {
    extern u32 D_801BF814__91AA8[] __asm__("D_801BF814");
    extern func_801A1AA8_Dest *D_801BFD78__91AA8 __asm__("D_801BFD78");
    extern func_801A1AA8_State *D_801BFD80__91AA8 __asm__("D_801BFD80");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801BFD80__91AA8->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801BF814__91AA8[temp_a3];
    temp_v1 = temp_v0 + ((func_801A1AA8_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_801A1AA8_Data *)temp_v0)->unk0;
    D_801BFD78__91AA8->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801BFD78__91AA8->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801BFD80__91AA8->unk9C);
}

extern u8 *D_801BFD80__801A1B14 __asm__("D_801BFD80");
extern u8 *D_801BFD78__801A1B14 __asm__("D_801BFD78");
extern u8 *D_801BFD94__801A1B14 __asm__("D_801BFD94");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
void func_801A1B14(s16 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801BFD80)\n"
                     "\tlw $2,%%lo(D_801BFD80)($2)\n"
                     "\tlui $7,%%hi(D_801BFD80)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801BFD78)\n"
                     "\tlw $8,%%lo(D_801BFD78)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801BFD94)($7)\n"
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

extern s16 * D_801BFD80;

u32 func_801A1B8C(s32 arg0) {
    u8 *r = *(u8 **)(((u8 *)D_801BFD80) + 0x9C);
    u32 a = *(u16 *)(r + arg0 * 8);
    u32 b = *(u16 *)(r + arg0 * 8 + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

extern u8 *D_801BFD78__c1f0c __asm__("D_801BFD78");
extern void func_801A19E4__c1f0c(void) __asm__("func_801A19E4");
void func_801A1BC4(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_801A19E4__c1f0c();
    state = D_801BFD78__c1f0c;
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

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801C\n\t.word 0x8C43FD78\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801C\n\t.word 0x8C43FD78\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_801A1DC4__impl(void) __asm__("func_801A1DC4");
typedef union func_801A1DC4__impl_U4 { s32 w; u16 h[2]; u8 b[4]; } func_801A1DC4__impl_U4;
typedef struct {
    u8 pad_F0[240];
    func_801A1DC4__impl_U4 uF0;
    func_801A1DC4__impl_U4 uF4;
    u8 pad_FC[4];
    func_801A1DC4__impl_U4 uFC;
} func_801A1DC4__impl_State;

void func_801A1DC4__impl(void) {
    extern func_801A1DC4__impl_State *D_801BFD78__1dc4 __asm__("D_801BFD78");
    register u32 col asm("a2") = D_801BFD78__1dc4->uF0.w;
    register s32 factor asm("v0") = D_801BFD78__1dc4->uF4.w;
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
    temp_lo = gsrc * D_801BFD78__1dc4->uF4.w;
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
    temp_lo = bsrc * D_801BFD78__1dc4->uF4.w;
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
    D_801BFD78__1dc4->uFC.w = r | g | b | col;
}

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801C\n\t.word 0x8C83FD78\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C83FD78\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C82FD78\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801C\n\t.L801A1F88:\n\t.word 0x8C42FD78\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801C\n\t.L801A1FD4:\n\t.word 0x8C42FD78\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C42FD78\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

u32 func_801A2040_impl(u32 arg0, u32 arg1) __asm__("func_801A2040");
u32 func_801A2040_impl(u32 arg0, u32 arg1) {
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

void func_801A20C4(void) {
    extern u8 *D_801BFD78;
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = *(s32 *)(D_801BFD78 + 0xF0);
    if (var_a2 >= 0x100) { var_a2 = 0xFF; } else if (var_a2 < 0) { var_a2 = 0; }
    var_a1 = *(s32 *)(D_801BFD78 + 0xF4);
    if (var_a1 >= 0x100) { var_a1 = 0xFF; } else if (var_a1 < 0) { var_a1 = 0; }
    var_v1 = *(s32 *)(D_801BFD78 + 0xF8);
    if (var_v1 >= 0x100) { var_v1 = 0xFF; } else if (var_v1 < 0) { var_v1 = 0; }
    *(s32 *)(D_801BFD78 + 0xF8) = var_v1;
    *(s32 *)(D_801BFD78 + 0xF0) = var_a2;
    *(s32 *)(D_801BFD78 + 0xF4) = var_a1;
    *(s32 *)(D_801BFD78 + 0xFC) = var_a2 | (var_a1 << 8) | (var_v1 << 16);
}

void func_801A218C(void) {
}

extern s32 func_801A2194__s32(s32, s32, s32, s32) __asm__("func_801A2194");

s32 func_801A2194__s32(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801BFD78;
    extern s32 SquareRoot0(s32);
    extern s32 ratan2(s32, s32);
    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);
    *(s32 *)(D_801BFD78 + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}


void *func_801A21F8(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_G1_21F8 __asm__("D_801BFD78");
    extern void CompMatrix_G1(void *, void *, void *) __asm__("CompMatrix");
    extern void SetRotMatrix_G1(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix_G1(void *) __asm__("SetTransMatrix");
    extern void RotTrans_G1(void *, void *, void *) __asm__("RotTrans");
    u8 *p;
    u8 *base;
    u8 *temp_a0;
    u8 *temp_a1;
    u8 *p2;
    s16 temp_v1_2;
    s32 var_a1;

    var_a1 = arg1;
    p = *(u8 **)(arg0 + 4);
    *(s32 *)(D_G1_21F8 + 0xC0) = 0;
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
        *(s16 *)(D_G1_21F8 + 0xC4) = (s16)(((s32)*(s16 *)(p2 + 2) * arg2) >> 12);
    } else {
        *(s16 *)(D_G1_21F8 + 0xC4) = 0;
    }
    CompMatrix_G1(arg3, temp_a1 + 0x10, D_G1_21F8 + 0xD0);
    SetRotMatrix_G1(D_G1_21F8 + 0xD0);
    SetTransMatrix_G1(D_G1_21F8 + 0xD0);
    RotTrans_G1(D_G1_21F8 + 0xC0, D_G1_21F8 + 0xF0, D_G1_21F8 + 0xFC);
    return D_G1_21F8 + 0xD0;
}

extern s32 SquareRoot0(s32);
extern u8 *D_801BFD78;
extern s32 VectorNormal(void *, void *);
extern void OuterProduct12(void *, void *, void *);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

void func_801A22E8(s16 *arg0, s16 *arg1, u8 *arg2) {
    u8 *p;
    u8 *m;
    u8 *a;
    u8 *b;
    u8 *c;
    u8 *uninitialized;
    s32 temp0;

    p = D_801BFD78;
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
extern u8 *D_801B8A94__t247c __asm__("D_801BFD78");
s32 func_801A247C__impl(s16 *arg0, s32 arg1) __asm__("func_801A247C");
s32 func_801A247C__impl(s16 *arg0, s32 arg1) {
    extern s32 VectorNormal__t247c() __asm__("VectorNormal");
    u8 *m; u8 *a; s32 x; s32 y; s32 z; s32 result;
    m = D_801B8A94__t247c + 0xD0;
    x = ((s32 *)arg0)[0]; y = ((s32 *)arg0)[1]; z = ((s32 *)arg0)[2];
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

extern u8 *D_801BFD78;
s32 func_801A247C(u8 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801BFD78;
    s32 temp_v0;

    *(s32 *)(*pp + 0xF0) = a0v[0] - arg0[0];
    *(s32 *)(*pp + 0xF4) = a0v[1] - arg0[1];
    *(s32 *)(*pp + 0xF8) = a0v[2] - arg0[2];
    temp_v0 = func_801A247C(*pp + 0xF0, a2v);
    *(s32 *)(*pp + 0xF0) = -arg0[0];
    *(s32 *)(*pp + 0xF4) = -arg0[1];
    *(s32 *)(*pp + 0xF8) = -arg0[2];
    ApplyMatrixLV(a2v, (s16 *)(*pp + 0xF0), (u8 *)(a2v + 0x14));
    return temp_v0;
}

s32 func_801A2194(s16, s16, s16, s16);

s32 func_801A26E8(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 angle;
    s32 biased;
    s32 ret;

    *(s32 *)(D_801BFD78 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801BFD78 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801BFD78 + 0xF8) = arg1[2] - arg0[2];
    angle = func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]);
    biased = angle + 0x400;
    angle = biased & 0xFFF;
    if (angle < 0x800) {
        *(s32 *)(D_801BFD78 + 0xF4) = ~*(s32 *)(D_801BFD78 + 0xF4) + 1;
    }
    *(s32 *)(D_801BFD78 + 0xF8) = ~*(s32 *)(D_801BFD78 + 0xF8) + 1;
    angle = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    ret = 0;
    if (angle < 0x401) {
        ret = 0; // keeps this comparison separate in the generated code
    } else if (angle < 0xC00) {
        ret = -1;
    }
    func_801A247C(D_801BFD78 + 0xF0, arg2);
    return ret;
}

extern u8 D_801C0C62__b223 __asm__("D_801C0C62");
extern u8 D_801C0C64__b223[] __asm__("D_801C0C64");
extern void func_800BB024__b223(u16 *, s32) __asm__("func_800BB024");
extern void func_800BB0DC__b223(u16 *, s32) __asm__("func_800BB0DC");

void func_801A2818(void *arg0, s32 arg1) {
    u8 *temp = D_801C0C64__b223 + ((D_801C0C62__b223 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB024__b223((u16 *)temp, arg1);
    D_801C0C62__b223++;
}

void func_801A2894(void *arg0, s32 arg1) {
    u8 *temp = D_801C0C64__b223 + ((D_801C0C62__b223 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB0DC__b223((u16 *)temp, arg1);
    D_801C0C62__b223++;
}

void func_801A2910(void *arg0, s32 arg1, s32 arg2) {
    extern u8 D_801C0C62;
    extern u8 D_801C0C64[];
    void func_800BB140(u16 *, s32, s32, void *);
    u8 *temp = D_801C0C64 + ((D_801C0C62 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801C0C62++;
}

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801BFD94 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801BFD94 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801BFD94 + 0x94;
}


extern u8 *D_801BFD94__a2a48 __asm__("D_801BFD94");
extern u8 *D_801BFD78__a2a48 __asm__("D_801BFD78");
void func_801A2A48(void) {
    extern void *func_801A13B4(u16);
    extern void ScaleMatrix__2a48(void *, void *) __asm__("ScaleMatrix");
    u8 *v0 = func_801A13B4(*(u16 *)(D_801BFD94__a2a48 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801BFD94__a2a48 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801BFD94__a2a48;
        u8 *p = D_801BFD78__a2a48;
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

void func_801A2BB4(void) {
    extern void ScaleMatrix(void *, void *);
    u8 *v0 = func_801A13B4(*(u16 *)(D_801BFD94 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801BFD94 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *dst = D_801BFD78 + 0xD0;
        u8 *p = D_801BFD78;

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

__asm__(".globl D_801BFD94__a2ce8\nD_801BFD94__a2ce8 = 0x801BFD94");
__asm__(".globl D_801BFEA4__a2ce8\nD_801BFEA4__a2ce8 = 0x801BFEA4");
__asm__(".globl D_801BFD78__a2ce8\nD_801BFD78__a2ce8 = 0x801BFD78");
extern u8 *D_801BFD94__a2ce8;
extern u8 *D_801BFD78__a2ce8;
extern u8 D_801BFEA4__a2ce8[32];

void func_801A2CE8(void) {
    register u8 *m asm("v0");
    register u8 *state asm("a1");
    register u8 *prim asm("s0");
    register u8 *src asm("a2");

    m = func_801A13B4(*(u16 *)(D_801BFD94__a2ce8 + 0x9C));
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801BFEA4__a2ce8);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    state = D_801BFD78__a2ce8;
    prim = state + 0xE0;
    src = D_801BFD94__a2ce8;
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

extern u8 *D_801BFD78__c82 __asm__("D_801BFD78");
extern u8 *D_801BFD94__c82 __asm__("D_801BFD94");
extern u8 *func_801A13B4__c82(u16) __asm__("func_801A13B4");
extern void SetRotMatrix(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix(void *) __asm__("SetTransMatrix");
extern void RotTrans__c82(void *, void *, void *) __asm__("RotTrans");
extern void ScaleMatrix(void *, void *) __asm__("ScaleMatrix");

void func_801A2E54(u8 *arg0, s32 arg1) {
    u8 *dst;
    u8 *v0 = func_801A13B4__c82(*(u16 *)(D_801BFD94__c82 + 0x9C));

    SetRotMatrix(v0);
    SetTransMatrix(v0);
    RotTrans__c82(arg0, D_801BFD78__c82 + 0xF4, D_801BFD78__c82 + 0xD4);
    dst = D_801BFD78__c82 + 0xE0;
    *(s32 *)(dst + 0) = *(s32 *)(v0 + 0x0);
    *(s32 *)(dst + 4) = *(s32 *)(v0 + 0x4);
    *(s32 *)(dst + 8) = *(s32 *)(v0 + 0x8);
    *(s32 *)(dst + 12) = *(s32 *)(v0 + 0xC);
    *(s32 *)(dst + 16) = *(s32 *)(v0 + 0x10);
    *(s32 *)(D_801BFD78__c82 + 0xDC) = arg1;
    *(s32 *)(D_801BFD78__c82 + 0xD8) = arg1;
    *(s32 *)(D_801BFD78__c82 + 0xD4) = arg1;
    ScaleMatrix(D_801BFD78__c82 + 0xE0, D_801BFD78__c82 + 0xD4);
}

void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801BFD94;
    extern u8 *D_801BFD78;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801BFD94 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801BFD78 + 0xF4, D_801BFD78 + 0xC0);
    MulMatrix2(temp_v0, D_801BFD78 + 0xE0);
    *(s32 *)(D_801BFD78 + 0xC8) = arg2;
    *(s32 *)(D_801BFD78 + 0xC4) = arg2;
    *(s32 *)(D_801BFD78 + 0xC0) = arg2;
    ScaleMatrix(D_801BFD78 + 0xE0, D_801BFD78 + 0xC0);
    SetRotMatrix(D_801BFD78 + 0xE0);
    SetTransMatrix(D_801BFD78 + 0xE0);
}

extern u8 *func_801A11DC__b12(void) __asm__("func_801A11DC");


void func_801A2FF4(void) {
    u8 *s = func_801A11DC__b12();
    u8 *v0 = func_801A13B4(*(u16 *)(D_801BFD94 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(s + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


extern void *func_801A13B4_w9(u16) __asm__("func_801A13B4");
extern u8 *D_801BFD94_w9 __asm__("D_801BFD94");
extern u8 *D_801BFD78_w9 __asm__("D_801BFD78");
extern u8 *D_801BFD80_w9 __asm__("D_801BFD80");
extern s32 D_801BFD9C_w9 __asm__("D_801BFD9C");

void func_801A30A0(void) {
    u8 *state = D_801BFD94_w9;
    u8 *dest = D_801BFD78_w9;
    u8 *other = D_801BFD80_w9;
    s32 *ptr = *(s32 **)(state + 0xD8);
    u8 *v0;
    u16 n;

    D_801BFD9C_w9 = (s32)ptr;
    *(s32 *)(dest + 0x6C) = *ptr;
    *(s32 *)(dest + 0x64) = *(s32 *)(other + 0x7C);
    n = *(u16 *)(state + 0x9C);
    D_801BFD9C_w9 = (s32)(++ptr);
    v0 = func_801A13B4_w9(n);

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801BFD94_w9 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

void func_801A3184(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801BFD94 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    __asm__ volatile ("mtc2 $zero, $0; mtc2 $zero, $1");
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801C\n\t.word 0x8CC4FD7C\n\t.word 0x3C02801C\n\t.word 0x90830044\n\t.word 0x2442FDA4\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801C\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801C\n\t.word 0xA0820042\n\t.word 0x3C02801C\n\t.word 0x8CC3FD7C\n\t.word 0x8C44FD80\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA4FD94\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA4FD94\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA2FD94\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x246308C0\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.L801A33E4:\n\t.word 0x8C43FD7C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801BFD94;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801BFD94;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_801A3460(void) {
    extern s32 func_801A11DC(s16);
    extern u8 *D_801BFD94;
    s32 ret;

    ret = func_801A11DC(*(s16 *)(*(u8 **)(D_801BFD94 + 0xA0)));
    *(u16 *)(D_801BFD94 + 0x94) = *(u16 *)(ret + 0x94);
    *(u16 *)(D_801BFD94 + 0x96) = *(u16 *)(ret + 0x96);
    *(u16 *)(D_801BFD94 + 0x98) = *(u16 *)(ret + 0x98);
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
} func_801A34C4_State;

extern func_801A34C4_State *func_801A11DC__801A34C4(s16) __asm__("func_801A11DC");
extern func_801A34C4_State *D_801BFD94__801A34C4 __asm__("D_801BFD94");

void func_801A34C4(void) {
    func_801A34C4_State *p;
    s32 a;
    s32 b;
    s32 c;

    p = func_801A11DC__801A34C4(*(s16 *)D_801BFD94__801A34C4->unkA0);
    a = D_801BFD94__801A34C4->unk5E;
    b = D_801BFD94__801A34C4->unk62;
    c = D_801BFD94__801A34C4->unk66;
    D_801BFD94__801A34C4->unk94 = p->unk94 + a;
    D_801BFD94__801A34C4->unk96 = p->unk96 + b;
    D_801BFD94__801A34C4->unk98 = p->unk98 + c;
}

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02FD94\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801C\n\t.word 0x8E02FD94\n\t.word 0x8C63FD78\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801C\n\t.word 0x8E04FD94\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x246308C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x8E03FD94\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 func_801A11DC(s16);
extern s32 rcos(s16);
extern s32 rsin(s16);
void func_801A3688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801BFD94 + 0xB0));
    angle = *(s16 *)(D_801BFD94 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801BFD94 + 0x5C) >> 8);
    *(u16 *)(D_801BFD94 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801BFD94 + 0x5C) >> 8);
    extra = *(s16 *)(D_801BFD94 + 0x62);
    *(u16 *)(D_801BFD94 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801BFD94 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801A3758(void) {
}

void func_801A3760(void) {
}

void func_801A3768(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801BFD94 + 0xA0);
    p = func_801A11DC(*(s16 *)(slot + 0));
    q = func_801A11DC(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801BFD94 + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801BFD94 + 0x5e);
    *(u16 *)(D_801BFD94 + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801BFD94 + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801BFD94 + 0x62);
    *(u16 *)(D_801BFD94 + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801BFD94 + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801BFD94 + 0x66);
    *(u16 *)(D_801BFD94 + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_801A3874(void) {
}

void func_801A387C(void) {
    u8 *d;
    u8 *p1;
    s16 *v1;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 var_v0;

    d = D_801BFD94;
    temp_a1 = *(s16 *)(d + 0x5E);
    temp_a2 = *(s16 *)(*(u8 **)(d + 0xA0));
    p1 = *(u8 **)(D_801BFD88 + *(u8 *)(d + 0x1B) * 4 + 0x60);
    v1 = *(s16 **)(*(u8 **)(p1 + 0x64));
    temp_a3 = v1[1];
    if (temp_a2 & 0x1000) {
        var_v0 = v1[4] * temp_a3;
        if (var_v0 < 0) {
            var_v0 += 0xFF;
        }
        *(s16 *)(d + 0x94) = temp_a1 + (var_v0 >> 8);
    } else {
        *(s16 *)(d + 0x94) = temp_a1;
    }
    temp_a1 = *(s16 *)(d + 0x62);
    if (temp_a2 & 0x800) {
        var_v0 = v1[5] * temp_a3;
        if (var_v0 < 0) {
            var_v0 += 0xFF;
        }
        *(s16 *)(d + 0x96) = temp_a1 + (var_v0 >> 8);
    } else {
        *(s16 *)(d + 0x96) = temp_a1;
    }
    temp_a1 = *(s16 *)(d + 0x66);
    if (temp_a2 & 0x400) {
        var_v0 = v1[6] * temp_a3;
        if (var_v0 < 0) {
            var_v0 += 0xFF;
        }
        *(s16 *)(d + 0x98) = temp_a1 + (var_v0 >> 8);
    } else {
        *(s16 *)(d + 0x98) = temp_a1;
    }
}

void func_801A3978(void) {
    s16 *p = *(s16 **)0x801BFD94;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A39A0(void) {
}

__asm__(".globl func_801A39A8\nfunc_801A39A8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E42FD94\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C13801C\n\t.word 0x8E62FD78\n\t.word 0x8E44FD94\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0xAC430064\n\t.word 0x8C8300BC\n\t.word 0x8C5100F0\n\t.word 0x1460000B\n\t.word 0x00000000\n\t.word 0x86260004\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004012\n\t.word 0x0C068581\n\t.word 0x00082040\n\t.word 0x8E43FD94\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L801A3A28:\n\t.word 0x8E42FD94\n\t.word 0x8E63FD78\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x0C068631\n\t.word 0xAC620080\n\t.word 0x8E63FD78\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x96030004\n\t.word 0x00000000\n\t.word 0xA4430002\n\t.word 0x96230004\n\t.word 0x8E65FD78\n\t.word 0xA4430004\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xACA30078\n\t.word 0x96240006\n\t.word 0x00603021\n\t.word 0xA4440006\n\t.word 0x00042400\n\t.word 0x8E42FD94\n\t.word 0x00042403\n\t.word 0xACA4007C\n\t.word 0x24C4FFFF\n\t.word 0xACA4006C\n\t.word 0x84430094\n\t.word 0x00061040\n\t.word 0xACA20084\n\t.word 0x8CA2007C\n\t.word 0x00641824\n\t.word 0x1840002B\n\t.word 0xACA30070\n\t.word 0x02603821\n\t.L801A3AC4:\n\t.word 0x8CE2FD78\n\t.word 0x00000000\n\t.word 0x8C500060\n\t.word 0x8C430070\n\t.word 0x8C510064\n\t.word 0x8C420078\n\t.word 0x00032840\n\t.word 0x00433023\n\t.word 0x18C00007\n\t.word 0x02058021\n\t.L801A3AEC:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L801A3B04:\n\t.word 0x8CE2FD78\n\t.word 0x00000000\n\t.word 0x8C460070\n\t.word 0x8C500060\n\t.word 0x18C00007\n\t.word 0x00000000\n\t.L801A3B1C:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L801A3B34:\n\t.word 0x8CE3FD78\n\t.word 0x00000000\n\t.word 0x8C650084\n\t.word 0x8C620060\n\t.word 0x8C64007C\n\t.word 0x00451021\n\t.word 0xAC620060\n\t.word 0x8C620064\n\t.word 0x2484FFFF\n\t.word 0xAC64007C\n\t.word 0x00451021\n\t.word 0x1C80FFD8\n\t.word 0xAC620064\n\t.L801A3B68:\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x00000000\n\t.word 0x8C440068\n\t.word 0x8C450080\n\t.word 0x0C02EC09\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

void func_801A3BA4(void) {
}

__asm__(".globl func_801A3BAC\nfunc_801A3BAC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E22FD94\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C12801C\n\t.word 0x8E44FD78\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E23FD94\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C068631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E44FD78\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E42FD78\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C068631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E44FD78\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L801A3CEC:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_801A3D0C(void) {
}

__asm__(".globl func_801A3D14\nfunc_801A3D14:\n\t.word 0x3C02801C\n\t.word 0x8C44FD94\n\t.word 0x27BDFFA0\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8C8200C4\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x3C02801C\n\t.word 0x8C8300BC\n\t.word 0x2402FFFF\n\t.word 0x14600004\n\t.word 0xAC8200C4\n\t.word 0x3C02801C\n\t.word 0x2442FEA4\n\t.word 0xAC8200BC\n\t.L801A3D74:\n\t.word 0x3C02801C\n\t.L801A3D78:\n\t.word 0x8C42FD94\n\t.word 0x00000000\n\t.word 0x8C5200B8\n\t.word 0x00000000\n\t.word 0x86440006\n\t.word 0x8C5300BC\n\t.word 0x0C068BFD\n\t.word 0x00000000\n\t.word 0x86440006\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C63FD78\n\t.word 0x86440008\n\t.word 0x0040A021\n\t.word 0x14800003\n\t.word 0xAC6400F0\n\t.word 0x08068F74\n\t.word 0x0000B821\n\t.L801A3DC4:\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x0040B821\n\t.L801A3DD0:\n\t.word 0x3C15801C\n\t.word 0x8EA2FD80\n\t.word 0x3C10801C\n\t.word 0x8C420074\n\t.word 0x8E03FD78\n\t.word 0x24420400\n\t.word 0xAC6200E0\n\t.word 0x8644000A\n\t.word 0x0C0686F1\n\t.word 0x00000000\n\t.word 0x8E06FD78\n\t.word 0x00000000\n\t.word 0x8CC200F8\n\t.word 0x8CC300F0\n\t.word 0xACC200E4\n\t.word 0x8CC200F4\n\t.word 0x84710004\n\t.word 0x30420080\n\t.word 0x10400002\n\t.word 0x3C02801C\n\t.word 0x00118840\n\t.L801A3E24:\n\t.word 0xACD10030\n\t.word 0x84630006\n\t.word 0x8C45FD94\n\t.word 0x8EA4FD80\n\t.word 0xACC30034\n\t.word 0x84A20092\n\t.word 0x00000000\n\t.word 0xACC20050\n\t.word 0x84A2009A\n\t.word 0x00000000\n\t.word 0xACC20054\n\t.word 0x8CA200CC\n\t.word 0x3C033C00\n\t.word 0xACC0005C\n\t.word 0x00431025\n\t.word 0xACC20058\n\t.word 0x8C82007C\n\t.word 0xACC00098\n\t.word 0xACC0009C\n\t.word 0xACC20060\n\t.word 0x86420000\n\t.word 0x3C031000\n\t.word 0xACC20064\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3E90:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3EA8:\n\t.word 0x00001812\n\t.word 0x86820090\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACC20068\n\t.word 0xACC3006C\n\t.word 0x86420004\n\t.word 0x00000000\n\t.word 0xACC20070\n\t.word 0x84A2008E\n\t.word 0x00000000\n\t.word 0xACC20074\n\t.word 0x84A30090\n\t.word 0x00000000\n\t.word 0x00031A00\n\t.word 0xACC3007C\n\t.word 0x84A20094\n\t.word 0x8CC40070\n\t.word 0x00028A00\n\t.word 0x02238823\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3F08:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3F20:\n\t.word 0x00002012\n\t.word 0x8CC30030\n\t.word 0x8CC20070\n\t.word 0x00031C00\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3F40:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3F58:\n\t.word 0x00001812\n\t.word 0xACC40078\n\t.word 0x84A2008C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACC20020\n\t.word 0xACC30024\n\t.word 0xACC00028\n\t.word 0x86420002\n\t.word 0x00000000\n\t.word 0xACC2002C\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20084\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20088\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0xA4C200AC\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0xA4C200B0\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0xA4C200B2\n\t.word 0x96620004\n\t.word 0x00000000\n\t.word 0xA4C200B4\n\t.word 0x96630006\n\t.word 0x24020100\n\t.word 0xA4C000B8\n\t.word 0xA4C200BA\n\t.word 0x16E00005\n\t.word 0xA4C300B6\n\t.word 0xACC000A0\n\t.word 0xACC000A4\n\t.word 0x08069012\n\t.word 0xACC000A8\n\t.L801A3FFC:\n\t.word 0x96E20094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xA4C200A0\n\t.word 0x96E20096\n\t.word 0x00000000\n\t.word 0xA4C200A2\n\t.word 0x96E20098\n\t.word 0x00000000\n\t.word 0xA4C200A4\n\t.word 0x96E2008C\n\t.word 0x00000000\n\t.word 0xA4C200A6\n\t.word 0x96E2008E\n\t.word 0x00000000\n\t.word 0xA4C200A8\n\t.word 0x96E20090\n\t.word 0x00000000\n\t.word 0xA4C200AA\n\t.L801A4048:\n\t.word 0x3C03801C\n\t.word 0x8682008C\n\t.word 0x8C64FD78\n\t.word 0x00021400\n\t.word 0xAC820090\n\t.word 0x8683008E\n\t.word 0x948200AC\n\t.word 0x00031B00\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0xAC830094\n\t.word 0x86820098\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x08069038\n\t.word 0xAC82008C\n\t.L801A4088:\n\t.word 0xAFA30010\n\t.word 0x8C890070\n\t.word 0x00000000\n\t.word 0x29220002\n\t.word 0xAFA90030\n\t.word 0x8C910090\n\t.word 0x14400009\n\t.word 0x00004021\n\t.L801A40A8:\n\t.word 0x8FAA0010\n\t.word 0x8FA90030\n\t.word 0x022A8821\n\t.word 0x01114021\n\t.word 0x2529FFFF\n\t.word 0x29220002\n\t.word 0x1040FFF9\n\t.word 0xAFA90030\n\t.L801A40C8:\n\t.word 0x3C03801C\n\t.word 0x86820098\n\t.word 0x8C63FD78\n\t.word 0x00021400\n\t.word 0x00481023\n\t.word 0xAC62008C\n\t.L801A40E0:\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x00000000\n\t.word 0x8C4A007C\n\t.word 0x8C5E0060\n\t.word 0xAFAA0018\n\t.word 0x8C490078\n\t.word 0x00000000\n\t.word 0xAFA9001C\n\t.word 0x8C4A0068\n\t.word 0x00000000\n\t.word 0xAFAA0020\n\t.word 0x8C490084\n\t.word 0x00000000\n\t.word 0xAFA90024\n\t.word 0x8C4A0090\n\t.word 0x8C55008C\n\t.word 0xAFAA0028\n\t.word 0x8C4300E0\n\t.word 0x00000000\n\t.word 0xAC430040\n\t.word 0x8FA90030\n\t.word 0x8C560020\n\t.word 0x15200006\n\t.word 0x3C02801C\n\t.word 0x8C42FD80\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x0806905C\n\t.word 0xAFA2002C\n\t.L801A4158:\n\t.word 0x8C42FD80\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0x24420200\n\t.word 0xAFA2002C\n\t.L801A4170:\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x000A8C03\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x00098103\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x3C12801C\n\t.word 0x8E43FD78\n\t.word 0x00005012\n\t.word 0x000A1403\n\t.word 0x0C00FB59\n\t.word 0xA46200C0\n\t.word 0x00500018\n\t.word 0x8E44FD78\n\t.word 0x00004812\n\t.word 0x00091403\n\t.word 0x16E00006\n\t.word 0xA48200C2\n\t.word 0x8C830040\n\t.word 0x00151403\n\t.word 0xA48200C4\n\t.word 0x08069096\n\t.word 0xAC620000\n\t.L801A41DC:\n\t.word 0x848400A6\n\t.word 0x0C00FB59\n\t.word 0x00042100\n\t.word 0x8E44FD78\n\t.word 0x00000000\n\t.word 0x848300A0\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8C830040\n\t.word 0x00005012\n\t.word 0x000A8903\n\t.word 0x02351021\n\t.word 0x00021403\n\t.word 0xA48200C4\n\t.word 0xAC620000\n\t.word 0x8E42FD78\n\t.word 0x00000000\n\t.word 0x944300A2\n\t.word 0x944500A4\n\t.word 0x944400A0\n\t.word 0x00651821\n\t.word 0x00832021\n\t.word 0xA44300A2\n\t.word 0x944300A8\n\t.word 0x944500AA\n\t.word 0xA44400A0\n\t.word 0x944400A6\n\t.word 0x00651821\n\t.word 0x00832021\n\t.word 0xA44300A8\n\t.word 0xA44400A6\n\t.L801A4258:\n\t.word 0x3C10801C\n\t.word 0x8E03FD78\n\t.word 0x00000000\n\t.word 0x946200AC\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400006\n\t.word 0x27C50010\n\t.word 0x946200C4\n\t.word 0x847100C2\n\t.word 0xA46200C2\n\t.word 0xA47100C4\n\t.word 0x8E03FD78\n\t.L801A428C:\n\t.word 0x00000000\n\t.word 0x246400C0\n\t.word 0x246600FC\n\t.word 0x8C620040\n\t.word 0x00C03821\n\t.word 0x24420004\n\t.word 0x0C010379\n\t.word 0xAC620040\n\t.word 0x8FA9002C\n\t.word 0x00000000\n\t.word 0xA5220000\n\t.word 0x8E03FD78\n\t.word 0x00000000\n\t.word 0x8C620030\n\t.word 0x00168C03\n\t.word 0x0222001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A42D8:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A42F0:\n\t.word 0x00008810\n\t.word 0x8C620098\n\t.word 0x00000000\n\t.word 0x02228821\n\t.word 0xA3D1002C\n\t.word 0xA3D10014\n\t.word 0x8E03FD78\n\t.word 0x00000000\n\t.word 0x90620028\n\t.word 0x9063009C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA3C20021\n\t.word 0x0C0692EB\n\t.word 0xA3C20015\n\t.word 0x8E03FD78\n\t.word 0x00000000\n\t.word 0x8C6200BC\n\t.word 0x27CA0044\n\t.word 0xAFAA0014\n\t.word 0xAFC20024\n\t.word 0xAFC2000C\n\t.word 0x8C62005C\n\t.word 0x8C690070\n\t.word 0x24420001\n\t.word 0xAFA90030\n\t.word 0x192000B9\n\t.word 0xAC62005C\n\t.word 0x0200A021\n\t.word 0x27D30059\n\t.word 0x27D20015\n\t.L801A436C:\n\t.word 0x8E83FD78\n\t.word 0x8FAA001C\n\t.word 0x8C620074\n\t.word 0x8FA90018\n\t.word 0x01425021\n\t.word 0x012A4821\n\t.word 0xAFAA001C\n\t.word 0x8C620088\n\t.word 0x8FAA0024\n\t.word 0xAFA90018\n\t.word 0x8FA90020\n\t.word 0x01425021\n\t.word 0x012A4821\n\t.word 0x00098C03\n\t.word 0x02202021\n\t.word 0xAFAA0024\n\t.word 0xAFA90020\n\t.word 0x8C620094\n\t.word 0x8FAA0028\n\t.word 0x8C630024\n\t.word 0x01425021\n\t.word 0x02C3B021\n\t.word 0x0C00FB8D\n\t.word 0xAFAA0028\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x00098103\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x8E83FD78\n\t.word 0x00005012\n\t.word 0x000A1403\n\t.word 0x0C00FB59\n\t.word 0xA46200C0\n\t.word 0x00500018\n\t.word 0x8FA90028\n\t.word 0x8E84FD78\n\t.word 0x02A9A821\n\t.word 0x00005012\n\t.word 0x000A1403\n\t.word 0x16E00006\n\t.word 0xA48200C2\n\t.word 0x8C830040\n\t.word 0x00151403\n\t.word 0xA48200C4\n\t.word 0x08069129\n\t.word 0xAC620000\n\t.L801A4428:\n\t.word 0x848400A6\n\t.word 0x0C00FB59\n\t.word 0x00042100\n\t.word 0x8E84FD78\n\t.word 0x00000000\n\t.word 0x848300A0\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8C830040\n\t.word 0x00004812\n\t.word 0x00098903\n\t.word 0x02351021\n\t.word 0x00021403\n\t.word 0xA48200C4\n\t.word 0xAC620000\n\t.word 0x8E82FD78\n\t.word 0x00000000\n\t.word 0x944300A2\n\t.word 0x944500A4\n\t.word 0x944400A0\n\t.word 0x00651821\n\t.word 0x00832021\n\t.word 0xA44300A2\n\t.word 0x944300A8\n\t.word 0x944500AA\n\t.word 0xA44400A0\n\t.word 0x944400A6\n\t.word 0x00651821\n\t.word 0x00832021\n\t.word 0xA44300A8\n\t.word 0xA44400A6\n\t.L801A44A4:\n\t.word 0x8E83FD78\n\t.word 0x00000000\n\t.word 0x946200AC\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x946200C4\n\t.word 0x847100C2\n\t.word 0xA46200C2\n\t.word 0xA47100C4\n\t.L801A44D0:\n\t.word 0x8FAA0014\n\t.word 0x8E83FD78\n\t.word 0x25450010\n\t.word 0x246400C0\n\t.word 0x246600FC\n\t.word 0x8C620040\n\t.word 0x00C03821\n\t.word 0x24420004\n\t.word 0x0C010379\n\t.word 0xAC620040\n\t.word 0x8FA9002C\n\t.word 0x00000000\n\t.word 0xA5220000\n\t.word 0x8E62FFFB\n\t.word 0x0C0692EB\n\t.word 0xAE420007\n\t.word 0x8E83FD78\n\t.word 0x00000000\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0xAE42001B\n\t.word 0xAE420003\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0xAE62000F\n\t.word 0xAE62FFF7\n\t.word 0x8C620030\n\t.word 0x00168C03\n\t.word 0x0222001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4550:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4568:\n\t.word 0x00008810\n\t.word 0x00000000\n\t.word 0x12200016\n\t.word 0x00000000\n\t.word 0x8C620098\n\t.word 0x924AFFFF\n\t.word 0x02228821\n\t.word 0x0151102A\n\t.word 0x10400006\n\t.word 0xAFAA0010\n\t.word 0xA2510023\n\t.word 0xA251000B\n\t.word 0xA2710017\n\t.word 0x0806917F\n\t.word 0xA271FFFF\n\t.L801A45A4:\n\t.word 0xA2710017\n\t.word 0xA271FFFF\n\t.word 0x8E82FD78\n\t.word 0x00000000\n\t.word 0x90420030\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0xA2420023\n\t.word 0x0806917F\n\t.word 0xA242000B\n\t.L801A45CC:\n\t.word 0x90620098\n\t.word 0x00000000\n\t.word 0xA2620017\n\t.word 0xA262FFFF\n\t.word 0x8E82FD78\n\t.word 0x00000000\n\t.word 0x90430098\n\t.word 0x90420030\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA2430023\n\t.word 0xA243000B\n\t.L801A45FC:\n\t.word 0x92420000\n\t.word 0x26520044\n\t.word 0x8FA90014\n\t.word 0x27DE0044\n\t.word 0x25290044\n\t.word 0xAFA90014\n\t.word 0xA262000C\n\t.word 0xA2620000\n\t.word 0x8FAA0030\n\t.word 0x8E83FD78\n\t.word 0x254AFFFF\n\t.word 0xAFAA0030\n\t.word 0x8C62005C\n\t.word 0x26730044\n\t.word 0x24420001\n\t.word 0x1D40FF4C\n\t.word 0xAC62005C\n\t.L801A4640:\n\t.word 0x3C04801C\n\t.word 0x8C82FD78\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x18400143\n\t.word 0x3C02801C\n\t.word 0x0080B021\n\t.word 0x27D50015\n\t.L801A4664:\n\t.word 0x8C83FD78\n\t.word 0x00000000\n\t.word 0x8C69007C\n\t.word 0x00000000\n\t.word 0xAFA90018\n\t.word 0x8C6A0078\n\t.word 0x00000000\n\t.word 0xAFAA001C\n\t.word 0x8C640070\n\t.word 0x8C690084\n\t.word 0x00041100\n\t.word 0x00441021\n\t.word 0x00028880\n\t.word 0xAFA90024\n\t.word 0x8C620068\n\t.word 0x8C64006C\n\t.word 0x03D19023\n\t.word 0x00441021\n\t.word 0xAFA20020\n\t.word 0x8C6600E0\n\t.word 0x8C620028\n\t.word 0x8C65002C\n\t.word 0x8C640064\n\t.word 0x00451021\n\t.word 0xAC660040\n\t.word 0xAC620028\n\t.word 0x8FAA0020\n\t.word 0x30910001\n\t.word 0x1620000A\n\t.word 0xAC6A0068\n\t.word 0x3C02801C\n\t.word 0x8C42FD80\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0x24490200\n\t.word 0x0040B821\n\t.word 0x080691C7\n\t.word 0xAFA9002C\n\t.L801A4700:\n\t.word 0x3C02801C\n\t.word 0x8C42FD80\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0x24570200\n\t.word 0xAFA2002C\n\t.L801A471C:\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x000A8C03\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x00098103\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x8EC3FD78\n\t.word 0x00005012\n\t.word 0x000A1403\n\t.word 0x0C00FB59\n\t.word 0xA46200C0\n\t.word 0x00500018\n\t.word 0x8EC4FD78\n\t.word 0x00000000\n\t.word 0x8C830040\n\t.word 0x00004812\n\t.word 0x00091403\n\t.word 0xA48200C2\n\t.word 0x948200AC\n\t.word 0x94630000\n\t.word 0x30420010\n\t.word 0x10400004\n\t.word 0xA48300C4\n\t.word 0x849100C2\n\t.word 0xA48300C2\n\t.word 0xA49100C4\n\t.L801A4794:\n\t.word 0x8EC3FD78\n\t.word 0x27C50010\n\t.word 0x246400C0\n\t.word 0x246600FC\n\t.word 0x8C620040\n\t.word 0x00C03821\n\t.word 0x24420004\n\t.word 0x0C010379\n\t.word 0xAC620040\n\t.word 0x8FAA002C\n\t.word 0x00000000\n\t.word 0xA5420000\n\t.word 0x8EA2FFFB\n\t.word 0x8E43000C\n\t.word 0xAE420028\n\t.word 0xAEA3000F\n\t.word 0xAEA3FFF7\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAEA2001B\n\t.word 0xAEA20003\n\t.word 0x92420014\n\t.word 0x00000000\n\t.word 0xA2A20017\n\t.word 0xA2A2FFFF\n\t.word 0x92420020\n\t.word 0x00000000\n\t.word 0xA2A20023\n\t.word 0xA2A2000B\n\t.word 0x8EC4FD78\n\t.word 0x00000000\n\t.word 0x8C830028\n\t.word 0x8C820034\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A482C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4844:\n\t.word 0x00008810\n\t.word 0x00000000\n\t.word 0x1220000D\n\t.word 0x00000000\n\t.word 0x8C82009C\n\t.word 0x00000000\n\t.word 0x02228821\n\t.word 0xA2510039\n\t.word 0xA251002D\n\t.word 0xA2B1000C\n\t.word 0xA2B10000\n\t.word 0x8EC2FD78\n\t.word 0x00000000\n\t.word 0xAC51003C\n\t.word 0x08069235\n\t.word 0xAC510038\n\t.L801A4884:\n\t.word 0x9082009C\n\t.word 0x00000000\n\t.word 0xA2A2000C\n\t.word 0xA2A20000\n\t.word 0x8EC2FD78\n\t.word 0x00000000\n\t.word 0x9043009C\n\t.word 0x90420034\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA2430039\n\t.word 0xA243002D\n\t.word 0x8EC2FD78\n\t.word 0x00000000\n\t.word 0x8C45009C\n\t.word 0x8C440034\n\t.word 0x00A01821\n\t.word 0x00641821\n\t.word 0xAC450038\n\t.word 0xAC43003C\n\t.L801A48D4:\n\t.word 0x8EC2FD78\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0xAFBE0014\n\t.word 0x18400097\n\t.word 0xAFA20030\n\t.word 0x27D40018\n\t.word 0x27D30020\n\t.L801A48F4:\n\t.word 0x34020010\n\t.word 0xA2420003\n\t.word 0x3C02E200\n\t.word 0xAE400008\n\t.word 0xAE42003C\n\t.word 0xAE400040\n\t.word 0x8EC3FD78\n\t.word 0x00000000\n\t.word 0x94620050\n\t.word 0x00000000\n\t.word 0xA6420022\n\t.word 0x94620054\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x8C6200E4\n\t.word 0x00000000\n\t.word 0xAE420004\n\t.word 0x8C620074\n\t.word 0x8FA9001C\n\t.word 0x8FAA0018\n\t.word 0x01224821\n\t.word 0x01495021\n\t.word 0xAFA9001C\n\t.word 0x8C620088\n\t.word 0x8FA90024\n\t.word 0xAFAA0018\n\t.word 0x8FAA0020\n\t.word 0x01224821\n\t.word 0x01495021\n\t.word 0x000A8C03\n\t.word 0x02202021\n\t.word 0xAFA90024\n\t.word 0x0C00FB8D\n\t.word 0xAFAA0020\n\t.word 0x8FA90018\n\t.word 0x00000000\n\t.word 0x00098103\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x8EC3FD78\n\t.word 0x00005012\n\t.word 0x000A1403\n\t.word 0x0C00FB59\n\t.word 0xA46200C0\n\t.word 0x00500018\n\t.word 0x8EC4FD78\n\t.word 0x26730044\n\t.word 0x8C830040\n\t.word 0x00004812\n\t.word 0x00091403\n\t.word 0xA48200C2\n\t.word 0x94630000\n\t.word 0x8FAA0014\n\t.word 0x948200AC\n\t.word 0x254A0044\n\t.word 0x30420010\n\t.word 0xAFAA0014\n\t.word 0x10400004\n\t.word 0xA48300C4\n\t.word 0x849100C2\n\t.word 0xA48300C2\n\t.word 0xA49100C4\n\t.L801A49EC:\n\t.word 0x8FA90014\n\t.word 0x8EC3FD78\n\t.word 0x25250010\n\t.word 0x246400C0\n\t.word 0x246600FC\n\t.word 0x8C620040\n\t.word 0x00C03821\n\t.word 0x24420004\n\t.word 0x0C010379\n\t.word 0xAC620040\n\t.word 0x8FAA002C\n\t.word 0x00408821\n\t.word 0x85440000\n\t.word 0x254A0002\n\t.word 0xAFAA002C\n\t.word 0x86E30000\n\t.word 0x26F70002\n\t.word 0xA5510000\n\t.word 0x86E20000\n\t.word 0x00834021\n\t.word 0x02221021\n\t.word 0x01024021\n\t.word 0x05010002\n\t.word 0x01002021\n\t.word 0x25040003\n\t.L801A4A50:\n\t.word 0x8E63FFF0\n\t.word 0x00000000\n\t.word 0xAE830004\n\t.word 0x8E42000C\n\t.word 0xAE430034\n\t.word 0xAE82000C\n\t.word 0xAE82FFF4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAE820018\n\t.word 0xAE820000\n\t.word 0x8EC2FD78\n\t.word 0x00044103\n\t.word 0x90420038\n\t.word 0x26B50044\n\t.word 0xAFB20010\n\t.word 0xA2620001\n\t.word 0xA262FFF5\n\t.word 0x8EC2FD78\n\t.word 0x8FA90010\n\t.word 0x9042003C\n\t.word 0x25320044\n\t.word 0xA1220039\n\t.word 0xA122002D\n\t.word 0x92420014\n\t.word 0x27DE0044\n\t.word 0xA262000C\n\t.word 0xA262FFF4\n\t.word 0x92420020\n\t.word 0x26940044\n\t.word 0xAE430028\n\t.word 0xA2620018\n\t.word 0x19000017\n\t.word 0xA2620000\n\t.word 0x29020FFF\n\t.word 0x10400014\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00084080\n\t.word 0x01024021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D250000\n\t.word 0x8D040000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD250000\n\t.word 0x8D040000\n\t.word 0x01264824\n\t.word 0x00872024\n\t.word 0x00892025\n\t.word 0xAD040000\n\t.L801A4B30:\n\t.word 0x8FAA0030\n\t.word 0x00000000\n\t.word 0x254AFFFF\n\t.word 0x1D40FF6D\n\t.word 0xAFAA0030\n\t.L801A4B44:\n\t.word 0x8EC3FD78\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x02C02021\n\t.word 0x2442FFFF\n\t.word 0x1C40FEC2\n\t.word 0xAC620064\n\t.word 0x3C02801C\n\t.L801A4B64:\n\t.word 0x8FA90010\n\t.word 0x8C42FD80\n\t.word 0x25290044\n\t.word 0xAFA90010\n\t.word 0xAC49007C\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE98 */

__asm__(".globl func_801A4BAC\nfunc_801A4BAC:\n\t.word 0x3C02801C\n\t.word 0x8C47FD78\n\t.word 0x00000000\n\t.word 0x8CE20058\n\t.word 0x3C03FF00\n\t.word 0x00402821\n\t.word 0xACE200BC\n\t.word 0x84E200B6\n\t.word 0x00000000\n\t.word 0x1040002F\n\t.word 0x00A34824\n\t.word 0x84E300B4\n\t.word 0x8CE2005C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440002A\n\t.word 0x3C02801C\n\t.word 0x84E800BA\n\t.word 0x00000000\n\t.word 0x1D000003\n\t.word 0x30A600FF\n\t.word 0x0806931C\n\t.word 0xACE900BC\n\t.L801A4C08:\n\t.word 0x00C80018\n\t.word 0x30A2FF00\n\t.word 0x00021A03\n\t.word 0x00051402\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x304500FF\n\t.word 0x248400FF\n\t.L801A4C28:\n\t.word 0x00680018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00043203\n\t.word 0x244200FF\n\t.L801A4C3C:\n\t.word 0x00A80018\n\t.word 0x00021203\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00021A00\n\t.word 0x248400FF\n\t.L801A4C54:\n\t.word 0x00041203\n\t.word 0x00022C00\n\t.word 0x00C31025\n\t.word 0x00451025\n\t.word 0x00491025\n\t.word 0xACE200BC\n\t.word 0x3C02801C\n\t.L801A4C70:\n\t.word 0x8C43FD78\n\t.word 0x00000000\n\t.word 0x946200BA\n\t.word 0x946400B6\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0x0806935F\n\t.word 0xA46200BA\n\t.L801A4C90:\n\t.word 0x3C02801C\n\t.L801A4C94:\n\t.word 0x8C47FD78\n\t.word 0x00000000\n\t.word 0x84E200B2\n\t.word 0x00000000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x84E200B0\n\t.word 0x8CE3005C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806935F\n\t.word 0xACE900BC\n\t.L801A4CCC:\n\t.word 0x84E800B8\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x8CE20058\n\t.word 0x08069357\n\t.word 0xACE200BC\n\t.L801A4CEC:\n\t.word 0x8CE20058\n\t.word 0x00000000\n\t.word 0x304600FF\n\t.word 0x00C80018\n\t.word 0x3043FF00\n\t.word 0x00031A03\n\t.word 0x00021402\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x304500FF\n\t.word 0x248400FF\n\t.L801A4D18:\n\t.word 0x00680018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00043203\n\t.word 0x244200FF\n\t.L801A4D2C:\n\t.word 0x00A80018\n\t.word 0x00021203\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00021A00\n\t.word 0x248400FF\n\t.L801A4D44:\n\t.word 0x00041203\n\t.word 0x00022C00\n\t.word 0x00C31025\n\t.word 0x00451025\n\t.word 0x00491025\n\t.word 0xACE200BC\n\t.L801A4D5C:\n\t.word 0x3C02801C\n\t.word 0x8C43FD78\n\t.word 0x00000000\n\t.word 0x946200B8\n\t.word 0x946400B2\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0xA46200B8\n\t.L801A4D7C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

void func_801A4D84(void) {
}

void func_801A4D8C(void) {
}

void func_801A4D94(void) {
}

void func_801A4D9C(void) {
}

void func_801A4DA4(void) {
}

void func_801A4DAC(void) {
}

void func_801A4DB4(void) {
}

void func_801A4DBC(void) {
}

void func_801A4DC4(void) {
}

void func_801A4DCC(void) {
}

void func_801A4DD4(void) {
}

void func_801A4DDC(void) {
}

void func_801A4DE4(void) {
}

void func_801A4DEC(void) {
}

void func_801A4DF4(void) {
}

void func_801A4DFC(void) {
}

void func_801A4E04(void) {
}

void func_801A4E0C(void) {
}

void func_801A4E14(void) {
}

void func_801A4E1C(void) {
}

extern s32 D_801BFD98;

void func_801A4E24(void) {
    D_801BFD98 += 8;
}

void func_801A4E3C(void) {
}

void func_801A4E44(void) {
}

void func_801A4E4C(void) {
}

void func_801A4E54(void) {
}

void func_801A4E5C(void) {
}

__asm__(".globl func_801A4E64\nfunc_801A4E64:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801C\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C42FD80\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A4EE0:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A4F84:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A4F98:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A4FAC:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5074:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A508C:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A50B0:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A517C:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A5190:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A51A4:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A51B8:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A525C:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A529C:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A52C0:\n\t.word 0x3C02801C\n\t.word 0x8C42FD80\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A5304(void) {
}

void func_801A530C(void) {
}

void func_801A5314(void) {
}

void func_801A531C(void) {
}

void func_801A5324(void) {
}

void func_801A532C(void) {
}

typedef struct {
    u8 unk0[0x4C];
    u32 *unk4C;
} func_801A5334_State;

extern func_801A5334_State *D_801BFD7C__5334 __asm__("D_801BFD7C");

void func_801A5334(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801BFD7C__5334->unk4C);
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

void func_801A5398(void) {
}

void func_801A53A0(void) {
}

void func_801A53A8(void) {
}

void func_801A53B0(void) {
}

void func_801A53B8(void) {
}

void func_801A53C0(void) {
}

void func_801A53C8(void) {
}

void func_801A53D0(void) {
}

void func_801A53D8(void) {
}

void func_801A53E0(void) {
}

void func_801A53E8(void) {
}

void func_801A53F0(void) {
}

void func_801A53F8(void) {
}

void func_801A5400(void) {
}

void func_801A5408(void) {
}

void func_801A5410(void) {
}

void func_801A5418(void) {
}

__asm__(".globl func_801A5420\nfunc_801A5420:\n\t.word 0x27BDFFD0\n\t.word 0x00002821\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0x3C02801C\n\t.word 0x8C42FD80\n\t.word 0x3C03801C\n\t.word 0xAFB50024\n\t.word 0x0060A821\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C51007C\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x02202021\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C0126BF\n\t.word 0x02028021\n\t.word 0x8EA2FD7C\n\t.word 0x02202821\n\t.word 0x8C44004C\n\t.word 0x24B1000C\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x3C04801C\n\t.word 0x3C0500E0\n\t.word 0x8C82FD78\n\t.word 0x96030000\n\t.word 0x8C5200F0\n\t.word 0x8C5400F4\n\t.word 0x34A50040\n\t.word 0xA44300F8\n\t.word 0x96030002\n\t.word 0x00808021\n\t.word 0xAC4500FC\n\t.word 0xA44300FA\n\t.L801A54D4:\n\t.word 0x02202021\n\t.word 0x02403021\n\t.word 0x8E05FD78\n\t.word 0x02803821\n\t.word 0x0C0135D5\n\t.word 0x24A500F8\n\t.word 0x8EA2FD7C\n\t.word 0x26520040\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x8E03FD78\n\t.word 0x26730001\n\t.word 0x8C6200F8\n\t.word 0x00000000\n\t.word 0x24420040\n\t.word 0xAC6200F8\n\t.word 0x2A620005\n\t.word 0x1440FFEC\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x0C0126BF\n\t.word 0x24050001\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x00000000\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x3C02801C\n\t.word 0x8C42FD80\n\t.word 0x2631000C\n\t.word 0xAC51007C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */

__asm__(".globl func_801A5588\nfunc_801A5588:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0x8C46FD94\n\t.word 0x3C07801C\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CC300B8\n\t.word 0x8CE5FD78\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0xACA20090\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0xACA40094\n\t.word 0x8CC200C4\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00009021\n\t.word 0x2402FFFF\n\t.word 0xACC200C4\n\t.word 0x8CA20090\n\t.word 0x8CA30094\n\t.word 0xACA200F0\n\t.word 0x080695D3\n\t.word 0xACA300F4\n\t.L801A55FC:\n\t.word 0x3C02801C\n\t.word 0x8C43FD80\n\t.word 0x8CA20090\n\t.word 0x02409821\n\t.word 0x304203C0\n\t.word 0x00021183\n\t.word 0x8C71007C\n\t.word 0x30830100\n\t.word 0x00031903\n\t.word 0x84C40092\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x34420100\n\t.word 0xACA20080\n\t.word 0x8CC200CC\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0xACA20084\n\t.word 0x84C20094\n\t.word 0x00E0A021\n\t.word 0xACA20060\n\t.word 0x84C20096\n\t.word 0x26300024\n\t.word 0xACA20064\n\t.L801A565C:\n\t.word 0x34020009\n\t.word 0xA2220003\n\t.word 0x8E83FD78\n\t.word 0x00000000\n\t.word 0x8C620084\n\t.word 0x00000000\n\t.word 0xAE02FFE0\n\t.word 0x94620080\n\t.word 0x00000000\n\t.word 0xA602FFF2\n\t.word 0x94620060\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xA602FFF4\n\t.word 0xA602FFE4\n\t.word 0x94620060\n\t.word 0x02202821\n\t.word 0x24420040\n\t.word 0x02421021\n\t.word 0xA602FFFC\n\t.word 0xA602FFEC\n\t.word 0x94620064\n\t.word 0x26310028\n\t.word 0xA602FFEE\n\t.word 0xA602FFE6\n\t.word 0x94630064\n\t.word 0x24020040\n\t.word 0xA602FFF0\n\t.word 0x2402E000\n\t.word 0xA602FFF8\n\t.word 0x2402E040\n\t.word 0xA6020000\n\t.word 0x3C02801C\n\t.word 0xA600FFE8\n\t.word 0x8C42FD7C\n\t.word 0x246300E0\n\t.word 0xA603FFFE\n\t.word 0xA603FFF6\n\t.word 0x8C44004C\n\t.word 0x26730001\n\t.word 0x0C013561\n\t.word 0x24840008\n\t.word 0x8E83FD78\n\t.word 0x26520040\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620080\n\t.word 0x2A620005\n\t.word 0x1440FFCE\n\t.word 0x26100028\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C44FD80\n\t.word 0x8C62FD78\n\t.word 0xAC91007C\n\t.word 0x8C430090\n\t.word 0x8C440094\n\t.word 0xAC4300F0\n\t.word 0xAC4400F4\n\t.L801A574C:\n\t.word 0x0C069508\n\t.word 0x00000000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801A5778(void) {
}

void func_801A5780(void) {
}

void func_801A5788(void) {
}

void func_801A5790(void) {
}

void func_801A5798(void) {
}

__asm__(".globl func_801A57A0\nfunc_801A57A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E05FD94\n\t.word 0xAFBF0014\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.word 0x8CA200B8\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x3C02801C\n\t.word 0x8C42FD80\n\t.word 0xACA000C0\n\t.word 0xACA300B8\n\t.word 0x8C4400CC\n\t.word 0x00000000\n\t.word 0x90820010\n\t.word 0x00000000\n\t.word 0xACA200C4\n\t.L801A57F4:\n\t.word 0x8E05FD94\n\t.word 0x00000000\n\t.word 0x8CA600C0\n\t.word 0x8CA400C4\n\t.word 0x00000000\n\t.word 0x00C4102A\n\t.word 0x1040002C\n\t.word 0x24C30001\n\t.word 0x8CA200B8\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x24820001\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A583C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5854:\n\t.word 0x00001812\n\t.word 0x3C02801C\n\t.word 0x8C42FD80\n\t.word 0x00000000\n\t.word 0x8C4400CC\n\t.word 0x8CA200BC\n\t.word 0x8C850008\n\t.word 0x0043102A\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x00062040\n\t.word 0x00862021\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00A42021\n\t.word 0x8E03FD94\n\t.word 0x00000000\n\t.word 0x8C6200C0\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC6200C0\n\t.L801A58A8:\n\t.word 0x8E03FD94\n\t.word 0x00000000\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC6200BC\n\t.L801A58C0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

void func_801A58D4(void) {
    extern u8 *D_801BFD94;
    extern s32 D_801BFD98;
    extern void func_801A1188(s32);
    *(u8 *)(D_801BFD94 + 0x18) = 0;
    *(u16 *)(D_801BFD94 + 0x48) = 0;
    func_801A1188(0x4);
    D_801BFD98 += 2;
}

__asm__(".globl func_801A5918\nfunc_801A5918:\n\t.word 0x3C02801C\n\t.word 0x8C43FD94\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A5950:\n\t.word 0x3C02801C\n\t.word 0x8C47FD78\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A5984:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A5990:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801C\n\t.word 0x8C43FD78\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A59B0:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A59BC:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801C\n\t.word 0x8C43FD78\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A59DC:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A59E8:\n\t.word 0x00042200\n\t.word 0x3C13801C\n\t.word 0x8E62FD80\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801C\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E02FD7C\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E02FD7C\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E62FD80\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A5B00:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A5B20(void) {
}

void func_801A5B28(void) {
}

void func_801A5B30(void) {
}

void func_801A5B38(void) {
}

extern void *func_801A299C(void);
extern void func_801A5DCC(s32);
extern u8 *D_801BFD78;
extern u8 *D_801BFD94;
void func_801A5B40(void) {
    u8 *p=D_801BFD78, *q=D_801BFD94;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A299C();
    func_801A5DCC(0);
}

void func_801A5B88(void) {
    extern void func_801A2A48(void);
    extern void func_801A5DCC(s32);
    extern u8 *D_801BFD78;
    extern u8 *D_801BFD94;
    u8 *p=D_801BFD78, *q=D_801BFD94;
    s32 t = *(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=t;
    func_801A2A48();
    func_801A5DCC(0);
}

void func_801A5BD0(void) {
    void func_801A2CE8(void);
    void func_801A5DCC(s32);
    u8 **p5C = &D_801BFD78;
    u8 **p78 = &D_801BFD94;
    s32 v = *(s32 *)(*p78 + 0xBC);
    u8 *a0;

    *(s32 *)(*p5C + 0x48) = 0;
    *(s32 *)(*p5C + 0x44) = 0;
    *(s32 *)(*p5C + 0x40) = 0;
    *(s32 *)(*p5C + 0x4C) = v;
    func_801A2CE8();
    a0 = *p5C;
    *(u16 *)(a0 + 0x20) = *(u16 *)(*p78 + 0x94);
    a0 += 0x20;
    *(u16 *)(a0 + 2) = *(u16 *)(*p78 + 0x96);
    *(u16 *)(a0 + 4) = *(u16 *)(*p78 + 0x98);
    *(u16 *)(a0 + 6) = *(u16 *)(*p78 + 0xC2);
    func_801A5DCC((s32)a0);
}

void func_801A5C58(void) {
    extern u8 D_801BFF24[];
    extern u8 *D_801BFD94;
    extern u8 *D_801BFD78;
    extern void func_801A5DCC(s32);
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotMatrix(void *, void *);
    void MulMatrix2(void *, void *);
    u8 *rot;
    s32 value;

    SetRotMatrix(D_801BFF24);
    SetTransMatrix(D_801BFF24);
    gte_ldv0(D_801BFD94 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801BFD78 + 0x20;
    RotMatrix(D_801BFD94 + 0x8C, rot);
    MulMatrix2(D_801BFF24, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801BFD94 + 0xB8);
    *(s32 *)(D_801BFD78 + 0x48) = value;
    *(s32 *)(D_801BFD78 + 0x44) = value;
    *(s32 *)(D_801BFD78 + 0x40) = value;
    *(s32 *)(D_801BFD78 + 0x4C) = *(s32 *)(D_801BFD94 + 0xBC);
    func_801A5DCC(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_801A5D3C_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_801A5D3C_Dst;

extern func_801A5D3C_Src *D_801BFD94__801a5d3c __asm__("D_801BFD94");
extern func_801A5D3C_Dst *D_801BFD78__801a5d3c __asm__("D_801BFD78");
extern void func_801A2F20__801a5d3c(void *, void *, s32, s32) __asm__("func_801A2F20");
extern void func_801A5DCC__801a5d3c(s32) __asm__("func_801A5DCC");

void func_801A5D3C(void) {
    func_801A5D3C_Src *s = D_801BFD94__801a5d3c;
    u8 *q = (u8 *)D_801BFD78__801a5d3c + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_801A2F20__801a5d3c(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801BFD78__801a5d3c->unk48 = 0;
    D_801BFD78__801a5d3c->unk44 = 0;
    D_801BFD78__801a5d3c->unk40 = 0;
    D_801BFD78__801a5d3c->unk4C = D_801BFD94__801a5d3c->unkBC;
    func_801A5DCC__801a5d3c(0);
}

void func_801A5DC4(void) {
}

__asm__(".globl func_801A5DCC\nfunc_801A5DCC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C47FD80\n\t.word 0x8E84FD78\n\t.word 0x8C65FD94\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801C\n\t.word 0x8CA300CC\n\t.word 0x8C42FD7C\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E84FD78\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801C\n\t.word 0x8CE7FD78\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A5FC0:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A6044:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E83FD78\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A608C:\n\t.word 0x85840000\n\t.word 0x8DA2FD78\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A60BC:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA6FD78\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A60F4:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A6128:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A6150:\n\t.word 0x1260003F\n\t.word 0x3C02801C\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A61A4:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069871\n\t.word 0xA4A4FFFE\n\t.L801A61C0:\n\t.word 0xA4A3FFFE\n\t.L801A61C4:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08069894\n\t.word 0x3C02801C\n\t.L801A61F4:\n\t.word 0x19200016\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A6204:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069889\n\t.word 0xA4A4FFFE\n\t.L801A6220:\n\t.word 0xA4A3FFFE\n\t.L801A6224:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A624C:\n\t.word 0x3C02801C\n\t.L801A6250:\n\t.word 0x8C42FD78\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801C\n\t.word 0x8CE7FD78\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A62C0:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080698C6\n\t.word 0x004E1020\n\t.L801A630C:\n\t.word 0x080698C6\n\t.word 0x01C01021\n\t.L801A6314:\n\t.word 0x00021083\n\t.L801A6318:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08069943\n\t.word 0x3C02801C\n\t.L801A6338:\n\t.word 0x3C07801C\n\t.word 0x8CE7FD78\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A6368:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x080698F1\n\t.word 0x35080002\n\t.L801A63C0:\n\t.word 0x35080008\n\t.L801A63C4:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x080698F9\n\t.word 0x35080001\n\t.L801A63E0:\n\t.word 0x35080004\n\t.L801A63E4:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069904\n\t.word 0x004E1020\n\t.L801A6404:\n\t.word 0x08069904\n\t.word 0x01C01021\n\t.L801A640C:\n\t.word 0x00021083\n\t.L801A6410:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08069943\n\t.word 0x3C02801C\n\t.L801A6428:\n\t.word 0x3C07801C\n\t.word 0x8CE7FD78\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A6464:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806993C\n\t.word 0x004E1020\n\t.L801A64E4:\n\t.word 0x0806993C\n\t.word 0x01C01021\n\t.L801A64EC:\n\t.word 0x00021083\n\t.L801A64F0:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801C\n\t.L801A650C:\n\t.word 0x8C42FD94\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801C\n\t.word 0x8C44FD78\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801C\n\t.word 0x8CE7FD78\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A6568:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A6590:\n\t.word 0x3C10801C\n\t.word 0x8E04FD78\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801C\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x244209F8\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A6610:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A661C:\n\t.word 0x24630908\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E03FD78\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08069964\n\t.word 0xAC62006C\n\t.L801A664C:\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x8C63FD80\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A6688(void) {
}

void func_801A6690(void) {
}

void func_801A6698(void) {
}

void func_801A66A0(void) {
}

void func_801A66A8(void) {
}

void func_801A66B0(void) {
}

__asm__(".globl func_801A66B8\nfunc_801A66B8:\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069D0E\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEFFD78\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6700:\n\t.word 0x8DE2007C\n\t.word 0x95C90004\n\t.word 0x95CA0006\n\t.word 0x95CB0008\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400032\n\t.L801A6760:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020029\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010006\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5001C\n\t.L801A6828:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB4\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A684C\nfunc_801A684C:\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069D0E\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEFFD78\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6894:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A68F4:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A69EC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_801A6A10\nfunc_801A6A10:\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069D0E\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEFFD78\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6A58:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801A6AB8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A6BC0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801A6BE4\nfunc_801A6BE4:\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069D0E\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEFFD78\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6C2C:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L801A6C8C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A6DB4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A6DD8(void) {
}

void func_801A6DE0(void) {
}

void func_801A6DE8(void) {
}

void func_801A6DF0(void) {
}

void func_801A6DF8(void) {
}

void func_801A6E00(void) {
}

void func_801A6E08(void) {
}

__asm__(".globl func_801A6E10\nfunc_801A6E10:\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069D0E\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEFFD78\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6E58:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A6EC8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A6FCC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A6FF0\nfunc_801A6FF0:\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069D0E\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEFFD78\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A7038:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A70A8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A71AC:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A71D4\nfunc_801A71D4:\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069D0E\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEFFD78\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A721C:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801A728C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801A73DC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A7400(void) {
}

void func_801A7408(void) {
}

void func_801A7410(void) {
}

void func_801A7418(void) {
}

void func_801A7420(void) {
}

void func_801A7428(void) {
}

void func_801A7430(void) {
}

extern u8 *D_801BFD78;
extern void SetLightMatrix(void *);
extern void SetColorMatrix(void *);
extern void SetBackColor(s32, s32, s32);

void func_801A7438(s32 arg0) {
    *(s32 *)(D_801BFD78 + 0xE0) = 0x1000;
    *(s32 *)(D_801BFD78 + 0xE4) = 0x10000000;
    *(s32 *)(D_801BFD78 + 0xE8) = 0;
    *(s32 *)(D_801BFD78 + 0xEC) = 0x1000;
    *(s32 *)(D_801BFD78 + 0xF0) = 0;
    SetLightMatrix(D_801BFD78 + 0xE0);

    *(s32 *)(D_801BFD78 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801BFD78 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801BFD78 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801BFD78 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801BFD78 + 0xE0) = 0x10001000;
    *(s32 *)(D_801BFD78 + 0xE4) = 0x1000;
    gte_ldv0(D_801BFD78 + 0xE0);
}

void func_801A74F8(void) {
}

void func_801A7500(void) {
}

void func_801A7508(void) {
}

void func_801A7510(void) {
}

void func_801A7518(void) {
}

void func_801A7520(void) {
}

void func_801A7528(void) {
}

void func_801A7530(void) {
}

void func_801A7538(void) {
}

void func_801A7540(void) {
}

void func_801A7548(void) {
}

void func_801A7550(void) {
}

void func_801A7558(void) {
}

void func_801A7560(void) {
}

void func_801A7568(void) {
}

void func_801A7570(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801BFD94;
    extern u8 D_801C08E4;
    u8 *p;
    u8 *base;

    p = D_801BFD94;
    base = &D_801C08E4;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);
extern u8 *D_801BFD78;
extern u8 *D_801BFD94;
extern u8 D_801C08E4;

void func_801A75AC(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = &D_801C08E4;
    base += (*(u8 *)(D_801BFD94 + 0xDE) & 3) << 5;
    dst = D_801BFD78 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801BFD94 + 0xB8) << 4;
    *(s32 *)(D_801BFD78 + 0xF8) = scale;
    *(s32 *)(D_801BFD78 + 0xF4) = scale;
    *(s32 *)(D_801BFD78 + 0xF0) = scale;
    ScaleMatrix(dst, D_801BFD78 + 0xF0);
    SetRotMatrix(dst);
}

void func_801A7654(void) {
}

void func_801A765C(void) {
}

void func_801A7664(void) {
}

void func_801A766C(void) {
    u8 *temp_s2 = D_801BFD78;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801A13B4(*(u16 *)(D_801BFD94 + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801BFD78;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801BFD94 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801BFD94 + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801BFD94 + 0x90);
    RotMatrix(temp_a0, temp_s1);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

extern u8 *D_801BFD78__b41s6 __asm__("D_801BFD78");
extern u8 *D_801BFD94__b41s6 __asm__("D_801BFD94");
extern void *func_801A13B4__b41s6(u16) __asm__("func_801A13B4");
extern void *func_801A1440__b41s6(void *, s32) __asm__("func_801A1440");
extern void *MulMatrix2__b41s6(void *, void *) __asm__("MulMatrix2");
extern void ScaleMatrix__b41s6(void *, void *) __asm__("ScaleMatrix");
extern void SetRotMatrix__b41s6(void *) __asm__("SetRotMatrix");

void func_801A7728(void) {
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801BFD78__b41s6;
    temp_v0 = func_801A13B4__b41s6(*(u16 *)(D_801BFD94__b41s6 + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801BFD94__b41s6 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801BFD94__b41s6 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801BFD94__b41s6 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801BFD94__b41s6 + 0x90);
    temp_v0_2 = func_801A1440__b41s6(temp_a0, 1);
    MulMatrix2__b41s6(temp_v0, temp_v0_2);
    ScaleMatrix__b41s6(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix__b41s6(temp_v0_2);
}

extern u8 *D_801BFD94;
extern u8 *D_801BFD78;
int RotMatrix(void *, void *);
int MulMatrix2(void *, void *);
void ScaleMatrix(void *, void *);
void SetRotMatrix(void *);

void func_801A77DC(void) {
    u8 *q = D_801BFD78;
    u8 *p = D_801BFD94;
    u8 *a0 = q + 0xC0;
    u8 *s0;
    s32 t;

    t = *(s16 *)(p + 0x8C) << 4;
    *(s32 *)(a0 + 0x10) = t;
    t = *(s16 *)(p + 0x8E) << 4;
    *(s32 *)(a0 + 0x18) = 0x1000;
    *(s32 *)(a0 + 0x14) = t;
    *(u16 *)(q + 0xC0) = 0;
    *(u16 *)(a0 + 0x2) = 0;
    s0 = q + 0xE0;
    *(u16 *)(a0 + 0x4) = *(u16 *)(p + 0x90);
    t = (s32)(&D_801C08E4 + ((*(u8 *)(p + 0xDE) & 3) << 5));
    RotMatrix(a0, s0);
    MulMatrix2((void *)t, s0);
    ScaleMatrix(s0, q + 0xD0);
    SetRotMatrix(s0);
}

__asm__(".globl func_801A7894\nfunc_801A7894:\n\t.word 0x3C07801C\n\t.word 0x8CE2FD7C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801C\n\t.word 0x3C02801C\n\t.word 0x8C45FD94\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE2FD7C\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C43FD78\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08069E96\n\t.word 0xAC620000\n\t.L801A7970:\n\t.word 0x14820005\n\t.word 0x3C02801C\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A7984:\n\t.word 0x3C02801C\n\t.L801A7988:\n\t.word 0x8C43FD94\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801C\n\t.L801A7998:\n\t.word 0x8E22FD94\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E23FD94\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x24630A0C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E23FD94\n\t.word 0x8C44FD78\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C069E9C\n\t.word 0xAC82009C\n\t.L801A7A58:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A7A70\nfunc_801A7A70:\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C83FD78\n\t.word 0x8C42FD80\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801C\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A7AC4:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F02FD78\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069ECE\n\t.word 0x00591025\n\t.L801A7AE8:\n\t.word 0x8E03FD94\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F02FD78\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069ECE\n\t.word 0x00591025\n\t.L801A7B18:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A7B38:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A7B98:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A7BE8:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F02FD78\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F02FD78\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F08FD78\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E02FD94\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08069F58\n\t.word 0x3045FFFF\n\t.L801A7D54:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A7D60:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08069F69\n\t.word 0x256B0028\n\t.L801A7D88:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A7DA4:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A7DB4:\n\t.word 0x3C02801C\n\t.word 0x8C42FD80\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A7DD4(void) {
}

void func_801A7DDC(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent__b14_59;
extern void func_801A1188__b14_59(s32) __asm__("func_801A1188");
extern u8 *func_801A1604__b14_59(s32) __asm__("func_801A1604");
extern u8 *D_801BFD94__b14_59 __asm__("D_801BFD94");
extern u8 *D_801BFD98__b14_59 __asm__("D_801BFD98");

void func_801A7DE4(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent__b14_59 *e;

    n = *(s16 *)(D_801BFD98__b14_59 + 2);
    p = func_801A1604__b14_59(n * 0x50 + 0x10);
    e = (Ent__b14_59 *)p;
    *(u32 *)(D_801BFD94__b14_59 + 0xB8) = (u32)p;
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
    func_801A1188__b14_59(6);
    D_801BFD98__b14_59 += 4;
}


__asm__(".globl func_801A7E90\nfunc_801A7E90:\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801C\n\t.word 0x8E02FD98\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C63FD80\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801C\n\t.word 0x8E02FD98\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08069FC1\n\t.word 0xAE02FD98\n\t.L801A7EFC:\n\t.word 0x3C02801C\n\t.word 0x8C48FD94\n\t.L801A7F04:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7F2C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7F44:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801C\n\t.word 0x8C42FD98\n\t.word 0x3C03801C\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C63FD78\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A7FA4:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801C\n\t.word 0x8C43FD94\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801C\n\t.L801A8024:\n\t.word 0x8C62FD98\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62FD98\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A8048\nfunc_801A8048:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E82FD7C\n\t.word 0x8E23FD78\n\t.word 0x8E04FD94\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E23FD78\n\t.word 0x8E04FD94\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801C\n\t.word 0x3C02801B\n\t.word 0x24560A38\n\t.word 0x24B10058\n\t.L801A8104:\n\t.word 0x8E43FD78\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E82FD7C\n\t.word 0xAEB0FD98\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806A0F3\n\t.word 0x00000000\n\t.L801A8170:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x0806A083\n\t.word 0xA630FFBA\n\t.L801A8194:\n\t.word 0x8EA2FD98\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E82FD7C\n\t.word 0x24630A4C\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E84FD7C\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E42FD78\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA3FD98\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A820C:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A82C8:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A82D4:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A82F4:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A8300:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A8320:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A832C:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E42FD78\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A8368:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A83B0:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A83C8:\n\t.word 0xAE22FFC0\n\t.L801A83CC:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E42FD78\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E42FD78\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E42FD78\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801C\n\t.word 0x248408E4\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A8474:\n\t.word 0x8E43FD78\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C069E9C\n\t.word 0xAC62009C\n\t.L801A84A8:\n\t.word 0x8E43FD78\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A84C8:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

void func_801A84F4(void) {
    extern u8 *D_801BFD78;
    u8 *p = D_801BFD78;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}

extern s32 rcos__b51(s32) __asm__("rcos");
extern s32 rsin__b51(s32) __asm__("rsin");

void func_801A8544(void) {
    u8 *q = *(u8 **)(D_801BFD78 + 0x44);
    s32 angle = (*(s32 *)(q + 0x1C) >> 4) & 0xFFF;
    s32 scale = *(s32 *)(q + 0x14) >> 4;
    s32 cos = (rcos__b51(angle) * scale) >> 16;
    s32 sin = (rsin__b51(angle) * scale) >> 16;

    *(u16 *)(D_801BFD78 + 0xA0) = *(u16 *)(q + 0x42) + sin - *(u16 *)(D_801BFD78 + 0x38);
    *(u16 *)(D_801BFD78 + 0xA2) = *(u16 *)(q + 0x44) + (*(s32 *)(q + 0x18) >> 8);
    *(u16 *)(D_801BFD78 + 0xA4) = *(u16 *)(q + 0x46) + cos - *(u16 *)(D_801BFD78 + 0x3C);
}

__asm__(".globl func_801A8608\nfunc_801A8608:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x8E43FD78\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E43FD78\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A86C4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A86DC:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E44FD78\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A8748:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A8760:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E44FD78\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801BFD78;
extern u8 * D_801BFD7C;
extern s32 D_801BFD98;

void func_801A87BC(void) {
    u8 *x = D_801BFD78;
    u8 *y = D_801BFD7C;
    u8 *e = *(u8 **)(x + 0x44);
    u32 v;
    *(u16 *)(e + 0x0) = 0;
    v = *(u16 *)(x + 0x24);
    D_801BFD98 = 0;
    *(u16 *)(y + 0x3E) = v;
    *(u32 *)(e + 0x30) = 0;
    *(u32 *)(e + 0x8) = 0;
}

extern u8 *D_801BFD7C;
extern s32 D_801BFD98;
void func_801A87F4(void) {
    u8 *p = D_801BFD7C;
    u16 v = *(u16 *)(p + 0x4A);
    D_801BFD98 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801BFD98;
void func_801A8820(void) {
    D_801BFD98 += *(s16 *)(D_801BFD98 + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801BFD7C");
extern u8 *D_801CCF5C__t6514 __asm__("D_801BFD78");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_801A1674");
extern s32 D_801CCF7C__t6514 __asm__("D_801BFD98");

void func_801A8840__impl(void) __asm__("func_801A8840");
void func_801A8840__impl(void) {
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


void func_801A88A4__impl(void) __asm__("func_801A88A4");
extern u8 *D_801BFD78__a9040 __asm__("D_801BFD78");
extern u8 *D_801BFD7C__a9040 __asm__("D_801BFD7C");
extern s32 D_801BFD98__a9040 __asm__("D_801BFD98");

void func_801A88A4__impl(void) {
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

    var_t0 = *(u16 *)((u8 *)D_801BFD7C__a9040 + 0x4A);
    temp_v1 = var_t0 & 0x300;
    temp_a0 = *(s32 *)((u8 *)D_801BFD78__a9040 + 0x44);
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
    temp_v0 = D_801BFD98__a9040;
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
    D_801BFD98__a9040 = (s32)var_a2;
}

void func_801A8968(void) {
    extern s32 HELPER_pA53(s16) __asm__("func_801A1674");
    s16 *var_s2;
    s16 temp_a0_2;
    s32 temp_a0_3;
    u8 *var_s0;
    u8 *var_v1;
    s32 temp_a0, temp_s6, temp_v1, var_s1, var_s3, var_s5, var_s4;

    var_s4 = *(u16 *)(D_801BFD7C + 0x4A);
    temp_a0 = var_s4 & 0x300;
    temp_v1 = *(s32 *)(D_801BFD78 + 0x44);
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
    var_s2 = (s16 *)(D_801BFD98 + 2);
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
    D_801BFD98 = (s32)var_s2;
}

void func_801A8AA0(void) {
    s32 i = 0;
    u16 *p = (u16 *)(D_801BFD98 + 2);
    u8 *base = *(u8 **)(D_801BFD78 + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801BFD7C + 0x4A);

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
    D_801BFD98 = (s32)p;
}

extern s32 D_801B0A38[];
void func_801A8B1C(void) {
    u8 *p = *(u8 **)(D_801BFD78 + 0x44);
    s32 idx = *(s8 *)(p + 0x37);
    s32 sum;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    ((void (*)(void))D_801B0A38[idx])();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801BFD78 + 0xA0) + *(u16 *)(D_801BFD78 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801BFD78 + 0xA2);
    sum = *(u16 *)(D_801BFD78 + 0xA4) + *(u16 *)(D_801BFD78 + 0x3C);
    D_801BFD98 += 2;
    *(u16 *)(p + 0x46) = sum;
}

extern u8 *D_801BFD78;
void func_801A8BC4(void) {
    *(u8*)(*(u8**)(D_801BFD78 + 0x44) + 0x37) = 2;
    D_801BFD98 += 2;
}

extern u8 * D_801BFD78;
extern s32 D_801BFD98;
extern u8 * D_801BFD94;

void func_801A8BF4(void) {
    u16 vy; s32 r; s32 c;
    *(u8 *)(*(u8 **)(((s32)D_801BFD78) + 0x44) + 0x37) = 3;
    c = D_801BFD98;
    r = ((s32)D_801BFD94);
    vy = *(u16 *)((u8 *)c + 2);
    D_801BFD98 = c + 4;
    *(u16 *)((u8 *)r + 0xB6) = vy;
}

extern u8 *D_801BFD7C__cae1c __asm__("D_801BFD7C");
extern u8 *D_801BFD78__cae1c __asm__("D_801BFD78");
extern u8 *D_801BFD94__cae1c __asm__("D_801BFD94");
extern u8 *D_801BFD98__cae1c __asm__("D_801BFD98");
extern s32 func_801A1768__cae1c(s32) __asm__("func_801A1768");
extern s32 func_801A1768__cae1c(s32);
void func_801A8C2C(void) {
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

    mode = *(u16 *)(D_801BFD7C__cae1c + 0x4A);
    gp = &D_801BFD78__cae1c;
    st = *gp;
    p = *(u8 **)(st + 0x44);
    v0 = (mode & 0xFF) - 7;
    __asm__ volatile("" : "+r"(v0));
    arg0 = mode >> 8;
    __asm__ volatile("" : "+r"(arg0));
    *(u8 *)(p + 0x4A) = v0;
    ret = func_801A1768__cae1c(arg0);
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
    baseA = &D_801BFD98__cae1c;
    v1 = *(u16 *)(D_801BFD94__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_801A8CCC(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801BFD78 + 0x44);
    dst[0x38] = *(u16 *)(D_801BFD7C + 0x4A) >> 8;
    v = *(u16 *)(D_801BFD98 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801BFD98 = D_801BFD98 + 4;
}
; /* 0x54 */

void func_801A8D20(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801BFD78 + 0x44);
    dst[0x3C] = *(u16 *)(D_801BFD7C + 0x4A) >> 8;
    v = *(u16 *)(D_801BFD98 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801BFD98 = D_801BFD98 + 4;
}
; /* 0x54 */

void func_801A8D74(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801BFD78)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801BFD98)\n"
                     "\tlw $2,%%lo(D_801BFD98)($17)\n"
                     "\tlw $3,%%lo(D_801BFD78)($3)\n"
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
                     "\tjal func_801A2194\n"
                     "\tsll $7,$7,8\n"
                     "\tlw $3,%%lo(D_801BFD98)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801BFD98)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_801A8DEC(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801BFD98;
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
} func_801A8E48_Flags;

typedef struct {
    u8 pad0[0x44];
    u8 *ptr44;
} func_801A8E48_Holder;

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
} func_801A8E48_Record;

typedef struct {
    u32 unk0;
    u16 unk4;
} func_801A8E48_Entry;

extern u8 *D_801BFD7C__801A8E48 __asm__("D_801BFD7C");
extern u8 *D_801BFD78__801A8E48 __asm__("D_801BFD78");
extern u8 *D_801BFD98__801A8E48 __asm__("D_801BFD98");
extern s32 func_801A16CC(s32);

void func_801A8E48(void) {
    s32 index = ((func_801A8E48_Flags *)D_801BFD7C__801A8E48)->unk4A >> 8;
    func_801A8E48_Record *rec = (func_801A8E48_Record *)((func_801A8E48_Holder *)D_801BFD78__801A8E48)->ptr44;
    func_801A8E48_Entry *entry;

    if (index & 0x80) {
        index = func_801A16CC(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_801A8E48_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801BFD98__801A8E48 += 2;
    rec->unk34 = entry->unk4;
}

void func_801A8EDC(void) {
    u8 *p = D_801BFD78;

    D_801BFD98 += 2;
    *(u16 *)(*(s32 *)(p + 0x44) + 0x34) = 0x7F80;
}

void func_801A8F04(void) {
    extern u8 *D_801BFD7C;
    extern s32 func_801A1674(s16);
    u8 *ent = (u8 *)func_801A11DC(*(s16 *)((u8 *)D_801BFD98 + 2));
    s16 *src = (s16 *)(ent + 0x94);
    u32 *new_var;
    s32 *dst;
    s32 mask;
    s32 i;

    new_var = (u32 *)(D_801BFD78 + 0x44);
    mask = *(u16 *)(D_801BFD7C + 0x4A) << 1;
    dst = (s32 *)(*new_var + 0x14);
    for (i = 0; i < 3; i++) {
        if ((s16)mask < 0 && *src != 0) {
            *dst += func_801A1674(*src) << 8;
        }
        dst++;
        src++;
        mask <<= 1;
    }
    D_801BFD98 += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801A8FD4_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_801A8FD4_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_801A8FD4_Dst;

extern func_801A8FD4_Src *D_801BFD7C__abce4_801A8FD4 __asm__("D_801BFD7C");
extern func_801A8FD4_State *D_801BFD78__abce4_801A8FD4 __asm__("D_801BFD78");
extern u8 *D_801BFD98__abce4_801A8FD4 __asm__("D_801BFD98");
extern s32 func_801A1B14__abce4_801A8FD4(s32) __asm__("func_801A1B14");
extern s32 func_801A1B8C__abce4_801A8FD4(s32) __asm__("func_801A1B8C");

void func_801A8FD4(void) {
    func_801A8FD4_Src *s = D_801BFD7C__abce4_801A8FD4;
    func_801A8FD4_Dst *d = (func_801A8FD4_Dst *)D_801BFD78__abce4_801A8FD4->unk44;
    s32 v = s->unk4A >> 8;

    func_801A1B14__abce4_801A8FD4(v);
    d->unk40 = D_801BFD78__abce4_801A8FD4->unkFC;
    d->unk48 = func_801A1B8C__abce4_801A8FD4(v);
    D_801BFD98__abce4_801A8FD4 += 2;
}

extern u8 *D_801BFD78__a01c __asm__("D_801BFD78");
extern s32 D_801BFD98__a01c __asm__("D_801BFD98");
extern u8 *D_801BFD7C__a01c __asm__("D_801BFD7C");
extern s32 func_801A11DC__a01c(s16) __asm__("func_801A11DC");
void func_801A9054__impl(void) __asm__("func_801A9054");
void func_801A9054__impl(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0");
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0");
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801BFD78__a01c + 0x44);
    temp_v0 = func_801A11DC__a01c(*(s16 *)(D_801BFD98__a01c + 2));
    temp_v0_2 = *(s16 *)(D_801BFD7C__a01c + 0x4A);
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
    D_801BFD98__a01c += 4;
}

extern u8 *D_801BFD78__801A9114 __asm__("D_801BFD78");
extern u8 *D_801BFD7C__801A9114 __asm__("D_801BFD7C");
extern s32 D_801BFD98__801A9114 __asm__("D_801BFD98");
extern s32 func_801A11DC__801A9114(s16) __asm__("func_801A11DC");

void func_801A9114(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801BFD78__801A9114 + 0x44);
    ret = func_801A11DC__801A9114(*(s16 *)(D_801BFD98__801A9114 + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801BFD7C__801A9114 + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801BFD98__801A9114 += 4;
}

void func_801A91A8(void) {
}

__asm__(".globl func_801A91B0\nfunc_801A91B0:\n\t.word 0x3C05801C\n\t.word 0x3C06801C\n\t.word 0x8CA3FD78\n\t.word 0x8CC2FD80\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801C\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x2491FE24\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801C\n\t.word 0x00A08021\n\t.word 0x3C15801C\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x24520AAC\n\t.L801A9220:\n\t.word 0x8E02FD78\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E83FD7C\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E84FD7C\n\t.word 0x8E65FD80\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA6FD94\n\t.word 0x8E03FD78\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E63FD80\n\t.word 0x8E04FD78\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806A4C5\n\t.word 0xAC62007C\n\t.L801A92E4:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A9314:\n\t.word 0x8E03FD78\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A9340:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801BFD98;

void func_801A9368(void) {
    D_801BFD98 += 2;
}

extern s32 D_801BFD98;
void func_801A9380(void) {
    D_801BFD98 += *(s16 *)(D_801BFD98 + 0x2);
}




extern u8 *D_801BBE04__B35C__tb35c __asm__("D_801BFD7C");
extern s32 D_801BBE1C__B35C__tb35c __asm__("D_801BFD94");
extern s32 D_801BBE20__B35C__tb35c __asm__("D_801BFD98");
void func_801A93A0__impl(void) __asm__("func_801A93A0");
void func_801A93A0__impl(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");

    p = (u8 *)D_801BBE1C__B35C__tb35c;
    p += *(u8 *)(D_801BBE04__B35C__tb35c + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801BBE20__B35C__tb35c;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801BBE04__B35C__tb35c + 0x43) << 3) + D_801BBE1C__B35C__tb35c + packed + 0x24) = val;
    D_801BBE20__B35C__tb35c = ptr + delta;
}


void func_801A9408(void) {
    u8 v;
    u8 *b = D_801BFD94;
    u8 *q = b + D_801BFD7C[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801BFD98 = *(s32 *)(D_801BFD94 + D_801BFD7C[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801A9464(void) {
    u16 sh;
    u8 *dst;
    register s32 val asm("a0");

    sh = *(u16 *)((u8 *)D_801BFD7C + 0x4A);
    dst = D_801BFD94 + (sh >> 14);
    val = *(s16 *)((u8 *)D_801BFD98 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801BFD98 += 4;
}

extern s32 D_801BFD98;

void func_801A94A4(void) {
    D_801BFD98 += 4;
}

extern s32 D_801BFD98;

void func_801A94BC(void) {
    D_801BFD98 += 4;
}

extern s32 D_801BFD98;
extern u8 * D_801BFD88;

void func_801A94D4(void) {
    u8 *r = (u8 *)D_801BFD98;
    s32 b = *(s16 *)(r + 4);
    *(u8 *)(D_801BFD88 + *(s16 *)(r + 2) + 0x14) = b;
    D_801BFD98 += 6;
}


void func_801A9508(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801BFD94 + (*(u16 *)(D_801BFD7C + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801BFD98 + 2); D_801BFD98 += a0; }
    else D_801BFD98 += 4;
}


void func_801A9568(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801BFD98;
    a = *(s16 *)(*p + 2);
    dst = D_801BFD88 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

void func_801A95C8(void) {
    u8 *p = D_801BFD94;
    u16 v = *(u16 *)(D_801BFD98 + 2);

    D_801BFD98 += 4;
    *(u16 *)(p + 0x12) = v;
}

extern u8 *D_801BFD94;
extern s32 D_801BFD98;
void func_801A95EC(void) {
    u8 *p = D_801BFD94;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801BFD98 + 2);
    D_801BFD98 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A9618(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801BFD98;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A9674(void) {
}

void func_801A967C(void) {
}

extern u8 *D_801BFD7C__b3w7 __asm__("D_801BFD7C");
extern u8 *D_801BFD80__b3w7 __asm__("D_801BFD80");
extern u8 *D_801BFD88__b3w7 __asm__("D_801BFD88");
extern u8 *D_801BFD94__b3w7 __asm__("D_801BFD94");
extern u8 *D_801BFD98__b3w7 __asm__("D_801BFD98");

void func_801A9684(void) {
    u16 flags = *(u16 *)(D_801BFD7C__b3w7 + 0x4A);

    if (flags & 0x8000) {
        *(u8 *)(D_801BFD94__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801BFD80__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801BFD94__b3w7 + 0x1B) = *(u8 *)(D_801BFD98__b3w7 + 2);
        D_801BFD98__b3w7 += 2;
    } else {
        *(u8 *)(D_801BFD94__b3w7 + 0x1B) = *(u8 *)(D_801BFD88__b3w7 + 0x48);
    }
    D_801BFD98__b3w7 += 2;
}

extern s32 D_801BFD98;

void func_801A972C(void) {
    D_801BFD98 += 2;
}

extern s16 *D_801BFD90;
void func_801A9744(void) {
    (*(u8 *)((u8 *)((u8 *)D_801BFD90) + 0x6)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801BFD98) + 0x2));
    D_801BFD98 += 4;
}

void func_801A9774(void) {
    u8 *dst = D_801BFD94;
    s32 p = D_801BFD98;
    u16 v = *(u16 *)(p + 2);
    D_801BFD98 = p + 4;
    *(u16 *)(dst + 0x48) = v;
}

void func_801A9798(void) {
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801A96CC_Cursor;
typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
} func_801A96CC_Dest;
extern u8 *D_801C5FC4__801AC068__tc068 __asm__("D_801BFD98");
extern u8 *D_801C5FC0__801AC068__tc068 __asm__("D_801BFD94");
extern void func_801A1188__801AC068__tc068(s32) __asm__("func_801A1188");
void func_801A97A0__impl(void) __asm__("func_801A97A0");
void func_801A97A0__impl(void) {
    s32 step;
    u8 *cur;
    func_801A96CC_Dest *d;

    func_801A1188__801AC068__tc068(((func_801A96CC_Cursor *)D_801C5FC4__801AC068__tc068)->unk2);
    step = ((func_801A96CC_Cursor *)D_801C5FC4__801AC068__tc068)->unk4;
    cur = D_801C5FC4__801AC068__tc068;
    d = (func_801A96CC_Dest *)D_801C5FC0__801AC068__tc068;
    d->unkB8 = (s32)(cur + 6);
    d->unkBC = 0;
    d->unkC0 = 0;
    d->unkC4 = 0;
    D_801C5FC4__801AC068__tc068 += step * 2 + 6;
}



typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801AC0D0_Cursor;

typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
    s32 unkBC;
} func_801AC0D0_Dest;

extern u8 *D_801C5FC4__ac0d0__tc0d0 __asm__("D_801BFD98");
extern u8 *D_801C5FC0__ac0d0__tc0d0 __asm__("D_801BFD94");
extern void func_801A1188__tc0d0(s32) __asm__("func_801A1188");

void func_801A9808__impl(void) __asm__("func_801A9808");
void func_801A9808__impl(void) {
    s32 step = ((func_801AC0D0_Cursor *)D_801C5FC4__ac0d0__tc0d0)->unk2;
    u8 *cur;

    func_801A1188__tc0d0(step);
    cur = D_801C5FC4__ac0d0__tc0d0;
    D_801C5FC4__ac0d0__tc0d0 += ((func_801AC0D0_Cursor *)D_801C5FC4__ac0d0__tc0d0)->unk4 * 2 + 6;
    ((func_801AC0D0_Dest *)D_801C5FC0__ac0d0__tc0d0)->unkB8 = (s32)(cur + 6);
    ((func_801AC0D0_Dest *)D_801C5FC0__ac0d0__tc0d0)->unkBC = 0;
}


void func_801A9868(void) {
}

void func_801A9870(void) {
}


typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} EntityStubFunc_8019B834;
extern EntityStubFunc_8019B834 D_800ED148__b834__tb834[] __asm__("D_800ED148");

void func_801A9878__impl(void) __asm__("func_801A9878");
void func_801A9878__impl(void) {
    extern u8 *D_801BBE08__b834__tb834 __asm__("D_801BFD80");
    extern u8 *D_801BBE1C__b834__tb834 __asm__("D_801BFD94");
    extern u8 *D_801BBE04__b834__tb834 __asm__("D_801BFD7C");
    extern s32 D_801BBE20__b834__tb834 __asm__("D_801BFD98");
    u8 *block = *(u8 **)(D_801BBE08__b834__tb834 + 0xCC);
    register s32 key asm("$6") = *(u8 *)(D_801BBE1C__b834__tb834 + 0x1B);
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
    modeWord = *(u16 *)(D_801BBE04__b834__tb834 + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    /* Register pins preserve the branch-delay scheduling. */
    switch (mode) {
    case 4:
        if (D_800ED148__b834__tb834[D_801BBE1C__b834__tb834[0x1B]].field1C & 0x2000) goto advance;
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
    p = D_801BBE20__b834__tb834;
    delta = *(s16 *)(p + 2);
    D_801BBE20__b834__tb834 = p + delta;
    goto end;
skip:
    p = D_801BBE20__b834__tb834;
    D_801BBE20__b834__tb834 = p + 4;
end:
    ;
}



extern u8 *func_8019B974_mode __asm__("D_801BFD7C");
extern u8 *func_8019B974_p64 __asm__("D_801BFD80");
extern s32 func_8019B974_script __asm__("D_801BFD98");

void func_801A99B8__impl(void) __asm__("func_801A99B8");
void func_801A99B8__impl(void) {
    register u8 *p64 asm("$3") = func_8019B974_p64;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    /* Pinning the temporaries keeps the original branch-delay scheduling. */
    switch (*(u16 *)(func_8019B974_mode + 0x4A) >> 9) {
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
        if (*(u8 *)(func_8019B974_p64 + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = func_8019B974_script;
    func_8019B974_script = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = func_8019B974_script;
    func_8019B974_script = p + 4;
end:
    ;
}


extern s32 D_801BFD98;
extern s16 * D_801BFD80;
s32 func_801A9AAC(void) {
    s32 p, delta, q;
    p = D_801BFD98;
    delta = *(s16 *)(p + 2);
    D_801BFD98 = p + 4;
    q = (s32)((u8 *)D_801BFD80);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 func_801A0000[];
extern u8 *D_801BFD98__a9adc __asm__("D_801BFD98");
extern u8 *D_801BFD7C__a9adc __asm__("D_801BFD7C");
extern u8 *D_801BFD80__a9adc __asm__("D_801BFD80");
extern u8 *D_801BF818__a9adc __asm__("D_801BF818");

#define EFFECT_FLAG_8000 0x8000
#define EFFECT_MODE_MASK 0x7000

void func_801A9ADC(void) {
    u8 *script;
    u8 *params;
    u8 *base;
    s32 offset;
    s32 flags;
    u8 *factorPtr;
    volatile unsigned long pad; // unused, but the compiled code needs the stack frame

    script = D_801BFD98__a9adc;
    params = D_801BFD7C__a9adc;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801BF818__a9adc;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = func_801A0000;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801BFD80__a9adc + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801BFD80__a9adc + 0xD4) = offset + (s32)base;
        factorPtr = D_801BFD7C__a9adc + 0x41;
        offset = *(s16 *)(D_801BFD98__a9adc + 6) << 7;
        *(u32 *)(D_801BFD80__a9adc + 0xDC) = offset;
        *(u32 *)(D_801BFD80__a9adc + 0xD8) = *(u32 *)(D_801BFD80__a9adc + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801BFD80__a9adc + 0x74) = offset + (s32)base;
        *(u32 *)(D_801BFD80__a9adc + 0x70) = offset + (s32)base;
        break;
    }
    D_801BFD98__a9adc += 8;
}

extern u8 *D_801BFD7C;
extern u8 *D_801BFD94;
extern s32 D_801BFD98;
extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(u8 *);

void func_801A9BDC(void) {
    u8 *ptr;
    s32 count, id;
    u8 *a0;

    a0 = *(u8 **)((u8 *)D_801BFD80 + 0xCC);
    ptr = *(u8 **)(a0 + 8);
    count = *(s8 *)(a0 + 0x10);
    if (*(u16 *)(D_801BFD7C + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801BFD94 + 0x1B);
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
    D_801BFD98 += 2;
}


void func_801A9C80(void) {
}

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad[0x9A];
} func_801A9C88_slot;

extern func_801A9C88_slot D_800EF2D0[];

#define SLOT_FLAG_UNK04 4

void func_801A9C88(s32 arg0, s32 arg1) {
    func_801A9C88_slot *slot = &D_800EF2D0[arg0];
    u8 **flagTable = &D_801BFD88;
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

__asm__("\t.section .text\n\t.globl func_801A9D04\n\tfunc_801A9D04:\n\t.word 0x3C02801C\n\t.word 0x8C42FD80\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A9D34:\n\t.word 0x3C02801C\n\t.word 0x8C42FD98\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x24420704\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A9D78:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A9D84:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A7A7\n\t.word 0x3C03801C\n\t.L801A9DA4:\n\t.word 0x00002021\n\t.word 0x0806A7A4\n\t.word 0x24050007\n\t.L801A9DB0:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A772\n\t.word 0x24050003\n\t.L801A9DC4:\n\t.word 0x24050004\n\t.L801A9DC8:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A9DEC:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A7A7\n\t.word 0x3C03801C\n\t.L801A9E0C:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A7A4\n\t.word 0x24050004\n\t.L801A9E1C:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A78D\n\t.word 0x24050003\n\t.L801A9E2C:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A9E34:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A9E58:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A7A7\n\t.word 0x3C03801C\n\t.L801A9E78:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A9E80:\n\t.word 0x00002021\n\t.word 0x0806A7A4\n\t.word 0x24050003\n\t.L801A9E8C:\n\t.word 0x24050004\n\t.L801A9E90:\n\t.word 0x0C06A722\n\t.word 0x00000000\n\t.L801A9E98:\n\t.word 0x3C03801C\n\t.L801A9E9C:\n\t.word 0x8C62FD98\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62FD98\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */
extern char L801A9E1C__t223_0[] __asm__(".L801A9E1C");
extern char L801A9E0C__t223_0[] __asm__(".L801A9E0C");
extern char L801A9DB0__t223_0[] __asm__(".L801A9DB0");
extern char L801A9DA4__t223_0[] __asm__(".L801A9DA4");
extern char L801A9D78__t223_0[] __asm__(".L801A9D78");
void *const jtbl_801B0704__tbl[] __asm__("jtbl_801B0704") __attribute__((aligned(8))) = {
    &L801A9E1C__t223_0, &L801A9E0C__t223_0, &L801A9DB0__t223_0, &L801A9DA4__t223_0, &L801A9D78__t223_0,
};
__asm__(".section .text");

void func_801A9EB8(void) {
}

__asm__(".globl func_801A9EC0\nfunc_801A9EC0:\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x2442071C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806A83E\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C50F814\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806A83E\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24060080\n\t.word 0x8C42FD98\n\t.word 0x8C70F814\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801C\n\t.word 0x8C64FD88\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806A83D\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801C\n\t.L801A9F90:\n\t.word 0x8E43FD88\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A9FB4:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801C\n\t.word 0x0806A83E\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806A83D\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806A83E\n\t.word 0x3C03801C\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806A83E\n\t.word 0x3C03801C\n\t.L801AA070:\n\t.word 0x3C02801C\n\t.word 0x8C42FD90\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C44FD94\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801C\n\t.word 0x9483008E\n\t.word 0x8C44FD98\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801AA0F4:\n\t.word 0x3C03801C\n\t.L801AA0F8:\n\t.word 0x8C62FD98\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62FD98\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801AA124(void) {
    extern u8 *D_801BFD94;
    extern s32 D_801BFD98;
    s32 p2, w;
    u8 *p1 = D_801BFD94;
    p2 = D_801BFD98;
    {
        s32 t = *(s16 *)(p2 + 2);
        p2 += 6;
        *(s32 *)(p1 + (t << 2) + 0xB8) = p2;
    }
    w = (*(s16 *)(D_801BFD98 + 4) << 1) + 6;
    D_801BFD98 += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_801AA16C_State;
extern s8 *D_801BFD98__801AA16C __asm__("D_801BFD98");
extern func_801AA16C_State *D_801BFD90__801AA16C __asm__("D_801BFD90");

void func_801AA16C(void) {
    register s32 value asm("a0");
    register func_801AA16C_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801BFD98__801AA16C + 2);
    if (value & 0x8000) {
        state = D_801BFD90__801AA16C;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801BFD90__801AA16C;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801BFD98__801AA16C += 4;
}

void func_801AA1D4(void) {
    extern u8 * D_801BFD94;
    extern s32 D_801BFD98;
    extern u16 D_800F02C0[];
    u16 a = ((s16 *)D_801BFD94)[0x4A];

    D_801BFD98 += 2;
    D_800F02C0[0] = a;
    {
        u16 b = ((s16 *)D_801BFD94)[0x4B], c = ((s16 *)D_801BFD94)[0x4C];
        D_800F02C0[1] = b;
        D_800F02C0[2] = c;
    }
}

__asm__(".globl func_801AA210\nfunc_801AA210:\n\t.word 0x3C04801C\n\t.word 0x90820C60\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x8C63FD7C\n\t.word 0x944200C8\n\t.word 0x0806A8F2\n\t.word 0xA462003E\n\t.L801AA240:\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0820C60\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801C\n\t.word 0x30637FFF\n\t.word 0x8C42FD80\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x30C6001F\n\t.word 0x0806A8DD\n\t.word 0x24C6016B\n\t.L801AA28C:\n\t.word 0x3C02801C\n\t.word 0x8C42FD98\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801C\n\t.word 0x8C42FD80\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806A8D1\n\t.word 0x3C02801C\n\t.L801AA2C4:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801C\n\t.word 0x3063007F\n\t.word 0x2442F814\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806A8D0\n\t.word 0x00A72821\n\t.L801AA2F0:\n\t.word 0x2442F814\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x24420750\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801AA340:\n\t.word 0x3C02801C\n\t.L801AA344:\n\t.word 0x8C44FD80\n\t.word 0x3C03801C\n\t.word 0x908200A2\n\t.word 0x2463F814\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801C\n\t.L801AA374:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C42FD80\n\t.word 0x24E7A3D8\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801C\n\t.word 0x8C62FD98\n\t.word 0x0806A8F1\n\t.word 0x24420004\n\t.L801AA3B8:\n\t.word 0x8C62FD98\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801AA3C4:\n\t.word 0xAC62FD98\n\t.L801AA3C8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801C0C60;

void func_801AA3D8(void) {
    D_801C0C60 = 0;
}

void func_801AA3E4(void) {
    (*(u8 *)((u8 *)((u8 *)D_801BFD80) + 0xA2)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801BFD98) + 0x2));
    D_801BFD98 += 4;
}

extern u8 D_801C0C61__a9c744 __asm__("D_801C0C61");
extern u8 *D_801BFD7C__a9c744 __asm__("D_801BFD7C");
extern u8 *D_801BFD94__a9c744 __asm__("D_801BFD94");
extern u8 *D_801BFD80__a9c744 __asm__("D_801BFD80");
extern s32 D_801BFD98__a9c744 __asm__("D_801BFD98");
extern void func_800B2FF8(s32);

void func_801AA414(void) {
    register s32 flag asm("$3");
    register u8 *addr asm("$5");
    volatile u8 pad[24];

    __asm__ volatile("" : "+m"(pad));
    flag = D_801C0C61__a9c744;
    __asm__ volatile("addiu $5,$2,%%lo(D_801C0C61)\n\t" : "=r"(addr) : : "$2");
    __asm__ volatile(".set\tnoreorder\n\tbne $3,$0,%0\n\tsw $31,16($29)\n\t.set\treorder"
                     : : "i"(&&f6_else), "r"(flag) : "memory");
    *(u16 *)((u8 *)D_801BFD7C__a9c744 + 0x3E) = *(u16 *)((u8 *)D_801BFD94__a9c744 + 0xC8);
    goto f6_done;
f6_else:
    {
        register u8 *p3 asm("$2");
        register s32 arg asm("$4");
        register u8 *cnt asm("$3");

        p3 = D_801BFD80__a9c744;
        __asm__ volatile("" : "+r"(p3));
        arg = *(s32 *)((u8 *)p3 + 0xB8);
        __asm__ volatile("" : "+r"(arg));
        __asm__ volatile(".set\tnoreorder\n\tjal func_800B2FF8\n\tnop\n\t.set\treorder" : : : "memory");
        cnt = (u8 *)&D_801BFD98__a9c744;
        *(s32 *)cnt += 2;
    }
f6_done:
    __asm__ volatile("lw $31,16($29)" : : : "memory");
    __asm__ volatile("" : "+r"(addr));
}


extern u8 D_801C0C61;

void func_801AA484(void) {
    if (D_801C0C60 == 0) {
        if (D_801C0C61 != 0) {
            D_801BFD98 += 2;
            return;
        }
    }
    *(u16 *)(D_801BFD7C + 0x3E) = *(u16 *)(D_801BFD94 + 0xC8);
}


typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_801AA4E4_Flags;
typedef struct { u8 unk0; } func_801AA4E4_Entry;

extern func_801AA4E4_Flags *D_801BFD7C__c814_801AA4E4 __asm__("D_801BFD7C");
extern u8 D_801BFDA4__c814_801AA4E4[] __asm__("D_801BFDA4");
extern u8 *D_801BFD98__c814_801AA4E4 __asm__("D_801BFD98");

void func_801AA4E4(void) {
    func_801AA4E4_Flags *flags = D_801BFD7C__c814_801AA4E4;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801BFD7C__c814_801AA4E4->unk45 = 0;
    value = D_801BFD7C__c814_801AA4E4->unk44;
    ((func_801AA4E4_Entry *)(D_801BFDA4__c814_801AA4E4 + value))->unk0 |= 0x80;
    D_801BFD98__c814_801AA4E4 += 2;
}

extern u16 D_800EF724;
extern s32 D_801BFD98;

void func_801AA55C(void) {
    D_800EF724 |= 0x8000;
    D_801BFD98 += 2;
}

extern u8 *D_801BFD7C;
extern u8 *D_801BFD88;
extern u8 *D_801BFD94;
extern s32 D_801BFD98;

void func_801AA580(void) {
    u8 id = *(u8 *)(D_801BFD94 + 0x1B);
    u16 *field = *(u16 **)(D_801BFD88 + id * 4 + 0x60);
    s32 mask = *(s16 *)(D_801BFD98 + 2);
    s32 other = *(s16 *)(D_801BFD88 + id * 2 + 0x4E);
    u16 mode = *(u16 *)(D_801BFD7C + 0x4A) >> 12;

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
    D_801BFD98 += 4;
}

__asm__(".globl func_801AA640\nfunc_801AA640:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C42FD98\n\t.word 0x8C63FD94\n\t.word 0x8C84FD88\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C42FD7C\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0806A9B2\n\t.word 0x00000000\n\t.L801AA6A0:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L801AA6B4:\n\t.word 0x8C62FD98\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A9B5\n\t.word 0x00451021\n\t.L801AA6C8:\n\t.word 0x8C62FD98\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801AA6D4:\n\t.word 0x03E00008\n\t.word 0xAC62FD98"); /* 0x9C */

extern u8 *D_800EF738__801AA6DC __asm__("D_800EF738");
extern u8 *D_801BFD7C__801AA6DC __asm__("D_801BFD7C");
void func_801AA6DC(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801BFD7C)\n"
                     "\tlw $2,%%lo(D_801BFD7C)($2)\n"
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
                     "\tlui $3,0x801C\n"
                     "2:\n"
                     "\tlw $2,0($3)\n"
                     "\taddiu $4,$4,-1\n"
                     "\tori $2,$2,0x200\n"
                     "\tsw $2,0($3)\n"
                     "\tbgtz $4,2b\n"
                     "\taddiu $3,$3,44\n"
                     "\tlui $3,0x801C\n"
                     "4:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5");
    script[-154] += 2;
}

extern u8 *D_801BFD94__cm84 __asm__("D_801BFD94");
extern s32 D_801BFD98__cm84 __asm__("D_801BFD98");
extern u8 *D_801BFD7C__cm84 __asm__("D_801BFD7C");

void func_801AA754(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801BFD98__cm84;
    dst = D_801BFD94__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801BFD7C__cm84 + 0x4A) >> 9;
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

extern s32 D_801BFD98;

void func_801AA7B4(void) {
    D_801BFD98 += 4;
}

extern s32 D_801BFD98;

void func_801AA7CC(void) {
    D_801BFD98 += 6;
}

extern u8 *D_801BFD7C__801AA7E4 __asm__("D_801BFD7C");
extern u8 *D_801BFD94__801AA7E4 __asm__("D_801BFD94");
extern u8 *D_801BFD98__801AA7E4 __asm__("D_801BFD98");
void func_801AA7E4(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801BFD7C)\n"
                     "\tlw $2,%%lo(D_801BFD7C)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801BFD94)\n"
                     "\tlw $2,%%lo(D_801BFD94)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801BFD98)\n"
                     "\tlw $2,%%lo(D_801BFD98)($2)\n"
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
                     "\tlui $3,%%hi(D_801BFD98)\n"
                     "\tlw $2,%%lo(D_801BFD98)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801BFD98)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801BFD98)\n"
                     "\tlw $3,%%lo(D_801BFD98)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801BFD98)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_801AA870(void) {
    extern u8 *D_801BFD88__aa870 __asm__("D_801BFD88");
    extern u8 *D_801BFD80__aa870 __asm__("D_801BFD80");
    extern u8 *D_801BFD98__aa870 __asm__("D_801BFD98");
    s32 a = *(s16 *)(D_801BFD98__aa870 + 2);
    s32 b = *(u16 *)(D_801BFD88__aa870 + 0x38);
    s32 n = a - b;
    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)((u8 *)D_801BFD80__aa870 + 0x90) + (b << 8));
        do { *p = 0; n--; p = (u32 *)((u8 *)p + 0x100); } while (n > 0);
        *(u16 *)(D_801BFD88__aa870 + 0x38) = a;
    }
    D_801BFD98__aa870 += 4;
}

void func_801AA8E4(void) {
    s32 mode = *(u16 *)(D_801BFD7C + 0x4A) >> 12;
    u8 *state;

    switch (mode) {
    case 3:
        func_800D056C(0);
        D_801BFD98 += 2;
        return;
    case 2:
        func_800B8FE4(*(s16 *)(D_801BFD98 + 2));
        D_801BFD98 += 4;
        return;
    case 1:
        func_800B9048(*(s16 *)(D_801BFD98 + 2));
        D_801BFD98 += 4;
        return;
    default:
        state = *(u8 **)((u8 *)D_801BFD80 + 0xC0);
        state[0xB] = *(u8 *)(D_801BFD98 + 2) + 1;
        state[0x9] = *(u8 *)(D_801BFD98 + 4);
        D_801BFD98 += 6;
        return;
    }
}

typedef struct { s16 unk0, unk2, unk4, unk6; } func_801AA9F4_Cursor;
typedef struct { u8 pad[0x1B]; u8 flag; } func_801AA9F4_State;
typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } func_801AA9F4_Flags;
extern u8 *D_801BFD94__801AA9F4 __asm__("D_801BFD94");
extern u8 *D_801BFD7C__801AA9F4 __asm__("D_801BFD7C");
extern u8 *D_801BFD88__801AA9F4 __asm__("D_801BFD88");
extern s32 D_801BFD98__801AA9F4 __asm__("D_801BFD98");

void func_801AA9F4(void) {
    u8 *e = *(u8 **)(D_801BFD88__801AA9F4 + (((func_801AA9F4_State *)D_801BFD94__801AA9F4)->flag * 4) + 0x60);
    s32 idx = ((func_801AA9F4_Cursor *)D_801BFD98__801AA9F4)->unk2;
    s32 v;
    if (((func_801AA9F4_Flags *)D_801BFD7C__801AA9F4)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801BFD98__801AA9F4 += 4;
}

void func_801AAA70(void) {
}

void func_801AAA78(void) {
}

void func_801AAA80(void) {
}

__asm__(".globl func_801AAA88\nfunc_801AAA88:\n\t.word 0x3C0E801C\n\t.word 0x8DCEFD7C\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801C\n\t.word 0x8DADFD98\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463AAD0\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801AAAE8\n\t.word 0x801AAAF8\n\t.word 0x801AAB0C\n\t.word 0x801AAB28\n\t.word 0x801AAB44\n\t.word 0x801AAB74\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806AAE2\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806AAE2\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806AAE2\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806AAE2\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801AAB50:\n\t.word 0x3C04801C\n\t.word 0x8C84FD94\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806AAE2\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806AAD4\n\t.word 0x00000000\n\t.L801AAB88:\n\t.word 0x3C01801C\n\t.word 0xAC2DFD98\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */


extern u8 *D_801C5FC0__ad460 __asm__("D_801BFD94");
extern s32 D_801C5FC4__ad460 __asm__("D_801BFD98");
extern u8 *D_801C5FA8__ad460 __asm__("D_801BFD7C");
extern void *const jtbl_801B073C[] __asm__("jtbl_801B073C");

void func_801AD460__impl(void) __asm__("func_801AAB98");
void func_801AD460__impl(void) {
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

    __asm__("" :: "i"(labelAnchor));
    // Pin the global loads into the registers the jump table expects.
    __asm__("lui $2, %%hi(D_801BFD94)\n\t"
            "lui $3, %%hi(D_801BFD98)\n\t"
            "lw $6, %%lo(D_801BFD94)($2)\n\t"
            "lui $2, %%hi(D_801BFD7C)\n\t"
            "lw $2, %%lo(D_801BFD7C)($2)\n\t"
            "lw $3, %%lo(D_801BFD98)($3)"
            : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));
    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801B073C[index];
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
    *(u16 *)(D_801C5FC0__ad460 + 0x4A) = paramFlags;
    goto add4;
caseDefault:
    paramFlags |= value;
    *(u16 *)(params + 0x4A) = paramFlags;
    goto add4;
addDelta:
    tailScript = D_801C5FC4__ad460;
    delta = *(s16 *)(tailScript + 4);
    __asm__("" : "+r"(tailScript), "+r"(delta));
    D_801C5FC4__ad460 = tailScript + delta;
    return;
add6:
    D_801C5FC4__ad460 += 6;
    return;
setField:
    *(u16 *)(D_801C5FA8__ad460 + 0x3E) = *(u16 *)(D_801C5FC0__ad460 + 0xC8);
    return;
add4:
    D_801C5FC4__ad460 += 4;
}




void func_801AACB4(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801BFD98 + 2));
    raw = *(u16 *)((u8 *)D_801BFD98 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801BFD7C + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801BFD7C + 0x3E) = *(u16 *)((u8 *)D_801BFD94 + 0xC8);
    return;
add_6:
    D_801BFD98 = (u8 *)D_801BFD98 + 6;
}


extern s32 D_801BFD98;

void func_801AAD60(void) {
    D_801BFD98 += 4;
}

extern u8 *D_801BFD94__fam __asm__("D_801BFD94");
extern s32 D_801BFD98__fam __asm__("D_801BFD98");
extern u8 *D_801BFD7C__fam __asm__("D_801BFD7C");
#include "common.h"
extern u8 *D_801BFD94__fam;
extern s32 D_801BFD98__fam;
extern u8 *D_801BFD7C__fam;
void func_801AAD78(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801BFD98__fam;
    u8 *b = D_801BFD94__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801BFD7C__fam + 0x3E) = *(u16 *)(D_801BFD94__fam + 0xC8);
        return;
    }
    D_801BFD98__fam = a + 6;
}

#include "common.h"
extern u8 *D_801BFD94__fam;
extern s32 D_801BFD98__fam;
extern u8 *D_801BFD7C__fam;
void func_801AADCC(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801BFD98__fam;
    u8 *b = D_801BFD94__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801BFD7C__fam + 0x3E) = *(u16 *)(D_801BFD94__fam + 0xC8);
        return;
    }
    D_801BFD98__fam = a + 6;
}

extern u8 *D_801BFD98__801AAE20 __asm__("D_801BFD98");
extern s32 func_801A11DC__801AAE20(s16) __asm__("func_801A11DC");
extern u8 *D_801BFD94__801AAE20 __asm__("D_801BFD94");
extern u8 *D_801BFD7C__801AAE20 __asm__("D_801BFD7C");

void func_801AAE20(void) {
    u8 *a = D_801BFD98__801AAE20;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801A11DC__801AAE20(*(s16 *)(a + 4));
    u8 *b = D_801BFD94__801AAE20;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801BFD7C__801AAE20 + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801BFD98__801AAE20 = D_801BFD98__801AAE20 + 6;
}


extern u8 *D_801CCF7C__a8b7c __asm__("D_801BFD98");
extern u8 *D_801CCF78__a8b7c __asm__("D_801BFD94");
void func_801A8B7C__impl(void) __asm__("func_801AAEA8");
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
    __asm__ volatile("lui $2, %%hi(D_801BFD94)\n\tlui $6, %%hi(D_801BFD98)\n\tlw $4, %%lo(D_801BFD98)($6)\n\tlw $2, %%lo(D_801BFD94)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801BFD98)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801BFD98)($6)\n2:\n\tlui $3,%hi(D_801BFD98)\n3:\n\tlw $2,%lo(D_801BFD98)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801BFD98)($3)\n1:\n\t.set\treorder");
    return;
}



void func_801AAF14(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801BFD98;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801BFD7C) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801BFD94 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801BFD94;
    field[0x26] |= x;
    *p += step;
}

void func_801AAF74(void) {
}

extern s32 D_801BFD98;

void func_801AAF7C(void) {
    D_801BFD98 += 2;
}

extern u8 *D_801BFD94__d2c4 __asm__("D_801BFD94");
extern u8 *D_801BFD98__d2c4 __asm__("D_801BFD98");
extern void (*D_801B08C0__d2c4[])(void) __asm__("D_801B08C0");
void func_801AAF94__impl(void) __asm__("func_801AAF94");
void func_801AAF94__impl(void) {
    *(u8 *)(D_801BFD94__d2c4 + 0x18) = *(u8 *)(D_801BFD98__d2c4 + 2);
    D_801B08C0__d2c4[*(u8 *)(D_801BFD94__d2c4 + 0x18)]();
    D_801BFD98__d2c4 += 4;
}

__asm__(".globl func_801AB008\nfunc_801AB008:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L801AB024:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x246308C0\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62FD98\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62FD98\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_801AB088\nfunc_801AB088:\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x24420C20\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x9070FFF6\n\t.word 0x8C44FD78\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x24420C30\n\t.word 0x0202A821\n\t.word 0x3C02801C\n\t.word 0x8C46FD98\n\t.word 0x3C02801C\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C42FD94\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801AB164:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AB178:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806AC6B\n\t.word 0xAC620000\n\t.L801AB1A4:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AB1AC:\n\t.word 0x26B50002\n\t.L801AB1B0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806AD11\n\t.word 0x3C02801C\n\t.L801AB1CC:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806AC7C\n\t.word 0x02C28007\n\t.L801AB1E4:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AB1F0:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AB200:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806AC88\n\t.word 0xAC700000\n\t.L801AB21C:\n\t.word 0xA4700000\n\t.L801AB220:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806AD10\n\t.word 0x26B50002\n\t.L801AB23C:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AB250:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806ACA6\n\t.word 0xAC820000\n\t.L801AB288:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AB298:\n\t.word 0x26B50002\n\t.L801AB29C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806AD11\n\t.word 0x3C02801C\n\t.L801AB2B8:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AB2C4:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806ACC5\n\t.word 0xAE420000\n\t.L801AB304:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AB314:\n\t.word 0x26B50002\n\t.L801AB318:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806AD11\n\t.word 0x3C02801C\n\t.L801AB334:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806ACD5\n\t.word 0x02D08007\n\t.L801AB350:\n\t.word 0x02D08004\n\t.L801AB354:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AB364:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806ACE7\n\t.word 0xAC620000\n\t.L801AB38C:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AB39C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AB3B0:\n\t.word 0x0806AD10\n\t.word 0x26B50002\n\t.L801AB3B8:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AB3C0:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AB3EC:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806AD0A\n\t.word 0xAE420000\n\t.L801AB418:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AB428:\n\t.word 0x26B50004\n\t.L801AB42C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AB440:\n\t.word 0x3C02801C\n\t.L801AB444:\n\t.word 0x8C43FD78\n\t.word 0x3C02801C\n\t.word 0xAC55FD98\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246308C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AB498:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06B271\n\t.word 0x00000000\n\t.L801AB4A8:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

extern u8 *D_801BFD94__B4DC __asm__("D_801BFD94");
extern u8 *D_801BFD88__B4DC __asm__("D_801BFD88");
extern u8 *D_801BFD98__B4DC __asm__("D_801BFD98");
extern void (*D_801B08C4)(void);

void func_801AB4DC(void) {
    u8 *inner = *((u8 **)((D_801BFD88__B4DC + (D_801BFD94__B4DC[0x1B] * 4)) + 0x60));
    s16 *a3 = (s16 *)(inner + 0x1C);
    s32 b;
    s32 c;

    b = *(s16 *)(D_801BFD98__B4DC + 2);
    if (b != 0x7654) {
        b = b + a3[0];
        *(u32 *)(D_801BFD94__B4DC + 0x5C) = b << 16;
    }
    b = *(s16 *)(D_801BFD98__B4DC + 4);
    if (b != 0x7654) {
        b = b + a3[1];
        *(u32 *)(D_801BFD94__B4DC + 0x60) = b << 16;
    }
    c = *(s16 *)(D_801BFD98__B4DC + 6);
    if (c != 0x7654) {
        c = c + a3[2];
        *(u32 *)(D_801BFD94__B4DC + 0x64) = c << 16;
    }
    D_801BFD94__B4DC[0x18] = 1;
    D_801B08C4();
    D_801BFD98__B4DC += 8;
}

extern u8 *D_801BFD88__ae470 __asm__("D_801BFD88");
extern u8 *D_801BFD94__ae470 __asm__("D_801BFD94");
extern s32 D_801BFD98__ae470 __asm__("D_801BFD98");
extern void func_801A3410__ae470(u8 *) __asm__("func_801A3410");
void func_801AB5D4(void) {
    u8 *p = D_801BFD94__ae470;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801BFD88__ae470 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_801A3410__ae470(p);
    D_801BFD98__ae470 += 2;
}

void func_801AB654(void) {
    extern void (*D_801B08C0__b654[])(u8 *) __asm__("D_801B08C0");
    extern void func_801A3410(void);
    u8 *tmp = D_801BFD88 + 0x84;
    u8 *a0 = D_801BFD94;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_801B08C0__b654[a0[0x18]](a0);
    func_801A3410();
    D_801BFD98 += 2;
}

void func_801AB6F4(void) {
    extern void func_801AC9C4(void);
    extern u8 *D_801BFD94;
    extern s32 D_801BFD98;
    s32 *p = (s32 *)(D_801BFD94 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_801AC9C4();
    D_801BFD98 += 2;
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
} func_801AB744_StateX5;

extern s32 D_script_x5 __asm__("D_801BFD98");
extern u8 *D_dest_x5 __asm__("D_801BFD94");
extern s32 func_801A11DC_x5(s16) __asm__("func_801A11DC");

void func_801AB744(void) {
    s32 new_var2;
    func_801AB744_StateX5 *src = (func_801AB744_StateX5 *)func_801A11DC_x5(*(s16 *)(D_script_x5 + 2));
    s32 new_var;
    u8 *script = (u8 *)D_script_x5;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AB744_StateX5 *)D_dest_x5)->unk5C;
    ((func_801AB744_StateX5 *)D_dest_x5)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AB744_StateX5 *)D_dest_x5)->unk60;
    ((func_801AB744_StateX5 *)D_dest_x5)->unk78 = new_var2 / divisor;
    ((func_801AB744_StateX5 *)D_dest_x5)->unk7C = (new_var2 = src->unk64 - ((func_801AB744_StateX5 *)D_dest_x5)->unk64) / divisor;
    script += 6;
    D_script_x5 = (s32)script;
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
} func_801AB854_State;

extern u8 *func_801AB854_GetSrc(u16) __asm__("func_801A11DC");

void func_801AB854(void) {
    s32 new_var2;
    func_801AB854_State *src = (func_801AB854_State *)func_801AB854_GetSrc(*(u16 *)((u8 *)D_801BFD94 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801BFD98;
    s16 divisor = *(s16 *)(script + 2);
    func_801AB854_State *dst = (func_801AB854_State *)D_801BFD94;

    new_var = src->unk5C;
    new_var2 = new_var - dst->unk5C;
    dst->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - dst->unk60;
    dst->unk78 = new_var2 / divisor;
    dst->unk7C = (new_var2 = src->unk64 - dst->unk64) / divisor;
    script += 4;
    D_801BFD98 = (s32)script;
}

void func_801AB964(void) {
    extern u8 *D_801BFD88;
    u8 *p;
    u8 *q;
    s32 v;
    u8 *a1 = D_801BFD94;
    u8 *a2 = D_801BFD7C;
    u8 *v1 = D_801BFD88;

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
    D_801BFD98 += 2;
}

extern void (*D_801B08C0[])(void);

void func_801ABA20(void) {
    register u8 *base asm("v1") = (u8 *)D_801BFD94 + 0x50;
    s16 idx = *(s16 *)(D_801BFD98 + 2);
    s32 *v = (s32 *)(base + (idx << 2));
    s32 val = *v;

    if (idx > 0) {
        *v = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B08C0[*(u8 *)((u8 *)D_801BFD94 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801BFD98 += 4;
}

void func_801ABAC8(void) {
    register u8 *base asm("v1") = (u8 *)D_801BFD94 + 0x50;
    s16 idx = *(s16 *)(D_801BFD98 + 2);
    s32 *v = (s32 *)(base + (idx << 2));
    s32 val = *v;

    if (idx < 0) {
        *v = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B08C0[*(u8 *)((u8 *)D_801BFD94 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801BFD98 += 4;
}

extern void (*D_801B08C0__a9844[])(void) __asm__("D_801B08C0");
extern u8 *D_801BFD94__a9844 __asm__("D_801BFD94");
extern u8 *D_801BFD98__a9844 __asm__("D_801BFD98");
extern void func_801A3410__a9844(void) __asm__("func_801A3410");
void func_801ABB70__impl(void) __asm__("func_801ABB70");
void func_801ABB70__impl(void) {
    u8 *entry = (u8 *)D_801BFD94__a9844 + 0x50;
    s32 idx = *(s16 *)(D_801BFD98__a9844 + 2);
    s32 *p = (s32 *)(entry + idx * 4);

    *p = ~*p + 1;
    D_801B08C0__a9844[*(u8 *)(D_801BFD94__a9844 + 0x18)]();
    func_801A3410__a9844();
    D_801BFD98__a9844 += 4;
}

void func_801ABC04(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_801ABC0C_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_801ABC0C_Script;
extern func_801ABC0C_Actor *D_801BFD94__801ABC0C __asm__("D_801BFD94");
extern func_801ABC0C_Script *D_801BFD98__801ABC0C __asm__("D_801BFD98");
extern void (*D_801B08C0__801ABC0C[])(s32) __asm__("D_801B08C0");
void func_801ABC0C(void) {
    func_801ABC0C_Actor *s;
    func_801ABC0C_Actor *s2;
    u16 value;
    s = D_801BFD94__801ABC0C;
    value = D_801BFD98__801ABC0C->unk2;
    s->unk18 = 7;
    s2 = D_801BFD94__801ABC0C;
    s->unkB0 = value;
    D_801B08C0__801ABC0C[s2->unk18](value);
    D_801BFD98__801ABC0C = (func_801ABC0C_Script *)((u8 *)D_801BFD98__801ABC0C + 4);
}

void func_801ABC84(void) {
}

void func_801ABC8C(void) {
}

extern u8 *D_801BFD94;
extern s32 D_801BFD98;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_801ABC94(void) {
    S *p=(S*)D_801BFD94;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801BFD98+=0x2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} EntABCDC;
extern u8 *D_801BFD98_b14 __asm__("D_801BFD98");
extern EntABCDC *D_801BFD94_b14 __asm__("D_801BFD94");
extern void (*D_801B08C0_b14[])(void) __asm__("D_801B08C0");
extern void *func_801A11DC_b14(unsigned int) __asm__("func_801A11DC");

void func_801ABCDC(void) {
    EntABCDC *a = func_801A11DC_b14(*(s16 *)(D_801BFD98_b14 + 2));
    EntABCDC *b = func_801A11DC_b14(*(s16 *)(D_801BFD98_b14 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801BFD94_b14->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801BFD94_b14->unk5C = ((new_var - x) / 2) + x;
    D_801BFD94_b14->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801BFD94_b14->unk64 = new_var2;
    D_801BFD98_b14 += 6;
    D_801B08C0_b14[x = D_801BFD94_b14->unk18]();
}

extern u8 *D_801BFD98__ec70 __asm__("D_801BFD98");
extern u8 *D_801BFD7C__ec70 __asm__("D_801BFD7C");
extern u8 *D_801BFD94__ec70 __asm__("D_801BFD94");
extern void (*D_801B08C0__ec70[])(void) __asm__("D_801B08C0");
extern u8 *func_801A11DC__ec70(s16) __asm__("func_801A11DC");
extern void func_801A3410__ec70(s32, s32, s32, s32) __asm__("func_801A3410");
void func_801ABDD4__impl(void) __asm__("func_801ABDD4");
void func_801ABDD4__impl(void) {
    u8 *src;
    u8 *p;
    s32 dst;
    s32 n;
    s32 bit;
    s32 i;

    p = func_801A11DC__ec70(*(s16 *)(D_801BFD98__ec70 + 4));
    __asm__("");
    dst = *(u16 *)(D_801BFD7C__ec70 + 0x4A);
    n = dst - 0x61;
    dst = (s32)p;
    if (n == 0) {
        src = (u8 *)dst + 0x50;
        dst = (s32)((u8 *)D_801BFD94__ec70 + 0x50);
    } else {
        src = (u8 *)dst + 0x68;
        dst = (s32)((u8 *)D_801BFD94__ec70 + 0x68);
    }
    n = *(s16 *)(D_801BFD98__ec70 + 2);
    bit = 1;
    for (i = 0; i < 6; i++) {
        if (n & bit) {
            *(s32 *)dst = *(s32 *)src;
        }
        bit <<= 1;
        dst += 4;
        src += 4;
    }
    func_801A3410__ec70(n, (s32)src, i, bit);
    n = *(u8 *)((u8 *)D_801BFD94__ec70 + 0x18);
    D_801B08C0__ec70[n]();
    D_801BFD98__ec70 += 6;
}

extern void func_801A3410__bed0(u8 *, s32 *, s32, s32) __asm__("func_801A3410");

void func_801ABED0(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801A11DC(*(s16 *)(D_801BFD98 + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801BFD94 + 0x50);
    mask = *(s16 *)(D_801BFD98 + 2);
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
    func_801A3410__bed0((s32)src, (s32)dst, bit, mask);
    mask = *(u8 *)(D_801BFD94 + 0x18);
    D_801B08C0[mask]();
    D_801BFD98 += 6;
}

void func_801ABFB4(void) {
}

void func_801ABFBC(void) {
}

__asm__(".globl func_801ABFC4\nfunc_801ABFC4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801C\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8EA2FD94\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801C\n\t.word 0x8C43FD88\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E62FD98\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x8E62FD98\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AC084:\n\t.word 0x00033C03\n\t.word 0x8E82FD78\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA3FD94\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AC0CC:\n\t.word 0x8E83FD78\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA4FD94\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E62FD98\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE62FD98\n\t.word 0x00071400\n\t.word 0x0806B051\n\t.word 0xAC820060\n\t.L801AC104:\n\t.word 0x8C43FD78\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA4FD94\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E62FD98\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE62FD98\n\t.word 0xAC830064\n\t.L801AC144:\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246308C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AC198\nfunc_801AC198:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C82FD88\n\t.word 0x8C63FD98\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AC1E8:\n\t.word 0x8E83FD88\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801C\n\t.word 0x8C44FD78\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E82FD88\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AC250:\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801C\n\t.word 0x8C42FD88\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AC290:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AC2A8:\n\t.word 0x00008812\n\t.word 0x3C02801C\n\t.word 0x8C43FD94\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AC2C0:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AC2D8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AC2F0:\n\t.word 0x00009812\n\t.word 0x3C02801C\n\t.word 0x8C43FD94\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AC308:\n\t.word 0x10400011\n\t.word 0x3C02801C\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AC320:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AC338:\n\t.word 0x00009012\n\t.word 0x3C02801C\n\t.word 0x8C43FD94\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801C\n\t.L801AC350:\n\t.word 0x8C42FD94\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246308C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62FD98\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62FD98\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_801AC3B4(void) {
    extern s32 D_801BFD98;
    extern u8 *D_801BFD94;
    s32 t, hi;
    u32 lo;
    t = (*(u16 *)(D_801BFD98 + 2)) << 16;
    hi = t >> 24;
    lo = (((u32)t >> 15) & 0x1E) + 4;
    *(s8 *)(D_801BFD94 + 0x18) = hi;
    *(u32 *)(D_801BFD94 + 0xA0) = D_801BFD98 + 4;
    D_801BFD98 += lo;
}

__asm__(".globl func_801AC3FC\nfunc_801AC3FC:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C63FD88\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C83FD7C\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AC48C:\n\t.word 0x10400003\n\t.word 0x3C02801C\n\t.word 0x00809021\n\t.L801AC498:\n\t.word 0x3C02801C\n\t.L801AC49C:\n\t.word 0x8C42FD98\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AC4C8:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AC4D8:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246308C0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62FD98\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62FD98\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern u8 *D_801BFD7C__adb10 __asm__("D_801BFD7C");
extern u8 *D_801BFD98__adb10 __asm__("D_801BFD98");
extern u8 *D_801BFD94__adb10 __asm__("D_801BFD94");
extern u8 D_801B0C48__adb10[] __asm__("D_801B0C48");
extern u8 D_801B0C40__adb10[] __asm__("D_801B0C40");
extern void (*D_801B08C0__adb10[])(void) __asm__("D_801B08C0");
extern u8 *func_801A11DC__adb10(s16) __asm__("func_801A11DC");
extern s32 func_801A1674__adb10(s32) __asm__("func_801A1674");
extern void func_801A3410__adb10(void) __asm__("func_801A3410");
void func_801AC54C__impl(void) __asm__("func_801AC54C");
void func_801AC54C__impl(void) {
    typedef struct { u8 pad00[0x4A]; s16 f4A; } func_801ADB10_Dc;
    typedef struct { u8 pad00[2]; s16 f2; } func_801ADB10_F8;
    typedef struct { u8 pad00[0x18]; u8 f18; u8 pad19[0x37]; u8 f50[1]; } func_801ADB10_Ent;
    typedef struct { u8 pad00[0x8C]; u8 f8C[1]; } func_801ADB10_A;
    extern u8 D_801B0C40__adb10[];
    extern u8 D_801B0C48__adb10[];
    extern s32 func_801A1674__adb10(s32);
    s32 mask;
    s16 value;
    s32 result;
    u8 *src;
    u8 *base;
    s32 *dst;
    s32 i;
    s32 idx;

    mask = ((func_801ADB10_Dc *)D_801BFD7C__adb10)->f4A;
    src = ((func_801ADB10_A *)func_801A11DC__adb10(((func_801ADB10_F8 *)D_801BFD98__adb10)->f2))->f8C;
    base = ((func_801ADB10_Ent *)D_801BFD94__adb10)->f50;
    for (i = 0; i < 6; i++) {
        if (mask & 0x8000) {
            idx = D_801B0C48__adb10[i];
            value = *(s16 *)(src + idx);
            result = func_801A1674__adb10(value);
            idx = D_801B0C40__adb10[i];
            dst = (s32 *)(base + idx);
            *dst += result << 16;
        }
        mask <<= 1;
    }
    D_801B08C0__adb10[((func_801ADB10_Ent *)D_801BFD94__adb10)->f18]();
    func_801A3410__adb10();
    D_801BFD98__adb10 += 4;
}

void func_801AC670(void) {
    extern s32 func_801A1674__h7(s32) __asm__("func_801A1674");
    extern s32 rcos__h7(s32) __asm__("rcos");
    extern s32 rsin__h7(s32) __asm__("rsin");
    extern s32 D_801BFD98__h7 __asm__("D_801BFD98");
    extern u8 *D_801BFD94__h7 __asm__("D_801BFD94");
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_lo;
    s16 *new_var;

    temp_s2 = func_801A1674__h7(0x1000);
    temp_s3 = func_801A1674__h7(*(s16 *)(D_801BFD98__h7 + 4)) + *(s16 *)(D_801BFD98__h7 + 2);
    temp_lo = rcos__h7(temp_s2) * temp_s3;
    new_var = (s16 *)(D_801BFD98__h7 + 8);
    *(s32 *)(D_801BFD94__h7 + 0x64) = *(s32 *)(D_801BFD94__h7 + 0x64) + temp_lo * 0x10;
    temp_s3 = func_801A1674__h7(*new_var) + *(s16 *)(D_801BFD98__h7 + 6);
    temp_lo = rsin__h7(temp_s2) * temp_s3;
    D_801BFD98__h7 += 0xA;
    *(s32 *)(D_801BFD94__h7 + 0x5C) = *(s32 *)(D_801BFD94__h7 + 0x5C) + temp_lo * 0x10;
}

void func_801AC750(void) {
    extern u8 *D_801BFD7C;
    extern u8 *D_801BFD94;
    extern s32 D_801BFD98;
    s32 var_a1 = 0;
    u8 *p = D_801BFD94;
    u8 *src = p + 0x50;
    u8 *dst = p + 0x68;
    s32 var_a0 = *(u16 *)(D_801BFD7C + 0x4A) << 16;
    s16 mul = *(s16 *)((u8 *)D_801BFD98 + 2);
    s16 div = *(s16 *)((u8 *)D_801BFD98 + 4);
    s16 temp_v0;

    do {
        if (var_a0 < 0) {
            temp_v0 = *(s16 *)(src + var_a1 + 2);
            *(s32 *)(dst + var_a1) = (((temp_v0 * mul) - (temp_v0 << 8)) << 8) / div;
        }
        var_a1 += 4;
        var_a0 *= 2;
    } while (var_a1 < 0x18);
    D_801BFD98 += 6;
}

void func_801AC804(void) {
}

__asm__(".globl func_801AC80C\nfunc_801AC80C:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C42FD7C\n\t.word 0x8E23FD98\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806B21F\n\t.word 0xAE22FD98\n\t.L801AC860:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E23FD98\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE23FD98\n\t.L801AC87C:\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x3C0A801C\n\t.word 0x8C43FD94\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AC8A0:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D43FD98\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AC8EC:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AC904:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD43FD98\n\t.word 0x0806B25E\n\t.word 0x000421C3\n\t.L801AC918:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AC954:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AC96C:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AC978:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AC980:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06B271\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_801AC9C4(void) {
    extern u8 *D_801BFD94__9ecf4 __asm__("D_801BFD94");
    u8 *p = D_801BFD94__9ecf4;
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

extern void func_801ACF6C();

void func_801ACA40(void) {
    s32 i = *(s16 *)((u8 *)D_801BFD98 + 2);
    s32 *p;

    if (i == 0) {
        i = 1;
        p = (s32 *)((u8 *)D_801BFD94 + 4);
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
            u8 *rr = (u8 *)D_801BFD98;
            u8 *oo = (u8 *)D_801BFD94;
            u8 *cc = (u8 *)D_801BFD78;
            s32 v = *(s16 *)(rr + 4) + (s32)rr;

            *(s32 *)(oo + i * 4) = v;
            *(s32 *)(cc + 0xF0) = i;
            func_801ACF6C(cc, oo, i);
        }
    }
    D_801BFD98 += 6;
}

void func_801ACAE8(void) {
    extern u8 *ptr_552C __asm__("D_801BFD98");
    extern u8 *D_801BFD78;
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(ptr_552C + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801BFD94 + 4;
        do {
            if (*(s32 *)p == 0) goto common;
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(ptr_552C + 4) + (u32)ptr_552C) & 0x7FFFFFFF;
    p28 = D_801BFD94;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801BFD78 + 0xF0) = a2;
    func_801ACF6C(D_801BFD78, p28, a2);
tail:
    ptr_552C += 6;
}

void func_801ACB9C(void) {
    extern u8 *D_801BFD7C;
    extern u8 *D_801BFD94;
    extern s32 D_801BFD98;
    s32 n = *(u16 *)(D_801BFD7C + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801BFD94 + 0x8) = 0; *(u32 *)(D_801BFD94 + 0x4) = 0; }
    else { *(u32 *)(D_801BFD94 + n * 4) = 0; }
    D_801BFD98 += 2;
}

void func_801ACBF8(void) {
    extern s32 D_801BFD98;
    s32 v = *(s16 *)(D_801BFD98 + 2);

    D_801BFD98 += 2;
    *(s16 *)(D_801BFD94 + 0x12) = v;
}

__asm__(".globl func_801ACC1C\nfunc_801ACC1C:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0x8C42FD88\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x2463FDA4\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801ACC5C:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801C\n\t.word 0x0806B317\n\t.word 0x24A50001\n\t.L801ACC78:\n\t.word 0x8C42FD80\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801ACC84:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806B321\n\t.word 0x24E70001\n\t.L801ACCA4:\n\t.word 0xA0470000\n\t.word 0x3C02801C\n\t.word 0x8C43FD98\n\t.word 0x3C02801C\n\t.word 0x84660002\n\t.word 0x8C44FD88\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801C\n\t.word 0x8C83FD94\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C83FD94\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C82FD94\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801ACD68:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801C\n\t.word 0x8E05FD94\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801C\n\t.word 0x94A30014\n\t.word 0x8C44FD88\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE12FD94\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x246308C0\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE11FD94\n\t.word 0x3C02801C\n\t.L801ACDF4:\n\t.word 0x3C04801C\n\t.word 0x8C43FD78\n\t.word 0x8C82FD98\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC82FD98\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801ACE2C(void) {
    extern u8 * D_801BFD78;
    extern s32 D_801BFD98;
    extern void func_801ACC1C(void);
    u8 *dst;
    u16 v;

    func_801ACC1C();
    dst = *(u8 **)((u8 *)D_801BFD78 + 0xFC);
    v = *(u16 *)D_801BFD98;
    D_801BFD98 += 2;
    *(u16 *)(dst + 0x12) = v;
}

extern void func_801ACC1C(void);

void func_801ACE6C(void) {
    s32 i = 0;
    s32 n = *(s8 *)(D_801BFD88 + 0x41);

    if (n > 0) {
        while (n > 0) {
            func_801ACC1C();
            *(u8 *)(*(u8 **)(D_801BFD78 + 0xFC) + 0x1B) = *(u8 *)(D_801BFD88 + i + 0x48);
            D_801BFD98 -= 4;
            i++;
            n--;
        }
    }
    D_801BFD98 += 4;
}

extern u8 *D_801BFD78;
void func_801ACF1C(void) {
    func_801ACC1C();
    { u8 *p = D_801BFD78; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801ACF64(void) {
}

extern u8 *D_801BFD78;
extern u8 *D_801BFD94;
void func_801ACF6C(void) {
    u32 n = *(u32 *)(D_801BFD78 + 0xF0);
    u8 *p = D_801BFD94;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801BFD94__801ACF98 __asm__("D_801BFD94");
extern s32 D_801BFD98__801ACF98 __asm__("D_801BFD98");
extern void (*D_801B08C0__801ACF98[])(void) __asm__("D_801B08C0");

void func_801ACF98(void) {
    *(u8 *)(D_801BFD94__801ACF98 + 0x18) = *(u8 *)(D_801BFD98__801ACF98 + 2);
    *(u16 *)(D_801BFD94__801ACF98 + 0xB0) = *(u16 *)((u8 *)D_801BFD98__801ACF98 + 4);
    D_801B08C0__801ACF98[*(u8 *)(D_801BFD94__801ACF98 + 0x18)]();
    D_801BFD98__801ACF98 += 6;
}

typedef struct {
    u8 pad0[0x18];
    u8 unk18;
    u8 pad1[0x5C - 0x19];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 pad2[0x94 - 0x68];
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u8 pad3[0xB0 - 0x9A];
    s16 unkB0;
} EffectState_func_801AD018;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} EffectAux_func_801AD018;

void func_801AD018(void) {
    extern u8 *D_801BFD98__m1 __asm__("D_801BFD98");
    extern EffectState_func_801AD018 *D_801BFD94__m1 __asm__("D_801BFD94");
    extern EffectAux_func_801AD018 *D_801BFD78__m1 __asm__("D_801BFD78");
    extern void (*D_801B08C0[])(void) __asm__("D_801B08C0");
    extern s32 func_801A11DC__m1(s16) __asm__("func_801A11DC");
    extern s32 func_801A2194__m1(s16, s16, s16, s16) __asm__("func_801A2194");
    s32 temp_s0;
    s32 temp_a0;
    EffectState_func_801AD018 *temp_s1;

    temp_s0 = *(s16 *)(D_801BFD98__m1 + 0x2);
    D_801BFD94__m1->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801BFD98__m1 + 0x4);
    D_801BFD94__m1->unkB0 = temp_a0;
    temp_s1 = (EffectState_func_801AD018 *)func_801A11DC__m1(temp_a0);
    if (temp_s0 == 3) {
        D_801BFD94__m1->unk64 = func_801A2194__m1(temp_s1->unk94, temp_s1->unk98, D_801BFD94__m1->unk94, D_801BFD94__m1->unk98) << 16;
        D_801BFD94__m1->unk5C = D_801BFD78__m1->unkFC << 16;
        temp_s0 = D_801BFD94__m1->unk96 - temp_s1->unk96;
        D_801BFD94__m1->unk60 = temp_s0 << 16;
    }
    D_801B08C0[D_801BFD94__m1->unk18]();
    D_801BFD98__m1 += 6;
}

void func_801AD120(void) {
}

func_801AD128(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801BFD98;
    extern u8 *D_801BFD94;
    func_801A17B8(*(s16 *)(D_801BFD98 + 2));
    *(u8 *)((u8 *)D_801BFD94 + 0x1E) = 1;
    D_801BFD98 += 4;
}
; /* 0x54 */

extern u8 *D_801BFD94;
void func_801AD17C(void) {
    func_801AD128();
    D_801BFD94[0x1C] = 0x16;
}

extern u8 *D_801BFD94;
extern s32 D_801BFD98;
void func_801AD1A8(void) {
    func_801AD128();
    D_801BFD94[0x1E] = 0x2;
    { s32 p2=D_801BFD98; u8 *p1=D_801BFD94; s32 t=*(s16*)p2; D_801BFD98=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801BFD7C;
extern u8 * D_801BFD94;

void func_801AD1F0(void) {
    u16 tmp;
    func_801AD128();
    tmp = *(u16 *)(D_801BFD7C + 0x4A);
    *(D_801BFD94 + 0x1E) = tmp >> 12;
}

extern u8 *D_801BFD94;
void func_801AD228(void) {
    func_801AD128();
    D_801BFD94[0x1E] = 0x9;
}

extern u8 *D_801BFD94;
void func_801AD254(void) {
    func_801AD128();
    D_801BFD94[0x1C] = 0x5;
}

extern u8 *D_801BFD94;
void func_801AD280(void) {
    func_801AD128();
    D_801BFD94[0x1C] = 0x6;
}

void func_801AD2AC(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801BFD7C + 0x4A);
    b = *(u8 *)((u8 *)D_801BFD94 + 0xDE);
    *(u8 *)((u8 *)D_801BFD94 + 0xDE) = b & ~(v >> 9);
    D_801BFD98 += 2;
}


void func_801AD2EC(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801BFD7C + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801BFD94 + 0xDE) = v;
    else *(s8 *)(D_801BFD94 + 0xDE) = *(u8 *)(D_801BFD94 + 0xDE) | v;
    D_801BFD98 += 2;
}


void func_801AD34C(void) {
    extern u8 *D_801BFD7C;
    extern u8 *D_801BFD94;
    extern s32 D_801BFD98;
    s32 x = *(u16 *)(D_801BFD7C + 0x4A) >> 9;
    D_801BFD94[0xde] |= x;
    *(u16 *)(D_801BFD94 + 0xc0) = *(u16 *)(D_801BFD98 + 0x2);
    D_801BFD98 += 0x4;
}

void func_801AD390(void) {
    u16 v = *(u16 *)(D_801BFD94 + 0xCA);
    D_801BFD98 += 2;
    *(u16 *)(D_801BFD94 + 0xCA) = v | 0x8000;
}

void func_801AD3B8(void) {
    u16 v = *(u16 *)(D_801BFD94 + 0xCA);
    D_801BFD98 += 2;
    *(u16 *)(D_801BFD94 + 0xCA) = v & 0x7FFF;
}

extern u8 *D_801BFD7C;
extern s32 D_801BFD98;
extern void func_801A10EC(s32 arg0);
void func_801AD3E0(void) {
    func_801A10EC(D_801BFD7C[0x42]);
    D_801BFD98 += 0x2;
}


extern u8 *D_801BFD7C;
extern s32 D_801BFD98;
extern void func_801A10EC(s32 arg0);
void func_801AD41C(void) {
    func_801A10EC(D_801BFD7C[0x42]);
    D_801BFD98 += 0x2;
}


void func_801AD458(void) {
    extern u8 * D_801BFD7C;
    extern s32 D_801BFD98;
    extern void func_801A114C(s32);

    func_801A114C(D_801BFD7C[0x42]);
    D_801BFD98 += 2;
}

void func_801AD494(void) {
    u8 *p = D_801BFD94;
    u16 v = *(u16 *)(D_801BFD98 + 2);

    D_801BFD98 += 4;
    *(u16 *)(p + 0xCA) = v;
}

void func_801AD4B8(void) {
}

void func_801AD4C0(void) {
}

void func_801AD4C8(void) {
}

extern s32 func_800BC060(u16 *, s32, s32, s32);
extern u8 *D_801BFD94__b13 __asm__("D_801BFD94");
extern u8 *D_801BFD88__b13 __asm__("D_801BFD88");
extern u8 *D_801BFD7C__b13 __asm__("D_801BFD7C");
extern u8 *D_801BFD80__b13 __asm__("D_801BFD80");
extern u8 *D_801BFD98__b13 __asm__("D_801BFD98");


void func_801AD4D0(void) {
    u16 *temp_a0 = *(u16 **)(D_801BFD94__b13[0x1B] * 4 + D_801BFD88__b13 + 0x60);
    u8 *p = D_801BFD7C__b13;

    if (!(*(u16 *)(p + 0x4A) & 0x8000)) {
        *temp_a0 |= 0x20;
        *(s32 *)(D_801BFD80__b13 + 0x7C) = func_800BC060(temp_a0, *(s32 *)(p + 0x4C), 4, *(s32 *)(D_801BFD80__b13 + 0x7C));
    } else {
        *temp_a0 &= 0xFFDF;
    }
    D_801BFD98__b13 += 2;
}


void func_801AD57C(void) {
    extern s32 D_801BFD98__ad57c __asm__("D_801BFD98");
    extern u8 *D_801BFD94__ad57c __asm__("D_801BFD94");
    extern void *func_801A11DC__ad57c(s16) __asm__("func_801A11DC");
    u8 *mid;
    u8 *b;
    s32 a1;
    s32 a0;
    s32 v1;

    mid = (u8 *)func_801A11DC__ad57c(*(s16 *)((u8 *)D_801BFD98__ad57c + 2));
    a1 = *(s16 *)(mid + 0x94);
    if (a1 >= 0x100) { a1 = 0xFF; } else if (a1 < 0) { a1 = 0; }
    a0 = *(s16 *)(mid + 0x96);
    if (a0 >= 0x100) { a0 = 0xFF; } else if (a0 < 0) { a0 = 0; }
    v1 = *(s16 *)(mid + 0x98);
    if (v1 >= 0x100) { v1 = 0xFF; } else if (v1 < 0) { v1 = 0; }
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    b = D_801BFD94__ad57c;
    D_801BFD98__ad57c += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

void func_801AD65C(void) {
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801BFD7C + 0x4A) & 0x8000) {
        v1 = D_801BFD98;
        a2 = *(s16 *)(v1 + 2);
        D_801BFD98 = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801BFD98;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801BFD98 = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801BFD94 + 0xCC) & 0xFF000000;
    *(s32 *)(D_801BFD94 + 0xCC) = a2 | a1;
}

extern s32 D_801CFD98 __asm__("D_801BFD98");
extern u8 *D_801CFD94 __asm__("D_801BFD94");
extern void *func_801A11DC__ad6e8(s16) __asm__("func_801A11DC");

void func_801AD6E8(void) {
    u8 *mid;
    u8 *base;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;

    mid = func_801A11DC__ad6e8(*(s16 *)((u8 *)D_801CFD98 + 2));
    a2 = *(s16 *)(mid + 0x8C);
    v1 = *(s16 *)(mid + 0x94) * a2;
    if (v1 < 0) {
        v1 += 0xFF;
    }
    a0 = *(s16 *)(mid + 0x96) * a2;
    a3 = v1 >> 8;
    if (a0 < 0) {
        a0 += 0xFF;
    }
    v0 = *(s16 *)(mid + 0x98) * a2;
    a0 = a0 >> 8;
    if (v0 < 0) {
        v0 += 0xFF;
    }
    v1 = v0 >> 8;

    if (a3 >= 0x100) {
        a3 = 0xFF;
    } else if (a3 < 0) {
        a3 = 0;
    }
    if (a0 >= 0x100) {
        a0 = 0xFF;
    } else if (a0 < 0) {
        a0 = 0;
    }
    if (v1 >= 0x100) {
        v1 = 0xFF;
    } else if (v1 < 0) {
        v1 = 0;
    }

    a0 <<= 8;
    v1 <<= 16;
    a3 = a3 | a0 | v1;
    base = D_801CFD94;
    D_801CFD98 += 4;
    v1 = *(u32 *)(base + 0xCC) & 0xFF000000;
    *(u32 *)(base + 0xCC) = a3 | v1;
}

void func_801AD80C(void) {
    u8 *base;
    s32 a1;
    s32 a0;
    s32 v1;

    a1 = *(s16 *)(D_801BFD94 + 0x8C);
    if (a1 >= 0x100) {
        a1 = 0xFF;
    } else if (a1 < 0) {
        a1 = 0;
    }
    a0 = *(s16 *)(D_801BFD94 + 0x8E);
    if (a0 >= 0x100) {
        a0 = 0xFF;
    } else if (a0 < 0) {
        a0 = 0;
    }
    v1 = *(s16 *)(D_801BFD94 + 0x90);
    if (v1 >= 0x100) {
        v1 = 0xFF;
    } else if (v1 < 0) {
        v1 = 0;
    }
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    base = D_801BFD94;
    D_801BFD98 += 2;
    v1 = *(u32 *)(base + 0xCC) & 0xFF000000;
    *(u32 *)(base + 0xCC) = a1 | v1;
}

extern u8 *D_801BFD7C;
extern u8 *D_801BFD94;
extern s32 D_801BFD98;
extern u8 *D_801BFD7C__801AD8E8 __asm__("D_801BFD7C");
extern u8 *D_801BFD94__801AD8E8 __asm__("D_801BFD94");
extern s32 D_801BFD98__801AD8E8 __asm__("D_801BFD98");
void func_801AD8E8(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801BFD7C)\n\tlw $2,%%lo(D_801BFD7C)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801BFD94)\n"
                     "\tlw $4,%%lo(D_801BFD94)($2)\n"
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
                     "\tlw $3,%%lo(D_801BFD94)($2)\n"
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
    D_801BFD98__801AD8E8 += 2;
}

void func_801AD97C(void) {
    extern s32 D_801BFD98;
    extern u8 *D_801BFD88;
    extern u8 *D_801BFD94;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801BFD98 + 2);
    D_801BFD98 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801BFD88;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801BFD94 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801AD9C4\nfunc_801AD9C4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E22FD98\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24420CE4\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C65FD78\n\t.word 0x8E26FD98\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801C\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C63FD7C\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801C\n\t.word 0x0806B6BB\n\t.word 0x3C03801C\n\t.L801ADA74:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E22FD98\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B6C9\n\t.word 0xAE22FD98\n\t.L801ADAB4:\n\t.word 0x3C02801C\n\t.word 0x84C30006\n\t.word 0x8C42FD94\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E22FD98\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B6C9\n\t.word 0xAE22FD98\n\t.L801ADAEC:\n\t.word 0x8C44FD78\n\t.word 0x8C63FD94\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C62FD98\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62FD98\n\t.L801ADB24:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801ADB3C(void) {
}

void func_801ADB44(void) {
}

extern u8 *D_801BFD7C__v8b8 __asm__("D_801BFD7C");
extern u8 *D_801BFD94__v8b8 __asm__("D_801BFD94");
extern u8 *D_801BFD78__v8b8 __asm__("D_801BFD78");
extern u8 *D_801BFD88__v8b8 __asm__("D_801BFD88");
extern s32 D_801BFD98__v8b8 __asm__("D_801BFD98");
extern u32 D_800E3D10__v8b8 __asm__("D_800E3D10");
extern void func_801A20C4__v8b8(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");

void func_801ADB4C(void) {
    u32 color = D_800E3D10__v8b8;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801BFD7C__v8b8 + 0x4A) >> 9) != 0) {
        p = D_801BFD94__v8b8 + 0x8C;
    } else {
        p = D_801BFD94__v8b8 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801BFD78__v8b8 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801BFD78__v8b8 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801BFD78__v8b8 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801A20C4__v8b8(D_801BFD78__v8b8, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801BFD88__v8b8 + *(u8 *)(D_801BFD94__v8b8 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801BFD78__v8b8 + 0xFC);
    D_801BFD98__v8b8 += 2;
}

void func_801ADC34(void) {
    extern void func_801A20C4(void);
    extern u8 *D_801BFD78;
    extern u8 D_800EF738;
    extern s32 D_801BFD98;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v1;
    s32 var_a1;
    u8 *var_v0;
    u8 *base;

    *(s32 *)((u8 *)D_801BFD78 + 0xF0) = *(s16 *)((u8 *)D_801BFD94 + 0x94);
    *(s32 *)((u8 *)D_801BFD78 + 0xF4) = *(s16 *)((u8 *)D_801BFD94 + 0x96);
    *(s32 *)((u8 *)D_801BFD78 + 0xF8) = *(s16 *)((u8 *)D_801BFD94 + 0x98);
    func_801A20C4();
    temp_v0 = *(s16 *)((u8 *)D_801BFD94 + 0x8C);
    var_a0 = temp_v0 * 0x10;
    var_a1 = *(s32 *)((u8 *)D_801BFD78 + 0xFC);
    if (var_a0 < 0) {
        var_a0 = 0;
        var_v1 = 4;
        goto block_4;
    }
    var_v1 = 4;
    if (var_a0 >= 0x1001) {
        var_a0 = 0x1000;
block_4:
        var_v1 = 4;
    }
    base = &D_800EF738;
    var_v0 = base + 0x28;
    do {
        *(s16 *)(var_v0 - 0x26) = var_a0;
        *(s32 *)(var_v0 + 0) = var_a1;
        var_v0 += 0x2C;
    } while (--var_v1 > 0);
    D_801BFD98 += 2;
}

void func_801ADCFC(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801BFD98)\n"
                     "\tlw $5,%%lo(D_801BFD98)($16)\n"
                     "\tlui $3,%%hi(D_801BFD94)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801BFD94)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801C\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,3300\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_801A1188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801BFD98)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801BFD98)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_801ADD88(void) {
}

typedef struct {
    u8 pad0[2];
    s16 f2;
    s16 f4;
} func_801ADD90_src;

extern func_801ADD90_src *D_801ADD90_cursor __asm__("D_801BFD98");
extern u8 D_801C0CE4[];

void func_801ADD90(void *arg0, u8 *arg1, u8 *arg2) {
    func_801ADD90_src *src = D_801ADD90_cursor;
    u8 *dst = D_801C0CE4;
    register s32 i asm("$7"); // i lives in a3 to match the original register allocation
    s32 shift1;
    s32 shift2;
    u8 *p1;
    u8 *p2;
    s32 v;

    i = 0;
    shift1 = src->f2 << 9;
    shift2 = src->f4 << 9;
    p1 = arg1 + shift1;
    p2 = arg2 + shift2;
    dst += shift1;
    for (; i < 128; i++) {
        v = *(s32 *)p2;
        p2 += 4;
        *(s32 *)dst = v;
        *(s32 *)p1 = v;
        p1 += 4;
        dst += 4;
    }
    D_801ADD90_cursor = (func_801ADD90_src *)((u8 *)D_801ADD90_cursor + 6);
}

__asm__(".globl func_801ADDFC\nfunc_801ADDFC:\n\t.word 0x3C02801C\n\t.word 0x90420C60\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E03FD98\n\t.word 0x8C42FD80\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E02FD98\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B7CD\n\t.word 0xAE02FD98\n\t.L801ADE6C:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801C\n\t.word 0x8E05FD98\n\t.word 0x8C42FD80\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801C\n\t.word 0x2463F814\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E02FD98\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B7CD\n\t.word 0xAE02FD98\n\t.L801ADED0:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8C42FD80\n\t.word 0x8E04FD98\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E02FD98\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B7CD\n\t.word 0xAE02FD98\n\t.L801ADF08:\n\t.word 0x0C06B8DE\n\t.word 0x00000000\n\t.word 0x0806B7CD\n\t.word 0x00000000\n\t.L801ADF18:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x8C63FD7C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ADF34:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AE404();                                  /* extern */

void func_801ADF48(void) {
    func_801AE404();
}

__asm__(".globl func_801ADF68\nfunc_801ADF68:\n\t.word 0x3C02801C\n\t.word 0x90420C60\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06B8DE\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x8C62FD98\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06B901\n\t.word 0xAC62FD98\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801ADFAC:\n\t.word 0x3C03801C\n\t.L801ADFB0:\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x8C63FD7C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ADFC8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801BFD98;

void func_801ADFD8(void) {
    D_801BFD98 += 8;
}

extern s32 D_801BFD98;

void func_801ADFF0(void) {
    D_801BFD98 += 6;
}

extern s32 D_801BFD98;

void func_801AE008(void) {
    D_801BFD98 += 0xA;
}

void func_801AE020(void) {
}

extern void func_801A1B14(s16);
extern s32 func_801A1B8C__b3w7(s16, void *) __asm__("func_801A1B8C");
extern u8 *D_801BFD78__b3w7 __asm__("D_801BFD78");
extern u8 *D_801BFD94__b3w7 __asm__("D_801BFD94");
extern u8 *D_801BFD98__b3w7 __asm__("D_801BFD98");

void func_801AE028(void) {
    s16 angle = *(s16 *)(D_801BFD98__b3w7 + 2);

    if (angle != -1) {
        func_801A1B14(angle);
        *(u16 *)(D_801BFD94__b3w7 + 0x92) = *(u16 *)(D_801BFD78__b3w7 + 0xFC);
        *(u16 *)(D_801BFD94__b3w7 + 0x9E) = *(u16 *)(D_801BFD78__b3w7 + 0xF8);
        *(u16 *)(D_801BFD94__b3w7 + 0x9A) = func_801A1B8C__b3w7(angle, D_801BFD94__b3w7);
    } else {
        *(u16 *)(D_801BFD94__b3w7 + 0x92) = 0;
        *(u16 *)(D_801BFD94__b3w7 + 0x9A) = 0;
        *(u16 *)(D_801BFD94__b3w7 + 0x9E) = 0;
    }
    D_801BFD98__b3w7 += 4;
}

void func_801AE0D0(void) {
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801BFD94) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801BFD98) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801BFD98) + 0x4));
    D_801BFD98 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801BFD94) + 0x9A)) = temp_v1;
}

extern void func_801A5420__b3alias(void *) __asm__("func_801A5420");
extern u8 *D_801BFD78__b3alias __asm__("D_801BFD78");
extern u8 *D_801BFD98__b3alias __asm__("D_801BFD98");

void func_801AE100(void) {
    u8 *a0 = D_801BFD78__b3alias;
    u8 *v1 = D_801BFD98__b3alias;
    *(s32 *)(a0 + 0xF0) = *(s16 *)(v1 + 0x2);
    *(s32 *)(a0 + 0xF4) = *(s16 *)(v1 + 0x4);
    func_801A5420__b3alias(a0);
    D_801BFD98__b3alias = D_801BFD98__b3alias + 6;
}


__asm__(".globl func_801AE158\nfunc_801AE158:\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000C\n\t.word 0x3C05801C\n\t.word 0x3C02801A\n\t.word 0x8CA3FD98\n\t.word 0x24470000\n\t.word 0x84660002\n\t.word 0x84640004\n\t.word 0x24620006\n\t.word 0xACA2FD98\n\t.word 0x00668821\n\t.word 0x00043100\n\t.word 0x0806B87E\n\t.word 0x00C73821\n\t.L801AE1B0:\n\t.word 0x3C10801C\n\t.word 0x8E02FD98\n\t.word 0x00000000\n\t.word 0x84460006\n\t.word 0x84430008\n\t.word 0x00000000\n\t.word 0x00C30018\n\t.word 0x24510002\n\t.word 0x00004012\n\t.word 0x0C068581\n\t.word 0x00082040\n\t.word 0x3C03801C\n\t.word 0x8C64FD94\n\t.word 0x8E03FD98\n\t.word 0x00403821\n\t.word 0x2463000A\n\t.word 0xAC8700C4\n\t.word 0xAE03FD98\n\t.L801AE1F8:\n\t.word 0x02202021\n\t.word 0x0C068A25\n\t.word 0x00E02821\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_801AE21C\nfunc_801AE21C:\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000B\n\t.word 0x3C05801C\n\t.word 0x3C02801A\n\t.word 0x8CA3FD98\n\t.word 0x24470000\n\t.word 0x84660002\n\t.word 0x84640004\n\t.word 0x24620006\n\t.word 0xACA2FD98\n\t.word 0x00661821\n\t.word 0x00043100\n\t.word 0x00C73821\n\t.L801AE268:\n\t.word 0x00602021\n\t.word 0x0C068A06\n\t.word 0x00E02821\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

void func_801AE284(void) {
}

extern void func_801A19E4(s32);

void func_801AE28C(void) {
    u8 *p;
    register u8 *src asm("$7");
    register s32 product asm("$8");
    register u32 hi asm("$3");
    register s32 off asm("$2");
    register u32 dstval asm("$6");
    register s32 ib asm("$5");
    s32 n;
    s32 i;
    u8 *tmp;

    func_801A19E4(*(s16 *)(D_801BFD98 + 2));
    p = D_801BFD78;
    tmp = *(u8 **)(p + 0xF0);
    product = *(s16 *)(tmp + 4) * *(s16 *)(tmp + 6);
    n = product * 2;
    src = *(u8 **)(p + 0xFC);
    asm("lui %0, %%hi(func_801A0000)" : "=r"(hi)); // symbol high in v1
    off = *(s16 *)(D_801BFD98 + 4) * 0x10;
    asm("addiu %0, %1, %%lo(func_801A0000)" : "=r"(dstval) : "r"(hi)); // low in a2
    dstval = off + dstval;
    if ((s32)src < (s32)dstval) {
        for (ib = n - 4; ib > 0; ib -= 4) *(u32 *)(dstval + ib) = *(u32 *)((u32)src + ib);
    } else {
        for (i = 0; i < n; i += 4) *(u32 *)(dstval + i) = *(u32 *)((u32)src + i);
    }
    D_801BFD98 += 6;
}

s32 func_801AE378(void) {
    s32 temp_v0;

    func_801A19E4(*(s16 *)((u8 *)D_801BFD98 + 2));
    temp_v0 = func_801A18F0(*(s32 *)((u8 *)D_801BFD78 + 0xF0),
                            *(s32 *)((u8 *)D_801BFD78 + 0xFC));
    if (temp_v0 == 0) {
        D_801BFD98 += 4;
    } else {
        *(u16 *)((u8 *)D_801BFD7C + 0x3E) = *(u16 *)((u8 *)D_801BFD94 + 0xC8);
    }
    return temp_v0;
}

s32 func_801AE404(s32 arg0) {
    if (D_801C0C60 != 0) {
        *(s16 *)((u8 *)D_801BFD7C + 0x3E) = *(u16 *)((u8 *)D_801BFD94 + 0xC8);
    } else {
        func_801A1AA8(*(s16 *)((u8 *)D_801BFD98 + 2));
        arg0 = func_801A18F0(*(s32 *)((u8 *)D_801BFD78 + 0xF0),
                             *(s32 *)((u8 *)D_801BFD78 + 0xFC));
        if (arg0 == 0) {
            D_801BFD98 += 4;
        } else {
            *(s16 *)((u8 *)D_801BFD7C + 0x3E) = *(u16 *)((u8 *)D_801BFD94 + 0xC8);
        }
    }
    return arg0;
}

void func_801AE4A4(void) {
    extern u8 *func_801A1324(void);
    extern u8 *D_801BFD94;
    extern s32 D_801BFF38[];
    extern void MulMatrix2__ae4a4(void *, void *, void *) __asm__("MulMatrix2");
    u8 *v0 = func_801A1324();
    s32 *a2;

    RotMatrix((s32)(D_801BFD94 + 0x94), v0);
    *(s32 *)(v0 + 0x14) = D_801BFF38[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801BFF38[1];
    a2[2] = D_801BFF38[2];
    MulMatrix2__ae4a4((u8 *)D_801BFF38 - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    D_801BFD98 += 4;
}

void func_801AE528(void) {
    extern u8 *D_801BFD94;
    extern void SetRotMatrix(void *);
    extern u8 *func_801A1324(void);
    extern u8 *D_801BFD78;
    extern s16 *D_801BFD80;
    extern s32 D_801BFD98;
    extern u8 D_801BFF24[];
    extern void SetTransMatrix(void *);
    extern void RotTrans(s16 *, u8 *, s32 *);
    u8 *temp_s0;
    u8 *base;

    temp_s0 = func_801A1324();
    base = &D_801BFF24[0];
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801BFD94 + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801BFD78 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801BFD80 + 0x02);
    D_801BFD98 += 4;
}

void func_801AE5FC(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, s32);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801BFD7C;
    extern u8 *D_801BFD94;
    extern u8 *D_801BFD80__801ae5fc __asm__("D_801BFD80");
    extern u8 D_801BFF24[];
    extern s32 D_801BFD98;
    u8 *s0 = func_801A1324();
    s32 mode = *(u16 *)(D_801BFD7C + 0x4A) >> 12;
    u8 *v0 = func_801A1440(D_801BFD94 + 0x8C, mode);

    MulMatrix0(D_801BFF24, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801BFD94 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801BFD94 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801BFD94 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801BFD80__801ae5fc + 0x2);
    D_801BFD98 += 4;
}

void func_801AE6B4(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern u8 *D_801BFD78;
    extern u8 *D_801BFD7C;
    extern u8 *D_801BFD94;
    extern s32 D_801BFD98;
    extern u8 D_801BFF24[];
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801BFF24);
    SetTransMatrix(D_801BFF24);
    RotTrans(D_801BFD94 + 0x94, s1 + 0x14, D_801BFD78 + 0xF0);
    MulMatrix0(D_801BFF24,
               func_801A1440((s32)(D_801BFD94 + 0x8C), *(u16 *)(D_801BFD7C + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801BFD98 += 4;
}

typedef struct {
    s16 m[3][3];
    s32 t[3];
} GteMatrix;

typedef struct {
    s16 vx, vy, vz, pad;
} GteSVector;

extern s32 D_801BFD98;
extern GteMatrix *func_801A1324__mat(void) __asm__("func_801A1324");
extern void *func_801A13B4__s16(s16) __asm__("func_801A13B4");
extern GteMatrix *RotMatrix__gte(GteSVector *, GteMatrix *) __asm__("RotMatrix");
extern GteMatrix *MulMatrix__gte(GteMatrix *, GteMatrix *) __asm__("MulMatrix");

void func_801AE768(void) {
    extern u8 *D_801BFD94;
    extern GteMatrix D_801BFF24;
    GteMatrix *temp_s1;
    GteMatrix *temp_s3;
    s32 *temp_a0;
    GteMatrix *m;

    temp_s1 = func_801A1324__mat();
    temp_s3 = func_801A13B4__s16(*(s16 *)((u8 *)D_801BFD98 + 4));
    m = &D_801BFF24;
    RotMatrix__gte((GteSVector *)((u8 *)D_801BFD94 + 0x8C), temp_s1);
    MulMatrix__gte(temp_s1, m);
    MulMatrix__gte(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801BFD94 + 0x94);
    temp_a0 = temp_s1->t;
    *(temp_a0 + 1) = *(s16 *)((u8 *)D_801BFD94 + 0x96);
    *(temp_a0 + 2) = *(s16 *)((u8 *)D_801BFD94 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801BFD98 += 6;
}

void func_801AE83C(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, u32);
    extern u8 *D_801BFD7C;
    extern u8 *D_801BFD94;
    extern s16 *D_801BFD80;
    extern s32 D_801BFD98;
    u8 *s0;
    u8 *src;
    u16 rot;

    s0 = func_801A1324();
    rot = *(u16 *)(D_801BFD7C + 0x4A) >> 0xC;
    src = func_801A1440(D_801BFD94 + 0x8C, rot);
    *(u32 *)(s0 + 0x00) = *(u32 *)(src + 0x00);
    *(u32 *)(s0 + 0x04) = *(u32 *)(src + 0x04);
    *(u32 *)(s0 + 0x08) = *(u32 *)(src + 0x08);
    *(u32 *)(s0 + 0x0C) = *(u32 *)(src + 0x0C);
    *(u32 *)(s0 + 0x10) = *(u32 *)(src + 0x10);
    *(u32 *)(s0 + 0x14) = *(s16 *)(D_801BFD94 + 0x94);
    *(u32 *)(s0 + 0x18) = *(s16 *)(D_801BFD94 + 0x96);
    *(u32 *)(s0 + 0x1C) = *(s16 *)(D_801BFD94 + 0x98);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801BFD80 + 0x02);
    D_801BFD98 += 4;
}

void func_801AE91C(void) {
    extern u8 *func_801A1324(void);
    extern u8 D_801BFF24[];
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    u8 *v0 = func_801A1324();

    SetRotMatrix(D_801BFF24);
    SetTransMatrix(D_801BFF24);
    RotTrans(D_801BFD94 + 0x94, v0 + 0x14, D_801BFD78 + 0xF0);
    RotMatrix(D_801BFD94 + 0x8C, v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801BFD98 += 4;
}

extern s32 D_801BFD98;

void func_801AE9AC(void) {
    D_801BFD98 += 4;
}

void func_801AE9C4(void) {
    extern s32 D_801BFD98;
    extern u8 *D_801BFD94;
    extern u8 *D_801BFD7C;
    extern s16 *D_801BFD80;
    extern u8 D_801BFF24[];
    extern s32 func_801A11DC(s16);
    extern u8 *func_801A1324(void);
    extern void CompMatrix(void *, void *, void *);
    s16 id = *(s16 *)(D_801BFD98 + 2);
    s32 newMatrix = func_801A11DC(id);
    u8 *m = func_801A1324();
    s32 saved = (s32)D_801BFD94;
    u8 *source;
    u8 *other;

    D_801BFD94 = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801BFF24;
    } else {
        source = func_801A1324();
    }
    D_801BFD94 = (u8 *)saved;
    saved = *(s16 *)(D_801BFD98 + 4);
    other = m;
    if (saved != 0) {
        other = D_801BFD94 + saved;
    }
    CompMatrix(source, other, m);
    if (*(u16 *)(D_801BFD7C + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)((u8 *)D_801BFD80 + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801BFD98 += 6;
}

void func_801AEABC(void) {
    extern u8 *func_801A1324(void);
    extern void func_801A15C0(s32 *, s32 *);
    s32 v;
    s32 prev;
    s32 *s0;
    s32 *a0;
    s16 h4;
    s16 h6;

    v = func_801A11DC(*(s16 *)(D_801BFD98 + 2));
    prev = (s32)D_801BFD94;
    D_801BFD94 = (u8 *)v;
    h4 = *(s16 *)(D_801BFD98 + 4);
    if (h4 == 0) s0 = (s32 *)func_801A1324(); else s0 = (s32 *)(v + h4);
    D_801BFD94 = (u8 *)prev;
    h6 = *(s16 *)(D_801BFD98 + 6);
    if (h6 == 0) a0 = (s32 *)func_801A1324(); else a0 = (s32 *)(prev + h6);
    func_801A15C0(a0, s0);
    D_801BFD98 += 8;
}

void func_801AEB78(void) {
    s32 v = (s16)*(s16 *)(D_801BFD98 + 2);
    u8 *p = D_801BFD94;

    D_801BFD98 += 4;
    *(u16 *)(p + 0x9C) = v;
}

extern u8 *D_801BFD98__dcc __asm__("D_801BFD98");
extern u8 *D_801BFD94__dcc __asm__("D_801BFD94");
extern u8 *D_801BFD7C__dcc __asm__("D_801BFD7C");
extern u8 D_801BFF24__dcc[] __asm__("D_801BFF24");
extern u8 *func_801A11DC__dcc(s16) __asm__("func_801A11DC");
extern u8 *func_801A1324__dcc(void) __asm__("func_801A1324");
extern void func_801A26E8__dcc(s16 *, s16 *, s32) __asm__("func_801A26E8");
extern void CompMatrix__dcc(void *, void *, void *) __asm__("CompMatrix");
void func_801AEB9C__impl(void) __asm__("func_801AEB9C");
void func_801AEB9C__impl(void) {
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801BFD98__dcc + 2);
    if (id == 0) {
        var_s2 = D_801BFD94__dcc;
    } else {
        var_s2 = (u8 *)func_801A11DC__dcc(id);
    }
    id = *(s16 *)(D_801BFD98__dcc + 4);
    if (id == 0) {
        var_s1 = D_801BFD94__dcc;
    } else {
        var_s1 = (u8 *)func_801A11DC__dcc(id);
    }
    var_s0 = (u8 *)func_801A1324__dcc();
    func_801A26E8__dcc((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801BFD7C__dcc + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix__dcc((void *)D_801BFF24__dcc, (void *)var_s0, (void *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801BFD98__dcc += 6;
}

extern u8 *D_801BFD94;
extern u8 *D_801BFD78;
extern s32 D_801BFD98;
extern u8 D_801BFEE4[];
extern u8 D_801C0964[];
extern void RotMatrix__h1(void *, void *) __asm__("RotMatrix");
extern void MulMatrix0__h1(void *, void *, void *) __asm__("MulMatrix0");
extern void SetRotMatrix__h1(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__h1(void *) __asm__("SetTransMatrix");
extern void RotTrans__h1(void *, void *, void *) __asm__("RotTrans");

void func_801AECE0(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801C0964;
    s5 = &D_801BFD94;
    s4 = &D_801BFD78;
    s3 = &D_801BFD98;
    s0 = D_801BFEE4;
    s1 = *s4 + 0x20;
    s2 += *(s16 *)(*s3 + 2) << 5;
    RotMatrix__h1(*s5 + 0x8C, s1);
    MulMatrix0__h1(s0, s1, s2);
    SetRotMatrix__h1(s0);
    SetTransMatrix__h1(s0);
    s2 += 0x14;
    s1 = *s4 + 0xF0;
    RotTrans__h1(*s5 + 0x94, s2, s1);
    *(s16 *)(s2 - 2) = 0;
    D_801BFD98 += 4;
}

void func_801AEDBC(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern u8 *D_801BFD78;
    extern u8 *D_801BFD7C;
    extern u8 *D_801BFD94;
    extern s32 D_801BFD98;
    extern u8 D_801C0964[];
    u8 *s0;
    u8 *s1;
    u8 **s2;
    s32 *s3;

    s1 = func_801A1324();
    s3 = &D_801BFD98;
    s2 = &D_801BFD94;
    s0 = D_801C0964;
    s0 += *(s16 *)(*s3 + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    RotTrans(*s2 + 0x94, s1 + 0x14, D_801BFD78 + 0xF0);
    MulMatrix0(s0, func_801A1440((s32)(*s2 + 0x8C), *(u16 *)(D_801BFD7C + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801BFD98 += 6;
}

void func_801AEE88(void) {
}

void func_801AEE90(void) {
}

void func_801AEE98(void) {
}

__asm__(".globl func_801AEEA0\nfunc_801AEEA0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C03801C\n\t.word 0x2467FED4\n\t.word 0x8E04FD98\n\t.word 0x8463FED4\n\t.word 0x3C05801C\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA5FD94\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C068D04\n\t.word 0xACA40058\n\t.word 0x8E02FD98\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE02FD98\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

extern u8 *D_801BFD98_b13 __asm__("D_801BFD98");
extern u8 *D_801BFD94_b13 __asm__("D_801BFD94");
extern u8 *D_801BFD78_b13 __asm__("D_801BFD78");
extern void (*D_801B08C0_b13[])(void) __asm__("D_801B08C0");
extern void *func_801A11DC_b13(s32) __asm__("func_801A11DC");
extern void *func_801A1440_b13(void *, s16) __asm__("func_801A1440");
extern void SetRotMatrix_b13(void *) __asm__("SetRotMatrix");
extern void RotTrans_b13(void *, void *, void *) __asm__("RotTrans");

#define gte_ldtr_sv(r0) __asm__ volatile( \
    "lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
    "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
    : : "r"(r0) : "at", "$2", "$3")

void func_801AEF28(void) {
    u8 *s1 = D_801BFD94_b13;
    u8 *v0 = func_801A11DC_b13(*(s16 *)(D_801BFD98_b13 + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    // Keep the saved pointer live here so gcc allocates s1 to it.
    KEEP_ALIVE(s1);
    D_801BFD94_b13 = v0;
    s0 = func_801A11DC_b13(a0);
    SetRotMatrix_b13(func_801A1440_b13(s0 + 0x8C, *(s16 *)(D_801BFD98_b13 + 4)));
    tr = s0 + 0x94;
    gte_ldtr_sv(tr);
    RotTrans_b13(D_801BFD94_b13 + 0x94, D_801BFD78_b13 + 0xF0, D_801BFD78_b13 + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(D_801BFD78_b13 + 0xF0) << 16;
    t = *(s32 *)(D_801BFD78_b13 + 0xF4);
    D_801BFD94_b13 = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(D_801BFD78_b13 + 0xF8) << 16;
    D_801B08C0_b13[*(u8 *)(s1 + 0x18)]();
    D_801BFD98_b13 += 6;
}

__asm__(".globl func_801AF044\nfunc_801AF044:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E42FD7C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C63FD88\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806BC37\n\t.word 0x24510040\n\t.L801AF0AC:\n\t.word 0x3C10801C\n\t.word 0x8E02FD98\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801AF0DC:\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801C\n\t.word 0x8C62FD98\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC62FD98\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806BC53\n\t.word 0x0004A900\n\t.L801AF128:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C43FD94\n\t.word 0x8C82FD98\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC82FD98\n\t.L801AF14C:\n\t.word 0x1620002B\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C45FD78\n\t.word 0x8C6208E4\n\t.word 0x247008E4\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801C\n\t.word 0x8C43FD94\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801AF1FC:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801C\n\t.word 0x8C63FD7C\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801C\n\t.word 0x16400005\n\t.word 0x3C02801C\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806BC99\n\t.word 0x00408021\n\t.L801AF258:\n\t.word 0x8C42FD94\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801AF264:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C43FD78\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806BCE3\n\t.word 0xAE02001C\n\t.L801AF2A0:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C42FD78\n\t.word 0x3C04801C\n\t.word 0x8C4300F0\n\t.word 0x2484FF24\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806BCE3\n\t.word 0xA6000012\n\t.L801AF2F4:\n\t.word 0x8C44FD78\n\t.word 0x3C03801C\n\t.word 0x8C8200F0\n\t.word 0x8C63FD94\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x246308C0\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806BCE3\n\t.word 0x00000000\n\t.L801AF354:\n\t.word 0x8E42FD7C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E02FD98\n\t.word 0x0806BCE2\n\t.word 0x24420008\n\t.L801AF37C:\n\t.word 0x8E02FD98\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AF388:\n\t.word 0xAE02FD98\n\t.L801AF38C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801AF3B4(void) {
}

void func_801AF3BC(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AF3C4_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801AF3C4_B;

extern func_801AF3C4_A *D_801BFD94__a15f4_801AF3C4 __asm__("D_801BFD94");
extern func_801AF3C4_B *D_801BFD98__a15f4_801AF3C4 __asm__("D_801BFD98");
extern s32 func_801A16FC__a15f4_801AF3C4(s32) __asm__("func_801A16FC");
extern void func_801A1188__a15f4_801AF3C4(s32) __asm__("func_801A1188");

void func_801AF3C4(void) {
    func_801AF3C4_B *b = D_801BFD98__a15f4_801AF3C4;

    D_801BFD94__a15f4_801AF3C4->unkBC = 0;
    D_801BFD94__a15f4_801AF3C4->unkCC = D_801BFD94__a15f4_801AF3C4->unkCC & 0x02FFFFFF;
    D_801BFD94__a15f4_801AF3C4->unkD8 = func_801A16FC__a15f4_801AF3C4(b->unk2);
    func_801A1188__a15f4_801AF3C4(1);
    D_801BFD98__a15f4_801AF3C4 = (func_801AF3C4_B *)((u8 *)D_801BFD98__a15f4_801AF3C4 + 4);
}

extern void func_801AF3C4(void);
extern u8 *D_801BFD94;
void func_801AF440(void) {
    func_801AF3C4();
    D_801BFD94[0x1C] = 0x2;
}

extern void func_801AF3C4(void);
extern u8 *D_801BFD94;
extern s32 D_801BFD98;
void func_801AF46C(void) {
    func_801AF3C4();
    D_801BFD94[0x1C] = 0x9;
    { s32 p2=D_801BFD98; u8 *p1=D_801BFD94; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801BFD98=p2+0x2; }
}

typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AF4B4_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_801AF4B4_B;

extern func_801AF4B4_A *D_801BFD94__a16e4_801AF4B4 __asm__("D_801BFD94");
extern func_801AF4B4_B *D_801BFD98__a16e4_801AF4B4 __asm__("D_801BFD98");
extern s32 func_801A16FC__a16e4_801AF4B4(s32) __asm__("func_801A16FC");
extern s32 func_801A1188__a16e4_801AF4B4(s32) __asm__("func_801A1188");

void func_801AF4B4(void) {
    s32 v;

    D_801BFD94__a16e4_801AF4B4->unkCC = (D_801BFD94__a16e4_801AF4B4->unkCC & 0x02000000) | 0x00808080;
    D_801BFD94__a16e4_801AF4B4->unkD8 = func_801A16FC__a16e4_801AF4B4(D_801BFD98__a16e4_801AF4B4->unk4);
    v = D_801BFD98__a16e4_801AF4B4->unk6;
    D_801BFD94__a16e4_801AF4B4->unkBC = 0;
    D_801BFD94__a16e4_801AF4B4->unkB8 = v << 4;
    func_801A1188__a16e4_801AF4B4(D_801BFD98__a16e4_801AF4B4->unk2);
    D_801BFD98__a16e4_801AF4B4 = (func_801AF4B4_B *)((u8 *)D_801BFD98__a16e4_801AF4B4 + 8);
}

void func_801AF54C(void) {
    extern u8 *func_801A16FC(s32);
    extern void func_801A1188(s32);
    extern u8 *D_801BFD7C;
    extern u8 *D_801BFD94;
    extern u8 *func_801A16FC(s32);
    extern void func_801A1188(s32);
    register u8 **pp78 asm("s1") = &D_801BFD94;
    register u8 **pp7c asm("s0") = &D_801BFD98;
    register u8 *p60 asm("v1");
    u8 *p7c = *pp7c;
    u8 *temp;

    *(s32 *)(*pp78 + 0xBC) = 0;
    temp = *(s32 *)(*pp78 + 0xCC) & 0x2FFFFFF;
    *(s32 *)(*pp78 + 0xCC) = temp;
    temp = func_801A16FC(*(s16 *)(p7c + 2));
    p60 = D_801BFD7C;
    *(s32 *)(*pp78 + 0xD8) = temp;
    func_801A1188(*(u16 *)(p60 + 0x4A) >> 9);
    *pp7c += 4;
}

extern u8 *D_801BFD94;
extern s32 D_801BFD98;
void func_801AF5D4(void) {
    u8 *p2 = D_801BFD94;
    s32 p1 = D_801BFD98;
    *(s32 *)(p2 + 0xBC) = p1 + 2;
    D_801BFD98 = p1 + 8;
}

void func_801AF5F8(void) {
}

void func_801AF600(void) {
}

void func_801AF608(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801BFD98");
extern void func_801A1188__td094__t1348(s32) __asm__("func_801A1188");
extern u8 *D_801CCF78__td094 __asm__("D_801BFD94");

void func_801AF610__impl(void) __asm__("func_801AF610");
void func_801AF610__impl(void) {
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


extern void func_801AF610(void);
extern u8 *D_801BFD94;
void func_801AF678(void) {
    func_801AF610();
    D_801BFD94[0x1C] = 0x3;
}

void func_801AF6A4(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801BFD94)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801BFD98)\n"
                     "\tlui $3,%%hi(D_801BFD7C)\n"
                     "\tlw $2,%%lo(D_801BFD98)($16)\n"
                     "\tlw $4,%%lo(D_801BFD94)($17)\n"
                     "\tlw $3,%%lo(D_801BFD7C)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_801A114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801BFD94)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801BFD98)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801BFD98)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

extern s32 func_801A1674(s32);

void func_801AF71C(void) {
    u8 *ret;
    u8 *p;
    s16 val;
    s32 r2;
    s32 r3;
    s32 script;
    u8 *state;

    ret = (u8 *)func_801A11DC(*(s32 *)(D_801BFD94 + 0xB8) = *(s16 *)(D_801BFD98 + 2));
    func_801A114C(D_801BFD7C[0x42]);
    p = D_801BFD94;
    p[0x1C] = 4;
    *(u32 *)(p + 0xCC) = (*(u32 *)(p + 0xCC) & 0x02000000) | 0x20000000;
    val = *(s16 *)(ret + 0x8E);
    *(s32 *)(D_801BFD94 + 0xBC) = func_801A1674(val);
    r2 = func_801A1674(val);
    *(s32 *)(D_801BFD94 + 0xC0) = r2;
    r3 = func_801A1674(val);
    script = D_801BFD98;
    state = D_801BFD94;
    *(s32 *)(state + 0xC4) = r3;
    D_801BFD98 = script + 4;
}

extern u8 *D_801BFD7C;
extern u8 *D_801BFD94;
extern s32 D_801BFD98;
extern void func_801A114C(s32);

void func_801AF7E4(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801AF7E4_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801BFD94;
    u8 *src = (u8 *)D_801BFD98;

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
    ((func_801AF7E4_C0 *) dst)->unkC0 = v0 | t1;
    D_801BFD94[0x18] = 0;
    func_801A114C(*((u8 *) (D_801BFD7C + 0x42)));
    D_801BFD98 = D_801BFD98 + 0x10;
}

void func_801AF8B0(void) {
}

void func_801AF8B8(void) {
    s32 var_v1;

    var_v1 = (*(s16 *)((u8 *)(D_801BFD98) + 0x2));
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    (*(u8 *)((u8 *)(D_801BFD94) + 0xE1)) = (u8) var_v1;
    D_801BFD98 += 4;
}


void func_801AF8F8(void) {
    extern u8 *D_801BFD94;
    u8 **pg = &D_801BFD94;
    u8 *e = *pg;
    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801BFD98 += 2;
}

void func_801AF960(void) {
    extern u8 *D_801BFD94;
    u8 **pg = &D_801BFD94;
    u8 *e = *pg;
    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801BFD98 += 2;
}

void func_801AF9C8(void) {
    extern s32 D_801BFD98;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801BFD98;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801BFD98 = d;
}

__asm__(".globl func_801AF9E0\nfunc_801AF9E0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C43FD90\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801C\n\t.word 0x8C43FD80\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801C\n\t.word 0x8C47F818\n\t.word 0x3C02801C\n\t.word 0x2446FE24\n\t.word 0x8CE8001C\n\t.word 0x3C02801C\n\t.word 0x00E82021\n\t.word 0x2447FDA4\n\t.word 0x2408FFFF\n\t.word 0x3C02801C\n\t.word 0xAC640090\n\t.word 0xAC44FD94\n\t.L801AFA40:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801C\n\t.word 0x8CC3FD88\n\t.word 0x3C02801C\n\t.word 0xA040FDA4\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801C\n\t.word 0xAC600040\n\t.word 0x8C44FD90\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0400C60\n\t.word 0x3C02801C\n\t.word 0x8C43FD7C\n\t.word 0x240200FF\n\t.word 0xA0820C61\n\t.word 0x3C02801C\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C42FD80\n\t.word 0x3C03801C\n\t.word 0xA04000A2\n\t.word 0x8CC2FD88\n\t.word 0x24670724\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801AFAF4:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C83FD88\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C47FD94\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801AFB24:\n\t.word 0xACE00000\n\t.word 0x8C82FD88\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801AFB44:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C42FD94\n\t.word 0x0C06BF90\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D02FD88\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801AFB80:\n\t.word 0x8D03FD88\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42FD80\n\t.word 0x8C63FD94\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801AF9E0();                                  /* extern */
extern s16 *D_801BFD90;

void func_801AFC0C(void) {
    *D_801BFD90 = 1;
    func_801AF9E0();
}

__asm__(".globl func_801AFC38\nfunc_801AFC38:\n\t.word 0x3C02801C\n\t.word 0x8C43FD80\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E13FD98\n\t.word 0x8E32FD94\n\t.word 0x24820001\n\t.word 0x0C06BE78\n\t.word 0xA06200D0\n\t.word 0x3C04801C\n\t.word 0x02601021\n\t.word 0xAE13FD98\n\t.word 0xAE32FD94\n\t.word 0x86730002\n\t.word 0x8C83FD7C\n\t.word 0x00531021\n\t.word 0xAE02FD98\n\t.word 0xA0600044\n\t.word 0x8C82FD7C\n\t.word 0x0806BF4A\n\t.word 0xA440003E\n\t.L801AFCB8:\n\t.word 0x3C02801C\n\t.word 0x2442FDA4\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801AFCC8:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C42FD90\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801C\n\t.word 0x8C43FD94\n\t.word 0x3C02801C\n\t.word 0xAC40FD98\n\t.word 0x3C02801C\n\t.word 0x8C44FD7C\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801C\n\t.word 0x8C63FD88\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801AFD28:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

void func_801AFE20(void);

void func_801AFD48(void) {
    s32 v = *(s16 *)(D_801BFD88 + 0x1A);

    if (v > 0) {
        *(s16 *)(D_801BFD88 + 0x1A) = v - 1;
        return;
    }
    func_801AFE20();
    if (*(s32 *)((u8 *)D_801BFD80 + 0x70) != 0) {
        *(s32 *)((u8 *)D_801BFD80 + 0x74) = 0;
        *(s32 *)((u8 *)D_801BFD80 + 0x70) = 0;
    }
}


void func_801AFDAC(void) {
    extern u8 *D_801BFD80__afdac __asm__("D_801BFD80");
    extern u8 *D_801BFD98__afdac __asm__("D_801BFD98");
    s32 v = *(u8 *)((u8 *)D_801BFD80__afdac + 0xD0);

    if ((u32)v >= (u32)*(u8 *)((u8 *)D_801BFD80__afdac + 0xD1)) {
        D_801BFD98__afdac += *(s16 *)((u8 *)D_801BFD98__afdac + 2);
        return;
    }
    *(u8 *)((u8 *)D_801BFD80__afdac + 0xD0) = (u8)(v + 1);
    func_801AFE40((u8)v);
    D_801BFD98__afdac += 4;
}

extern u8 *D_801A759C__func_801A2678 __asm__("D_801BFD90");

void func_801AFE20(void) {
    u8 *p74 = D_801A759C__func_801A2678;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801BFD88;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}


typedef struct {
    u8 pad00[0xC0];
    void *unkC0;
    u8 padC4[0xCC - 0xC4];
    void *unkCC;
    u8 unkD0;
} w801AFE40_State;

typedef struct {
    u8 unk0;
    u8 pad1[3];
    void *unk4;
} w801AFE40_Entry;

typedef struct {
    u8 pad00[8];
    void *unk8;
    u8 pad0C[0x10 - 0xC];
    u8 unk10;
} w801AFE40_Item;

typedef struct {
    u8 pad00[0x41];
    u8 unk41;
    u8 pad42[0x44 - 0x42];
    u8 unk44;
    u8 pad45[0x48 - 0x45];
    u8 unk48;
    u8 pad49[0x4E - 0x49];
    u16 unk4E;
} w801AFE40_Ctrl;

typedef struct {
    u8 pad00[0x1B];
    u8 unk1B;
} w801AFE40_Out;

extern w801AFE40_State *D_801BFD80__w801AFE40 __asm__("D_801BFD80");
extern u8 *D_801BFD88__w801AFE40 __asm__("D_801BFD88");
extern w801AFE40_Out *D_801BFD94__w801AFE40 __asm__("D_801BFD94");
extern u16 D_800EF2D0__w801AFE40[] __asm__("D_800EF2D0");

void func_801AFE40(u8 arg0) {
    register w801AFE40_State *st asm("$3");
    register w801AFE40_Entry *entry asm("$5");
    register w801AFE40_Item *item asm("$6");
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
        "lui $2,%%hi(D_801BFD80)\n\t"
        "lw $3,%%lo(D_801BFD80)($2)\n\t"
        "nop\n\t"
        "lbu $4,0xD0($3)\n\t"
        "lw $5,0xC0($3)\n\t"
        "sll $2,$4,2\n\t"
        "addu $2,$2,$4\n\t"
        "lw $6,4($5)\n\t"
        "sll $4,$2,2\n\t"
        "addu $6,$6,$4\n\t"
        "sw $6,0xCC($3)\n\t"
        "lui $3,%%hi(D_801BFD88)\n\t"
        "lw $4,%%lo(D_801BFD88)($3)\n\t"
        "lbu $2,0($5)\n\t"
        "nop\n\t"
        "sb $2,0x44($4)\n\t"
        "lw $2,4($5)\n\t"
        "addu $7,$0,$0\n\t"
        "lw $2,8($2)\n\t"
        "lw $4,%%lo(D_801BFD88)($3)\n\t"
        "lbu $2,0($2)\n\t"
        "lui $5,%%hi(D_800EF2D0)\n\t"
        "sb $2,0x48($4)\n\t"
        "lw $2,%%lo(D_801BFD88)($3)\n\t"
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
        "lui $9,%%hi(D_801BFD88)\n"
        "0:\n\t"
        "lbu $6,0($3)\n\t"
        "addiu $4,$0,1\n\t"
        "sllv $4,$4,$6\n\t"
        "and $2,$8,$4\n\t"
        "bne $2,$0,2f\n\t"
        "nop\n\t"
        "lw $2,%%lo(D_801BFD88)($9)\n\t"
        "nop\n\t"
        "addu $2,$2,$5\n\t"
        "sb $6,0x48($2)\n\t"
        "lw $2,%%lo(D_801BFD88)($9)\n\t"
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

    D_801BFD94__w801AFE40->unk1B = *(u8 *)((u8 *)D_801BFD88__w801AFE40 + 0x48);
    *(u8 *)((u8 *)D_801BFD88__w801AFE40 + 0x41) = idx;
}


__asm__(".globl func_801AFF4C\nfunc_801AFF4C:\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801AFF74:\n\t.word 0x3C06801C\n\t.word 0x8CC5FD7C\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x2442FDA4\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801AFFB4:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC4FD7C\n\t.word 0x8C43FD80\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2FD94\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801AFFE8:\n\t.word 0x8C44FD7C\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C65FD94\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x04600016\n\t.word 0xAC43FD98\n\t.L801B0010:\n\t.word 0x3C04801C\n\t.word 0x8C83FD7C\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82FD7C\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801B0048:\n\t.word 0x8C43FD7C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BFDD\n\t.word 0xA0620044\n\t.L801B0064:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806C004\n\t.word 0xA464000C\n\t.L801B0098:\n\t.word 0x3C11801C\n\t.L801B009C:\n\t.word 0x3C10801C\n\t.word 0x8E22FD98\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E02FD7C\n\t.word 0x24630C50\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06FD7C\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C45FD94\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23FD98\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806C004\n\t.word 0xAC430000\n\t.L801B012C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801BFD7C;
extern s32 D_801BFD98;
void func_801B0144(void) {
    u8 *p = D_801BFD7C;
    u16 v = *(u16 *)(p + 0x4A);
    D_801BFD98 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801B0170_pA_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801B0170_pA_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801B0170_pA_Q;

extern func_801B0170_pA_P *D_801BFD7C_pA __asm__("D_801BFD7C");
extern func_801B0170_pA_Z *D_801BFD94_pA __asm__("D_801BFD94");
extern func_801B0170_pA_Q *D_801BFD88_pA __asm__("D_801BFD88");
extern s32 D_801BFD98_pA __asm__("D_801BFD98");
extern u16 D_801C0724_pA[] __asm__("D_801C0724");
extern void func_801A1030__0170(s32) __asm__("func_801A1030");
extern void func_801A10EC__0170(s32) __asm__("func_801A10EC");

void func_801B0170(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801BFD7C_pA->f43 == 0) {
        D_801BFD94_pA->f0 = 0;
        D_801BFD94_pA->f4 = 0;
        D_801BFD94_pA->f8 = 0;
        D_801BFD94_pA->fC = 0;
        val = D_801BFD7C_pA->f42;
        func_801A1030__0170(val);
        func_801A10EC__0170(val);
        D_801BFD88_pA->f18 = D_801BFD88_pA->f18 - 1;
        table = D_801C0724_pA;
        D_801BFD7C_pA->f3E = D_801BFD94_pA->fC8;
        D_801BFD98_pA = 0;
        D_801BFD7C_pA->f44 = D_801BFD7C_pA->f44 - 1;
        val = D_801BFD94_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801BFD98_pA = 0;
        *(s16 *)&D_801BFD7C_pA->f3E = -0x8000;
    }
}

void func_801B026C(void) {
    extern s32 func_801A11DC(s16);
    extern void func_801B0170(void);

    if (func_801A11DC(*(s16 *)(D_801BFD98 + 2)) == *(s32 *)((u8 *)D_801BFD80 + 0x90)) {
        func_801B0170();
    } else {
        *(u16 *)(D_801BFD7C + 0x3E) = 0x80;
    }
}

void func_801B02D0(void) {
}

void func_801B02D8(void) {
    if (*D_801BFD80 & 0x8000) {
        D_801BFD98 += 4;
    } else {
        D_801BFD98 += *(s16 *)(D_801BFD98 + 2);
    }
}

void func_801B0330(void) {
    if (*D_801BFD80 & 0x8000) {
        D_801BFD98 += *(s16 *)(D_801BFD98 + 2);
    } else {
        D_801BFD98 += 4;
    }
}

extern s32 D_801BFD98;

void func_801B0388(void) {
    D_801BFD98 += 4;
}

void func_801B03A0(void) {
    if (*(u16 *)D_801BFD80 & 0x2000) {
        D_801BFD98 += 4;
    } else {
        D_801BFD98 += *(s16 *)(D_801BFD98 + 2);
    }
}

extern s32 D_801BFD98__801B03F8 __asm__("D_801BFD98");
extern u8 *D_801BFD94__801B03F8 __asm__("D_801BFD94");
extern u8 *D_801BFD7C__801B03F8 __asm__("D_801BFD7C");
extern s32 func_801A16CC__801B03F8(s16) __asm__("func_801A16CC");
void func_801B03F8(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801BFD98__801B03F8;
    v = func_801A16CC__801B03F8(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801BFD94__801B03F8 + 0xC8);
    D_801BFD98__801B03F8 = D_801BFD98__801B03F8 + 4;
    if (r != 0) {
        *(s16 *)(D_801BFD7C__801B03F8 + 0x3E) = r;
    }
}

void func_801B046C(void) {
    s32 v = *(s16 *)(D_801BFD98 + 2);
    u8 *t = D_801BFD88;
    u8 i = *(u8 *)(D_801BFD94 + 0x1B);

    v *= *(u8 *)(t + i + 0xCC);
    D_801BFD98 += 4;
    *(u16 *)(D_801BFD7C + 0x3E) = v << 7;
}

void func_801B04BC(void) {
    extern u8 *D_801BFD78, *D_801BFD94;
    extern s32 D_801BFD98;
    extern void func_801A1638(void);
    *(u32 *)(D_801BFD78 + 0xF0) = *(u32 *)(D_801BFD94 + 0xC4);
    func_801A1638();
    D_801BFD98 += 2;
}

__asm__(".globl func_801B0500\nfunc_801B0500:\n\t.word 0x3C02801C\n\t.word 0x8C42FD7C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801B0520:\n\t.word 0x3C06801C\n\t.word 0x8CC5FD7C\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x2442FDA4\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801B0560:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC4FD7C\n\t.word 0x8C43FD80\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2FD94\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801B0594:\n\t.word 0x8C44FD7C\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C65FD94\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x1C600016\n\t.word 0xAC43FD98\n\t.L801B05BC:\n\t.word 0x3C04801C\n\t.word 0x8C83FD7C\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82FD7C\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801B05F4:\n\t.word 0x8C43FD7C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806C148\n\t.word 0xA0620044\n\t.L801B0610:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806C16F\n\t.word 0xA464000C\n\t.L801B0644:\n\t.word 0x3C11801C\n\t.L801B0648:\n\t.word 0x3C10801C\n\t.word 0x8E22FD98\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E02FD7C\n\t.word 0x24630C50\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06FD7C\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C45FD94\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23FD98\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806C16F\n\t.word 0xAC430000\n\t.L801B06D8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801B06F0(void) {
    extern s16 * D_801BFD80;
    (*(u16 *)((u8 *)((u8 *)D_801BFD80) + 0xA0)) = 0x233;
}
