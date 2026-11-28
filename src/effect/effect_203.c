/**
 * @file effect_203.c
 * @brief Cerberus Summon (Counter Rockets)
 */
#include "common.h"
#include "psxsdk/inline_c.h"

extern void *func_801913B4(u16);
extern u8 *D_801C3BF0;
extern s32 D_801C3BF4;
extern u8 *D_801C3BD4;
extern void *func_800B3698(s32);
extern s32 SquareRoot0(s32);
extern s32 ratan2(s32, s32);
extern s32 D_801A17A8[];
extern u8 D_801C4ABE__nw53_203 __asm__("D_801C4ABE");
extern u8 D_801C4AC0__nw53_203[] __asm__("D_801C4AC0");
extern void func_800BB024__nw53_203(u16 *, s32) __asm__("func_800BB024");
extern void func_800BB0DC__nw53_203(u16 *, s32) __asm__("func_800BB0DC");


typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;


s32 func_80190000__impl(void) __asm__("func_80190000");
s32 func_80190000__impl(void) {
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
        "	lui	$v0,0x801a\n"
        "	addiu	$v0,$v0,8328\n"
        "	lui	$v1,0x801c\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,13936($v1)\n"
        "	lui	$v0,0x801c\n"
        "	addiu	$v0,$v0,21312\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,13936\n"
        "	jal 0x0019008C\n"
        "	sw	$v0,4($v1)\n"
        "	jal 0x001A14B8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$s0,0x801c\n"
        "	jal 0x001A09D4\n"
        "	addiu	$s0,$s0,13920\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$a1,0x801c\n"
        "	addiu	$a1,$a1,13904\n"
        "	li	$a2,16\n"
        "	jal 0x000B2A00\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a3,1\n"
        "	move	$a0,$s0\n"
        "	lui	$a1,0x8019\n"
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

void func_8019008C(u8 *arg0) {
    extern void func_80190184(void), func_801900DC(void), func_80190234(void), func_80190214(void);
    extern u8 *D_801C3BDC;
    func_80190184();
    *(u8 **)((u8 *)D_801C3BDC + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801C3BDC + 0xBC) = 0;
    func_801900DC();
    func_80190234();
    func_80190214();
}


extern s16 *D_801C3BDC;

void func_801900DC(void) {
    *D_801C3BDC = 0x5C00;
}

s32 PadInit(s32);                                       /* extern */
s32 ResetCallback();                                  /* extern */
s32 ResetGraph(s32);                                    /* extern */

void func_801900F0(void) {
    ResetCallback();
    PadInit(0);
    ResetGraph(0);
}

s32 InitGeom();                                       /* extern */
s32 PadInit(s32);                                       /* extern */
s32 ResetCallback();                                  /* extern */
s32 ResetGraph(s32);                                    /* extern */
s32 func_80190234();                                  /* extern */
s32 srand(s32);                                         /* extern */
extern s16 *D_801C3BDC;

void func_80190120(void) {
    if (*D_801C3BDC & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_80190234();
}

void func_80190184(void) {
    extern u8 *D_801C3BD4__f184 __asm__("D_801C3BD4");
    extern u8 *D_801C3BD8__f184 __asm__("D_801C3BD8");
    extern u8 *D_801C3BDC__f184 __asm__("D_801C3BDC");
    extern u8 *D_801C3BE0__f184 __asm__("D_801C3BE0");
    extern u8 *D_801C3BE4__f184 __asm__("D_801C3BE4");
    extern u8 *D_801C3BE8__f184 __asm__("D_801C3BE8");
    extern u8 *D_801C3BEC__f184 __asm__("D_801C3BEC");
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801C3BD4__f184 = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801A17A8[2];
    D_801C3BD8__f184 = p;
    *(s32 *)(p + 8) = t1;
    D_801C3BDC__f184 = t1;
    t2 = D_801A17A8[3];
    *(s32 *)(p + 0xC) = t2;
    D_801C3BE0__f184 = t2;
    t3 = D_801A17A8[4];
    *(s32 *)(p + 0x10) = t3;
    D_801C3BE4__f184 = t3;
    t4 = D_801A17A8[5];
    *(s32 *)(p + 0x14) = t4;
    D_801C3BE8__f184 = t4;
    t5 = D_801A17A8[6];
    *(s32 *)(p + 0x18) = t5;
    D_801C3BEC__f184 = t5;
}



void func_80190214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_80190234\nfunc_80190234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0643CF\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x24463D00\n\t.word 0x24040007\n\t.L80190250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801C\n\t.word 0x34634000\n\t.word 0x8C443BDC\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801C\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C423BD8\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801C\n\t.word 0x8C433BE4\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801C\n\t.word 0x8C473670\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801A\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24661518\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C621518\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801C\n\t.word 0xA4433D30\n\t.word 0x24423D30\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801C\n\t.word 0x24423D20\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801C\n\t.word 0xAC450008\n\t.word 0x3C02801C\n\t.word 0x24704740\n\t.word 0x8C443BD4\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801903A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801C\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC53BDC\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801C\n\t.word 0x8C433BE8\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L80190488:\n\t.word 0x3C02801C\n\t.word 0x8C433BEC\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C423BEC\n\t.word 0x8CC53BDC\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801C\n\t.word 0xAC433C80\n\t.word 0x8C840004\n\t.word 0x3C02801C\n\t.word 0xAC433C00\n\t.word 0xA0A000D0\n\t.word 0x8CC33BDC\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0xA0404ABC\n\t.word 0x240200FF\n\t.word 0xA0624ABD\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} func_80190500_Globals;

void func_80190500(void) {
    extern u8 D_801C48C0[];
    extern u8 D_801C4980[];
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((func_80190500_Globals *)D_801C3BDC)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((func_80190500_Globals *)D_801C3BDC)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801C48C0, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801C48C0 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C4980, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C4980 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801C48C0 + 0x74) = 1;
        *(u8 *)(D_801C48C0 + 0x18) = 1;
        *(u16 *)(D_801C4980 + 0x1E) = 8;
        *(u16 *)(D_801C4980 + 0xA) = 8;
        *(u16 *)(D_801C4980 + 0x22) = 0xE0;
        *(u16 *)(D_801C4980 + 0xE) = 0xE0;
    }
}

s32 func_80190600(void) {
    return 0;
}

typedef struct {
    u8 pad000[0x40];
    u32 unk40;
    u8 pad042[8];
    u32 unk4C;
} func_80190608_State;

typedef struct { u16 unk0, unk2, unk4; } func_80190608_Shorts;
typedef struct { s32 unk0, unk4, unk8; } func_80190608_Longs;

void func_80190608(void) {
    extern func_80190608_State *D_801C3BDC__st __asm__("D_801C3BDC");
    extern func_80190608_Shorts D_801C3D30;
    extern func_80190608_Longs D_801C3D20;
    s32 control;
    s32 flags;

    flags = D_801C3BDC__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801C3BDC__st->unk40;
        if (control & 0x8000) {
            D_801C3D30.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801C3D30.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801C3D30.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801C3D30.unk0 += 0x20;
        }
        if (control & 4) {
            D_801C3D30.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801C3D30.unk4 += 0x20;
        }
        if (control & 1) {
            D_801C3D20.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801C3D20.unk8 += 0x20;
        }
    }
    flags = D_801C3BDC__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801C3BDC__st->unk40;
        if (control & 0x8000) {
            D_801C3D20.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801C3D20.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801C3D20.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801C3D20.unk4 += 0x100;
        }
        if (control & 1) {
            D_801C3D20.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801C3D20.unk8 += 0x100;
        }
        if (control & 4) {
            D_801C3D20.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801C3D20.unk8 += 0x10;
        }
    }
}

s32 func_80190850(void) {
    extern s16 * D_801C3BDC;
    return (*(u8 *)((u8 *)((u8 *)D_801C3BDC) + 0x61)) & 1;
}

typedef struct {
    u8 pad000[0x4A];
    u16 unk4A;
} func_80190868_S60;
typedef struct {
    u8 pad000[0xC4];
    u8 *unkC4;
} func_80190868_S64;
typedef struct {
    u8 pad000[2];
    s16 unk2;
} func_80190868_Slot;
extern func_80190868_S60 *D_801C3BD8__80190868 __asm__("D_801C3BD8");
extern func_80190868_S64 *D_801C3BDC__80190868 __asm__("D_801C3BDC");
extern func_80190868_Slot *volatile D_801C3BF4__80190868 __asm__("D_801C3BF4");
extern void func_800C4764(u8 *, s32, s32);

void func_80190868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_80190868_Slot *cur asm("v1");
    table = D_801C3BDC__80190868->unkC4;
    offset = (D_801C3BD8__80190868->unk4A >> 9) * 4;
    cur = D_801C3BF4__80190868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801C3BF4__80190868 = (func_80190868_Slot *)((u8 *)D_801C3BF4__80190868 + 4);
}

void func_801908D8(void) {
    extern u8 D_801C4ABC;
    extern u8 *D_801C3BD8;
    extern s16 *D_801C3BDC;
    extern s32 D_801C3BF4;
    extern u8 D_800F1B7C;
    extern u8 *D_801C3BF0;
    extern s32 func_80190B44(s32);
    extern void func_800C49A8(s32, s32, s32);
    s32 v;

    if (D_801C4ABC != 0) goto block_2;
    {
        u8 **pp60 = &D_801C3BD8;
        u8 *p60;
        s32 p64;
        s32 a1val;

        v = func_80190B44(*(u16 *)(*pp60 + 0x4A) >> 9 & 0xF);
        p64 = (s32)D_801C3BDC;
        p60 = *pp60;
        a1val = p64 + 0xA3;
        if (*(u16 *)(p60 + 0x4A) & 0x8000) {
            D_800F1B7C = 0;
        }
        func_800C49A8(v, a1val, v);
        D_801C3BF4 += 2;
    }
    return;
block_2:
    *(s16 *)(D_801C3BD8 + 0x3E) = *(u16 *)(D_801C3BF0 + 0xC8);
}

void func_8019098C(void) {
    extern s16 *D_801C3BDC;
    extern u8 *D_801C3BD8;
    extern s32 D_801C3BF4;

    if (*(u8 *)((u8 *)D_801C3BDC + 0xA3) == 0) {
        *(s16 *)(D_801C3BD8 + 0x3E) = *(u16 *)(D_801C3BF0 + 0xC8);
        return;
    }
    D_801C3BF4 += 2;
}

void func_801909DC(void) {
    extern u8 *D_801C3BD8;
    extern s32 D_801C3BF4;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801C3BD8 + 0x4A) >> 9);
    D_801C3BF4 += 2;
}

void func_80190A20(void) {
    extern u8 *D_801C3BD8;
    extern s32 D_801C3BF4;
    s32 v = *(u16 *)(D_801C3BD8 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801C3BF4 += 0x2;
}

void func_80190A64(void) {
}

void func_80190A6C(void) {
}

void func_80190A74(void) {
    extern u8 *D_801C3BD8;
    extern s32 D_801C3BF4;
    extern void sndCmdC1(s32, s32, s32);
    extern void func_8009B0F8(s32);
    s32 v = *(s16 *)(D_801C3BF4 + 2);

    if (*(u16 *)(D_801C3BD8 + 0x4A) & 0x8000) {
        sndCmdC1(0, v, 0);
    } else {
        func_8009B0F8(v);
    }
    D_801C3BF4 += 4;
}

void func_80190AD8(void) {
    extern u8 *D_801C3BD8;
    extern s32 D_801C3BF4;
    extern void sndDisableReverb(s32);
    extern void sndEnableReverb(s32);

    if (*(u16 *)(D_801C3BD8 + 0x4A) & 0x8000) {
        sndDisableReverb(2);
        sndDisableReverb(3);
    } else {
        sndEnableReverb(2);
        sndEnableReverb(3);
    }
    D_801C3BF4 += 2;
}

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
} func_80190B44_Entry;

typedef struct {
    s32 unk0;
} func_80190B44_Data;

typedef struct {
    u8 pad0[0xB0];
    u8 *unkB0;
    u8 padB4[4];
    u8 *unkB8;
} func_80190B44_State;

extern func_80190B44_State *D_801C3BDC__b44 __asm__("D_801C3BDC");
extern s32 D_801C3670__b44[] __asm__("D_801C3670");

s32 func_80190B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801C3BDC__b44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801C3670__b44[value];
    base = p + ((func_80190B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_80190B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801C3BDC__b44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_80190BAC\nfunc_80190BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064061\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E033BDC\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801C\n\t.word 0x8C633BD8\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E023BDC\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801C\n\t.word 0x8C433BE8\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L80190C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E033BDC\n\t.word 0x08064314\n\t.word 0xA0620035\n\t.L80190C44:\n\t.word 0x8E023BDC\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L80190C50:\n\t.word 0x3C04801C\n\t.word 0x8C833BD8\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D3BD8\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801C\n\t.word 0xADA30038\n\t.word 0xAC4A3D80\n\t.word 0x8D890004\n\t.word 0x244B3D80\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801C\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801C\n\t.word 0xAD63001C\n\t.word 0x244B3D40\n\t.word 0xAC4A3D40\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E043BDC\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E023BDC\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801C\n\t.word 0x0C064182\n\t.word 0x00000000\n\t.L80190D98:\n\t.word 0x8E023BDC\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E023BDC\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0C068345\n\t.word 0x00000000\n\t.word 0x0C064C87\n\t.word 0x00000000\n\t.word 0x0C0684B2\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.L80190DD8:\n\t.word 0x3C02801C\n\t.word 0x8C423BE8\n\t.word 0x8C633BD8\n\t.word 0xA4400004\n\t.word 0x0C06685E\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E023BDC\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C064085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801C\n\t.word 0x8C423BEC\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_80190E50(void) {
    func_80190214();
}

void func_80190E70(void) {
    extern s32 D_801A177C;
    extern void *D_801C3BD4__e70 __asm__("D_801C3BD4");
    s32 *var_v1 = &D_801A177C;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_801C3BD4__e70 + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = &D_801A177C;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_801C3BD4__e70 + 0xF0);
            return;
        }
    }
}

void func_80190EF4(void) {
    extern u8 D_801A177C[];
    extern u8 *D_801C3BD4;
    u32 *p = (u32 *)D_801A177C;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801C3BD4 + 0xF0)) { *p = 0; return; } }
}

extern u8 D_801A177C[];

void func_80190F3C(void) {
    s32 *p = &D_801A177C;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}

void func_80190F60(void) {
}

void func_80190F68(void) {
}

void func_80190F70(s32 arg0) {
    extern u8 *D_801C3BD4;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C3BD4)[4]++;
    }
}

typedef struct {
    u8 pad0[0x90];
    u32 unk90;
} func_80190FB4_Base;

typedef struct {
    u32 unk0;
    u32 unk4[63];
} func_80190FB4_Words;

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
} func_80190FB4_Fields;

typedef union {
    func_80190FB4_Words words;
    func_80190FB4_Fields fields;
} func_80190FB4_Entry;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
} func_80190FB4_SourceC;

typedef struct {
    u8 pad0[0x1C];
    u16 unk1C;
} func_80190FB4_Source94;

void func_80190FB4(s32 arg0) {
    extern func_80190FB4_Base *D_801C3BDC__90fb4 __asm__("D_801C3BDC");
    extern func_80190FB4_SourceC *D_801C3BEC__90fb4 __asm__("D_801C3BEC");
    extern func_80190FB4_Source94 *D_801C3BE4__90fb4 __asm__("D_801C3BE4");
    func_80190FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_80190FB4_Entry *)((arg0 << 8) + D_801C3BDC__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801C3BEC__90fb4->unkC;
    entry->fields.unkCA = D_801C3BEC__90fb4->unkE;
    entry->fields.unk9A = D_801C3BE4__90fb4->unk1C;
}

extern u8 D_801C3C00[];
extern s16 D_801C4580[];

void func_80191030(s32 arg0) {
    s32 i;
    s32 m;
    s32 t0;
    u8 *base;
    s32 v0;
    s32 v1;
    s32 key;

    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801C3C00;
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
    v0 = (s32)D_801C4580;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801C3BDC;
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

extern u8 D_801C3C80[];
extern u8 D_801C3C80[];
extern void func_801910EC(s32 arg0);

void func_801910EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801C3C80);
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


extern u8 D_801C3C80[];
void func_8019114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801C3C80;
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

extern u8 *D_801C3BF0__b3alias __asm__("D_801C3BF0");
extern u8 *D_801C3BD8__b3alias __asm__("D_801C3BD8");
extern u8 D_801C3C80__b3alias[] __asm__("D_801C3C80");

void func_80191188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;
    u8 val;

    *(u8 *)(D_801C3BF0__b3alias + 0x1C) = arg0;
    val = *(u8 *)(D_801C3BD8__b3alias + 0x42);
    i = 0;
    base = D_801C3C80__b3alias;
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
} func_801911DC_State;

typedef struct {
    u8 pad0[0x90];
    u32 unk90;
} func_801911DC_Base;

typedef struct {
    u8 pad0[0x12];
    u16 unk12;
    u16 unk14;
    u16 unk16;
} func_801911DC_Entry;

s32 func_801911DC(s16 arg0) {
    extern func_801911DC_State *D_801C3BF0__11dc __asm__("D_801C3BF0");
    extern func_801911DC_Base *D_801C3BDC__11dc __asm__("D_801C3BDC");
    extern s8 D_801C3C00__11dc[] __asm__("D_801C3C00");
    s32 temp_a0;
    s32 var_a1;
    s32 var_a2;
    s8 *var_a3;
    s32 target;
    func_801911DC_Entry *temp_v1;
    func_801911DC_Entry *var_v1;

    var_a2 = arg0 & 0xFFFF;
    if (var_a2 > 0xFFEF) {
        var_a2 = ~var_a2 & 3;
        if (var_a2 == 0) {
            var_a2 = D_801C3BF0__11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801C3BF0__11dc->unk16;
            goto block_14;
        }
        var_a3 = D_801C3C00__11dc;
        target = D_801C3BF0__11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801911DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801C3BDC__11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801C3C00__11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801C3BF0__11dc->unk1B;
    }
block_14:
    var_a3 = D_801C3C00__11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801911DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801C3BDC__11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801911DC_Entry *)D_801C3BDC__11dc->unk90;
block_return:
    return (s32)var_v1;
}

s32 func_80191324__impl(void) __asm__("func_80191324");
s32 func_80191324__impl(void) {
    register s32 a0r __asm__("a0");
    register s32 v1r __asm__("v1");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a0,2\n"
        "	lui	$v0,0x801c\n"
        "	lui	$v1,0x801c\n"
        "	lw	$v0,15344($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a1,$v1,17792\n"
        "	lhu	$v1,18($v0)\n"
        "	addu	$v0,$a1,$a0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_80191324_7:\n"
        "	lhu	$v0,0($v0)\n"
        "	nop\n"
        "	beq $2,$3,.Lfunc_80191324_31\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,2\n"
        "	slti	$v0,$a0,128\n"
        "	bne $2,$0,.Lfunc_80191324_7\n"
        "	addu	$v0,$a1,$a0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a0,2\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_80191324_16:\n"
        "	addu	$v0,$a1,$a0\n"
        "	lhu	$v0,0($v0)\n"
        "	nop\n"
        "	beq $2,$0,.Lfunc_80191324_26\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801c\n"
        "	addiu	$a0,$a0,2\n"
        "	slti	$v0,$a0,128\n"
        "	bne $2,$0,.Lfunc_80191324_16\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801c\n"
        "	li	$a0,126\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_80191324_26:\n"
        "	lw	$v0,15344($v0)\n"
        "	nop\n"
        "	lhu	$v1,18($v0)\n"
        "	addu	$v0,$a1,$a0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sh	$v1,0($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_80191324_31:\n"
        "	sll	%0,%0,0x4\n"
        "	lui	$v0,0x801c\n"
        "	addiu	%1,$v0,15744\n"
        : "+r"(a0r), "+r"(v1r) : : "memory");
    return a0r + v1r;
}
__asm__(".set\treorder");

__asm__(".globl func_801911DC__nw55b5\nfunc_801911DC__nw55b5 = 0x801911DC");
__asm__(".globl D_8010A500__nw55b5\nD_8010A500__nw55b5 = 0x800FA500");
extern s16 D_8010A500__nw55b5;
extern void *func_801911DC__nw55b5();
extern u16 D_801C4580__nw55b5[] __asm__("D_801C4580");
extern u8 D_801C3D80__nw55b5[] __asm__("D_801C3D80");

extern void *func_801913B4__nw55b5(s32) __asm__("func_801913B4");
void *func_801913B4__nw55b5(s32 arg0) {
    u8 *head = func_801911DC__nw55b5(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801C4580__nw55b5;


    while (1) {
        if (*(u16 *)(p + i) == key) break;
        __asm__ volatile("" ::: "memory");
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801C3D80__nw55b5;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_8010A500__nw55b5;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_80191440\nfunc_80191440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x24454740\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L80191488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801C\n\t.word 0x8EB03BD4\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L8019150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L80191520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191560:\n\t.word 0x8EA53BD4\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08064563\n\t.word 0x3C02801C\n\t.L80191574:\n\t.word 0x3C02801C\n\t.word 0x8C453BD4\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801C\n\t.L8019158C:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L80191598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801915C0(s32 *arg0, s32 *arg1) {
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

extern s16 * D_801C3BDC;

u8 * func_80191604(s32 arg0) {
    u8 *p = ((u8 *)D_801C3BDC);
    u32 old = *(u32 *)(p + 0x74);
    if ((arg0 & 3) != 0) {
        arg0 += 4;
        arg0 &= ~3;
    }
    *(u32 *)(p + 0x74) = old + arg0;
    return (u8 *)(old);
}

void func_80191638(void) {
    extern s16 * D_801C3BDC;
    extern u8 * D_801C3BD4;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801C3BDC) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801C3BD4) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801C3BDC) + 0x74)) = var_v1;
}

extern s32 rand(void);

s32 func_80191674(s32 arg0) {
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

s32 func_801916CC(s32 arg0) {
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
} func_801916FC_Entry;

typedef struct {
    s32 unk0;
    s32 unk4;
} func_801916FC_Data;

typedef struct {
    u8 pad0[0xAC];
    u8 *unkAC;
} func_801916FC_State;

extern func_801916FC_State *D_801C3BDC__916FC __asm__("D_801C3BDC");
extern u32 D_801C3670__916FC[] __asm__("D_801C3670");

u8 *func_801916FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = D_801C3BDC__916FC->unkAC + arg0;
    p = (u8 *)D_801C3670__916FC[*p];
    base = p + ((func_801916FC_Entry *)p)->unkC;
    p = (u8 *)(arg0 * 4 + (s32)base);
    return (u8 *)(((func_801916FC_Data *)p)->unk4 + (s32)base);
}

void func_80191748(void) {
}

void func_80191750(void) {
}

void func_80191758(void) {
}

void func_80191760(void) {
}

extern u8 *D_801C3BDC__91768 __asm__("D_801C3BDC");

s32 *func_80191768(u32 arg0) {
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801C3BDC__91768 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801C3670__916FC);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801C3BD4 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}


void func_801917B8(s32 arg0) {
    extern u8 *D_801C3BF0__17b8 __asm__("D_801C3BF0");
    extern u8 *D_801C3BD4__17b8 __asm__("D_801C3BD4");
    register u8 *var_a1 asm("$5") = (u8 *)arg0;
    register u32 a3arg asm("$7");
    s32 *ret;
    register u32 idx asm("$16");
    register u32 off asm("$16");
    register u8 *p asm("$4");
    register u32 high asm("$4");
    register u16 v asm("$2");
    u32 fc;

    p = D_801C3BF0__17b8;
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
        ret = func_80191768(callarg);
        var_a1 = D_801C3BD4__17b8;
        p50 = D_801C3BF0__17b8;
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
        ret = func_80191768(high >> 8);
        hip60 = (u32)D_801C3BD4__17b8;
        do { tmpRet = (s32)ret; off = idx * 8; off += (u32)tmpRet; } while (0);
        p60 = (u8 *)hip60;
        p50 = D_801C3BF0__17b8;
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
    func_80191188(5);
}

extern u8 *D_801C3BE4;
extern u8 D_801C4840[];
u8 *func_801918C4(void) {
    u8 *p = D_801C3BE4;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801C4840;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801C3BDC;
extern void func_800BB024(s32,s32);
s32 func_801918F0(s32 x, s32 y) {
    u8 *p=(u8*)D_801C3BDC; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

s32 func_80191938__impl(void) __asm__("func_80191938");
s32 func_80191938__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$t1,$a0\n"
        "	lui	$t0,0x801c\n"
        "	lui	$a0,0x801c\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,18496\n"
        "	lw	$v1,15332($t0)\n"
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
        "	lw	$v0,15332($t0)\n"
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

void func_80191938(s32, s32, s32);                      /* extern */

void func_801919C4(s32 arg0, s32 arg1) {
    func_80191938(arg0, arg1, 0x100);
}

void func_801919E4(s32 arg0) {
    extern u32 D_801C3670[];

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
    __asm__("lui $2, %%hi(D_801C3BDC)\n\t"
            "lui $3, %%hi(D_801C3BD4)\n\t"
            "lw $7, %%lo(D_801C3BDC)($2)\n\t"
            "lw $6, %%lo(D_801C3BD4)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801C3670;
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
        // Keep the final bit assembly in the original registers.
        __asm__("lhu $2,0(%1)\n\t"
                "lhu $3,2(%1)\n\t"
                "andi $2,$2,0xFC0\n\t"
                "srl $8,$2,6\n\t"
                "andi $3,$3,0x100\n\t"
                "sll $3,$3,16\n\t"
                "sra $3,$3,20\n\t"
                "lui $2,%%hi(D_801C3BF0)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2,%%lo(D_801C3BF0)($2)\n\t"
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
    s32 unk0;
} func_80191AA8_Data;

typedef struct {
    u8 pad0[0x9C];
    u8 *unk9C;
    u8 pad_A0[8];
    u8 *unkA8;
} func_80191AA8_State;

typedef struct {
    u8 pad0[0xF0];
    u8 *unkF0;
    u8 pad_F4[8];
    u8 *unkFC;
} func_80191AA8_Dest;

typedef struct {
    u8 pad0[8];
    s32 unk8;
} func_80191AA8_Entry;

void func_80191AA8(s32 arg0) {
    extern u32 D_801C3670__91AA8[] __asm__("D_801C3670");
    extern func_80191AA8_Dest *D_801C3BD4__91AA8 __asm__("D_801C3BD4");
    extern func_80191AA8_State *D_801C3BDC__91AA8 __asm__("D_801C3BDC");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801C3BDC__91AA8->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801C3670__91AA8[temp_a3];
    temp_v1 = temp_v0 + ((func_80191AA8_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_80191AA8_Data *)temp_v0)->unk0;
    D_801C3BD4__91AA8->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801C3BD4__91AA8->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801C3BDC__91AA8->unk9C);
}

extern u8 *D_801C3BDC__80191B14 __asm__("D_801C3BDC");
extern u8 *D_801C3BD4__80191B14 __asm__("D_801C3BD4");
extern u8 *D_801C3BF0__80191B14 __asm__("D_801C3BF0");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
void func_80191B14(s32 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801C3BDC)\n"
                     "\tlw $2,%%lo(D_801C3BDC)($2)\n"
                     "\tlui $7,%%hi(D_801C3BDC)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801C3BD4)\n"
                     "\tlw $8,%%lo(D_801C3BD4)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801C3BF0)($7)\n"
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

extern s16 * D_801C3BDC;

u32 func_80191B8C(s32 arg0) {
    u8 *p = *(u8 **)(((u8 *)D_801C3BDC) + 0x9C);
    u32 a = *(u16 *)(p + arg0 * 8);
    u32 b = *(u16 *)(p + arg0 * 8 + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

extern u8 *D_801C3BD4__c1f0c __asm__("D_801C3BD4");
extern void func_801919E4__c1f0c(void) __asm__("func_801919E4");
void func_80191BC4(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_801919E4__c1f0c();
    state = D_801C3BD4__c1f0c;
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

__asm__(".globl func_80191C64\nfunc_80191C64:\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L80191C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L80191CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L80191CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L80191CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L80191CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806473F\n\t.word 0x2404001F\n\t.L80191CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L80191CFC:\n\t.word 0x306203E0\n\t.L80191D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08064749\n\t.word 0x240503E0\n\t.L80191D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L80191D24:\n\t.word 0x30627C00\n\t.L80191D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08064753\n\t.word 0x24067C00\n\t.L80191D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L80191D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L80191D70:\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C064671\n\t.word 0x00000000\n\t.word 0x0806476D\n\t.word 0x00000000\n\t.L80191DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06464E\n\t.word 0x00000000\n\t.L80191DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_80191DC4(void) {
    register s32 color asm("a2") = *(s32 *)(D_801C3BD4 + 0xF0);
    register s32 rv asm("v1") = color & 0xFF;
    register s32 gv asm("a1");
    register s32 bv asm("a0");
    register s32 extract asm("v0");
    register s32 r asm("v1");
    register s32 g asm("a1");
    register s32 b asm("a0");
    register s32 prodR asm("v1");
    register s32 prod asm("v0");
    u8 *dst;
    s32 gs;
    s32 bs;

    // Channel values stay in the original registers across the scaling.
    extract = color & 0xFF00;
    __asm__("sra %0,%1,8" : "=r"(gv) : "r"(extract));
    extract = (u32)color >> 16;
    bv = extract & 0xFF;
    color &= 0xFF000000;
    prodR = rv * *(s32 *)(D_801C3BD4 + 0xF4);
    if (prodR < 0) prodR += 0xFF;
    r = prodR >> 8;
    if (r >= 0x100) { r = 0xFF; } else if (r <= 0) { r = 0; }
    prod = gv * *(s32 *)(D_801C3BD4 + 0xF4);
    if (prod < 0) prod += 0xFF;
    g = prod >> 8;
    if (g >= 0x100) { g = 0xFF; } else if (g <= 0) { g = 0; }
    prod = bv * *(s32 *)(D_801C3BD4 + 0xF4);
    if (prod < 0) prod += 0xFF;
    b = prod >> 8;
    if (b >= 0x100) { b = 0xFF; } else if (b <= 0) { b = 0; }
    gs = g << 8;
    bs = b << 16;
    dst = D_801C3BD4;
    *(u32 *)(dst + 0xFC) = r | gs | bs | color;
}

__asm__(".globl func_80191EE4\nfunc_80191EE4:\n\t.word 0x3C04801C\n\t.word 0x8C833BD4\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C833BD4\n\t.L80191F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L80191F24:\n\t.word 0x8C823BD4\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L80191F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647E1\n\t.word 0x240300FF\n\t.L80191F78:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L80191F84:\n\t.word 0x3C02801C\n\t.L80191F88:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80191FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647F4\n\t.word 0x240500FF\n\t.L80191FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L80191FD0:\n\t.word 0x3C02801C\n\t.L80191FD4:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80191FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064807\n\t.word 0x240400FF\n\t.L80192010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C423BD4\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

u32 func_80192040_impl(u32 arg0, u32 arg1) __asm__("func_80192040");
u32 func_80192040_impl(u32 arg0, u32 arg1) {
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

void func_801920C4(void) {
    extern u8 *D_801C3BD4;
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = *(s32 *)(D_801C3BD4 + 0xF0);
    if (var_a2 >= 0x100) {
        var_a2 = 0xFF;
    } else if (var_a2 < 0) {
        var_a2 = 0;
    }
    var_a1 = *(s32 *)(D_801C3BD4 + 0xF4);
    if (var_a1 >= 0x100) {
        var_a1 = 0xFF;
    } else if (var_a1 < 0) {
        var_a1 = 0;
    }
    var_v1 = *(s32 *)(D_801C3BD4 + 0xF8);
    if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
    } else if (var_v1 < 0) {
        var_v1 = 0;
    }
    *(s32 *)(D_801C3BD4 + 0xF8) = var_v1;
    *(s32 *)(D_801C3BD4 + 0xF0) = var_a2;
    *(s32 *)(D_801C3BD4 + 0xF4) = var_a1;
    *(s32 *)(D_801C3BD4 + 0xFC) = var_a2 | (var_a1 << 8) | (var_v1 << 16);
}

void func_8019218C(void) {
}

s32 func_80192194__impl(s32 arg0, s32 arg1, s32 arg2, s32 arg3) __asm__("func_80192194");
s32 func_80192194__impl(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801C3BD4__f2194 __asm__("D_801C3BD4");
    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);

    *(s32 *)(D_801C3BD4__f2194 + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

void *func_801921F8(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_801C3BD4;
    extern void CompMatrix(void *, void *, void *);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    u8 *p;
    u8 *base;
    u8 *temp_a0;
    u8 *temp_a1;
    u8 *p2;
    s16 temp_v1_2;
    s32 var_a1;

    var_a1 = arg1;
    p = *(u8 **)(arg0 + 4);
    *(s32 *)(D_801C3BD4 + 0xC0) = 0;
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
        *(s16 *)(D_801C3BD4 + 0xC4) = (s16)(((s32)*(s16 *)(p2 + 2) * arg2) >> 12);
    } else {
        *(s16 *)(D_801C3BD4 + 0xC4) = 0;
    }
    CompMatrix(arg3, temp_a1 + 0x10, D_801C3BD4 + 0xD0);
    SetRotMatrix(D_801C3BD4 + 0xD0);
    SetTransMatrix(D_801C3BD4 + 0xD0);
    RotTrans(D_801C3BD4 + 0xC0, D_801C3BD4 + 0xF0, D_801C3BD4 + 0xFC);
    return D_801C3BD4 + 0xD0;
}

extern s32 SquareRoot0(s32);
extern u8 *D_801C3BD4;
extern s32 VectorNormal(void *, void *);
extern void OuterProduct12(void *, void *, void *);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

void func_801922E8(s16 *arg0, s16 *arg1, u8 *arg2) {
    u8 *p;
    u8 *m;
    u8 *a;
    u8 *b;
    u8 *c;
    u8 *uninitialized;
    s32 temp0;

    p = D_801C3BD4;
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

s32 func_8019247C(s16 *arg0, s32 arg1) {
    extern s32 VectorNormal();
    u8 *m;
    u8 *a;
    s32 x;
    s32 y;
    s32 z;
    s32 result;

    m = D_801C3BD4 + 0xD0;
    x = ((s32 *)arg0)[0];
    y = ((s32 *)arg0)[1];
    z = ((s32 *)arg0)[2];
    while ((x < 0 ? -x : x) > 10000 || (y < 0 ? -y : y) > 10000 || (z < 0 ? -z : z) > 10000) {
        x = (x & 1) + x / 2;
        y = (y & 1) + y / 2;
        z = (z & 1) + z / 2;
    }
    *(s32 *)(m + 0x20) = x;
    *(s32 *)(m + 0x24) = y;
    *(s32 *)(m + 0x28) = z;
    a = m + 0x20;
    SquareRoot0(VectorNormal(a, a, z, x));
    *(s32 *)(m + 0x00) = *(s32 *)(m + 0x28);
    *(s32 *)(m + 0x08) = -*(s32 *)(m + 0x20);
    *(s32 *)(m + 0x04) = 0;
    VectorNormal(m, m);
    OuterProduct12(a, m, m + 0x10);
    VectorNormal(m + 0x10, m + 0x10);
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

s32 func_8019247C(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_80192628(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 temp_v0;

    *(s32 *)(D_801C3BD4 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C3BD4 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C3BD4 + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_8019247C((s16 *)(D_801C3BD4 + 0xF0), arg2);
    *(s32 *)(D_801C3BD4 + 0xF0) = -arg0[0];
    *(s32 *)(D_801C3BD4 + 0xF4) = -arg0[1];
    *(s32 *)(D_801C3BD4 + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801C3BD4 + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_801926E8(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801C3BD4;
    extern s32 func_80192194(s16, s16, s16, s16);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801C3BD4 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C3BD4 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C3BD4 + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_80192194(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801C3BD4 + 0xF4) = ~*(s32 *)(D_801C3BD4 + 0xF4) + 1;
    }
    *(s32 *)(D_801C3BD4 + 0xF8) = ~*(s32 *)(D_801C3BD4 + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_80192194(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_8019247C((s16 *)(D_801C3BD4 + 0xF0), arg2);
    return var_s0;
}

void func_80192818(u8 *arg0, s32 arg1) {
    u8 *temp = D_801C4AC0__nw53_203 + ((D_801C4ABE__nw53_203 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)(arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)(arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)(arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)(arg0 + 6);
    func_800BB024__nw53_203((u16 *)temp, arg1);
    D_801C4ABE__nw53_203++;
}

void func_80192894(u8 *arg0, s32 arg1) {
    u8 *temp = D_801C4AC0__nw53_203 + ((D_801C4ABE__nw53_203 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)(arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)(arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)(arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)(arg0 + 6);
    func_800BB0DC__nw53_203((u16 *)temp, arg1);
    D_801C4ABE__nw53_203++;
}

void func_80192910(void *arg0, s32 arg1, s32 arg2) {
    extern u8 D_801C4ABE;
    extern u8 D_801C4AC0[];
    extern void func_800BB140(u16 *, s32, s32, void *);
    u8 *temp = D_801C4AC0 + ((D_801C4ABE & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801C4ABE++;
}

void func_80192994(void) {
}


void *func_8019299C(void) {
    u8 *v0 = func_801913B4(*(u16 *)(D_801C3BF0 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C3BF0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801C3BF0 + 0x94;
}


extern u8 *D_801D43E4__801C3BF0h __asm__("D_801C3BF0");
extern u8 *D_801D43C8__801C3BD4h __asm__("D_801C3BD4");
void func_80192A48__clone(u8 * arg0) __asm__("func_80192A48");
void func_80192A48__clone(u8 * arg0) {
    extern void *func_801913B4(u16);
    extern void ScaleMatrix__2a48(void *, void *) __asm__("ScaleMatrix");
    u8 *v0 = func_801913B4(*(u16 *)(D_801D43E4__801C3BF0h + 0x9C));
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801D43E4__801C3BF0h + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801D43E4__801C3BF0h;
        u8 *p = D_801D43C8__801C3BD4h;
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

extern u8 *D_801C3BD4;
extern void ScaleMatrix(void *, void *);

void func_80192BB4(void) {
    u8 *v0 = func_801913B4(*(u16 *)(D_801C3BF0 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C3BF0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *dst = D_801C3BD4 + 0xD0;
        u8 *p = D_801C3BD4;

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

__asm__(".globl D_801C3BF0__a2ce8\nD_801C3BF0__a2ce8 = 0x801C3BF0");
__asm__(".globl D_801C3D00__a2ce8\nD_801C3D00__a2ce8 = 0x801C3D00");
__asm__(".globl D_801C3BD4__a2ce8\nD_801C3BD4__a2ce8 = 0x801C3BD4");
extern u8 *D_801C3BF0__a2ce8;
extern u8 *D_801C3BD4__a2ce8;
extern u8 D_801C3D00__a2ce8[32];

void func_80192CE8(void) {
    register u8 *m asm("v0");
    register u8 *state asm("a1");
    register u8 *prim asm("s0");
    register u8 *src asm("a2");

    m = func_801913B4(*(u16 *)(D_801C3BF0__a2ce8 + 0x9C));
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801C3D00__a2ce8);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    state = D_801C3BD4__a2ce8;
    prim = state + 0xE0;
    src = D_801C3BF0__a2ce8;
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

void func_80192E54(u8 *arg0, s32 arg1) {
    extern u8 *D_801C3BF0;
    extern u8 *D_801C3BD4;
    extern void *func_801913B4(u16);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void ScaleMatrix(void *, void *);
    u8 *m = func_801913B4(*(u16 *)(D_801C3BF0 + 0x9C));
    u8 *dst;

    SetRotMatrix(m);
    SetTransMatrix(m);
    RotTrans(arg0, D_801C3BD4 + 0xF4, D_801C3BD4 + 0xD4);
    dst = D_801C3BD4 + 0xE0;
    *(s32 *)dst = *(s32 *)m;
    *(s32 *)(dst + 4) = *(s32 *)(m + 4);
    *(s32 *)(dst + 8) = *(s32 *)(m + 8);
    *(s32 *)(dst + 12) = *(s32 *)(m + 12);
    *(s32 *)(dst + 16) = *(s32 *)(m + 16);
    *(s32 *)(D_801C3BD4 + 0xDC) = arg1;
    *(s32 *)(D_801C3BD4 + 0xD8) = arg1;
    *(s32 *)(D_801C3BD4 + 0xD4) = arg1;
    ScaleMatrix(dst, D_801C3BD4 + 0xD4);
}

void func_80192F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801C3BD4;
    void func_80191440(s32, s32);
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_80191440(arg1, arg3);
    temp_v0 = func_801913B4(*(u16 *)(D_801C3BF0 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801C3BD4 + 0xF4, D_801C3BD4 + 0xC0);
    MulMatrix2(temp_v0, D_801C3BD4 + 0xE0);
    *(s32 *)(D_801C3BD4 + 0xC8) = arg2;
    *(s32 *)(D_801C3BD4 + 0xC4) = arg2;
    *(s32 *)(D_801C3BD4 + 0xC0) = arg2;
    ScaleMatrix(D_801C3BD4 + 0xE0, D_801C3BD4 + 0xC0);
    SetRotMatrix(D_801C3BD4 + 0xE0);
    SetTransMatrix(D_801C3BD4 + 0xE0);
}

extern u8 *func_801911DC__b12(void) __asm__("func_801911DC");


void func_80192FF4(void) {
    u8 *p = func_801911DC__b12();
    u8 *v = func_801913B4(*(u16 *)(D_801C3BF0 + 0x9C));

    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


void *func_801930A0(void) {
    extern s32 *D_801C3BF8;
    u8 *d78 = D_801C3BF0;
    u8 *d5c = D_801C3BD4;
    u8 *d64 = (u8 *)D_801C3BDC;
    s32 *temp_a1;
    s32 arg;
    u8 *v0;

    temp_a1 = *(s32 **)(d78 + 0xD8);
    D_801C3BF8 = temp_a1;
    *(s32 *)(d5c + 0x6C) = *temp_a1;
    *(s32 *)(d5c + 0x64) = *(s32 *)(d64 + 0x7C);
    arg = *(u16 *)(d78 + 0x9C);
    D_801C3BF8 = temp_a1 + 1;
    v0 = func_801913B4(arg);
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C3BF0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801C3BF0 + 0x94;
}

void func_80193184(void) {
    u8 *v0 = func_801913B4(*(u16 *)(D_801C3BF0 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    __asm__ volatile ("mtc2 $zero, $0; mtc2 $zero, $1");
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_8019321C\nfunc_8019321C:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L80193230:\n\t.word 0x3C06801C\n\t.word 0x8CC43BD8\n\t.word 0x3C02801C\n\t.word 0x90830044\n\t.word 0x24423C00\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801C\n\t.L80193270:\n\t.word 0x3102007F\n\t.word 0x3C05801C\n\t.word 0xA0820042\n\t.word 0x3C02801C\n\t.word 0x8CC33BD8\n\t.word 0x8C443BDC\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA43BF0\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801932F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA43BF0\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L8019333C:\n\t.word 0x8CA23BF0\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801A\n\t.word 0x246317D8\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.L801933E4:\n\t.word 0x8C433BD8\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064C8C\n\t.word 0xA0620044\n\t.L80193400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80193410(void) {
    s16 *p = *(s16 **)0x801C3BF0;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193438(void) {
    s16 *p = *(s16 **)0x801C3BF0;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_80193460(void) {
    extern s32 func_801911DC(s16);
    extern u8 *D_801C3BF0;
    s32 ret;

    ret = func_801911DC(*(s16 *)(*(u8 **)(D_801C3BF0 + 0xA0)));
    *(u16 *)(D_801C3BF0 + 0x94) = *(u16 *)(ret + 0x94);
    *(u16 *)(D_801C3BF0 + 0x96) = *(u16 *)(ret + 0x96);
    *(u16 *)(D_801C3BF0 + 0x98) = *(u16 *)(ret + 0x98);
}


void func_801934C4(void) {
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
    } func_801934C4_func_801A34C4_G20_State;
    extern func_801934C4_func_801A34C4_G20_State *D_801CCF78__g20__t34c4 __asm__("D_801C3BF0");
    extern func_801934C4_func_801A34C4_G20_State *func_801911DC__801934C4(s16) __asm__("func_801911DC");
    func_801934C4_func_801A34C4_G20_State *p;
    s32 a; s32 b; s32 c;
    p = func_801911DC__801934C4(*(s16 *)D_801CCF78__g20__t34c4->unkA0);
    a = D_801CCF78__g20__t34c4->unk5E;
    b = D_801CCF78__g20__t34c4->unk62;
    c = D_801CCF78__g20__t34c4->unk66;
    D_801CCF78__g20__t34c4->unk94 = p->unk94 + a;
    D_801CCF78__g20__t34c4->unk96 = p->unk96 + b;
    D_801CCF78__g20__t34c4->unk98 = p->unk98 + c;
}

__asm__(".globl func_80193540\nfunc_80193540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801C\n\t.word 0x8E023BF0\n\t.word 0x8C633BD4\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L80193598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801C\n\t.word 0x8E043BF0\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801A\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x8E033BF0\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L80193658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin(s16);
extern s32 rcos(s16);
extern s32 func_801911DC(s16);

void func_80193688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801911DC(*(s16 *)(D_801C3BF0 + 0xB0));
    angle = *(s16 *)(D_801C3BF0 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801C3BF0 + 0x5C) >> 8);
    *(u16 *)(D_801C3BF0 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801C3BF0 + 0x5C) >> 8);
    extra = *(s16 *)(D_801C3BF0 + 0x62);
    *(u16 *)(D_801C3BF0 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801C3BF0 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_80193758(void) {
}

void func_80193760(void) {
}

extern u8 *func_801911DC__3768_203(s16) __asm__("func_801911DC");

void func_80193768(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801C3BF0 + 0xA0);
    p = func_801911DC__3768_203(*(s16 *)(slot + 0));
    q = func_801911DC__3768_203(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801C3BF0 + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801C3BF0 + 0x5e);
    *(u16 *)(D_801C3BF0 + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801C3BF0 + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801C3BF0 + 0x62);
    *(u16 *)(D_801C3BF0 + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801C3BF0 + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801C3BF0 + 0x66);
    *(u16 *)(D_801C3BF0 + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_80193874(void) {
}

void func_8019387C(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_v0;
    u8 *p = D_801C3BF0;

    temp_a1 = *(s16 *)(p + 0x5E);
    temp_a2 = *(s16 *)(*(u32 *)(p + 0xA0));
    temp_v1 = *(u32 *)(*(u32 *)(*(u32 *)((*(u8 *)(p + 0x1B) << 2) + 0x60 + D_801C3BE4) + 0x64));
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

void func_80193978(void) {
    s16 *p = *(s16 **)0x801C3BF0;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801939A0(void) {
}

void func_801939A8(void) {
}

void func_801939B0(void) {
}

void func_801939B8(void) {
}

void func_801939C0(void) {
}

void func_801939C8(void) {
}

void func_801939D0(void) {
}

void func_801939D8(void) {
}

void func_801939E0(void) {
}

void func_801939E8(void) {
}

void func_801939F0(void) {
}

void func_801939F8(void) {
}

void func_80193A00(void) {
}

void func_80193A08(void) {
}

void func_80193A10(void) {
}

void func_80193A18(void) {
}




void *func_80193A20(s16 arg0) {
    u8 *src = func_801916FC(arg0 & 0xFF);
    u8 *entity = func_80191604(0x80);
    u8 *p10 = entity + 0x10;
    u8 *p20 = entity + 0x20;
    u8 *p30 = entity + 0x30;
    u8 *p40 = entity + 0x40;

    *(s16 *)(entity + 0x08) = arg0;
    *(u8 **)(p10 + 4) = p30;
    *(u8 **)(p30 + 0x00) = src + *(s32 *)(src + 0x04);
    *(u8 **)(p30 + 0x04) = src + *(s32 *)(src + 0x08);
    *(u8 **)(p30 + 0x08) = src + *(s32 *)(src + 0x0C);

    *(u32 *)(entity + 0x58) = 0xD00140;
    *(u32 *)(entity + 0x54) = 0;
    *(u32 *)(p40 + 0x1C) = 0x808080;
    *(s32 *)(p40 + 0x20) = -1;
    *(u16 *)(p40 + 0x24) = 0;
    *(u32 *)(p40 + 0x28) = 0;
    *(s32 *)(p40 + 0x10) = -1;

    *(u16 *)(entity + 0x00) = 0;
    *(u16 *)(entity + 0x02) = 0;
    *(u8 *)(p20 + 0x01) = 0;
    *(u32 *)(entity + 0x78) = 0x808080;

    func_800BCF6C(p10, p20, *(u8 *)(entity + 0x09));
    return entity;
}

__asm__(".globl func_80193AF8\nfunc_80193AF8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C064581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064F2E\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

    extern s32 func_800BC420__b3work(u8 *) __asm__("func_800BC420");
    extern s32 func_800BCA3C__b3work(u8 *, u8 *) __asm__("func_800BCA3C");
    extern void func_800BCF6C__b3work(u8 *, u8 *, s16) __asm__("func_800BCF6C");
    extern void func_800BD1B4__b3work(u8 *, u8 *) __asm__("func_800BD1B4");
    extern u8 *D_801C3BD4__b3work __asm__("D_801C3BD4");
    extern s8 *D_801C3BD8__b3work __asm__("D_801C3BD8");

s32 func_80193B88(u8 *arg0) {
    u8 *s1 = arg0 + 0x10;
    u8 *s2 = arg0 + 0x20;
    u16 v1;
    u16 v0;

    if (D_801C3BD8__b3work[0x45] == 0 && ((v1 = *(u16 *)(arg0 + 2)) & 1) == 0) {
        if (*(u16 *)arg0 != 0) {
            if (!(v1 & 2)) {
                if (func_800BCA3C__b3work(s1, s2) == 1) {
                    func_800BCF6C__b3work(s1, s2, *(u8 *)(arg0 + 9));
                }
                *(u16 *)arg0 = *(u16 *)arg0 + 1;
            } else {
                func_800BC420__b3work(s1);
            }
        }
    } else {
        func_800BC420__b3work(s1);
    }
    func_800BD1B4__b3work(s1, D_801C3BD4__b3work + 0xE0);
    v0 = *(u16 *)arg0;
    if (v0 == 0) {
        *(u16 *)arg0 = v0 + 1;
    }
}

void func_80193C6C(u8 *a0) {
    extern void func_80192A48(u8 *);
    extern s32 func_80193B88(u8 *);
    func_80192A48(a0);
    *(u16 *)(a0 + 2) &= 0xFFFD;
    func_80193B88(a0);
    *(u16 *)(a0 + 2) |= 2;
}


typedef struct Fam4Vec Fam4Vec;
struct Fam4Vec {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u8 pad[0x60 - 0x10];
    s32 f60;
    Fam4Vec *f64;
    s32 f68;
};

typedef struct {
    u8 pad0[0xC];
    Fam4Vec *b;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 pad1[0x30 - 0x1C];
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
} Fam4Ctx;

typedef struct { s32 a, b, c; } Fam4V3;
typedef struct { s32 a, b, c, d; } Fam4V4;

void func_80193CB8(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

void func_80193D08(void) {
    extern s32 D_801C3BF4;
    extern u8 *D_801C3BF0__b3alias __asm__("D_801C3BF0");
    extern u8 *D_801C3BF0;
    s32 r = func_80193A20(*(s16 *)(D_801C3BF4 + 0x2));
    *(s32 *)(D_801C3BF0 + 0xBC) = r;
    func_80191188(3);
    D_801C3BF4 += 4;
}

void func_80193D60(void) {
    extern u8 *D_801C3BD8;
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    s32 arg = *(s16 *)(D_801C3BF4 + 2);
    u16 mode = *(u16 *)(D_801C3BD8 + 0x4A) >> 12;
    u8 *ent = *(u8 **)(D_801C3BF0 + 0xBC);
    u32 val;
    s32 next;

    switch (mode) {
    case 1:
        val = D_801C3BF4 + 2;
        *(u32 *)(ent + 0x7C) = val;
        val = *(u16 *)(ent + 2);
        next = D_801C3BF4 + 6;
        D_801C3BF4 = next;
        *(u16 *)(ent + 2) = val | 4;
        break;
    case 8:
        val = *(u16 *)(ent + 2);
        next = D_801C3BF4 + 4;
        D_801C3BF4 = next;
        *(u16 *)(ent + 2) = val | arg;
        break;
    case 0:
        arg = ~arg;
        val = *(u16 *)(ent + 2);
        next = D_801C3BF4 + 4;
        D_801C3BF4 = next;
        *(u16 *)(ent + 2) = val & arg;
        break;
    }
}

extern u8 * D_801C3BF0;
extern s32 D_801C3BF4;
void func_80193E08(void) {
    func_80193C6C(*(s32 *)((u8 *)D_801C3BF0 + 0xBC));
    D_801C3BF4 += 0x2;
}

void func_80193E44(void) {
}

__asm__(".globl func_80193E4C\nfunc_80193E4C:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C064A92\n\t.word 0xAFB00018\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C064EE2\n\t.word 0x3C11801C\n\t.word 0x3C03801C\n\t.word 0x8E023BF0\n\t.word 0x8E273BDC\n\t.word 0x8C633BD8\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E233BDC\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_80193ED4(void) {
}

extern s32 D_801C3BF4;

void func_80193EDC(void) {
    D_801C3BF4 += 8;
}

void func_80193EF4(void) {
}

void func_80193EFC(void) {
}

void func_80193F04(void) {
}

void func_80193F0C(void) {
}

void func_80193F14(void) {
}

__asm__(".globl func_80193F1C\nfunc_80193F1C:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801C\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C423BDC\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L80193F98:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L8019403C:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L80194050:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L80194064:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L8019412C:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L80194144:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L80194168:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L80194234:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L80194248:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L8019425C:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L80194270:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L80194314:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80194354:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L80194378:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801943BC(void) {
}

void func_801943C4(void) {
}

void func_801943CC(void) {
}

void func_801943D4(void) {
}

void func_801943DC(void) {
}

void func_801943E4(void) {
}

typedef struct { u8 unk0[0x4C]; u32 *unk4C; } func_801943EC_State;
extern func_801943EC_State *D_801C3BD8__43EC __asm__("D_801C3BD8");
void func_801943EC(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");
    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801C3BD8__43EC->unk4C);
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

void func_80194450(void) {
}

void func_80194458(void) {
}

void func_80194460(void) {
}

void func_80194468(void) {
}

void func_80194470(void) {
}

void func_80194478(void) {
}

void func_80194480(void) {
}

void func_80194488(void) {
}

void func_80194490(void) {
}

void func_80194498(void) {
}

void func_801944A0(void) {
}

void func_801944A8(void) {
}

void func_801944B0(void) {
}

void func_801944B8(void) {
}

void func_801944C0(void) {
}

void func_801944C8(void) {
}

__asm__(".globl func_801944D0\nfunc_801944D0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x3C17801C\n\t.word 0x8EE53BF0\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x144000A1\n\t.word 0x0040A821\n\t.word 0x8CB300B8\n\t.word 0x00000000\n\t.word 0x96710008\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x00912021\n\t.word 0x000420C0\n\t.word 0x0C064581\n\t.word 0x24840020\n\t.word 0x0040A821\n\t.word 0x8EE33BF0\n\t.word 0x24020001\n\t.word 0xAC7500BC\n\t.word 0xA6B10002\n\t.word 0xA6A20000\n\t.word 0xA6A20004\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0xA6A20008\n\t.word 0x9662000A\n\t.word 0x00000000\n\t.word 0xA6A2000A\n\t.word 0x9662000C\n\t.word 0xA6A0000E\n\t.word 0xA6A2000C\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0xA6A20010\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x0C064477\n\t.word 0xA6A20006\n\t.word 0x3C11801C\n\t.word 0x8E233BD4\n\t.word 0x8EE73BF0\n\t.word 0x0040B021\n\t.word 0xAC760098\n\t.word 0x84E80094\n\t.word 0x84F20096\n\t.word 0x84F00098\n\t.word 0x26B40020\n\t.word 0xA6A80020\n\t.word 0xA6920002\n\t.word 0xA6900004\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400011\n\t.word 0x02002821\n\t.word 0x01002021\n\t.word 0x84E60076\n\t.word 0x84E7007E\n\t.word 0x00863021\n\t.word 0x0C064865\n\t.word 0x02073821\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x8EE33BF0\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x8466007A\n\t.word 0x8467007E\n\t.word 0x08065194\n\t.word 0x02402021\n\t.L80194618:\n\t.word 0x01002021\n\t.word 0x86660002\n\t.word 0x86670006\n\t.word 0x00863021\n\t.word 0x0C064865\n\t.word 0x02073821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x86660004\n\t.word 0x86670006\n\t.L80194650:\n\t.word 0x00863021\n\t.word 0x0C064865\n\t.word 0x00A73821\n\t.word 0x00409021\n\t.word 0x02402021\n\t.word 0x30820FFF\n\t.word 0xA602000E\n\t.word 0x0C00FB59\n\t.word 0xA682000E\n\t.word 0x8E233BD4\n\t.word 0x00000000\n\t.word 0xA46200D2\n\t.word 0x86920006\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E233BD4\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0xA46200D4\n\t.word 0x8E233BD4\n\t.word 0x00000000\n\t.word 0xA46200D0\n\t.word 0x3C04801C\n\t.word 0x3C10801C\n\t.word 0x8E063BD4\n\t.word 0x24843D00\n\t.word 0x24C500D0\n\t.word 0x0C0649BA\n\t.word 0x24C600A0\n\t.word 0x8E043BD4\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x00002821\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0x02803021\n\t.word 0x84440090\n\t.word 0x0C06558A\n\t.word 0x02203821\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400004\n\t.word 0x00009021\n\t.word 0x8E023BF0\n\t.word 0x00000000\n\t.word 0x8452008C\n\t.L80194728:\n\t.word 0x00000000\n\t.word 0x02402821\n\t.word 0x3C02801C\n\t.word 0x26900048\n\t.word 0x8C423BF0\n\t.word 0x02003021\n\t.word 0x84440090\n\t.word 0x0C06558A\n\t.word 0x02203821\n\t.word 0x3C11801C\n\t.word 0x8E233BD4\n\t.word 0x00000000\n\t.word 0xAC740068\n\t.word 0xAC70006C\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E233BD4\n\t.word 0x080652D0\n\t.word 0xAC62009C\n\t.L80194790:\n\t.word 0x96A40006\n\t.word 0x0C064477\n\t.word 0x3C10801C\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x96A40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E043BD4\n\t.word 0x8C633BD8\n\t.word 0xAC82009C\n\t.word 0x80620045\n\t.word 0x00000000\n\t.word 0x144000DD\n\t.word 0x3C02801C\n\t.word 0x8EE23BF0\n\t.word 0x00000000\n\t.word 0x8443008C\n\t.word 0x00000000\n\t.word 0x0461001C\n\t.word 0x2402FFFE\n\t.word 0x10620008\n\t.word 0x00000000\n\t.word 0x96A2000E\n\t.word 0x96A30002\n\t.word 0x24420001\n\t.word 0x3052FFFF\n\t.word 0x0243182A\n\t.word 0x106002C9\n\t.word 0xA6A2000E\n\t.L80194810:\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019482C:\n\t.word 0x00001810\n\t.word 0x8E043BD4\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x8EE33BF0\n\t.word 0x000210C0\n\t.word 0x8C6300BC\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x080652D0\n\t.word 0xAC83006C\n\t.L80194858:\n\t.word 0x96A20004\n\t.word 0x96A30002\n\t.word 0x24520001\n\t.word 0x96A20000\n\t.word 0x0243182A\n\t.word 0x24420001\n\t.word 0x10600002\n\t.word 0xA6A20000\n\t.word 0xA6B20004\n\t.L8019487C:\n\t.word 0x8EE53BF0\n\t.word 0x00000000\n\t.word 0x8CB500BC\n\t.word 0x8E033BD4\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96B10002\n\t.word 0x00000000\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801948B0:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801948C8:\n\t.word 0x00003810\n\t.word 0x2652FFFF\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801948E8:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194900:\n\t.word 0x00003810\n\t.word 0x8C760098\n\t.word 0x26B40020\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC62006C\n\t.word 0x8C73006C\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC620068\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A20010\n\t.word 0x8C740068\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x24A40094\n\t.word 0x02802821\n\t.word 0x0C065565\n\t.word 0x02603021\n\t.word 0x8E033BD4\n\t.word 0x0806525F\n\t.word 0xAC620094\n\t.L8019496C:\n\t.word 0x26C40094\n\t.word 0x02802821\n\t.word 0x0C0654F1\n\t.word 0x02603021\n\t.L8019497C:\n\t.word 0x3C12801C\n\t.word 0x3C04801C\n\t.word 0x8E463BD4\n\t.word 0x24843D00\n\t.word 0x24C500E0\n\t.word 0x0C0649BA\n\t.word 0x24C600A0\n\t.word 0x8E443BD4\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400024\n\t.word 0x02603021\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0x8E433BD4\n\t.word 0x84440090\n\t.word 0x8C650094\n\t.word 0x0C06558A\n\t.word 0x02203821\n\t.word 0x00004021\n\t.word 0x26660004\n\t.word 0x8E023BF0\n\t.word 0x86630000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x00839023\n\t.word 0x86630002\n\t.word 0x84440098\n\t.word 0x86620004\n\t.word 0x00A38823\n\t.word 0x00823823\n\t.L80194A20:\n\t.word 0x96620000\n\t.word 0x25080001\n\t.word 0x00521021\n\t.word 0xA6620000\n\t.word 0x26730008\n\t.word 0x94C2FFFE\n\t.word 0x94C30000\n\t.word 0x00511021\n\t.word 0x00671821\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.word 0x29020009\n\t.word 0x1440FFF3\n\t.word 0x24C60008\n\t.word 0x080652D1\n\t.word 0x3C02801C\n\t.L80194A60:\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0x00000000\n\t.word 0x84440090\n\t.word 0x8445008C\n\t.word 0x0C06558A\n\t.word 0x02203821\n\t.word 0x86720000\n\t.word 0x8E033BF0\n\t.word 0x00121400\n\t.word 0xA4720094\n\t.word 0xAC62005C\n\t.word 0x86710002\n\t.word 0x00000000\n\t.word 0x00111400\n\t.word 0xA4710096\n\t.word 0xAC620060\n\t.word 0x86670004\n\t.word 0x00000000\n\t.word 0x00071400\n\t.word 0xA4670098\n\t.word 0xAC620064\n\t.word 0x86C20094\n\t.word 0x00000000\n\t.word 0x00529023\n\t.word 0x02520018\n\t.word 0x86C20096\n\t.word 0x00009012\n\t.word 0x00518823\n\t.word 0x00000000\n\t.word 0x02310018\n\t.word 0x86C20098\n\t.word 0x00008812\n\t.word 0x00473823\n\t.word 0x00000000\n\t.word 0x00E70018\n\t.word 0x02512021\n\t.word 0x00003812\n\t.word 0x0C00FD29\n\t.word 0x00872021\n\t.word 0x86C3008E\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600006\n\t.word 0x00000000\n\t.word 0x8E033BF0\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x080652CF\n\t.word 0x34420001\n\t.L80194B28:\n\t.word 0x8E033BF0\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x3042FFFE\n\t.L80194B3C:\n\t.word 0xA462004A\n\t.L80194B40:\n\t.word 0x3C02801C\n\t.L80194B44:\n\t.word 0x8C433BF0\n\t.word 0x00000000\n\t.word 0x8C7500BC\n\t.word 0x00000000\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801C\n\t.word 0x8463008E\n\t.word 0x080652DE\n\t.word 0x00000000\n\t.L80194B74:\n\t.word 0x86C3008C\n\t.L80194B78:\n\t.word 0x8C423BD4\n\t.word 0x00031900\n\t.word 0xAC430090\n\t.word 0x3C11801C\n\t.word 0x3C10801C\n\t.word 0x8E233BD4\n\t.word 0x8E023BDC\n\t.word 0x8C670090\n\t.word 0x8C76009C\n\t.word 0x8C420074\n\t.word 0x86C40094\n\t.word 0x86C80096\n\t.word 0x86C90098\n\t.word 0x86C5008C\n\t.word 0x86CA008E\n\t.word 0x86CB0090\n\t.word 0x24420100\n\t.word 0xAC620084\n\t.word 0x00403021\n\t.word 0x96A2000A\n\t.word 0x00084200\n\t.word 0x00882025\n\t.word 0x00094C00\n\t.word 0x00892025\n\t.word 0x3C080200\n\t.word 0x00882025\n\t.word 0x000A5200\n\t.word 0x00AA2825\n\t.word 0x000B5C00\n\t.word 0xAC6200F0\n\t.word 0x96A2000C\n\t.word 0x00AB2825\n\t.word 0xAC6200F4\n\t.word 0x96A20002\n\t.word 0x00A82825\n\t.word 0x0C0655F9\n\t.word 0xAC6200F8\n\t.word 0x0C064C61\n\t.word 0x00009021\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194C30:\n\t.word 0x00002010\n\t.word 0x8E053BDC\n\t.word 0x02208021\n\t.word 0x3C03801C\n\t.word 0x8C633BF0\n\t.word 0x8CB1007C\n\t.word 0x8C6300BC\n\t.word 0x000410C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x8E023BD4\n\t.word 0x0060A021\n\t.word 0xAC54006C\n\t.word 0x8CB30074\n\t.L80194C70:\n\t.word 0x02802021\n\t.word 0x02602821\n\t.word 0x26940008\n\t.word 0x8E063BD4\n\t.word 0x26520001\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0xAE620004\n\t.word 0x2A420009\n\t.word 0x1440FFF5\n\t.word 0x26730008\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C453BD4\n\t.word 0x8C643BF0\n\t.word 0xACA0007C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033800\n\t.word 0x00431025\n\t.word 0xACA20060\n\t.word 0x84820092\n\t.word 0x3C03E100\n\t.word 0x00431025\n\t.word 0xACA20064\n\t.word 0x96A30004\n\t.word 0x00000000\n\t.word 0xACA30088\n\t.word 0x96A2000E\n\t.word 0x8CB60084\n\t.word 0x10400005\n\t.word 0x00409021\n\t.word 0x001210C0\n\t.word 0x02C2B021\n\t.word 0x00721023\n\t.word 0xACA20088\n\t.L80194D08:\n\t.word 0x3C02801C\n\t.L80194D0C:\n\t.word 0x8C453BD4\n\t.word 0x00000000\n\t.word 0x8CA3007C\n\t.word 0x8CA20088\n\t.word 0x24640001\n\t.word 0x0044102A\n\t.word 0x1440017E\n\t.word 0xACA4007C\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194D48:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194D60:\n\t.word 0x00003810\n\t.word 0x00801021\n\t.word 0x3C03801C\n\t.word 0x8C633BF0\n\t.word 0x30520001\n\t.word 0x8C6300BC\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x0060A021\n\t.word 0xACB40068\n\t.word 0x8C430074\n\t.word 0x001211C0\n\t.word 0x16400005\n\t.word 0x00629821\n\t.word 0x24620080\n\t.word 0xACA30070\n\t.word 0x08065372\n\t.word 0xACA20074\n\t.L80194DBC:\n\t.word 0x24620080\n\t.word 0xACA30074\n\t.word 0xACA20070\n\t.L80194DC8:\n\t.word 0x00009021\n\t.L80194DCC:\n\t.word 0x96810000\n\t.word 0x96820002\n\t.word 0x96830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA6E0000\n\t.word 0x26620004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26730008\n\t.word 0x26520001\n\t.word 0x2A420009\n\t.word 0x1440FFED\n\t.word 0x26940008\n\t.word 0x3C10801C\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0x8C730070\n\t.word 0x8C740074\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620018\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684000C\n\t.word 0x9682001C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662000C\n\t.word 0x9663001C\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620020\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840014\n\t.word 0x96820024\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620014\n\t.word 0x96630024\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E023BD4\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684001C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662001C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E023BD4\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620020\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840024\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620024\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820028\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620028\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620038\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684002C\n\t.word 0x9682003C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662002C\n\t.word 0x9663003C\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840034\n\t.word 0x96820044\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620034\n\t.word 0x96630044\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E023BD4\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620038\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684003C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662003C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E023BD4\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x26D60008\n\t.word 0xAE220028\n\t.word 0x96840044\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620044\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x08065343\n\t.word 0x3C02801C\n\t.L80195320:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0xAC51007C\n\t.L80195330:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE90 */

typedef struct { u8 unk0[0x4C]; u32 *unk4C; } func_80195360_State;
extern func_80195360_State *D_801C3BD8__5360 __asm__("D_801C3BD8");
void func_80195360(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 0) {
        arg0 += 3;
    }
    dst = arg1;
    __asm__ volatile("" : "+r"(dst));
    p = (u32 *)((arg0 >> 6 << 2) + (u32)D_801C3BD8__5360->unk4C);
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
    __asm__ volatile("" ::: "memory");
}

extern s32 func_80192194(s16, s16, s16, s16);
extern s16 func_80195504(s16, s32, s16);
extern s32 rsin(s16);
extern s32 rcos(s16);

void func_801953C4(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 s7 = *(s16 *)arg1;
    s32 s5 = *(s16 *)(arg1 + 4);
    s32 s3 = *(s16 *)(arg0 + 4);
    s32 s2 = *(s16 *)(arg1 + 2);
    s32 s4 = *(s16 *)(arg0 + 2);
    s16 v;
    s16 s0;
    s32 r;
    u8 *base;
    u8 *b;
    u8 *a;

    *(s16 *)(arg2 + 6) = func_80195504(*(s16 *)(arg1 + 6), func_80192194(s7, *(s16 *)(arg1 + 4), *(s16 *)arg0, s3), *(s16 *)(D_801C3BF0 + 0x8E));
    v = func_80195504(*(s16 *)(arg1 + 0xE), func_80192194(s2, s5, s4, s3), *(s16 *)(D_801C3BF0 + 0x8E));
    *(s16 *)(arg2 + 0xE) = v;
    base = D_801C3BD4;
    r = (rsin(v) << 12) >> 12;
    a = base + 0xE0;
    b = base + 0xF0;
    *(s16 *)(a + 2) = r;
    *(s16 *)(b + 2) = r + s2;
    s0 = *(s16 *)(arg2 + 6);
    r = (rcos(s0) << 12) >> 12;
    *(s16 *)(a + 4) = r;
    *(s16 *)(b + 4) = r + s5;
    r = (rsin(s0) << 12) >> 12;
    *(s16 *)(base + 0xE0) = r;
    *(s16 *)b = r + s7;
}

__asm__(".globl func_80195504\nfunc_80195504:\n\t.word 0x30840FFF\n\t.word 0x30A50FFF\n\t.word 0x00A01821\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L80195524:\n\t.word 0x28420800\n\t.word 0x1440000D\n\t.word 0x00A01821\n\t.word 0x00861023\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L8019554C:\n\t.word 0x28420800\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x08065563\n\t.word 0x00602021\n\t.L80195560:\n\t.word 0x00861021\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L8019557C:\n\t.word 0x28420800\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00602021\n\t.L8019558C:\n\t.word 0x03E00008\n\t.word 0x30820FFF"); /* 0x90 */

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 pad;
} func_80195594_Vector;

typedef struct {
    u8 pad0[0xE0];
    func_80195594_Vector unkE0;
    u8 padE8[8];
    func_80195594_Vector unkF0;
} func_80195594_State;

extern s32 SquareRoot0(s32);
extern func_80195594_State *D_801C3BD4__5594 __asm__("D_801C3BD4");

void func_80195594(func_80195594_Vector *arg0, func_80195594_Vector *arg1) {
    s32 bx = arg1->unk0;
    s32 by = arg1->unk2;
    s32 x = arg0->unk0;
    s32 y = arg0->unk2;
    s32 z = arg0->unk4;
    s32 bz = arg1->unk4;
    s32 dx = x - bx;
    func_80195594_Vector *from = &D_801C3BD4__5594->unkF0;
    s32 dy = y - by;
    func_80195594_Vector *delta = &D_801C3BD4__5594->unkE0;
    s32 dz = z - bz;

    from->unk0 = x;
    from->unk2 = y;
    from->unk4 = z;
    delta->unk0 = dx;
    delta->unk2 = dy;
    delta->unk4 = dz;
    bx = dx * dx;
    by = dy * dy;
    bz = dz * dz;
    SquareRoot0(bx + by + bz);
}

__asm__(".globl func_80195628\nfunc_80195628:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x3C16801C\n\t.word 0xAFB30024\n\t.word 0x8ED33BD4\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x96A80006\n\t.word 0x00A01821\n\t.word 0xA7A80010\n\t.word 0x96A8000E\n\t.word 0x267200F0\n\t.word 0x10E00003\n\t.word 0xA7A80012\n\t.word 0x00141027\n\t.word 0x24540001\n\t.L80195688:\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x266600FC\n\t.word 0x0003B823\n\t.word 0xA66000F0\n\t.word 0xA6400002\n\t.word 0x0C010339\n\t.word 0xA6570004\n\t.word 0x02402021\n\t.word 0xA67400F0\n\t.word 0xA6400002\n\t.word 0xA6570004\n\t.word 0x8EC63BD4\n\t.word 0x26A50008\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x0014F023\n\t.word 0xA67E00F0\n\t.word 0x8EC63BD4\n\t.word 0x26A50010\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021240\n\t.word 0x04410002\n\t.word 0x02402021\n\t.word 0x24420FFF\n\t.L801956FC:\n\t.word 0x00028303\n\t.word 0xA67000F0\n\t.word 0x8EC63BD4\n\t.word 0x26A50018\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x00108823\n\t.word 0xA67100F0\n\t.word 0x8EC63BD4\n\t.word 0x26A50020\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA66000F0\n\t.word 0xA6540002\n\t.word 0xA6570004\n\t.word 0x8EC63BD4\n\t.word 0x26A50028\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA65E0002\n\t.word 0x8EC63BD4\n\t.word 0x26A50030\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA6500002\n\t.word 0x8EC63BD4\n\t.word 0x26A50038\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA4910002\n\t.word 0x8EC63BD4\n\t.word 0x26A50040\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x97A80010\n\t.word 0x00000000\n\t.word 0xA6A80006\n\t.word 0x97A80012\n\t.word 0x00000000\n\t.word 0xA6A8000E\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

__asm__(".globl func_801957E4\nfunc_801957E4:\n\t.word 0x3C0B3A00\n\t.word 0x488B3000\n\t.word 0x00C04021\n\t.word 0x3C0602FF\n\t.word 0x3C02801C\n\t.word 0x34C6FFFF\n\t.word 0x00862024\n\t.word 0x3C033800\n\t.word 0x00832025\n\t.word 0x00A62824\n\t.word 0x00A32825\n\t.word 0x8C423BD4\n\t.word 0x2406003A\n\t.word 0x244A00E0\n\t.word 0x8C4700F0\n\t.word 0x244900E4\n\t.word 0xAC4400E0\n\t.word 0x10E00038\n\t.word 0xAC4500E4\n\t.word 0x24021000\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80195844:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019585C:\n\t.word 0x00002812\n\t.word 0x18E0002A\n\t.word 0x00001821\n\t.word 0x25040007\n\t.L8019586C:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651821\n\t.L8019590C:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4400F4\n\t.word 0x8C4300F0\n\t.word 0x00000000\n\t.word 0x00833823\n\t.word 0x8C4300E0\n\t.word 0x8C4200E4\n\t.word 0x18E00006\n\t.word 0x00000000\n\t.L80195938:\n\t.word 0xAD030000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L8019594C:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00623823\n\t.word 0x10E0003A\n\t.word 0x3C02801C\n\t.word 0x24031000\n\t.word 0x00601021\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80195988:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801959A0:\n\t.word 0x00002812\n\t.word 0x18E0002B\n\t.word 0x3C02801C\n\t.word 0x25040007\n\t.L801959B0:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651823\n\t.word 0x3C02801C\n\t.L80195A54:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4700F8\n\t.word 0x00000000\n\t.word 0x18E00007\n\t.word 0x00000000\n\t.word 0x3C023A00\n\t.L80195A70:\n\t.word 0xAD020000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L80195A84:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

__asm__(".globl func_80195A8C\nfunc_80195A8C:\n\t.word 0x27BDFFD0\n\t.word 0x00002821\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x3C03801C\n\t.word 0xAFB50024\n\t.word 0x0060A821\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C51007C\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x02202021\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C0126BF\n\t.word 0x02028021\n\t.word 0x8EA23BD8\n\t.word 0x02202821\n\t.word 0x8C44004C\n\t.word 0x24B1000C\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x3C04801C\n\t.word 0x3C0500E0\n\t.word 0x8C823BD4\n\t.word 0x96030000\n\t.word 0x8C5200F0\n\t.word 0x8C5400F4\n\t.word 0x34A50040\n\t.word 0xA44300F8\n\t.word 0x96030002\n\t.word 0x00808021\n\t.word 0xAC4500FC\n\t.word 0xA44300FA\n\t.L80195B40:\n\t.word 0x02202021\n\t.word 0x02403021\n\t.word 0x8E053BD4\n\t.word 0x02803821\n\t.word 0x0C0135D5\n\t.word 0x24A500F8\n\t.word 0x8EA23BD8\n\t.word 0x26520040\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x8E033BD4\n\t.word 0x26730001\n\t.word 0x8C6200F8\n\t.word 0x00000000\n\t.word 0x24420040\n\t.word 0xAC6200F8\n\t.word 0x2A620005\n\t.word 0x1440FFEC\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x0C0126BF\n\t.word 0x24050001\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x2631000C\n\t.word 0xAC51007C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */

__asm__(".globl func_80195BF4\nfunc_80195BF4:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0x8C463BF0\n\t.word 0x3C07801C\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CC300B8\n\t.word 0x8CE53BD4\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0xACA20090\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0xACA40094\n\t.word 0x8CC200C4\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00009021\n\t.word 0x2402FFFF\n\t.word 0xACC200C4\n\t.word 0x8CA20090\n\t.word 0x8CA30094\n\t.word 0xACA200F0\n\t.word 0x0806576E\n\t.word 0xACA300F4\n\t.L80195C68:\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x8CA20090\n\t.word 0x02409821\n\t.word 0x304203C0\n\t.word 0x00021183\n\t.word 0x8C71007C\n\t.word 0x30830100\n\t.word 0x00031903\n\t.word 0x84C40092\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x34420100\n\t.word 0xACA20080\n\t.word 0x8CC200CC\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0xACA20084\n\t.word 0x84C20094\n\t.word 0x00E0A021\n\t.word 0xACA20060\n\t.word 0x84C20096\n\t.word 0x26300024\n\t.word 0xACA20064\n\t.L80195CC8:\n\t.word 0x34020009\n\t.word 0xA2220003\n\t.word 0x8E833BD4\n\t.word 0x00000000\n\t.word 0x8C620084\n\t.word 0x00000000\n\t.word 0xAE02FFE0\n\t.word 0x94620080\n\t.word 0x00000000\n\t.word 0xA602FFF2\n\t.word 0x94620060\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xA602FFF4\n\t.word 0xA602FFE4\n\t.word 0x94620060\n\t.word 0x02202821\n\t.word 0x24420040\n\t.word 0x02421021\n\t.word 0xA602FFFC\n\t.word 0xA602FFEC\n\t.word 0x94620064\n\t.word 0x26310028\n\t.word 0xA602FFEE\n\t.word 0xA602FFE6\n\t.word 0x94630064\n\t.word 0x24020040\n\t.word 0xA602FFF0\n\t.word 0x2402E000\n\t.word 0xA602FFF8\n\t.word 0x2402E040\n\t.word 0xA6020000\n\t.word 0x3C02801C\n\t.word 0xA600FFE8\n\t.word 0x8C423BD8\n\t.word 0x246300E0\n\t.word 0xA603FFFE\n\t.word 0xA603FFF6\n\t.word 0x8C44004C\n\t.word 0x26730001\n\t.word 0x0C013561\n\t.word 0x24840008\n\t.word 0x8E833BD4\n\t.word 0x26520040\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620080\n\t.word 0x2A620005\n\t.word 0x1440FFCE\n\t.word 0x26100028\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C443BDC\n\t.word 0x8C623BD4\n\t.word 0xAC91007C\n\t.word 0x8C430090\n\t.word 0x8C440094\n\t.word 0xAC4300F0\n\t.word 0xAC4400F4\n\t.L80195DB8:\n\t.word 0x0C0656A3\n\t.word 0x00000000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_80195DE4(void) {
}

void func_80195DEC(void) {
}

void func_80195DF4(void) {
}

void func_80195DFC(void) {
}

void func_80195E04(void) {
}

void func_80195E0C(void) {
}

void func_80195E14(void) {
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    extern void func_80191188(s32);
    *(u8 *)(D_801C3BF0 + 0x18) = 0;
    *(u16 *)(D_801C3BF0 + 0x48) = 0;
    func_80191188(0x4);
    D_801C3BF4 += 2;
}

__asm__(".globl func_80195E58\nfunc_80195E58:\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L80195E90:\n\t.word 0x3C02801C\n\t.word 0x8C473BD4\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L80195EC4:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L80195ED0:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L80195EF0:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L80195EFC:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L80195F1C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L80195F28:\n\t.word 0x00042200\n\t.word 0x3C13801C\n\t.word 0x8E623BDC\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801C\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E023BD8\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E023BD8\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E623BDC\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L80196040:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_80196060(void) {
}

void func_80196068(void) {
}

void func_80196070(void) {
}

void func_80196078(void) {
}

extern void *func_8019299C(void);
extern void func_8019630C(s32);
extern u8 *D_801C3BF0;
void func_80196080(void) {
    u8 *p=D_801C3BD4, *q=D_801C3BF0;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_8019299C();
    func_8019630C(0);
}

void func_801960C8(void) {
    extern void func_80192A48(void);
    extern void func_8019630C(s32);
    extern u8 *D_801C3BD4;
    extern u8 *D_801C3BF0;
    u8 *p = D_801C3BD4, *q = D_801C3BF0;
    s32 t = *(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=t;
    func_80192A48();
    func_8019630C(0);
}

void func_80196110(void) {
    extern void func_80192CE8(void);
    u8 **p5C;
    u8 **p78;
    s32 v;
    u8 *a0;

    p5C = &D_801C3BD4;
    p78 = &D_801C3BF0;
    v = *(s32 *)(*p78 + 0xBC);
    *(s32 *)(*p5C + 0x48) = 0;
    *(s32 *)(*p5C + 0x44) = 0;
    *(s32 *)(*p5C + 0x40) = 0;
    *(s32 *)(*p5C + 0x4C) = v;
    func_80192CE8();
    a0 = *p5C;
    *(u16 *)(a0 + 0x20) = *(u16 *)(*p78 + 0x94);
    a0 += 0x20;
    *(u16 *)(a0 + 2) = *(u16 *)(*p78 + 0x96);
    *(u16 *)(a0 + 4) = *(u16 *)(*p78 + 0x98);
    *(u16 *)(a0 + 6) = *(u16 *)(*p78 + 0xC2);
    func_8019630C((s32)a0);
}

void func_80196198(void) {
    extern u8 D_801C3D80[];
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotMatrix(void *, void *);
    s32 MulMatrix2(void *, void *);
    u8 *rot;
    s32 value;

    SetRotMatrix(D_801C3D80);
    SetTransMatrix(D_801C3D80);
    gte_ldv0(D_801C3BF0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801C3BD4 + 0x20;
    RotMatrix(D_801C3BF0 + 0x8C, rot);
    MulMatrix2(D_801C3D80, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801C3BF0 + 0xB8);
    *(s32 *)(D_801C3BD4 + 0x48) = value;
    *(s32 *)(D_801C3BD4 + 0x44) = value;
    *(s32 *)(D_801C3BD4 + 0x40) = value;
    *(s32 *)(D_801C3BD4 + 0x4C) = *(s32 *)(D_801C3BF0 + 0xBC);
    func_8019630C(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_8019627C_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_8019627C_Dst;

extern func_8019627C_Src *D_801C3BF0__8019627c __asm__("D_801C3BF0");
extern func_8019627C_Dst *D_801C3BD4__8019627c __asm__("D_801C3BD4");
extern void func_80192F20__8019627c(void *, void *, s32, s32) __asm__("func_80192F20");
extern void func_8019630C__8019627c(s32) __asm__("func_8019630C");

void func_8019627C(void) {
    func_8019627C_Src *s = D_801C3BF0__8019627c;
    u8 *q = (u8 *)D_801C3BD4__8019627c + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_80192F20__8019627c(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801C3BD4__8019627c->unk48 = 0;
    D_801C3BD4__8019627c->unk44 = 0;
    D_801C3BD4__8019627c->unk40 = 0;
    D_801C3BD4__8019627c->unk4C = D_801C3BF0__8019627c->unkBC;
    func_8019630C__8019627c(0);
}

void func_80196304(void) {
}

__asm__(".globl func_8019630C\nfunc_8019630C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C473BDC\n\t.word 0x8E843BD4\n\t.word 0x8C653BF0\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801C\n\t.word 0x8CA300CC\n\t.word 0x8C423BD8\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0645BF\n\t.word 0x00409021\n\t.word 0x8E843BD4\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801C\n\t.word 0x8CE73BD4\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L80196500:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L80196584:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E833BD4\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801965CC:\n\t.word 0x85840000\n\t.word 0x8DA23BD4\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801965FC:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA63BD4\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80196634:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80196668:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L80196690:\n\t.word 0x1260003F\n\t.word 0x3C02801C\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801966E4:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080659C1\n\t.word 0xA4A4FFFE\n\t.L80196700:\n\t.word 0xA4A3FFFE\n\t.L80196704:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080659E4\n\t.word 0x3C02801C\n\t.L80196734:\n\t.word 0x19200016\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L80196744:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080659D9\n\t.word 0xA4A4FFFE\n\t.L80196760:\n\t.word 0xA4A3FFFE\n\t.L80196764:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L8019678C:\n\t.word 0x3C02801C\n\t.L80196790:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801C\n\t.word 0x8CE73BD4\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80196800:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065A16\n\t.word 0x004E1020\n\t.L8019684C:\n\t.word 0x08065A16\n\t.word 0x01C01021\n\t.L80196854:\n\t.word 0x00021083\n\t.L80196858:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08065A93\n\t.word 0x3C02801C\n\t.L80196878:\n\t.word 0x3C07801C\n\t.word 0x8CE73BD4\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801968A8:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065A41\n\t.word 0x35080002\n\t.L80196900:\n\t.word 0x35080008\n\t.L80196904:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065A49\n\t.word 0x35080001\n\t.L80196920:\n\t.word 0x35080004\n\t.L80196924:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065A54\n\t.word 0x004E1020\n\t.L80196944:\n\t.word 0x08065A54\n\t.word 0x01C01021\n\t.L8019694C:\n\t.word 0x00021083\n\t.L80196950:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08065A93\n\t.word 0x3C02801C\n\t.L80196968:\n\t.word 0x3C07801C\n\t.word 0x8CE73BD4\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801969A4:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065A8C\n\t.word 0x004E1020\n\t.L80196A24:\n\t.word 0x08065A8C\n\t.word 0x01C01021\n\t.L80196A2C:\n\t.word 0x00021083\n\t.L80196A30:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801C\n\t.L80196A4C:\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801C\n\t.word 0x8C443BD4\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801C\n\t.word 0x8CE73BD4\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L80196AA8:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L80196AD0:\n\t.word 0x3C10801C\n\t.word 0x8E043BD4\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801C\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24421910\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L80196B50:\n\t.word 0x10400002\n\t.word 0x3C03801A\n\t.word 0x24A50028\n\t.L80196B5C:\n\t.word 0x24631820\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08065AB4\n\t.word 0xAC62006C\n\t.L80196B8C:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x8C633BDC\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_80196BC8(void) {
}

void func_80196BD0(void) {
}

void func_80196BD8(void) {
}

void func_80196BE0(void) {
}

void func_80196BE8(void) {
}

void func_80196BF0(void) {
}

void func_80196BF8(void) {
}

__asm__(".globl func_80196C00\nfunc_80196C00:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196C48:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L80196CA8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L80196DA0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_80196DC4\nfunc_80196DC4:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196E0C:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L80196E6C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L80196F74:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_80196F98\nfunc_80196F98:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196FE0:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L80197040:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80197168:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_8019718C(void) {
}

void func_80197194(void) {
}

void func_8019719C(void) {
}

void func_801971A4(void) {
}

void func_801971AC(void) {
}

void func_801971B4(void) {
}

__asm__(".globl func_801971BC\nfunc_801971BC:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80197204:\n\t.word 0x8DE2007C\n\t.word 0x95C80004\n\t.word 0x95C90006\n\t.word 0x95CA0008\n\t.word 0x95CB000A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40014\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA7001C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002F\n\t.L80197274:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020025\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L80197330:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB3\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_80197354\nfunc_80197354:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019739C:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L8019740C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L80197510:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_80197534\nfunc_80197534:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019757C:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801975EC:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801976F0:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_80197718\nfunc_80197718:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80197760:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801977D0:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L80197920:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

__asm__(".globl func_80197944\nfunc_80197944:\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.L80197960:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x95260006\n\t.word 0x95470006\n\t.word 0x95680006\n\t.word 0x00C73024\n\t.word 0x00C83024\n\t.word 0x14C00043\n\t.word 0x00000000\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400032\n\t.word 0x00000000\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x00000000\n\t.word 0x00EA3825\n\t.word 0x00001010\n\t.word 0xACA70004\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L80197AA0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFAE\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_80197AB8\nfunc_80197AB8:\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.L80197AD4:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x95260006\n\t.word 0x95470006\n\t.word 0x95680006\n\t.word 0x00C73024\n\t.word 0x00C83024\n\t.word 0x14C00047\n\t.word 0x00000000\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400036\n\t.word 0x00000000\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x00000000\n\t.word 0x00EA3825\n\t.word 0x8DC60004\n\t.word 0x8DC80008\n\t.word 0xACA70004\n\t.word 0xACA60010\n\t.word 0xACA8001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80197C24:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFAA\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

__asm__(".globl func_80197C3C\nfunc_80197C3C:\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.L80197C58:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x95030006\n\t.word 0x95240006\n\t.word 0x95460006\n\t.word 0x95670006\n\t.word 0x00641824\n\t.word 0x00661824\n\t.word 0x00671824\n\t.word 0x14600045\n\t.word 0x00000000\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400032\n\t.word 0x00000000\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x00000000\n\t.word 0x00EA3825\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80197DB0:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA7\n\t.word 0xADE50060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

__asm__(".globl func_80197DC8\nfunc_80197DC8:\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.L80197DE4:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x95030006\n\t.word 0x95240006\n\t.word 0x95460006\n\t.word 0x95670006\n\t.word 0x00641824\n\t.word 0x00661824\n\t.word 0x00671824\n\t.word 0x14600049\n\t.word 0x00000000\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400036\n\t.word 0x00000000\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DC60004\n\t.word 0x8DC80008\n\t.word 0x8DC9000C\n\t.word 0x00EA3825\n\t.word 0xACA70004\n\t.word 0xACA60010\n\t.word 0xACA8001C\n\t.word 0xACA90028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L80197F4C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

void func_80197F64(void) {
}

void func_80197F6C(void) {
}

void func_80197F74(void) {
}

void func_80197F7C(s32 arg0) {
    extern u8 *D_801C3BD4;
    extern void SetLightMatrix(void *);
    extern void SetColorMatrix(void *);
    extern void SetBackColor(s32, s32, s32);

    *(s32 *)(D_801C3BD4 + 0xE0) = 0x1000;
    *(s32 *)(D_801C3BD4 + 0xE4) = 0x10000000;
    *(s32 *)(D_801C3BD4 + 0xE8) = 0;
    *(s32 *)(D_801C3BD4 + 0xEC) = 0x1000;
    *(s32 *)(D_801C3BD4 + 0xF0) = 0;
    SetLightMatrix(D_801C3BD4 + 0xE0);

    *(s32 *)(D_801C3BD4 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801C3BD4 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801C3BD4 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801C3BD4 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801C3BD4 + 0xE0) = 0x10001000;
    *(s32 *)(D_801C3BD4 + 0xE4) = 0x1000;
    gte_ldv0(D_801C3BD4 + 0xE0);
}

void func_8019803C(void) {
}

void func_80198044(void) {
}

void func_8019804C(void) {
}

void func_80198054(void) {
}

void func_8019805C(void) {
}

void func_80198064(void) {
}

void func_8019806C(void) {
}

void func_80198074(void) {
}

void func_8019807C(void) {
}

__asm__(".globl func_80198084\nfunc_80198084:\n\t.word 0x27BDFFB0\n\t.word 0xAFB1002C\n\t.word 0x3C11801C\n\t.word 0x8E253BF0\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB00028\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x1440003D\n\t.word 0x24042810\n\t.word 0x8CB200B8\n\t.word 0x00000000\n\t.word 0x96430000\n\t.word 0x96420002\n\t.word 0x30630FC0\n\t.word 0x00038182\n\t.word 0x30420100\n\t.word 0x00021102\n\t.word 0x02021025\n\t.word 0x34420100\n\t.word 0x0C064581\n\t.word 0xACA200C0\n\t.word 0x0040F021\n\t.word 0x8E223BF0\n\t.word 0x00000000\n\t.word 0xAC5E00BC\n\t.word 0xA7C00000\n\t.word 0x96540008\n\t.word 0x9648000A\n\t.word 0x0000B021\n\t.word 0xAFA80018\n\t.word 0x96570004\n\t.word 0x96480006\n\t.word 0x27D50010\n\t.word 0xAFA80014\n\t.word 0x9648000C\n\t.word 0x27D1001C\n\t.word 0xAFA80010\n\t.word 0x965E000E\n\t.word 0x96530010\n\t.word 0x96520012\n\t.L80198144:\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0xA6A00000\n\t.word 0x02E20018\n\t.word 0x26B50020\n\t.word 0x26D60001\n\t.word 0x8FA80018\n\t.word 0x8FA40010\n\t.word 0x0288A021\n\t.word 0x00004012\n\t.word 0x0C06459D\n\t.word 0x00088303\n\t.word 0x02028021\n\t.word 0x02602021\n\t.word 0x02171021\n\t.word 0x00521021\n\t.word 0x0C06459D\n\t.word 0xA622FFF8\n\t.word 0x8FA80014\n\t.word 0x03C21021\n\t.word 0xA622FFFA\n\t.word 0x2AC20140\n\t.word 0xAE200004\n\t.word 0xAE200000\n\t.word 0x02E8B821\n\t.word 0x3408E000\n\t.word 0xAE28FFFC\n\t.word 0x1440FFE4\n\t.word 0x26310020\n\t.L801981B8:\n\t.word 0x0C009B3C\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x3C06801C\n\t.word 0x8C7200B8\n\t.word 0x8CC53BD4\n\t.word 0x96420014\n\t.word 0x8C7E00BC\n\t.word 0x00021200\n\t.word 0xACA20060\n\t.word 0x8C6200C0\n\t.word 0x3C04E100\n\t.word 0xACA20064\n\t.word 0x94620092\n\t.word 0x34840040\n\t.word 0x30420060\n\t.word 0x00441025\n\t.word 0xACA20068\n\t.word 0x87D00000\n\t.word 0x00000000\n\t.word 0x2A02000F\n\t.word 0x14400003\n\t.word 0x001080C0\n\t.word 0x2410000F\n\t.word 0x001080C0\n\t.L80198220:\n\t.word 0x26120080\n\t.word 0x24020080\n\t.word 0x00509823\n\t.word 0x00131A00\n\t.word 0x00131400\n\t.word 0x00629825\n\t.word 0x3C040080\n\t.word 0x34848080\n\t.word 0x27D50010\n\t.word 0x0000B821\n\t.word 0x3C07801C\n\t.word 0x3C023C00\n\t.word 0x02621025\n\t.word 0x3C03801C\n\t.word 0x8C633BDC\n\t.word 0x02421025\n\t.word 0xACA20070\n\t.word 0xACA40074\n\t.word 0x8C74007C\n\t.L8019826C:\n\t.word 0x0000B021\n\t.word 0x26B20010\n\t.word 0x2691001A\n\t.L80198278:\n\t.word 0x8CE23BD8\n\t.word 0x00000000\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400028\n\t.word 0x00000000\n\t.word 0x9643FFF4\n\t.word 0x9642FFF6\n\t.word 0x8CC43BD4\n\t.word 0x00621821\n\t.word 0x00031400\n\t.word 0xA643FFF4\n\t.word 0x8E43FFF8\n\t.word 0x00028403\n\t.word 0x00701821\n\t.word 0xAE43FFF8\n\t.word 0x8C820060\n\t.word 0x00608021\n\t.word 0x0062102A\n\t.word 0x1440000F\n\t.word 0x24020001\n\t.word 0xA6A20000\n\t.word 0x9642FFF4\n\t.word 0x00000000\n\t.word 0xA642FFFC\n\t.word 0x8C820060\n\t.word 0x3C030001\n\t.word 0x00431021\n\t.word 0x0202102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x34428000\n\t.word 0xA6A20000\n\t.L80198304:\n\t.word 0x9643FFFC\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x00032400\n\t.word 0x8E420000\n\t.word 0x00048403\n\t.word 0xA643FFFC\n\t.word 0x00501021\n\t.word 0xAE420000\n\t.L8019832C:\n\t.word 0x86A20000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x3402000C\n\t.word 0xA2820003\n\t.word 0x8CC33BD4\n\t.word 0x00000000\n\t.word 0x94620064\n\t.word 0x00000000\n\t.word 0x00571021\n\t.word 0xA6220000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0xAE22FFF6\n\t.word 0xAE22FFEA\n\t.word 0x00171180\n\t.word 0x00569821\n\t.word 0x8C630074\n\t.word 0x26620001\n\t.word 0xA6330006\n\t.word 0xA633FFEE\n\t.word 0xA6220012\n\t.word 0xA622FFFA\n\t.word 0xAE23000E\n\t.word 0xAE230002\n\t.word 0x8E420000\n\t.word 0x02802821\n\t.word 0x00021203\n\t.word 0xA622FFFC\n\t.word 0xA622FFF0\n\t.word 0x8E43FFF8\n\t.word 0x26C20001\n\t.word 0xA2220016\n\t.word 0xA222FFFE\n\t.word 0x240200E0\n\t.word 0xA236000A\n\t.word 0xA236FFF2\n\t.word 0xA220FFFF\n\t.word 0xA220FFF3\n\t.word 0xA2220017\n\t.word 0xA222000B\n\t.word 0x8CE23BD8\n\t.word 0x00031A03\n\t.word 0xA6230014\n\t.word 0xA6230008\n\t.word 0x8C44004C\n\t.word 0x26940034\n\t.word 0xAFA60020\n\t.word 0x0C013561\n\t.word 0xAFA70024\n\t.word 0x96A20000\n\t.word 0x8FA60020\n\t.word 0x8FA70024\n\t.word 0x30420001\n\t.word 0x1040001E\n\t.word 0x26310034\n\t.word 0x34020006\n\t.word 0xA2820003\n\t.word 0xAE800008\n\t.word 0x3C0400FF\n\t.word 0x3484FF00\n\t.word 0x02608021\n\t.word 0x02802821\n\t.word 0x8CC23BD4\n\t.word 0x2694001C\n\t.word 0x8C430068\n\t.word 0x3C025200\n\t.word 0xAE22FFF2\n\t.word 0xAE24FFFA\n\t.word 0xA630FFFE\n\t.word 0xA630FFF6\n\t.word 0xAE23FFEA\n\t.word 0x8E420000\n\t.word 0x8CE33BD8\n\t.word 0x00028203\n\t.word 0x2602FF80\n\t.word 0xA622FFF8\n\t.word 0xA6300000\n\t.word 0x8C64004C\n\t.word 0x2631001C\n\t.word 0xAFA60020\n\t.word 0x0C013561\n\t.word 0xAFA70024\n\t.word 0x8FA70024\n\t.word 0x8FA60020\n\t.L80198488:\n\t.word 0x26520020\n\t.word 0x26D60001\n\t.word 0x2AC20040\n\t.word 0x1440FF78\n\t.word 0x26B50020\n\t.word 0x26F70001\n\t.word 0x2AE20005\n\t.word 0x1440FF71\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C423BDC\n\t.word 0x8C633BD8\n\t.word 0xAC54007C\n\t.word 0x80620045\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x97C20000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C20000\n\t.L801984DC:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48C */

void func_80198510(void) {
}

void func_80198518(void) {
}

void func_80198520(void) {
}

void func_80198528(void) {
}

void func_80198530(void) {
}

void func_80198538(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801C3BF0;
    extern u8 D_801C4740;
    u8 *p;
    u8 *base;

    p = D_801C3BF0;
    base = &D_801C4740;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801C4740__w3alias[] __asm__("D_801C4740");
extern void ScaleMatrix__w3alias(void *, void *) __asm__("ScaleMatrix");
extern void SetRotMatrix__w3alias(void *) __asm__("SetRotMatrix");
extern u8 *D_801C3BF0__w3alias __asm__("D_801C3BF0");
extern u8 *D_801C3BD4__w3alias __asm__("D_801C3BD4");

void func_80198574(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = &D_801C4740__w3alias;
    base += (*(u8 *)(D_801C3BF0__w3alias + 0xDE) & 3) << 5;
    dst = D_801C3BD4__w3alias + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801C3BF0__w3alias + 0xB8) << 4;
    *(s32 *)(D_801C3BD4__w3alias + 0xF8) = scale;
    *(s32 *)(D_801C3BD4__w3alias + 0xF4) = scale;
    *(s32 *)(D_801C3BD4__w3alias + 0xF0) = scale;
    ScaleMatrix__w3alias(dst, D_801C3BD4__w3alias + 0xF0);
    SetRotMatrix__w3alias(dst);
}

void func_8019861C(void) {
}

void func_80198624(void) {
}

void func_8019862C(void) {
}

extern u8 *D_801C3BD4;
extern u8 *D_801C3BF0;
extern void *RotMatrix(void *, void *, void *);
extern s32 MulMatrix2(void *, void *);
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_80198634(void) {
    u8 *temp_s2 = D_801C3BD4;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801913B4(*(u16 *)(D_801C3BF0 + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801C3BD4;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801C3BF0 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801C3BF0 + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801C3BF0 + 0x90);
    RotMatrix(temp_a0, temp_s1, D_801C3BF0);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_801986F0(void) {
    void *func_80191440(u8 *, s32, u8 *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801C3BD4;
    temp_v0 = func_801913B4(*(u16 *)(D_801C3BF0 + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801C3BF0 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801C3BF0 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801C3BF0 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801C3BF0 + 0x90);
    temp_v0_2 = func_80191440(temp_a0, 1, D_801C3BF0);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

extern u8 D_801C4740_o3[] __asm__("D_801C4740");
extern void RotMatrix_o3(void *, void *) __asm__("RotMatrix");
extern s32 MulMatrix2_o3(void *, void *) __asm__("MulMatrix2");
extern void ScaleMatrix_o3(void *, void *) __asm__("ScaleMatrix");
extern void SetRotMatrix_o3(void *) __asm__("SetRotMatrix");

void func_801987A4(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801C3BF0;
    q = D_801C3BD4;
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
    v = (s32)(D_801C4740_o3 + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix_o3(a0, s0);
    MulMatrix2_o3((void *)v, s0);
    ScaleMatrix_o3(s0, q + 0xD0);
    SetRotMatrix_o3(s0);
}

__asm__(".globl func_8019885C\nfunc_8019885C:\n\t.word 0x3C07801C\n\t.word 0x8CE23BD8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801C\n\t.word 0x3C02801C\n\t.word 0x8C453BF0\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE23BD8\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06443B\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08066288\n\t.word 0xAC620000\n\t.L80198938:\n\t.word 0x14820005\n\t.word 0x3C02801C\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L8019894C:\n\t.word 0x3C02801C\n\t.L80198950:\n\t.word 0x8C433BF0\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801C\n\t.L80198960:\n\t.word 0x8E223BF0\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E233BF0\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801A\n\t.word 0x24631924\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E233BF0\n\t.word 0x8C443BD4\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C06628E\n\t.word 0xAC82009C\n\t.L80198A20:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_80198A38\nfunc_80198A38:\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C833BD4\n\t.word 0x8C423BDC\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801C\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L80198A8C:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F023BD4\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x080662C0\n\t.word 0x00591025\n\t.L80198AB0:\n\t.word 0x8E033BF0\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F023BD4\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x080662C0\n\t.word 0x00591025\n\t.L80198AE0:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L80198B00:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L80198B60:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L80198BB0:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F023BD4\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F023BD4\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F083BD4\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E023BF0\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x0806634A\n\t.word 0x3045FFFF\n\t.L80198D1C:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L80198D28:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x0806635B\n\t.word 0x256B0028\n\t.L80198D50:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L80198D6C:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L80198D7C:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_80198D9C(void) {
}

void func_80198DA4(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent;
extern u8 *func_80191604__b13(s32) __asm__("func_80191604");
extern u8 *D_801C3BF4__b13 __asm__("D_801C3BF4");


void func_80198DAC(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent *e;

    n = *(s16 *)(D_801C3BF4__b13 + 2);
    p = func_80191604__b13(n * 0x50 + 0x10);
    e = (Ent *)p;
    *(u32 *)(D_801C3BF0 + 0xB8) = (u32)p;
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
    func_80191188(6);
    D_801C3BF4__b13 += 4;
}


__asm__(".globl func_80198E58\nfunc_80198E58:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C633BDC\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801C\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x080663B3\n\t.word 0xAE023BF4\n\t.L80198EC4:\n\t.word 0x3C02801C\n\t.word 0x8C483BF0\n\t.L80198ECC:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198EF4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198F0C:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x3C03801C\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C633BD4\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L80198F6C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801C\n\t.L80198FEC:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_80199010\nfunc_80199010:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E823BD8\n\t.word 0x8E233BD4\n\t.word 0x8E043BF0\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E233BD4\n\t.word 0x8E043BF0\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801C\n\t.word 0x3C02801A\n\t.word 0x24561950\n\t.word 0x24B10058\n\t.L801990CC:\n\t.word 0x8E433BD4\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E823BD8\n\t.word 0xAEB03BF4\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x080664E5\n\t.word 0x00000000\n\t.L80199138:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08066475\n\t.word 0xA630FFBA\n\t.L8019915C:\n\t.word 0x8EA23BF4\n\t.word 0x3C03801A\n\t.word 0x84500000\n\t.word 0x8E823BD8\n\t.word 0x24631964\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E843BD8\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E423BD4\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA33BF4\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801991D4:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80199290:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019929C:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801992BC:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801992C8:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801992E8:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801992F4:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E423BD4\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L80199330:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L80199378:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L80199390:\n\t.word 0xAE22FFC0\n\t.L80199394:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E423BD4\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E423BD4\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E423BD4\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801C\n\t.word 0x24844740\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L8019943C:\n\t.word 0x8E433BD4\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C06628E\n\t.word 0xAC62009C\n\t.L80199470:\n\t.word 0x8E433BD4\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L80199490:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

void func_801994BC(void) {
    extern u8 *D_801C3BD4;
    u8 *p = D_801C3BD4;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}

void func_8019950C(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801C3BD4 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801C3BD4 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801C3BD4 + 0x38);
    *(s16 *)(D_801C3BD4 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801C3BD4 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801C3BD4 + 0x3C);
}

__asm__(".globl func_801995D0\nfunc_801995D0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8E433BD4\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E433BD4\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019968C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801996A4:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E443BD4\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199710:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199728:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E443BD4\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801C3BD4;
extern u8 * D_801C3BD8;
extern s32 D_801C3BF4;

void func_80199784(void) {
    u8 *a = D_801C3BD4;
    u8 *b = D_801C3BD8;
    u8 *e = *(u8 **)(a + 0x44);
    u32 v;
    *(u16 *)(e + 0x0) = 0;
    v = *(u16 *)(a + 0x24);
    D_801C3BF4 = 0;
    *(u16 *)(b + 0x3E) = v;
    *(u32 *)(e + 0x30) = 0;
    *(u32 *)(e + 0x8) = 0;
}

extern u8 *D_801C3BD8;
extern s32 D_801C3BF4;
void func_801997BC(void) {
    u8 *p = D_801C3BD8;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C3BF4 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801C3BF4;
void func_801997E8(void) {
    D_801C3BF4 += *(s16 *)(D_801C3BF4 + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801C3BD8");
extern u8 *D_801CCF5C__t6514 __asm__("D_801C3BD4");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_80191674");
extern s32 D_801CCF7C__t6514 __asm__("D_801C3BF4");

void func_80199808__impl(void) __asm__("func_80199808");
void func_80199808__impl(void) {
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

void func_8019986C__impl(void) __asm__("func_8019986C");
extern u8 *D_801C3BD4__a9040 __asm__("D_801C3BD4");
extern u8 *D_801C3BD8__a9040 __asm__("D_801C3BD8");
extern s32 D_801C3BF4__a9040 __asm__("D_801C3BF4");

void func_8019986C__impl(void) {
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

    var_t0 = *(u16 *)((u8 *)D_801C3BD8__a9040 + 0x4A);
    temp_v1 = var_t0 & 0x300;
    temp_a0 = *(s32 *)((u8 *)D_801C3BD4__a9040 + 0x44);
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
    temp_v0 = D_801C3BF4__a9040;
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
    D_801C3BF4__a9040 = (s32)var_a2;
}

void func_80199930(void) {
    extern u8 *BITS_pA53 __asm__("D_801C3BD8");
    extern u8 *BASE_pA53 __asm__("D_801C3BD4");
    extern s16 *SCRIPT_pA53 __asm__("D_801C3BF4");
    extern s32 HELPER_pA53(s16) __asm__("func_80191674");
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

void func_80199A68(void) {
    extern u8 *D_801C3BD8;
    extern s32 D_801C3BF4;
    s32 i = 0;
    u16 *p = (u16 *)(D_801C3BF4 + 2);
    u8 *base = *(u8 **)(D_801C3BD4 + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801C3BD8 + 0x4A);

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
    D_801C3BF4 = (s32)p;
}

extern void (*D_801A1950[])(void);
extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_80199AE4(void) {
    u8 *p;
    s32 idx;
    u16 v;

    p = *(u8 **)(D_801C3BD4 + 0x44);
    idx = *(s8 *)(p + 0x37);
    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801A1950[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801C3BD4 + 0xA0) + *(u16 *)(D_801C3BD4 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801C3BD4 + 0xA2);
    v = *(u16 *)(D_801C3BD4 + 0xA4) + *(u16 *)(D_801C3BD4 + 0x3C);
    D_801C3BF4 += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801C3BD4;
void func_80199B8C(void) {
    extern u8 *D_801C3BD4;
    extern s32 D_801C3BF4;
    u8 *e = *(u8 **)(D_801C3BD4 + 0x44);
    e[0x37] = 2;
    D_801C3BF4 += 2;
}

extern u8 * D_801C3BD4;
extern s32 D_801C3BF4;
extern u8 * D_801C3BF0;

void func_80199BBC(void) {
    u16 vy; s32 r; s32 c;
    *(u8 *)(*(u8 **)(((s32)D_801C3BD4) + 0x44) + 0x37) = 3;
    c = D_801C3BF4;
    r = ((s32)D_801C3BF0);
    vy = *(u16 *)((u8 *)c + 2);
    D_801C3BF4 = c + 4;
    *(u16 *)((u8 *)r + 0xB6) = vy;
}

extern u8 *D_801C3BD8__cae1c __asm__("D_801C3BD8");
extern u8 *D_801C3BD4__cae1c __asm__("D_801C3BD4");
extern u8 *D_801C3BF0__cae1c __asm__("D_801C3BF0");
extern u8 *D_801C3BF4__cae1c __asm__("D_801C3BF4");
extern s32 func_80191768__cae1c(s32) __asm__("func_80191768");
extern s32 func_80191768__cae1c(s32);
void func_80199BF4(void) {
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

    mode = *(u16 *)(D_801C3BD8__cae1c + 0x4A);
    gp = &D_801C3BD4__cae1c;
    st = *gp;
    p = *(u8 **)(st + 0x44);
    v0 = (mode & 0xFF) - 7;
    __asm__ volatile("" : "+r"(v0));
    arg0 = mode >> 8;
    __asm__ volatile("" : "+r"(arg0));
    *(u8 *)(p + 0x4A) = v0;
    ret = func_80191768__cae1c(arg0);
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
    baseA = &D_801C3BF4__cae1c;
    v1 = *(u16 *)(D_801C3BF0__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_80199C94(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C3BD4 + 0x44);
    dst[0x38] = *(u16 *)(D_801C3BD8 + 0x4A) >> 8;
    v = *(u16 *)(D_801C3BF4 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801C3BF4 = D_801C3BF4 + 4;
}
; /* 0x54 */

void func_80199CE8(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C3BD4 + 0x44);
    dst[0x3C] = *(u16 *)(D_801C3BD8 + 0x4A) >> 8;
    v = *(u16 *)(D_801C3BF4 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801C3BF4 = D_801C3BF4 + 4;
}
; /* 0x54 */

void func_80199D3C(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801C3BD4)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801C3BF4)\n"
                     "\tlw $2,%%lo(D_801C3BF4)($17)\n"
                     "\tlw $3,%%lo(D_801C3BD4)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tsw $16,16($29)\n"
                     "\tlhu $4,2($2)\n"
                     "\tlw $16,68($3)\n"
                     "\tjal func_801911DC\n"
                     "\tnop\n"
                     "\tlh $6,148($2)\n"
                     "\tlw $4,20($16)\n"
                     "\tlh $7,152($2)\n"
                     "\tlw $5,28($16)\n"
                     "\tsll $6,$6,8\n"
                     "\tjal func_80192194\n"
                     "\tsll $7,$7,8\n"
                     "\tlw $3,%%lo(D_801C3BF4)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801C3BF4)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_80199DB4(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801C3BF4;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_80199E10_Flags;
typedef struct { u8 pad0[0x44]; u32 unk44; } func_80199E10_Holder;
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
} func_80199E10_Record;
typedef struct { u32 unk0; u16 unk4; } func_80199E10_Entry;

extern u8 *D_801C3BD8__9e10 __asm__("D_801C3BD8");
extern u8 *D_801C3BD4__9e10 __asm__("D_801C3BD4");
extern s32 D_801C3BF4__9e10 __asm__("D_801C3BF4");

void func_80199E10(void) {
    s32 index = ((func_80199E10_Flags *)D_801C3BD8__9e10)->unk4A >> 8;
    func_80199E10_Record *rec = (func_80199E10_Record *)((func_80199E10_Holder *)D_801C3BD4__9e10)->unk44;
    func_80199E10_Entry *entry;

    if (index & 0x80) {
        index = func_801916CC(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_80199E10_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801C3BF4__9e10 += 2;
    rec->unk34 = entry->unk4;
}

void func_80199EA4(void) {
    u8 *p = D_801C3BD4;
    D_801C3BF4 += 2;
    *(u16 *)(*(u8 **)(p + 0x44) + 0x34) = 0x7F80;
}

extern u8 *D_801C3BF4__99ecc __asm__("D_801C3BF4");
extern u8 *D_801C3BD4__99ecc __asm__("D_801C3BD4");
extern u8 *D_801C3BD8__99ecc __asm__("D_801C3BD8");
extern u8 *func_801911DC__99ecc(s16) __asm__("func_801911DC");
extern s32 func_80191674__99ecc(s16) __asm__("func_80191674");

void func_80199ECC(void) {
    s16 *src = (s16 *)(func_801911DC__99ecc(*(s16 *)((u8 *)D_801C3BF4__99ecc + 2)) + 0x94);
    u8 *b = D_801C3BD4__99ecc;
    u8 *f = D_801C3BD8__99ecc;
    s32 bits = *(u16 *)(f + 0x4A) << 1;
    s32 *dst = (s32 *)(*(s32 *)(b + 0x44) + 0x14);
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((bits << 16) < 0) {
            s16 v = *src;
            if (v != 0) {
                *dst += func_80191674__99ecc(v) << 8;
            }
        }
        dst++;
        src++;
        bits <<= 1;
    }
    D_801C3BF4__99ecc += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_80199F9C_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_80199F9C_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_80199F9C_Dst;

extern func_80199F9C_Src *D_801C3BD8__abce4_80199F9C __asm__("D_801C3BD8");
extern func_80199F9C_State *D_801C3BD4__abce4_80199F9C __asm__("D_801C3BD4");
extern u8 *D_801C3BF4__abce4_80199F9C __asm__("D_801C3BF4");
extern s32 func_80191B14__abce4_80199F9C(s32) __asm__("func_80191B14");
extern s32 func_80191B8C__abce4_80199F9C(s32) __asm__("func_80191B8C");

void func_80199F9C(void) {
    func_80199F9C_Src *s = D_801C3BD8__abce4_80199F9C;
    func_80199F9C_Dst *d = (func_80199F9C_Dst *)D_801C3BD4__abce4_80199F9C->unk44;
    s32 v = s->unk4A >> 8;

    func_80191B14__abce4_80199F9C(v);
    d->unk40 = D_801C3BD4__abce4_80199F9C->unkFC;
    d->unk48 = func_80191B8C__abce4_80199F9C(v);
    D_801C3BF4__abce4_80199F9C += 2;
}

void func_8019A01C(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0");
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0");
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801C3BD4 + 0x44);
    temp_v0 = func_801911DC(*(s16 *)(D_801C3BF4 + 2));
    temp_v0_2 = *(s16 *)(D_801C3BD8 + 0x4A);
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
    D_801C3BF4 += 4;
}

extern u8 *D_801C3BD4__8019A0DC __asm__("D_801C3BD4");
extern u8 *D_801C3BD8__8019A0DC __asm__("D_801C3BD8");
extern s32 D_801C3BF4__8019A0DC __asm__("D_801C3BF4");
extern s32 func_801911DC__8019A0DC(s16) __asm__("func_801911DC");

void func_8019A0DC(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801C3BD4__8019A0DC + 0x44);
    ret = func_801911DC__8019A0DC(*(s16 *)(D_801C3BF4__8019A0DC + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801C3BD8__8019A0DC + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801C3BF4__8019A0DC += 4;
}

void func_8019A170(void) {
}

__asm__(".globl func_8019A178\nfunc_8019A178:\n\t.word 0x3C05801C\n\t.word 0x3C06801C\n\t.word 0x8CA33BD4\n\t.word 0x8CC23BDC\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801C\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24913C80\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801C\n\t.word 0x00A08021\n\t.word 0x3C15801C\n\t.word 0x00C09821\n\t.word 0x3C02801A\n\t.word 0x245219C4\n\t.L8019A1E8:\n\t.word 0x8E023BD4\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E833BD8\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E843BD8\n\t.word 0x8E653BDC\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA63BF0\n\t.word 0x8E033BD4\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E633BDC\n\t.word 0x8E043BD4\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x080668B7\n\t.word 0xAC62007C\n\t.L8019A2AC:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L8019A2DC:\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L8019A308:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801C3BF4;

void func_8019A330(void) {
    D_801C3BF4 += 2;
}

extern s32 D_801C3BF4;
void func_8019A348(void) {
    D_801C3BF4 += *(s16 *)(D_801C3BF4 + 0x2);
}


extern u8 *D_801C3BD8__A368 __asm__("D_801C3BD8");
extern s32 D_801C3BF0__A368 __asm__("D_801C3BF0");
extern s32 D_801C3BF4__A368 __asm__("D_801C3BF4");
void func_8019A368(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");

    p = (u8 *)D_801C3BF0__A368;
    p += *(u8 *)(D_801C3BD8__A368 + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801C3BF4__A368;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801C3BD8__A368 + 0x43) << 3) + D_801C3BF0__A368 + packed + 0x24) = val;
    D_801C3BF4__A368 = ptr + delta;
}

void func_8019A3D0(void) {
    u8 v;
    u8 *b = D_801C3BF0;
    u8 *q = b + D_801C3BD8[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801C3BF4 = *(s32 *)(D_801C3BF0 + D_801C3BD8[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_8019A42C(void) {
    extern u8 *D_801C3BD8;
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    s32 n = *(u16 *)(D_801C3BD8 + 0x4A) >> 14;
    s32 val = *(s16 *)(D_801C3BF4 + 2);

    *(s8 *)(D_801C3BF0 + n + 0x20) = val;
    D_801C3BF4 += 4;
}

extern s32 D_801C3BF4;

void func_8019A46C(void) {
    D_801C3BF4 += 4;
}

extern s32 D_801C3BF4;

void func_8019A484(void) {
    D_801C3BF4 += 4;
}

extern s32 D_801C3BF4;
extern u8 * D_801C3BE4;

void func_8019A49C(void) {
    u8 *p = (u8 *)D_801C3BF4;
    s32 b = *(s16 *)(p + 4);
    *(u8 *)(D_801C3BE4 + *(s16 *)(p + 2) + 0x14) = b;
    D_801C3BF4 += 6;
}

void func_8019A4D0(void) {
    extern u8 *D_801C3BD8;
    extern s32 D_801C3BF4;
    extern u8 *D_801C3BF0; extern s32 D_801C3BF4; extern u8 *D_801C3BD8;

    register s32 a0 asm("a0");
    u8 *dst = D_801C3BF0 + (*(u16 *)(D_801C3BD8 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801C3BF4 + 2); D_801C3BF4 += a0; }
    else D_801C3BF4 += 4;
}


void func_8019A530(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801C3BF4;
    a = *(s16 *)(*p + 2);
    dst = D_801C3BE4 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

extern s32 D_801C3BF4;
void func_8019A590(void) {
    u8 *p = D_801C3BF0;
    u16 v = *(u16 *)(D_801C3BF4 + 2);

    D_801C3BF4 += 4;
    *(u16 *)(p + 0x12) = v;
}

extern u8 *D_801C3BF0;
void func_8019A5B4(void) {
    u8 *p = D_801C3BF0;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801C3BF4 + 2);
    D_801C3BF4 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_8019A5E0(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801C3BF4;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_8019A63C(void) {
}

void func_8019A644(void) {
}

extern u8 *D_801C3BD8__w3alias __asm__("D_801C3BD8");
extern u8 *D_801C3BDC__w3alias __asm__("D_801C3BDC");
extern u8 *D_801C3BE4__w3alias __asm__("D_801C3BE4");
extern u8 *D_801C3BF0__w3alias __asm__("D_801C3BF0");
extern s32 D_801C3BF4__w3alias __asm__("D_801C3BF4");
extern u8 *D_801C3BD4__w3alias __asm__("D_801C3BD4");
extern void func_80191B14__w3alias(s16) __asm__("func_80191B14");
extern s16 func_80191B8C__w3alias(s16, void *) __asm__("func_80191B8C");
typedef void (*W3Fn203)(void);
extern W3Fn203 D_801A17D8__w3alias[] __asm__("D_801A17D8");

void func_8019A64C(void) {
    u16 temp;
    temp = *(u16 *)(D_801C3BD8__w3alias + 0x4A);
    if (temp & 0x8000) {
        *(u8 *)(D_801C3BF0__w3alias + 0x1B) = **(u8 **)(D_801C3BDC__w3alias + 0xC0);
    } else if (temp & 0x1000) {
        *(u8 *)(D_801C3BF0__w3alias + 0x1B) = *(u8 *)(D_801C3BF4__w3alias + 2);
        D_801C3BF4__w3alias += 2;
    } else {
        *(u8 *)(D_801C3BF0__w3alias + 0x1B) = *(u8 *)(D_801C3BE4__w3alias + 0x48);
    }
    D_801C3BF4__w3alias += 2;
}

extern s32 D_801C3BF4;

void func_8019A6F4(void) {
    D_801C3BF4 += 2;
}

extern s16 *D_801C3BEC;
void func_8019A70C(void) {
    extern s16 *D_801C3BEC;
    extern s32 D_801C3BF4;
    u8 *p = (u8 *)D_801C3BEC;
    p[0x6] = *(u8 *)(D_801C3BF4 + 2);
    D_801C3BF4 += 4;
}

void func_8019A73C(void) {
    extern u16 *D_801C3BF0__a73c __asm__("D_801C3BF0");
    extern u16 *D_801C3BF4__a73c __asm__("D_801C3BF4");
    D_801C3BF0__a73c[0x24] = D_801C3BF4__a73c[1];
    D_801C3BF4__a73c += 2;
}

void func_8019A760(void) {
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
extern u8 *D_801C5FC4__801AC068__tc068 __asm__("D_801C3BF4");
extern u8 *D_801C5FC0__801AC068__tc068 __asm__("D_801C3BF0");
extern void func_801A1188__801AC068__tc068(s32) __asm__("func_80191188");
void func_8019A768__impl(void) __asm__("func_8019A768");
void func_8019A768__impl(void) {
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

void func_8019A7D0(void) {
    typedef struct { u8 pad[0xB8]; u8 *ptrB8; s32 fBC; } Holder;
    typedef struct { s16 unk0, unk2, unk4; } Cursor;
    extern u8 *D_801C3BF4__a7d0 __asm__("D_801C3BF4");
    extern u8 *D_801C3BF0__a7d0 __asm__("D_801C3BF0");
    s16 arg;
    Holder *holder;
    Cursor *cursor;
    int delta;
    u8 **holder_ptr;
    arg = *(s16 *)(D_801C3BF4__a7d0 + 2);
    func_80191188(arg);
    holder_ptr = &D_801C3BF0__a7d0;
    cursor = (Cursor *)D_801C3BF4__a7d0;
    delta = (cursor->unk4 * 2) + 6;
    holder = (Holder *)(*holder_ptr);
    holder->ptrB8 = D_801C3BF4__a7d0 + 6;
    ((Holder *)D_801C3BF0__a7d0)->fBC = 0;
    D_801C3BF4__a7d0 = D_801C3BF4__a7d0 + delta;
}

void func_8019A830(void) {
}

void func_8019A838(void) {
}

typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} func_8019A840_arg0;

extern func_8019A840_arg0 D_800ED148__a840[] __asm__("D_800ED148");
extern u8 *D_801C3BD8__a840 __asm__("D_801C3BD8");
extern u8 *D_801C3BDC__a840 __asm__("D_801C3BDC");
extern u8 *D_801C3BF0__a840 __asm__("D_801C3BF0");
extern s32 D_801C3BF4__a840 __asm__("D_801C3BF4");

void func_8019A840(void) {
    u8 *block = *(u8 **)(D_801C3BDC__a840 + 0xCC);
    register s32 key asm("$6") = *(u8 *)(D_801C3BF0__a840 + 0x1B);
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
    modeWord = *(u16 *)(D_801C3BD8__a840 + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    /* Pinning the temporaries keeps the original branch-delay scheduling. */
    switch (mode) {
    case 4:
        if (D_800ED148__a840[D_801C3BF0__a840[0x1B]].field1C & 0x2000) goto advance;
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
    p = D_801C3BF4__a840;
    delta = *(s16 *)(p + 2);
    D_801C3BF4__a840 = p + delta;
    goto end;
skip:
    p = D_801C3BF4__a840;
    D_801C3BF4__a840 = p + 4;
end:
    ;
}

extern u8 *D_801C3BD8__9a98 __asm__("D_801C3BD8");
extern u8 *D_801C3BDC__9a98 __asm__("D_801C3BDC");
extern s32 D_801C3BF4__9a98 __asm__("D_801C3BF4");

void func_8019A980(void) {
    register u8 *p64 asm("$3") = D_801C3BDC__9a98;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    switch (*(u16 *)(D_801C3BD8__9a98 + 0x4A) >> 9) {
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
        if (*(u8 *)(D_801C3BDC__9a98 + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = D_801C3BF4__9a98;
    D_801C3BF4__9a98 = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = D_801C3BF4__9a98;
    D_801C3BF4__9a98 = p + 4;
end:
    ;
}

extern s32 D_801C3BF4;
extern s16 * D_801C3BDC;
s32 func_8019AA74(void) {
    s32 p, delta, q;
    p = D_801C3BF4;
    delta = *(s16 *)(p + 2);
    D_801C3BF4 = p + 4;
    q = (s32)((u8 *)D_801C3BDC);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

void func_8019AAA4(void) {
    enum { EFFECT_FLAG_8000 = 0x8000, EFFECT_MODE_MASK = 0x7000 };
    extern u8 *D_801C3BF4__aaa4 __asm__("D_801C3BF4");
    extern u8 *D_801C3BD8__aaa4 __asm__("D_801C3BD8");
    extern u8 *D_801C3674__aaa4 __asm__("D_801C3674");
    extern u8 *D_801C3BDC__aaa4 __asm__("D_801C3BDC");
    extern u8 D_801A0000__aaa4[] __asm__("D_801A0000");
    u8 *script;
    u8 *params;
    u8 *base;
    s32 offset;
    s32 flags;
    u8 *factorPtr;
    volatile unsigned long pad;

    script = D_801C3BF4__aaa4;
    params = D_801C3BD8__aaa4;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801C3674__aaa4;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = D_801A0000__aaa4;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801C3BDC__aaa4 + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801C3BDC__aaa4 + 0xD4) = offset + (s32)base;
        factorPtr = D_801C3BD8__aaa4 + 0x41;
        offset = *(s16 *)(D_801C3BF4__aaa4 + 6) << 7;
        *(u32 *)(D_801C3BDC__aaa4 + 0xDC) = offset;
        *(u32 *)(D_801C3BDC__aaa4 + 0xD8) = *(u32 *)(D_801C3BDC__aaa4 + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801C3BDC__aaa4 + 0x74) = offset + (s32)base;
        *(u32 *)(D_801C3BDC__aaa4 + 0x70) = offset + (s32)base;
        break;
    }
    D_801C3BF4__aaa4 += 8;
}

void func_8019ABA4(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801C3BDC) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801C3BD8 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801C3BF0 + 0x1B);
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
    D_801C3BF4 += 2;
}

void func_8019AC48(void) {
}

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad[0x9A];
} func_8019AC50_slot;

extern func_8019AC50_slot D_800EF2D0[];
extern u8 *D_801C3BE4__f9AC50 __asm__("D_801C3BE4");

#define SLOT_FLAG_UNK04 4

void func_8019AC50(s32 arg0, s32 arg1) {
    func_8019AC50_slot *slot = &D_800EF2D0[arg0];
    u8 **flagTable = &D_801C3BE4__f9AC50;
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

__asm__("\t.section .text\n\t.globl func_8019ACCC\n\tfunc_8019ACCC:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L8019ACFC:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801A\n\t.word 0x244214CC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L8019AD40:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L8019AD4C:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066B99\n\t.word 0x3C03801C\n\t.L8019AD6C:\n\t.word 0x00002021\n\t.word 0x08066B96\n\t.word 0x24050007\n\t.L8019AD78:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x08066B64\n\t.word 0x24050003\n\t.L8019AD8C:\n\t.word 0x24050004\n\t.L8019AD90:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L8019ADB4:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066B99\n\t.word 0x3C03801C\n\t.L8019ADD4:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x08066B96\n\t.word 0x24050004\n\t.L8019ADE4:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x08066B7F\n\t.word 0x24050003\n\t.L8019ADF4:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L8019ADFC:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L8019AE20:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066B99\n\t.word 0x3C03801C\n\t.L8019AE40:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L8019AE48:\n\t.word 0x00002021\n\t.word 0x08066B96\n\t.word 0x24050003\n\t.L8019AE54:\n\t.word 0x24050004\n\t.L8019AE58:\n\t.word 0x0C066B14\n\t.word 0x00000000\n\t.L8019AE60:\n\t.word 0x3C03801C\n\t.L8019AE64:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC623BF4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */
extern char L8019ADE4__t203_0[] __asm__(".L8019ADE4");
extern char L8019ADD4__t203_0[] __asm__(".L8019ADD4");
extern char L8019AD78__t203_0[] __asm__(".L8019AD78");
extern char L8019AD6C__t203_0[] __asm__(".L8019AD6C");
extern char L8019AD40__t203_0[] __asm__(".L8019AD40");
void *const jtbl_801A14CC__tbl[] __asm__("jtbl_801A14CC") __attribute__((aligned(8))) = {
    &L8019ADE4__t203_0, &L8019ADD4__t203_0, &L8019AD78__t203_0, &L8019AD6C__t203_0, &L8019AD40__t203_0,
};
__asm__(".section .text");

void func_8019AE80(void) {
}

__asm__(".globl func_8019AE88\nfunc_8019AE88:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801A\n\t.word 0x244214E4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x08066C30\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C503670\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x08066C30\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24060080\n\t.word 0x8C423BF4\n\t.word 0x8C703670\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801C\n\t.word 0x8C643BE4\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x08066C2F\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801C\n\t.L8019AF58:\n\t.word 0x8E433BE4\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L8019AF7C:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801C\n\t.word 0x08066C30\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x08066C2F\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x08066C30\n\t.word 0x3C03801C\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x08066C30\n\t.word 0x3C03801C\n\t.L8019B038:\n\t.word 0x3C02801C\n\t.word 0x8C423BEC\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C443BF0\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801C\n\t.word 0x9483008E\n\t.word 0x8C443BF4\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L8019B0BC:\n\t.word 0x3C03801C\n\t.L8019B0C0:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_8019B0EC(void) {
    extern s32 D_801C3BF4;
    extern u8 *D_801C3BF0;
    s32 p2, w;
    u8 *p1 = D_801C3BF0;
    p2 = D_801C3BF4;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801C3BF4 + 4) << 1) + 6;
    D_801C3BF4 += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_8019B134_State;
extern s8 *D_801C3BF4__8019B134 __asm__("D_801C3BF4");
extern func_8019B134_State *D_801C3BEC__8019B134 __asm__("D_801C3BEC");

void func_8019B134(void) {
    register s32 value asm("a0");
    register func_8019B134_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801C3BF4__8019B134 + 2);
    if (value & 0x8000) {
        state = D_801C3BEC__8019B134;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801C3BEC__8019B134;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801C3BF4__8019B134 += 4;
}

void func_8019B19C(void) {
    extern u8 *D_801C3BF0;
    extern u8 D_800F02C0[];
    register u8 *p asm("v1");
    u16 f1, f2;

    p = D_801C3BF0;
    D_801C3BF4 += 2;
    *(u16 *)((u8 *)D_800F02C0 + 0x0) = *(u16 *)(p + 0x94);
    f1 = *(u16 *)(p + 0x96);
    f2 = *(u16 *)(p + 0x98);
    *(u16 *)((u8 *)D_800F02C0 + 0x2) = f1;
    *(u16 *)((u8 *)D_800F02C0 + 0x4) = f2;
}

__asm__(".globl func_8019B1D8\nfunc_8019B1D8:\n\t.word 0x3C04801C\n\t.word 0x90824ABC\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x08066CE4\n\t.word 0xA462003E\n\t.L8019B208:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0824ABC\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801C\n\t.word 0x30637FFF\n\t.word 0x8C423BDC\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x30C6001F\n\t.word 0x08066CCF\n\t.word 0x24C6016B\n\t.L8019B254:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x08066CC3\n\t.word 0x3C02801C\n\t.L8019B28C:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801C\n\t.word 0x3063007F\n\t.word 0x24423670\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x08066CC2\n\t.word 0x00A72821\n\t.L8019B2B8:\n\t.word 0x24423670\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801A\n\t.word 0x24421518\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L8019B308:\n\t.word 0x3C02801C\n\t.L8019B30C:\n\t.word 0x8C443BDC\n\t.word 0x3C03801C\n\t.word 0x908200A2\n\t.word 0x24633670\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801C\n\t.L8019B33C:\n\t.word 0x3C07801A\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C423BDC\n\t.word 0x24E7B3A0\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x08066CE3\n\t.word 0x24420004\n\t.L8019B380:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L8019B38C:\n\t.word 0xAC623BF4\n\t.L8019B390:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801C4ABC;

void func_8019B3A0(void) {
    D_801C4ABC = 0;
}

void func_8019B3AC(void) {
    extern s32 D_801C3BF4;
    u8 *p = (u8 *)D_801C3BDC;
    p[0xA2] = *(u8 *)(D_801C3BF4 + 2);
    D_801C3BF4 += 4;
}

__asm__(".globl func_8019B3DC\nfunc_8019B3DC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x90434ABD\n\t.word 0x24454ABD\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x08066D0F\n\t.word 0xA462003E\n\t.L8019B410:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623BF4\n\t.L8019B43C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801C4ABD;

void func_8019B44C(void) {
    if (D_801C4ABC == 0) {
        if (D_801C4ABD != 0) {
            D_801C3BF4 += 2;
            return;
        }
    }
    *(u16 *)(D_801C3BD8 + 0x3E) = *(u16 *)(D_801C3BF0 + 0xC8);
}


typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_8019B4AC_Flags;
typedef struct { u8 unk0; } func_8019B4AC_Entry;

extern func_8019B4AC_Flags *D_801C3BD8__c814_8019B4AC __asm__("D_801C3BD8");
extern u8 D_801C3C00__c814_8019B4AC[] __asm__("D_801C3C00");
extern u8 *D_801C3BF4__c814_8019B4AC __asm__("D_801C3BF4");

void func_8019B4AC(void) {
    func_8019B4AC_Flags *flags = D_801C3BD8__c814_8019B4AC;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801C3BD8__c814_8019B4AC->unk45 = 0;
    value = D_801C3BD8__c814_8019B4AC->unk44;
    ((func_8019B4AC_Entry *)(D_801C3C00__c814_8019B4AC + value))->unk0 |= 0x80;
    D_801C3BF4__c814_8019B4AC += 2;
}

extern u16 D_800EF724;
extern s32 D_801C3BF4;

void func_8019B524(void) {
    D_800EF724 |= 0x8000;
    D_801C3BF4 += 2;
}

extern u8 *D_801C3BD8;
extern u8 *D_801C3BE4;
extern u8 *D_801C3BF0;
extern s32 D_801C3BF4;

void func_8019B548(void) {
    u8 id = D_801C3BF0[0x1B];
    u16 *field = *(u16 **)(D_801C3BE4 + id * 4 + 0x60);
    s32 mask = *(s16 *)(D_801C3BF4 + 2);
    s32 other = *(s16 *)(D_801C3BE4 + id * 2 + 0x4E);
    u16 mode = *(u16 *)(D_801C3BD8 + 0x4A) >> 12;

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
    D_801C3BF4 += 4;
}

__asm__(".globl func_8019B608\nfunc_8019B608:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C423BF4\n\t.word 0x8C633BF0\n\t.word 0x8C843BE4\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C423BD8\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x08066DA4\n\t.word 0x00000000\n\t.L8019B668:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L8019B67C:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x08066DA7\n\t.word 0x00451021\n\t.L8019B690:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L8019B69C:\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0x9C */

extern u8 *D_800EF738__8019B6A4 __asm__("D_800EF738");
extern u8 *D_801C3BD8__8019B6A4 __asm__("D_801C3BD8");
void func_8019B6A4(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801C3BD8)\n"
                     "\tlw $2,%%lo(D_801C3BD8)($2)\n"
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
    script[3837] += 2;
}

extern u8 *D_801C3BF0__cm84 __asm__("D_801C3BF0");
extern s32 D_801C3BF4__cm84 __asm__("D_801C3BF4");
extern u8 *D_801C3BD8__cm84 __asm__("D_801C3BD8");

void func_8019B71C(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801C3BF4__cm84;
    dst = D_801C3BF0__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801C3BD8__cm84 + 0x4A) >> 9;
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

extern s32 D_801C3BF4;

void func_8019B77C(void) {
    D_801C3BF4 += 4;
}

extern s32 D_801C3BF4;

void func_8019B794(void) {
    D_801C3BF4 += 6;
}

extern u8 *D_801C3BD8__8019B7AC __asm__("D_801C3BD8");
extern u8 *D_801C3BF0__8019B7AC __asm__("D_801C3BF0");
extern u8 *D_801C3BF4__8019B7AC __asm__("D_801C3BF4");
void func_8019B7AC(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801C3BD8)\n"
                     "\tlw $2,%%lo(D_801C3BD8)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801C3BF0)\n"
                     "\tlw $2,%%lo(D_801C3BF0)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801C3BF4)\n"
                     "\tlw $2,%%lo(D_801C3BF4)($2)\n"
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
                     "\tlui $3,%%hi(D_801C3BF4)\n"
                     "\tlw $2,%%lo(D_801C3BF4)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801C3BF4)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801C3BF4)\n"
                     "\tlw $3,%%lo(D_801C3BF4)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801C3BF4)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_8019B838(void) {
    extern s32 D_801C3BF4;
    extern u8 *D_801C3BE4;
    extern u8 *D_801C3BDC__b838 __asm__("D_801C3BDC");
    s32 a = *(s16 *)(D_801C3BF4 + 2);
    s32 b = *(u16 *)(D_801C3BE4 + 0x38);
    s32 n = a - b;

    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)(D_801C3BDC__b838 + 0x90) + (b << 8));
        do {
            *p = 0;
            n--;
            p = (u32 *)((u8 *)p + 0x100);
        } while (n > 0);
        *(u16 *)(D_801C3BE4 + 0x38) = a;
    }
    D_801C3BF4 += 4;
}

extern void func_800B8FE4__b4s(s16) __asm__("func_800B8FE4");
extern void func_800B9048__b4s(s32) __asm__("func_800B9048");
extern void func_800D056C__b4s(s32) __asm__("func_800D056C");
extern u8 *D_801C3BD8__b4s __asm__("D_801C3BD8");
extern u8 *D_801C3BDC__b4s __asm__("D_801C3BDC");
extern s32 D_801C3BF4__b4s __asm__("D_801C3BF4");

void func_8019B8AC(void) {
    s32 mode = *(u16 *)(D_801C3BD8__b4s + 0x4A) >> 12;
    u8 *state;

    switch (mode) {
    case 3:
        func_800D056C__b4s(0);
        D_801C3BF4__b4s += 2;
        return;
    case 2:
        func_800B8FE4__b4s(*(s16 *)(D_801C3BF4__b4s + 2));
        D_801C3BF4__b4s += 4;
        return;
    case 1:
        func_800B9048__b4s(*(s16 *)(D_801C3BF4__b4s + 2));
        D_801C3BF4__b4s += 4;
        return;
    default:
        state = *(u8 **)((u8 *)D_801C3BDC__b4s + 0xC0);
        state[0xB] = *(u8 *)(D_801C3BF4__b4s + 2) + 1;
        state[0x9] = *(u8 *)(D_801C3BF4__b4s + 4);
        D_801C3BF4__b4s += 6;
        return;
    }
}

typedef struct { s16 unk0, unk2, unk4, unk6; } func_8019B9BC_Cursor;
typedef struct { u8 pad[0x1B]; u8 flag; } func_8019B9BC_State;
typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } func_8019B9BC_Flags;
extern u8 *D_801C3BF0__8019B9BC __asm__("D_801C3BF0");
extern u8 *D_801C3BD8__8019B9BC __asm__("D_801C3BD8");
extern u8 *D_801C3BE4__8019B9BC __asm__("D_801C3BE4");
extern s32 D_801C3BF4__8019B9BC __asm__("D_801C3BF4");

void func_8019B9BC(void) {
    u8 *e = *(u8 **)(D_801C3BE4__8019B9BC + (((func_8019B9BC_State *)D_801C3BF0__8019B9BC)->flag * 4) + 0x60);
    s32 idx = ((func_8019B9BC_Cursor *)D_801C3BF4__8019B9BC)->unk2;
    s32 v;
    if (((func_8019B9BC_Flags *)D_801C3BD8__8019B9BC)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801C3BF4__8019B9BC += 4;
}

void func_8019BA38(void) {
}

void func_8019BA40(void) {
}

void func_8019BA48(void) {
}

__asm__(".globl func_8019BA50\nfunc_8019BA50:\n\t.word 0x3C0E801C\n\t.word 0x8DCE3BD8\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801C\n\t.word 0x8DAD3BF4\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801A\n\t.word 0x2463BA98\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8019BAB0\n\t.word 0x8019BAC0\n\t.word 0x8019BAD4\n\t.word 0x8019BAF0\n\t.word 0x8019BB0C\n\t.word 0x8019BB3C\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x08066ED4\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x08066ED4\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x08066ED4\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x08066ED4\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L8019BB18:\n\t.word 0x3C04801C\n\t.word 0x8C843BF0\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x08066ED4\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x08066EC6\n\t.word 0x00000000\n\t.L8019BB50:\n\t.word 0x3C01801C\n\t.word 0xAC2D3BF4\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */


extern u8 *D_801BBE1C__cb54 __asm__("D_801C3BF0");
extern u8 *D_801BBE04__cb54 __asm__("D_801C3BD8");
extern s32 D_801BBE20__cb54 __asm__("D_801C3BF4");
extern void *const jtbl_801A1504[] __asm__("jtbl_801A1504");

void func_8019CB54__impl(void) __asm__("func_8019BB60");
void func_8019CB54__impl(void) {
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
    __asm__("lui $2, %%hi(D_801C3BF0)\n\tlui $3, %%hi(D_801C3BF4)\n\tlw $6, %%lo(D_801C3BF0)($2)\n\tlui $2, %%hi(D_801C3BD8)\n\tlw $2, %%lo(D_801C3BD8)($2)\n\tlw $3, %%lo(D_801C3BF4)($3)" : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));
    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801A1504[index];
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
    *(u16 *)(D_801BBE1C__cb54 + 0x4A) = paramFlags;
    goto add4;
caseDefault:
    paramFlags |= value;
    *(u16 *)(params + 0x4A) = paramFlags;
    goto add4;
addDelta:
    tailScript = D_801BBE20__cb54;
    delta = *(s16 *)(tailScript + 4);
    __asm__("" : "+r"(tailScript), "+r"(delta));
    D_801BBE20__cb54 = tailScript + delta;
    return;
add6:
    D_801BBE20__cb54 += 6;
    return;
setField:
    *(u16 *)(D_801BBE04__cb54 + 0x3E) = *(u16 *)(D_801BBE1C__cb54 + 0xC8);
    return;
add4:
    D_801BBE20__cb54 += 4;
}



extern s32 func_801911DC(s16);

void func_8019BC7C(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801911DC(*(s16 *)((u8 *)D_801C3BF4 + 2));
    raw = *(u16 *)((u8 *)D_801C3BF4 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801C3BD8 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801C3BD8 + 0x3E) = *(u16 *)((u8 *)D_801C3BF0 + 0xC8);
    return;
add_6:
    D_801C3BF4 = (u8 *)D_801C3BF4 + 6;
}


extern s32 D_801C3BF4;

void func_8019BD28(void) {
    D_801C3BF4 += 4;
}

void func_8019BD40(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801C3BF4;
    u8 *b = D_801C3BF0;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801C3BD8 + 0x3E) = *(u16 *)(D_801C3BF0 + 0xC8);
        return;
    }
    D_801C3BF4 = a + 6;
}

void func_8019BD94(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801C3BF4;
    u8 *b = D_801C3BF0;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801C3BD8 + 0x3E) = *(u16 *)(D_801C3BF0 + 0xC8);
        return;
    }
    D_801C3BF4 = a + 6;
}

extern u8 *D_801C3BF4__8019BDE8 __asm__("D_801C3BF4");
extern s32 func_801911DC__8019BDE8(s16) __asm__("func_801911DC");
extern u8 *D_801C3BF0__8019BDE8 __asm__("D_801C3BF0");
extern u8 *D_801C3BD8__8019BDE8 __asm__("D_801C3BD8");

void func_8019BDE8(void) {
    u8 *a = D_801C3BF4__8019BDE8;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801911DC__8019BDE8(*(s16 *)(a + 4));
    u8 *b = D_801C3BF0__8019BDE8;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801C3BD8__8019BDE8 + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801C3BF4__8019BDE8 = D_801C3BF4__8019BDE8 + 6;
}


extern u8 *D_801CCF7C__a8b7c __asm__("D_801C3BF4");
extern u8 *D_801CCF78__a8b7c __asm__("D_801C3BF0");
void func_801A8B7C__impl(void) __asm__("func_8019BE70");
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
    __asm__ volatile("lui $2, %%hi(D_801C3BF0)\n\tlui $6, %%hi(D_801C3BF4)\n\tlw $4, %%lo(D_801C3BF4)($6)\n\tlw $2, %%lo(D_801C3BF0)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801C3BF4)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801C3BF4)($6)\n2:\n\tlui $3,%hi(D_801C3BF4)\n3:\n\tlw $2,%lo(D_801C3BF4)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801C3BF4)($3)\n1:\n\t.set\treorder");
    return;
}



void func_8019BEDC(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801C3BF4;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801C3BD8) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801C3BF0 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801C3BF0;
    field[0x26] |= x;
    *p += step;
}

void func_8019BF3C(void) {
}

extern s32 D_801C3BF4;

void func_8019BF44(void) {
    D_801C3BF4 += 2;
}

extern u8 *D_801C3BF0__d2c4 __asm__("D_801C3BF0");
extern u8 *D_801C3BF4__d2c4 __asm__("D_801C3BF4");
extern void (*D_801A17D8__d2c4[])(void) __asm__("D_801A17D8");
void func_8019BF5C__impl(void) __asm__("func_8019BF5C");
void func_8019BF5C__impl(void) {
    *(u8 *)(D_801C3BF0__d2c4 + 0x18) = *(u8 *)(D_801C3BF4__d2c4 + 2);
    D_801A17D8__d2c4[*(u8 *)(D_801C3BF0__d2c4 + 0x18)]();
    D_801C3BF4__d2c4 += 4;
}

s32 func_8019BFD0__impl(void) __asm__("func_8019BFD0");
s32 func_8019BFD0__impl(void) {
    register s32 spv __asm__("sp");
    __asm__ volatile("" : "+r"(spv));
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$a0,$zero\n"
        "	lui	$v0,0x801c\n"
        "	lw	$v0,15344($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$v1,5\n"
        "	sw	$ra,16($sp)\n"
        "	addiu	$v0,$v0,80\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_8019BFD0_7:\n"
        "	sw	$a0,0($v0)\n"
        "	addiu	$v1,$v1,-1\n"
        "	bgez $3,.Lfunc_8019BFD0_7\n"
        "	addiu	$v0,$v0,4\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801c\n"
        "	lw	$v0,15344($v0)\n"
        "	lui	$v1,0x801a\n"
        "	lbu	$a0,24($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,6104\n"
        "	sll	$v0,$a0,0x2\n"
        "	addu	$v0,$v0,$v1\n"
        "	lw	$v0,0($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	nop\n"
        "	jalr	$v0\n"
        "	nop\n"
        "	jal 0x00193410\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	nop\n"
        "	lui	$v1,0x801c\n"
        "	lw	$v0,15348($v1)\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v0,$v0,2\n"
        "	lw	$ra,16($sp)\n"
        "	sw	$v0,15348($v1)\n"
        : : : "memory");
    spv = spv + 24;
}
__asm__(".set\treorder");

__asm__(".globl func_8019C050\nfunc_8019C050:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801A\n\t.word 0x24421B38\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x9070FFF6\n\t.word 0x8C443BD4\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801A\n\t.word 0x24421B48\n\t.word 0x0202A821\n\t.word 0x3C02801C\n\t.word 0x8C463BF4\n\t.word 0x3C02801C\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C423BF0\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L8019C12C:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019C140:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806705D\n\t.word 0xAC620000\n\t.L8019C16C:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L8019C174:\n\t.word 0x26B50002\n\t.L8019C178:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x08067103\n\t.word 0x3C02801C\n\t.L8019C194:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806706E\n\t.word 0x02C28007\n\t.L8019C1AC:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L8019C1B8:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019C1C8:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806707A\n\t.word 0xAC700000\n\t.L8019C1E4:\n\t.word 0xA4700000\n\t.L8019C1E8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x08067102\n\t.word 0x26B50002\n\t.L8019C204:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L8019C218:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08067098\n\t.word 0xAC820000\n\t.L8019C250:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L8019C260:\n\t.word 0x26B50002\n\t.L8019C264:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x08067103\n\t.word 0x3C02801C\n\t.L8019C280:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L8019C28C:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x080670B7\n\t.word 0xAE420000\n\t.L8019C2CC:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019C2DC:\n\t.word 0x26B50002\n\t.L8019C2E0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x08067103\n\t.word 0x3C02801C\n\t.L8019C2FC:\n\t.word 0x84C40002\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x080670C7\n\t.word 0x02D08007\n\t.L8019C318:\n\t.word 0x02D08004\n\t.L8019C31C:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019C32C:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x080670D9\n\t.word 0xAC620000\n\t.L8019C354:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L8019C364:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L8019C378:\n\t.word 0x08067102\n\t.word 0x26B50002\n\t.L8019C380:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L8019C388:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L8019C3B4:\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080670FC\n\t.word 0xAE420000\n\t.L8019C3E0:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019C3F0:\n\t.word 0x26B50004\n\t.L8019C3F4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L8019C408:\n\t.word 0x3C02801C\n\t.L8019C40C:\n\t.word 0x8C433BD4\n\t.word 0x3C02801C\n\t.word 0xAC553BF4\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019C460:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C067663\n\t.word 0x00000000\n\t.L8019C470:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

void func_8019C4A4(void) {
    extern u8 *D_801C3BF0;
    extern u8 *D_801C3BE4;
    extern s32 D_801C3BF4;
    extern void (*D_801A17DC)(void);
    u8 *inner = *((u8 **)((D_801C3BE4 + (D_801C3BF0[0x1B] * 4)) + 0x60));
    s16 *a3 = (s16 *)(inner + 0x1C);
    s32 b;
    s32 c;

    b = *(s16 *)(D_801C3BF4 + 2);
    if (b != 0x7654) {
        b = b + a3[0];
        *(u32 *)(D_801C3BF0 + 0x5C) = b << 0x10;
    }
    b = *(s16 *)(D_801C3BF4 + 4);
    if (b != 0x7654) {
        b = b + a3[1];
        *(u32 *)(D_801C3BF0 + 0x60) = b << 0x10;
    }
    c = *(s16 *)(D_801C3BF4 + 6);
    if (c != 0x7654) {
        c = c + a3[2];
        *(u32 *)(D_801C3BF0 + 0x64) = c << 0x10;
    }
    D_801C3BF0[0x18] = 1;
    D_801A17DC();
    D_801C3BF4 += 8;
}

extern u8 *D_801C3BE4__ae470 __asm__("D_801C3BE4");
extern u8 *D_801C3BF0__ae470 __asm__("D_801C3BF0");
extern s32 D_801C3BF4__ae470 __asm__("D_801C3BF4");
extern void func_80193410__ae470(u8 *) __asm__("func_80193410");
void func_8019C59C(void) {
    u8 *p = D_801C3BF0__ae470;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801C3BE4__ae470 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_80193410__ae470(p);
    D_801C3BF4__ae470 += 2;
}

void func_8019C61C(void) {
    extern u8 *D_801C3BE4;
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    extern void (*D_801A17D8__b6c4[])(u8 *) __asm__("D_801A17D8");
    u8 *tmp = D_801C3BE4 + 0x84;
    u8 *a0 = D_801C3BF0;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_801A17D8__b6c4[a0[0x18]](a0);
    func_80193410();
    D_801C3BF4 += 2;
}

void func_8019C6BC(void) {
    extern void func_8019D98C(void);
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    s32 *p = (s32 *)(D_801C3BF0 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_8019D98C();
    D_801C3BF4 += 2;
}


void func_8019C70C(void) {
    u8 *ret;
    s16 div;
    u8 *dst;
    s32 diff;

    ret = (u8 *)func_801911DC(*(s16 *)((u8 *)D_801C3BF4 + 2));
    div = *(s16 *)((u8 *)D_801C3BF4 + 4);
    dst = D_801C3BF0;
    diff = *(s32 *)(ret + 0x5C) - *(s32 *)(dst + 0x5C);
    *(s32 *)(dst + 0x74) = diff / div;
    diff = *(s32 *)(ret + 0x60) - *(s32 *)(dst + 0x60);
    *(s32 *)(dst + 0x78) = diff / div;
    diff = *(s32 *)(ret + 0x64) - *(s32 *)(dst + 0x64);
    D_801C3BF4 += 6;
    *(s32 *)(dst + 0x7C) = diff / div;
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
} func_8019C81C_State;

extern u8 *func_801911DC_w9(u16) __asm__("func_801911DC");
extern u8 *D_801C3BF0_w9 __asm__("D_801C3BF0");
extern s32 D_801C3BF4_w9 __asm__("D_801C3BF4");

void func_8019C81C(void) {
    s32 new_var2;
    func_8019C81C_State *src = (func_8019C81C_State *)func_801911DC_w9(*(u16 *)((u8 *)D_801C3BF0_w9 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801C3BF4_w9;
    s16 divisor = *(s16 *)(script + 2);
    func_8019C81C_State *dst = (func_8019C81C_State *)D_801C3BF0_w9;

    new_var = src->unk5C;
    new_var2 = new_var - dst->unk5C;
    dst->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - dst->unk60;
    dst->unk78 = new_var2 / divisor;
    dst->unk7C = (new_var2 = src->unk64 - dst->unk64) / divisor;
    script += 4;
    D_801C3BF4_w9 = (s32)script;
}

void func_8019C92C(void) {
    u8 *a1;
    u8 *obj;
    u8 *d60;
    u8 *p94;
    s32 sel;

    a1 = D_801C3BF0;
    obj = *(u8 **)(((a1[0x1B] << 2) + (u32)D_801C3BE4) + 0x60);
    d60 = D_801C3BD8;
    *(u16 *)obj = *(u16 *)obj | 0x1000;
    sel = (*(u16 *)(d60 + 0x4A) >> 9) & 0xF;
    if (sel != 0) {
        if (sel == 1) {
            *(s32 *)(obj + 0xC) = *(s32 *)(a1 + 0x8C);
            *(u16 *)(obj + 0x10) = *(u16 *)(a1 + 0x90);
        }
    } else {
        p94 = a1 + 0x94;
        *(s32 *)(obj + 0x1C) = *(s32 *)p94;
        *(u16 *)(obj + 0x20) = *(u16 *)(p94 + 4);
        if (*(u16 *)(d60 + 0x4A) & 0x8000) {
            *(u16 *)(obj + 0x24) = *(u16 *)(p94 + 2);
        }
    }
    D_801C3BF4 += 2;
}

void func_8019C9E8(void) {
    register u8 *base asm("v1") = (u8 *)D_801C3BF0__w3alias + 0x50;
    s16 idx = *(s16 *)(D_801C3BF4__w3alias + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801A17D8__w3alias[*(u8 *)((u8 *)D_801C3BF0__w3alias + 0x18)]();
        goto done;
call_a:
        func_80193410();
    }
done:
    D_801C3BF4__w3alias += 4;
}

void func_8019CA90(void) {
    register u8 *base asm("v1") = (u8 *)D_801C3BF0__w3alias + 0x50;
    s16 idx = *(s16 *)(D_801C3BF4__w3alias + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801A17D8__w3alias[*(u8 *)((u8 *)D_801C3BF0__w3alias + 0x18)]();
        goto done;
call_a:
        func_80193410();
    }
done:
    D_801C3BF4__w3alias += 4;
}

extern void (*D_801A17D8__a9844[])(void) __asm__("D_801A17D8");
extern u8 *D_801C3BF0__a9844 __asm__("D_801C3BF0");
extern u8 *D_801C3BF4__a9844 __asm__("D_801C3BF4");
extern void func_80193410__a9844(void) __asm__("func_80193410");
void func_8019CB38__impl(void) __asm__("func_8019CB38");
void func_8019CB38__impl(void) {
    u8 *entry = (u8 *)D_801C3BF0__a9844 + 0x50;
    s32 idx = *(s16 *)(D_801C3BF4__a9844 + 2);
    s32 *p = (s32 *)(entry + idx * 4);

    *p = ~*p + 1;
    D_801A17D8__a9844[*(u8 *)(D_801C3BF0__a9844 + 0x18)]();
    func_80193410__a9844();
    D_801C3BF4__a9844 += 4;
}

void func_8019CBCC(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_8019CBD4_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_8019CBD4_Script;
extern func_8019CBD4_Actor *D_801C3BF0__8019CBD4 __asm__("D_801C3BF0");
extern func_8019CBD4_Script *D_801C3BF4__8019CBD4 __asm__("D_801C3BF4");
extern void (*D_801A17D8__8019CBD4[])(s32) __asm__("D_801A17D8");
void func_8019CBD4(void) {
    func_8019CBD4_Actor *s;
    func_8019CBD4_Actor *s2;
    u16 value;
    s = D_801C3BF0__8019CBD4;
    value = D_801C3BF4__8019CBD4->unk2;
    s->unk18 = 7;
    s2 = D_801C3BF0__8019CBD4;
    s->unkB0 = value;
    D_801A17D8__8019CBD4[s2->unk18](value);
    D_801C3BF4__8019CBD4 = (func_8019CBD4_Script *)((u8 *)D_801C3BF4__8019CBD4 + 4);
}

void func_8019CC4C(void) {
}

void func_8019CC54(void) {
}

extern u8 *D_801C3BF0;
extern s32 D_801C3BF4;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_8019CC5C(void) {
    S *p=(S*)D_801C3BF0;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801C3BF4+=0x2;
}

typedef struct { u8 pad[0x18]; u8 unk18; u8 pad2[0x43]; s32 unk5C; s32 unk60; s32 unk64; } EntV2_8019CCA4;
extern u8 *D_801C3BF4_v2 __asm__("D_801C3BF4");
extern EntV2_8019CCA4 *D_801C3BF0_v2 __asm__("D_801C3BF0");
extern void (*D_801A17D8_v2[])(void) __asm__("D_801A17D8");
extern void *func_801911DC_v2(unsigned int) __asm__("func_801911DC");

void func_8019CCA4(void) {
    EntV2_8019CCA4 *a = func_801911DC_v2(*(s16 *)(D_801C3BF4_v2 + 2));
    EntV2_8019CCA4 *b = func_801911DC_v2(*(s16 *)(D_801C3BF4_v2 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801C3BF0_v2->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801C3BF0_v2->unk5C = ((new_var - x) / 2) + x;
    D_801C3BF0_v2->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801C3BF0_v2->unk64 = new_var2;
    D_801C3BF4_v2 += 6;
    D_801A17D8_v2[x = D_801C3BF0_v2->unk18]();
}

extern u8 *D_801C3BF4__ec70 __asm__("D_801C3BF4");
extern u8 *D_801C3BD8__ec70 __asm__("D_801C3BD8");
extern u8 *D_801C3BF0__ec70 __asm__("D_801C3BF0");
extern void (*D_801A17D8__ec70[])(void) __asm__("D_801A17D8");
extern u8 *func_801911DC__ec70(s16) __asm__("func_801911DC");
extern void func_80193410__ec70(s32, s32, s32, s32) __asm__("func_80193410");
void func_8019CD9C__impl(void) __asm__("func_8019CD9C");
void func_8019CD9C__impl(void) {
    u8 *src;
    u8 *p;
    s32 dst;
    s32 n;
    s32 bit;
    s32 i;

    p = func_801911DC__ec70(*(s16 *)(D_801C3BF4__ec70 + 4));
    __asm__("");
    dst = *(u16 *)(D_801C3BD8__ec70 + 0x4A);
    n = dst - 0x61;
    dst = (s32)p;
    if (n == 0) {
        src = (u8 *)dst + 0x50;
        dst = (s32)((u8 *)D_801C3BF0__ec70 + 0x50);
    } else {
        src = (u8 *)dst + 0x68;
        dst = (s32)((u8 *)D_801C3BF0__ec70 + 0x68);
    }
    n = *(s16 *)(D_801C3BF4__ec70 + 2);
    bit = 1;
    for (i = 0; i < 6; i++) {
        if (n & bit) {
            *(s32 *)dst = *(s32 *)src;
        }
        bit <<= 1;
        dst += 4;
        src += 4;
    }
    func_80193410__ec70(n, (s32)src, i, bit);
    n = *(u8 *)((u8 *)D_801C3BF0__ec70 + 0x18);
    D_801A17D8__ec70[n]();
    D_801C3BF4__ec70 += 6;
}

extern void (*D_801A17D8__ce98[])(void) __asm__("D_801A17D8");
extern void func_80193410__ce98(s32, s32, s32, s32) __asm__("func_80193410");

void func_8019CE98(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801911DC(*(s16 *)(D_801C3BF4 + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801C3BF0 + 0x50);
    mask = *(s16 *)(D_801C3BF4 + 2);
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
    func_80193410__ce98((s32)src, (s32)dst, bit, mask);
    mask = *(u8 *)(D_801C3BF0 + 0x18);
    D_801A17D8__ce98[mask]();
    D_801C3BF4 += 6;
}

void func_8019CF7C(void) {
}

void func_8019CF84(void) {
}

__asm__(".globl func_8019CF8C\nfunc_8019CF8C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801C\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8EA23BF0\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801C\n\t.word 0x8C433BE4\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E623BF4\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06487E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x8E623BF4\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019D04C:\n\t.word 0x00033C03\n\t.word 0x8E823BD4\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA33BF0\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L8019D094:\n\t.word 0x8E833BD4\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA43BF0\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E623BF4\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE623BF4\n\t.word 0x00071400\n\t.word 0x08067443\n\t.word 0xAC820060\n\t.L8019D0CC:\n\t.word 0x8C433BD4\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA43BF0\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E623BF4\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE623BF4\n\t.word 0xAC830064\n\t.L8019D10C:\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_8019D160\nfunc_8019D160:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C823BE4\n\t.word 0x8C633BF4\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L8019D1B0:\n\t.word 0x8E833BE4\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06487E\n\t.word 0x24E70040\n\t.word 0x3C02801C\n\t.word 0x8C443BD4\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E823BE4\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L8019D218:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801C\n\t.word 0x8C423BE4\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D258:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D270:\n\t.word 0x00008812\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L8019D288:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D2A0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D2B8:\n\t.word 0x00009812\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L8019D2D0:\n\t.word 0x10400011\n\t.word 0x3C02801C\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D2E8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D300:\n\t.word 0x00009012\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801C\n\t.L8019D318:\n\t.word 0x8C423BF0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_8019D37C(void) {
    u8 *p;
    s32 t, off;
    u16 v;
    v = *(u16 *)(D_801C3BF4 + 2);
    t = v << 16;
    p = D_801C3BF0;
    *(u8 *)(p + 0x18) = t >> 24;
    off = ((u32)t >> 15 & 0x1E) + 4;
    *(u32 *)(D_801C3BF0 + 0xA0) = D_801C3BF4 + 4;
    D_801C3BF4 += off;
}

__asm__(".globl func_8019D3C4\nfunc_8019D3C4:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C633BE4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C833BD8\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06487E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L8019D454:\n\t.word 0x10400003\n\t.word 0x3C02801C\n\t.word 0x00809021\n\t.L8019D460:\n\t.word 0x3C02801C\n\t.L8019D464:\n\t.word 0x8C423BF4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L8019D490:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L8019D4A0:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern void *func_801911DC__d514(s16) __asm__("func_801911DC");
extern s32 func_80191674__d514(s32) __asm__("func_80191674");
extern void func_80193410__d514(void) __asm__("func_80193410");
extern u8 *D_801C3BF4__d514 __asm__("D_801C3BF4");
extern u8 *D_801C3BD8__d514 __asm__("D_801C3BD8");
extern u8 *D_801C3BF0__d514 __asm__("D_801C3BF0");
extern u8 D_801A1B58__d514[] __asm__("D_801A1B58");
extern u8 D_801A1B60__d514[] __asm__("D_801A1B60");
extern void (*D_801A17D8__d514[])(void) __asm__("D_801A17D8");

void func_8019D514(void) {
    s32 i;
    s32 flags;
    u8 *src;
    s32 *dst;

    flags = *(s16 *)(D_801C3BD8__d514 + 0x4A);
    src = (u8 *)func_801911DC__d514(*(s16 *)(D_801C3BF4__d514 + 2)) + 0x8C;
    dst = (s32 *)(D_801C3BF0__d514 + 0x50);
    for (i = 0; i < 6; i++) {
        if (flags & 0x8000) {
            // Hard-register pins reproduce the index loads of the original build.
            register s32 idx2 asm("$3");
            register s32 idx1 asm("$3");
            s32 val;
            idx2 = D_801A1B60__d514[i];
            {
                register s32 addr2 asm("$2") = (s32)src + idx2;
                __asm__ volatile("" : "+r"(addr2));
                val = func_80191674__d514(*(s16 *)addr2);
            }
            idx1 = D_801A1B58__d514[i];
            {
                register s32 addr1 asm("$4") = (s32)((u8 *)dst + idx1);
                __asm__ volatile("" : "+r"(addr1));
                *(s32 *)addr1 = *(s32 *)addr1 + (val << 16);
            }
        }
        flags *= 2;
    }
    D_801A17D8__d514[*(u8 *)(D_801C3BF0__d514 + 0x18)]();
    func_80193410__d514();
    D_801C3BF4__d514 += 4;
}

extern s32 func_80191674__h5(s32) __asm__("func_80191674");
extern s32 rcos__h5(s32) __asm__("rcos");
extern s32 rsin__h5(s32) __asm__("rsin");
extern s32 *D_801C3BF0__h5 __asm__("D_801C3BF0");
extern u8 *D_801C3BF4__h5 __asm__("D_801C3BF4");

void func_8019D638(void) {
    s32 angle;
    s32 len;
    s32 c;
    s32 s;
    s32 off;
    s32 off2;

    angle = func_80191674__h5(0x1000);
    len = func_80191674__h5(*(s16 *)(D_801C3BF4__h5 + 4)) + *(s16 *)(D_801C3BF4__h5 + 2);
    c = rcos__h5(angle);
    off = c * len;
    off = off * 16;
    D_801C3BF0__h5[0x19] += off;
    len = func_80191674__h5(*(s16 *)(D_801C3BF4__h5 + 8)) + *(s16 *)(D_801C3BF4__h5 + 6);
    s = rsin__h5(angle);
    off2 = s * len;
    off2 = off2 * 16;
    D_801C3BF4__h5 += 10;
    D_801C3BF0__h5[0x17] += off2;
}

extern u8 *D_801C3BD8__d718 __asm__("D_801C3BD8");
extern u8 *D_801C3BF0__d718 __asm__("D_801C3BF0");
extern s32 D_801C3BF4__d718 __asm__("D_801C3BF4");

void func_8019D718(void) {
    s32 flags = *(u16 *)(D_801C3BD8__d718 + 0x4A) << 0x10;
    u8 *base = D_801C3BF0__d718;
    u8 *src = base + 0x50;
    u8 *dst = base + 0x68;
    u8 *params = (u8 *)D_801C3BF4__d718;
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
    D_801C3BF4__d718 += 6;
}

void func_8019D7CC(void) {
}

__asm__(".globl func_8019D7D4\nfunc_8019D7D4:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C423BD8\n\t.word 0x8E233BF4\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x08067611\n\t.word 0xAE223BF4\n\t.L8019D828:\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E233BF4\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE233BF4\n\t.L8019D844:\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x3C0A801C\n\t.word 0x8C433BF0\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L8019D868:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D433BF4\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D8B4:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D8CC:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD433BF4\n\t.word 0x08067650\n\t.word 0x000421C3\n\t.L8019D8E0:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D91C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D934:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L8019D940:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L8019D948:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C067663\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_8019D98C(void) {
    extern u8 *D_801C3BF0__9ecf4 __asm__("D_801C3BF0");
    u8 *p = D_801C3BF0__9ecf4;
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

extern void func_8019DF34__b4call(u8 *, u8 *, s32) __asm__("func_8019DF34");

void func_8019DA08(void) {
    s32 i = *(s16 *)((u8 *)D_801C3BF4 + 2);
    s32 *p;

    if (i == 0) {
        i = 1;
        p = (s32 *)((u8 *)D_801C3BF0 + 4);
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
            u8 *r = (u8 *)D_801C3BF4;
            u8 *o = (u8 *)D_801C3BF0;
            u8 *c = (u8 *)D_801C3BD4;
            s32 v = *(s16 *)(r + 4) + (s32)r;

            *(s32 *)(o + i * 4) = v;
            *(s32 *)(c + 0xF0) = i;
            func_8019DF34__b4call(c, o, i);
        }
    }
    D_801C3BF4 += 6;
}

void func_8019DAB0(void) {
    extern u8 *ptr_552C __asm__("D_801C3BF4");
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(ptr_552C + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801C3BF0 + 4;
        do {
            if (*(s32 *)p == 0) goto common;
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(ptr_552C + 4) + (u32)ptr_552C) & 0x7FFFFFFF;
    p28 = D_801C3BF0;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801C3BD4 + 0xF0) = a2;
    func_8019DF34__b4call(D_801C3BD4, p28, a2);
tail:
    ptr_552C += 6;
}

void func_8019DB64(void) {
    extern u8 *D_801C3BD8;
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    s32 n = *(u16 *)(D_801C3BD8 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801C3BF0 + 0x8) = 0; *(u32 *)(D_801C3BF0 + 0x4) = 0; }
    else { *(u32 *)(D_801C3BF0 + n * 4) = 0; }
    D_801C3BF4 += 2;
}

void func_8019DBC0(void) {
    s32 val;

    val = *(s16 *)(D_801C3BF4 + 2);
    D_801C3BF4 += 2;
    *(s16 *)(D_801C3BF0 + 0x12) = val;
}

__asm__(".globl func_8019DBE4\nfunc_8019DBE4:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0x8C423BE4\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24633C00\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L8019DC24:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801C\n\t.word 0x08067709\n\t.word 0x24A50001\n\t.L8019DC40:\n\t.word 0x8C423BDC\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L8019DC4C:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x08067713\n\t.word 0x24E70001\n\t.L8019DC6C:\n\t.word 0xA0470000\n\t.word 0x3C02801C\n\t.word 0x8C433BF4\n\t.word 0x3C02801C\n\t.word 0x84660002\n\t.word 0x8C443BE4\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0643ED\n\t.word 0x00E02021\n\t.word 0x3C04801C\n\t.word 0x8C833BF0\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C833BF0\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C823BF0\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L8019DD30:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801C\n\t.word 0x8E053BF0\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801C\n\t.word 0x94A30014\n\t.word 0x8C443BE4\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE123BF0\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801A\n\t.word 0x92460018\n\t.word 0x246317D8\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0xAE113BF0\n\t.word 0x3C02801C\n\t.L8019DDBC:\n\t.word 0x3C04801C\n\t.word 0x8C433BD4\n\t.word 0x8C823BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC823BF4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_8019DDF4(void) {
    extern void func_8019DBE4(void);
    extern u8 *D_801C3BD4;
    u8 *dst;
    u16 val;

    func_8019DBE4();
    dst = *(u8 **)((u8 *)D_801C3BD4 + 0xFC);
    val = *(u16 *)D_801C3BF4;
    D_801C3BF4 += 2;
    *(u16 *)(dst + 0x12) = val;
}

extern void func_8019DBE4(void);
void func_8019DE34(void) {
    s32 i;
    s32 n;

    n = *(s8 *)(D_801C3BE4 + 0x41);
    i = 0;
    if (n > 0) {
        do {
            func_8019DBE4();
            *(u8 *)(*(u8 **)(D_801C3BD4 + 0xFC) + 0x1B) = *(u8 *)(D_801C3BE4 + i + 0x48);
            i++;
            D_801C3BF4 -= 4;
        } while (--n > 0);
    }
    D_801C3BF4 += 4;
}

void func_8019DEE4(void) {
    extern u8 *D_801C3BD4;
    extern void func_8019DBE4(void);
    u8 *p, *q;
    func_8019DBE4();
    p = *(u8 **)(D_801C3BD4 + 0xFC);
    q = p - 0x100;
    *(u16 *)(p + 0x14) = *(u16 *)(q + 0x12);
    *(u16 *)(p + 0x16) = *(u16 *)(q + 0x14);
}

void func_8019DF2C(void) {
}

extern u8 *D_801C3BD4;
extern u8 *D_801C3BF0;
void func_8019DF34(void) {
    u32 n = *(u32 *)(D_801C3BD4 + 0xF0);
    u8 *p = D_801C3BF0;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801C3BF0__8019DF60 __asm__("D_801C3BF0");
extern s32 D_801C3BF4__8019DF60 __asm__("D_801C3BF4");
extern void (*D_801A17D8__8019DF60[])(void) __asm__("D_801A17D8");

void func_8019DF60(void) {
    *(u8 *)(D_801C3BF0__8019DF60 + 0x18) = *(u8 *)(D_801C3BF4__8019DF60 + 2);
    *(u16 *)(D_801C3BF0__8019DF60 + 0xB0) = *(u16 *)((u8 *)D_801C3BF4__8019DF60 + 4);
    D_801A17D8__8019DF60[*(u8 *)(D_801C3BF0__8019DF60 + 0x18)]();
    D_801C3BF4__8019DF60 += 6;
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
} EffectState_func_8019DFE0;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} EffectAux_func_8019DFE0;

void func_8019DFE0(void) {
    extern u8 *D_801C3BF4__a8019DFE0 __asm__("D_801C3BF4");
    extern EffectState_func_8019DFE0 *D_801C3BF0__a8019DFE0 __asm__("D_801C3BF0");
    extern EffectAux_func_8019DFE0 *D_801C3BD4__a8019DFE0 __asm__("D_801C3BD4");
    extern void (*D_801A17D8[])(void);
    extern s32 func_801911DC(s16);
    extern s32 func_80192194(s16, s16, s16, s16);
    s32 temp_s0;
    s32 temp_a0;
    EffectState_func_8019DFE0 *temp_s1;

    temp_s0 = *(s16 *)(D_801C3BF4__a8019DFE0 + 0x2);
    D_801C3BF0__a8019DFE0->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801C3BF4__a8019DFE0 + 0x4);
    D_801C3BF0__a8019DFE0->unkB0 = temp_a0;
    temp_s1 = (EffectState_func_8019DFE0 *)func_801911DC(temp_a0);
    if (temp_s0 == 3) {
        D_801C3BF0__a8019DFE0->unk64 = func_80192194(temp_s1->unk94, temp_s1->unk98, D_801C3BF0__a8019DFE0->unk94, D_801C3BF0__a8019DFE0->unk98) << 16;
        D_801C3BF0__a8019DFE0->unk5C = D_801C3BD4__a8019DFE0->unkFC << 16;
        temp_s0 = D_801C3BF0__a8019DFE0->unk96 - temp_s1->unk96;
        D_801C3BF0__a8019DFE0->unk60 = temp_s0 << 16;
    }
    D_801A17D8[D_801C3BF0__a8019DFE0->unk18]();
    D_801C3BF4__a8019DFE0 += 6;
}

void func_8019E0E8(void) {
}

func_8019E0F0(void) {
    extern void func_801917B8(s32);
    extern s32 D_801C3BF4;
    extern u8 *D_801C3BF0;
    func_801917B8(*(s16 *)(D_801C3BF4 + 2));
    *(u8 *)((u8 *)D_801C3BF0 + 0x1E) = 1;
    D_801C3BF4 += 4;
}
; /* 0x54 */

extern u8 *D_801C3BF0;
void func_8019E144(void) {
    func_8019E0F0();
    D_801C3BF0[0x1C] = 0x16;
}

extern u8 *D_801C3BF0;
extern s32 D_801C3BF4;
void func_8019E170(void) {
    func_8019E0F0();
    D_801C3BF0[0x1E] = 0x2;
    { s32 p2=D_801C3BF4; u8 *p1=D_801C3BF0; s32 t=*(s16*)p2; D_801C3BF4=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801C3BD8;
extern u8 * D_801C3BF0;

void func_8019E1B8(void) {
    func_8019E0F0();
    D_801C3BF0[0x1E] = *(u16 *)(D_801C3BD8 + 0x4A) >> 12;
}

extern u8 *D_801C3BF0;
void func_8019E1F0(void) {
    func_8019E0F0();
    D_801C3BF0[0x1E] = 0x9;
}

extern u8 *D_801C3BF0;
void func_8019E21C(void) {
    func_8019E0F0();
    D_801C3BF0[0x1C] = 0x5;
}

extern u8 *D_801C3BF0;
void func_8019E248(void) {
    func_8019E0F0();
    D_801C3BF0[0x1C] = 0x6;
}

void func_8019E274(void) {
    extern u8 *D_801C3BD8;
    extern u8 *D_801C3BF0;
    register u8 v asm("v1");

    v = *(u8 *)(D_801C3BF0 + 0xDE);
    *(u8 *)(D_801C3BF0 + 0xDE) = v & ~(*(u16 *)(D_801C3BD8 + 0x4A) >> 9);
    D_801C3BF4 += 2;
}

void func_8019E2B4(void) {
    extern u8 *D_801C3BD8;
    extern s32 D_801C3BF4;
    extern u8 *D_801C3BF0; extern s32 D_801C3BF4; extern u8 *D_801C3BD8;

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801C3BD8 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801C3BF0 + 0xDE) = v;
    else *(s8 *)(D_801C3BF0 + 0xDE) = *(u8 *)(D_801C3BF0 + 0xDE) | v;
    D_801C3BF4 += 2;
}


void func_8019E314(void) {
    extern u8 *D_801C3BD8;
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    s32 x = *(u16 *)(D_801C3BD8 + 0x4A) >> 9;
    D_801C3BF0[0xde] |= x;
    *(u16 *)(D_801C3BF0 + 0xc0) = *(u16 *)(D_801C3BF4 + 0x2);
    D_801C3BF4 += 0x4;
}

void func_8019E358(void) {
    u16 *p = (u16 *)D_801C3BF0;

    D_801C3BF4 += 2;
    p[0x65] |= 0x8000;
}

void func_8019E380(void) {
    u16 *p = (u16 *)D_801C3BF0;

    D_801C3BF4 += 2;
    p[0x65] &= 0x7FFF;
}

extern u8 *D_801C3BD8;
extern s32 D_801C3BF4;
extern void func_801910EC(s32 arg0);
void func_8019E3A8(void) {
    func_801910EC(D_801C3BD8[0x42]);
    D_801C3BF4 += 0x2;
}


extern u8 *D_801C3BD8;
extern s32 D_801C3BF4;
extern void func_801910EC(s32 arg0);
void func_8019E3E4(void) {
    func_801910EC(D_801C3BD8[0x42]);
    D_801C3BF4 += 0x2;
}


extern u8 * D_801C3BD8;
extern s32 D_801C3BF4;
extern void func_8019114C(s32);
void func_8019E420(void) {
    func_8019114C(D_801C3BD8[0x42]);
    D_801C3BF4 += 0x2;
}

void func_8019E45C(void) {
    u8 *p = D_801C3BF0;
    u16 v = *(u16 *)(D_801C3BF4 + 2);
    D_801C3BF4 += 4;
    *(u16 *)(p + 0xCA) = v;
}

void func_8019E480(void) {
}

void func_8019E488(void) {
}

void func_8019E490(void) {
}

extern void *func_800BC060(u16 *, u8 *, s32, void *);
extern u8 *D_801C3BD8__b13 __asm__("D_801C3BD8");
extern u8 *D_801C3BDC__b13 __asm__("D_801C3BDC");
extern u8 *D_801C3BE4__b13 __asm__("D_801C3BE4");
extern u8 *D_801C3BF0__b13 __asm__("D_801C3BF0");
extern u8 *D_801C3BF4__b13 __asm__("D_801C3BF4");


void func_8019E498(void) {
    u8 *p = D_801C3BF0__b13;
    u8 *q = D_801C3BE4__b13;
    u8 *r = D_801C3BD8__b13;
    u16 *field = *(u16 **)(q + *(u8 *)(p + 0x1B) * 4 + 0x60);

    if (!(*(u16 *)(r + 0x4A) & 0x8000)) {
        *field |= 0x20;
        *(void **)(D_801C3BDC__b13 + 0x7C) =
            func_800BC060(field, *(u8 **)(r + 0x4C), 4, *(void **)(D_801C3BDC__b13 + 0x7C));
    } else {
        *field &= 0xFFDF;
    }
    D_801C3BF4__b13 += 2;
}


extern u8 *D_801C3BF4__p98019E544 __asm__("D_801C3BF4");
extern u8 *D_801C3BF0__p98019E544 __asm__("D_801C3BF0");
extern s32 func_801911DC__p98019E544(s16) __asm__("func_801911DC");

void func_8019E544(void) {
    u8 *mid;
    u8 *b;
    s32 a1;
    s32 a0;
    s32 v1;

    mid = (u8 *)func_801911DC__p98019E544(*(s16 *)(D_801C3BF4__p98019E544 + 2));
    a1 = *(s16 *)(mid + 0x94);
    if (a1 >= 0x100) { a1 = 0xFF; } else if (a1 < 0) { a1 = 0; }
    a0 = *(s16 *)(mid + 0x96);
    if (a0 >= 0x100) { a0 = 0xFF; } else if (a0 < 0) { a0 = 0; }
    v1 = *(s16 *)(mid + 0x98);
    if (v1 >= 0x100) { v1 = 0xFF; } else if (v1 < 0) { v1 = 0; }
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    b = D_801C3BF0__p98019E544;
    D_801C3BF4__p98019E544 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

void func_8019E624(void) {
    extern u8 *D_801C3BD8;
    extern s32 D_801C3BF4;
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801C3BD8 + 0x4A) & 0x8000) {
        v1 = D_801C3BF4;
        a2 = *(s16 *)(v1 + 2);
        D_801C3BF4 = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801C3BF4;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801C3BF4 = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801C3BF0 + 0xCC) & 0xFF000000;
    *(s32 *)(D_801C3BF0 + 0xCC) = a2 | a1;
}

extern u8 *D_801C3BF4__b10_9E6B0 __asm__("D_801C3BF4");
extern u8 *D_801C3BF0__b10_9E6B0 __asm__("D_801C3BF0");
extern s32 func_801911DC__b10_9E6B0(s16) __asm__("func_801911DC");

void func_8019E6B0(void) {
    u8 *mid;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;
    u8 *b;

    mid = (u8 *)func_801911DC__b10_9E6B0(*(s16 *)(D_801C3BF4__b10_9E6B0 + 2));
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
    b = D_801C3BF0__b10_9E6B0;
    D_801C3BF4__b10_9E6B0 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a3 | v1;
}

void func_8019E7D4(void) {
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    u8 *base;
    s32 a1;
    s32 a0;
    s32 v1;

    a1 = *(s16 *)(D_801C3BF0 + 0x8C);
    if (a1 >= 0x100) {
        a1 = 0xFF;
    } else if (a1 < 0) {
        a1 = 0;
    }
    a0 = *(s16 *)(D_801C3BF0 + 0x8E);
    if (a0 >= 0x100) {
        a0 = 0xFF;
    } else if (a0 < 0) {
        a0 = 0;
    }
    v1 = *(s16 *)(D_801C3BF0 + 0x90);
    if (v1 >= 0x100) {
        v1 = 0xFF;
    } else if (v1 < 0) {
        v1 = 0;
    }
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    base = D_801C3BF0;
    D_801C3BF4 += 2;
    v1 = *(u32 *)(base + 0xCC) & 0xFF000000;
    *(u32 *)(base + 0xCC) = a1 | v1;
}

extern u8 *D_801C3BD8;
extern u8 *D_801C3BF0;
extern s32 D_801C3BF4;
extern u8 *D_801C3BD8__8019E8B0 __asm__("D_801C3BD8");
extern u8 *D_801C3BF0__8019E8B0 __asm__("D_801C3BF0");
extern s32 D_801C3BF4__8019E8B0 __asm__("D_801C3BF4");
void func_8019E8B0(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801C3BD8)\n\tlw $2,%%lo(D_801C3BD8)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801C3BF0)\n"
                     "\tlw $4,%%lo(D_801C3BF0)($2)\n"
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
                     "\tlw $3,%%lo(D_801C3BF0)($2)\n"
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
    D_801C3BF4__8019E8B0 += 2;
}

void func_8019E944(void) {
    extern u8 *D_801C3BE4;
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801C3BF4 + 2);
    D_801C3BF4 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801C3BE4;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801C3BF0 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_8019E98C\nfunc_8019E98C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E223BF4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0646AA\n\t.word 0x00108400\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24424B40\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C653BD4\n\t.word 0x8E263BF4\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801C\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C633BD8\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801C\n\t.word 0x08067AAD\n\t.word 0x3C03801C\n\t.L8019EA3C:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x8E223BF4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067ABB\n\t.word 0xAE223BF4\n\t.L8019EA7C:\n\t.word 0x3C02801C\n\t.word 0x84C30006\n\t.word 0x8C423BF0\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x8E223BF4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067ABB\n\t.word 0xAE223BF4\n\t.L8019EAB4:\n\t.word 0x8C443BD4\n\t.word 0x8C633BF0\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623BF4\n\t.L8019EAEC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_8019EB04(void) {
}

void func_8019EB0C(void) {
}

void func_8019EB14(void) {
    extern u8 *D_801C3BD8_p47 __asm__("D_801C3BD8");
    extern u8 *D_801C3BF0_p47 __asm__("D_801C3BF0");
    extern u8 *D_801C3BD4_p47 __asm__("D_801C3BD4");
    extern u8 *D_801C3BE4_p47 __asm__("D_801C3BE4");
    extern s32 D_801C3BF4_p47 __asm__("D_801C3BF4");
    extern u32 D_800E3D10_p47 __asm__("D_800E3D10");
    extern void func_801920C4_p47(u8 *, s32, s32, u8 *) __asm__("func_801920C4");

    u32 color = D_800E3D10_p47;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801C3BD8_p47 + 0x4A) >> 9) != 0) {
        p = D_801C3BF0_p47 + 0x8C;
    } else {
        p = D_801C3BF0_p47 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801C3BD4_p47 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801C3BD4_p47 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801C3BD4_p47 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801920C4_p47(D_801C3BD4_p47, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801C3BE4_p47 + *(u8 *)(D_801C3BF0_p47 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801C3BD4_p47 + 0xFC);
    D_801C3BF4_p47 += 2;
}

void func_8019EBFC(void) {
    extern u8 *D_801C3BD4;
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    extern void func_801920C4(void);
    extern u8 D_800EF738;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v1;
    s32 var_a1;
    u8 *var_v0;
    u8 *base;

    *(s32 *)((u8 *)D_801C3BD4 + 0xF0) = *(s16 *)((u8 *)D_801C3BF0 + 0x94);
    *(s32 *)((u8 *)D_801C3BD4 + 0xF4) = *(s16 *)((u8 *)D_801C3BF0 + 0x96);
    *(s32 *)((u8 *)D_801C3BD4 + 0xF8) = *(s16 *)((u8 *)D_801C3BF0 + 0x98);
    func_801920C4();
    temp_v0 = *(s16 *)((u8 *)D_801C3BF0 + 0x8C);
    var_a0 = temp_v0 * 0x10;
    var_a1 = *(s32 *)((u8 *)D_801C3BD4 + 0xFC);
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
    D_801C3BF4 += 2;
}

void func_8019ECC4(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801C3BF4)\n"
                     "\tlw $5,%%lo(D_801C3BF4)($16)\n"
                     "\tlui $3,%%hi(D_801C3BF0)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801C3BF0)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801C\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,19264\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_80191188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801C3BF4)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801C3BF4)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_8019ED50(void) {
}


typedef struct {
    u8 pad0[2];
    s16 f2;
    s16 f4;
} func_801ADD90_src;

extern func_801ADD90_src *D_801ADD90_cursor __asm__("D_801C3BF4");
extern u8 D_801C0CE4__tdd90[] __asm__("D_801C4B40");

void func_8019ED58__impl(void *arg0, u8 *arg1, u8 *arg2) __asm__("func_8019ED58");
void func_8019ED58__impl(void *arg0, u8 *arg1, u8 *arg2) {
    func_801ADD90_src *src = D_801ADD90_cursor;
    u8 *dst = D_801C0CE4__tdd90;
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

__asm__(".globl func_8019EDC4\nfunc_8019EDC4:\n\t.word 0x3C02801C\n\t.word 0x90424ABC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E033BF4\n\t.word 0x8C423BDC\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067BBF\n\t.word 0xAE023BF4\n\t.L8019EE34:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801C\n\t.word 0x8E053BF4\n\t.word 0x8C423BDC\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801C\n\t.word 0x24633670\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067BBF\n\t.word 0xAE023BF4\n\t.L8019EE98:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x8E043BF4\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067BBF\n\t.word 0xAE023BF4\n\t.L8019EED0:\n\t.word 0x0C067C50\n\t.word 0x00000000\n\t.word 0x08067BBF\n\t.word 0x00000000\n\t.L8019EEE0:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019EEFC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_8019F1CC();                                  /* extern */

void func_8019EF10(void) {
    func_8019F1CC();
}

__asm__(".globl func_8019EF30\nfunc_8019EF30:\n\t.word 0x3C02801C\n\t.word 0x90424ABC\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C067C50\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C067C73\n\t.word 0xAC623BF4\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L8019EF74:\n\t.word 0x3C03801C\n\t.L8019EF78:\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019EF90:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801C3BF4;

void func_8019EFA0(void) {
    D_801C3BF4 += 8;
}

extern s32 D_801C3BF4;

void func_8019EFB8(void) {
    D_801C3BF4 += 6;
}

extern s32 D_801C3BF4;

void func_8019EFD0(void) {
    D_801C3BF4 += 0xA;
}

void func_8019EFE8(void) {
}

void func_8019EFF0(void) {
    s16 temp_s1;
    temp_s1 = *(s16 *)(D_801C3BF4__w3alias + 2);
    if (temp_s1 != -1) {
        func_80191B14__w3alias(temp_s1);
        *(u16 *)(D_801C3BF0__w3alias + 0x92) = *(u16 *)(D_801C3BD4__w3alias + 0xFC);
        *(u16 *)(D_801C3BF0__w3alias + 0x9E) = *(u16 *)(D_801C3BD4__w3alias + 0xF8);
        *(u16 *)(D_801C3BF0__w3alias + 0x9A) = func_80191B8C__w3alias(temp_s1, D_801C3BF0__w3alias);
    } else {
        *(u16 *)(D_801C3BF0__w3alias + 0x92) = 0;
        *(u16 *)(D_801C3BF0__w3alias + 0x9A) = 0;
        *(u16 *)(D_801C3BF0__w3alias + 0x9E) = 0;
    }
    D_801C3BF4__w3alias += 4;
}

void func_8019F098(void) {
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801C3BF0) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801C3BF4) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801C3BF4) + 0x4));
    D_801C3BF4 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801C3BF0) + 0x9A)) = temp_v1;
}

extern void func_80195A8C__b3alias(void *) __asm__("func_80195A8C");
extern u8 *D_801C3BD4__b3alias __asm__("D_801C3BD4");
extern u8 *D_801C3BF4__b3alias __asm__("D_801C3BF4");

void func_8019F0C8(void) {
    u8 *a0 = D_801C3BD4__b3alias;
    u8 *v1 = D_801C3BF4__b3alias;
    *(s32 *)(a0 + 0xF0) = *(s16 *)(v1 + 0x2);
    *(s32 *)(a0 + 0xF4) = *(s16 *)(v1 + 0x4);
    func_80195A8C__b3alias(a0);
    D_801C3BF4__b3alias = D_801C3BF4__b3alias + 6;
}


void func_8019F120(void) {
}

void func_8019F128(void) {
}

void func_8019F130(void) {
}

void func_8019F138(void) {
}

s32 func_8019F140(void) {
    extern u8 *D_801C3BD8;
    extern s32 D_801C3BF4;
    s32 temp_v0;

    func_801919E4(*(s16 *)(D_801C3BF4 + 2));
    temp_v0 = func_801918F0(*(s32 *)(D_801C3BD4 + 0xF0), *(s32 *)(D_801C3BD4 + 0xFC));
    if (temp_v0 == 0) {
        D_801C3BF4 = D_801C3BF4 + 4;
    } else {
        *(u16 *)(D_801C3BD8 + 0x3E) = *(u16 *)(D_801C3BF0 + 0xC8);
    }
    return temp_v0;
}

s32 func_8019F1CC(s32 arg0) {
    extern u8 D_801C4ABC;
    extern u8 *D_801C3BD8;
    extern s32 D_801C3BF4;

    if (D_801C4ABC != 0) {
        *(s16 *)(D_801C3BD8 + 0x3E) = *(u16 *)(D_801C3BF0 + 0xC8);
    } else {
        func_80191AA8(*(s16 *)(D_801C3BF4 + 2));
        arg0 = func_801918F0(*(s32 *)(D_801C3BD4 + 0xF0), *(s32 *)(D_801C3BD4 + 0xFC));
        if (arg0 == 0) {
            D_801C3BF4 += 4;
        } else {
            *(s16 *)(D_801C3BD8 + 0x3E) = *(u16 *)(D_801C3BF0 + 0xC8);
        }
    }
    return arg0;
}

void func_8019F26C(void) {
    extern void MulMatrix2_f26c(void *, void *, void *) __asm__("MulMatrix2");
    extern void *RotMatrix_f26c(void *, void *) __asm__("RotMatrix");
    extern u8 *func_80191324(void);
    extern s32 D_801C3BF4;
    extern s32 D_801C3D94[];
    u8 *v0 = func_80191324();
    s32 *a2;

    RotMatrix_f26c((s32)(D_801C3BF0 + 0x94), v0);
    *(s32 *)(v0 + 0x14) = D_801C3D94[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801C3D94[1];
    a2[2] = D_801C3D94[2];
    MulMatrix2_f26c((u8 *)D_801C3D94 - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    D_801C3BF4 += 4;
}

void func_8019F2F0(void) {
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern u8 *func_80191324(void);
    extern u8 *D_801C3BF0;
    extern u8 *D_801C3BD4;
    extern s32 D_801C3BF4;
    extern u8 D_801C3D80[];
    u8 *s0 = func_80191324();

    SetRotMatrix(D_801C3D80);
    SetTransMatrix(D_801C3D80);
    RotTrans(D_801C3BF0 + 0x94, s0 + 0x14, D_801C3BD4 + 0xF0);
    *(s32 *)(s0 + 0x00) = *(s32 *)(D_801C3D80 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(D_801C3D80 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(D_801C3D80 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(D_801C3D80 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(D_801C3D80 + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801C3BDC + 0x02);
    D_801C3BF4 += 4;
}

void func_8019F3C4(void) {
    extern u8 *func_80191324(void);
    extern void *func_80191440(void *, s32);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801C3BD8;
    extern u8 *D_801C3BF0;
    extern u8 *D_801C3BDC__f3c4 __asm__("D_801C3BDC");
    extern s32 D_801C3BF4;
    extern u8 D_801C3D80[];
    u8 *s0 = func_80191324();
    s32 mode = *(u16 *)(D_801C3BD8 + 0x4A) >> 12;

    MulMatrix0(D_801C3D80, func_80191440(D_801C3BF0 + 0x8C, mode), s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801C3BF0 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801C3BF0 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801C3BF0 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801C3BDC__f3c4 + 0x2);
    D_801C3BF4 += 4;
}

extern u8 *func_80191324__z2d(void) __asm__("func_80191324");
extern void *func_80191440__z2d(void *, s32) __asm__("func_80191440");
extern u8 *D_801C3BD4__z2d __asm__("D_801C3BD4");
extern u8 *D_801C3BD8__z2d __asm__("D_801C3BD8");
extern u8 *D_801C3BF0__z2d __asm__("D_801C3BF0");
extern s32 D_801C3BF4__z2d __asm__("D_801C3BF4");
extern u8 D_801C3D80__z2d[] __asm__("D_801C3D80");
extern void SetRotMatrix__z2d(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__z2d(void *) __asm__("SetTransMatrix");
extern void RotTrans__z2d(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__z2d(void *, void *, void *) __asm__("MulMatrix0");

void func_8019F47C(void) {
    u8 *s1 = func_80191324__z2d();

    SetRotMatrix__z2d(D_801C3D80__z2d);
    SetTransMatrix__z2d(D_801C3D80__z2d);
    RotTrans__z2d(D_801C3BF0__z2d + 0x94, s1 + 0x14, D_801C3BD4__z2d + 0xF0);
    MulMatrix0__z2d(D_801C3D80__z2d, func_80191440__z2d(D_801C3BF0__z2d + 0x8C, *(u16 *)(D_801C3BD8__z2d + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801C3BF4__z2d += 4;
}

void func_8019F530(void) {
    typedef struct { s16 m[3][3]; s32 t[3]; } LocalMatrix;
    extern void *func_80191324(void);
    extern void *func_801913B4__s(s16) __asm__("func_801913B4");
    extern void RotMatrix__r(void *, void *) __asm__("RotMatrix");
    extern void MulMatrix(void *, void *);
    extern u8 *D_801C3BF0;
    extern u8 *D_801C3BF4__p __asm__("D_801C3BF4");
    extern u8 D_801C3D80[];
    LocalMatrix *temp_s1;
    LocalMatrix *temp_s3;
    s32 *temp_a0;
    LocalMatrix *m;

    temp_s1 = func_80191324();
    temp_s3 = func_801913B4__s(*(s16 *)((u8 *)D_801C3BF4__p + 4));
    m = (LocalMatrix *)&D_801C3D80;
    RotMatrix__r((s16 *)((u8 *)D_801C3BF0 + 0x8C), temp_s1);
    MulMatrix(temp_s1, m);
    MulMatrix(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801C3BF0 + 0x94);
    temp_a0 = temp_s1->t;
    *(s32 *)((u8 *)temp_a0 + 4) = *(s16 *)((u8 *)D_801C3BF0 + 0x96);
    *(s32 *)((u8 *)temp_a0 + 8) = *(s16 *)((u8 *)D_801C3BF0 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801C3BF4__p += 6;
}

extern u8 *func_80191324__a8(void) __asm__("func_80191324");
extern void *func_80191440__a8(void *, s32) __asm__("func_80191440");
extern u8 *D_801C3BD8__a8 __asm__("D_801C3BD8");
extern u8 *D_801C3BDC__a8 __asm__("D_801C3BDC");
extern u8 *D_801C3BF0__a8 __asm__("D_801C3BF0");
extern s32 D_801C3BF4__a8 __asm__("D_801C3BF4");

void func_8019F604(void) {
    u8 *s0 = func_80191324__a8();
    s32 mode = *(u16 *)(D_801C3BD8__a8 + 0x4A) >> 12;
    u8 *v0 = func_80191440__a8(D_801C3BF0__a8 + 0x8C, mode);

    *(s32 *)(s0 + 0x00) = *(s32 *)(v0 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(v0 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(v0 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(v0 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(v0 + 0x10);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801C3BF0__a8 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801C3BF0__a8 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801C3BF0__a8 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801C3BDC__a8 + 0x2);
    D_801C3BF4__a8 += 4;
}


extern void RotMatrix_f6e4(void *, void *) __asm__("RotMatrix");

void func_8019F6E4(void) {
    extern u8 *func_80191324(void);
    extern u8 D_801C3D80[];
    extern s32 D_801C3BF4;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    u8 *v0 = func_80191324();

    SetRotMatrix(D_801C3D80);
    SetTransMatrix(D_801C3D80);
    RotTrans(D_801C3BF0 + 0x94, v0 + 0x14, D_801C3BD4 + 0xF0);
    RotMatrix_f6e4(D_801C3BF0 + 0x8C, v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801C3BF4 += 4;
}

extern s32 D_801C3BF4;

void func_8019F774(void) {
    D_801C3BF4 += 4;
}

void func_8019F78C(void) {
    extern void CompMatrix(void *, void *, void *);
    extern u8 *func_80191324(void);
    extern u8 D_801C3D80[];
    s16 id = *(s16 *)(D_801C3BF4 + 2);
    s32 newMatrix = func_801911DC(id);
    u8 *m = func_80191324();
    s32 saved = (s32)D_801C3BF0;
    u8 *source;
    u8 *other;

    D_801C3BF0 = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801C3D80;
    } else {
        source = func_80191324();
    }
    D_801C3BF0 = (u8 *)saved;
    saved = *(s16 *)(D_801C3BF4 + 4);
    other = m;
    if (saved != 0) {
        other = D_801C3BF0 + saved;
    }
    CompMatrix(source, other, m);
    if (*(u16 *)(D_801C3BD8 + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)((u8 *)D_801C3BDC + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801C3BF4 += 6;
}

extern s32 func_80191324(void);
extern void func_801915C0(s32 *, s32 *);

void func_8019F884(void) {
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801911DC(*(s16 *)(D_801C3BF4 + 2));
    prev = (s32)D_801C3BF0;
    D_801C3BF0 = (u8 *)v;
    h4 = *(s16 *)(D_801C3BF4 + 4);
    if (h4 == 0) s0 = func_80191324(); else s0 = v + h4;
    D_801C3BF0 = (u8 *)prev;
    h6 = *(s16 *)(D_801C3BF4 + 6);
    if (h6 == 0) a0 = func_80191324(); else a0 = prev + h6;
    func_801915C0((s32 *)a0, (s32 *)s0);
    D_801C3BF4 += 8;
}

void func_8019F940(void) {
    s32 val;

    val = *(s16 *)(D_801C3BF4 + 2);
    D_801C3BF4 += 4;
    *(u16 *)(D_801C3BF0 + 0x9C) = val;
}

extern u8 *D_801C3BF4__dcc __asm__("D_801C3BF4");
extern u8 *D_801C3BF0__dcc __asm__("D_801C3BF0");
extern u8 *D_801C3BD8__dcc __asm__("D_801C3BD8");
extern u8 D_801C3D80__dcc[] __asm__("D_801C3D80");
extern u8 *func_801911DC__dcc(s16) __asm__("func_801911DC");
extern u8 *func_80191324__dcc(void) __asm__("func_80191324");
extern void func_801926E8__dcc(s16 *, s16 *, s32) __asm__("func_801926E8");
extern void CompMatrix__dcc(void *, void *, void *) __asm__("CompMatrix");
void func_8019F964__impl(void) __asm__("func_8019F964");
void func_8019F964__impl(void) {
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801C3BF4__dcc + 2);
    if (id == 0) {
        var_s2 = D_801C3BF0__dcc;
    } else {
        var_s2 = (u8 *)func_801911DC__dcc(id);
    }
    id = *(s16 *)(D_801C3BF4__dcc + 4);
    if (id == 0) {
        var_s1 = D_801C3BF0__dcc;
    } else {
        var_s1 = (u8 *)func_801911DC__dcc(id);
    }
    var_s0 = (u8 *)func_80191324__dcc();
    func_801926E8__dcc((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801C3BD8__dcc + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix__dcc((void *)D_801C3D80__dcc, (void *)var_s0, (void *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801C3BF4__dcc += 6;
}

extern void RotMatrix2(void *, void *) __asm__("RotMatrix");
extern u8 D_801C47C0[];
extern u8 D_801C3D40[];
extern u8 *D_801C3BF0;
extern u8 *D_801C3BD4;
extern s32 D_801C3BF4;

void func_8019FAA8(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801C47C0;
    s5 = &D_801C3BF0;
    s4 = &D_801C3BD4;
    s3 = &D_801C3BF4;
    s0 = D_801C3D40;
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
    D_801C3BF4 += 4;
}

extern u8 *func_80191324__n4(void) __asm__("func_80191324");
extern void *func_80191440__n4(void *, s32) __asm__("func_80191440");
extern void SetRotMatrix__n4(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__n4(void *) __asm__("SetTransMatrix");
extern void RotTrans__n4(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__n4(void *, void *, void *) __asm__("MulMatrix0");
extern u8 D_801C47C0__n4[] __asm__("D_801C47C0");
extern u8 *D_801C3BF0__n4 __asm__("D_801C3BF0");
extern u8 *D_801C3BD4__n4 __asm__("D_801C3BD4");
extern u8 *D_801C3BD8__n4 __asm__("D_801C3BD8");
extern u8 *D_801C3BF4__n4 __asm__("D_801C3BF4");

void func_8019FB84(void) {
    u8 *s1 = func_80191324__n4();
    u8 *s2 = D_801C47C0__n4;
    u8 **s3 = &D_801C3BF4__n4;

    s2 += *(s16 *)(*s3 + 2) << 5;
    SetRotMatrix__n4(s2);
    SetTransMatrix__n4(s2);
    RotTrans__n4(D_801C3BF0__n4 + 0x94, s1 + 0x14, D_801C3BD4__n4 + 0xF0);
    MulMatrix0__n4(s2, func_80191440__n4(D_801C3BF0__n4 + 0x8C, *(u16 *)(D_801C3BD8__n4 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    *s3 += 6;
}

void func_8019FC50(void) {
}

void func_8019FC58(void) {
}

void func_8019FC60(void) {
}

s32 func_8019FC68__impl(void) __asm__("func_8019FC68");
s32 func_8019FC68__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	sw	$s0,16($sp)\n"
        "	lui	$s0,0x801c\n"
        "	lui	$v1,0x801c\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a3,$v1,15664\n"
        "	lw	$a0,15348($s0)\n"
        "	lh	$v1,15664($v1)\n"
        "	lui	$a1,0x801c\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$ra,20($sp)\n"
        "	lh	$a2,2($a3)\n"
        "	lh	$v0,2($a0)\n"
        "	lw	$a1,15344($a1)\n"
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
        "	jal 0x00193410\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$a0,88($a1)\n"
        "	lw	$v0,15348($s0)\n"
        "	nop\n"
        "	addiu	$v0,$v0,8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,15348($s0)\n"
        "	lw	$ra,20($sp)\n"
        "	lw	$s0,16($sp)\n"
        "	addiu	$sp,$sp,24\n"
        ".set reorder\n"
        : : : "memory");
}
__asm__(".set\treorder");

extern void (*D_801A17D8[])(void);
extern void *func_801911DC__b13(s32) __asm__("func_801911DC");
extern void *func_80191440__b13(s32, s16) __asm__("func_80191440");
extern void SetRotMatrix__b13(void *) __asm__("SetRotMatrix");
extern void RotTrans__b13(void *, void *, void *) __asm__("RotTrans");

void func_8019FCF0(void) {
    s32 new_var;
    u8 *q = D_801C3BF0;
    void *v;
    u8 *s;
    u8 *t;
    void (*f)(void);
    u16 new_var2;

    v = func_801911DC__b13(*(s16 *)(D_801C3BF4 + 2));
    new_var2 = *(u16 *)(v + 0x9C);
    D_801C3BF0 = v;
    s = func_801911DC__b13(new_var2);
    SetRotMatrix__b13(func_80191440__b13((s32)(s + 0x8C), *(s16 *)(D_801C3BF4 + 4)));
    t = s + 0x94;
    __asm__ volatile("lh $1, 0(%0);lh $2, 2(%0);lh $3, 4(%0);ctc2 $1, $5;ctc2 $2, $6;ctc2 $3, $7" : : "r"(t) : "$1", "$2", "$3");
    RotTrans__b13(D_801C3BF0 + 0x94, D_801C3BD4 + 0xF0, D_801C3BD4 + 0xFC);
    *(s32 *)(q + 0x5C) = *(s32 *)(D_801C3BD4 + 0xF0) << 16;
    new_var = *(s32 *)(D_801C3BD4 + 0xF4);
    D_801C3BF0 = q;
    *(s32 *)(q + 0x60) = new_var << 16;
    do {
        *(s32 *)(q + 0x64) = *(s32 *)(D_801C3BD4 + 0xF8) << 16;
        f = D_801A17D8[*(u8 *)(q + 0x18)];
        f();
    } while (0);
    D_801C3BF4 += 6;
}

__asm__(".globl func_8019FE0C\nfunc_8019FE0C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E423BD8\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C633BE4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x08067FA9\n\t.word 0x24510040\n\t.L8019FE74:\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L8019FEA4:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC623BF4\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x08067FC5\n\t.word 0x0004A900\n\t.L8019FEF0:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C433BF0\n\t.word 0x8C823BF4\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC823BF4\n\t.L8019FF14:\n\t.word 0x1620002B\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C453BD4\n\t.word 0x8C624740\n\t.word 0x24704740\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L8019FFC4:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06487E\n\t.word 0x02203821\n\t.word 0x3C03801C\n\t.word 0x8C633BD8\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801C\n\t.word 0x16400005\n\t.word 0x3C02801C\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x0806800B\n\t.word 0x00408021\n\t.L801A0020:\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801A002C:\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x08068055\n\t.word 0xAE02001C\n\t.L801A0068:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x3C04801C\n\t.word 0x8C4300F0\n\t.word 0x24843D80\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x08068055\n\t.word 0xA6000012\n\t.L801A00BC:\n\t.word 0x8C443BD4\n\t.word 0x3C03801C\n\t.word 0x8C8200F0\n\t.word 0x8C633BF0\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801A\n\t.word 0x246317D8\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08068055\n\t.word 0x00000000\n\t.L801A011C:\n\t.word 0x8E423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E023BF4\n\t.word 0x08068054\n\t.word 0x24420008\n\t.L801A0144:\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A0150:\n\t.word 0xAE023BF4\n\t.L801A0154:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801A017C(void) {
}

void func_801A0184(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801A018C_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801A018C_B;

extern func_801A018C_A *D_801C3BF0__a15f4_801A018C __asm__("D_801C3BF0");
extern func_801A018C_B *D_801C3BF4__a15f4_801A018C __asm__("D_801C3BF4");
extern s32 func_801916FC__a15f4_801A018C(s32) __asm__("func_801916FC");
extern void func_80191188__a15f4_801A018C(s32) __asm__("func_80191188");

void func_801A018C(void) {
    func_801A018C_B *b = D_801C3BF4__a15f4_801A018C;

    D_801C3BF0__a15f4_801A018C->unkBC = 0;
    D_801C3BF0__a15f4_801A018C->unkCC = D_801C3BF0__a15f4_801A018C->unkCC & 0x02FFFFFF;
    D_801C3BF0__a15f4_801A018C->unkD8 = func_801916FC__a15f4_801A018C(b->unk2);
    func_80191188__a15f4_801A018C(1);
    D_801C3BF4__a15f4_801A018C = (func_801A018C_B *)((u8 *)D_801C3BF4__a15f4_801A018C + 4);
}

extern u8 *D_801C3BF0;
extern void func_801A018C(void);
void func_801A0208(void) {
    func_801A018C();
    D_801C3BF0[0x1C] = 0x2;
}

    extern s32 D_801C3BF4;
void func_801A0234(void) {
    extern u8 *D_801C3BF0;
    extern void func_801A018C(void);
    register u16 v asm("v1");
    func_801A018C();
    D_801C3BF0[0x1C] = 0x9;
    v = *(u16 *)D_801C3BF4;
    *(u16 *)(D_801C3BF0 + 0xC2) = v;
    D_801C3BF4 += 2;
}

typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801A027C_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_801A027C_B;

extern func_801A027C_A *D_801C3BF0__a16e4_801A027C __asm__("D_801C3BF0");
extern func_801A027C_B *D_801C3BF4__a16e4_801A027C __asm__("D_801C3BF4");
extern s32 func_801916FC__a16e4_801A027C(s32) __asm__("func_801916FC");
extern s32 func_80191188__a16e4_801A027C(s32) __asm__("func_80191188");

void func_801A027C(void) {
    s32 v;

    D_801C3BF0__a16e4_801A027C->unkCC = (D_801C3BF0__a16e4_801A027C->unkCC & 0x02000000) | 0x00808080;
    D_801C3BF0__a16e4_801A027C->unkD8 = func_801916FC__a16e4_801A027C(D_801C3BF4__a16e4_801A027C->unk4);
    v = D_801C3BF4__a16e4_801A027C->unk6;
    D_801C3BF0__a16e4_801A027C->unkBC = 0;
    D_801C3BF0__a16e4_801A027C->unkB8 = v << 4;
    func_80191188__a16e4_801A027C(D_801C3BF4__a16e4_801A027C->unk2);
    D_801C3BF4__a16e4_801A027C = (func_801A027C_B *)((u8 *)D_801C3BF4__a16e4_801A027C + 8);
}

void func_801A0314(void) {
    extern u8 *func_801916FC(s32);
    extern void func_80191188(s32);
    extern u8 *D_801C3BD8;
    extern u8 *D_801C3BF0;
    extern u8 *func_801916FC(s32);
    extern void func_80191188(s32);
    register u8 **pp78 asm("s1") = &D_801C3BF0;
    register u8 **pp7c asm("s0") = &D_801C3BF4;
    register u8 *p60 asm("v1");
    u8 *p7c = *pp7c;
    u8 *temp;

    *(s32 *)(*pp78 + 0xBC) = 0;
    temp = *(s32 *)(*pp78 + 0xCC) & 0x2FFFFFF;
    *(s32 *)(*pp78 + 0xCC) = temp;
    temp = func_801916FC(*(s16 *)(p7c + 2));
    p60 = D_801C3BD8;
    *(s32 *)(*pp78 + 0xD8) = temp;
    func_80191188(*(u16 *)(p60 + 0x4A) >> 9);
    *pp7c += 4;
}

void func_801A039C(void) {
    *(s32 *)(D_801C3BF0 + 0xBC) = D_801C3BF4 + 2;
    D_801C3BF4 += 8;
}

void func_801A03C0(void) {
}

void func_801A03C8(void) {
}

void func_801A03D0(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801C3BF4");
extern void func_801A1188__td094__t1348(s32) __asm__("func_80191188");
extern u8 *D_801CCF78__td094 __asm__("D_801C3BF0");

void func_801A03D8__impl(void) __asm__("func_801A03D8");
void func_801A03D8__impl(void) {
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

extern u8 *D_801C3BF0;
extern void func_801A03D8(void);
void func_801A0440(void) {
    func_801A03D8();
    D_801C3BF0[0x1C] = 0x3;
}

void func_801A046C(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801C3BF0)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801C3BF4)\n"
                     "\tlui $3,%%hi(D_801C3BD8)\n"
                     "\tlw $2,%%lo(D_801C3BF4)($16)\n"
                     "\tlw $4,%%lo(D_801C3BF0)($17)\n"
                     "\tlw $3,%%lo(D_801C3BD8)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_8019114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801C3BF0)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801C3BF4)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801C3BF4)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

extern u8 *D_801C3BD8;
extern u8 *D_801C3BF0;
extern s32 D_801C3BF4__a04e4 __asm__("D_801C3BF4");
extern void *func_801911DC__a04e4(s16) __asm__("func_801911DC");
extern void func_8019114C__a04e4(s32) __asm__("func_8019114C");
extern s32 func_80191674__a04e4(s16) __asm__("func_80191674");

void func_801A04E4(void) {
    s32 n;
    u8 *p;
    u8 *p2;
    s32 r;
    s32 newc;

    n = *(s16 *)(D_801C3BF4__a04e4 + 2);
    *(s32 *)(D_801C3BF0 + 0xB8) = n;
    p = func_801911DC__a04e4(n);
    func_8019114C__a04e4(D_801C3BD8[0x42]);
    p2 = D_801C3BF0;
    p2[0x1C] = 4;
    *(u32 *)(p2 + 0xCC) = (*(u32 *)(p2 + 0xCC) & 0x02000000) | 0x20000000;
    n = *(s16 *)(p + 0x8E);
    *(s32 *)(D_801C3BF0 + 0xBC) = func_80191674__a04e4(n);
    *(s32 *)(D_801C3BF0 + 0xC0) = func_80191674__a04e4(n);
    r = func_80191674__a04e4(n);
    newc = D_801C3BF4__a04e4 + 4;
    p2 = (u8 *)(D_801C3BF0 + 0xC4);
    *(s32 *)p2 = r;
    D_801C3BF4__a04e4 = newc;
}

void func_801A05AC(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801A05AC_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801C3BF0;
    u8 *src = (u8 *)D_801C3BF4;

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
    ((func_801A05AC_C0 *) dst)->unkC0 = v0 | t1;
    D_801C3BF0[0x18] = 0;
    func_8019114C(*((u8 *) (D_801C3BD8 + 0x42)));
    D_801C3BF4 = (s32)((u8 *)D_801C3BF4 + 0x10);
}

void func_801A0678(void) {
}

void func_801A0680(void) {
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    s32 v;

    v = *(s16 *)(D_801C3BF4 + 2);
    if (v == -1) {
        v = 0;
    }
    *(u8 *)(D_801C3BF0 + 0xE1) = (u8)v;
    D_801C3BF4 += 4;
}

void func_801A06C0(void) {
    extern s32 D_801C3BF4;
    extern void SetFarColor(s32, s32, s32);
    extern void SetFogNear(s16, s16);
    u8 **pg = &D_801C3BF0;
    u8 *e = *pg;

    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801C3BF4 += 2;
}

void func_801A0728(void) {
    extern s32 D_801C3BF4;
    extern void SetFarColor(s32, s32, s32);
    extern void SetFogFar(s16, s16);
    u8 **pg = &D_801C3BF0;
    u8 *e = *pg;

    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801C3BF4 += 2;
}

void func_801A0790(void) {
    extern s32 D_801C3BF4;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801C3BF4;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801C3BF4 = d;
}

__asm__(".globl func_801A07A8\nfunc_801A07A8:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C433BEC\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801C\n\t.word 0x8C473674\n\t.word 0x3C02801C\n\t.word 0x24463C80\n\t.word 0x8CE8001C\n\t.word 0x3C02801C\n\t.word 0x00E82021\n\t.word 0x24473C00\n\t.word 0x2408FFFF\n\t.word 0x3C02801C\n\t.word 0xAC640090\n\t.word 0xAC443BF0\n\t.L801A0808:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801C\n\t.word 0x8CC33BE4\n\t.word 0x3C02801C\n\t.word 0xA0403C00\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801C\n\t.word 0xAC600040\n\t.word 0x8C443BEC\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0404ABC\n\t.word 0x3C02801C\n\t.word 0x8C433BD8\n\t.word 0x240200FF\n\t.word 0xA0824ABD\n\t.word 0x3C02801C\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C423BDC\n\t.word 0x3C03801C\n\t.word 0xA04000A2\n\t.word 0x8CC23BE4\n\t.word 0x24674580\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801A08BC:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C833BE4\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C473BF0\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801A08EC:\n\t.word 0xACE00000\n\t.word 0x8C823BE4\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801A090C:\n\t.word 0x0C0643ED\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x0C068302\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D023BE4\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801A0948:\n\t.word 0x8D033BE4\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x8C633BF0\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801A07A8();                                  /* extern */
extern s16 *D_801C3BEC;

void func_801A09D4(void) {
    *D_801C3BEC = 1;
    func_801A07A8();
}

__asm__(".globl func_801A0A00\nfunc_801A0A00:\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E133BF4\n\t.word 0x8E323BF0\n\t.word 0x24820001\n\t.word 0x0C0681EA\n\t.word 0xA06200D0\n\t.word 0x3C04801C\n\t.word 0x02601021\n\t.word 0xAE133BF4\n\t.word 0xAE323BF0\n\t.word 0x86730002\n\t.word 0x8C833BD8\n\t.word 0x00531021\n\t.word 0xAE023BF4\n\t.word 0xA0600044\n\t.word 0x8C823BD8\n\t.word 0x080682BC\n\t.word 0xA440003E\n\t.L801A0A80:\n\t.word 0x3C02801C\n\t.word 0x24423C00\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801A0A90:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C423BEC\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x3C02801C\n\t.word 0xAC403BF4\n\t.word 0x3C02801C\n\t.word 0x8C443BD8\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801C\n\t.word 0x8C633BE4\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801A0AF0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

/** @brief Count down the effect timer, reset it at zero and release the animation. */
void func_801A0B10(void) {
    extern u8 *D_801C3BE4__f0B10 __asm__("D_801C3BE4");
    extern u8 *D_801C3BDC__f0B10 __asm__("D_801C3BDC");
    extern void func_801A0BE8(void);
    s32 timer = *(s16 *)(D_801C3BE4__f0B10 + 0x1A);

    if (timer > 0) {
        *(s16 *)(D_801C3BE4__f0B10 + 0x1A) = timer - 1;
        return;
    }
    func_801A0BE8();
    if (*(u32 *)(D_801C3BDC__f0B10 + 0x70) != 0) {
        *(u32 *)(D_801C3BDC__f0B10 + 0x74) = 0;
        *(u32 *)(D_801C3BDC__f0B10 + 0x70) = 0;
    }
}

void func_801A0B74(void) {
    extern u8 *D_801C3BDC__b74 __asm__("D_801C3BDC");
    extern s32 D_801C3BF4;
    extern void func_801A0C08(u8);
    s32 v = *(u8 *)(D_801C3BDC__b74 + 0xD0);

    if ((u32)v >= (u32)*(u8 *)(D_801C3BDC__b74 + 0xD1)) {
        D_801C3BF4 += *(s16 *)(D_801C3BF4 + 2);
        return;
    }
    *(u8 *)(D_801C3BDC__b74 + 0xD0) = (u8)(v + 1);
    func_801A0C08((u8)v);
    D_801C3BF4 += 4;
}

void func_801A0BE8(void) {
    extern u8 *D_801C3BEC__f0BE8 __asm__("D_801C3BEC");
    extern u8 *D_801C3BE4__f0BE8 __asm__("D_801C3BE4");
    u8 *p74 = D_801C3BEC__f0BE8;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801C3BE4__f0BE8;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

__asm__(".globl func_801A0C08\nfunc_801A0C08:\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801C\n\t.word 0x8C643BE4\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C643BE4\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C623BE4\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801A0C70:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801C\n\t.L801A0CA4:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D223BE4\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D223BE4\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801A0CE0:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801A0CEC:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C823BE4\n\t.word 0x8C633BF0\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C823BE4\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801A0D14\nfunc_801A0D14:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801A0D3C:\n\t.word 0x3C06801C\n\t.word 0x8CC53BD8\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x24423C00\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801A0D7C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC43BD8\n\t.word 0x8C433BDC\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA23BF0\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801A0DB0:\n\t.word 0x8C443BD8\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C653BF0\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x04600016\n\t.word 0xAC433BF4\n\t.L801A0DD8:\n\t.word 0x3C04801C\n\t.word 0x8C833BD8\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C823BD8\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801A0E10:\n\t.word 0x8C433BD8\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806834F\n\t.word 0xA0620044\n\t.L801A0E2C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08068376\n\t.word 0xA464000C\n\t.L801A0E60:\n\t.word 0x3C11801C\n\t.L801A0E64:\n\t.word 0x3C10801C\n\t.word 0x8E223BF4\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E023BD8\n\t.word 0x24631B68\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E063BD8\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C453BF0\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E233BF4\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08068376\n\t.word 0xAC430000\n\t.L801A0EF4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801C3BD8;
extern s32 D_801C3BF4;
void func_801A0F0C(void) {
    u8 *p = D_801C3BD8;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C3BF4 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801A0F38_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801A0F38_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801A0F38_Q;

extern func_801A0F38_P *D_801C3BD8_pA __asm__("D_801C3BD8");
extern func_801A0F38_Z *D_801C3BF0_pA __asm__("D_801C3BF0");
extern func_801A0F38_Q *D_801C3BE4_pA __asm__("D_801C3BE4");
extern s32 D_801C3BF4_pA __asm__("D_801C3BF4");
extern u16 D_801C4580_pA[] __asm__("D_801C4580");
extern void func_80191030(s32);
extern void func_801910EC(s32);

void func_801A0F38(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801C3BD8_pA->f43 == 0) {
        D_801C3BF0_pA->f0 = 0;
        D_801C3BF0_pA->f4 = 0;
        D_801C3BF0_pA->f8 = 0;
        D_801C3BF0_pA->fC = 0;
        val = D_801C3BD8_pA->f42;
        func_80191030(val);
        func_801910EC(val);
        D_801C3BE4_pA->f18 = D_801C3BE4_pA->f18 - 1;
        table = D_801C4580_pA;
        D_801C3BF4_pA = 0;
        D_801C3BD8_pA->f3E = D_801C3BF0_pA->fC8;
        D_801C3BD8_pA->f44 = D_801C3BD8_pA->f44 - 1;
        val = D_801C3BF0_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801C3BF4_pA = 0;
        *(s16 *)&D_801C3BD8_pA->f3E = -0x8000;
    }
}

void func_801A1034(void) {
    extern s32 D_801C3BF4;
    extern u8 *D_801C3BD8;

    if (func_801911DC(*(s16 *)((u8 *)D_801C3BF4 + 2)) == *(s32 *)((u8 *)D_801C3BDC + 0x90)) {
        func_801A0F38();
    } else {
        *(u16 *)(D_801C3BD8 + 0x3E) = 0x80;
    }
}

void func_801A1098(void) {
}

void func_801A10A0(void) {
    if (*D_801C3BDC & 0x8000) {
        D_801C3BF4 += 4;
    } else {
        D_801C3BF4 += *(s16 *)(D_801C3BF4 + 2);
    }
}

void func_801A10F8(void) {
    if (*D_801C3BDC & 0x8000) {
        D_801C3BF4 += *(s16 *)(D_801C3BF4 + 2);
    } else {
        D_801C3BF4 += 4;
    }
}

extern s32 D_801C3BF4;

void func_801A1150(void) {
    D_801C3BF4 += 4;
}

void func_801A1168(void) {
    // unsigned load is needed for the 0x2000 flag test
    if (*(u16 *)D_801C3BDC & 0x2000) {
        D_801C3BF4 += 4;
    } else {
        D_801C3BF4 += *(s16 *)(D_801C3BF4 + 2);
    }
}

extern s32 D_801C3BF4__801A11C0 __asm__("D_801C3BF4");
extern u8 *D_801C3BF0__801A11C0 __asm__("D_801C3BF0");
extern u8 *D_801C3BD8__801A11C0 __asm__("D_801C3BD8");
extern s32 func_801916CC__801A11C0(s16) __asm__("func_801916CC");
void func_801A11C0(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801C3BF4__801A11C0;
    v = func_801916CC__801A11C0(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801C3BF0__801A11C0 + 0xC8);
    D_801C3BF4__801A11C0 = D_801C3BF4__801A11C0 + 4;
    if (r != 0) {
        *(s16 *)(D_801C3BD8__801A11C0 + 0x3E) = r;
    }
}

void func_801A1234(void) {
    s32 v = *(s16 *)(D_801C3BF4 + 2);
    u8 *t = D_801C3BE4;
    u8 i = *(u8 *)(D_801C3BF0 + 0x1B);

    v *= *(u8 *)(t + i + 0xCC);
    D_801C3BF4 += 4;
    *(u16 *)(D_801C3BD8 + 0x3E) = v << 7;
}

void func_801A1284(void) {
    extern u8 *D_801C3BD4, *D_801C3BF0;
    extern s32 D_801C3BF4;
    extern void func_80191638(void);
    *(u32 *)(D_801C3BD4 + 0xF0) = *(u32 *)(D_801C3BF0 + 0xC4);
    func_80191638();
    D_801C3BF4 += 2;
}

__asm__(".globl func_801A12C8\nfunc_801A12C8:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801A12E8:\n\t.word 0x3C06801C\n\t.word 0x8CC53BD8\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x24423C00\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801A1328:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC43BD8\n\t.word 0x8C433BDC\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA23BF0\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801A135C:\n\t.word 0x8C443BD8\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C653BF0\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x1C600016\n\t.word 0xAC433BF4\n\t.L801A1384:\n\t.word 0x3C04801C\n\t.word 0x8C833BD8\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C823BD8\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801A13BC:\n\t.word 0x8C433BD8\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080684BA\n\t.word 0xA0620044\n\t.L801A13D8:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x080684E1\n\t.word 0xA464000C\n\t.L801A140C:\n\t.word 0x3C11801C\n\t.L801A1410:\n\t.word 0x3C10801C\n\t.word 0x8E223BF4\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E023BD8\n\t.word 0x24631B68\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E063BD8\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C453BF0\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E233BF4\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x080684E1\n\t.word 0xAC430000\n\t.L801A14A0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801A14B8(void) {
    extern s16 * D_801C3BDC;
    (*(u16 *)((u8 *)((u8 *)D_801C3BDC) + 0xA0)) = 0x264;
}
