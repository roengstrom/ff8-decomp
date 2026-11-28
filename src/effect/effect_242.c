/**
 * @file effect_242.c
 * @brief Beam Cannon
 */
#include "common.h"
#include "psxsdk/inline_c.h"
extern void SetTransMatrix(void *);

extern void *func_801A13B4(s32);
extern u8 *D_801B7020;

extern s32 D_801DA3B8__b4 __asm__("D_801B7024");
extern void (*D_801AEDA8[])(void);
extern void *func_800B3698(s32);

typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;


s32 func_801A0000__impl(void) __asm__("func_801A0000");
s32 func_801A0000__impl(void) {
    register s32 spv __asm__("sp");
    __asm__ volatile("" : "+r"(spv));
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	sw	$s0,16($sp)\n"
        "	sw	$ra,20($sp)\n"
        "	jal 0x00026CF0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	move	$s0,$a0\n"
        "	lui	$v0,0x801b\n"
        "	addiu	$v0,$v0,-2472\n"
        "	lui	$v1,0x801b\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,27296($v1)\n"
        "	lui	$v0,0x801b\n"
        "	addiu	$v0,$v0,32628\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,27296\n"
        "	jal 0x001A008C\n"
        "	sw	$v0,4($v1)\n"
        "	jal 0x001AEC0C\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$s0,0x801b\n"
        "	jal 0x001AE128\n"
        "	addiu	$s0,$s0,27280\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$a1,0x801b\n"
        "	addiu	$a1,$a1,27264\n"
        "	li	$a2,16\n"
        "	jal 0x000B2A00\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a3,1\n"
        "	move	$a0,$s0\n"
        "	lui	$a1,0x801a\n"
        "	jal 0x000B2A84\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a1,$a1,2988\n"
        "	move	$v0,$s0\n"
        "	lw	$ra,20($sp)\n"
        "	lw	$s0,16($sp)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,24\n"
        : : : "memory");
    spv = spv + 24;
}

__asm__(".set\treorder");

void func_801A008C(u8 *arg0) {
    extern void func_801A0184(void), func_801A00DC(void), func_801A0234(void), func_801A0214(void);
    extern u8 *D_801B700C;
    func_801A0184();
    *(u8 **)((u8 *)D_801B700C + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801B700C + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801B700C;

void func_801A00DC(void) {
    *D_801B700C = 0x5C00;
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
extern s16 *D_801B700C;

void func_801A0120(void) {
    if (*D_801B700C & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

void func_801A0184(void) {
    extern s32 D_801AED78[];
    extern u8 *D_801B7004;
    extern u8 *D_801B7008;
    extern s32 D_801B700C__w __asm__("D_801B700C");
    extern s32 D_801B7010;
    extern s32 D_801B7014__w __asm__("D_801B7014");
    extern s32 D_801B7018;
    extern s32 D_801B701C__w __asm__("D_801B701C");
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801B7004 = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801AED78[2];
    D_801B7008 = p;
    *(s32 *)(p + 8) = t1;
    D_801B700C__w = t1;
    t2 = D_801AED78[3];
    *(s32 *)(p + 0xC) = t2;
    D_801B7010 = t2;
    t3 = D_801AED78[4];
    *(s32 *)(p + 0x10) = t3;
    D_801B7014__w = t3;
    t4 = D_801AED78[5];
    *(s32 *)(p + 0x14) = t4;
    D_801B7018 = t4;
    t5 = D_801AED78[6];
    *(s32 *)(p + 0x18) = t5;
    D_801B701C__w = t5;
}



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24467130\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801B\n\t.word 0x34634000\n\t.word 0x8C44700C\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801B\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C427008\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801B\n\t.word 0x8C437014\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801B\n\t.word 0x8C476AA0\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466EC6C\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62EC6C\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801B\n\t.word 0xA4437160\n\t.word 0x24427160\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801B\n\t.word 0x24427150\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801B\n\t.word 0xAC450008\n\t.word 0x3C02801B\n\t.word 0x24707B70\n\t.word 0x8C447004\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801B\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC5700C\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801B\n\t.word 0x8C437018\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801B\n\t.word 0x8C43701C\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C42701C\n\t.word 0x8CC5700C\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801B\n\t.word 0xAC4370B0\n\t.word 0x8C840004\n\t.word 0x3C02801B\n\t.word 0xAC437030\n\t.word 0xA0A000D0\n\t.word 0x8CC3700C\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA0407EEC\n\t.word 0x240200FF\n\t.word 0xA0627EED\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} func_801A0500_Globals;

void func_801A0500(void) {
    extern u8 D_801B7CF0[];
    extern u8 D_801B7DB0[];
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((func_801A0500_Globals *)D_801B700C)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((func_801A0500_Globals *)D_801B700C)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801B7CF0, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801B7CF0 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801B7DB0, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801B7DB0 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801B7CF0 + 0x74) = 1;
        *(u8 *)(D_801B7CF0 + 0x18) = 1;
        *(u16 *)(D_801B7DB0 + 0x1E) = 8;
        *(u16 *)(D_801B7DB0 + 0xA) = 8;
        *(u16 *)(D_801B7DB0 + 0x22) = 0xE0;
        *(u16 *)(D_801B7DB0 + 0xE) = 0xE0;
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
    extern func_801A0608_State *D_801B700C__st __asm__("D_801B700C");
    extern func_801A0608_Shorts D_801B7160;
    extern func_801A0608_Longs D_801B7150;
    s32 control;
    s32 flags;

    flags = D_801B700C__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801B700C__st->unk40;
        if (control & 0x8000) {
            D_801B7160.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801B7160.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801B7160.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801B7160.unk0 += 0x20;
        }
        if (control & 4) {
            D_801B7160.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801B7160.unk4 += 0x20;
        }
        if (control & 1) {
            D_801B7150.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801B7150.unk8 += 0x20;
        }
    }
    flags = D_801B700C__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801B700C__st->unk40;
        if (control & 0x8000) {
            D_801B7150.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801B7150.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801B7150.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801B7150.unk4 += 0x100;
        }
        if (control & 1) {
            D_801B7150.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801B7150.unk8 += 0x100;
        }
        if (control & 4) {
            D_801B7150.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801B7150.unk8 += 0x10;
        }
    }
}

s32 func_801A0850(void) {
    extern s16 * D_801B700C;
    return (*(u8 *)((u8 *)((u8 *)D_801B700C) + 0x61)) & 1;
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
extern func_801A0868_S60 *D_801B7008__801A0868 __asm__("D_801B7008");
extern func_801A0868_S64 *D_801B700C__801A0868 __asm__("D_801B700C");
extern func_801A0868_Slot *volatile D_801B7024__801A0868 __asm__("D_801B7024");
extern void func_800C4764(u8 *, s32, s32);

void func_801A0868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_801A0868_Slot *cur asm("v1");
    table = D_801B700C__801A0868->unkC4;
    offset = (D_801B7008__801A0868->unk4A >> 9) * 4;
    cur = D_801B7024__801A0868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801B7024__801A0868 = (func_801A0868_Slot *)((u8 *)D_801B7024__801A0868 + 4);
}

extern s32 func_801A0B44(s32);
extern void func_800C49A8(s32, s32, s32);
extern u8 D_801B7EEC;
extern u8 *D_801B7008;
extern u8 *D_801B7020;
extern s32 D_801B7024;
extern u8 D_800F1B7C;

void func_801A08D8(void) {
    s32 ret;
    u32 p;
    if (D_801B7EEC == 0) {
        ret = func_801A0B44((*(u16 *)(D_801B7008 + 0x4A) >> 9) & 0xF);
        p = (u32)D_801B700C + 0xA3;
        if (*(u16 *)(D_801B7008 + 0x4A) & 0x8000) {
            D_800F1B7C = 0;
        }
        func_800C49A8(ret, p, ret);
        D_801B7024 += 2;
    } else {
        *(u16 *)(D_801B7008 + 0x3E) = *(u16 *)(D_801B7020 + 0xC8);
    }
}

void func_801A098C(void) {
    extern u8 *D_801B7008;
    extern s32 D_801B7024;

    if (*(u8 *)((u8 *)D_801B700C + 0xA3) == 0) {
        *(s16 *)((u8 *)D_801B7008 + 0x3E) = *(u16 *)((u8 *)D_801B7020 + 0xC8);
        return;
    }
    D_801B7024 += 2;
}

void func_801A09DC(void) {
    extern u8 *D_801B7008;
    extern s32 D_801B7024;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801B7008 + 0x4A) >> 9);
    D_801B7024 += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801B7008;
    extern s32 D_801B7024;
    s32 v = *(u16 *)(D_801B7008 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801B7024 += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

void func_801A0A74(void) {
    extern u8 *D_801B7008__a074 __asm__("D_801B7008");
    extern s32 D_801B7024__a074 __asm__("D_801B7024");
    extern void sndCmdC1(s32, s32, s32);
    extern void func_8009B0F8__a074(s32) __asm__("func_8009B0F8");

    s32 v = *(s16 *)(D_801B7024__a074 + 2);

    if (*(u16 *)(D_801B7008__a074 + 0x4A) & 0x8000) {
        sndCmdC1(0, v, 0);
    } else {
        func_8009B0F8__a074(v);
    }
    D_801B7024__a074 += 4;
}

void func_801A0AD8(void) {
    extern u8 *D_801B7008;
    extern s32 D_801B7024;
    extern void sndDisableReverb(s32);
    extern void sndEnableReverb(s32);

    if (*(u16 *)(D_801B7008 + 0x4A) & 0x8000) {
        sndDisableReverb(2);
        sndDisableReverb(3);
    } else {
        sndEnableReverb(2);
        sndEnableReverb(3);
    }
    D_801B7024 += 2;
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

extern func_801A0B44_State *D_801B700C__b44 __asm__("D_801B700C");
extern s32 D_801B6AA0__b44[] __asm__("D_801B6AA0");

s32 func_801A0B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801B700C__b44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801B6AA0__b44[value];
    base = p + ((func_801A0B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_801A0B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801B700C__b44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E03700C\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801B\n\t.word 0x8C637008\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E02700C\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801B\n\t.word 0x8C437018\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E03700C\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E02700C\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801B\n\t.word 0x8C837008\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D7008\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801B\n\t.word 0xADA30038\n\t.word 0xAC4A71B0\n\t.word 0x8D890004\n\t.word 0x244B71B0\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801B\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801B\n\t.word 0xAD63001C\n\t.word 0x244B7170\n\t.word 0xAC4A7170\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E04700C\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E02700C\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801B\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E02700C\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E02700C\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0C06B91A\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06BA87\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.L801A0DD8:\n\t.word 0x3C02801B\n\t.word 0x8C427018\n\t.word 0x8C637008\n\t.word 0xA4400004\n\t.word 0x0C069E47\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E02700C\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801B\n\t.word 0x8C42701C\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

void func_801A0E70(void) {
    extern s32 D_801AED4C;
    extern u8 *D_801B7004;
    s32 *var_v1 = &D_801AED4C;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_801B7004 + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = &D_801AED4C;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_801B7004 + 0xF0);
            return;
        }
    }
}

void func_801A0EF4(void) {
    extern u8 D_801AED4C[];
    extern u8 *D_801B7004;
    u32 *p = (u32 *)D_801AED4C;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801B7004 + 0xF0)) { *p = 0; return; } }
}

extern s32 D_801AED4C;
void func_801A0F3C(void) {
    s32 *p = &D_801AED4C;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}


void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

extern u8 *D_801B7004;
extern void SystemError(s32, s32);

void func_801A0F70(s32 arg0) {
    register u8 *p asm("v1");

    SystemError(0x6F, arg0);
    p = D_801B7004;
    while (1) {
        (*(s32 *)((u8 *)p + 0x10))++;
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
    extern func_801A0FB4_Base *D_801B700C__90fb4 __asm__("D_801B700C");
    extern func_801A0FB4_SourceC *D_801B701C__90fb4 __asm__("D_801B701C");
    extern func_801A0FB4_Source94 *D_801B7014__90fb4 __asm__("D_801B7014");
    func_801A0FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_801A0FB4_Entry *)((arg0 << 8) + D_801B700C__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801B701C__90fb4->unkC;
    entry->fields.unkCA = D_801B701C__90fb4->unkE;
    entry->fields.unk9A = D_801B7014__90fb4->unk1C;
}

extern u8 D_801B7030[];
extern s16 D_801B79B0[];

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
    v0 = (s32)D_801B7030;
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
    v0 = (s32)D_801B79B0;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801B700C;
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

extern u8 D_801B70B0[];
extern u8 D_801B70B0[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801B70B0);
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


extern u8 D_801B70B0[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801B70B0;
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

extern u8 *D_801B7020__b3alias __asm__("D_801B7020");
extern u8 *D_801B7008__b3alias __asm__("D_801B7008");
extern u8 D_801B70B0__b3alias[] __asm__("D_801B70B0");

void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;
    u8 val;

    *(u8 *)(D_801B7020__b3alias + 0x1C) = arg0;
    val = *(u8 *)(D_801B7008__b3alias + 0x42);
    i = 0;
    base = D_801B70B0__b3alias;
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
    extern func_801A11DC_State *D_801B7020__11dc __asm__("D_801B7020");
    extern func_801A11DC_Base *D_801B700C__11dc __asm__("D_801B700C");
    extern s8 D_801B7030__11dc[] __asm__("D_801B7030");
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
            var_a2 = D_801B7020__11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801B7020__11dc->unk16;
            goto block_14;
        }
        var_a3 = D_801B7030__11dc;
        target = D_801B7020__11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801B700C__11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801B7030__11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801B7020__11dc->unk1B;
    }
block_14:
    var_a3 = D_801B7030__11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801B700C__11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801A11DC_Entry *)D_801B700C__11dc->unk90;
block_return:
    return (s32)var_v1;
}

s32 func_801A1324__impl(void) __asm__("func_801A1324");
s32 func_801A1324__impl(void) {
    register s32 a0r __asm__("a0");
    register s32 v1r __asm__("v1");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a0,2\n"
        "	lui	$v0,0x801b\n"
        "	lui	$v1,0x801b\n"
        "	lw	$v0,28704($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a1,$v1,31152\n"
        "	lhu	$v1,18($v0)\n"
        "	addu	$v0,$a1,$a0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A1324_7:\n"
        "	lhu	$v0,0($v0)\n"
        "	nop\n"
        "	beq $2,$3,.Lfunc_801A1324_31\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,2\n"
        "	slti	$v0,$a0,128\n"
        "	bne $2,$0,.Lfunc_801A1324_7\n"
        "	addu	$v0,$a1,$a0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a0,2\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A1324_16:\n"
        "	addu	$v0,$a1,$a0\n"
        "	lhu	$v0,0($v0)\n"
        "	nop\n"
        "	beq $2,$0,.Lfunc_801A1324_26\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801b\n"
        "	addiu	$a0,$a0,2\n"
        "	slti	$v0,$a0,128\n"
        "	bne $2,$0,.Lfunc_801A1324_16\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801b\n"
        "	li	$a0,126\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A1324_26:\n"
        "	lw	$v0,28704($v0)\n"
        "	nop\n"
        "	lhu	$v1,18($v0)\n"
        "	addu	$v0,$a1,$a0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sh	$v1,0($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A1324_31:\n"
        "	sll	%0,%0,0x4\n"
        "	lui	$v0,0x801b\n"
        "	addiu	%1,$v0,29104\n"
        : "+r"(a0r), "+r"(v1r) : : "memory");
    return a0r + v1r;
}
__asm__(".set\treorder");

extern u8 *func_801A11DC__a13b4(s32) __asm__("func_801A11DC");
extern u16 D_801B79B0__a13b4[] __asm__("D_801B79B0");
extern u8 D_801B71B0__a13b4[] __asm__("D_801B71B0");
extern s16 D_800FA500__a13b4 __asm__("D_800FA500");
void *func_801A13B4(s32 arg0) {
    u8 *head = func_801A11DC__a13b4(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801B79B0__a13b4;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801B71B0__a13b4;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_800FA500__a13b4;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24457B70\n\t.word 0x3C02801B\n\t.word 0x8C427004\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801B\n\t.word 0x8EB07004\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA57004\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801B\n\t.L801A1574:\n\t.word 0x3C02801B\n\t.word 0x8C457004\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801B\n\t.L801A158C:\n\t.word 0x8C427004\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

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

extern s16 * D_801B700C;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801B700C + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801B700C + 0x74) = v + arg0;
    return v;
}

extern s16 * D_801B700C;
extern u8 * D_801B7004;
void func_801A1638(void) {
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801B700C) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801B7004) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801B700C) + 0x74)) = var_v1;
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

extern func_801A16FC_State *D_801B700C__16FC __asm__("D_801B700C");
extern u32 D_801B6AA0__16FC[] __asm__("D_801B6AA0");

u8 *func_801A16FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = D_801B700C__16FC->unkAC + arg0;
    p = (u8 *)D_801B6AA0__16FC[*p];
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

extern u8 *D_801B7004__1768 __asm__("D_801B7004");
extern u8 *D_801B700C__1768 __asm__("D_801B700C");
extern s32 D_801B6AA0__1768[] __asm__("D_801B6AA0");

s32 *func_801A1768(u32 arg0) {
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801B700C__1768 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801B6AA0__1768);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801B7004__1768 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}


void func_801A17B8(s32 arg0) {
    extern u8 *p17B8_b5 __asm__("D_801B7020");
    extern u8 *q17B8_b5 __asm__("D_801B7004");
    register u8 *var_a1 asm("$5") = (u8 *)arg0;
    register u32 a3arg asm("$7");
    s32 *ret;
    register u32 idx asm("$16");
    register u32 off asm("$16");
    register u8 *p asm("$4");
    register u32 high asm("$4");
    register u16 v asm("$2");
    u32 fc;

    p = p17B8_b5;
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
        var_a1 = q17B8_b5;
        p50 = p17B8_b5;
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
        hip60 = (u32)q17B8_b5;
        do { tmpRet = (s32)ret; off = idx * 8; off += (u32)tmpRet; } while (0);
        p60 = (u8 *)hip60;
        p50 = p17B8_b5;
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

extern u8 *D_801B7014;
extern u8 D_801B7C70[];
u8 *func_801A18C4(void) {
    u8 *p = D_801B7014;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801B7C70;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801B700C;
extern void func_800BB024(s32,s32);
s32 func_801A18F0(s32 x, s32 y) {
    u8 *p=(u8*)D_801B700C; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

s32 func_801A1938__impl(void) __asm__("func_801A1938");
s32 func_801A1938__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$t1,$a0\n"
        "	lui	$t0,0x801b\n"
        "	lui	$a0,0x801b\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,31856\n"
        "	lw	$v1,28692($t0)\n"
        "	andi	$t2,$a1,0xff\n"
        "	sw	$ra,16($sp)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lbu	$a3,67($v1)\n"
        "	andi	$a1,$a1,0x1f00\n"
        "	addiu	$v0,$a3,1\n"
        "	andi	$a3,$a3,0xf\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sll	$a3,$a3,0x3\n"
        "	sb	$v0,67($v1)\n"
        "	lw	$v0,28692($t0)\n"
        "	addu	$a0,$a3,$a0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lh	$v1,28($v0)\n"
        "	li	$v0,1\n"
        "	sh	$a2,4($a0)\n"
        "	sh	$v0,6($a0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	andi	$v0,$v1,0x3f\n"
        "	sll	$v0,$v0,0x4\n"
        "	andi	$v1,$v1,0x7fc0\n"
        "	sra	$v1,$v1,0x6\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addu	$v0,$v0,$t2\n"
        "	sra	$t2,$a1,0x8\n"
        "	addu	$v1,$v1,$t2\n"
        "	move	$a1,$t1\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sh	$v0,0($a0)\n"
        "	jal 0x000BB024\n"
        "	sh	$v1,2($a0)\n"
        "	lw	$ra,16($sp)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,24\n"
        ".set reorder\n"
        : : : "memory");
}

__asm__(".set\treorder");

extern void func_801A1938(s32, s32, s32);

void func_801A19C4(s32 arg0, s32 arg1) {
    func_801A1938(arg0, arg1, 0x100);
}

extern u32 D_801B6AA0[];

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

    // Keep the two global loads in their original registers and order.
    __asm__("lui $2, %%hi(D_801B700C)\n\t"
            "lui $3, %%hi(D_801B7004)\n\t"
            "lw $7, %%lo(D_801B700C)($2)\n\t"
            "lw $6, %%lo(D_801B7004)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801B6AA0;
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
                "lui $2, %%hi(D_801B7020)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2, %%lo(D_801B7020)($2)\n\t"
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
    extern u32 D_801B6AA0__a1aa8[] __asm__("D_801B6AA0");
    extern func_801A1AA8_Dest *D_801B7004__a1aa8 __asm__("D_801B7004");
    extern func_801A1AA8_State *D_801B700C__a1aa8 __asm__("D_801B700C");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801B700C__a1aa8->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801B6AA0__a1aa8[temp_a3];
    temp_v1 = temp_v0 + ((func_801A1AA8_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_801A1AA8_Data *)temp_v0)->unk0;
    D_801B7004__a1aa8->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801B7004__a1aa8->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801B700C__a1aa8->unk9C);
}

extern u8 *D_801B700C__801A1B14 __asm__("D_801B700C");
extern u8 *D_801B7004__801A1B14 __asm__("D_801B7004");
extern u8 *D_801B7020__801A1B14 __asm__("D_801B7020");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
void func_801A1B14(s16 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801B700C)\n"
                     "\tlw $2,%%lo(D_801B700C)($2)\n"
                     "\tlui $7,%%hi(D_801B700C)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801B7004)\n"
                     "\tlw $8,%%lo(D_801B7004)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801B7020)($7)\n"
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

extern s16 * D_801B700C;
u32 func_801A1B8C(s32 arg0) {
    u32 base = *(u32 *)((u8 *)((s32)D_801B700C) + 0x9C);
    u8 *p = (u8 *)((arg0 << 3) + base);
    u16 a = *(u16 *)(p + 0);
    u16 b = *(u16 *)(p + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

extern u8 *D_801B7004__c1f0c __asm__("D_801B7004");
extern void func_801A19E4__c1f0c(void) __asm__("func_801A19E4");
void func_801A1BC4(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_801A19E4__c1f0c();
    state = D_801B7004__c1f0c;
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

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801B\n\t.word 0x8C437004\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801B\n\t.word 0x8C437004\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

typedef union func_801A1DC4_U4 { s32 w; u16 h[2]; u8 b[4]; } func_801A1DC4_U4;
typedef struct {
    u8 pad_F0[240];
    func_801A1DC4_U4 uF0;
    func_801A1DC4_U4 uF4;
    u8 pad_FC[4];
    func_801A1DC4_U4 uFC;
} func_801A1DC4_State;

void func_801A1DC4(void) {
    extern func_801A1DC4_State *D_801B7004__1dc4 __asm__("D_801B7004");
    register u32 col asm("a2") = D_801B7004__1dc4->uF0.w;
    register s32 factor asm("v0") = D_801B7004__1dc4->uF4.w;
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
    temp_lo = gsrc * D_801B7004__1dc4->uF4.w;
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
    temp_lo = bsrc * D_801B7004__1dc4->uF4.w;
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
    D_801B7004__1dc4->uFC.w = r | g | b | col;
}

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801B\n\t.word 0x8C837004\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C837004\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C827004\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801B\n\t.L801A1F88:\n\t.word 0x8C427004\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801B\n\t.L801A1FD4:\n\t.word 0x8C427004\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C427004\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

u32 func_801A2040_impl(u32 arg0, u32 arg1) __asm__("func_801A2040");
u32 func_801A2040_impl(u32 arg0, u32 arg1) {
    register u32 result asm("$6") = arg0;
    register u32 ir0 asm("$5") = arg1;
    register u32 r asm("$1");
    register u32 g asm("$2");
    register u32 b asm("$3");
    register u32 a asm("$4");

    REGALLOC_BARRIER(result);
    ir0 <<= 4;
    gte_ldir0(ir0);
    REGALLOC_BARRIER(result);
    r = result;
    REGALLOC_BARRIER(r);
    g = result;
    REGALLOC_BARRIER(g);
    b = result;
    REGALLOC_BARRIER(b);
    a = result;
    REGALLOC_BARRIER(a);
    r &= 0xFF;
    g = (g >> 8) & 0xFF;
    b = (b >> 16) & 0xFF;
    REGALLOC_BARRIER(result);
    gte_ldir3(r, g, b);
    a >>= 24;
    REGALLOC_BARRIER(a);
    gte_gpf1_nop1();
    a <<= 24;
    REGALLOC_BARRIER(a);
    gte_stir3(r, g, b);
    r &= 0xFF;
    REGALLOC_BARRIER(r);
    g &= 0xFF;
    g <<= 8;
    b &= 0xFF;
    b <<= 16;
    result = r;
    REGALLOC_BARRIER(result);
    result |= g;
    result |= b;
    result |= a;
    REGALLOC_BARRIER(result);
    return result;
}

typedef struct {
    u8 pad[0xF0];
    s32 unkF0;
    s32 unkF4;
    s32 unkF8;
    s32 unkFC;
} func_801A20C4_State;

void func_801A20C4(void) {
    extern func_801A20C4_State *D_801B7004__20c4 __asm__("D_801B7004");
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = D_801B7004__20c4->unkF0;
    if (var_a2 >= 0x100) {
        var_a2 = 0xFF;
    } else if (var_a2 < 0) {
        var_a2 = 0;
    }
    var_a1 = D_801B7004__20c4->unkF4;
    if (var_a1 >= 0x100) {
        var_a1 = 0xFF;
    } else if (var_a1 < 0) {
        var_a1 = 0;
    }
    var_v1 = D_801B7004__20c4->unkF8;
    if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
    } else if (var_v1 < 0) {
        var_v1 = 0;
    }
    D_801B7004__20c4->unkF8 = var_v1;
    D_801B7004__20c4->unkF0 = var_a2;
    D_801B7004__20c4->unkF4 = var_a1;
    D_801B7004__20c4->unkFC = var_a2 | (var_a1 << 8) | (var_v1 << 0x10);
}

void func_801A218C(void) {
}

s32 func_801A2194(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801B7004;
    extern s32 SquareRoot0(s32);
    extern s32 ratan2(s32, s32);

    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);
    *(s32 *)(D_801B7004 + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

void *func_801A21F8(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_G1_21F8 __asm__("D_801B7004");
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

extern u8 *D_801B7004;
extern s32 SquareRoot0(s32);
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

    p = D_801B7004;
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
extern u8 *D_801E93D8__t247c __asm__("D_801B7004");
s32 func_801A247C__impl(u8 *arg0, s32 arg1) __asm__("func_801A247C");
s32 func_801A247C__impl(u8 *arg0, s32 arg1) {
 extern s32 VectorNormal__t247c() __asm__("VectorNormal");
 u8 *m; u8 *a; s32 x; s32 y; s32 z; s32 result;
 m = D_801E93D8__t247c + 0xD0;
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

s32 func_801A247C(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801B7004;
    s32 temp_v0;

    *(s32 *)(D_801B7004 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801B7004 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801B7004 + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_801A247C((s16 *)(D_801B7004 + 0xF0), arg2);
    *(s32 *)(D_801B7004 + 0xF0) = -arg0[0];
    *(s32 *)(D_801B7004 + 0xF4) = -arg0[1];
    *(s32 *)(D_801B7004 + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801B7004 + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_801A26E8(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801B7004;
    extern s32 func_801A2194(s32, s32, s32, s32);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801B7004 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801B7004 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801B7004 + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801B7004 + 0xF4) = ~*(s32 *)(D_801B7004 + 0xF4) + 1;
    }
    *(s32 *)(D_801B7004 + 0xF8) = ~*(s32 *)(D_801B7004 + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801A247C((s16 *)(D_801B7004 + 0xF0), arg2);
    return var_s0;
}

extern u8 D_801B7EEE__nw54_242 __asm__("D_801B7EEE");
extern u8 D_801B7EF0__nw54_242[] __asm__("D_801B7EF0");
extern void func_800BB024__nw54_242(u16 *, s32) __asm__("func_800BB024");
extern void func_800BB0DC__nw54_242(u16 *, s32) __asm__("func_800BB0DC");

void func_801A2818(void *arg0, s32 arg1) {
    u8 *temp = D_801B7EF0__nw54_242 + ((D_801B7EEE__nw54_242 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB024__nw54_242((u16 *)temp, arg1);
    D_801B7EEE__nw54_242++;
}

void func_801A2894(void *arg0, s32 arg1) {
    u8 *temp = D_801B7EF0__nw54_242 + ((D_801B7EEE__nw54_242 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB0DC__nw54_242((u16 *)temp, arg1);
    D_801B7EEE__nw54_242++;
}

void func_801A2910(void *arg0, s32 arg1, s32 arg2) {
    extern u8 D_801B7EEE__a2910 __asm__("D_801B7EEE");
    extern u8 D_801B7EF0__a2910[] __asm__("D_801B7EF0");
    extern void func_800BB140__a2910(u16 *, s32, s32, void *) __asm__("func_800BB140");
    u8 *temp = D_801B7EF0__a2910 + ((D_801B7EEE__a2910 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140__a2910((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801B7EEE__a2910++;
}

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801B7020 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B7020 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801B7020 + 0x94;
}


extern u8 *D_801B7020__a2a48 __asm__("D_801B7020");
extern u8 *D_801B7004__a2a48 __asm__("D_801B7004");
void func_801A2A48(void) {
    extern void *func_801A13B4(s32);
    extern void ScaleMatrix__2a48(void *, void *) __asm__("ScaleMatrix");
    u8 *v0 = func_801A13B4(*(u16 *)(D_801B7020__a2a48 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B7020__a2a48 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801B7020__a2a48;
        u8 *p = D_801B7004__a2a48;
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
    u8 *m = func_801A13B4(*(u16 *)(D_801B7020 + 0x9C));
    u8 *p;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801B7020 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    *(s32 *)(D_801B7004 + 0xD4) = *(s32 *)(D_801B7004 + 0xF0);
    *(s32 *)(D_801B7004 + 0xD8) = *(s32 *)(D_801B7004 + 0xF4);
    *(s32 *)(D_801B7004 + 0xDC) = *(s32 *)(D_801B7004 + 0xF8);
    *(s32 *)(D_801B7004 + 0xD0) = *(s32 *)(m + 0);
    p = D_801B7004 + 0xD0;
    *(s32 *)(p + 4) = *(s32 *)(m + 4);
    *(s32 *)(p + 8) = *(s32 *)(m + 8);
    *(s32 *)(p + 0xC) = *(s32 *)(m + 0xC);
    *(s32 *)(p + 0x10) = *(s32 *)(m + 0x10);
    *(s32 *)(p + 0x14) = *(s32 *)(m + 0x14);
    *(s32 *)(p + 0x18) = *(s32 *)(m + 0x18);
    *(s32 *)(p + 0x1C) = *(s32 *)(m + 0x1C);
    ScaleMatrix(D_801B7004 + 0xD0, D_801B7004 + 0xF0);
}

__asm__(".globl func_801A2CE8\nfunc_801A2CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E027020\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801B\n\t.word 0x24E77130\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E067020\n\t.word 0x3C04801B\n\t.word 0x84C3008C\n\t.word 0x8C857004\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

void func_801A2E54(u8 *arg0, s32 arg1) {
    extern u8 *D_801B7020;
    extern u8 *D_801B7004;
    extern void *func_801A13B4(s32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void ScaleMatrix(void *, void *);
    u8 *m = func_801A13B4(*(u16 *)(D_801B7020 + 0x9C));
    u8 *dst;

    SetRotMatrix(m);
    SetTransMatrix(m);
    RotTrans(arg0, D_801B7004 + 0xF4, D_801B7004 + 0xD4);
    dst = D_801B7004 + 0xE0;
    *(s32 *)dst = *(s32 *)m;
    *(s32 *)(dst + 4) = *(s32 *)(m + 4);
    *(s32 *)(dst + 8) = *(s32 *)(m + 8);
    *(s32 *)(dst + 12) = *(s32 *)(m + 12);
    *(s32 *)(dst + 16) = *(s32 *)(m + 16);
    *(s32 *)(D_801B7004 + 0xDC) = arg1;
    *(s32 *)(D_801B7004 + 0xD8) = arg1;
    *(s32 *)(D_801B7004 + 0xD4) = arg1;
    ScaleMatrix(dst, D_801B7004 + 0xD4);
}

void SetRotMatrix(void *);
void ScaleMatrix(void *, void *);

void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801B7004;
    extern u8 *D_801B7020;
    u8 *temp_v0;

    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801B7020 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801B7004 + 0xF4, D_801B7004 + 0xC0);
    MulMatrix2(temp_v0, D_801B7004 + 0xE0);
    *(s32 *)(D_801B7004 + 0xC8) = arg2;
    *(s32 *)(D_801B7004 + 0xC4) = arg2;
    *(s32 *)(D_801B7004 + 0xC0) = arg2;
    ScaleMatrix(D_801B7004 + 0xE0, D_801B7004 + 0xC0);
    SetRotMatrix(D_801B7004 + 0xE0);
    SetTransMatrix(D_801B7004 + 0xE0);
}

extern u8 *func_801A11DC__b12(void) __asm__("func_801A11DC");
extern u8 *func_801A13B4__b12(u16) __asm__("func_801A13B4");


void func_801A2FF4(void) {
    u8 *p = func_801A11DC__b12();
    u8 *v = func_801A13B4__b12(*(u16 *)(D_801B7020 + 0x9C));

    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


extern s32 D_801B7028;

void func_801A30A0(void) {
    u8 *a2 = D_801B7020;
    u8 *a0 = D_801B7004;
    u8 *v1 = (u8 *)D_801B700C;
    s32 *a1 = *(s32 **)(a2 + 0xD8);
    u8 *v0;
    u16 n;

    D_801B7028 = (s32)a1;
    *(s32 *)(a0 + 0x6C) = a1[0];
    *(s32 *)(a0 + 0x64) = *(s32 *)(v1 + 0x7C);
    n = *(u16 *)(a2 + 0x9C);
    D_801B7028 = (s32)(++a1);
    v0 = func_801A13B4(n);

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B7020 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

void func_801A3184(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801B7020 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    __asm__ volatile ("mtc2 $zero, $0; mtc2 $zero, $1");
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801B\n\t.word 0x8CC47008\n\t.word 0x3C02801B\n\t.word 0x90830044\n\t.word 0x24427030\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801B\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801B\n\t.word 0xA0820042\n\t.word 0x3C02801B\n\t.word 0x8CC37008\n\t.word 0x8C44700C\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA47020\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA47020\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA27020\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x2463EDA8\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A33E4:\n\t.word 0x8C437008\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801B7020;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801B7020;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_801A3460(void) {
    extern s32 func_801A11DC(s16);
    extern u8 *D_801B7020;
    s32 ret;

    ret = func_801A11DC(*(s16 *)(*(u8 **)(D_801B7020 + 0xA0)));
    *(u16 *)(D_801B7020 + 0x94) = *(u16 *)(ret + 0x94);
    *(u16 *)(D_801B7020 + 0x96) = *(u16 *)(ret + 0x96);
    *(u16 *)(D_801B7020 + 0x98) = *(u16 *)(ret + 0x98);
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
} func_8019380C_State;
extern u8 *func_801A11DC__801A34C4(s16) __asm__("func_801A11DC");
extern func_8019380C_State *D_801B7020__801A34C4 __asm__("D_801B7020");
void func_801A34C4(void) {
    func_8019380C_State *p;
    s32 a;
    s32 b;
    s32 c;

    p = func_801A11DC__801A34C4(*(s16 *)D_801B7020__801A34C4->unkA0);
    a = D_801B7020__801A34C4->unk5E;
    b = D_801B7020__801A34C4->unk62;
    c = D_801B7020__801A34C4->unk66;
    D_801B7020__801A34C4->unk94 = p->unk94 + a;
    D_801B7020__801A34C4->unk96 = p->unk96 + b;
    D_801B7020__801A34C4->unk98 = p->unk98 + c;
}

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E027020\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801B\n\t.word 0x8E027020\n\t.word 0x8C637004\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801B\n\t.word 0x8E047020\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C427004\n\t.word 0x8E037020\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801A11DC(s16);

void func_801A3688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801B7020 + 0xB0));
    angle = *(s16 *)(D_801B7020 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801B7020 + 0x5C) >> 8);
    *(u16 *)(D_801B7020 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801B7020 + 0x5C) >> 8);
    extra = *(s16 *)(D_801B7020 + 0x62);
    *(u16 *)(D_801B7020 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801B7020 + 0x96) = *(u16 *)(ret + 0x96) + extra;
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

    slot = *(u8 **)(D_801B7020 + 0xA0);
    p = func_801A11DC(*(s16 *)(slot + 0));
    q = func_801A11DC(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801B7020 + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B7020 + 0x5e);
    *(u16 *)(D_801B7020 + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801B7020 + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B7020 + 0x62);
    *(u16 *)(D_801B7020 + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801B7020 + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B7020 + 0x66);
    *(u16 *)(D_801B7020 + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_801A3874(void) {
}

void func_801A387C(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_v0;
    u8 *p = D_801B7020;

    temp_a1 = *(s16 *)(p + 0x5E);
    temp_a2 = *(s16 *)(*(u32 *)(p + 0xA0));
    temp_v1 = *(u32 *)(*(u32 *)(*(u32 *)((*(u8 *)(p + 0x1B) << 2) + 0x60 + D_801B7014) + 0x64));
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

void func_801A3978(void) {
    s16 *p = *(s16 **)0x801B7020;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A39A0(void) {
}

void func_801A39A8(void) {
}

void func_801A39B0(void) {
}

__asm__(".globl func_801A39B8\nfunc_801A39B8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E227020\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C12801B\n\t.word 0x8E447004\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E237020\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C068631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E447004\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E427004\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C068631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E447004\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L801A3AF8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_801A3B18(void) {
}

void func_801A3B20(void) {
}

void func_801A3B28(void) {
}

void func_801A3B30(void) {
}

void func_801A3B38(void) {
}

void func_801A3B40(void) {
}

void func_801A3B48(void) {
}

void func_801A3B50(void) {
}

void func_801A3B58(void) {
}

void func_801A3B60(void) {
}

void func_801A3B68(void) {
}

void func_801A3B70(void) {
}

void func_801A3B78(void) {
}

void func_801A3B80(void) {
}

void func_801A3B88(void) {
}

void func_801A3B90(void) {
}

void func_801A3B98(void) {
}

void func_801A3BA0(void) {
}

void func_801A3BA8(void) {
}

void func_801A3BB0(void) {
}

void func_801A3BB8(void) {
}

void func_801A3BC0(void) {
}

void func_801A3BC8(void) {
}

extern s32 D_801B7024;

void func_801A3BD0(void) {
    D_801B7024 += 8;
}

void func_801A3BE8(void) {
}

void func_801A3BF0(void) {
}

void func_801A3BF8(void) {
}

void func_801A3C00(void) {
}

void func_801A3C08(void) {
}

__asm__(".globl func_801A3C10\nfunc_801A3C10:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801B\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C42700C\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A3C8C:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3D30:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3D44:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A3D58:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A3E20:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A3E38:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A3E5C:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3F28:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3F3C:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A3F50:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A3F64:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A4008:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A4048:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A406C:\n\t.word 0x3C02801B\n\t.word 0x8C42700C\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A40B0(void) {
}

void func_801A40B8(void) {
}

void func_801A40C0(void) {
}

void func_801A40C8(void) {
}

void func_801A40D0(void) {
}

void func_801A40D8(void) {
}

typedef struct {
    u8 unk0[0x4C];
    u32 *unk4C;
} func_801A40E0_State;

extern func_801A40E0_State *D_801B7008__801A40E0 __asm__("D_801B7008");

void func_801A40E0(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801B7008__801A40E0->unk4C);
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

void func_801A4144(void) {
}

void func_801A414C(void) {
}

void func_801A4154(void) {
}

void func_801A415C(void) {
}

void func_801A4164(void) {
}

void func_801A416C(void) {
}

void func_801A4174(void) {
}

void func_801A417C(void) {
}

void func_801A4184(void) {
}

void func_801A418C(void) {
}

void func_801A4194(void) {
}

void func_801A419C(void) {
}

void func_801A41A4(void) {
}

void func_801A41AC(void) {
}

void func_801A41B4(void) {
}

void func_801A41BC(void) {
}

void func_801A41C4(void) {
}

void func_801A41CC(void) {
}

void func_801A41D4(void) {
}

void func_801A41DC(void) {
}

void func_801A41E4(void) {
}

void func_801A41EC(void) {
}

void func_801A41F4(void) {
}

void func_801A41FC(void) {
}

void func_801A4204(void) {
}

void func_801A420C(void) {
    extern u8 *D_801B7020;
    extern s32 D_801B7024;
    extern void func_801A1188(s32);
    *(u8 *)(D_801B7020 + 0x18) = 0;
    *(u16 *)(D_801B7020 + 0x48) = 0;
    func_801A1188(0x4);
    D_801B7024 += 2;
}

__asm__(".globl func_801A4250\nfunc_801A4250:\n\t.word 0x3C02801B\n\t.word 0x8C437020\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A4288:\n\t.word 0x3C02801B\n\t.word 0x8C477004\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A42BC:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A42C8:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801B\n\t.word 0x8C437004\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A42E8:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A42F4:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801B\n\t.word 0x8C437004\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A4314:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A4320:\n\t.word 0x00042200\n\t.word 0x3C13801B\n\t.word 0x8E62700C\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801B\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E027008\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C427004\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E027008\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E62700C\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A4438:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A4458(void) {
}

void func_801A4460(void) {
}

void func_801A4468(void) {
}

void func_801A4470(void) {
}

extern void *func_801A299C(void);
extern void func_801A4704(s32);
extern u8 *D_801B7004;
extern u8 *D_801B7020;
void func_801A4478(void) {
    u8 *p=D_801B7004, *q=D_801B7020;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A299C();
    func_801A4704(0);
}

void func_801A44C0(void) {
    extern void func_801A2A48(void);
    extern void func_801A4704(s32);
    extern u8 *D_801B7004;
    extern u8 *D_801B7020;
    u8 *p=D_801B7004, *q=D_801B7020;
    s32 v = *(s32 *)(q + 0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=v;
    func_801A2A48();
    func_801A4704(0);
}

void func_801A4508(void) {
    extern u8 *D_801B7004__a4508 __asm__("D_801B7004");
    extern u8 *D_801B7020__a4508 __asm__("D_801B7020");
    extern void func_801A2CE8__a4508(void) __asm__("func_801A2CE8");
    extern void func_801A4704__a4508(u8 *) __asm__("func_801A4704");
    u8 **p5C = &D_801B7004__a4508;
    u8 **p78 = &D_801B7020__a4508;
    s32 v;
    u8 *a0;

    v = *(s32 *)(*p78 + 0xBC);
    *(s32 *)(*p5C + 0x48) = 0;
    *(s32 *)(*p5C + 0x44) = 0;
    *(s32 *)(*p5C + 0x40) = 0;
    *(s32 *)(*p5C + 0x4C) = v;
    func_801A2CE8__a4508();
    a0 = *p5C;
    *(u16 *)(a0 + 0x20) = *(u16 *)(*p78 + 0x94);
    a0 += 0x20;
    *(u16 *)(a0 + 2) = *(u16 *)(*p78 + 0x96);
    *(u16 *)(a0 + 4) = *(u16 *)(*p78 + 0x98);
    *(u16 *)(a0 + 6) = *(u16 *)(*p78 + 0xC2);
    func_801A4704__a4508(a0);
}

void func_801A4590(void) {
    extern u8 D_801B71B0[];
    void SetRotMatrix(void *);
    void RotMatrix(void *, void *);
    s32 MulMatrix2(void *, void *);
    u8 *rot;
    s32 value;

    SetRotMatrix(D_801B71B0);
    SetTransMatrix(D_801B71B0);
    gte_ldv0(D_801B7020 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801B7004 + 0x20;
    RotMatrix(D_801B7020 + 0x8C, rot);
    MulMatrix2(D_801B71B0, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801B7020 + 0xB8);
    *(s32 *)(D_801B7004 + 0x48) = value;
    *(s32 *)(D_801B7004 + 0x44) = value;
    *(s32 *)(D_801B7004 + 0x40) = value;
    *(s32 *)(D_801B7004 + 0x4C) = *(s32 *)(D_801B7020 + 0xBC);
    func_801A4704(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_801A4674_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_801A4674_Dst;

extern func_801A4674_Src *D_801B7020__801a4674 __asm__("D_801B7020");
extern func_801A4674_Dst *D_801B7004__801a4674 __asm__("D_801B7004");
extern void func_801A2F20__801a4674(void *, void *, s32, s32) __asm__("func_801A2F20");
extern void func_801A4704__801a4674(s32) __asm__("func_801A4704");

void func_801A4674(void) {
    func_801A4674_Src *s = D_801B7020__801a4674;
    u8 *q = (u8 *)D_801B7004__801a4674 + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_801A2F20__801a4674(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801B7004__801a4674->unk48 = 0;
    D_801B7004__801a4674->unk44 = 0;
    D_801B7004__801a4674->unk40 = 0;
    D_801B7004__801a4674->unk4C = D_801B7020__801a4674->unkBC;
    func_801A4704__801a4674(0);
}

void func_801A46FC(void) {
}

__asm__(".globl func_801A4704\nfunc_801A4704:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C47700C\n\t.word 0x8E847004\n\t.word 0x8C657020\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801B\n\t.word 0x8CA300CC\n\t.word 0x8C427008\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E847004\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801B\n\t.word 0x8CE77004\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A48F8:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A497C:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E837004\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A49C4:\n\t.word 0x85840000\n\t.word 0x8DA27004\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A49F4:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA67004\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A4A2C:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A4A60:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A4A88:\n\t.word 0x1260003F\n\t.word 0x3C02801B\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801B\n\t.word 0x8C427004\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A4ADC:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080692BF\n\t.word 0xA4A4FFFE\n\t.L801A4AF8:\n\t.word 0xA4A3FFFE\n\t.L801A4AFC:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080692E2\n\t.word 0x3C02801B\n\t.L801A4B2C:\n\t.word 0x19200016\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A4B3C:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080692D7\n\t.word 0xA4A4FFFE\n\t.L801A4B58:\n\t.word 0xA4A3FFFE\n\t.L801A4B5C:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A4B84:\n\t.word 0x3C02801B\n\t.L801A4B88:\n\t.word 0x8C427004\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801B\n\t.word 0x8CE77004\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A4BF8:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069314\n\t.word 0x004E1020\n\t.L801A4C44:\n\t.word 0x08069314\n\t.word 0x01C01021\n\t.L801A4C4C:\n\t.word 0x00021083\n\t.L801A4C50:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08069391\n\t.word 0x3C02801B\n\t.L801A4C70:\n\t.word 0x3C07801B\n\t.word 0x8CE77004\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A4CA0:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806933F\n\t.word 0x35080002\n\t.L801A4CF8:\n\t.word 0x35080008\n\t.L801A4CFC:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069347\n\t.word 0x35080001\n\t.L801A4D18:\n\t.word 0x35080004\n\t.L801A4D1C:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069352\n\t.word 0x004E1020\n\t.L801A4D3C:\n\t.word 0x08069352\n\t.word 0x01C01021\n\t.L801A4D44:\n\t.word 0x00021083\n\t.L801A4D48:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08069391\n\t.word 0x3C02801B\n\t.L801A4D60:\n\t.word 0x3C07801B\n\t.word 0x8CE77004\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A4D9C:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806938A\n\t.word 0x004E1020\n\t.L801A4E1C:\n\t.word 0x0806938A\n\t.word 0x01C01021\n\t.L801A4E24:\n\t.word 0x00021083\n\t.L801A4E28:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801B\n\t.L801A4E44:\n\t.word 0x8C427020\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801B\n\t.word 0x8C447004\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801B\n\t.word 0x8CE77004\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A4EA0:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A4EC8:\n\t.word 0x3C10801B\n\t.word 0x8E047004\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801B\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442EEE0\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A4F48:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A4F54:\n\t.word 0x2463EDF0\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E037004\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x080693B2\n\t.word 0xAC62006C\n\t.L801A4F84:\n\t.word 0x3C02801B\n\t.word 0x8C427004\n\t.word 0x8C63700C\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A4FC0(void) {
}

void func_801A4FC8(void) {
}

void func_801A4FD0(void) {
}

void func_801A4FD8(void) {
}

void func_801A4FE0(void) {
}

void func_801A4FE8(void) {
}

__asm__(".globl func_801A4FF0\nfunc_801A4FF0:\n\t.word 0x3C02801B\n\t.word 0x8C427004\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0696E9\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF7004\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5038:\n\t.word 0x8DE2007C\n\t.word 0x95C90004\n\t.word 0x95CA0006\n\t.word 0x95CB0008\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400032\n\t.L801A5098:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020029\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010006\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5001C\n\t.L801A5160:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB4\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A5184\nfunc_801A5184:\n\t.word 0x3C02801B\n\t.word 0x8C427004\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0696E9\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF7004\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A51CC:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A522C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A5324:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

void func_801A5348(void) {
}

__asm__(".globl func_801A5350\nfunc_801A5350:\n\t.word 0x3C02801B\n\t.word 0x8C427004\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0696E9\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF7004\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5398:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L801A53F8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A5520:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A5544(void) {
}

void func_801A554C(void) {
}

void func_801A5554(void) {
}

void func_801A555C(void) {
}

void func_801A5564(void) {
}

void func_801A556C(void) {
}

void func_801A5574(void) {
}

__asm__(".globl func_801A557C\nfunc_801A557C:\n\t.word 0x3C02801B\n\t.word 0x8C427004\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0696E9\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF7004\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A55C4:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A5634:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A5738:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A575C\nfunc_801A575C:\n\t.word 0x3C02801B\n\t.word 0x8C427004\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0696E9\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF7004\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A57A4:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A5814:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A5918:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A5940\nfunc_801A5940:\n\t.word 0x3C02801B\n\t.word 0x8C427004\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C0696E9\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF7004\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5988:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801A59F8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801A5B48:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A5B6C(void) {
}

void func_801A5B74(void) {
}

void func_801A5B7C(void) {
}

void func_801A5B84(void) {
}

void func_801A5B8C(void) {
}

void func_801A5B94(void) {
}

void func_801A5B9C(void) {
}

void func_801A5BA4(s32 arg0) {
    extern u8 *D_801B7004;
    extern void SetLightMatrix(void *);
    extern void SetColorMatrix(void *);
    extern void SetBackColor(s32, s32, s32);

    *(s32 *)(D_801B7004 + 0xE0) = 0x1000;
    *(s32 *)(D_801B7004 + 0xE4) = 0x10000000;
    *(s32 *)(D_801B7004 + 0xE8) = 0;
    *(s32 *)(D_801B7004 + 0xEC) = 0x1000;
    *(s32 *)(D_801B7004 + 0xF0) = 0;
    SetLightMatrix(D_801B7004 + 0xE0);

    *(s32 *)(D_801B7004 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801B7004 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801B7004 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801B7004 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801B7004 + 0xE0) = 0x10001000;
    *(s32 *)(D_801B7004 + 0xE4) = 0x1000;
    gte_ldv0(D_801B7004 + 0xE0);
}

void func_801A5C64(void) {
}

void func_801A5C6C(void) {
}

void func_801A5C74(void) {
}

void func_801A5C7C(void) {
}

void func_801A5C84(void) {
}

void func_801A5C8C(void) {
}

void func_801A5C94(void) {
}

void func_801A5C9C(void) {
}

void func_801A5CA4(void) {
}

void func_801A5CAC(void) {
}

void func_801A5CB4(void) {
}

void func_801A5CBC(void) {
}

void func_801A5CC4(void) {
}

void func_801A5CCC(void) {
}

void func_801A5CD4(void) {
}

void func_801A5CDC(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801B7020;
    extern u8 D_801B7B70;
    u8 *p;
    u8 *base;

    p = D_801B7020;
    base = &D_801B7B70;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801B7B70[];
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_801A5D18(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801B7B70;
    base += (*(u8 *)(D_801B7020 + 0xDE) & 3) << 5;
    dst = D_801B7004 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801B7020 + 0xB8) << 4;
    *(s32 *)(D_801B7004 + 0xF8) = scale;
    *(s32 *)(D_801B7004 + 0xF4) = scale;
    *(s32 *)(D_801B7004 + 0xF0) = scale;
    ScaleMatrix((s32 *)dst, D_801B7004 + 0xF0);
    SetRotMatrix((s32 *)dst);
}

void func_801A5DC0(void) {
}

void func_801A5DC8(void) {
}

void func_801A5DD0(void) {
}

extern u8 *D_801B7004;
extern u8 *D_801B7020;
extern void *RotMatrix(void *, void *, void *);
extern s32 MulMatrix2(void *, void *);
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_801A5DD8(void) {
    u8 *temp_s2 = D_801B7004;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801A13B4(*(u16 *)(D_801B7020 + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801B7004;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801B7020 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801B7020 + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801B7020 + 0x90);
    RotMatrix(temp_a0, temp_s1, D_801B7020);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_801A5E94(void) {
    void *func_801A1440(u8 *, s32, u8 *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801B7004;
    temp_v0 = func_801A13B4(*(u16 *)(D_801B7020 + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801B7020 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801B7020 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801B7020 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801B7020 + 0x90);
    temp_v0_2 = func_801A1440(temp_a0, 1, D_801B7020);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

extern void RotMatrix__w2alias(void *, void *) __asm__("RotMatrix");

void func_801A5F48(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801B7020;
    q = D_801B7004;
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
    v = (s32)(D_801B7B70 + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix__w2alias(a0, s0);
    MulMatrix2((void *)v, s0);
    ScaleMatrix(s0, q + 0xD0);
    SetRotMatrix(s0);
}

__asm__(".globl func_801A6000\nfunc_801A6000:\n\t.word 0x3C07801B\n\t.word 0x8CE27008\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801B\n\t.word 0x3C02801B\n\t.word 0x8C457020\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE27008\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C437004\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08069871\n\t.word 0xAC620000\n\t.L801A60DC:\n\t.word 0x14820005\n\t.word 0x3C02801B\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A60F0:\n\t.word 0x3C02801B\n\t.L801A60F4:\n\t.word 0x8C437020\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801B\n\t.L801A6104:\n\t.word 0x8E227020\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E237020\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x2463EEF4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E237020\n\t.word 0x8C447004\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C069877\n\t.word 0xAC82009C\n\t.L801A61C4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A61DC\nfunc_801A61DC:\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C837004\n\t.word 0x8C42700C\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801B\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A6230:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F027004\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x080698A9\n\t.word 0x00591025\n\t.L801A6254:\n\t.word 0x8E037020\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F027004\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x080698A9\n\t.word 0x00591025\n\t.L801A6284:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A62A4:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A6304:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A6354:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F027004\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F027004\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F087004\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E027020\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08069933\n\t.word 0x3045FFFF\n\t.L801A64C0:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A64CC:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08069944\n\t.word 0x256B0028\n\t.L801A64F4:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A6510:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A6520:\n\t.word 0x3C02801B\n\t.word 0x8C42700C\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A6540(void) {
}

void func_801A6548(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent;
extern u8 *D_801B7024__b13 __asm__("D_801B7024");
extern u8 *func_801A1604__b13(s32) __asm__("func_801A1604");


void func_801A6550(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent *e;

    n = *(s16 *)(D_801B7024__b13 + 2);
    p = func_801A1604__b13(n * 0x50 + 0x10);
    e = (Ent *)p;
    *(u32 *)(D_801B7020 + 0xB8) = (u32)p;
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
    D_801B7024__b13 += 4;
}


__asm__(".globl func_801A65FC\nfunc_801A65FC:\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801B\n\t.word 0x8E027024\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C63700C\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801B\n\t.word 0x8E027024\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806999C\n\t.word 0xAE027024\n\t.L801A6668:\n\t.word 0x3C02801B\n\t.word 0x8C487020\n\t.L801A6670:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6698:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A66B0:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801B\n\t.word 0x8C427024\n\t.word 0x3C03801B\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C637004\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A6710:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801B\n\t.word 0x8C437020\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801B\n\t.L801A6790:\n\t.word 0x8C627024\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627024\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A67B4\nfunc_801A67B4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E827008\n\t.word 0x8E237004\n\t.word 0x8E047020\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E237004\n\t.word 0x8E047020\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801B\n\t.word 0x3C02801B\n\t.word 0x2456EF20\n\t.word 0x24B10058\n\t.L801A6870:\n\t.word 0x8E437004\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E827008\n\t.word 0xAEB07024\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08069ACE\n\t.word 0x00000000\n\t.L801A68DC:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08069A5E\n\t.word 0xA630FFBA\n\t.L801A6900:\n\t.word 0x8EA27024\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E827008\n\t.word 0x2463EF34\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E847008\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E427004\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA37024\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A6978:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A6A34:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A6A40:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A6A60:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A6A6C:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A6A8C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A6A98:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E427004\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A6AD4:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A6B1C:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A6B34:\n\t.word 0xAE22FFC0\n\t.L801A6B38:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E427004\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E427004\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E427004\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801B\n\t.word 0x24847B70\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A6BE0:\n\t.word 0x8E437004\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C069877\n\t.word 0xAC62009C\n\t.L801A6C14:\n\t.word 0x8E437004\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A6C34:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

func_801A6C60(void) {
    extern u8 *D_801B7004;
    u8 *p = D_801B7004;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}


extern s32 rsin(s32);
extern s32 rcos(s32);
void func_801A6CB0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801B7004 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801B7004 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801B7004 + 0x38);
    *(s16 *)(D_801B7004 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801B7004 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801B7004 + 0x3C);
}

__asm__(".globl func_801A6D74\nfunc_801A6D74:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x8E437004\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E437004\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6E30:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6E48:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E447004\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6EB4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6ECC:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E447004\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801B7004;
extern u8 * D_801B7008;
extern s32 D_801B7024;
void func_801A6F28(void) {
    u8 *p;
    u8 *q;
    u8 *r;
    u16 v;
    p = D_801B7004;
    q = D_801B7008;
    r = *(u8 **)(p + 0x44);
    *(u16 *)(r + 0) = 0;
    v = *(u16 *)(p + 0x24);
    ((u32)D_801B7024) = 0;
    *(u16 *)(q + 0x3E) = v;
    *(u32 *)(r + 0x30) = 0;
    *(u32 *)(r + 0x8) = 0;
}

extern u8 *D_801B7008;
extern s32 D_801B7024;
void func_801A6F60(void) {
    u8 *p = D_801B7008;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B7024 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801B7024;
void func_801A6F8C(void) {
    D_801B7024 += *(s16 *)(D_801B7024 + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801B7008");
extern u8 *D_801CCF5C__t6514 __asm__("D_801B7004");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_801A1674");
extern s32 D_801CCF7C__t6514 __asm__("D_801B7024");

void func_801A6FAC__impl(void) __asm__("func_801A6FAC");
void func_801A6FAC__impl(void) {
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

void func_801A7010__impl(void) __asm__("func_801A7010");
extern u8 *D_801B7004__a9040 __asm__("D_801B7004");
extern u8 *D_801B7008__a9040 __asm__("D_801B7008");
extern s32 D_801B7024__a9040 __asm__("D_801B7024");

void func_801A7010__impl(void) {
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

    var_t0 = *(u16 *)((u8 *)D_801B7008__a9040 + 0x4A);
    temp_v1 = var_t0 & 0x300;
    temp_a0 = *(s32 *)((u8 *)D_801B7004__a9040 + 0x44);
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
    temp_v0 = D_801B7024__a9040;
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
    D_801B7024__a9040 = (s32)var_a2;
}

void func_801A70D4(void) {
    extern u8 *BITS_pA53 __asm__("D_801B7008");
    extern u8 *BASE_pA53 __asm__("D_801B7004");
    extern s16 *SCRIPT_pA53 __asm__("D_801B7024");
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

void func_801A720C(void) {
    extern u8 *D_801B7004__a720c __asm__("D_801B7004");
    extern u8 *D_801B7008__a720c __asm__("D_801B7008");
    extern s32 D_801B7024__a720c __asm__("D_801B7024");
    s32 i = 0;
    u16 *p = (u16 *)(D_801B7024__a720c + 2);
    u8 *base = *(u8 **)(D_801B7004__a720c + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801B7008__a720c + 0x4A);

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
    D_801B7024__a720c = (s32)p;
}

extern void (*D_801AEF20[])(void);

void func_801A7288(void) {
    u8 *p;
    s32 idx;
    u16 v;

    p = *(u8 **)(D_801B7004 + 0x44);
    idx = *(s8 *)(p + 0x37);
    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801AEF20[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801B7004 + 0xA0) + *(u16 *)(D_801B7004 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801B7004 + 0xA2);
    v = *(u16 *)(D_801B7004 + 0xA4) + *(u16 *)(D_801B7004 + 0x3C);
    D_801B7024 += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801B7004;
extern s32 D_801B7024;
void func_801A7330(void) {
    *(u8 *)(*(u8 **)(D_801B7004 + 0x44) + 0x37) = 2;
    D_801B7024 += 2;
}

extern u8 * D_801B7004;
extern s32 D_801B7024;
extern u8 * D_801B7020;
void func_801A7360(void) {
    u8 *q;
    u16 v;
    *(u8 *)(*(u8 **)(D_801B7004 + 0x44) + 0x37) = 3;
    q = (u8 *)((s16 *)D_801B7020);
    v = *(u16 *)((u8 *)D_801B7024 + 2);
    D_801B7024 += 4;
    *(u16 *)(q + 0xB6) = v;
}

extern u8 *D_801B7008__cae1c __asm__("D_801B7008");
extern u8 *D_801B7004__cae1c __asm__("D_801B7004");
extern u8 *D_801B7020__cae1c __asm__("D_801B7020");
extern u8 *D_801B7024__cae1c __asm__("D_801B7024");
extern s32 func_801A1768__cae1c(s32) __asm__("func_801A1768");
extern s32 func_801A1768__cae1c(s32);
void func_801A7398(void) {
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

    mode = *(u16 *)(D_801B7008__cae1c + 0x4A);
    gp = &D_801B7004__cae1c;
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
    baseA = &D_801B7024__cae1c;
    v1 = *(u16 *)(D_801B7020__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_801A7438(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B7004 + 0x44);
    dst[0x38] = *(u16 *)(D_801B7008 + 0x4A) >> 8;
    v = *(u16 *)(D_801B7024 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801B7024 = D_801B7024 + 4;
}
; /* 0x54 */

void func_801A748C(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B7004 + 0x44);
    dst[0x3C] = *(u16 *)(D_801B7008 + 0x4A) >> 8;
    v = *(u16 *)(D_801B7024 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801B7024 = D_801B7024 + 4;
}
; /* 0x54 */

void func_801A74E0(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801B7004)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801B7024)\n"
                     "\tlw $2,%%lo(D_801B7024)($17)\n"
                     "\tlw $3,%%lo(D_801B7004)($3)\n"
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
                     "\tlw $3,%%lo(D_801B7024)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801B7024)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_801A7558(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801B7024;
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
} func_801A75B4_Flags;

typedef struct {
    u8 pad0[0x44];
    u8 *ptr44;
} func_801A75B4_Holder;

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
} func_801A75B4_Record;

typedef struct {
    u32 unk0;
    u16 unk4;
} func_801A75B4_Entry;

extern u8 *D_801B6F94__801A75B4__t75b4 __asm__("D_801B7008");
extern u8 *D_801B6F90__801A75B4__t75b4 __asm__("D_801B7004");
extern u8 *D_801B6FB0__801A75B4__t75b4 __asm__("D_801B7024");
extern s32 func_801A16CC__t75b4(s32) __asm__("func_801A16CC");

void func_801A75B4__impl(void) __asm__("func_801A75B4");
void func_801A75B4__impl(void) {
    s32 index = ((func_801A75B4_Flags *)D_801B6F94__801A75B4__t75b4)->unk4A >> 8;
    func_801A75B4_Record *rec = (func_801A75B4_Record *)((func_801A75B4_Holder *)D_801B6F90__801A75B4__t75b4)->ptr44;
    func_801A75B4_Entry *entry;

    if (index & 0x80) {
        index = func_801A16CC__t75b4(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_801A75B4_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801B6FB0__801A75B4__t75b4 += 2;
    rec->unk34 = entry->unk4;
}

extern s32 D_801B7024___801a7648 __asm__("D_801B7024");
extern u8 *D_801B7004___801a7648 __asm__("D_801B7004");
void func_801A7648(void) {
    u8 *p = D_801B7004___801a7648;

    D_801B7024___801a7648 += 2;
    *(u16 *)(*(u8 **)(p + 0x44) + 0x34) = 0x7F80;
}

void func_801A7670(void) {
    extern s32 func_801A1674(s32);
    u8 *src;
    u8 *dst;
    u16 bits;
    s32 i;

    src = (u8 *)func_801A11DC(*(s16 *)(D_801B7024 + 2)) + 0x94;
    dst = *(u8 **)(D_801B7004 + 0x44) + 0x14;
    bits = *(u16 *)(D_801B7008 + 0x4A) << 1;
    for (i = 0; i < 3; i++, bits <<= 1) {
        if ((s32)(bits << 16) < 0 && *(s16 *)(src + i * 2) != 0) {
            *(s32 *)(dst + i * 4) += func_801A1674(*(s16 *)(src + i * 2)) << 8;
        }
    }
    D_801B7024 += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801A7740_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_801A7740_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_801A7740_Dst;

extern func_801A7740_Src *D_801B7008__abce4_801A7740 __asm__("D_801B7008");
extern func_801A7740_State *D_801B7004__abce4_801A7740 __asm__("D_801B7004");
extern u8 *D_801B7024__abce4_801A7740 __asm__("D_801B7024");
extern s32 func_801A1B14__abce4_801A7740(s32) __asm__("func_801A1B14");
extern s32 func_801A1B8C__abce4_801A7740(s32) __asm__("func_801A1B8C");

void func_801A7740(void) {
    func_801A7740_Src *s = D_801B7008__abce4_801A7740;
    func_801A7740_Dst *d = (func_801A7740_Dst *)D_801B7004__abce4_801A7740->unk44;
    s32 v = s->unk4A >> 8;

    func_801A1B14__abce4_801A7740(v);
    d->unk40 = D_801B7004__abce4_801A7740->unkFC;
    d->unk48 = func_801A1B8C__abce4_801A7740(v);
    D_801B7024__abce4_801A7740 += 2;
}

void func_801A77C0(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0");
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0");
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801B7004 + 0x44);
    temp_v0 = func_801A11DC(*(s16 *)(D_801DA3B8__b4 + 2));
    temp_v0_2 = *(s16 *)(D_801B7008 + 0x4A);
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
    D_801DA3B8__b4 += 4;
}

extern u8 *D_801B7004__801A7880 __asm__("D_801B7004");
extern u8 *D_801B7008__801A7880 __asm__("D_801B7008");
extern s32 D_801B7024__801A7880 __asm__("D_801B7024");
extern s32 func_801A11DC__801A7880(s16) __asm__("func_801A11DC");

void func_801A7880(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801B7004__801A7880 + 0x44);
    ret = func_801A11DC__801A7880(*(s16 *)(D_801B7024__801A7880 + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801B7008__801A7880 + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801B7024__801A7880 += 4;
}

void func_801A7914(void) {
}

__asm__(".globl func_801A791C\nfunc_801A791C:\n\t.word 0x3C05801B\n\t.word 0x3C06801B\n\t.word 0x8CA37004\n\t.word 0x8CC2700C\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801B\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x249170B0\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801B\n\t.word 0x00A08021\n\t.word 0x3C15801B\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x2452EF94\n\t.L801A798C:\n\t.word 0x8E027004\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E837008\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E847008\n\t.word 0x8E65700C\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA67020\n\t.word 0x8E037004\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E63700C\n\t.word 0x8E047004\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x08069EA0\n\t.word 0xAC62007C\n\t.L801A7A50:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A7A80:\n\t.word 0x8E037004\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A7AAC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801B7024;

void func_801A7AD4(void) {
    D_801B7024 += 2;
}

extern s32 D_801B7024;
void func_801A7AEC(void) {
    D_801B7024 += *(s16 *)(D_801B7024 + 0x2);
}


extern u8 *D_801B7008__7b0c __asm__("D_801B7008");
extern s32 D_801B7020__7b0c __asm__("D_801B7020");
extern s32 D_801B7024__7b0c __asm__("D_801B7024");
void func_801A7B0C(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");
    p = (u8 *)D_801B7020__7b0c;
    p += *(u8 *)(D_801B7008__7b0c + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801B7024__7b0c;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801B7008__7b0c + 0x43) << 3) + D_801B7020__7b0c + packed + 0x24) = val;
    D_801B7024__7b0c = ptr + delta;
}

void func_801A7B74(void) {
    u8 v;
    u8 *b = D_801B7020;
    u8 *q = b + D_801B7008[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801B7024 = *(s32 *)(D_801B7020 + D_801B7008[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801A7BD0(void) {
    u16 shift = *(u16 *)((u8 *)D_801B7008 + 0x4A);
    u8 *dst = (u8 *)D_801B7020 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801B7024 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801B7024 += 4;
}

extern s32 D_801B7024;

void func_801A7C10(void) {
    D_801B7024 += 4;
}

extern s32 D_801B7024;

void func_801A7C28(void) {
    D_801B7024 += 4;
}

extern s32 D_801B7024;
extern u8 * D_801B7014;
void func_801A7C40(void) {
    u8 *p = ((u8 *)D_801B7024);
    s16 a = *(s16 *)(p + 2);
    s32 b = *(s16 *)(p + 4);
    *(s8 *)(D_801B7014 + a + 0x14) = b;
    ((u8 *)D_801B7024) += 6;
}


void func_801A7C74(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801B7020 + (*(u16 *)(D_801B7008 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801B7024 + 2); D_801B7024 += a0; }
    else D_801B7024 += 4;
}



void func_801A7CD4(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801B7024;
    a = *(s16 *)(*p + 2);
    dst = D_801B7014 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

extern u8 *D_801B7020;
extern s32 D_801B7024;
void func_801A7D34(void) {
    u8 *p = D_801B7020;
    u32 v = *(u16 *)(D_801B7024 + 2);
    D_801B7024 += 4;
    *(u16 *)(p + 0x12) = v;
}

extern u8 *D_801B7020;
extern s32 D_801B7024;
void func_801A7D58(void) {
    u8 *p = D_801B7020;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801B7024 + 2);
    D_801B7024 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A7D84(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801B7024;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A7DE0(void) {
}

void func_801A7DE8(void) {
}

void func_801A7DF0(void) {
    u16 flags = *(u16 *)(D_801B7008 + 0x4A);

    if (flags & 0x8000) {
        *(u8 *)(D_801B7020 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801B700C + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801B7020 + 0x1B) = *(u8 *)(D_801B7024 + 2);
        D_801B7024 += 2;
    } else {
        *(u8 *)(D_801B7020 + 0x1B) = *(u8 *)(D_801B7014 + 0x48);
    }
    D_801B7024 += 2;
}

extern s32 D_801B7024;

void func_801A7E98(void) {
    D_801B7024 += 2;
}

extern s16 *D_801B701C;
extern s32 D_801B7024;
void func_801A7EB0(void) {
    (*(u8 *)((u8 *)((u8 *)D_801B701C) + 0x6)) = (u8)(*(u8 *)((u8 *)((u8 *)D_801B7024) + 0x2));
    D_801B7024 += 4;
}

void func_801A7EE0(void) {
    u8 *p = D_801B7020;
    s32 v = D_801B7024;
    u16 value = *(u16 *)(v + 2);

    D_801B7024 = v + 4;
    *(u16 *)(p + 0x48) = value;
}

void func_801A7F04(void) {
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

extern u8 *D_801CCF7C__a7474__t7474 __asm__("D_801B7024");
extern u8 *D_801CCF78__a7474__t7474 __asm__("D_801B7020");
extern void func_801A1188__a7474__t7474__tb3e8(s32) __asm__("func_801A1188");

void func_801A7F0C__impl(void) __asm__("func_801A7F0C");
void func_801A7F0C__impl(void) {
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

void func_801A7F74(void) {
    typedef struct { u8 pad[0xB8]; u8 *ptrB8; s32 fBC; } Holder;
    typedef struct { s16 unk0, unk2, unk4; } Cursor;
    extern u8 *D_801B7024__e242_a7f74 __asm__("D_801B7024");
    extern u8 *D_801B7020__e242_a7f74 __asm__("D_801B7020");
    s16 arg;
    Holder *holder;
    Cursor *cursor;
    int delta;
    u8 **holder_ptr;
    arg = *(s16 *)(D_801B7024__e242_a7f74 + 2);
    func_801A1188(arg);
    holder_ptr = &D_801B7020__e242_a7f74;
    cursor = (Cursor *)D_801B7024__e242_a7f74;
    delta = (cursor->unk4 * 2) + 6;
    holder = (Holder *)(*holder_ptr);
    holder->ptrB8 = D_801B7024__e242_a7f74 + 6;
    ((Holder *)D_801B7020__e242_a7f74)->fBC = 0;
    D_801B7024__e242_a7f74 = D_801B7024__e242_a7f74 + delta;
}

void func_801A7FD4(void) {
}

void func_801A7FDC(void) {
}

typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} EntityStubFunc_801A7FE4;
extern EntityStubFunc_801A7FE4 D_800ED148__7fe4[] __asm__("D_800ED148");

void func_801A7FE4(void) {
    extern u8 *D_801B700C__7fe4 __asm__("D_801B700C");
    extern u8 *D_801B7020__7fe4 __asm__("D_801B7020");
    extern u8 *D_801B7008__7fe4 __asm__("D_801B7008");
    extern s32 D_801B7024__7fe4 __asm__("D_801B7024");
    u8 *block = *(u8 **)(D_801B700C__7fe4 + 0xCC);
    register s32 key asm("$6") = *(u8 *)(D_801B7020__7fe4 + 0x1B);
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
    modeWord = *(u16 *)(D_801B7008__7fe4 + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    /* Register pins preserve the branch-delay scheduling. */
    switch (mode) {
    case 4:
        if (D_800ED148__7fe4[D_801B7020__7fe4[0x1B]].field1C & 0x2000) goto advance;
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
    p = D_801B7024__7fe4;
    delta = *(s16 *)(p + 2);
    D_801B7024__7fe4 = p + delta;
    goto end;
skip:
    p = D_801B7024__7fe4;
    D_801B7024__7fe4 = p + 4;
end:
    ;
}

extern u8 *D_801B7008__8124 __asm__("D_801B7008");
extern u8 *D_801B700C__8124 __asm__("D_801B700C");
extern s32 D_801B7024__8124 __asm__("D_801B7024");

void func_801A8124(void) {
    register u8 *p64 asm("$3") = D_801B700C__8124;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    switch (*(u16 *)(D_801B7008__8124 + 0x4A) >> 9) {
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
        if (*(u8 *)(D_801B700C__8124 + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = D_801B7024__8124;
    D_801B7024__8124 = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = D_801B7024__8124;
    D_801B7024__8124 = p + 4;
end:
    ;
}

extern s32 D_801B7024;
extern s16 * D_801B700C;
s32 func_801A8218(void) {
    s32 p, delta, q;
    p = D_801B7024;
    delta = *(s16 *)(p + 2);
    D_801B7024 = p + 4;
    q = (s32)((u8 *)D_801B700C);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 func_801A0000[];
extern u8 *D_801B7024__a8248 __asm__("D_801B7024");
extern u8 *D_801B7008__a8248 __asm__("D_801B7008");
extern u8 *D_801B6AA4__a8248 __asm__("D_801B6AA4");
extern u8 *D_801B700C__a8248 __asm__("D_801B700C");

#define EFFECT_FLAG_8000 0x8000
#define EFFECT_MODE_MASK 0x7000

void func_801A8248(void) {
    u8 *script;
    u8 *params;
    u8 *base;
    s32 offset;
    s32 flags;
    u8 *factorPtr;
    volatile unsigned long pad; // unused, but the compiled code needs the stack frame

    script = D_801B7024__a8248;
    params = D_801B7008__a8248;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801B6AA4__a8248;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = func_801A0000;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801B700C__a8248 + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801B700C__a8248 + 0xD4) = offset + (s32)base;
        factorPtr = D_801B7008__a8248 + 0x41;
        offset = *(s16 *)(D_801B7024__a8248 + 6) << 7;
        *(u32 *)(D_801B700C__a8248 + 0xDC) = offset;
        *(u32 *)(D_801B700C__a8248 + 0xD8) = *(u32 *)(D_801B700C__a8248 + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801B700C__a8248 + 0x74) = offset + (s32)base;
        *(u32 *)(D_801B700C__a8248 + 0x70) = offset + (s32)base;
        break;
    }
    D_801B7024__a8248 += 8;
}

extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_801A8348(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)((u8 *)D_801B700C + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801B7008 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801B7020 + 0x1B);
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
    D_801B7024 += 2;
}

void func_801A83EC(void) {
}

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad[0x9A];
} func_801A83F4_slot;

extern func_801A83F4_slot D_800EF2D0[];
extern u8 *D_801B7014__fA83F4 __asm__("D_801B7014");

#define SLOT_FLAG_UNK04 4

void func_801A83F4(s32 id, s32 count) {
    func_801A83F4_slot *slot = &D_800EF2D0[id];
    s16 *mark = &((s16 *)D_801B7014__fA83F4)[id + 0x27];
    s32 i;

    for (i = 0; i < count; i++) {
        s32 bits = *mark;

        if (!(bits & SLOT_FLAG_UNK04)) {
            slot->flags &= ~SLOT_FLAG_UNK04;
        }
        mark++;
        slot++;
    }
}

__asm__("\t.section .text\n\t.globl func_801A8470\n\tfunc_801A8470:\n\t.word 0x3C02801B\n\t.word 0x8C42700C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A84A0:\n\t.word 0x3C02801B\n\t.word 0x8C427024\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442EC20\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A84E4:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A84F0:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A182\n\t.word 0x3C03801B\n\t.L801A8510:\n\t.word 0x00002021\n\t.word 0x0806A17F\n\t.word 0x24050007\n\t.L801A851C:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A14D\n\t.word 0x24050003\n\t.L801A8530:\n\t.word 0x24050004\n\t.L801A8534:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A8558:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A182\n\t.word 0x3C03801B\n\t.L801A8578:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A17F\n\t.word 0x24050004\n\t.L801A8588:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A168\n\t.word 0x24050003\n\t.L801A8598:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A85A0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A85C4:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A182\n\t.word 0x3C03801B\n\t.L801A85E4:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A85EC:\n\t.word 0x00002021\n\t.word 0x0806A17F\n\t.word 0x24050003\n\t.L801A85F8:\n\t.word 0x24050004\n\t.L801A85FC:\n\t.word 0x0C06A0FD\n\t.word 0x00000000\n\t.L801A8604:\n\t.word 0x3C03801B\n\t.L801A8608:\n\t.word 0x8C627024\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC627024\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */
extern char L801A8588__t242_0[] __asm__(".L801A8588");
extern char L801A8578__t242_0[] __asm__(".L801A8578");
extern char L801A851C__t242_0[] __asm__(".L801A851C");
extern char L801A8510__t242_0[] __asm__(".L801A8510");
extern char L801A84E4__t242_0[] __asm__(".L801A84E4");
void *const jtbl_801AEC20__tbl[] __asm__("jtbl_801AEC20") __attribute__((aligned(8))) = {
    &L801A8588__t242_0, &L801A8578__t242_0, &L801A851C__t242_0, &L801A8510__t242_0, &L801A84E4__t242_0,
};
__asm__(".section .text");

void func_801A8624(void) {
}

__asm__(".globl func_801A862C\nfunc_801A862C:\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x2442EC38\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806A219\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C506AA0\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806A219\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24060080\n\t.word 0x8C427024\n\t.word 0x8C706AA0\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801B\n\t.word 0x8C647014\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806A218\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801B\n\t.L801A86FC:\n\t.word 0x8E437014\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A8720:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801B\n\t.word 0x0806A219\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806A218\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806A219\n\t.word 0x3C03801B\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806A219\n\t.word 0x3C03801B\n\t.L801A87DC:\n\t.word 0x3C02801B\n\t.word 0x8C42701C\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C447020\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801B\n\t.word 0x9483008E\n\t.word 0x8C447024\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801A8860:\n\t.word 0x3C03801B\n\t.L801A8864:\n\t.word 0x8C627024\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627024\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801A8890(void) {
    extern u8 *D_801B7020;
    extern s32 D_801B7024;
    s32 p2, w;
    u8 *p1 = D_801B7020;
    p2 = D_801B7024;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801B7024 + 4) << 1) + 6;
    D_801B7024 += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_801A88D8_State;
extern s8 *D_801B7024__801A88D8 __asm__("D_801B7024");
extern func_801A88D8_State *D_801B701C__801A88D8 __asm__("D_801B701C");

void func_801A88D8(void) {
    register s32 value asm("a0");
    register func_801A88D8_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801B7024__801A88D8 + 2);
    if (value & 0x8000) {
        state = D_801B701C__801A88D8;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801B701C__801A88D8;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801B7024__801A88D8 += 4;
}

void func_801A8940(void) {
    typedef struct {
        u8 pad[0x94];
        u16 unk94;
        u16 unk96;
        u16 unk98;
    } S;
    extern void *D_800F02C0;

    S *temp_v1 = (S *)D_801B7020;

    D_801B7024 += 2;
    *(u16 *)((u8 *)&D_800F02C0 + 0x0) = (u16) temp_v1->unk94;
    *(u16 *)((u8 *)&D_800F02C0 + 0x2) = (u16) temp_v1->unk96;
    *(u16 *)((u8 *)&D_800F02C0 + 0x4) = (u16) temp_v1->unk98;
}

__asm__(".globl func_801A897C\nfunc_801A897C:\n\t.word 0x3C04801B\n\t.word 0x90827EEC\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x8C637008\n\t.word 0x944200C8\n\t.word 0x0806A2CD\n\t.word 0xA462003E\n\t.L801A89AC:\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0827EEC\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801B\n\t.word 0x30637FFF\n\t.word 0x8C42700C\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x30C6001F\n\t.word 0x0806A2B8\n\t.word 0x24C6016B\n\t.L801A89F8:\n\t.word 0x3C02801B\n\t.word 0x8C427024\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801B\n\t.word 0x8C42700C\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806A2AC\n\t.word 0x3C02801B\n\t.L801A8A30:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801B\n\t.word 0x3063007F\n\t.word 0x24426AA0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806A2AB\n\t.word 0x00A72821\n\t.L801A8A5C:\n\t.word 0x24426AA0\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x2442EC6C\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801A8AAC:\n\t.word 0x3C02801B\n\t.L801A8AB0:\n\t.word 0x8C44700C\n\t.word 0x3C03801B\n\t.word 0x908200A2\n\t.word 0x24636AA0\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801B\n\t.L801A8AE0:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C42700C\n\t.word 0x24E78B44\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801B\n\t.word 0x8C627024\n\t.word 0x0806A2CC\n\t.word 0x24420004\n\t.L801A8B24:\n\t.word 0x8C627024\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801A8B30:\n\t.word 0xAC627024\n\t.L801A8B34:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801B7EEC;

void func_801A8B44(void) {
    D_801B7EEC = 0;
}

extern s16 *D_801B700C;
extern s32 D_801B7024;
void func_801A8B50(void) {
    (*(u8 *)((u8 *)((u8 *)D_801B700C) + 0xA2)) = (u8)(*(u8 *)((u8 *)((u8 *)D_801B7024) + 0x2));
    D_801B7024 += 4;
}

__asm__(".globl func_801A8B80\nfunc_801A8B80:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x90437EED\n\t.word 0x24457EED\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x8C637008\n\t.word 0x944200C8\n\t.word 0x0806A2F8\n\t.word 0xA462003E\n\t.L801A8BB4:\n\t.word 0x3C02801B\n\t.word 0x8C42700C\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C627024\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627024\n\t.L801A8BE0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801B7EED;

void func_801A8BF0(void) {
    if (D_801B7EEC == 0) {
        if (D_801B7EED != 0) {
            D_801B7024 += 2;
            return;
        }
    }
    *(u16 *)(D_801B7008 + 0x3E) = *(u16 *)(D_801B7020 + 0xC8);
}



typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_801A8C50_Flags;
typedef struct { u8 unk0; } func_801A8C50_Entry;

extern func_801A8C50_Flags *D_801B7008__c814_801A8C50 __asm__("D_801B7008");
extern u8 D_801B7030__c814_801A8C50[] __asm__("D_801B7030");
extern u8 *D_801B7024__c814_801A8C50 __asm__("D_801B7024");

void func_801A8C50(void) {
    func_801A8C50_Flags *flags = D_801B7008__c814_801A8C50;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801B7008__c814_801A8C50->unk45 = 0;
    value = D_801B7008__c814_801A8C50->unk44;
    ((func_801A8C50_Entry *)(D_801B7030__c814_801A8C50 + value))->unk0 |= 0x80;
    D_801B7024__c814_801A8C50 += 2;
}

extern u16 D_800EF724;
extern s32 D_801B7024;

void func_801A8CC8(void) {
    D_800EF724 |= 0x8000;
    D_801B7024 += 2;
}

extern u8 *D_801B7008;
extern u8 *D_801B7014;
extern u8 *D_801B7020;
extern s32 D_801B7024;

void func_801A8CEC(void) {
    u8 id = *(u8 *)(D_801B7020 + 0x1B);
    u16 *field = *(u16 **)(D_801B7014 + id * 4 + 0x60);
    s32 mask = *(s16 *)(D_801B7024 + 2);
    s32 other = *(s16 *)(D_801B7014 + id * 2 + 0x4E);
    u16 mode = *(u16 *)(D_801B7008 + 0x4A) >> 12;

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
    D_801B7024 += 4;
}

__asm__(".globl func_801A8DAC\nfunc_801A8DAC:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C427024\n\t.word 0x8C637020\n\t.word 0x8C847014\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C427008\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0806A38D\n\t.word 0x00000000\n\t.L801A8E0C:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L801A8E20:\n\t.word 0x8C627024\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A390\n\t.word 0x00451021\n\t.L801A8E34:\n\t.word 0x8C627024\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A8E40:\n\t.word 0x03E00008\n\t.word 0xAC627024"); /* 0x9C */

extern u8 *D_800EF738__801A8E48 __asm__("D_800EF738");
extern u8 *D_801B7008__801A8E48 __asm__("D_801B7008");
void func_801A8E48(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801B7008)\n"
                     "\tlw $2,%%lo(D_801B7008)($2)\n"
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
    script[7177] += 2;
}

extern u8 *D_801B7020__cm84 __asm__("D_801B7020");
extern s32 D_801B7024__cm84 __asm__("D_801B7024");
extern u8 *D_801B7008__cm84 __asm__("D_801B7008");

void func_801A8EC0(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801B7024__cm84;
    dst = D_801B7020__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801B7008__cm84 + 0x4A) >> 9;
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

extern s32 D_801B7024;

void func_801A8F20(void) {
    D_801B7024 += 4;
}

extern s32 D_801B7024;

void func_801A8F38(void) {
    D_801B7024 += 6;
}

extern u8 *D_801B7008__801A8F50 __asm__("D_801B7008");
extern u8 *D_801B7020__801A8F50 __asm__("D_801B7020");
extern u8 *D_801B7024__801A8F50 __asm__("D_801B7024");
void func_801A8F50(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801B7008)\n"
                     "\tlw $2,%%lo(D_801B7008)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801B7020)\n"
                     "\tlw $2,%%lo(D_801B7020)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801B7024)\n"
                     "\tlw $2,%%lo(D_801B7024)($2)\n"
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
                     "\tlui $3,%%hi(D_801B7024)\n"
                     "\tlw $2,%%lo(D_801B7024)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801B7024)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801B7024)\n"
                     "\tlw $3,%%lo(D_801B7024)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801B7024)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_801A8FDC(void) {
    extern u8 *p7024__8fdc __asm__("D_801B7024");
    extern u8 *p7014__8fdc __asm__("D_801B7014");
    extern u8 *p700C__8fdc __asm__("D_801B700C");
    s32 a = *(s16 *)(p7024__8fdc + 2);
    s32 b = *(u16 *)(p7014__8fdc + 0x38);
    s32 n = a - b;

    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)((u8 *)p700C__8fdc + 0x90) + (b << 8));
        do { *p = 0; n--; p = (u32 *)((u8 *)p + 0x100); } while (n > 0);
        *(u16 *)(p7014__8fdc + 0x38) = a;
    }
    p7024__8fdc += 4;
}

extern void func_800B8FE4(s16);
extern void func_800B9048(s32);
extern void func_800D056C(s32);
extern u8 *D_801B7008;
extern s16 *D_801B700C;
extern s32 D_801B7024;

void func_801A9050(void) {
    s32 mode = *(u16 *)(D_801B7008 + 0x4A) >> 12;
    u8 *state;

    switch (mode) {
    case 3:
        func_800D056C(0);
        D_801B7024 += 2;
        return;
    case 2:
        func_800B8FE4(*(s16 *)(D_801B7024 + 2));
        D_801B7024 += 4;
        return;
    case 1:
        func_800B9048(*(s16 *)(D_801B7024 + 2));
        D_801B7024 += 4;
        return;
    default:
        state = *(u8 **)((u8 *)D_801B700C + 0xC0);
        state[0xB] = *(u8 *)(D_801B7024 + 2) + 1;
        state[0x9] = *(u8 *)(D_801B7024 + 4);
        D_801B7024 += 6;
        return;
    }
}

typedef struct { s16 unk0, unk2, unk4, unk6; } func_801A9160_Cursor;
typedef struct { u8 pad[0x1B]; u8 flag; } func_801A9160_State;
typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } func_801A9160_Flags;
extern u8 *D_801B7020__801A9160 __asm__("D_801B7020");
extern u8 *D_801B7008__801A9160 __asm__("D_801B7008");
extern u8 *D_801B7014__801A9160 __asm__("D_801B7014");
extern s32 D_801B7024__801A9160 __asm__("D_801B7024");

void func_801A9160(void) {
    u8 *e = *(u8 **)(D_801B7014__801A9160 + (((func_801A9160_State *)D_801B7020__801A9160)->flag * 4) + 0x60);
    s32 idx = ((func_801A9160_Cursor *)D_801B7024__801A9160)->unk2;
    s32 v;
    if (((func_801A9160_Flags *)D_801B7008__801A9160)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801B7024__801A9160 += 4;
}

void func_801A91DC(void) {
}

void func_801A91E4(void) {
}

void func_801A91EC(void) {
}

__asm__(".globl func_801A91F4\nfunc_801A91F4:\n\t.word 0x3C0E801B\n\t.word 0x8DCE7008\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801B\n\t.word 0x8DAD7024\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463923C\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801A9254\n\t.word 0x801A9264\n\t.word 0x801A9278\n\t.word 0x801A9294\n\t.word 0x801A92B0\n\t.word 0x801A92E0\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806A4BD\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806A4BD\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A4BD\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A4BD\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801A92BC:\n\t.word 0x3C04801B\n\t.word 0x8C847020\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806A4BD\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806A4AF\n\t.word 0x00000000\n\t.L801A92F4:\n\t.word 0x3C01801B\n\t.word 0xAC2D7024\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */


extern u8 *D_801B6FAC__a9304 __asm__("D_801B7020");
extern s32 D_801B6FB0__a9304 __asm__("D_801B7024");
extern u8 *D_801B6F94__a9304 __asm__("D_801B7008");
extern void *const jtbl_801AEC58[] __asm__("jtbl_801AEC58");

void func_801A9304__impl(void) __asm__("func_801A9304");
void func_801A9304__impl(void) {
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
    __asm__("lui $2, %%hi(D_801B7020)\n\t"
            "lui $3, %%hi(D_801B7024)\n\t"
            "lw $6, %%lo(D_801B7020)($2)\n\t"
            "lui $2, %%hi(D_801B7008)\n\t"
            "lw $2, %%lo(D_801B7008)($2)\n\t"
            "lw $3, %%lo(D_801B7024)($3)"
            : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));
    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801AEC58[index];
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
    *(u16 *)(D_801B6FAC__a9304 + 0x4A) = paramFlags;
    goto add4;
caseDefault:
    paramFlags |= value;
    *(u16 *)(params + 0x4A) = paramFlags;
    goto add4;
addDelta:
    tailScript = D_801B6FB0__a9304;
    delta = *(s16 *)(tailScript + 4);
    __asm__("" : "+r"(tailScript), "+r"(delta));
    D_801B6FB0__a9304 = tailScript + delta;
    return;
add6:
    D_801B6FB0__a9304 += 6;
    return;
setField:
    *(u16 *)(D_801B6F94__a9304 + 0x3E) = *(u16 *)(D_801B6FAC__a9304 + 0xC8);
    return;
add4:
    D_801B6FB0__a9304 += 4;
}



extern s32 func_801A11DC(s16);

void func_801A9420(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801B7024 + 2));
    raw = *(u16 *)((u8 *)D_801B7024 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801B7008 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801B7008 + 0x3E) = *(u16 *)((u8 *)D_801B7020 + 0xC8);
    return;
add_6:
    D_801B7024 = (u8 *)D_801B7024 + 6;
}


extern s32 D_801B7024;

void func_801A94CC(void) {
    D_801B7024 += 4;
}

extern u8 *D_801B7020__fam __asm__("D_801B7020");
extern s32 D_801B7024__fam __asm__("D_801B7024");
extern u8 *D_801B7008__fam __asm__("D_801B7008");
#include "common.h"
extern u8 *D_801B7020__fam;
extern s32 D_801B7024__fam;
extern u8 *D_801B7008__fam;
void func_801A94E4(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801B7024__fam;
    u8 *b = D_801B7020__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801B7008__fam + 0x3E) = *(u16 *)(D_801B7020__fam + 0xC8);
        return;
    }
    D_801B7024__fam = a + 6;
}

#include "common.h"
extern u8 *D_801B7020__fam;
extern s32 D_801B7024__fam;
extern u8 *D_801B7008__fam;
void func_801A9538(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801B7024__fam;
    u8 *b = D_801B7020__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801B7008__fam + 0x3E) = *(u16 *)(D_801B7020__fam + 0xC8);
        return;
    }
    D_801B7024__fam = a + 6;
}

extern u8 *D_801B7024__801A958C __asm__("D_801B7024");
extern s32 func_801A11DC__801A958C(s16) __asm__("func_801A11DC");
extern u8 *D_801B7020__801A958C __asm__("D_801B7020");
extern u8 *D_801B7008__801A958C __asm__("D_801B7008");

void func_801A958C(void) {
    u8 *a = D_801B7024__801A958C;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801A11DC__801A958C(*(s16 *)(a + 4));
    u8 *b = D_801B7020__801A958C;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801B7008__801A958C + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801B7024__801A958C = D_801B7024__801A958C + 6;
}


extern u8 *D_801CCF7C__a8b7c __asm__("D_801B7024");
extern u8 *D_801CCF78__a8b7c __asm__("D_801B7020");
void func_801A8B7C__impl(void) __asm__("func_801A9614");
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
    __asm__ volatile("lui $2, %%hi(D_801B7020)\n\tlui $6, %%hi(D_801B7024)\n\tlw $4, %%lo(D_801B7024)($6)\n\tlw $2, %%lo(D_801B7020)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801B7024)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801B7024)($6)\n2:\n\tlui $3,%hi(D_801B7024)\n3:\n\tlw $2,%lo(D_801B7024)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801B7024)($3)\n1:\n\t.set\treorder");
    return;
}



void func_801A9680(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801B7024;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801B7008) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801B7020 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801B7020;
    field[0x26] |= x;
    *p += step;
}

void func_801A96E0(void) {
}

extern s32 D_801B7024;

void func_801A96E8(void) {
    D_801B7024 += 2;
}

extern void (*D_801AEDA8__w29[])(void) __asm__("D_801AEDA8");
extern u8 *D_801B7020__w29 __asm__("D_801B7020");
extern s32 D_801B7024__w29 __asm__("D_801B7024");
void func_801A9700(void) {
    *(u8 *)(D_801B7020__w29 + 0x18) = *(u8 *)(D_801B7024__w29 + 2);
    D_801AEDA8__w29[*(u8 *)(D_801B7020__w29 + 0x18)]();
    D_801B7024__w29 += 4;
}

s32 func_801A9774__impl(void) __asm__("func_801A9774");
s32 func_801A9774__impl(void) {
    register s32 spv __asm__("sp");
    __asm__ volatile("" : "+r"(spv));
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$a0,$zero\n"
        "	lui	$v0,0x801b\n"
        "	lw	$v0,28704($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$v1,5\n"
        "	sw	$ra,16($sp)\n"
        "	addiu	$v0,$v0,80\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A9774_7:\n"
        "	sw	$a0,0($v0)\n"
        "	addiu	$v1,$v1,-1\n"
        "	bgez $3,.Lfunc_801A9774_7\n"
        "	addiu	$v0,$v0,4\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801b\n"
        "	lw	$v0,28704($v0)\n"
        "	lui	$v1,0x801b\n"
        "	lbu	$a0,24($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,-4696\n"
        "	sll	$v0,$a0,0x2\n"
        "	addu	$v0,$v0,$v1\n"
        "	lw	$v0,0($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	nop\n"
        "	jalr	$v0\n"
        "	nop\n"
        "	jal 0x001A3410\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	nop\n"
        "	lui	$v1,0x801b\n"
        "	lw	$v0,28708($v1)\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v0,$v0,2\n"
        "	lw	$ra,16($sp)\n"
        "	sw	$v0,28708($v1)\n"
        : : : "memory");
    spv = spv + 24;
}
__asm__(".set\treorder");

__asm__(".globl func_801A97F4\nfunc_801A97F4:\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x2442F108\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x9070FFF6\n\t.word 0x8C447004\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x2442F118\n\t.word 0x0202A821\n\t.word 0x3C02801B\n\t.word 0x8C467024\n\t.word 0x3C02801B\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C427020\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801A98D0:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A98E4:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806A646\n\t.word 0xAC620000\n\t.L801A9910:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801A9918:\n\t.word 0x26B50002\n\t.L801A991C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806A6EC\n\t.word 0x3C02801B\n\t.L801A9938:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806A657\n\t.word 0x02C28007\n\t.L801A9950:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801A995C:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A996C:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806A663\n\t.word 0xAC700000\n\t.L801A9988:\n\t.word 0xA4700000\n\t.L801A998C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806A6EB\n\t.word 0x26B50002\n\t.L801A99A8:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801A99BC:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A681\n\t.word 0xAC820000\n\t.L801A99F4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801A9A04:\n\t.word 0x26B50002\n\t.L801A9A08:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806A6EC\n\t.word 0x3C02801B\n\t.L801A9A24:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801A9A30:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806A6A0\n\t.word 0xAE420000\n\t.L801A9A70:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801A9A80:\n\t.word 0x26B50002\n\t.L801A9A84:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806A6EC\n\t.word 0x3C02801B\n\t.L801A9AA0:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806A6B0\n\t.word 0x02D08007\n\t.L801A9ABC:\n\t.word 0x02D08004\n\t.L801A9AC0:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A9AD0:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806A6C2\n\t.word 0xAC620000\n\t.L801A9AF8:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801A9B08:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801A9B1C:\n\t.word 0x0806A6EB\n\t.word 0x26B50002\n\t.L801A9B24:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801A9B2C:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801A9B58:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A6E5\n\t.word 0xAE420000\n\t.L801A9B84:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801A9B94:\n\t.word 0x26B50004\n\t.L801A9B98:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801A9BAC:\n\t.word 0x3C02801B\n\t.L801A9BB0:\n\t.word 0x8C437004\n\t.word 0x3C02801B\n\t.word 0xAC557024\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A9C04:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06AC4C\n\t.word 0x00000000\n\t.L801A9C14:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

extern void (*D_801AEDAC)(void);
extern u8 *D_801B7014__a9c48 __asm__("D_801B7014");
extern u8 *D_801B7020__a9c48 __asm__("D_801B7020");
extern s32 D_801B7024__a9c48 __asm__("D_801B7024");

void func_801A9C48(void) {
    u8 *inner = *((u8 **)((D_801B7014__a9c48 + (D_801B7020__a9c48[0x1B] * 4)) + 0x60));
    s16 *a3 = (s16 *)(inner + 0x1C);
    s32 b;
    s32 c;

    b = *(s16 *)(D_801B7024__a9c48 + 2);
    if (b != 0x7654) {
        b = b + a3[0];
        *(u32 *)(D_801B7020__a9c48 + 0x5C) = b << 0x10;
    }
    b = *(s16 *)(D_801B7024__a9c48 + 4);
    if (b != 0x7654) {
        b = b + a3[1];
        *(u32 *)(D_801B7020__a9c48 + 0x60) = b << 0x10;
    }
    c = *(s16 *)(D_801B7024__a9c48 + 6);
    if (c != 0x7654) {
        c = c + a3[2];
        *(u32 *)(D_801B7020__a9c48 + 0x64) = c << 0x10;
    }
    D_801B7020__a9c48[0x18] = 1;
    D_801AEDAC();
    D_801B7024__a9c48 += 8;
}

void func_801A9D40(void) {
    extern u8 *D_801B7014__a9d40 __asm__("D_801B7014");
    extern u8 *D_801B7020__a9d40 __asm__("D_801B7020");
    extern s32 D_801B7024__a9d40 __asm__("D_801B7024");
    extern void func_801A3410__a9d40(u8 *) __asm__("func_801A3410");
    u8 *p = D_801B7020__a9d40;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801B7014__a9d40 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_801A3410__a9d40(p);
    D_801B7024__a9d40 += 2;
}

void func_801A9DC0(void) {
    extern u8 *D_801B7014;
    extern u8 *D_801B7020;
    extern s32 D_801B7024;
    extern void (*D_801AEDA8__9dc0[])(u8 *) __asm__("D_801AEDA8");
    extern void func_801A3410(void);
    u8 *tmp = D_801B7014 + 0x84;
    u8 *a0 = D_801B7020;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_801AEDA8__9dc0[a0[0x18]](a0);
    func_801A3410();
    D_801B7024 += 2;
}

extern u8 *D_801B7020;
extern s32 D_801B7024;
extern void func_801AB130(void);
void func_801A9E60(void) {
    s32 *p = (s32 *)(D_801B7020 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) {
        *p++ = 0;
    }
    func_801AB130();
    D_801B7024 += 2;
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
} func_801A9EB0_State;

extern s32 func_801A11DC__9EB0(s16) __asm__("func_801A11DC");
extern u8 *D_801B7020__9EB0 __asm__("D_801B7020");
extern s32 D_801B7024__9EB0 __asm__("D_801B7024");

void func_801A9EB0(void) {
    s32 new_var2;
    func_801A9EB0_State *src = (func_801A9EB0_State *)func_801A11DC__9EB0(*(s16 *)(D_801B7024__9EB0 + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801B7024__9EB0;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801A9EB0_State *)D_801B7020__9EB0)->unk5C;
    ((func_801A9EB0_State *)D_801B7020__9EB0)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801A9EB0_State *)D_801B7020__9EB0)->unk60;
    ((func_801A9EB0_State *)D_801B7020__9EB0)->unk78 = new_var2 / divisor;
    D_801B7024__9EB0 += 6;
    ((func_801A9EB0_State *)D_801B7020__9EB0)->unk7C = (new_var2 = src->unk64 - ((func_801A9EB0_State *)D_801B7020__9EB0)->unk64) / divisor;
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
} func_801A9FC0_State;

extern void *func_801A11DC__a9fc0(u16) __asm__("func_801A11DC");

void func_801A9FC0(void) {
    s32 new_var2;
    func_801A9FC0_State *src = (func_801A9FC0_State *)func_801A11DC__a9fc0(*(u16 *)(D_801B7020 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801B7024;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801A9FC0_State *)D_801B7020)->unk5C;
    ((func_801A9FC0_State *)D_801B7020)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801A9FC0_State *)D_801B7020)->unk60;
    ((func_801A9FC0_State *)D_801B7020)->unk78 = new_var2 / divisor;
    ((func_801A9FC0_State *)D_801B7020)->unk7C = (new_var2 = src->unk64 - ((func_801A9FC0_State *)D_801B7020)->unk64) / divisor;
    script += 4;
    D_801B7024 = (s32)script;
}

void func_801AA0D0(void) {
    extern u8 *D_801B7008;
    extern u8 *D_801B7014;
    extern u8 *D_801B7020;
    extern s32 D_801B7024;
    u8 *p;
    u8 *q;
    s32 v;

    u8 *a1 = D_801B7020;
    u8 *a2 = D_801B7008;
    u8 *v1 = D_801B7014;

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
    D_801B7024 += 2;
}

void func_801AA18C(void) {
    register u8 *base asm("v1") = D_801B7020 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AEDA8[*(u8 *)(D_801B7020 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void func_801A3410(void);
extern void (*D_801AEDA8[])(void);

void func_801AA234(void) {
    register u8 *base asm("v1") = D_801B7020 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AEDA8[*(u8 *)(D_801B7020 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void (*D_801AEDA8__w37[])(void) __asm__("D_801AEDA8");
extern u8 *D_801B7020__w37 __asm__("D_801B7020");
extern s32 D_801B7024__w37 __asm__("D_801B7024");
extern void func_801A3410__w37(void) __asm__("func_801A3410");
void func_801AA2DC(void) {
    u8 *entry = (u8 *)D_801B7020__w37 + 0x50;
    s32 idx = *(s16 *)(D_801B7024__w37 + 2);
    s32 *p = (s32 *)(entry + idx * 4);
    *p = ~*p + 1;
    D_801AEDA8__w37[*(u8 *)(D_801B7020__w37 + 0x18)]();
    func_801A3410__w37();
    D_801B7024__w37 += 4;
}

void func_801AA370(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_801AA378_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_801AA378_Script;
extern func_801AA378_Actor *D_801B7020__801AA378 __asm__("D_801B7020");
extern func_801AA378_Script *D_801B7024__801AA378 __asm__("D_801B7024");
extern void (*D_801AEDA8__801AA378[])(s32) __asm__("D_801AEDA8");
void func_801AA378(void) {
    func_801AA378_Actor *s;
    func_801AA378_Actor *s2;
    u16 value;
    s = D_801B7020__801AA378;
    value = D_801B7024__801AA378->unk2;
    s->unk18 = 7;
    s2 = D_801B7020__801AA378;
    s->unkB0 = value;
    D_801AEDA8__801AA378[s2->unk18](value);
    D_801B7024__801AA378 = (func_801AA378_Script *)((u8 *)D_801B7024__801AA378 + 4);
}

void func_801AA3F0(void) {
}

void func_801AA3F8(void) {
}

extern u8 *D_801B7020;
extern s32 D_801B7024;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_801AA400(void) {
    S *p=(S*)D_801B7020;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801B7024+=0x2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} func_801AA448_State;
extern s32 D_801B7024;
extern u8 *D_801B7020;
extern void (*D_801AEDA8[])(void);
extern s32 func_801A11DC(s16);

void func_801AA448(void) {
    func_801AA448_State *a = (func_801AA448_State *)func_801A11DC(*(s16 *)((u8 *)D_801B7024 + 2));
    func_801AA448_State *b = (func_801AA448_State *)func_801A11DC(*(s16 *)((u8 *)D_801B7024 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    ((func_801AA448_State *)D_801B7020)->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    ((func_801AA448_State *)D_801B7020)->unk5C = ((new_var - x) / 2) + x;
    ((func_801AA448_State *)D_801B7020)->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    ((func_801AA448_State *)D_801B7020)->unk64 = new_var2;
    D_801B7024 += 6;
    D_801AEDA8[x = ((func_801AA448_State *)D_801B7020)->unk18]();
}

extern u8 *D_801B7024__ec70 __asm__("D_801B7024");
extern u8 *D_801B7008__ec70 __asm__("D_801B7008");
extern u8 *D_801B7020__ec70 __asm__("D_801B7020");
extern void (*D_801AEDA8__ec70[])(void) __asm__("D_801AEDA8");
extern u8 *func_801A11DC__ec70(s16) __asm__("func_801A11DC");
extern void func_801A3410__ec70(s32, s32, s32, s32) __asm__("func_801A3410");
void func_801AA540__impl(void) __asm__("func_801AA540");
void func_801AA540__impl(void) {
    u8 *src;
    u8 *p;
    s32 dst;
    s32 n;
    s32 bit;
    s32 i;

    p = func_801A11DC__ec70(*(s16 *)(D_801B7024__ec70 + 4));
    __asm__("");
    dst = *(u16 *)(D_801B7008__ec70 + 0x4A);
    n = dst - 0x61;
    dst = (s32)p;
    if (n == 0) {
        src = (u8 *)dst + 0x50;
        dst = (s32)((u8 *)D_801B7020__ec70 + 0x50);
    } else {
        src = (u8 *)dst + 0x68;
        dst = (s32)((u8 *)D_801B7020__ec70 + 0x68);
    }
    n = *(s16 *)(D_801B7024__ec70 + 2);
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
    n = *(u8 *)((u8 *)D_801B7020__ec70 + 0x18);
    D_801AEDA8__ec70[n]();
    D_801B7024__ec70 += 6;
}

extern u8 *func_801A11DC_w9(s16) __asm__("func_801A11DC");
extern s32 D_801B7024_w9 __asm__("D_801B7024");
extern u8 *D_801B7020_w9 __asm__("D_801B7020");
extern void (*D_801AEDA8_w9[])(void) __asm__("D_801AEDA8");

void func_801AA63C(void) {
    s16 *src = (s16 *)(func_801A11DC_w9(*(s16 *)(D_801B7024_w9 + 4)) + 0x8C);
    s32 *dst = (s32 *)(D_801B7020_w9 + 0x50);
    u32 bits = *(s16 *)(D_801B7024_w9 + 2);
    u32 mask = 1;
    s32 i, j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            if (bits & mask) {
                *dst = (s32)(*src << 16);
            }
            mask <<= 1;
            dst++;
            src++;
        }
        if (bits) { // both branches are needed for the original register allocation
            src++;
        } else {
            src++;
        }
    }

    func_801A3410();
    bits = *(u8 *)(D_801B7020_w9 + 0x18);
    D_801AEDA8_w9[bits]();
    D_801B7024_w9 += 6;
}

void func_801AA720(void) {
}

void func_801AA728(void) {
}

__asm__(".globl func_801AA730\nfunc_801AA730:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8EA27020\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801B\n\t.word 0x8C437014\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E627024\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x8E627024\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801B\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AA7F0:\n\t.word 0x00033C03\n\t.word 0x8E827004\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA37020\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AA838:\n\t.word 0x8E837004\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA47020\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E627024\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE627024\n\t.word 0x00071400\n\t.word 0x0806AA2C\n\t.word 0xAC820060\n\t.L801AA870:\n\t.word 0x8C437004\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA47020\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E627024\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE627024\n\t.word 0xAC830064\n\t.L801AA8B0:\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AA904\nfunc_801AA904:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C827014\n\t.word 0x8C637024\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AA954:\n\t.word 0x8E837014\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801B\n\t.word 0x8C447004\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E827014\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AA9BC:\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801B\n\t.word 0x8C427014\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA9FC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAA14:\n\t.word 0x00008812\n\t.word 0x3C02801B\n\t.word 0x8C437020\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AAA2C:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAA44:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAA5C:\n\t.word 0x00009812\n\t.word 0x3C02801B\n\t.word 0x8C437020\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AAA74:\n\t.word 0x10400011\n\t.word 0x3C02801B\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAA8C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAAA4:\n\t.word 0x00009012\n\t.word 0x3C02801B\n\t.word 0x8C437020\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801B\n\t.L801AAABC:\n\t.word 0x8C427020\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C627024\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627024\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_801AAB20(void) {
    extern s32 D_801B7024;
    extern u8 *D_801B7020;
    u16 t;
    s32 sh, d;
    t = *(u16 *)(D_801B7024 + 2);
    sh = t << 16;
    d = (((u32)sh >> 15) & 0x1E) + 4;
    *(u8 *)(D_801B7020 + 0x18) = sh >> 24;
    *(s32 *)(D_801B7020 + 0xA0) = D_801B7024 + 4;
    D_801B7024 += d;
}

__asm__(".globl func_801AAB68\nfunc_801AAB68:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C637014\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C837008\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C427004\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AABF8:\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x00809021\n\t.L801AAC04:\n\t.word 0x3C02801B\n\t.L801AAC08:\n\t.word 0x8C427024\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AAC34:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AAC44:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463EDA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C627024\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627024\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern void *func_801A11DC__acb8w9(s16) __asm__("func_801A11DC");
extern s32 func_801A1674__acb8w9(s32) __asm__("func_801A1674");
extern void func_801A3410__acb8w9(void) __asm__("func_801A3410");
extern u8 *D_801B7024__acb8w9 __asm__("D_801B7024");
extern u8 *D_801B7008__acb8w9 __asm__("D_801B7008");
extern u8 *D_801B7020__acb8w9 __asm__("D_801B7020");
extern u8 D_801AF128__acb8w9[] __asm__("D_801AF128");
extern u8 D_801AF130__acb8w9[] __asm__("D_801AF130");
extern void (*D_801AEDA8__acb8w9[])(void) __asm__("D_801AEDA8");

void func_801AACB8(void) {
    s32 i;
    s32 flags;
    u8 *src;
    s32 *dst;

    flags = *(s16 *)(D_801B7008__acb8w9 + 0x4A);
    src = (u8 *)func_801A11DC__acb8w9(*(s16 *)(D_801B7024__acb8w9 + 2)) + 0x8C;
    dst = (s32 *)(D_801B7020__acb8w9 + 0x50);
    for (i = 0; i < 6; i++) {
        if (flags & 0x8000) {
            // Hard-register pins reproduce the index loads of the original build.
            register s32 idx2 asm("$3");
            register s32 idx1 asm("$3");
            s32 val;
            idx2 = D_801AF130__acb8w9[i];
            {
                register s32 addr2 asm("$2") = (s32)src + idx2;
                __asm__ volatile("" : "+r"(addr2));
                val = func_801A1674__acb8w9(*(s16 *)addr2);
            }
            idx1 = D_801AF128__acb8w9[i];
            {
                register s32 addr1 asm("$4") = (s32)((u8 *)dst + idx1);
                __asm__ volatile("" : "+r"(addr1));
                *(s32 *)addr1 = *(s32 *)addr1 + (val << 16);
            }
        }
        flags *= 2;
    }
    D_801AEDA8__acb8w9[*(u8 *)(D_801B7020__acb8w9 + 0x18)]();
    func_801A3410__acb8w9();
    D_801B7024__acb8w9 += 4;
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
} func_801AADDC_View;

extern s32 func_801A1674__AADC(s32) __asm__("func_801A1674");
extern s32 rsin__AADC(s32) __asm__("rsin");
extern s32 rcos__AADC(s32) __asm__("rcos");
extern func_801AADDC_View *D_801B7024__AADC __asm__("D_801B7024");
extern func_801AADDC_View *D_801B7020__AADC __asm__("D_801B7020");

void func_801AADDC(void) {
    s32 v0;
    s32 v1;
    s32 v2;

    v0 = func_801A1674__AADC(0x1000);
    v1 = func_801A1674__AADC(D_801B7024__AADC->unk4) + D_801B7024__AADC->unk2;
    v2 = rcos__AADC(v0) * v1;
    D_801B7020__AADC->unk64 = D_801B7020__AADC->unk64 + v2 * 0x10;
    v1 = func_801A1674__AADC(D_801B7024__AADC->unk8) + D_801B7024__AADC->unk6;
    v2 = rsin__AADC(v0) * v1;
    D_801B7024__AADC = (func_801AADDC_View *)((u8 *)D_801B7024__AADC + 0xA);
    D_801B7020__AADC->unk5C = D_801B7020__AADC->unk5C + v2 * 0x10;
}

extern u8 *D_801B7008__d9 __asm__("D_801B7008");
extern u8 *D_801B7020__d9 __asm__("D_801B7020");
extern u8 *D_801B7024__d9 __asm__("D_801B7024");

void func_801AAEBC(void) {
    s32 flags = *(u16 *)(D_801B7008__d9 + 0x4A) << 0x10;
    u8 *base = D_801B7020__d9;
    u8 *src = base + 0x50;
    u8 *dst = base + 0x68;
    u8 *params = D_801B7024__d9;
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
    D_801B7024__d9 += 6;
}

void func_801AAF70(void) {
}

__asm__(".globl func_801AAF78\nfunc_801AAF78:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C427008\n\t.word 0x8E237024\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806ABFA\n\t.word 0xAE227024\n\t.L801AAFCC:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E237024\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE237024\n\t.L801AAFE8:\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x3C0A801B\n\t.word 0x8C437020\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AB00C:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D437024\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB058:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB070:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD437024\n\t.word 0x0806AC39\n\t.word 0x000421C3\n\t.L801AB084:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB0C0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB0D8:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AB0E4:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AB0EC:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06AC4C\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_801AB130(void) {
    extern u8 *D_801B7020__9ecf4 __asm__("D_801B7020");
    u8 *p = D_801B7020__9ecf4;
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

extern s32 *D_801B7020__b4alias __asm__("D_801B7020");
extern u8 *D_801B7024__b4alias __asm__("D_801B7024");
void func_801AB6D8(void);

void func_801AB1AC(void) {
    s32 n;
    s32 *p;
    s32 v;

    n = *(s16 *)(D_801B7024__b4alias + 2);
    if (n == 0) {
        n = 1;
        p = D_801B7020__b4alias + 1;
    loop:
        if (*p != 0) {
            n += 1;
            p += 1;
            if (n >= 4) {
            } else {
                goto loop;
            }
        } else {
            goto block;
        }
    } else {
    block:
        v = *(s16 *)(D_801B7024__b4alias + 4) + (s32)D_801B7024__b4alias;
        D_801B7020__b4alias[n] = v;
        *(s32 *)(D_801B7004 + 0xF0) = n;
        func_801AB6D8();
    }
    D_801B7024__b4alias += 6;
}

void func_801AB254(void) {
    extern u8 *p7024__b254 __asm__("D_801B7024");
    extern u8 *p7020__b254 __asm__("D_801B7020");
    extern u8 *p7004__b254 __asm__("D_801B7004");
    extern void call_AB6D8(u8 *, u8 *, s32) __asm__("func_801AB6D8");
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(p7024__b254 + 2);
    if (a2 == 0) {
        a2 = 1;
        p = p7020__b254 + 4;
        do {
            if (*(s32 *)p == 0) goto common;
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(p7024__b254 + 4) + (u32)p7024__b254) & 0x7FFFFFFF;
    p28 = p7020__b254;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(p7004__b254 + 0xF0) = a2;
    call_AB6D8(p7004__b254, p28, a2);
tail:
    p7024__b254 += 6;
}

void func_801AB308(void) {
    extern u8 *D_801B7008;
    extern u8 *D_801B7020;
    extern s32 D_801B7024;
    s32 n = *(u16 *)(D_801B7008 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801B7020 + 0x8) = 0; *(u32 *)(D_801B7020 + 0x4) = 0; }
    else { *(u32 *)(D_801B7020 + n * 4) = 0; }
    D_801B7024 += 2;
}

void func_801AB364(void) {
    s32 v = *(s16 *)(D_801B7024 + 2);

    D_801B7024 += 2;
    *(u16 *)(D_801B7020 + 0x12) = v;
}

__asm__(".globl func_801AB388\nfunc_801AB388:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C427014\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24637030\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801AB3C8:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801B\n\t.word 0x0806ACF2\n\t.word 0x24A50001\n\t.L801AB3E4:\n\t.word 0x8C42700C\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801AB3F0:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806ACFC\n\t.word 0x24E70001\n\t.L801AB410:\n\t.word 0xA0470000\n\t.word 0x3C02801B\n\t.word 0x8C437024\n\t.word 0x3C02801B\n\t.word 0x84660002\n\t.word 0x8C447014\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801B\n\t.word 0x8C837020\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C837020\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C827020\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801AB4D4:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801B\n\t.word 0x8E057020\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801B\n\t.word 0x94A30014\n\t.word 0x8C447014\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE127020\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x2463EDA8\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE117020\n\t.word 0x3C02801B\n\t.L801AB560:\n\t.word 0x3C04801B\n\t.word 0x8C437004\n\t.word 0x8C827024\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC827024\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801AB598(void) {
    typedef struct {
        u8 pad[0x12];
        u16 unk12;
    } S1;
    typedef struct {
        u8 pad[0xFC];
        S1 *unkFC;
    } S2;
    extern s32 func_801AB388(void);

    S1 *temp_a1;
    u16 temp_v1;

    func_801AB388();
    temp_a1 = ((S2 *)D_801B7004)->unkFC;
    temp_v1 = *(u16 *)((u8 *)D_801B7024);
    D_801B7024 += 2;
    temp_a1->unk12 = temp_v1;
}

extern s32 func_801AB388(void);
void func_801AB5D8(void) {
    s32 i;
    s32 n;

    n = *(s8 *)(D_801B7014 + 0x41);
    i = 0;
    if (n > 0) {
        do {
            func_801AB388();
            *(u8 *)(*(u8 **)(D_801B7004 + 0xFC) + 0x1B) = *(u8 *)(D_801B7014 + i + 0x48);
            i++;
            D_801B7024 -= 4;
        } while (--n > 0);
    }
    D_801B7024 += 4;
}

extern s32 func_801AB388(void);
extern u8 *D_801B7004;
void func_801AB688(void) {
    func_801AB388();
    { u8 *p = D_801B7004; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801AB6D0(void) {
}

extern u8 *D_801B7004;
extern u8 *D_801B7020;
void func_801AB6D8(void) {
    u32 n = *(u32 *)(D_801B7004 + 0xF0);
    u8 *p = D_801B7020;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801B7020__801AB704 __asm__("D_801B7020");
extern s32 D_801B7024__801AB704 __asm__("D_801B7024");
extern void (*D_801AEDA8__801AB704[])(void) __asm__("D_801AEDA8");

void func_801AB704(void) {
    *(u8 *)(D_801B7020__801AB704 + 0x18) = *(u8 *)(D_801B7024__801AB704 + 2);
    *(u16 *)(D_801B7020__801AB704 + 0xB0) = *(u16 *)((u8 *)D_801B7024__801AB704 + 4);
    D_801AEDA8__801AB704[*(u8 *)(D_801B7020__801AB704 + 0x18)]();
    D_801B7024__801AB704 += 6;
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
} EffectState_func_801AB784;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} EffectAux_func_801AB784;

void func_801AB784(void) {
    extern u8 *D_801B7024__a801AB784 __asm__("D_801B7024");
    extern EffectState_func_801AB784 *D_801B7020__a801AB784 __asm__("D_801B7020");
    extern EffectAux_func_801AB784 *D_801B7004__a801AB784 __asm__("D_801B7004");
    extern void (*D_801AEDA8[])(void);
    extern s32 func_801A11DC(s16);
    extern s32 func_801A2194(s32, s32, s32, s32);
    s32 temp_s0;
    s32 temp_a0;
    EffectState_func_801AB784 *temp_s1;

    temp_s0 = *(s16 *)(D_801B7024__a801AB784 + 0x2);
    D_801B7020__a801AB784->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801B7024__a801AB784 + 0x4);
    D_801B7020__a801AB784->unkB0 = temp_a0;
    temp_s1 = (EffectState_func_801AB784 *)func_801A11DC(temp_a0);
    if (temp_s0 == 3) {
        D_801B7020__a801AB784->unk64 = func_801A2194(temp_s1->unk94, temp_s1->unk98, D_801B7020__a801AB784->unk94, D_801B7020__a801AB784->unk98) << 16;
        D_801B7020__a801AB784->unk5C = D_801B7004__a801AB784->unkFC << 16;
        temp_s0 = D_801B7020__a801AB784->unk96 - temp_s1->unk96;
        D_801B7020__a801AB784->unk60 = temp_s0 << 16;
    }
    D_801AEDA8[D_801B7020__a801AB784->unk18]();
    D_801B7024__a801AB784 += 6;
}

void func_801AB88C(void) {
}

func_801AB894(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801B7024;
    extern u8 *D_801B7020;
    func_801A17B8(*(s16 *)(D_801B7024 + 2));
    *(u8 *)((u8 *)D_801B7020 + 0x1E) = 1;
    D_801B7024 += 4;
}
; /* 0x54 */

extern u8 *D_801B7020;
void func_801AB8E8(void) {
    func_801AB894();
    D_801B7020[0x1C] = 0x16;
}

extern u8 *D_801B7020;
extern s32 D_801B7024;
void func_801AB914(void) {
    func_801AB894();
    D_801B7020[0x1E] = 0x2;
    { s32 p2=D_801B7024; u8 *p1=D_801B7020; s32 t=*(s16*)p2; D_801B7024=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801B7008;
extern u8 * D_801B7020;
void func_801AB95C(void) {
    u32 v;
    func_801AB894();
    v = *(u16 *)(D_801B7008 + 0x4A) >> 12;
    *(u8 *)(D_801B7020 + 0x1E) = v;
}

extern u8 *D_801B7020;
void func_801AB994(void) {
    func_801AB894();
    D_801B7020[0x1E] = 0x9;
}

extern u8 *D_801B7020;
void func_801AB9C0(void) {
    func_801AB894();
    D_801B7020[0x1C] = 0x5;
}

extern u8 *D_801B7020;
void func_801AB9EC(void) {
    func_801AB894();
    D_801B7020[0x1C] = 0x6;
}

void func_801ABA18(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801B7008 + 0x4A);
    b = *(u8 *)((u8 *)D_801B7020 + 0xDE);
    *(u8 *)((u8 *)D_801B7020 + 0xDE) = b & ~(v >> 9);
    D_801B7024 += 2;
}


void func_801ABA58(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801B7008 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801B7020 + 0xDE) = v;
    else *(s8 *)(D_801B7020 + 0xDE) = *(u8 *)(D_801B7020 + 0xDE) | v;
    D_801B7024 += 2;
}



void func_801ABAB8(void) {
    extern u8 *D_801B7008;
    extern u8 *D_801B7020;
    extern s32 D_801B7024;
    s32 x = *(u16 *)(D_801B7008 + 0x4A) >> 9;
    D_801B7020[0xde] |= x;
    *(u16 *)(D_801B7020 + 0xc0) = *(u16 *)(D_801B7024 + 0x2);
    D_801B7024 += 0x4;
}

void func_801ABAFC(void) {
    u16 v = *(u16 *)(D_801B7020 + 0xCA);
    D_801B7024 += 2;
    *(u16 *)(D_801B7020 + 0xCA) = v | 0x8000;
}

void func_801ABB24(void) {
    u16 v = *(u16 *)(D_801B7020 + 0xCA);
    D_801B7024 += 2;
    *(u16 *)(D_801B7020 + 0xCA) = v & 0x7FFF;
}

extern u8 *D_801B7008;
extern s32 D_801B7024;
extern void func_801A10EC(s32 arg0);
void func_801ABB4C(void) {
    func_801A10EC(D_801B7008[0x42]);
    D_801B7024 += 0x2;
}


extern u8 *D_801B7008;
extern s32 D_801B7024;
extern void func_801A10EC(s32 arg0);
void func_801ABB88(void) {
    func_801A10EC(D_801B7008[0x42]);
    D_801B7024 += 0x2;
}


extern u8 * D_801B7008;
extern s32 D_801B7024;
extern void func_801A114C(s32);
void func_801ABBC4(void) {
    func_801A114C(D_801B7008[0x42]);
    D_801B7024 += 0x2;
}

extern u8 *D_801B7020;
extern s32 D_801B7024;
void func_801ABC00(void) {
    u8 *p = D_801B7020;
    u32 v = *(u16 *)(D_801B7024 + 2);
    D_801B7024 += 4;
    *(u16 *)(p + 0xCA) = v;
}

void func_801ABC24(void) {
}

void func_801ABC2C(void) {
}

void func_801ABC34(void) {
}

extern s32 func_800BC060(u16 *, s32, s32, s32);
extern u8 *D_801B7020__b13 __asm__("D_801B7020");
extern u8 *D_801B7014__b13 __asm__("D_801B7014");
extern u8 *D_801B7008__b13 __asm__("D_801B7008");
extern u8 *D_801B700C__b13 __asm__("D_801B700C");
extern u8 *D_801B7024__b13 __asm__("D_801B7024");


void func_801ABC3C(void) {
    u16 *temp_a0 = *(u16 **)(D_801B7020__b13[0x1B] * 4 + D_801B7014__b13 + 0x60);
    u8 *p = D_801B7008__b13;

    if (!(*(u16 *)(p + 0x4A) & 0x8000)) {
        *temp_a0 |= 0x20;
        *(s32 *)(D_801B700C__b13 + 0x7C) = func_800BC060(temp_a0, *(s32 *)(p + 0x4C), 4, *(s32 *)(D_801B700C__b13 + 0x7C));
    } else {
        *temp_a0 &= 0xFFDF;
    }
    D_801B7024__b13 += 2;
}


void func_801ABCE8(void) {
    extern u8 *D_801B7020;
    extern s32 D_801B7024;
    u8 *mid;
    u8 *b;
    s32 v0;
    s32 a1;
    s32 a0;
    s32 v1;

    mid = (u8 *)func_801A11DC(*(s16 *)(D_801B7024 + 2));
    a1 = *(s16 *)(mid + 0x94);
    if (a1 >= 0x100) { a1 = 0xFF; } else if (a1 < 0) { a1 = 0; }
    a0 = *(s16 *)(mid + 0x96);
    if (a0 >= 0x100) { a0 = 0xFF; } else if (a0 < 0) { a0 = 0; }
    v1 = *(s16 *)(mid + 0x98);
    if (v1 >= 0x100) { v1 = 0xFF; } else if (v1 < 0) { v1 = 0; }

    a0 <<= 8;
    v1 <<= 16;
    v0 = a1 | a0;
    a1 = v0 | v1;
    b = D_801B7020;
    D_801B7024 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

void func_801ABDC8(void) {
    extern u8 *D_801B7008__bdc8 __asm__("D_801B7008");
    extern u8 *D_801B7020__bdc8 __asm__("D_801B7020");
    extern s32 D_801B7024__bdc8 __asm__("D_801B7024");
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801B7008__bdc8 + 0x4A) & 0x8000) {
        v1 = D_801B7024__bdc8;
        a2 = *(s16 *)(v1 + 2);
        D_801B7024__bdc8 = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801B7024__bdc8;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801B7024__bdc8 = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801B7020__bdc8 + 0xCC) & 0xFF000000;
    *(s32 *)(D_801B7020__bdc8 + 0xCC) = a2 | a1;
}

extern s32 func_801A11DC(s16) __asm__("func_801A11DC");

void func_801ABE54(void) {
    s32 a3;
    s32 a0;
    s32 v1;
    s32 a1;
    s32 a2;
    s32 p1;
    s32 p2;
    s32 p3;
    u8 *state;

    a1 = (s32)func_801A11DC(*(s16 *)(D_801B7024 + 2));
    a2 = *(s16 *)(a1 + 0x8C);
    p1 = *(s16 *)(a1 + 0x94) * a2;
    if (p1 < 0) {
        p1 += 0xFF;
    }
    a3 = p1 >> 8;
    p2 = *(s16 *)(a1 + 0x96) * a2;
    if (p2 < 0) {
        p2 += 0xFF;
    }
    a0 = p2 >> 8;
    p3 = *(s16 *)(a1 + 0x98) * a2;
    if (p3 < 0) {
        p3 += 0xFF;
    }
    v1 = p3 >> 8;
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
    state = D_801B7020;
    D_801B7024 += 4;
    a0 <<= 8;
    v1 <<= 16;
    a3 = a3 | a0 | v1;
    v1 = *(s32 *)(state + 0xCC) & 0xFF000000;
    *(s32 *)(state + 0xCC) = a3 | v1;
}

void func_801ABF78(void) {
    extern u8 *D_801B7020;
    extern s32 D_801B7024;
    s32 a1;
    s32 a0;
    s32 v1;
    u8 *b;

    a1 = *(s16 *)(D_801B7020 + 0x8C);
    if (a1 >= 0x100) { a1 = 0xFF; } else if (a1 < 0) { a1 = 0; }
    a0 = *(s16 *)(D_801B7020 + 0x8E);
    if (a0 >= 0x100) { a0 = 0xFF; } else if (a0 < 0) { a0 = 0; }
    v1 = *(s16 *)(D_801B7020 + 0x90);
    if (v1 >= 0x100) { v1 = 0xFF; } else if (v1 < 0) { v1 = 0; }
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    b = D_801B7020;
    D_801B7024 += 2;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

extern u8 *D_801B7008;
extern u8 *D_801B7020;
extern s32 D_801B7024;
extern u8 *D_801B7008__801AC054 __asm__("D_801B7008");
extern u8 *D_801B7020__801AC054 __asm__("D_801B7020");
extern s32 D_801B7024__801AC054 __asm__("D_801B7024");
void func_801AC054(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801B7008)\n\tlw $2,%%lo(D_801B7008)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801B7020)\n"
                     "\tlw $4,%%lo(D_801B7020)($2)\n"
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
                     "\tlw $3,%%lo(D_801B7020)($2)\n"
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
    D_801B7024__801AC054 += 2;
}

void func_801AC0E8(void) {
    extern u8 *D_801B7014;
    extern u8 *D_801B7020;
    extern s32 D_801B7024;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801B7024 + 2);
    D_801B7024 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801B7014;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801B7020 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801AC130\nfunc_801AC130:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E227024\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24427F70\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C657004\n\t.word 0x8E267024\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801B\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C637008\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801B\n\t.word 0x0806B096\n\t.word 0x3C03801B\n\t.L801AC1E0:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E227024\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B0A4\n\t.word 0xAE227024\n\t.L801AC220:\n\t.word 0x3C02801B\n\t.word 0x84C30006\n\t.word 0x8C427020\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E227024\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B0A4\n\t.word 0xAE227024\n\t.L801AC258:\n\t.word 0x8C447004\n\t.word 0x8C637020\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C627024\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627024\n\t.L801AC290:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801AC2A8(void) {
}

void func_801AC2B0(void) {
}

void func_801AC2B8(void) {
    extern u8 *D_801B7008_p47 __asm__("D_801B7008");
    extern u8 *D_801B7020_p47 __asm__("D_801B7020");
    extern u8 *D_801B7004_p47 __asm__("D_801B7004");
    extern u8 *D_801B7014_p47 __asm__("D_801B7014");
    extern s32 D_801B7024_p47 __asm__("D_801B7024");
    extern u32 D_800E3D10_p47 __asm__("D_800E3D10");
    extern void func_801A20C4_p47(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");

    u32 color = D_800E3D10_p47;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801B7008_p47 + 0x4A) >> 9) != 0) {
        p = D_801B7020_p47 + 0x8C;
    } else {
        p = D_801B7020_p47 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801B7004_p47 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801B7004_p47 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801B7004_p47 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801A20C4_p47(D_801B7004_p47, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801B7014_p47 + *(u8 *)(D_801B7020_p47 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801B7004_p47 + 0xFC);
    D_801B7024_p47 += 2;
}

extern u8 D_800EF738[];
extern void func_801A20C4(void);

void func_801AC3A0(void) {
    u8 *tint;
    s32 a0;
    s32 a1;
    s32 i;

    *(s32 *)(D_801B7004 + 0xF0) = *(s16 *)(D_801B7020 + 0x94);
    *(s32 *)(D_801B7004 + 0xF4) = *(s16 *)(D_801B7020 + 0x96);
    *(s32 *)(D_801B7004 + 0xF8) = *(s16 *)(D_801B7020 + 0x98);
    func_801A20C4();
    a1 = *(s32 *)(D_801B7004 + 0xFC);
    a0 = *(s16 *)(D_801B7020 + 0x8C) * 0x10;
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
    D_801B7024 += 2;
}

void func_801AC468(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801B7024)\n"
                     "\tlw $5,%%lo(D_801B7024)($16)\n"
                     "\tlui $3,%%hi(D_801B7020)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801B7020)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801B\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,32624\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_801A1188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801B7024)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801B7024)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_801AC4F4(void) {
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801ABA64_Cursor;
extern u8 *D_801CCF7C__aba64__tba64 __asm__("D_801B7024");
extern u32 D_801CDEC8__aba64__tba64[] __asm__("D_801B7F70");

void func_801AC4FC__impl(s32 arg0, u32 *arg1, u32 *arg2) __asm__("func_801AC4FC");
void func_801AC4FC__impl(s32 arg0, u32 *arg1, u32 *arg2) {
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

__asm__(".globl func_801AC568\nfunc_801AC568:\n\t.word 0x3C02801B\n\t.word 0x90427EEC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E037024\n\t.word 0x8C42700C\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E027024\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B1A8\n\t.word 0xAE027024\n\t.L801AC5D8:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801B\n\t.word 0x8E057024\n\t.word 0x8C42700C\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801B\n\t.word 0x24636AA0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E027024\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B1A8\n\t.word 0xAE027024\n\t.L801AC63C:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C42700C\n\t.word 0x8E047024\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E027024\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B1A8\n\t.word 0xAE027024\n\t.L801AC674:\n\t.word 0x0C06B225\n\t.word 0x00000000\n\t.word 0x0806B1A8\n\t.word 0x00000000\n\t.L801AC684:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x8C637008\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AC6A0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AC920();                                  /* extern */

void func_801AC6B4(void) {
    func_801AC920();
}

__asm__(".globl func_801AC6D4\nfunc_801AC6D4:\n\t.word 0x3C02801B\n\t.word 0x90427EEC\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06B225\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x8C627024\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06B248\n\t.word 0xAC627024\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801AC718:\n\t.word 0x3C03801B\n\t.L801AC71C:\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x8C637008\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AC734:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801B7024;

void func_801AC744(void) {
    D_801B7024 += 8;
}

extern s32 D_801B7024;

void func_801AC75C(void) {
    D_801B7024 += 6;
}

extern s32 D_801B7024;

void func_801AC774(void) {
    D_801B7024 += 0xA;
}

void func_801AC78C(void) {
}

extern void func_801A1B14(s16);

void func_801AC794(void) {
    s16 angle = *(s16 *)(D_801B7024 + 2);

    if (angle != -1) {
        func_801A1B14(angle);
        *(u16 *)(D_801B7020 + 0x92) = *(u16 *)(D_801B7004 + 0xFC);
        *(u16 *)(D_801B7020 + 0x9E) = *(u16 *)(D_801B7004 + 0xF8);
        *(u16 *)(D_801B7020 + 0x9A) = func_801A1B8C(angle);
    } else {
        *(u16 *)(D_801B7020 + 0x92) = 0;
        *(u16 *)(D_801B7020 + 0x9A) = 0;
        *(u16 *)(D_801B7020 + 0x9E) = 0;
    }
    D_801B7024 += 4;
}

extern u8 *D_801B7020;
extern s32 D_801B7024;
void func_801AC83C(void) {
    u16 temp_v1;
    *(u16 *)((u8 *)((u8 *)D_801B7020) + 0x92) = (u16)(*(u16 *)((u8 *)((u8 *)D_801B7024) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801B7024) + 0x4));
    D_801B7024 += 6;
    *(u16 *)((u8 *)((u8 *)D_801B7020) + 0x9A) = temp_v1;
}

void func_801AC86C(void) {
}

void func_801AC874(void) {
}

void func_801AC87C(void) {
}

void func_801AC884(void) {
}

void func_801AC88C(void) {
}

s32 func_801AC894(void) {
    extern s32 func_801A19E4__ac894(s16) __asm__("func_801A19E4");
    extern s32 func_801A18F0__ac894(s32, s32) __asm__("func_801A18F0");
    extern u8 *D_801B7004__ac894 __asm__("D_801B7004");
    extern u8 *D_801B7008__ac894 __asm__("D_801B7008");
    extern u8 *D_801B7020__ac894 __asm__("D_801B7020");
    extern s32 D_801B7024__ac894 __asm__("D_801B7024");
    s32 temp_v0;

    func_801A19E4__ac894(*(s16 *)(D_801B7024__ac894 + 2));
    temp_v0 = func_801A18F0__ac894(*(s32 *)(D_801B7004__ac894 + 0xF0),
                                   *(s32 *)(D_801B7004__ac894 + 0xFC));
    if (temp_v0 == 0) {
        D_801B7024__ac894 += 4;
    } else {
        *(u16 *)(D_801B7008__ac894 + 0x3E) = *(u16 *)(D_801B7020__ac894 + 0xC8);
    }
    return temp_v0;
}

s32 func_801AC920(s32 arg0) {
    extern u8 D_801B7EEC__ac920 __asm__("D_801B7EEC");
    extern void func_801A1AA8__ac920(s32) __asm__("func_801A1AA8");
    extern s32 func_801A18F0__ac920(s32, s32) __asm__("func_801A18F0");
    extern u8 *D_801B7004__ac920 __asm__("D_801B7004");
    extern u8 *D_801B7008__ac920 __asm__("D_801B7008");
    extern u8 *D_801B7020__ac920 __asm__("D_801B7020");
    extern s32 D_801B7024__ac920 __asm__("D_801B7024");

    if (D_801B7EEC__ac920 != 0) {
        *(s16 *)(D_801B7008__ac920 + 0x3E) = *(u16 *)(D_801B7020__ac920 + 0xC8);
    } else {
        func_801A1AA8__ac920(*(s16 *)(D_801B7024__ac920 + 2));
        arg0 = func_801A18F0__ac920(*(s32 *)(D_801B7004__ac920 + 0xF0),
                                    *(s32 *)(D_801B7004__ac920 + 0xFC));
        if (arg0 == 0) {
            D_801B7024__ac920 += 4;
        } else {
            *(s16 *)(D_801B7008__ac920 + 0x3E) = *(u16 *)(D_801B7020__ac920 + 0xC8);
        }
    }
    return arg0;
}

void func_801AC9C0(void) {
    extern u8 *func_801A1324__c9c0(void) __asm__("func_801A1324");
    extern void RotMatrix__c9c0(s32, void *) __asm__("RotMatrix");
    extern void MulMatrix2__c9c0(void *, void *, void *) __asm__("MulMatrix2");
    extern u8 *p7020__c9c0 __asm__("D_801B7020");
    extern s32 D_801B71C4[];
    extern u8 *p7024__c9c0 __asm__("D_801B7024");
    u8 *v0 = func_801A1324__c9c0();
    s32 *a2;

    RotMatrix__c9c0((s32)(p7020__c9c0 + 0x94), v0);
    *(s32 *)(v0 + 0x14) = D_801B71C4[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801B71C4[1];
    a2[2] = D_801B71C4[2];
    MulMatrix2__c9c0((u8 *)D_801B71C4 - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    p7024__c9c0 += 4;
}

void func_801ACA44(void) {
    extern void *func_801A1324(void);
    extern u8 *D_801B7020;
    extern u8 *D_801B7004;
    extern s16 *D_801B700C;
    extern s32 D_801B7024;
    extern u8 D_801B71B0[];
    u8 *temp_s0 = func_801A1324();
    u8 *base = D_801B71B0;

    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801B7020 + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801B7004 + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801B700C + 0x02);
    D_801B7024 += 4;
}

extern u8 *func_801A1324__u4(void) __asm__("func_801A1324");
extern void *func_801A1440__u4(void *, s32) __asm__("func_801A1440");
extern void MulMatrix0__u4(void *, void *, void *) __asm__("MulMatrix0");
extern u8 *D_801B7008__u4 __asm__("D_801B7008");
extern u8 *D_801B700C__u4 __asm__("D_801B700C");
extern u8 *D_801B7020__u4 __asm__("D_801B7020");
extern s32 D_801B7024__u4 __asm__("D_801B7024");
extern u8 D_801B71B0__u4[] __asm__("D_801B71B0");

void func_801ACB18(void) {
    u8 *s0 = func_801A1324__u4();
    s32 mode = *(u16 *)(D_801B7008__u4 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__u4(D_801B7020__u4 + 0x8C, mode);

    MulMatrix0__u4(D_801B71B0__u4, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801B7020__u4 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801B7020__u4 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801B7020__u4 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801B700C__u4 + 0x2);
    D_801B7024__u4 += 4;
}

void func_801ACBD0(void) {
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, s32);
    extern u8 *D_801B7020;
    extern u8 *D_801B7004;
    extern u8 *D_801B7008;
    extern u8 D_801B71B0[];
    extern s32 D_801B7024;
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801B71B0);
    SetTransMatrix(D_801B71B0);
    RotTrans(D_801B7020 + 0x94, s1 + 0x14, D_801B7004 + 0xF0);
    MulMatrix0(D_801B71B0, func_801A1440(D_801B7020 + 0x8C, *(u16 *)(D_801B7008 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801B7024 += 4;
}

typedef struct {
    u8 pad0[0x12];
    u16 unk12;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
} func_801ACC84_Matrix;

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern void *func_801ACC84_13B4(s16) __asm__("func_801A13B4");
extern void RotMatrix2(void *, void *) __asm__("RotMatrix");
extern void MulMatrix(void *, void *);
extern u8 *D_801B7020__a8 __asm__("D_801B7020");
extern s32 D_801B7024__a8 __asm__("D_801B7024");
extern u8 D_801B71B0[];

void func_801ACC84(void) {
    func_801ACC84_Matrix *mat;
    void *rot;
    u8 *mat2;
    u8 *dst;

    mat = (func_801ACC84_Matrix *)func_801A1324__a8();
    rot = func_801ACC84_13B4(*(s16 *)((u8 *)D_801B7024__a8 + 4));
    mat2 = D_801B71B0;
    RotMatrix2(D_801B7020__a8 + 0x8C, mat);
    MulMatrix(mat, mat2);
    MulMatrix(mat, rot);
    mat->unk14 = *(s16 *)(D_801B7020__a8 + 0x94);
    dst = (u8 *)mat + 0x14;
    *(s32 *)(dst + 4) = *(s16 *)(D_801B7020__a8 + 0x96);
    *(s32 *)(dst + 8) = *(s16 *)(D_801B7020__a8 + 0x98);
    *(u16 *)((u8 *)mat + 0x12) = 0; // the cast keeps this store before the counter update
    D_801B7024__a8 += 6;
}

extern u8 *func_801A1324__a8(void) __asm__("func_801A1324");
extern void *func_801A1440__a8(void *, s32) __asm__("func_801A1440");
extern u8 *D_801B7008__a8 __asm__("D_801B7008");
extern u8 *D_801B700C__a8 __asm__("D_801B700C");
extern u8 *D_801B7020__a8 __asm__("D_801B7020");
extern s32 D_801B7024__a8 __asm__("D_801B7024");

void func_801ACD58(void) {
    u8 *s0 = func_801A1324__a8();
    s32 mode = *(u16 *)(D_801B7008__a8 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__a8(D_801B7020__a8 + 0x8C, mode);

    *(s32 *)(s0 + 0x00) = *(s32 *)(v0 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(v0 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(v0 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(v0 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(v0 + 0x10);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801B7020__a8 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801B7020__a8 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801B7020__a8 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801B700C__a8 + 0x2);
    D_801B7024__a8 += 4;
}


void func_801ACE38(void) {
    extern u8 *func_801A1324__ace38(void) __asm__("func_801A1324");
    extern u8 D_801B71B0__ace38[] __asm__("D_801B71B0");
    extern u8 *D_801B7004__ace38 __asm__("D_801B7004");
    extern u8 *D_801B7020__ace38 __asm__("D_801B7020");
    extern s32 D_801B7024__ace38 __asm__("D_801B7024");
    extern void SetRotMatrix__ace38(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix__ace38(void *) __asm__("SetTransMatrix");
    extern void RotTrans__ace38(s32, void *, s32) __asm__("RotTrans");
    extern void RotMatrix__ace38(s32, void *) __asm__("RotMatrix");
    u8 *v0 = func_801A1324__ace38();

    SetRotMatrix__ace38(D_801B71B0__ace38);
    SetTransMatrix__ace38(D_801B71B0__ace38);
    RotTrans__ace38((s32)(D_801B7020__ace38 + 0x94), v0 + 0x14,
                    (s32)(D_801B7004__ace38 + 0xF0));
    RotMatrix__ace38((s32)(D_801B7020__ace38 + 0x8C), v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801B7024__ace38 += 4;
}

extern s32 D_801B7024;

void func_801ACEC8(void) {
    D_801B7024 += 4;
}

void func_801ACEE0(void) {
    typedef struct { s16 m[3][3]; s32 t[3]; } Family1Matrix;
    extern void CompMatrix(Family1Matrix *m0, Family1Matrix *m1, Family1Matrix *m2);
    extern s32 func_801A11DC__acee0(s16) __asm__("func_801A11DC");
    extern u8 *func_801A1324__acee0(void) __asm__("func_801A1324");
    extern u8 *p7024__acee0 __asm__("D_801B7024");
    extern u8 *p7020__acee0 __asm__("D_801B7020");
    extern u8 D_801B71B0[];
    extern u8 *p7008__acee0 __asm__("D_801B7008");
    extern u8 *p700C__acee0 __asm__("D_801B700C");
    s16 id = *(s16 *)(p7024__acee0 + 2);
    s32 newMatrix = func_801A11DC__acee0(id);
    u8 *m = func_801A1324__acee0();
    s32 saved = (s32)p7020__acee0;
    u8 *source;
    u8 *other;

    p7020__acee0 = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801B71B0;
    } else {
        source = func_801A1324__acee0();
    }
    p7020__acee0 = (u8 *)saved;
    saved = *(s16 *)(p7024__acee0 + 4);
    other = m;
    if (saved != 0) {
        other = p7020__acee0 + saved;
    }
    CompMatrix((Family1Matrix *)source, (Family1Matrix *)other, (Family1Matrix *)m);
    if (*(u16 *)(p7008__acee0 + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)((u8 *)p700C__acee0 + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    p7024__acee0 += 6;
}

extern s32 func_801A1324(void);
extern void func_801A15C0(s32 *, s32 *);

void func_801ACFD8(void) {
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801A11DC(*(s16 *)(D_801B7024 + 2));
    prev = (s32)D_801B7020;
    D_801B7020 = (u8 *)v;
    h4 = *(s16 *)(D_801B7024 + 4);
    if (h4 == 0) s0 = func_801A1324(); else s0 = v + h4;
    D_801B7020 = (u8 *)prev;
    h6 = *(s16 *)(D_801B7024 + 6);
    if (h6 == 0) a0 = func_801A1324(); else a0 = prev + h6;
    func_801A15C0((s32 *)a0, (s32 *)s0);
    D_801B7024 += 8;
}

void func_801AD094(void) {
    s32 v = *(s16 *)(D_801B7024 + 2);
    u8 *dst = D_801B7020;

    D_801B7024 += 4;
    *(s16 *)(dst + 0x9C) = v;
}

extern u8 *D_801B7024__dcc __asm__("D_801B7024");
extern u8 *D_801B7020__dcc __asm__("D_801B7020");
extern u8 *D_801B7008__dcc __asm__("D_801B7008");
extern u8 D_801B71B0__dcc[] __asm__("D_801B71B0");
extern u8 *func_801A11DC__dcc(s16) __asm__("func_801A11DC");
extern u8 *func_801A1324__dcc(void) __asm__("func_801A1324");
extern void func_801A26E8__dcc(s16 *, s16 *, s32) __asm__("func_801A26E8");
extern void CompMatrix__dcc(void *, void *, void *) __asm__("CompMatrix");
void func_801AD0B8__impl(void) __asm__("func_801AD0B8");
void func_801AD0B8__impl(void) {
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801B7024__dcc + 2);
    if (id == 0) {
        var_s2 = D_801B7020__dcc;
    } else {
        var_s2 = (u8 *)func_801A11DC__dcc(id);
    }
    id = *(s16 *)(D_801B7024__dcc + 4);
    if (id == 0) {
        var_s1 = D_801B7020__dcc;
    } else {
        var_s1 = (u8 *)func_801A11DC__dcc(id);
    }
    var_s0 = (u8 *)func_801A1324__dcc();
    func_801A26E8__dcc((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801B7008__dcc + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix__dcc((void *)D_801B71B0__dcc, (void *)var_s0, (void *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801B7024__dcc += 6;
}

extern void RotMatrix2(void *, void *) __asm__("RotMatrix");
extern u8 D_801B7BF0[];
extern u8 D_801B7170[];
extern u8 *D_801B7020;
extern u8 *D_801B7004;
extern s32 D_801B7024;

void func_801AD1FC(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801B7BF0;
    s5 = &D_801B7020;
    s4 = &D_801B7004;
    s3 = &D_801B7024;
    s0 = D_801B7170;
    s1 = *s4 + 0x20;
    s2 += *(s16 *)(*s3 + 2) << 5;
    RotMatrix2(*s5 + 0x8C, s1);
    MulMatrix0(s0, s1, s2);
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    s2 += 0x14;
    s1 = *s4 + 0xF0;
    RotTrans(*s5 + 0x94, s2, s1);
    *(s16 *)(s2 - 2) = 0;
    D_801B7024 += 4;
}

extern u8 *func_801A1324__d2d8(void) __asm__("func_801A1324");
extern void *func_801A1440__d2d8(s32, u32) __asm__("func_801A1440");
extern void SetRotMatrix__d2d8(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__d2d8(void *) __asm__("SetTransMatrix");
extern void RotTrans__d2d8(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__d2d8(void *, void *, void *) __asm__("MulMatrix0");

void func_801AD2D8(void) {
    u8 *s1 = func_801A1324__d2d8();
    u8 *s0 = D_801B7BF0;

    s0 += *(s16 *)(D_801B7024 + 2) << 5;
    SetRotMatrix__d2d8(s0);
    SetTransMatrix__d2d8(s0);
    RotTrans__d2d8(D_801B7020 + 0x94, s1 + 0x14, D_801B7004 + 0xF0);
    MulMatrix0__d2d8(s0, func_801A1440__d2d8((s32)(D_801B7020 + 0x8C), *(u16 *)(D_801B7008 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801B7024 += 6;
}

void func_801AD3A4(void) {
}

void func_801AD3AC(void) {
}

void func_801AD3B4(void) {
}

s32 func_801AD3BC__impl(void) __asm__("func_801AD3BC");
s32 func_801AD3BC__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	sw	$s0,16($sp)\n"
        "	lui	$s0,0x801b\n"
        "	lui	$v1,0x801b\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a3,$v1,29024\n"
        "	lw	$a0,28708($s0)\n"
        "	lh	$v1,29024($v1)\n"
        "	lui	$a1,0x801b\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$ra,20($sp)\n"
        "	lh	$a2,2($a3)\n"
        "	lh	$v0,2($a0)\n"
        "	lw	$a1,28704($a1)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	subu	$v0,$v0,$v1\n"
        "	lh	$v1,4($a0)\n"
        "	lh	$a0,6($a0)\n"
        "	sll	$v0,$v0,0x10\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,80($a1)\n"
        "	lh	$v0,4($a3)\n"
        "	subu	$v1,$v1,$a2\n"
        "	sll	$v1,$v1,0x10\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	subu	$a0,$a0,$v0\n"
        "	sll	$a0,$a0,0x10\n"
        "	sw	$v1,84($a1)\n"
        "	jal 0x001A3410\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$a0,88($a1)\n"
        "	lw	$v0,28708($s0)\n"
        "	nop\n"
        "	addiu	$v0,$v0,8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,28708($s0)\n"
        "	lw	$ra,20($sp)\n"
        "	lw	$s0,16($sp)\n"
        "	addiu	$sp,$sp,24\n"
        ".set reorder\n"
        : : : "memory");
}
__asm__(".set\treorder");

extern void *func_801A11DC__b13(s32) __asm__("func_801A11DC");
extern void *func_801A1440__b13(s32, s16) __asm__("func_801A1440");
extern void SetRotMatrix__b13(void *) __asm__("SetRotMatrix");
extern void RotTrans__b13(void *, void *, void *) __asm__("RotTrans");

void func_801AD444(void) {
    s32 new_var;
    u8 *q = D_801B7020;
    void *v;
    u8 *s;
    u8 *t;
    void (*f)(void);
    u16 new_var2;

    v = func_801A11DC__b13(*(s16 *)(D_801B7024 + 2));
    new_var2 = *(u16 *)(v + 0x9C);
    D_801B7020 = v;
    s = func_801A11DC__b13(new_var2);
    SetRotMatrix__b13(func_801A1440__b13((s32)(s + 0x8C), *(s16 *)(D_801B7024 + 4)));
    t = s + 0x94;
    __asm__ volatile("lh $1, 0(%0);lh $2, 2(%0);lh $3, 4(%0);ctc2 $1, $5;ctc2 $2, $6;ctc2 $3, $7" : : "r"(t) : "$1", "$2", "$3");
    RotTrans__b13(D_801B7020 + 0x94, D_801B7004 + 0xF0, D_801B7004 + 0xFC);
    *(s32 *)(q + 0x5C) = *(s32 *)(D_801B7004 + 0xF0) << 16;
    new_var = *(s32 *)(D_801B7004 + 0xF4);
    D_801B7020 = q;
    *(s32 *)(q + 0x60) = new_var << 16;
    do {
        *(s32 *)(q + 0x64) = *(s32 *)(D_801B7004 + 0xF8) << 16;
        f = D_801AEDA8[*(u8 *)(q + 0x18)];
        f();
    } while (0);
    D_801B7024 += 6;
}

__asm__(".globl func_801AD560\nfunc_801AD560:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E427008\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C637014\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806B57E\n\t.word 0x24510040\n\t.L801AD5C8:\n\t.word 0x3C10801B\n\t.word 0x8E027024\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801AD5F8:\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801B\n\t.word 0x8C627024\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC627024\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806B59A\n\t.word 0x0004A900\n\t.L801AD644:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C437020\n\t.word 0x8C827024\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC827024\n\t.L801AD668:\n\t.word 0x1620002B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C457004\n\t.word 0x8C627B70\n\t.word 0x24707B70\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801B\n\t.word 0x8C437020\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801AD718:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801B\n\t.word 0x8C637008\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801B\n\t.word 0x16400005\n\t.word 0x3C02801B\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B5E0\n\t.word 0x00408021\n\t.L801AD774:\n\t.word 0x8C427020\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801AD780:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C437004\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806B62A\n\t.word 0xAE02001C\n\t.L801AD7BC:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C427004\n\t.word 0x3C04801B\n\t.word 0x8C4300F0\n\t.word 0x248471B0\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806B62A\n\t.word 0xA6000012\n\t.L801AD810:\n\t.word 0x8C447004\n\t.word 0x3C03801B\n\t.word 0x8C8200F0\n\t.word 0x8C637020\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x2463EDA8\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B62A\n\t.word 0x00000000\n\t.L801AD870:\n\t.word 0x8E427008\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E027024\n\t.word 0x0806B629\n\t.word 0x24420008\n\t.L801AD898:\n\t.word 0x8E027024\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AD8A4:\n\t.word 0xAE027024\n\t.L801AD8A8:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801AD8D0(void) {
}

void func_801AD8D8(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AD8E0_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801AD8E0_B;

extern func_801AD8E0_A *D_801B7020__a15f4_801AD8E0 __asm__("D_801B7020");
extern func_801AD8E0_B *D_801B7024__a15f4_801AD8E0 __asm__("D_801B7024");
extern s32 func_801A16FC__a15f4_801AD8E0(s32) __asm__("func_801A16FC");
extern void func_801A1188__a15f4_801AD8E0(s32) __asm__("func_801A1188");

void func_801AD8E0(void) {
    func_801AD8E0_B *b = D_801B7024__a15f4_801AD8E0;

    D_801B7020__a15f4_801AD8E0->unkBC = 0;
    D_801B7020__a15f4_801AD8E0->unkCC = D_801B7020__a15f4_801AD8E0->unkCC & 0x02FFFFFF;
    D_801B7020__a15f4_801AD8E0->unkD8 = func_801A16FC__a15f4_801AD8E0(b->unk2);
    func_801A1188__a15f4_801AD8E0(1);
    D_801B7024__a15f4_801AD8E0 = (func_801AD8E0_B *)((u8 *)D_801B7024__a15f4_801AD8E0 + 4);
}

extern void func_801AD8E0(void);
extern u8 *D_801B7020;
void func_801AD95C(void) {
    func_801AD8E0();
    D_801B7020[0x1C] = 0x2;
}

extern void func_801AD8E0(void);
extern u8 *D_801B7020;
extern s32 D_801B7024;
void func_801AD988(void) {
    func_801AD8E0();
    D_801B7020[0x1C] = 0x9;
    { s32 p2=D_801B7024; u8 *p1=D_801B7020; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801B7024=p2+0x2; }
}

typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AD9D0_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_801AD9D0_B;

extern func_801AD9D0_A *D_801B7020__a16e4_801AD9D0 __asm__("D_801B7020");
extern func_801AD9D0_B *D_801B7024__a16e4_801AD9D0 __asm__("D_801B7024");
extern s32 func_801A16FC__a16e4_801AD9D0(s32) __asm__("func_801A16FC");
extern s32 func_801A1188__a16e4_801AD9D0(s32) __asm__("func_801A1188");

void func_801AD9D0(void) {
    s32 v;

    D_801B7020__a16e4_801AD9D0->unkCC = (D_801B7020__a16e4_801AD9D0->unkCC & 0x02000000) | 0x00808080;
    D_801B7020__a16e4_801AD9D0->unkD8 = func_801A16FC__a16e4_801AD9D0(D_801B7024__a16e4_801AD9D0->unk4);
    v = D_801B7024__a16e4_801AD9D0->unk6;
    D_801B7020__a16e4_801AD9D0->unkBC = 0;
    D_801B7020__a16e4_801AD9D0->unkB8 = v << 4;
    func_801A1188__a16e4_801AD9D0(D_801B7024__a16e4_801AD9D0->unk2);
    D_801B7024__a16e4_801AD9D0 = (func_801AD9D0_B *)((u8 *)D_801B7024__a16e4_801AD9D0 + 8);
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801ADA68_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801ADA68_B;
typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801ADA68_C;

extern func_801ADA68_A *D_801B7020__801ada68 __asm__("D_801B7020");
extern func_801ADA68_B *D_801B7024__801ada68 __asm__("D_801B7024");
extern func_801ADA68_C *D_801B7008__801ada68 __asm__("D_801B7008");
extern s32 func_801A16FC__801ada68(s32) __asm__("func_801A16FC");
extern void func_801A1188__801ada68(s32) __asm__("func_801A1188");

void func_801ADA68(void) {
    func_801ADA68_B *b = D_801B7024__801ada68;
    s32 v;

    D_801B7020__801ada68->unkBC = 0;
    D_801B7020__801ada68->unkCC = D_801B7020__801ada68->unkCC & 0x02FFFFFF;
    v = func_801A16FC__801ada68(b->unk2);
    D_801B7020__801ada68->unkD8 = v;
    func_801A1188__801ada68(D_801B7008__801ada68->unk4A >> 9);
    D_801B7024__801ada68 = (func_801ADA68_B *)((u8 *)D_801B7024__801ada68 + 4);
}

extern u8 *D_801B7020;
extern s32 D_801B7024;
void func_801ADAF0(void) {
    u8 *p = D_801B7020;
    s32 pos = D_801B7024;

    *(s32 *)(p + 0xBC) = pos + 2;
    D_801B7024 = pos + 8;
}

void func_801ADB14(void) {
}

void func_801ADB1C(void) {
}

void func_801ADB24(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801B7024");
extern void func_801A1188__td094__t1348(s32) __asm__("func_801A1188");
extern u8 *D_801CCF78__td094 __asm__("D_801B7020");

void func_801ADB2C__impl(void) __asm__("func_801ADB2C");
void func_801ADB2C__impl(void) {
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

extern void func_801ADB2C(void);
extern u8 *D_801B7020;
void func_801ADB94(void) {
    func_801ADB2C();
    D_801B7020[0x1C] = 0x3;
}

void func_801ADBC0(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801B7020)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801B7024)\n"
                     "\tlui $3,%%hi(D_801B7008)\n"
                     "\tlw $2,%%lo(D_801B7024)($16)\n"
                     "\tlw $4,%%lo(D_801B7020)($17)\n"
                     "\tlw $3,%%lo(D_801B7008)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_801A114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801B7020)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801B7024)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801B7024)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

extern u8 *D_801B7008;
extern u8 *D_801B7020;
extern s32 D_801B7024;
extern void *func_801A11DC__p22b6(s16) __asm__("func_801A11DC");
extern void *func_801A114C__p22b6(s32) __asm__("func_801A114C");
extern s32 func_801A1674__p22b6(s16) __asm__("func_801A1674");

void func_801ADC38(void) {
    s32 n;
    u8 *p;
    u8 *p2;
    s32 r;
    s32 newc;

    n = *(s16 *)(D_801B7024 + 2);
    *(s32 *)(D_801B7020 + 0xB8) = n;
    p = func_801A11DC__p22b6(n);
    func_801A114C__p22b6(D_801B7008[0x42]);
    p2 = D_801B7020;
    p2[0x1C] = 4;
    *(u32 *)(p2 + 0xCC) = (*(u32 *)(p2 + 0xCC) & 0x02000000) | 0x20000000;
    n = *(s16 *)(p + 0x8E);
    *(s32 *)(D_801B7020 + 0xBC) = func_801A1674__p22b6(n);
    *(s32 *)(D_801B7020 + 0xC0) = func_801A1674__p22b6(n);
    r = func_801A1674__p22b6(n);
    newc = D_801B7024 + 4;
    p2 = (u8 *)(D_801B7020 + 0xC4);
    *(s32 *)p2 = r;
    D_801B7024 = newc;
}

void func_801ADD00(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801ADD00_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801B7020;
    u8 *src = (u8 *)D_801B7024;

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
    ((func_801ADD00_C0 *) dst)->unkC0 = v0 | t1;
    D_801B7020[0x18] = 0;
    func_801A114C__p22b6(*((u8 *) (D_801B7008 + 0x42)));
    D_801B7024 = D_801B7024 + 0x10;
}

void func_801ADDCC(void) {
}

void func_801ADDD4(void) {
    s32 var_v1 = *(s16 *)((u8 *)D_801B7024 + 2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)(D_801B7020 + 0xE1) = (u8)var_v1;
    D_801B7024 = (s32)((u8 *)D_801B7024 + 4);
}

void func_801ADE14(void) {
    extern u8 *D_801B7020__ade14 __asm__("D_801B7020");
    extern s32 D_801B7024__ade14 __asm__("D_801B7024");
    extern void SetFarColor__ade14(s16, s16, s16) __asm__("SetFarColor");
    extern void SetFogNear__ade14(s16, s16) __asm__("SetFogNear");
    u8 **pg = &D_801B7020__ade14;
    u8 *e = *pg;

    SetFarColor__ade14(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear__ade14(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801B7024__ade14 += 2;
}

void func_801ADE7C(void) {
    extern u8 *D_801B7020__ade7c __asm__("D_801B7020");
    extern s32 D_801B7024__ade7c __asm__("D_801B7024");
    extern void SetFarColor__ade7c(s16, s16, s16) __asm__("SetFarColor");
    extern void SetFogFar__ade7c(s16, s16) __asm__("SetFogFar");
    u8 **pg = &D_801B7020__ade7c;
    u8 *e = *pg;

    SetFarColor__ade7c(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar__ade7c(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801B7024__ade7c += 2;
}

void func_801ADEE4(void) {
    extern s32 D_801B7024;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801B7024;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801B7024 = d;
}

__asm__(".globl func_801ADEFC\nfunc_801ADEFC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C43701C\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801B\n\t.word 0x8C43700C\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801B\n\t.word 0x8C476AA4\n\t.word 0x3C02801B\n\t.word 0x244670B0\n\t.word 0x8CE8001C\n\t.word 0x3C02801B\n\t.word 0x00E82021\n\t.word 0x24477030\n\t.word 0x2408FFFF\n\t.word 0x3C02801B\n\t.word 0xAC640090\n\t.word 0xAC447020\n\t.L801ADF5C:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801B\n\t.word 0x8CC37014\n\t.word 0x3C02801B\n\t.word 0xA0407030\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801B\n\t.word 0xAC600040\n\t.word 0x8C44701C\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0407EEC\n\t.word 0x3C02801B\n\t.word 0x8C437008\n\t.word 0x240200FF\n\t.word 0xA0827EED\n\t.word 0x3C02801B\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C42700C\n\t.word 0x3C03801B\n\t.word 0xA04000A2\n\t.word 0x8CC27014\n\t.word 0x246779B0\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801AE010:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C837014\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C477020\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801AE040:\n\t.word 0xACE00000\n\t.word 0x8C827014\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801AE060:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C427020\n\t.word 0x0C06B8D7\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D027014\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801AE09C:\n\t.word 0x8D037014\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42700C\n\t.word 0x8C637020\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801ADEFC();                                  /* extern */
extern s16 *D_801B701C;

void func_801AE128(void) {
    *D_801B701C = 1;
    func_801ADEFC();
}

__asm__(".globl func_801AE154\nfunc_801AE154:\n\t.word 0x3C02801B\n\t.word 0x8C43700C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801B\n\t.word 0x3C11801B\n\t.word 0x8E137024\n\t.word 0x8E327020\n\t.word 0x24820001\n\t.word 0x0C06B7BF\n\t.word 0xA06200D0\n\t.word 0x3C04801B\n\t.word 0x02601021\n\t.word 0xAE137024\n\t.word 0xAE327020\n\t.word 0x86730002\n\t.word 0x8C837008\n\t.word 0x00531021\n\t.word 0xAE027024\n\t.word 0xA0600044\n\t.word 0x8C827008\n\t.word 0x0806B891\n\t.word 0xA440003E\n\t.L801AE1D4:\n\t.word 0x3C02801B\n\t.word 0x24427030\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801AE1E4:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C42701C\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801B\n\t.word 0x8C437020\n\t.word 0x3C02801B\n\t.word 0xAC407024\n\t.word 0x3C02801B\n\t.word 0x8C447008\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801B\n\t.word 0x8C637014\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801AE244:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

extern u8 *D_801B700C__fAE264 __asm__("D_801B700C");
extern u8 *D_801B7014__fAE264 __asm__("D_801B7014");
extern void func_801AE33C(void);

void func_801AE264(void) {
    s32 timer = *(s16 *)(D_801B7014__fAE264 + 0x1A);

    if (timer > 0) {
        *(s16 *)(D_801B7014__fAE264 + 0x1A) = timer - 1;
        return;
    }
    func_801AE33C();
    if (*(s32 *)((u8 *)D_801B700C__fAE264 + 0x70) != 0) {
        *(s32 *)((u8 *)D_801B700C__fAE264 + 0x74) = 0;
        *(s32 *)((u8 *)D_801B700C__fAE264 + 0x70) = 0;
    }
}

void func_801AE2C8(void) {
    extern u8 *p700C__ae2c8 __asm__("D_801B700C");
    extern u8 *p7024__ae2c8 __asm__("D_801B7024");
    extern void func_801AE35C(u8);
    s32 v = *(u8 *)((u8 *)p700C__ae2c8 + 0xD0);

    if ((u32)v >= (u32)*(u8 *)((u8 *)p700C__ae2c8 + 0xD1)) {
        p7024__ae2c8 += *(s16 *)((u8 *)p7024__ae2c8 + 2);
        return;
    }
    *(u8 *)((u8 *)p700C__ae2c8 + 0xD0) = (u8)(v + 1);
    func_801AE35C((u8)v);
    p7024__ae2c8 += 4;
}

void func_801AE33C(void) {
    extern u8 *D_801B701C__p74 __asm__("D_801B701C");
    extern u8 *D_801B7014;
    u8 *p74 = D_801B701C__p74;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801B7014;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

__asm__(".globl func_801AE35C\nfunc_801AE35C:\n\t.word 0x3C02801B\n\t.word 0x8C43700C\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801B\n\t.word 0x8C647014\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C647014\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C627014\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801AE3C4:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801B\n\t.L801AE3F8:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D227014\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D227014\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801AE434:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801AE440:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C827014\n\t.word 0x8C637020\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C827014\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801AE468\nfunc_801AE468:\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801AE490:\n\t.word 0x3C06801B\n\t.word 0x8CC57008\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24427030\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801AE4D0:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC47008\n\t.word 0x8C43700C\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA27020\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801AE504:\n\t.word 0x8C447008\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C657020\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x04600016\n\t.word 0xAC437024\n\t.L801AE52C:\n\t.word 0x3C04801B\n\t.word 0x8C837008\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827008\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801AE564:\n\t.word 0x8C437008\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806B924\n\t.word 0xA0620044\n\t.L801AE580:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806B94B\n\t.word 0xA464000C\n\t.L801AE5B4:\n\t.word 0x3C11801B\n\t.L801AE5B8:\n\t.word 0x3C10801B\n\t.word 0x8E227024\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E027008\n\t.word 0x2463F138\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067008\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C457020\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E237024\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806B94B\n\t.word 0xAC430000\n\t.L801AE648:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801B7008;
extern s32 D_801B7024;
void func_801AE660(void) {
    u8 *p = D_801B7008;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B7024 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801AE68C_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801AE68C_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801AE68C_Q;

extern func_801AE68C_P *D_801B7008_pA __asm__("D_801B7008");
extern func_801AE68C_Z *D_801B7020_pA __asm__("D_801B7020");
extern func_801AE68C_Q *D_801B7014_pA __asm__("D_801B7014");
extern s32 D_801B7024_pA __asm__("D_801B7024");
extern u16 D_801B79B0_pA[] __asm__("D_801B79B0");

void func_801AE68C(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801B7008_pA->f43 == 0) {
        D_801B7020_pA->f0 = 0;
        D_801B7020_pA->f4 = 0;
        D_801B7020_pA->f8 = 0;
        D_801B7020_pA->fC = 0;
        val = D_801B7008_pA->f42;
        func_801A1030(val);
        func_801A10EC(val);
        D_801B7014_pA->f18 = D_801B7014_pA->f18 - 1;
        table = D_801B79B0_pA;
        D_801B7008_pA->f3E = D_801B7020_pA->fC8;
        D_801B7024_pA = 0;
        D_801B7008_pA->f44 = D_801B7008_pA->f44 - 1;
        val = D_801B7020_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801B7024_pA = 0;
        *(s16 *)&D_801B7008_pA->f3E = -0x8000;
    }
}

void func_801AE788(void) {
    extern u8 *D_801B700C__ae788 __asm__("D_801B700C");

    if (func_801A11DC(*(s16 *)((u8 *)D_801B7024 + 2)) == *(s32 *)((u8 *)D_801B700C__ae788 + 0x90)) {
        func_801AE68C();
    } else {
        *(u16 *)(D_801B7008 + 0x3E) = 0x80;
    }
}

void func_801AE7EC(void) {
}

void func_801AE7F4(void) {
    if (*D_801B700C & 0x8000) {
        D_801B7024 += 4;
    } else {
        D_801B7024 += *(s16 *)(D_801B7024 + 2);
    }
}

void func_801AE84C(void) {
    if (*D_801B700C & 0x8000) {
        D_801B7024 += *(s16 *)(D_801B7024 + 2);
    } else {
        D_801B7024 += 4;
    }
}

extern s32 D_801B7024;

void func_801AE8A4(void) {
    D_801B7024 += 4;
}

void func_801AE8BC(void) {
    /* u16 cast keeps the flag load unsigned (lhu), as in the original. */
    if (*(u16 *)D_801B700C & 0x2000) {
        D_801B7024 += 4;
    } else {
        D_801B7024 += *(s16 *)(D_801B7024 + 2);
    }
}

extern s32 D_801B7024__801AE914 __asm__("D_801B7024");
extern u8 *D_801B7020__801AE914 __asm__("D_801B7020");
extern u8 *D_801B7008__801AE914 __asm__("D_801B7008");
extern s32 func_801A16CC__801AE914(s16) __asm__("func_801A16CC");
void func_801AE914(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801B7024__801AE914;
    v = func_801A16CC__801AE914(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801B7020__801AE914 + 0xC8);
    D_801B7024__801AE914 = D_801B7024__801AE914 + 4;
    if (r != 0) {
        *(s16 *)(D_801B7008__801AE914 + 0x3E) = r;
    }
}

void func_801AE988(void) {
    extern u8 *D_801B7014__e988 __asm__("D_801B7014");
    s32 v = *(s16 *)(D_801B7024 + 2);
    u8 *t = D_801B7014__e988;
    u8 i = *(u8 *)(D_801B7020 + 0x1B);

    v *= *(u8 *)(t + i + 0xCC);
    D_801B7024 += 4;
    *(u16 *)(D_801B7008 + 0x3E) = v << 7;
}

void func_801AE9D8(void) {
    extern u8 *D_801B7004, *D_801B7020;
    extern s32 D_801B7024;
    extern void func_801A1638(void);
    *(u32 *)(D_801B7004 + 0xF0) = *(u32 *)(D_801B7020 + 0xC4);
    func_801A1638();
    D_801B7024 += 2;
}

__asm__(".globl func_801AEA1C\nfunc_801AEA1C:\n\t.word 0x3C02801B\n\t.word 0x8C427008\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801AEA3C:\n\t.word 0x3C06801B\n\t.word 0x8CC57008\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24427030\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801AEA7C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC47008\n\t.word 0x8C43700C\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA27020\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801AEAB0:\n\t.word 0x8C447008\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C657020\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x1C600016\n\t.word 0xAC437024\n\t.L801AEAD8:\n\t.word 0x3C04801B\n\t.word 0x8C837008\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827008\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801AEB10:\n\t.word 0x8C437008\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BA8F\n\t.word 0xA0620044\n\t.L801AEB2C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BAB6\n\t.word 0xA464000C\n\t.L801AEB60:\n\t.word 0x3C11801B\n\t.L801AEB64:\n\t.word 0x3C10801B\n\t.word 0x8E227024\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E027008\n\t.word 0x2463F138\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067008\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C457020\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E237024\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BAB6\n\t.word 0xAC430000\n\t.L801AEBF4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801AEC0C(void) {
    extern s16 * D_801B700C;
    (*(u16 *)((u8 *)((u8 *)D_801B700C) + 0xA0)) = 0x233;
}
