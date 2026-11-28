/**
 * @file effect_205.c
 * @brief Brothers Summon (Brotherly Love)
 */
#include "common.h"
#include "psxsdk/inline_c.h"
extern s32 D_801DA3B8__b4 __asm__("D_801B552C");
extern void (*D_801A12CC[])(void);
extern void func_8019D198__call(u8 *, u8 *, s32) __asm__("func_8019D198");
extern u8 D_801B63F6__nw53_205 __asm__("D_801B63F6");
extern u8 D_801B63F8__nw53_205[] __asm__("D_801B63F8");
extern void func_800BB024__nw53_205(u16 *, s32) __asm__("func_800BB024");
extern void func_800BB0DC__nw53_205(u16 *, s32) __asm__("func_800BB0DC");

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
        "	addiu	$v0,$v0,7036\n"
        "	lui	$v1,0x801b\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,20392($v1)\n"
        "	lui	$v0,0x801b\n"
        "	addiu	$v0,$v0,25728\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,20392\n"
        "	jal 0x0019008C\n"
        "	sw	$v0,4($v1)\n"
        "	jal 0x001A1000\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$s0,0x801b\n"
        "	jal 0x001A051C\n"
        "	addiu	$s0,$s0,20376\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$a1,0x801b\n"
        "	addiu	$a1,$a1,20360\n"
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
    extern u8 *D_801B5514;
    func_80190184();
    *(u8 **)((u8 *)D_801B5514 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801B5514 + 0xBC) = 0;
    func_801900DC();
    func_80190234();
    func_80190214();
}


extern s16 *D_801B5514;

void func_801900DC(void) {
    *D_801B5514 = 0x5C00;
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

void func_80190120(void) {
    if (*D_801B5514 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_80190234();
}

void func_80190184(void) {
    extern void *func_800B3698(s32);
    extern u8 *D_801B550C__init __asm__("D_801B550C");
    extern u8 *D_801B5510__init __asm__("D_801B5510");
    extern u32 D_801B5514__init __asm__("D_801B5514");
    extern u32 D_801B5518__init __asm__("D_801B5518");
    extern u32 D_801B551C__init __asm__("D_801B551C");
    extern u32 D_801B5520__init __asm__("D_801B5520");
    extern u32 D_801B5524__init __asm__("D_801B5524");
    extern s32 D_801A1294[];
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801B550C__init = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801A1294[2];
    D_801B5510__init = p;
    *(s32 *)(p + 8) = t1;
    D_801B5514__init = t1;
    t2 = D_801A1294[3];
    *(s32 *)(p + 0xC) = t2;
    D_801B5518__init = t2;
    t3 = D_801A1294[4];
    *(s32 *)(p + 0x10) = t3;
    D_801B551C__init = t3;
    t4 = D_801A1294[5];
    *(s32 *)(p + 0x14) = t4;
    D_801B5520__init = t4;
    t5 = D_801A1294[6];
    *(s32 *)(p + 0x18) = t5;
    D_801B5524__init = t5;
}



void func_80190214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_80190234\nfunc_80190234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0643CF\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24465638\n\t.word 0x24040007\n\t.L80190250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801B\n\t.word 0x34634000\n\t.word 0x8C445514\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801B\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C425510\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801B\n\t.word 0x8C43551C\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801B\n\t.word 0x8C474FA8\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801A\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24661060\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C621060\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801B\n\t.word 0xA4435668\n\t.word 0x24425668\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801B\n\t.word 0x24425658\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801B\n\t.word 0xAC450008\n\t.word 0x3C02801B\n\t.word 0x24706078\n\t.word 0x8C44550C\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801903A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801B\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC55514\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801B\n\t.word 0x8C435520\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L80190488:\n\t.word 0x3C02801B\n\t.word 0x8C435524\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C425524\n\t.word 0x8CC55514\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801B\n\t.word 0xAC4355B8\n\t.word 0x8C840004\n\t.word 0x3C02801B\n\t.word 0xAC435538\n\t.word 0xA0A000D0\n\t.word 0x8CC35514\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA04063F4\n\t.word 0x240200FF\n\t.word 0xA06263F5\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} func_80190500_Globals;

void func_80190500(void) {
    extern u8 D_801B61F8[];
    extern u8 D_801B62B8[];
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((func_80190500_Globals *)D_801B5514)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((func_80190500_Globals *)D_801B5514)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801B61F8, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801B61F8 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801B62B8, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801B62B8 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801B61F8 + 0x74) = 1;
        *(u8 *)(D_801B61F8 + 0x18) = 1;
        *(u16 *)(D_801B62B8 + 0x1E) = 8;
        *(u16 *)(D_801B62B8 + 0xA) = 8;
        *(u16 *)(D_801B62B8 + 0x22) = 0xE0;
        *(u16 *)(D_801B62B8 + 0xE) = 0xE0;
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
    extern func_80190608_State *D_801B5514__st __asm__("D_801B5514");
    extern func_80190608_Shorts D_801B5668;
    extern func_80190608_Longs D_801B5658;
    s32 control;
    s32 flags;

    flags = D_801B5514__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801B5514__st->unk40;
        if (control & 0x8000) {
            D_801B5668.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801B5668.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801B5668.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801B5668.unk0 += 0x20;
        }
        if (control & 4) {
            D_801B5668.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801B5668.unk4 += 0x20;
        }
        if (control & 1) {
            D_801B5658.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801B5658.unk8 += 0x20;
        }
    }
    flags = D_801B5514__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801B5514__st->unk40;
        if (control & 0x8000) {
            D_801B5658.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801B5658.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801B5658.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801B5658.unk4 += 0x100;
        }
        if (control & 1) {
            D_801B5658.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801B5658.unk8 += 0x100;
        }
        if (control & 4) {
            D_801B5658.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801B5658.unk8 += 0x10;
        }
    }
}

s32 func_80190850(void) {
    extern s16 * D_801B5514;
    return (*(u8 *)((u8 *)((u8 *)D_801B5514) + 0x61)) & 1;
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
extern func_80190868_S60 *D_801B5510__80190868 __asm__("D_801B5510");
extern func_80190868_S64 *D_801B5514__80190868 __asm__("D_801B5514");
extern func_80190868_Slot *volatile D_801B552C__80190868 __asm__("D_801B552C");
extern void func_800C4764(u8 *, s32, s32);

void func_80190868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_80190868_Slot *cur asm("v1");
    table = D_801B5514__80190868->unkC4;
    offset = (D_801B5510__80190868->unk4A >> 9) * 4;
    cur = D_801B552C__80190868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801B552C__80190868 = (func_80190868_Slot *)((u8 *)D_801B552C__80190868 + 4);
}

void func_801908D8(void) {
    extern u8 D_801B63F4;
    extern u8 *D_801B5510;
    extern s16 *D_801B5514;
    extern s32 D_801B552C;
    extern u8 D_800F1B7C;
    extern u8 *D_801B5528;
    extern s32 func_80190B44(s32);
    extern void func_800C49A8(s32, s32, s32);
    s32 v;

    if (D_801B63F4 != 0) goto block_2;
    {
        u8 **pp60 = &D_801B5510;
        u8 *p60;
        s32 p64;
        s32 a1val;

        v = func_80190B44(*(u16 *)(*pp60 + 0x4A) >> 9 & 0xF);
        p64 = (s32)D_801B5514;
        p60 = *pp60;
        a1val = p64 + 0xA3;
        if (*(u16 *)(p60 + 0x4A) & 0x8000) {
            D_800F1B7C = 0;
        }
        func_800C49A8(v, a1val, v);
        D_801B552C += 2;
    }
    return;
block_2:
    *(s16 *)(D_801B5510 + 0x3E) = *(u16 *)(D_801B5528 + 0xC8);
}

void func_8019098C(void) {
    extern s16 *D_801B5514;
    extern u8 *D_801B5510;
    extern u8 *D_801B5528;
    extern s32 D_801B552C;

    if (*(u8 *)((u8 *)D_801B5514 + 0xA3) == 0) {
        *(u16 *)(D_801B5510 + 0x3E) = *(u16 *)(D_801B5528 + 0xC8);
    } else {
        D_801B552C += 2;
    }
}

void func_801909DC(void) {
    extern u8 *D_801B5510;
    extern s32 D_801B552C;
    extern s32 func_800C4A00(s32, s32, s32);
    func_800C4A00(0x80, 1, *(u16 *)(D_801B5510 + 0x4A) >> 9);
    D_801B552C += 2;
}

void func_80190A20(void) {
    extern u8 *D_801B5510;
    extern s32 D_801B552C;
    s32 v = *(u16 *)(D_801B5510 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801B552C += 0x2;
}

void func_80190A64(void) {
}

void func_80190A6C(void) {
}

void func_80190A74(void) {
    extern u8 *D_801B5510;
    extern s32 D_801B552C;
    extern void sndCmdC1(s32, s32, s32);
    extern void func_8009B0F8(s32);
    s32 v = *(s16 *)(D_801B552C + 2);

    if (*(u16 *)(D_801B5510 + 0x4A) & 0x8000) {
        sndCmdC1(0, v, 0);
    } else {
        func_8009B0F8(v);
    }
    D_801B552C += 4;
}

void func_80190AD8(void) {
    extern u8 *D_801B5510;
    extern s32 D_801B552C;
    extern void sndDisableReverb(s32);
    extern void sndEnableReverb(s32);

    if (*(u16 *)(D_801B5510 + 0x4A) & 0x8000) {
        sndDisableReverb(2);
        sndDisableReverb(3);
    } else {
        sndEnableReverb(2);
        sndEnableReverb(3);
    }
    D_801B552C += 2;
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

extern func_80190B44_State *D_801B5514__b44 __asm__("D_801B5514");
extern s32 D_801B4FA8__b44[] __asm__("D_801B4FA8");

s32 func_80190B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801B5514__b44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801B4FA8__b44[value];
    base = p + ((func_80190B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_80190B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801B5514__b44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_80190BAC\nfunc_80190BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064061\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E035514\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801B\n\t.word 0x8C635510\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E025514\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801B\n\t.word 0x8C435520\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L80190C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E035514\n\t.word 0x08064314\n\t.word 0xA0620035\n\t.L80190C44:\n\t.word 0x8E025514\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L80190C50:\n\t.word 0x3C04801B\n\t.word 0x8C835510\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D5510\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801B\n\t.word 0xADA30038\n\t.word 0xAC4A56B8\n\t.word 0x8D890004\n\t.word 0x244B56B8\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801B\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801B\n\t.word 0xAD63001C\n\t.word 0x244B5678\n\t.word 0xAC4A5678\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E045514\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E025514\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801B\n\t.word 0x0C064182\n\t.word 0x00000000\n\t.L80190D98:\n\t.word 0x8E025514\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E025514\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0C068217\n\t.word 0x00000000\n\t.word 0x0C064EE4\n\t.word 0x00000000\n\t.word 0x0C068384\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.L80190DD8:\n\t.word 0x3C02801B\n\t.word 0x8C425520\n\t.word 0x8C635510\n\t.word 0xA4400004\n\t.word 0x0C0663F9\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E025514\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C064085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801B\n\t.word 0x8C425524\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_80190E50(void) {
    func_80190214();
}

void func_80190E70(void) {
    extern s32 D_801A1268;
    extern void *D_801B550C;
    s32 *var_v1 = &D_801A1268;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_801B550C + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = &D_801A1268;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_801B550C + 0xF0);
            return;
        }
    }
}

void func_80190EF4(void) {
    extern u8 D_801A1268[];
    extern u8 *D_801B550C;
    u32 *p = (u32 *)D_801A1268;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801B550C + 0xF0)) { *p = 0; return; } }
}

extern u8 D_801A1268[];

void func_80190F3C(void) {
    s32 *p = &D_801A1268;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}

void func_80190F60(void) {
}

void func_80190F68(void) {
}

void func_80190F70(s32 arg0) {
    extern u8 *D_801B550C;
    extern void SystemError(s32, s32);
    SystemError(0x6F, arg0);
    {
        register u8 *p asm("v1");
        p = D_801B550C;
        while (1) {
            *(s32 *)(p + 0x10) += 1;
        }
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
    extern func_80190FB4_Base *D_801B5514__90fb4 __asm__("D_801B5514");
    extern func_80190FB4_SourceC *D_801B5524__90fb4 __asm__("D_801B5524");
    extern func_80190FB4_Source94 *D_801B551C__90fb4 __asm__("D_801B551C");
    func_80190FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_80190FB4_Entry *)((arg0 << 8) + D_801B5514__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801B5524__90fb4->unkC;
    entry->fields.unkCA = D_801B5524__90fb4->unkE;
    entry->fields.unk9A = D_801B551C__90fb4->unk1C;
}

extern u8 D_801B5538[];
extern s16 D_801B5EB8[];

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
    v0 = (s32)D_801B5538;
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
    v0 = (s32)D_801B5EB8;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801B5514;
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

extern u8 D_801B55B8[];
extern void func_801910EC(s32 arg0);

void func_801910EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801B55B8);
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


void func_8019114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801B55B8;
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

void func_80191188(s32 arg0) {
    extern u8 D_801B55B8[];
    extern u8 *D_801B5528, *D_801B5510;
    s32 i;
    u8 *base, *p;
    u8 c, v;

    i = 0;
    D_801B5528[0x1C] = arg0;
    v = *(u8 *)(D_801B5510 + 0x42);
    base = D_801B55B8;
loop:
    p = base + i;
    c = *p;
    if (c != 0xFF) goto check;
    *p = v;
    return;
check:
    if ((c & 0x7F) == v) return;
    i++;
    goto loop;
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
    extern func_801911DC_State *D_801B5528__11dc __asm__("D_801B5528");
    extern func_801911DC_Base *D_801B5514__11dc __asm__("D_801B5514");
    extern s8 D_801B5538__11dc[] __asm__("D_801B5538");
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
            var_a2 = D_801B5528__11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801B5528__11dc->unk16;
            goto block_14;
        }
        var_a3 = D_801B5538__11dc;
        target = D_801B5528__11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801911DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801B5514__11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801B5538__11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801B5528__11dc->unk1B;
    }
block_14:
    var_a3 = D_801B5538__11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801911DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801B5514__11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801911DC_Entry *)D_801B5514__11dc->unk90;
block_return:
    return (s32)var_v1;
}

s32 func_80191324__impl(void) __asm__("func_80191324");
s32 func_80191324__impl(void) {
    register s32 a0r __asm__("a0");
    register s32 v1r __asm__("v1");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a0,2\n"
        "	lui	$v0,0x801b\n"
        "	lui	$v1,0x801b\n"
        "	lw	$v0,21800($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a1,$v1,24248\n"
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
        "	lui	$v0,0x801b\n"
        "	addiu	$a0,$a0,2\n"
        "	slti	$v0,$a0,128\n"
        "	bne $2,$0,.Lfunc_80191324_16\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801b\n"
        "	li	$a0,126\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_80191324_26:\n"
        "	lw	$v0,21800($v0)\n"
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
        "	lui	$v0,0x801b\n"
        "	addiu	%1,$v0,22200\n"
        : "+r"(a0r), "+r"(v1r) : : "memory");
    return a0r + v1r;
}
__asm__(".set\treorder");

extern u8 *func_801911DC__913b4(s32) __asm__("func_801911DC");
extern u16 D_801B5EB8__913b4[] __asm__("D_801B5EB8");
extern u8 D_801B56B8__913b4[] __asm__("D_801B56B8");
__asm__(".globl D_8010A500__913b4\nD_8010A500__913b4 = 0x800FA500");
extern s16 D_8010A500__913b4;
void *func_801913B4(s32 arg0) {
    u8 *head = func_801911DC__913b4(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801B5EB8__913b4;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801B56B8__913b4;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_8010A500__913b4;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_80191440\nfunc_80191440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24456078\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L80191488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801B\n\t.word 0x8EB0550C\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L8019150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L80191520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191560:\n\t.word 0x8EA5550C\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08064563\n\t.word 0x3C02801B\n\t.L80191574:\n\t.word 0x3C02801B\n\t.word 0x8C45550C\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801B\n\t.L8019158C:\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L80191598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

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

extern s16 * D_801B5514;
u8 * func_80191604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801B5514 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801B5514 + 0x74) = v + arg0;
    return (u8 *)(v);
}

void func_80191638(void) {
    extern u8 * D_801B550C;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801B5514) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801B550C) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801B5514) + 0x74)) = var_v1;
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

extern u32 D_801B4FA8__c34[] __asm__("D_801B4FA8");
extern u8 *D_801B550C__c34 __asm__("D_801B550C");

u8 *func_801916FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = ((func_801916FC_State *)D_801B5514)->unkAC + arg0;
    p = (u8 *)D_801B4FA8__c34[*p];
    base = p + ((func_801916FC_Entry *)p)->unkC;
    p = (u8 *)(arg0 * 4 + (s32)base);
    return (u8 *)(((func_801916FC_Data *)p)->unk4 + (s32)base);
}

void func_80191748(void) {
}

void func_80191750(void) {
}

__asm__(".globl func_80191758\nfunc_80191758:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0x24040100\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x0C010239\n\t.word 0xAFB30024\n\t.word 0x3C14801B\n\t.word 0x8E85550C\n\t.word 0x02202021\n\t.word 0x0C0103F9\n\t.word 0x24A500B0\n\t.word 0x3C050100\n\t.word 0x34A50140\n\t.word 0x86020000\n\t.word 0x8E83550C\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200C4\n\t.word 0x86020004\n\t.word 0x3C040080\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200C8\n\t.word 0x86020002\n\t.word 0x34848080\n\t.word 0xAC6200CC\n\t.word 0x8E420008\n\t.word 0x26530010\n\t.word 0xAC6200E4\n\t.word 0xAE64001C\n\t.word 0x2404FFFF\n\t.word 0x3C02800E\n\t.word 0xAE650018\n\t.word 0xAE600028\n\t.word 0xAE640010\n\t.word 0x90423F78\n\t.word 0xA6600014\n\t.word 0xA6600016\n\t.word 0xA6600024\n\t.word 0xAE640020\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x02028021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8E020004\n\t.word 0x26450050\n\t.word 0xACA20004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0xACA20018\n\t.word 0x8C6200D0\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C6200D4\n\t.word 0x00000000\n\t.word 0xACA20004\n\t.word 0x946200D0\n\t.word 0x2656006C\n\t.word 0x2442FFE0\n\t.word 0xA6420058\n\t.word 0x946200D2\n\t.word 0x02C02021\n\t.word 0xA642005A\n\t.word 0x24020001\n\t.word 0xA0A20018\n\t.word 0x24020008\n\t.word 0x0C0126DE\n\t.word 0xA0A2001B\n\t.word 0x265500AC\n\t.word 0x02A02021\n\t.word 0x0C0126DE\n\t.word 0x02002821\n\t.word 0x8E440000\n\t.word 0x8E82550C\n\t.word 0x24050400\n\t.word 0x0C01244F\n\t.word 0xAC4400E0\n\t.word 0x8E82550C\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x02A02821\n\t.word 0x0C013561\n\t.word 0x24840040\n\t.word 0x3C10800F\n\t.word 0x2610F764\n\t.word 0x26110014\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0x26100004\n\t.word 0x8E85550C\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500B0\n\t.word 0x8E83550C\n\t.word 0x02002021\n\t.word 0x8C6200E4\n\t.word 0x02602821\n\t.word 0xAFA20010\n\t.word 0x8C6600E0\n\t.word 0x0C02EC6D\n\t.word 0x24070006\n\t.word 0x8E83550C\n\t.word 0x00000000\n\t.word 0x8C6400E0\n\t.word 0x02C02821\n\t.word 0xAC6200E4\n\t.word 0x0C013561\n\t.word 0x24840FC0\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x02C02821\n\t.word 0x8C440038\n\t.word 0x02A03021\n\t.word 0x0C013571\n\t.word 0x24840F00\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x26C */

__asm__(".globl func_801919C4\nfunc_801919C4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0x24040100\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x0C010239\n\t.word 0xAFB30024\n\t.word 0x3C15801B\n\t.word 0x8EA5550C\n\t.word 0x02202021\n\t.word 0x0C0103F9\n\t.word 0x24A500B0\n\t.word 0x3C050100\n\t.word 0x34A50140\n\t.word 0x86020000\n\t.word 0x8EA3550C\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200C4\n\t.word 0x86020004\n\t.word 0x3C040080\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200C8\n\t.word 0x86020002\n\t.word 0x34848080\n\t.word 0xAC6200CC\n\t.word 0x8E420008\n\t.word 0x26530010\n\t.word 0xAC6200E4\n\t.word 0xAE64001C\n\t.word 0x2404FFFF\n\t.word 0x3C02800E\n\t.word 0xAE650018\n\t.word 0xAE600028\n\t.word 0xAE640010\n\t.word 0x90423F78\n\t.word 0xA6600014\n\t.word 0xA6600016\n\t.word 0xA6600024\n\t.word 0xAE640020\n\t.word 0x24420001\n\t.word 0x30440001\n\t.word 0x00048040\n\t.word 0x02048021\n\t.word 0x001080C0\n\t.word 0x02048023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x02028021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8E020004\n\t.word 0x26450050\n\t.word 0xACA20004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0xACA20018\n\t.word 0x8C6200D0\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C6200D4\n\t.word 0x00000000\n\t.word 0xACA20004\n\t.word 0x946200D0\n\t.word 0x2654006C\n\t.word 0x2442FFE0\n\t.word 0xA6420058\n\t.word 0x946200D2\n\t.word 0x02802021\n\t.word 0xA642005A\n\t.word 0x24020001\n\t.word 0x0C0126DE\n\t.word 0xA0A20018\n\t.word 0x265600AC\n\t.word 0x02C02021\n\t.word 0x0C0126DE\n\t.word 0x02002821\n\t.word 0x8E440000\n\t.word 0x8EA2550C\n\t.word 0x24050400\n\t.word 0x0C01244F\n\t.word 0xAC4400E0\n\t.word 0x8EA2550C\n\t.word 0x3C120010\n\t.word 0x8C4400E0\n\t.word 0x02C02821\n\t.word 0x0C013561\n\t.word 0x24840010\n\t.word 0x3C10800F\n\t.word 0x2610F764\n\t.word 0x26110014\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0x26100004\n\t.word 0x8EA5550C\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500B0\n\t.word 0x8EA3550C\n\t.word 0x02002021\n\t.word 0x8C6200E4\n\t.word 0x02602821\n\t.word 0xAFA20010\n\t.word 0x8C6600E0\n\t.word 0x0C02EC6D\n\t.word 0x24070006\n\t.word 0x8EA3550C\n\t.word 0x36520100\n\t.word 0x8C6400E0\n\t.word 0x02802821\n\t.word 0xAC6200E4\n\t.word 0x0C013561\n\t.word 0x24840FC0\n\t.word 0x3C13801B\n\t.word 0x8EA3550C\n\t.word 0x8E625514\n\t.word 0x246500A0\n\t.word 0x8C51007C\n\t.word 0x3C0200F0\n\t.word 0xAC6200A0\n\t.word 0xAC7200A4\n\t.word 0x0C012685\n\t.word 0x02202021\n\t.word 0x8EA2550C\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840FEC\n\t.word 0x2630000C\n\t.word 0x8EA5550C\n\t.word 0x02002021\n\t.word 0x0C0126A5\n\t.word 0x24A500A0\n\t.word 0x8EA2550C\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840FE8\n\t.word 0x3C02800F\n\t.word 0x9044F7E8\n\t.word 0x24020050\n\t.word 0x00442023\n\t.word 0x04810002\n\t.word 0x26250018\n\t.word 0x00002021\n\t.L80191C68:\n\t.word 0x34020005\n\t.word 0xA0A20003\n\t.word 0x3C030010\n\t.word 0x34630001\n\t.word 0x3C022A00\n\t.word 0x00821025\n\t.word 0xACA20004\n\t.word 0x24020001\n\t.word 0xACA20008\n\t.word 0x24020100\n\t.word 0xACA2000C\n\t.word 0xACA30010\n\t.word 0xACB20014\n\t.word 0x8EA2550C\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x0C013561\n\t.word 0x24840FE4\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8E635514\n\t.word 0x8C445510\n\t.word 0x24A20030\n\t.word 0xAC62007C\n\t.word 0x8C840038\n\t.word 0x02C03021\n\t.word 0x0C013571\n\t.word 0x24840010\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x340 */

s32 *func_80191D04(u32 arg0) {
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801B5514 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801B4FA8__c34);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801B550C__c34 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}

void func_80191D54(s32 arg0) {
    extern u8 *p17b8_205 __asm__("D_801B5528");
    extern u8 *q17b8_205 __asm__("D_801B550C");
    extern void tail17b8_205(s32) __asm__("func_80191188");
    register u8 *var_a1 asm("$5") = (u8 *)arg0;
    register u32 a3arg asm("$7");
    s32 *ret;
    register u32 idx asm("$16");
    register u32 off asm("$16");
    register u8 *p asm("$4");
    register u32 high asm("$4");
    register u16 v asm("$2");
    u32 fc;

    p = p17b8_205;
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
        ret = func_80191D04(callarg);
        var_a1 = q17b8_205;
        p50 = p17b8_205;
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
        ret = func_80191D04(high >> 8);
        hip60 = (u32)q17b8_205;
        do { tmpRet = (s32)ret; off = idx * 8; off += (u32)tmpRet; } while (0);
        p60 = (u8 *)hip60;
        p50 = p17b8_205;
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
    tail17b8_205(5);
}

extern u8 *D_801B551C;
extern u8 D_801B6178[];
u8 *func_80191E60(void) {
    u8 *p = D_801B551C;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801B6178;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801B5514;
extern void func_800BB024(s32,s32);
s32 func_80191E8C(s32 x, s32 y) {
    u8 *p=(u8*)D_801B5514; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

s32 func_80191ED4__impl(void) __asm__("func_80191ED4");
s32 func_80191ED4__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$t1,$a0\n"
        "	lui	$t0,0x801b\n"
        "	lui	$a0,0x801b\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,24952\n"
        "	lw	$v1,21788($t0)\n"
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
        "	lw	$v0,21788($t0)\n"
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

extern void func_80191ED4(s32, s32, s32);

void func_80191F60(s32 arg0, s32 arg1) {
    func_80191ED4(arg0, arg1, 0x100);
}

void func_80191F80(s32 arg0) {
    extern u32 D_801B4FA8[];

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
    __asm__("lui $2, %%hi(D_801B5514)\n\t"
            "lui $3, %%hi(D_801B550C)\n\t"
            "lw $7, %%lo(D_801B5514)($2)\n\t"
            "lw $6, %%lo(D_801B550C)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801B4FA8;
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
                "lui $2,%%hi(D_801B5528)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2,%%lo(D_801B5528)($2)\n\t"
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
} func_80192044_Entry;

typedef struct {
    s32 unk0;
} func_80192044_Data;

typedef struct {
    u8 pad0[0x9C];
    u8 *unk9C;
    u8 pad_A0[8];
    u8 *unkA8;
} func_80192044_State;

typedef struct {
    u8 pad0[0xF0];
    u8 *unkF0;
    u8 pad_F4[8];
    u8 *unkFC;
} func_80192044_Dest;

extern u32 D_801B4FA8__92044[] __asm__("D_801B4FA8");
extern func_80192044_Dest *D_801B550C__92044 __asm__("D_801B550C");
extern func_80192044_State *D_801B5514__92044 __asm__("D_801B5514");

void func_80192044(s32 arg0) {
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801B5514__92044->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801B4FA8__92044[temp_a3];
    temp_v1 = temp_v0 + ((func_80192044_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_80192044_Data *)temp_v0)->unk0;
    D_801B550C__92044->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801B550C__92044->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801B5514__92044->unk9C);
}

extern u8 *D_801B5514__801920B0 __asm__("D_801B5514");
extern u8 *D_801B550C__801920B0 __asm__("D_801B550C");
extern u8 *D_801B5528__801920B0 __asm__("D_801B5528");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
s32 func_801920B0(s16 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801B5514)\n"
                     "\tlw $2,%%lo(D_801B5514)($2)\n"
                     "\tlui $7,%%hi(D_801B5514)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801B550C)\n"
                     "\tlw $8,%%lo(D_801B550C)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801B5528)($7)\n"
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

extern s16 * D_801B5514;
u32 func_80192128(s32 arg0) {
    u16 *p = (u16 *)((arg0 << 3) + *(u32 *)(((u8 *)D_801B5514) + 0x9C));
    return ((p[0] & 0x3F0) >> 4) | ((p[1] & 0x1FF) << 6);
}

extern u8 *D_801B550C__c1f0c __asm__("D_801B550C");
extern void func_80191F80__c1f0c(void) __asm__("func_80191F80");
void func_80192160(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_80191F80__c1f0c();
    state = D_801B550C__c1f0c;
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

__asm__(".globl func_80192200\nfunc_80192200:\n\t.word 0x3C02801B\n\t.word 0x8C43550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L80192224:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L80192240:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L80192250:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L80192260:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L80192268:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080648A6\n\t.word 0x2404001F\n\t.L8019228C:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L80192298:\n\t.word 0x306203E0\n\t.L8019229C:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x080648B0\n\t.word 0x240503E0\n\t.L801922B4:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801922C0:\n\t.word 0x30627C00\n\t.L801922C4:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x080648BA\n\t.word 0x24067C00\n\t.L801922DC:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801922E8:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L8019230C:\n\t.word 0x3C02801B\n\t.word 0x8C43550C\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C0647D8\n\t.word 0x00000000\n\t.word 0x080648D4\n\t.word 0x00000000\n\t.L80192340:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C0647B5\n\t.word 0x00000000\n\t.L80192350:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

typedef union func_80192360_U4 { s32 w; u16 h[2]; u8 b[4]; } func_80192360_U4;
typedef struct {
    u8 pad_F0[240];
    func_80192360_U4 uF0;
    func_80192360_U4 uF4;
    u8 pad_FC[4];
    func_80192360_U4 uFC;
} func_80192360_State;

void func_80192360(void) {
    extern func_80192360_State *D_801B550C__2360 __asm__("D_801B550C");
    register u32 col asm("a2") = D_801B550C__2360->uF0.w;
    register s32 factor asm("v0") = D_801B550C__2360->uF4.w;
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
    temp_lo = gsrc * D_801B550C__2360->uF4.w;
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
    temp_lo = bsrc * D_801B550C__2360->uF4.w;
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
    D_801B550C__2360->uFC.w = r | g | b | col;
}

__asm__(".globl func_80192480\nfunc_80192480:\n\t.word 0x3C04801B\n\t.word 0x8C83550C\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C83550C\n\t.L801924A8:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801924C0:\n\t.word 0x8C82550C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801924FC:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064948\n\t.word 0x240300FF\n\t.L80192514:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L80192520:\n\t.word 0x3C02801B\n\t.L80192524:\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L8019254C:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806495B\n\t.word 0x240500FF\n\t.L80192560:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L8019256C:\n\t.word 0x3C02801B\n\t.L80192570:\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80192598:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806496E\n\t.word 0x240400FF\n\t.L801925AC:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801925B8:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C42550C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

u32 func_801925DC_impl(u32 arg0, u32 arg1) __asm__("func_801925DC");
u32 func_801925DC_impl(u32 arg0, u32 arg1) {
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

void func_80192660(void) {
    extern u8 *D_801B550C;
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = *(s32 *)(D_801B550C + 0xF0);
    if (var_a2 >= 0x100) {
        var_a2 = 0xFF;
    } else if (var_a2 < 0) {
        var_a2 = 0;
    }
    var_a1 = *(s32 *)(D_801B550C + 0xF4);
    if (var_a1 >= 0x100) {
        var_a1 = 0xFF;
    } else if (var_a1 < 0) {
        var_a1 = 0;
    }
    var_v1 = *(s32 *)(D_801B550C + 0xF8);
    if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
    } else if (var_v1 < 0) {
        var_v1 = 0;
    }
    *(s32 *)(D_801B550C + 0xF8) = var_v1;
    *(s32 *)(D_801B550C + 0xF0) = var_a2;
    *(s32 *)(D_801B550C + 0xF4) = var_a1;
    *(s32 *)(D_801B550C + 0xFC) = var_a2 | (var_a1 << 8) | (var_v1 << 16);
}

void func_80192728(void) {
}

s32 func_80192730(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 SquareRoot0(s32);
    extern s32 ratan2(s32, s32);
    extern u8 *D_801B550C;
    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);

    *(s32 *)(D_801B550C + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

void *func_80192794(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_G1_2794 __asm__("D_801B550C");
    extern void CompMatrix_G1(void *, void *, void *) __asm__("CompMatrix");
    extern void SetRotMatrix_G1(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix_G1(void *) __asm__("SetTransMatrix");
    extern void RotTrans_G1(void *, void *, void *) __asm__("RotTrans");
    u8 *p;
    u8 *base;
    u8 *temp_a0;
    u8 *p2;
    s16 temp_v1_2;
    s32 var_a1;

    var_a1 = arg1;
    p = *(u8 **)(arg0 + 4);
    *(s32 *)(D_G1_2794 + 0xC0) = 0;
    base = *(u8 **)p;
    temp_a0 = base + 0x10;
    if (var_a1 >= 0xF0) {
        var_a1 = *(u8 *)(base + var_a1 - 0xEC);
        var_a1 &= 0x7F;
    }
    p2 = temp_a0 + var_a1 * 0x30;
    temp_v1_2 = *(s16 *)p2;
    if (temp_v1_2 >= 0) {
        u8 *p3 = temp_a0 + temp_v1_2 * 0x30;
        *(s16 *)(D_G1_2794 + 0xC4) = (s16)(((s32)*(s16 *)(p3 + 2) * arg2) >> 12);
    } else {
        *(s16 *)(D_G1_2794 + 0xC4) = 0;
    }
    CompMatrix_G1(arg3, p2 + 0x10, D_G1_2794 + 0xD0);
    SetRotMatrix_G1(D_G1_2794 + 0xD0);
    SetTransMatrix_G1(D_G1_2794 + 0xD0);
    RotTrans_G1(D_G1_2794 + 0xC0, D_G1_2794 + 0xF0, D_G1_2794 + 0xFC);
    return D_G1_2794 + 0xD0;
}

extern s32 SquareRoot0(s32);
extern u8 *D_801B550C;
extern s32 VectorNormal(void *, void *);
extern void OuterProduct12(void *, void *, void *);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

void func_80192884(s16 *arg0, s16 *arg1, u8 *arg2) {
    u8 *p;
    u8 *m;
    u8 *a;
    u8 *b;
    u8 *c;
    u8 *uninitialized;
    s32 temp0;

    p = D_801B550C;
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
extern u8 *D_801C3BD4__t247c __asm__("D_801B550C");
s32 func_80192A18__impl(s16 *arg0, s32 arg1) __asm__("func_80192A18");
s32 func_80192A18__impl(s16 *arg0, s32 arg1) {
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

s32 func_80192A18(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_80192BC4(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801B550C;
    s32 temp_v0;

    *(s32 *)(D_801B550C + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801B550C + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801B550C + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_80192A18((s16 *)(D_801B550C + 0xF0), arg2);
    *(s32 *)(D_801B550C + 0xF0) = -arg0[0];
    *(s32 *)(D_801B550C + 0xF4) = -arg0[1];
    *(s32 *)(D_801B550C + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801B550C + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_80192C84(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801B550C;
    extern s32 func_80192730(s32, s32, s32, s32);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801B550C + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801B550C + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801B550C + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_80192730(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801B550C + 0xF4) = ~*(s32 *)(D_801B550C + 0xF4) + 1;
    }
    *(s32 *)(D_801B550C + 0xF8) = ~*(s32 *)(D_801B550C + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_80192730(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_80192A18((s16 *)(D_801B550C + 0xF0), arg2);
    return var_s0;
}

void func_80192DB4(u8 *arg0, s32 arg1) {
    u8 *temp = D_801B63F8__nw53_205 + ((D_801B63F6__nw53_205 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)(arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)(arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)(arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)(arg0 + 6);
    func_800BB024__nw53_205((u16 *)temp, arg1);
    D_801B63F6__nw53_205++;
}

void func_80192E30(u8 *arg0, s32 arg1) {
    u8 *temp = D_801B63F8__nw53_205 + ((D_801B63F6__nw53_205 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)(arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)(arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)(arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)(arg0 + 6);
    func_800BB0DC__nw53_205((u16 *)temp, arg1);
    D_801B63F6__nw53_205++;
}

void func_80192EAC(void *arg0, s32 arg1, s32 arg2) {
    extern u8 D_801B63F6;
    extern u8 D_801B63F8[];
    void func_800BB140(u16 *, s32, s32, void *);
    u8 *temp = D_801B63F8 + ((D_801B63F6 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801B63F6++;
}

__asm__(".globl func_80192F30\nfunc_80192F30:\n\t.word 0x27BDFFC8\n\t.word 0x3C02801B\n\t.word 0xAFB20018\n\t.word 0x8C52550C\n\t.word 0xAFBE0030\n\t.word 0x00E0F021\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA40038\n\t.word 0xAFA5003C\n\t.word 0x10A00007\n\t.word 0xAFA60040\n\t.word 0x0C02F108\n\t.word 0x00000000\n\t.word 0x8FA40038\n\t.word 0x8FA5003C\n\t.word 0x0C02F46D\n\t.word 0x00000000\n\t.L80192F90:\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0x8C570000\n\t.word 0x00000000\n\t.word 0x26E20010\n\t.word 0x8C430024\n\t.word 0x8C44002C\n\t.word 0x24110001\n\t.word 0xAE4000D0\n\t.word 0x92E20000\n\t.word 0x2473FE0C\n\t.word 0x247601F4\n\t.word 0x2494FE0C\n\t.word 0x0222102A\n\t.word 0x10400025\n\t.word 0x249501F4\n\t.word 0x26F00050\n\t.L80192FDC:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x264500D8\n\t.word 0x9602FFF2\n\t.word 0x264600FC\n\t.word 0x0C010339\n\t.word 0xA64200D4\n\t.word 0x864300D8\n\t.word 0x00000000\n\t.word 0x0073102A\n\t.word 0x10400003\n\t.word 0x02C3102A\n\t.word 0x08064C0B\n\t.word 0x00609821\n\t.L80193020:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060B021\n\t.L8019302C:\n\t.word 0x864300DC\n\t.word 0x00000000\n\t.word 0x0074102A\n\t.word 0x10400003\n\t.word 0x02A3102A\n\t.word 0x08064C15\n\t.word 0x0060A021\n\t.L80193048:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060A821\n\t.L80193054:\n\t.word 0x92E20000\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDE\n\t.word 0x26100030\n\t.L80193068:\n\t.word 0x02761021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00028843\n\t.word 0x02D1B023\n\t.word 0x02951021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0xA65100D0\n\t.word 0x00028843\n\t.word 0x02B1A823\n\t.word 0x3C10801B\n\t.word 0x261056B8\n\t.word 0x02002021\n\t.word 0xA65100D4\n\t.word 0x0C0101A9\n\t.word 0xA64000D2\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x265000D8\n\t.word 0x02002821\n\t.word 0x265100FC\n\t.word 0x0C010339\n\t.word 0x02203021\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x0C00FB8D\n\t.word 0x24040200\n\t.word 0x0040A021\n\t.word 0x265000B0\n\t.word 0x02009821\n\t.word 0x0220B821\n\t.word 0x00151023\n\t.word 0xA64000B0\n\t.word 0xA6020024\n\t.word 0x00161023\n\t.word 0x02D40018\n\t.word 0xA61E0002\n\t.word 0xA6150004\n\t.word 0xA61E000A\n\t.word 0xA6160010\n\t.word 0xA61E0012\n\t.word 0xA6000014\n\t.word 0xA61E001A\n\t.word 0xA6000020\n\t.word 0xA61E0022\n\t.word 0xA61E002A\n\t.word 0xA6020030\n\t.word 0x00001812\n\t.word 0xA61E0032\n\t.word 0xA6000034\n\t.word 0x02B40018\n\t.word 0xA61E003A\n\t.word 0xA6000040\n\t.word 0xA61E0042\n\t.word 0xA6000044\n\t.word 0x00038B03\n\t.word 0x00111823\n\t.word 0xA6110008\n\t.word 0xA6110018\n\t.word 0x00008821\n\t.word 0xA6030028\n\t.word 0xA6030038\n\t.word 0x00004812\n\t.word 0x0009AB03\n\t.word 0x00151023\n\t.word 0xA615000C\n\t.word 0xA602001C\n\t.word 0xA602002C\n\t.word 0xA615003C\n\t.L80193194:\n\t.word 0x02602021\n\t.word 0x02602821\n\t.word 0x02E03021\n\t.word 0x0C010379\n\t.word 0x02E03821\n\t.word 0x26310001\n\t.word 0x2A220009\n\t.word 0x1440FFF8\n\t.word 0x26730008\n\t.word 0x02009821\n\t.word 0x8E640000\n\t.word 0x8E650010\n\t.word 0x8E660020\n\t.word 0x0C0103A9\n\t.word 0x00000000\n\t.word 0x1840003B\n\t.word 0x2402FFFF\n\t.word 0x8FA80040\n\t.word 0x00000000\n\t.word 0x15020005\n\t.word 0x3C02801B\n\t.word 0x3C028010\n\t.word 0x8C56A5E8\n\t.word 0x08064C84\n\t.word 0x26D64064\n\t.L801931F8:\n\t.word 0x8C425510\n\t.word 0x8FA80040\n\t.word 0x8C43004C\n\t.word 0x31023FFC\n\t.word 0x0062B021\n\t.word 0x02009821\n\t.L80193210:\n\t.word 0x3C15E100\n\t.word 0x36B50040\n\t.word 0x8FA20048\n\t.word 0x00008821\n\t.word 0x305400FF\n\t.word 0x00141200\n\t.word 0x02821025\n\t.word 0x00141C00\n\t.word 0x0043A025\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x3C033200\n\t.word 0x8C52007C\n\t.word 0x0283A025\n\t.word 0x26500020\n\t.L8019324C:\n\t.word 0x34020008\n\t.word 0xA2420003\n\t.word 0xAE400008\n\t.word 0x02C02021\n\t.word 0x02402821\n\t.word 0xAE15FFE4\n\t.word 0xAE14FFEC\n\t.word 0xAE00FFF4\n\t.word 0xAE00FFFC\n\t.word 0x8E620040\n\t.word 0x26520024\n\t.word 0xAE02FFF0\n\t.word 0x02711021\n\t.word 0x8C420000\n\t.word 0x26230008\n\t.word 0xAE02FFF8\n\t.word 0x30620038\n\t.word 0x02621021\n\t.word 0x8C420000\n\t.word 0x00608821\n\t.word 0x0C013561\n\t.word 0xAE020000\n\t.word 0x2A220040\n\t.word 0x1440FFE8\n\t.word 0x26100024\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0xAC52007C\n\t.L801932C0:\n\t.word 0x8FA8003C\n\t.word 0x00000000\n\t.word 0x11000004\n\t.word 0x00000000\n\t.word 0x8FA40038\n\t.word 0x0C02F108\n\t.word 0x00000000\n\t.L801932DC:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E0 */

extern void *func_801913B4(s32);
extern u8 *D_801B5528;

void *func_80193310(void) {

    u8 *v0 = func_801913B4(*(u16 *)(D_801B5528 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B5528 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801B5528 + 0x94;
}


extern u8 *D_801D43E4__801B5528h __asm__("D_801B5528");
extern u8 *D_801D43C8__801B550Ch __asm__("D_801B550C");
void func_801933BC__clone(u8 * arg0) __asm__("func_801933BC");
void func_801933BC__clone(u8 * arg0) {
    extern void *func_801913B4(s32);
    extern void ScaleMatrix__2a48(void *, void *) __asm__("ScaleMatrix");
    u8 *v0 = func_801913B4(*(u16 *)(D_801D43E4__801B5528h + 0x9C));
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801D43E4__801B5528h + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801D43E4__801B5528h;
        u8 *p = D_801D43C8__801B550Ch;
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

void func_80193528(void) {
    extern u8 *D_801B550C;
    extern void ScaleMatrix(void *, void *);
    u8 *v0 = func_801913B4(*(u16 *)(D_801B5528 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B5528 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *dst = D_801B550C + 0xD0;
        u8 *p = D_801B550C;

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

__asm__(".globl D_801B5528__a2ce8\nD_801B5528__a2ce8 = 0x801B5528");
__asm__(".globl D_801B5638__a2ce8\nD_801B5638__a2ce8 = 0x801B5638");
__asm__(".globl D_801B550C__a2ce8\nD_801B550C__a2ce8 = 0x801B550C");
extern u8 *D_801B5528__a2ce8;
extern u8 *D_801B550C__a2ce8;
extern u8 D_801B5638__a2ce8[32];

void func_8019365C(void) {
    register u8 *m asm("v0");
    register u8 *state asm("a1");
    register u8 *prim asm("s0");
    register u8 *src asm("a2");

    m = func_801913B4(*(u16 *)(D_801B5528__a2ce8 + 0x9C));
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801B5638__a2ce8);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    state = D_801B550C__a2ce8;
    prim = state + 0xE0;
    src = D_801B5528__a2ce8;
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

void func_801937C8(u8 *arg0, s32 arg1) {
    extern u8 *D_801B5528;
    extern u8 *D_801B550C;
    extern void *func_801913B4(s32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void ScaleMatrix(void *, void *);
    u8 *m = func_801913B4(*(u16 *)(D_801B5528 + 0x9C));
    u8 *dst;

    SetRotMatrix(m);
    SetTransMatrix(m);
    RotTrans(arg0, D_801B550C + 0xF4, D_801B550C + 0xD4);
    dst = D_801B550C + 0xE0;
    *(s32 *)dst = *(s32 *)m;
    *(s32 *)(dst + 4) = *(s32 *)(m + 4);
    *(s32 *)(dst + 8) = *(s32 *)(m + 8);
    *(s32 *)(dst + 12) = *(s32 *)(m + 12);
    *(s32 *)(dst + 16) = *(s32 *)(m + 16);
    *(s32 *)(D_801B550C + 0xDC) = arg1;
    *(s32 *)(D_801B550C + 0xD8) = arg1;
    *(s32 *)(D_801B550C + 0xD4) = arg1;
    ScaleMatrix(dst, D_801B550C + 0xD4);
}

void func_80193894(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801B550C;
    void func_80191440(s32, s32);
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_80191440(arg1, arg3);
    temp_v0 = func_801913B4(*(u16 *)(D_801B5528 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801B550C + 0xF4, D_801B550C + 0xC0);
    MulMatrix2(temp_v0, D_801B550C + 0xE0);
    *(s32 *)(D_801B550C + 0xC8) = arg2;
    *(s32 *)(D_801B550C + 0xC4) = arg2;
    *(s32 *)(D_801B550C + 0xC0) = arg2;
    ScaleMatrix(D_801B550C + 0xE0, D_801B550C + 0xC0);
    SetRotMatrix(D_801B550C + 0xE0);
    SetTransMatrix(D_801B550C + 0xE0);
}

extern u8 *func_801911DC__b12(void) __asm__("func_801911DC");
extern u8 *func_801913B4__b12(u16) __asm__("func_801913B4");


void func_80193968(void) {
    u8 *p = func_801911DC__b12();
    u8 *v = func_801913B4__b12(*(u16 *)(D_801B5528 + 0x9C));
    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


extern u8 *D_801B550C__b9 __asm__("D_801B550C");
extern u8 *D_801B5514__b9 __asm__("D_801B5514");
extern s32 *D_801B5530;

void func_80193A14(void) {
    u8 *d78 = D_801B5528;
    u8 *d5c = D_801B550C__b9;
    u8 *d64 = D_801B5514__b9;
    s32 *temp_a1;
    s32 arg;
    u8 *v0;

    temp_a1 = *(s32 **)(d78 + 0xD8);
    D_801B5530 = temp_a1;
    *(s32 *)(d5c + 0x6C) = *temp_a1;
    *(s32 *)(d5c + 0x64) = *(s32 *)(d64 + 0x7C);
    arg = *(u16 *)(d78 + 0x9C);
    D_801B5530 = temp_a1 + 1;
    v0 = func_801913B4__b12(arg);
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B5528 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

void func_80193AF8(void) {
    u8 *v0 = func_801913B4(*(u16 *)(D_801B5528 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    __asm__ volatile ("mtc2 $zero, $0; mtc2 $zero, $1");
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_80193B90\nfunc_80193B90:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L80193BA4:\n\t.word 0x3C06801B\n\t.word 0x8CC45510\n\t.word 0x3C02801B\n\t.word 0x90830044\n\t.word 0x24425538\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801B\n\t.L80193BE4:\n\t.word 0x3102007F\n\t.word 0x3C05801B\n\t.word 0xA0820042\n\t.word 0x3C02801B\n\t.word 0x8CC35510\n\t.word 0x8C445514\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA45528\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L80193C64:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA45528\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L80193CB0:\n\t.word 0x8CA25528\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801A\n\t.word 0x246312CC\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L80193D58:\n\t.word 0x8C435510\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064EE9\n\t.word 0xA0620044\n\t.L80193D74:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80193D84(void) {
    s16 *p = *(s16 **)0x801B5528;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193DAC(void) {
    s16 *p = *(s16 **)0x801B5528;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_80193DD4(void) {
    extern s32 func_801911DC(s16);
    extern u8 *D_801B5528;
    s32 ret;

    ret = func_801911DC(*(s16 *)(*(u8 **)(D_801B5528 + 0xA0)));
    *(u16 *)(D_801B5528 + 0x94) = *(u16 *)(ret + 0x94);
    *(u16 *)(D_801B5528 + 0x96) = *(u16 *)(ret + 0x96);
    *(u16 *)(D_801B5528 + 0x98) = *(u16 *)(ret + 0x98);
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
} func_80193E38_State;

extern func_80193E38_State *func_801911DC__80193E38(s16) __asm__("func_801911DC");
extern func_80193E38_State *D_801B5528__80193E38 __asm__("D_801B5528");

void func_80193E38(void) {
    func_80193E38_State *p;
    s32 a;
    s32 b;
    s32 c;

    p = func_801911DC__80193E38(*(s16 *)D_801B5528__80193E38->unkA0);
    a = D_801B5528__80193E38->unk5E;
    b = D_801B5528__80193E38->unk62;
    c = D_801B5528__80193E38->unk66;
    D_801B5528__80193E38->unk94 = p->unk94 + a;
    D_801B5528__80193E38->unk96 = p->unk96 + b;
    D_801B5528__80193E38->unk98 = p->unk98 + c;
}

__asm__(".globl func_80193EB4\nfunc_80193EB4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801B\n\t.word 0x8E025528\n\t.word 0x8C63550C\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L80193F0C:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801B\n\t.word 0x8E045528\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801A\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x8E035528\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L80193FCC:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801911DC(s16);

void func_80193FFC(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801911DC(*(s16 *)(D_801B5528 + 0xB0));
    angle = *(s16 *)(D_801B5528 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801B5528 + 0x5C) >> 8);
    *(u16 *)(D_801B5528 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801B5528 + 0x5C) >> 8);
    extra = *(s16 *)(D_801B5528 + 0x62);
    *(u16 *)(D_801B5528 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801B5528 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801940CC(void) {
}

void func_801940D4(void) {
}

void func_801940DC(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801B5528 + 0xA0);
    p = func_801911DC(*(s16 *)(slot + 0));
    q = func_801911DC(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801B5528 + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B5528 + 0x5e);
    *(u16 *)(D_801B5528 + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801B5528 + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B5528 + 0x62);
    *(u16 *)(D_801B5528 + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801B5528 + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B5528 + 0x66);
    *(u16 *)(D_801B5528 + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_801941E8(void) {
}

void func_801941F0(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_v0;
    u8 *p = D_801B5528;

    temp_a1 = *(s16 *)(p + 0x5E);
    temp_a2 = *(s16 *)(*(u32 *)(p + 0xA0));
    temp_v1 = *(u32 *)(*(u32 *)(*(u32 *)((*(u8 *)(p + 0x1B) << 2) + 0x60 + D_801B551C) + 0x64));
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

void func_801942EC(void) {
    s16 *p = *(s16 **)0x801B5528;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80194314(void) {
}

void func_8019431C(void) {
}

void func_80194324(void) {
}

void func_8019432C(void) {
}

void func_80194334(void) {
}

void func_8019433C(void) {
}

void func_80194344(void) {
}

void func_8019434C(void) {
}

void func_80194354(void) {
}

void func_8019435C(void) {
}

void func_80194364(void) {
}

void func_8019436C(void) {
}

void func_80194374(void) {
}

void func_8019437C(void) {
}

void func_80194384(void) {
}

void func_8019438C(void) {
}


extern u8 *func_801916FC(s32 arg);


void *func_80194394(s16 arg0) {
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

__asm__(".globl func_8019446C\nfunc_8019446C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C064581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C06518B\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

s32 func_801944FC(u8 *arg0) {
    extern s8 *D_801B5510;
    extern u8 *D_801B550C;
    u8 *s1 = arg0 + 0x10;
    u8 *s2 = arg0 + 0x20;
    u16 v1;
    u16 v0;

    if (D_801B5510[0x45] == 0 && ((v1 = *(u16 *)(arg0 + 2)) & 1) == 0) {
        if (*(u16 *)arg0 != 0) {
            if (!(v1 & 2)) {
                if (func_800BCA3C(s1, s2) == 1) {
                    func_800BCF6C(s1, s2, *(u8 *)(arg0 + 9));
                }
                *(u16 *)arg0 = *(u16 *)arg0 + 1;
            } else {
                func_800BC420(s1);
            }
        }
    } else {
        func_800BC420(s1);
    }
    func_800BD1B4(s1, D_801B550C + 0xE0);
    v0 = *(u16 *)arg0;
    if (v0 == 0) {
        *(u16 *)arg0 = v0 + 1;
    }
}

void func_801945E0(u8 *a0) {
    extern void func_801933BC(u8 *);
    extern s32 func_801944FC(u8 *);
    func_801933BC(a0);
    *(u16 *)(a0 + 2) &= 0xFFFD;
    func_801944FC(a0);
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

void func_8019462C(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

void func_8019467C(void) {
    extern s32 D_801B552C;
    extern u8 *D_801B5528;
    s32 r = func_80194394(*(s16 *)(D_801B552C + 0x2));
    *(s32 *)(D_801B5528 + 0xBC) = r;
    func_80191188(3);
    D_801B552C += 4;
}

void func_801946D4(void) {
    extern u8 *D_801B5510;
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    s32 arg = *(s16 *)(D_801B552C + 2);
    u16 mode = *(u16 *)(D_801B5510 + 0x4A) >> 12;
    u8 *ent = *(u8 **)(D_801B5528 + 0xBC);
    u32 val;
    s32 next;

    switch (mode) {
    case 1:
        val = D_801B552C + 2;
        *(u32 *)(ent + 0x7C) = val;
        val = *(u16 *)(ent + 2);
        next = D_801B552C + 6;
        D_801B552C = next;
        *(u16 *)(ent + 2) = val | 4;
        break;
    case 8:
        val = *(u16 *)(ent + 2);
        next = D_801B552C + 4;
        D_801B552C = next;
        *(u16 *)(ent + 2) = val | arg;
        break;
    case 0:
        arg = ~arg;
        val = *(u16 *)(ent + 2);
        next = D_801B552C + 4;
        D_801B552C = next;
        *(u16 *)(ent + 2) = val & arg;
        break;
    }
}

extern s32 D_801B552C;
void func_8019477C(void) {
    func_801945E0(*(s32 *)((u8 *)D_801B5528 + 0xBC));
    D_801B552C += 0x2;
}

void func_801947B8(void) {
}

__asm__(".globl func_801947C0\nfunc_801947C0:\n\t.word 0x27BDFFD0\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C064CEF\n\t.word 0xAFB00018\n\t.word 0x3C13801B\n\t.word 0x8E625528\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C06513F\n\t.word 0x3C10801B\n\t.word 0x24070004\n\t.word 0x8E625528\n\t.word 0x8E065514\n\t.word 0x8C5200BC\n\t.word 0x3C02801B\n\t.word 0x8CC30074\n\t.word 0x8C425510\n\t.word 0x26440030\n\t.word 0x26450040\n\t.word 0xACA30004\n\t.word 0x8C43004C\n\t.word 0x8CC8007C\n\t.word 0x00603021\n\t.word 0x0C02EC6D\n\t.word 0xAFA80010\n\t.word 0x8E035514\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400031\n\t.word 0x26540010\n\t.word 0x8E625528\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C064477\n\t.word 0x3C10801B\n\t.word 0x00408821\n\t.word 0x2624008C\n\t.word 0x0C064510\n\t.word 0x00002821\n\t.word 0x8E05550C\n\t.word 0x00000000\n\t.word 0x24A40080\n\t.word 0x0C064570\n\t.word 0x24A500E0\n\t.word 0x8E655528\n\t.word 0x00000000\n\t.word 0x84A2008C\n\t.word 0x8E03550C\n\t.word 0x00021100\n\t.word 0xAC620060\n\t.word 0x84A2008E\n\t.word 0x24640080\n\t.word 0x00021100\n\t.word 0xAC620064\n\t.word 0x84A20090\n\t.word 0x24650060\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAC620068\n\t.word 0x8E05550C\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xACA20094\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xACA20098\n\t.word 0x86220098\n\t.word 0x02802021\n\t.word 0xACA2009C\n\t.word 0x8E42007C\n\t.word 0x24A50080\n\t.word 0x84430000\n\t.word 0x84480002\n\t.word 0x24020080\n\t.word 0xAFA20010\n\t.word 0x00603021\n\t.word 0x0C064BCC\n\t.word 0x01003821\n\t.L80194914:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_80194938(void) {
}


void func_80194940(void) {
    D_801B552C += 8;
}

void func_80194958(void) {
}

void func_80194960(void) {
}

void func_80194968(void) {
}

void func_80194970(void) {
}

void func_80194978(void) {
}

__asm__(".globl func_80194980\nfunc_80194980:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801B\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C425514\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801949FC:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L80194AA0:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L80194AB4:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L80194AC8:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80194B90:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L80194BA8:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L80194BCC:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L80194C98:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L80194CAC:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L80194CC0:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L80194CD4:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L80194D78:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80194DB8:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L80194DDC:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

__asm__(".globl func_80194E20\nfunc_80194E20:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x3C1E801B\n\t.word 0x3C0B801B\n\t.word 0x8FC55528\n\t.word 0x8D64551C\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90A2001B\n\t.word 0x8CA300C4\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C560060\n\t.word 0x14600037\n\t.word 0x3C10801B\n\t.word 0x2402FFFF\n\t.word 0xACA200C4\n\t.word 0x96C20000\n\t.word 0x96C3001C\n\t.word 0x34421000\n\t.word 0xA6C20000\n\t.word 0x96C20054\n\t.word 0x8E06550C\n\t.word 0x00431023\n\t.word 0xA4C200C0\n\t.word 0x96C20058\n\t.word 0x96C3001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C2\n\t.word 0x96C2005C\n\t.word 0x96C30020\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C4\n\t.word 0x90A2001B\n\t.word 0x249500D8\n\t.word 0x000210C0\n\t.word 0x02A2A821\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xA4C200D0\n\t.word 0x96A20002\n\t.word 0x24C400D0\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xA4C200D2\n\t.word 0x96A20004\n\t.word 0x24C50060\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x0C01049D\n\t.word 0xA4C200D4\n\t.word 0x8E04550C\n\t.word 0x0C0101A9\n\t.word 0x24840060\n\t.word 0x3C04801B\n\t.word 0x0C0101CD\n\t.word 0x24845638\n\t.word 0x8E06550C\n\t.word 0x8FC55528\n\t.word 0x24C400C0\n\t.word 0x24A500BC\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x3C0B801B\n\t.word 0x3C10801B\n\t.L80194F50:\n\t.word 0x8D62551C\n\t.word 0x8FC35528\n\t.word 0x8E05550C\n\t.word 0x245500D8\n\t.word 0x24A50060\n\t.word 0x9062001B\n\t.word 0x247700BC\n\t.word 0x000210C0\n\t.word 0x02A2A821\n\t.word 0x0C01049D\n\t.word 0x02A02021\n\t.word 0x8E06550C\n\t.word 0x02E02821\n\t.word 0x24C40060\n\t.word 0x0C010121\n\t.word 0x24C60074\n\t.word 0x26D10060\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x8E07550C\n\t.word 0x24061000\n\t.word 0x0C0649E5\n\t.word 0x24E70060\n\t.word 0x8E03550C\n\t.word 0x8FC65528\n\t.word 0x96A20000\n\t.word 0x8C7200F0\n\t.word 0x8C7300F4\n\t.word 0x94C4008C\n\t.word 0x8C7400F8\n\t.word 0x00441021\n\t.word 0xA46200D0\n\t.word 0xA6C2000C\n\t.word 0x96A20002\n\t.word 0x94C5008E\n\t.word 0x246400D0\n\t.word 0x00451021\n\t.word 0xA46200D2\n\t.word 0xA6C2000E\n\t.word 0x96A20004\n\t.word 0x94C60090\n\t.word 0x24650060\n\t.word 0x00461021\n\t.word 0xA46200D4\n\t.word 0x0C01049D\n\t.word 0xA6C20010\n\t.word 0x8E06550C\n\t.word 0x02E02821\n\t.word 0x24C40060\n\t.word 0x0C010121\n\t.word 0x24C60074\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x8E07550C\n\t.word 0x24061000\n\t.word 0x0C0649E5\n\t.word 0x24E70060\n\t.word 0x02C02021\n\t.word 0x24071000\n\t.word 0x3C0B801B\n\t.word 0x8D68551C\n\t.word 0x8E09550C\n\t.word 0x8FCA5528\n\t.word 0x25080084\n\t.word 0x25350050\n\t.word 0x25250060\n\t.word 0x02A03021\n\t.word 0x8D2200F0\n\t.word 0x8D2300F4\n\t.word 0x00529023\n\t.word 0x00739823\n\t.word 0x8D2300F8\n\t.word 0x9142001B\n\t.word 0x0074A023\n\t.word 0x000210C0\n\t.word 0x01024021\n\t.word 0x95020000\n\t.word 0x95430094\n\t.word 0x00521023\n\t.word 0x00621821\n\t.word 0xA5230050\n\t.word 0xA483001C\n\t.word 0x95020002\n\t.word 0x95430096\n\t.word 0x00531023\n\t.word 0x00621821\n\t.word 0xA4C30002\n\t.word 0xA483001E\n\t.word 0x95020004\n\t.word 0x95430098\n\t.word 0x00541023\n\t.word 0x00621821\n\t.word 0xA4C30004\n\t.word 0x0C065442\n\t.word 0xA4830020\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E8 */

__asm__(".globl func_80195108\nfunc_80195108:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBE0030\n\t.word 0x249E0060\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFA40038\n\t.word 0xAFA60040\n\t.word 0x94820000\n\t.word 0x8FA80038\n\t.word 0x34420020\n\t.word 0xA5020000\n\t.word 0x3C02801B\n\t.word 0x8C52550C\n\t.word 0x0C02F108\n\t.word 0x03C02021\n\t.word 0x03C02021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8D020064\n\t.word 0x00000000\n\t.word 0x8C550000\n\t.word 0x00000000\n\t.word 0x26A20010\n\t.word 0x8C430024\n\t.word 0x8C44002C\n\t.word 0x24110001\n\t.word 0xAE4000D0\n\t.word 0x92A20000\n\t.word 0x2473FE0C\n\t.word 0x247601F4\n\t.word 0x2497FE0C\n\t.word 0x0222102A\n\t.word 0x10400025\n\t.word 0x249401F4\n\t.word 0x26B00050\n\t.L801951BC:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x264500D8\n\t.word 0x9602FFF2\n\t.word 0x264600FC\n\t.word 0x0C010339\n\t.word 0xA64200D4\n\t.word 0x864300D8\n\t.word 0x00000000\n\t.word 0x0073102A\n\t.word 0x10400003\n\t.word 0x02C3102A\n\t.word 0x08065483\n\t.word 0x00609821\n\t.L80195200:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060B021\n\t.L8019520C:\n\t.word 0x864300DC\n\t.word 0x00000000\n\t.word 0x0077102A\n\t.word 0x10400003\n\t.word 0x0283102A\n\t.word 0x0806548D\n\t.word 0x0060B821\n\t.L80195228:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060A021\n\t.L80195234:\n\t.word 0x92A20000\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDE\n\t.word 0x26100030\n\t.L80195248:\n\t.word 0x02761021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00028843\n\t.word 0x02D1B023\n\t.word 0x3C10801B\n\t.word 0x261056B8\n\t.word 0x02002021\n\t.word 0x02F41021\n\t.word 0x8FA80040\n\t.word 0x00021FC2\n\t.word 0x95050000\n\t.word 0x00431021\n\t.word 0x00B12821\n\t.word 0x00028843\n\t.word 0xA64500D0\n\t.word 0x95020004\n\t.word 0x0291A023\n\t.word 0xA64000D2\n\t.word 0x00511021\n\t.word 0x0C0101A9\n\t.word 0xA64200D4\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x265000D8\n\t.word 0x02002821\n\t.word 0x265100FC\n\t.word 0x0C010339\n\t.word 0x02203021\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x0C00FB8D\n\t.word 0x24040200\n\t.word 0x0040A821\n\t.word 0x265000B0\n\t.word 0x02009821\n\t.word 0x0220B821\n\t.word 0x00141023\n\t.word 0xA64000B0\n\t.word 0xA6020024\n\t.word 0x00161023\n\t.word 0x02D50018\n\t.word 0xA6000002\n\t.word 0xA6140004\n\t.word 0xA600000A\n\t.word 0xA6160010\n\t.word 0xA6000012\n\t.word 0xA6000014\n\t.word 0xA600001A\n\t.word 0xA6000020\n\t.word 0xA6000022\n\t.word 0xA600002A\n\t.word 0xA6020030\n\t.word 0x00001812\n\t.word 0xA6000032\n\t.word 0xA6000034\n\t.word 0x02950018\n\t.word 0xA600003A\n\t.word 0xA6000040\n\t.word 0xA6000042\n\t.word 0xA6000044\n\t.word 0x00038B03\n\t.word 0x00111823\n\t.word 0xA6110008\n\t.word 0xA6110018\n\t.word 0x00008821\n\t.word 0xA6030028\n\t.word 0xA6030038\n\t.word 0x00004812\n\t.word 0x0009A303\n\t.word 0x00141023\n\t.word 0xA614000C\n\t.word 0xA602001C\n\t.word 0xA602002C\n\t.word 0xA614003C\n\t.L80195388:\n\t.word 0x02602021\n\t.word 0x02602821\n\t.word 0x02E03021\n\t.word 0x0C010379\n\t.word 0x02E03821\n\t.word 0x26310001\n\t.word 0x2A220009\n\t.word 0x1440FFF8\n\t.word 0x26730008\n\t.word 0x02009821\n\t.word 0x8E640000\n\t.word 0x8E650010\n\t.word 0x8E660020\n\t.word 0x0C0103A9\n\t.word 0x00000000\n\t.word 0x18400029\n\t.word 0x3C028010\n\t.word 0x3C14E100\n\t.word 0x36940040\n\t.word 0x00008821\n\t.word 0x8C56A5E8\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x8FA80038\n\t.word 0x26D64064\n\t.word 0x8C52007C\n\t.word 0x8D15002C\n\t.word 0x26500020\n\t.L801953F8:\n\t.word 0x34020008\n\t.word 0xA2420003\n\t.word 0xAE400008\n\t.word 0x02C02021\n\t.word 0x02402821\n\t.word 0xAE14FFE4\n\t.word 0xAE15FFEC\n\t.word 0xAE00FFF4\n\t.word 0xAE00FFFC\n\t.word 0x8E620040\n\t.word 0x26520024\n\t.word 0xAE02FFF0\n\t.word 0x02711021\n\t.word 0x8C420000\n\t.word 0x26230008\n\t.word 0xAE02FFF8\n\t.word 0x30620038\n\t.word 0x02621021\n\t.word 0x8C420000\n\t.word 0x00608821\n\t.word 0x0C013561\n\t.word 0xAE020000\n\t.word 0x2A220040\n\t.word 0x1440FFE8\n\t.word 0x26100024\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0xAC52007C\n\t.L8019546C:\n\t.word 0x0C02F108\n\t.word 0x03C02021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A0 */

__asm__(".globl func_801954A8\nfunc_801954A8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x3C15801B\n\t.word 0x8EA45528\n\t.word 0xAFB60030\n\t.word 0x3C16801B\n\t.word 0xAFBF0034\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x9082001B\n\t.word 0x8EC3551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C8300BC\n\t.word 0x8C500060\n\t.word 0x1460001C\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6020000\n\t.word 0x8C8400B8\n\t.word 0x00000000\n\t.word 0x84840000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00409821\n\t.word 0x8EA35528\n\t.word 0x8E620094\n\t.word 0x00000000\n\t.word 0xAC6200C0\n\t.word 0x96620098\n\t.word 0x00000000\n\t.word 0xA46200C4\n\t.word 0x8E62008C\n\t.word 0x00000000\n\t.word 0xAC6200A8\n\t.word 0x96620098\n\t.word 0x02002021\n\t.word 0x0C06511B\n\t.word 0xA46200AC\n\t.word 0x8EA35528\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L80195564:\n\t.word 0x8EA25528\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x00000000\n\t.word 0x84840000\n\t.word 0x0C064477\n\t.word 0x3C12801B\n\t.word 0x00409821\n\t.word 0x24050001\n\t.word 0x8E47550C\n\t.word 0x8EC2551C\n\t.word 0x8EA65528\n\t.word 0x9663008C\n\t.word 0x24E40080\n\t.word 0x245100D8\n\t.word 0x24D400A8\n\t.word 0x90C2001B\n\t.word 0x94C600A8\n\t.word 0x000210C0\n\t.word 0x02228821\n\t.word 0x96220000\n\t.word 0x00661823\n\t.word 0x00431021\n\t.word 0xA4E20080\n\t.word 0x9663008E\n\t.word 0x96860002\n\t.word 0x96220002\n\t.word 0x00661823\n\t.word 0x00431021\n\t.word 0xA4820002\n\t.word 0x96630098\n\t.word 0x96860004\n\t.word 0x96220004\n\t.word 0x00661823\n\t.word 0x00431021\n\t.word 0x0C064510\n\t.word 0xA4820004\n\t.word 0x2664008C\n\t.word 0x8EC2551C\n\t.word 0x8EB05528\n\t.word 0x8E45550C\n\t.word 0x24510084\n\t.word 0x261400C0\n\t.word 0x9202001B\n\t.word 0x24A500A0\n\t.word 0x000210C0\n\t.word 0x0C0103F9\n\t.word 0x02228821\n\t.word 0x26640094\n\t.word 0x84810000\n\t.word 0x84820002\n\t.word 0x84830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x8E44550C\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x8E47550C\n\t.word 0x96220000\n\t.word 0x960300C0\n\t.word 0x24E400C0\n\t.word 0x00431023\n\t.word 0xA4E200C0\n\t.word 0x96220002\n\t.word 0x96830002\n\t.word 0x24E500F4\n\t.word 0x00431023\n\t.word 0xA4E200C2\n\t.word 0x96220004\n\t.word 0x96830004\n\t.word 0x24E6009C\n\t.word 0x00431023\n\t.word 0x0C01039D\n\t.word 0xA4E200C4\n\t.word 0x3C04801B\n\t.word 0x8E45550C\n\t.word 0x248456B8\n\t.word 0x24A500E0\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x8EA25528\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x00000000\n\t.word 0x24930010\n\t.word 0x24900030\n\t.word 0x0C06518B\n\t.word 0x24910040\n\t.word 0x8E45550C\n\t.word 0x02602021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x3C10801B\n\t.word 0x8C425510\n\t.word 0x8E035514\n\t.word 0x8C46004C\n\t.word 0x8C62007C\n\t.word 0x8C630074\n\t.word 0x24070004\n\t.word 0xACA30004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E035514\n\t.word 0x02602021\n\t.word 0x0C02F108\n\t.word 0xAC62007C\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A0 */

void func_80195748(void) {
}

void func_80195750(void) {
}

void func_80195758(void) {
}

void func_80195760(void) {
}

typedef struct {
    u8 unk0[0x4C];
    u32 *unk4C;
} func_80195768_State;

extern func_80195768_State *D_801B5510__80195768 __asm__("D_801B5510");

void func_80195768(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801B5510__80195768->unk4C);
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

void func_801957CC(void) {
}

void func_801957D4(void) {
}

void func_801957DC(void) {
}

void func_801957E4(void) {
}

void func_801957EC(void) {
}

void func_801957F4(void) {
}

void func_801957FC(void) {
}

void func_80195804(void) {
}

void func_8019580C(void) {
}

void func_80195814(void) {
}

void func_8019581C(void) {
}

void func_80195824(void) {
}

void func_8019582C(void) {
}

void func_80195834(void) {
}

void func_8019583C(void) {
}

void func_80195844(void) {
}

void func_8019584C(void) {
}

void func_80195854(void) {
}

void func_8019585C(void) {
}

void func_80195864(void) {
}

void func_8019586C(void) {
}

void func_80195874(void) {
}

void func_8019587C(void) {
}

void func_80195884(void) {
}

void func_8019588C(void) {
}

void func_80195894(void) {
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    extern void func_80191188(s32);
    *(u8 *)(D_801B5528 + 0x18) = 0;
    *(u16 *)(D_801B5528 + 0x48) = 0;
    func_80191188(0x4);
    D_801B552C += 2;
}

__asm__(".globl func_801958D8\nfunc_801958D8:\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L80195910:\n\t.word 0x3C02801B\n\t.word 0x8C47550C\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L80195944:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L80195950:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801B\n\t.word 0x8C43550C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L80195970:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L8019597C:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801B\n\t.word 0x8C43550C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L8019599C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801959A8:\n\t.word 0x00042200\n\t.word 0x3C13801B\n\t.word 0x8E625514\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801B\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E025510\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E025510\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E625514\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L80195AC0:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_80195AE0(void) {
}

void func_80195AE8(void) {
}

void func_80195AF0(void) {
}

void func_80195AF8(void) {
}

extern void func_80195D8C(s32);
extern u8 *D_801B550C;
void func_80195B00(void) {
    u8 *p=D_801B550C, *q=D_801B5528;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_80193310();
    func_80195D8C(0);
}

void func_80195B48(void) {
    extern u8 *D_801B550C, *D_801B5528;
    extern void func_801933BC(void), func_80195D8C(s32);
    u8 *p=D_801B550C, *q=D_801B5528;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    func_801933BC();
    func_80195D8C(0);
}

void func_80195B90(void) {
    extern u8 *D_801B550C;
    extern u8 *D_801B5528;
    extern void func_8019365C(void);
    extern void func_80195D8C__95b90(u8 *) __asm__("func_80195D8C");
    u8 **p5C;
    u8 **p78;
    s32 v;
    u8 *a0;

    p5C = &D_801B550C;
    p78 = &D_801B5528;
    v = *(s32 *)(*p78 + 0xBC);
    *(s32 *)(*p5C + 0x48) = 0;
    *(s32 *)(*p5C + 0x44) = 0;
    *(s32 *)(*p5C + 0x40) = 0;
    *(s32 *)(*p5C + 0x4C) = v;
    func_8019365C();
    a0 = *p5C;
    *(u16 *)(a0 + 0x20) = *(u16 *)(*p78 + 0x94);
    a0 += 0x20;
    *(u16 *)(a0 + 2) = *(u16 *)(*p78 + 0x96);
    *(u16 *)(a0 + 4) = *(u16 *)(*p78 + 0x98);
    *(u16 *)(a0 + 6) = *(u16 *)(*p78 + 0xC2);
    func_80195D8C__95b90(a0);
}

void func_80195C18(void) {
    extern u8 D_801B56B8[];
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotMatrix(void *, void *);
    s32 MulMatrix2(void *, void *);
    u8 *rot;
    s32 value;

    SetRotMatrix(D_801B56B8);
    SetTransMatrix(D_801B56B8);
    gte_ldv0(D_801B5528 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801B550C + 0x20;
    RotMatrix(D_801B5528 + 0x8C, rot);
    MulMatrix2(D_801B56B8, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801B5528 + 0xB8);
    *(s32 *)(D_801B550C + 0x48) = value;
    *(s32 *)(D_801B550C + 0x44) = value;
    *(s32 *)(D_801B550C + 0x40) = value;
    *(s32 *)(D_801B550C + 0x4C) = *(s32 *)(D_801B5528 + 0xBC);
    func_80195D8C(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_801A4674_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_801A4674_Dst;
extern func_801A4674_Src *D_801B5528__80195CFC __asm__("D_801B5528");
extern func_801A4674_Dst *D_801B550C__80195CFC __asm__("D_801B550C");
extern void func_80193894__80195CFC(void *, void *, s32, s32) __asm__("func_80193894");
extern void func_80195D8C__80195CFC(s32) __asm__("func_80195D8C");
void func_80195CFC(void) {
    func_801A4674_Src *s = D_801B5528__80195CFC;
    u8 *q = (u8 *)D_801B550C__80195CFC + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_80193894__80195CFC(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801B550C__80195CFC->unk48 = 0;
    D_801B550C__80195CFC->unk44 = 0;
    D_801B550C__80195CFC->unk40 = 0;
    D_801B550C__80195CFC->unk4C = D_801B5528__80195CFC->unkBC;
    func_80195D8C__80195CFC(0);
}

void func_80195D84(void) {
}

__asm__(".globl func_80195D8C\nfunc_80195D8C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C475514\n\t.word 0x8E84550C\n\t.word 0x8C655528\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801B\n\t.word 0x8CA300CC\n\t.word 0x8C425510\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0645BF\n\t.word 0x00409021\n\t.word 0x8E84550C\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801B\n\t.word 0x8CE7550C\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L80195F80:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L80196004:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E83550C\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L8019604C:\n\t.word 0x85840000\n\t.word 0x8DA2550C\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L8019607C:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA6550C\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801960B4:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801960E8:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L80196110:\n\t.word 0x1260003F\n\t.word 0x3C02801B\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L80196164:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08065861\n\t.word 0xA4A4FFFE\n\t.L80196180:\n\t.word 0xA4A3FFFE\n\t.L80196184:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08065884\n\t.word 0x3C02801B\n\t.L801961B4:\n\t.word 0x19200016\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801961C4:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08065879\n\t.word 0xA4A4FFFE\n\t.L801961E0:\n\t.word 0xA4A3FFFE\n\t.L801961E4:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L8019620C:\n\t.word 0x3C02801B\n\t.L80196210:\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801B\n\t.word 0x8CE7550C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80196280:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080658B6\n\t.word 0x004E1020\n\t.L801962CC:\n\t.word 0x080658B6\n\t.word 0x01C01021\n\t.L801962D4:\n\t.word 0x00021083\n\t.L801962D8:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08065933\n\t.word 0x3C02801B\n\t.L801962F8:\n\t.word 0x3C07801B\n\t.word 0x8CE7550C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80196328:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x080658E1\n\t.word 0x35080002\n\t.L80196380:\n\t.word 0x35080008\n\t.L80196384:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x080658E9\n\t.word 0x35080001\n\t.L801963A0:\n\t.word 0x35080004\n\t.L801963A4:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080658F4\n\t.word 0x004E1020\n\t.L801963C4:\n\t.word 0x080658F4\n\t.word 0x01C01021\n\t.L801963CC:\n\t.word 0x00021083\n\t.L801963D0:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08065933\n\t.word 0x3C02801B\n\t.L801963E8:\n\t.word 0x3C07801B\n\t.word 0x8CE7550C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80196424:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806592C\n\t.word 0x004E1020\n\t.L801964A4:\n\t.word 0x0806592C\n\t.word 0x01C01021\n\t.L801964AC:\n\t.word 0x00021083\n\t.L801964B0:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801B\n\t.L801964CC:\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801B\n\t.word 0x8C44550C\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801B\n\t.word 0x8CE7550C\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L80196528:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L80196550:\n\t.word 0x3C10801B\n\t.word 0x8E04550C\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801B\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24421404\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801965D0:\n\t.word 0x10400002\n\t.word 0x3C03801A\n\t.word 0x24A50028\n\t.L801965DC:\n\t.word 0x24631314\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E03550C\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08065954\n\t.word 0xAC62006C\n\t.L8019660C:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x8C635514\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_80196648(void) {
}

void func_80196650(void) {
}

void func_80196658(void) {
}

void func_80196660(void) {
}

void func_80196668(void) {
}

void func_80196670(void) {
}

void func_80196678(void) {
}

__asm__(".globl func_80196680\nfunc_80196680:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065C9B\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF550C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801966C8:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L80196728:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L80196820:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_80196844\nfunc_80196844:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065C9B\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF550C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019688C:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801968EC:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801969F4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_80196A18\nfunc_80196A18:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065C9B\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF550C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196A60:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L80196AC0:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80196BE8:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80196C0C(void) {
}

void func_80196C14(void) {
}

void func_80196C1C(void) {
}

void func_80196C24(void) {
}

void func_80196C2C(void) {
}

void func_80196C34(void) {
}

void func_80196C3C(void) {
}

__asm__(".globl func_80196C44\nfunc_80196C44:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065C9B\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF550C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196C8C:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L80196CFC:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L80196E00:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_80196E24\nfunc_80196E24:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065C9B\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF550C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196E6C:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L80196EDC:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L80196FE0:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_80197008\nfunc_80197008:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065C9B\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF550C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80197050:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801970C0:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L80197210:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_80197234(void) {
}

void func_8019723C(void) {
}

void func_80197244(void) {
}

void func_8019724C(void) {
}

void func_80197254(void) {
}

void func_8019725C(void) {
}

void func_80197264(void) {
}

extern u8 *D_801B550C;
extern void SetLightMatrix(void *);
extern void SetColorMatrix(void *);
extern void SetBackColor(s32, s32, s32);

void func_8019726C(s32 arg0) {
    *(s32 *)(D_801B550C + 0xE0) = 0x1000;
    *(s32 *)(D_801B550C + 0xE4) = 0x10000000;
    *(s32 *)(D_801B550C + 0xE8) = 0;
    *(s32 *)(D_801B550C + 0xEC) = 0x1000;
    *(s32 *)(D_801B550C + 0xF0) = 0;
    SetLightMatrix(D_801B550C + 0xE0);

    *(s32 *)(D_801B550C + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801B550C + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801B550C + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801B550C + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801B550C + 0xE0) = 0x10001000;
    *(s32 *)(D_801B550C + 0xE4) = 0x1000;
    gte_ldv0(D_801B550C + 0xE0);
}

void func_8019732C(void) {
}

void func_80197334(void) {
}

void func_8019733C(void) {
}

void func_80197344(void) {
}

void func_8019734C(void) {
}

void func_80197354(void) {
}

void func_8019735C(void) {
}

void func_80197364(void) {
}

void func_8019736C(void) {
}

void func_80197374(void) {
}

void func_8019737C(void) {
}

void func_80197384(void) {
}

void func_8019738C(void) {
}

void func_80197394(void) {
}

void func_8019739C(void) {
}

void func_801973A4(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801B5528;
    extern u8 D_801B6078;
    u8 *p;
    u8 *basep;

    p = D_801B5528;
    basep = &D_801B6078;
    SetRotMatrix(basep + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801B6078;
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_801973E0(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = &D_801B6078;
    base += (*(u8 *)(D_801B5528 + 0xDE) & 3) << 5;
    dst = D_801B550C + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801B5528 + 0xB8) << 4;
    *(s32 *)(D_801B550C + 0xF8) = scale;
    *(s32 *)(D_801B550C + 0xF4) = scale;
    *(s32 *)(D_801B550C + 0xF0) = scale;
    ScaleMatrix(dst, D_801B550C + 0xF0);
    SetRotMatrix(dst);
}

void func_80197488(void) {
}

void func_80197490(void) {
}

void func_80197498(void) {
}

extern u8 *D_801B550C;
extern u8 *D_801B5528;
extern void *RotMatrix(void *, void *, void *);
extern s32 MulMatrix2(void *, void *);
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_801974A0(void) {
    u8 *temp_s2 = D_801B550C;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801913B4(*(u16 *)(D_801B5528 + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801B550C;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801B5528 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801B5528 + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801B5528 + 0x90);
    RotMatrix(temp_a0, temp_s1, D_801B5528);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_8019755C(void) {
    void *func_80191440(u8 *, s32, u8 *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801B550C;
    temp_v0 = func_801913B4(*(u16 *)(D_801B5528 + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801B5528 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801B5528 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801B5528 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801B5528 + 0x90);
    temp_v0_2 = func_80191440(temp_a0, 1, D_801B5528);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

extern void RotMatrix__w2alias(void *, void *) __asm__("RotMatrix");

void func_80197610(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801B5528;
    q = D_801B550C;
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
    v = (s32)(&D_801B6078 + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix__w2alias(a0, s0);
    MulMatrix2((void *)v, s0);
    ScaleMatrix(s0, q + 0xD0);
    SetRotMatrix(s0);
}

__asm__(".globl func_801976C8\nfunc_801976C8:\n\t.word 0x3C07801B\n\t.word 0x8CE25510\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801B\n\t.word 0x3C02801B\n\t.word 0x8C455528\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE25510\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06443B\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C43550C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08065E23\n\t.word 0xAC620000\n\t.L801977A4:\n\t.word 0x14820005\n\t.word 0x3C02801B\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801977B8:\n\t.word 0x3C02801B\n\t.L801977BC:\n\t.word 0x8C435528\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801B\n\t.L801977CC:\n\t.word 0x8E225528\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E235528\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801A\n\t.word 0x24631418\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E235528\n\t.word 0x8C44550C\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C065E29\n\t.word 0xAC82009C\n\t.L8019788C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801978A4\nfunc_801978A4:\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C83550C\n\t.word 0x8C425514\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801B\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801978F8:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F02550C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08065E5B\n\t.word 0x00591025\n\t.L8019791C:\n\t.word 0x8E035528\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F02550C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08065E5B\n\t.word 0x00591025\n\t.L8019794C:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L8019796C:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801979CC:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L80197A1C:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F02550C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F02550C\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F08550C\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E025528\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08065EE5\n\t.word 0x3045FFFF\n\t.L80197B88:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L80197B94:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08065EF6\n\t.word 0x256B0028\n\t.L80197BBC:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L80197BD8:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L80197BE8:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_80197C08(void) {
}

void func_80197C10(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent;
extern u8 *func_80191604__b13(s32) __asm__("func_80191604");
extern u8 *D_801B552C__b13 __asm__("D_801B552C");


void func_80197C18(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent *e;

    n = *(s16 *)(D_801B552C__b13 + 2);
    p = func_80191604__b13(n * 0x50 + 0x10);
    e = (Ent *)p;
    *(u32 *)(D_801B5528 + 0xB8) = (u32)p;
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
    D_801B552C__b13 += 4;
}


__asm__(".globl func_80197CC4\nfunc_80197CC4:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C635514\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801B\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08065F4E\n\t.word 0xAE02552C\n\t.L80197D30:\n\t.word 0x3C02801B\n\t.word 0x8C485528\n\t.L80197D38:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197D60:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197D78:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x3C03801B\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C63550C\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L80197DD8:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801B\n\t.L80197E58:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_80197E7C\nfunc_80197E7C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E825510\n\t.word 0x8E23550C\n\t.word 0x8E045528\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E23550C\n\t.word 0x8E045528\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801B\n\t.word 0x3C02801A\n\t.word 0x24561444\n\t.word 0x24B10058\n\t.L80197F38:\n\t.word 0x8E43550C\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E825510\n\t.word 0xAEB0552C\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08066080\n\t.word 0x00000000\n\t.L80197FA4:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08066010\n\t.word 0xA630FFBA\n\t.L80197FC8:\n\t.word 0x8EA2552C\n\t.word 0x3C03801A\n\t.word 0x84500000\n\t.word 0x8E825510\n\t.word 0x24631458\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E845510\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E42550C\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA3552C\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L80198040:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801980FC:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80198108:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80198128:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80198134:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80198154:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80198160:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E42550C\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L8019819C:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801981E4:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801981FC:\n\t.word 0xAE22FFC0\n\t.L80198200:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E42550C\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E42550C\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E42550C\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801B\n\t.word 0x24846078\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801982A8:\n\t.word 0x8E43550C\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C065E29\n\t.word 0xAC62009C\n\t.L801982DC:\n\t.word 0x8E43550C\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801982FC:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

func_80198328(void) {
    extern u8 *D_801B550C;
    u8 *p = D_801B550C;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}


void func_80198378(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801B550C + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801B550C + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801B550C + 0x38);
    *(s16 *)(D_801B550C + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801B550C + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801B550C + 0x3C);
}

__asm__(".globl func_8019843C\nfunc_8019843C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8E43550C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E43550C\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801984F8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198510:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E44550C\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019857C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198594:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E44550C\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801B550C;
extern u8 * D_801B5510;
void func_801985F0(void) {
    u8 *q = D_801B550C;
    u8 *r = D_801B5510;
    u32 *p;
    u16 v;
    p = *(u32 **)(q + 0x44);
    *(u16 *)p = 0;
    v = *(u16 *)(q + 0x24);
    D_801B552C = 0;
    *(u16 *)(r + 0x3E) = v;
    *(u32 *)((u8 *)p + 0x30) = 0;
    *(u32 *)((u8 *)p + 8) = 0;
}

extern u8 *D_801B5510;
void func_80198628(void) {
    u8 *p = D_801B5510;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B552C += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

void func_80198654(void) {
    D_801B552C += *(s16 *)(D_801B552C + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801B5510");
extern u8 *D_801CCF5C__t6514 __asm__("D_801B550C");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_80191674");
extern s32 D_801CCF7C__t6514 __asm__("D_801B552C");

void func_80198674__impl(void) __asm__("func_80198674");
void func_80198674__impl(void) {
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


void func_801986D8__impl(void) __asm__("func_801986D8");
extern u8 *D_801B550C__a9040 __asm__("D_801B550C");
extern u8 *D_801B5510__a9040 __asm__("D_801B5510");
extern s32 D_801B552C__a9040 __asm__("D_801B552C");

void func_801986D8__impl(void) {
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

    var_t0 = *(u16 *)((u8 *)D_801B5510__a9040 + 0x4A);
    temp_v1 = var_t0 & 0x300;
    temp_a0 = *(s32 *)((u8 *)D_801B550C__a9040 + 0x44);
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
    temp_v0 = D_801B552C__a9040;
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
    D_801B552C__a9040 = (s32)var_a2;
}

extern u8 *D_801B550C;
extern u8 *D_801B5510;
extern s32 D_801B552C;

void func_8019879C(void) {
    extern u8 *BITS_pA53 __asm__("D_801B5510");
    extern u8 *BASE_pA53 __asm__("D_801B550C");
    extern s16 *SCRIPT_pA53 __asm__("D_801B552C");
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

void func_801988D4(void) {
    extern u8 *D_801B550C;
    extern u8 *D_801B5510;
    extern s32 D_801B552C;
    s32 i = 0;
    u16 *p = (u16 *)(D_801B552C + 2);
    u8 *base = *(u8 **)(D_801B550C + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801B5510 + 0x4A);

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
    D_801B552C = (s32)p;
}

extern void (*D_801A1444[])(void);

void func_80198950(void) {
    u8 *p;
    s32 idx;
    u16 v;

    p = *(u8 **)(D_801B550C + 0x44);
    idx = *(s8 *)(p + 0x37);
    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801A1444[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801B550C + 0xA0) + *(u16 *)(D_801B550C + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801B550C + 0xA2);
    v = *(u16 *)(D_801B550C + 0xA4) + *(u16 *)(D_801B550C + 0x3C);
    D_801B552C += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801B550C;
void func_801989F8(void) {
    *(u8*)(*(u8**)(D_801B550C + 0x44) + 0x37) = 2;
    D_801B552C += 2;
}

extern u8 * D_801B550C;
void func_80198A28(void) {
    u16 vy;
    s32 rv;
    s32 cv;
    *(u8 *)(*(u8 **)(((s32)D_801B550C) + 0x44) + 0x37) = 3;
    cv = D_801B552C;
    rv = ((s32)D_801B5528);
    vy = *(u16 *)((u8 *)cv + 2);
    D_801B552C = cv + 4;
    *(u16 *)((u8 *)rv + 0xB6) = vy;
}

extern u8 *D_801B5510__cae1c __asm__("D_801B5510");
extern u8 *D_801B550C__cae1c __asm__("D_801B550C");
extern u8 *D_801B5528__cae1c __asm__("D_801B5528");
extern u8 *D_801B552C__cae1c __asm__("D_801B552C");
extern s32 func_80191D04__cae1c(s32) __asm__("func_80191D04");
extern s32 func_80191D04__cae1c(s32);
void func_80198A60(void) {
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

    mode = *(u16 *)(D_801B5510__cae1c + 0x4A);
    gp = &D_801B550C__cae1c;
    st = *gp;
    p = *(u8 **)(st + 0x44);
    v0 = (mode & 0xFF) - 7;
    __asm__ volatile("" : "+r"(v0));
    arg0 = mode >> 8;
    __asm__ volatile("" : "+r"(arg0));
    *(u8 *)(p + 0x4A) = v0;
    ret = func_80191D04__cae1c(arg0);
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
    baseA = &D_801B552C__cae1c;
    v1 = *(u16 *)(D_801B5528__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_80198B00(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B550C + 0x44);
    dst[0x38] = *(u16 *)(D_801B5510 + 0x4A) >> 8;
    v = *(u16 *)(D_801B552C + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801B552C = D_801B552C + 4;
}
; /* 0x54 */

void func_80198B54(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B550C + 0x44);
    dst[0x3C] = *(u16 *)(D_801B5510 + 0x4A) >> 8;
    v = *(u16 *)(D_801B552C + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801B552C = D_801B552C + 4;
}
; /* 0x54 */

void func_80198BA8(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801B550C)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801B552C)\n"
                     "\tlw $2,%%lo(D_801B552C)($17)\n"
                     "\tlw $3,%%lo(D_801B550C)($3)\n"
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
                     "\tjal func_80192730\n"
                     "\tsll $7,$7,8\n"
                     "\tlw $3,%%lo(D_801B552C)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801B552C)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_80198C20(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801B552C;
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
} func_80198C7C_Flags;

typedef struct {
    u8 pad0[0x44];
    u8 *ptr44;
} func_80198C7C_Holder;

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
} func_80198C7C_Record;

typedef struct {
    u32 unk0;
    u16 unk4;
} func_80198C7C_Entry;

extern u8 *D_801B5510__80198C7C __asm__("D_801B5510");
extern u8 *D_801B550C__80198C7C __asm__("D_801B550C");
extern u8 *D_801B552C__80198C7C __asm__("D_801B552C");
extern s32 func_801916CC(s32);

void func_80198C7C(void) {
    s32 index = ((func_80198C7C_Flags *)D_801B5510__80198C7C)->unk4A >> 8;
    func_80198C7C_Record *rec = (func_80198C7C_Record *)((func_80198C7C_Holder *)D_801B550C__80198C7C)->ptr44;
    func_80198C7C_Entry *entry;

    if (index & 0x80) {
        index = func_801916CC(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_80198C7C_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801B552C__80198C7C += 2;
    rec->unk34 = entry->unk4;
}

void func_80198D10(void) {
    extern u8 *D_801B550C;
    u8 *p550C;

    p550C = D_801B550C;
    D_801DA3B8__b4 += 2;
    *(s16 *)(*(u8 **)(p550C + 0x44) + 0x34) = 0x7F80;
}

extern s32 func_80191674__z5(s16) __asm__("func_80191674");

void func_80198D38(void) {
    s16 *var_s2;
    s32 *var_s0;
    s32 var_s1;
    s32 var_s3;
    s16 temp;
    u8 *p550C;

    var_s3 = 0;
    var_s2 = (s16 *)((u8 *)func_801911DC(*(s16 *)(D_801B552C + 2)) + 0x94);
    p550C = D_801B550C;
    var_s1 = *(u16 *)(D_801B5510 + 0x4A) * 2;
    var_s0 = (s32 *)(*(u8 **)(p550C + 0x44) + 0x14);
    do {
        if ((s16)var_s1 < 0) {
            temp = *var_s2;
            if (temp != 0) {
                *var_s0 += func_80191674__z5(temp) << 8;
            }
        }
        var_s0 += 1;
        var_s2 += 1;
        var_s3 += 1;
        var_s1 *= 2;
    } while (var_s3 < 3);
    D_801B552C += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_80198E08_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_80198E08_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_80198E08_Dst;

extern func_80198E08_Src *D_801B5510__abce4_80198E08 __asm__("D_801B5510");
extern func_80198E08_State *D_801B550C__abce4_80198E08 __asm__("D_801B550C");
extern u8 *D_801B552C__abce4_80198E08 __asm__("D_801B552C");
extern s32 func_801920B0__abce4_80198E08(s32) __asm__("func_801920B0");
extern s32 func_80192128__abce4_80198E08(s32) __asm__("func_80192128");

void func_80198E08(void) {
    func_80198E08_Src *s = D_801B5510__abce4_80198E08;
    func_80198E08_Dst *d = (func_80198E08_Dst *)D_801B550C__abce4_80198E08->unk44;
    s32 v = s->unk4A >> 8;

    func_801920B0__abce4_80198E08(v);
    d->unk40 = D_801B550C__abce4_80198E08->unkFC;
    d->unk48 = func_80192128__abce4_80198E08(v);
    D_801B552C__abce4_80198E08 += 2;
}

void func_80198E88(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0");
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0");
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801B550C + 0x44);
    temp_v0 = func_801911DC(*(s16 *)(D_801DA3B8__b4 + 2));
    temp_v0_2 = *(s16 *)(D_801B5510 + 0x4A);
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

extern u8 *D_801B550C__80198F48 __asm__("D_801B550C");
extern u8 *D_801B5510__80198F48 __asm__("D_801B5510");
extern s32 D_801B552C__80198F48 __asm__("D_801B552C");
extern s32 func_801911DC__80198F48(s16) __asm__("func_801911DC");

void func_80198F48(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801B550C__80198F48 + 0x44);
    ret = func_801911DC__80198F48(*(s16 *)(D_801B552C__80198F48 + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801B5510__80198F48 + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801B552C__80198F48 += 4;
}

void func_80198FDC(void) {
}

__asm__(".globl func_80198FE4\nfunc_80198FE4:\n\t.word 0x3C05801B\n\t.word 0x3C06801B\n\t.word 0x8CA3550C\n\t.word 0x8CC25514\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801B\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x249155B8\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801B\n\t.word 0x00A08021\n\t.word 0x3C15801B\n\t.word 0x00C09821\n\t.word 0x3C02801A\n\t.word 0x245214B8\n\t.L80199054:\n\t.word 0x8E02550C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E835510\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E845510\n\t.word 0x8E655514\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA65528\n\t.word 0x8E03550C\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E635514\n\t.word 0x8E04550C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x08066452\n\t.word 0xAC62007C\n\t.L80199118:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L80199148:\n\t.word 0x8E03550C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L80199174:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */


void func_8019919C(void) {
    D_801B552C += 2;
}

void func_801991B4(void) {
    D_801B552C += *(s16 *)(D_801B552C + 0x2);
}


extern u8 *D_801B5510__91D4 __asm__("D_801B5510");
extern s32 D_801B5528__91D4 __asm__("D_801B5528");
extern s32 D_801B552C__91D4 __asm__("D_801B552C");
void func_801991D4(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");

    p = (u8 *)D_801B5528__91D4;
    p += *(u8 *)(D_801B5510__91D4 + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801B552C__91D4;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801B5510__91D4 + 0x43) << 3) + D_801B5528__91D4 + packed + 0x24) = val;
    D_801B552C__91D4 = ptr + delta;
}

void func_8019923C(void) {
    u8 v;
    u8 *b = D_801B5528;
    u8 *q = b + D_801B5510[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801B552C = *(s32 *)(D_801B5528 + D_801B5510[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_80199298(void) {
    s32 idx = *(u16 *)((u8 *)D_801B5510 + 0x4A) >> 14;
    s32 val = *(s16 *)((u8 *)D_801B552C + 2);
    *(u8 *)((u8 *)D_801B5528 + idx + 0x20) = val;
    D_801B552C += 4;
}


void func_801992D8(void) {
    D_801B552C += 4;
}


void func_801992F0(void) {
    D_801B552C += 4;
}

extern u8 * D_801B551C;
void func_80199308(void) {
    s32 a = *(s16 *)(D_801B552C + 2);
    s32 b = *(s16 *)(D_801B552C + 4);
    *(u8 *)(D_801B551C + a + 0x14) = b;
    D_801B552C += 6;
}


void func_8019933C(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801B5528 + (*(u16 *)(D_801B5510 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801B552C + 2); D_801B552C += a0; }
    else D_801B552C += 4;
}



extern u8 *D_801B551C;
void func_8019939C(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801B552C;
    a = *(s16 *)(*p + 2);
    dst = D_801B551C + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

void func_801993FC(void) {
    u8 *p = D_801B5528;
    u16 v = *(u16 *)(D_801B552C + 2);
    D_801B552C += 4;
    *(u16 *)(p + 0x12) = v;
}

void func_80199420(void) {
    u8 *p = D_801B5528;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801B552C + 2);
    D_801B552C += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_8019944C(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801B552C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801994A8(void) {
}

void func_801994B0(void) {
}


void func_801994B8(void) {
    u16 v1;

    v1 = *(u16 *)((u8 *)D_801B5510 + 0x4A);
    if (v1 & 0x8000) {
        *(u8 *)((u8 *)D_801B5528 + 0x1B) = *(*(u8 **)((u8 *)D_801B5514 + 0xC0));
    } else if (v1 & 0x1000) {
        *(u8 *)((u8 *)D_801B5528 + 0x1B) = *(u8 *)((u8 *)D_801B552C + 2);
        D_801B552C += 2;
    } else {
        *(u8 *)((u8 *)D_801B5528 + 0x1B) = *(u8 *)((u8 *)D_801B551C + 0x48);
    }
    D_801B552C += 2;
}

void func_80199560(void) {
    D_801B552C += 2;
}

extern s16 *D_801B5524;
void func_80199578(void) {
    (*(u8 *)((u8 *)((u8 *)D_801B5524) + 0x6)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801B552C) + 0x2));
    D_801B552C += 4;
}

void func_801995A8(void) {
    extern u8 *D_801B5528;
    extern s32 D_801B552C;

    ((s16 *)D_801B5528)[0x24] = *(s16 *)((u8 *)D_801B552C + 2);
    D_801B552C += 4;
}

void func_801995CC(void) {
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

extern u8 *D_801CCF7C__a7474__t7474 __asm__("D_801B552C");
extern u8 *D_801CCF78__a7474__t7474 __asm__("D_801B5528");
extern void func_801A1188__a7474__t7474__tb3e8(s32) __asm__("func_80191188");

void func_801995D4__impl(void) __asm__("func_801995D4");
void func_801995D4__impl(void) {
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


typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_8019963C_Cursor;

typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
    s32 unkBC;
} func_8019963C_Dest;

extern u8 *D_801B552C__9963c __asm__("D_801B552C");
extern u8 *D_801B5528__9963c __asm__("D_801B5528");
extern void func_80191188(s32);

void func_8019963C(void) {
    s32 step = ((func_8019963C_Cursor *)D_801B552C__9963c)->unk2;
    u8 *cur;

    func_80191188(step);
    cur = D_801B552C__9963c;
    D_801B552C__9963c += ((func_8019963C_Cursor *)D_801B552C__9963c)->unk4 * 2 + 6;
    ((func_8019963C_Dest *)D_801B5528__9963c)->unkB8 = (s32)(cur + 6);
    ((func_8019963C_Dest *)D_801B5528__9963c)->unkBC = 0;
}

void func_8019969C(void) {
}

void func_801996A4(void) {
}

typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} func_801996AC_arg0;

extern func_801996AC_arg0 D_800ED148__96ac[] __asm__("D_800ED148");
extern u8 *D_801B5510__96ac __asm__("D_801B5510");
extern u8 *D_801B5514__96ac __asm__("D_801B5514");
extern u8 *D_801B5528__96ac __asm__("D_801B5528");
extern s32 D_801B552C__96ac __asm__("D_801B552C");

void func_801996AC(void) {
    u8 *block = *(u8 **)(D_801B5514__96ac + 0xCC);
    register s32 key asm("$6") = *(u8 *)(D_801B5528__96ac + 0x1B);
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
    modeWord = *(u16 *)(D_801B5510__96ac + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    /* Pinning the temporaries keeps the original branch-delay scheduling. */
    switch (mode) {
    case 4:
        if (D_800ED148__96ac[D_801B5528__96ac[0x1B]].field1C & 0x2000) goto advance;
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
    p = D_801B552C__96ac;
    delta = *(s16 *)(p + 2);
    D_801B552C__96ac = p + delta;
    goto end;
skip:
    p = D_801B552C__96ac;
    D_801B552C__96ac = p + 4;
end:
    ;
}

extern u8 *D_801B5510__97EC __asm__("D_801B5510");
extern u8 *D_801B5514__97EC __asm__("D_801B5514");
extern s32 D_801B552C__97EC __asm__("D_801B552C");

void func_801997EC(void) {
    register u8 *p64 asm("$3") = D_801B5514__97EC;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    switch (*(u16 *)(D_801B5510__97EC + 0x4A) >> 9) {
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
        if (*(u8 *)(D_801B5514__97EC + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = D_801B552C__97EC;
    D_801B552C__97EC = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = D_801B552C__97EC;
    D_801B552C__97EC = p + 4;
end:
    ;
}

s32 func_801998E0(void) {
    s32 p, delta, q;
    p = D_801B552C;
    delta = *(s16 *)(p + 2);
    D_801B552C = p + 4;
    q = (s32)((u8 *)D_801B5514);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 *D_801B552C__80199910 __asm__("D_801B552C");
extern u8 *D_801B5510__80199910 __asm__("D_801B5510");
extern u8 *D_801B5514__80199910 __asm__("D_801B5514");
extern u8 *D_801B4FAC__80199910 __asm__("D_801B4FAC");
extern u8 D_801A0000[];

#define EFFECT_FLAG_8000 0x8000
#define EFFECT_MODE_MASK 0x7000

void func_80199910(void) {
    u8 *script;
    u8 *params;
    u8 *base;
    s32 offset;
    s32 flags;
    u8 *factorPtr;
    volatile unsigned long pad; // unused, but the compiled code needs the stack frame

    script = D_801B552C__80199910;
    params = D_801B5510__80199910;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801B4FAC__80199910;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = D_801A0000;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801B5514__80199910 + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801B5514__80199910 + 0xD4) = offset + (s32)base;
        factorPtr = D_801B5510__80199910 + 0x41;
        offset = *(s16 *)(D_801B552C__80199910 + 6) << 7;
        *(u32 *)(D_801B5514__80199910 + 0xDC) = offset;
        *(u32 *)(D_801B5514__80199910 + 0xD8) = *(u32 *)(D_801B5514__80199910 + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801B5514__80199910 + 0x74) = offset + (s32)base;
        *(u32 *)(D_801B5514__80199910 + 0x70) = offset + (s32)base;
        break;
    }
    D_801B552C__80199910 += 8;
}

__asm__(".globl func_80199A10\nfunc_80199A10:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x3C03801B\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5200CC\n\t.word 0x8C625510\n\t.word 0x8E440008\n\t.word 0x9442004A\n\t.word 0x82510010\n\t.word 0x00021B02\n\t.word 0x24020001\n\t.word 0x10620007\n\t.word 0x24020008\n\t.word 0x14620023\n\t.word 0x3C02801B\n\t.word 0x0C030036\n\t.word 0x02202821\n\t.word 0x080666CA\n\t.word 0x3C03801B\n\t.L80199A70:\n\t.word 0x3C02801B\n\t.word 0x8C42551C\n\t.word 0x00000000\n\t.word 0x8050017A\n\t.word 0x00000000\n\t.word 0x12000017\n\t.word 0x00000000\n\t.word 0x1A000025\n\t.word 0x24530174\n\t.word 0x02701021\n\t.L80199A98:\n\t.word 0x9045FFFF\n\t.word 0x8E440008\n\t.word 0x1A20000B\n\t.word 0x02201821\n\t.L80199AA8:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x10A20005\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.word 0x080666B5\n\t.word 0x2610FFFF\n\t.L80199AC8:\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L80199AD0:\n\t.word 0x2610FFFF\n\t.L80199AD4:\n\t.word 0x1E00FFF0\n\t.word 0x02701021\n\t.word 0x080666CA\n\t.word 0x3C03801B\n\t.L80199AE4:\n\t.word 0x3C02801B\n\t.L80199AE8:\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x9045001B\n\t.word 0x1A20000C\n\t.word 0x3C03801B\n\t.L80199AFC:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x10A20005\n\t.word 0x2631FFFF\n\t.word 0x1E20FFFB\n\t.word 0x24840018\n\t.word 0x080666CA\n\t.word 0x3C03801B\n\t.L80199B1C:\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L80199B24:\n\t.word 0x3C03801B\n\t.L80199B28:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

void func_80199B58(void) {
}

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad[0x9A];
} func_80199B60_slot;

extern func_80199B60_slot D_800EF2D0__f99B60[] __asm__("D_800EF2D0");
extern u8 *D_801B551C__f99B60 __asm__("D_801B551C");

#define SLOT_FLAG_UNK04 4

void func_80199B60(s32 arg0, s32 arg1) {
    func_80199B60_slot *slot = &D_800EF2D0__f99B60[arg0];
    u8 **flagTable = &D_801B551C__f99B60;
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

__asm__("\t.section .text\n\t.globl func_80199BDC\n\tfunc_80199BDC:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L80199C0C:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801A\n\t.word 0x24421014\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L80199C50:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L80199C5C:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806675D\n\t.word 0x3C03801B\n\t.L80199C7C:\n\t.word 0x00002021\n\t.word 0x0806675A\n\t.word 0x24050007\n\t.L80199C88:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x08066728\n\t.word 0x24050003\n\t.L80199C9C:\n\t.word 0x24050004\n\t.L80199CA0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L80199CC4:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806675D\n\t.word 0x3C03801B\n\t.L80199CE4:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806675A\n\t.word 0x24050004\n\t.L80199CF4:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x08066743\n\t.word 0x24050003\n\t.L80199D04:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L80199D0C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L80199D30:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806675D\n\t.word 0x3C03801B\n\t.L80199D50:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L80199D58:\n\t.word 0x00002021\n\t.word 0x0806675A\n\t.word 0x24050003\n\t.L80199D64:\n\t.word 0x24050004\n\t.L80199D68:\n\t.word 0x0C0666D8\n\t.word 0x00000000\n\t.L80199D70:\n\t.word 0x3C03801B\n\t.L80199D74:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62552C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */
extern char L80199CF4__t205_0[] __asm__(".L80199CF4");
extern char L80199CE4__t205_0[] __asm__(".L80199CE4");
extern char L80199C88__t205_0[] __asm__(".L80199C88");
extern char L80199C7C__t205_0[] __asm__(".L80199C7C");
extern char L80199C50__t205_0[] __asm__(".L80199C50");
void *const jtbl_801A1014__tbl[] __asm__("jtbl_801A1014") __attribute__((aligned(8))) = {
    &L80199CF4__t205_0, &L80199CE4__t205_0, &L80199C88__t205_0, &L80199C7C__t205_0, &L80199C50__t205_0,
};
__asm__(".section .text");

void func_80199D90(void) {
}

__asm__(".globl func_80199D98\nfunc_80199D98:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801A\n\t.word 0x2442102C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x080667F4\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C504FA8\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x080667F4\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24060080\n\t.word 0x8C42552C\n\t.word 0x8C704FA8\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801B\n\t.word 0x8C64551C\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x080667F3\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801B\n\t.L80199E68:\n\t.word 0x8E43551C\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L80199E8C:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801B\n\t.word 0x080667F4\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x080667F3\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x080667F4\n\t.word 0x3C03801B\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x080667F4\n\t.word 0x3C03801B\n\t.L80199F48:\n\t.word 0x3C02801B\n\t.word 0x8C425524\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C445528\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801B\n\t.word 0x9483008E\n\t.word 0x8C44552C\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L80199FCC:\n\t.word 0x3C03801B\n\t.L80199FD0:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_80199FFC(void) {
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    s32 p2, w;
    u8 *p1 = D_801B5528;
    p2 = D_801B552C;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801B552C + 4) << 1) + 6;
    D_801B552C += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_8019A044_State;
extern s8 *D_801B552C__8019A044 __asm__("D_801B552C");
extern func_8019A044_State *D_801B5524__8019A044 __asm__("D_801B5524");

void func_8019A044(void) {
    register s32 value asm("a0");
    register func_8019A044_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801B552C__8019A044 + 2);
    if (value & 0x8000) {
        state = D_801B5524__8019A044;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801B5524__8019A044;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801B552C__8019A044 += 4;
}

typedef struct { u8 pad[0x94]; u16 unk94; u16 unk96; u16 unk98; } UnkEntity;

void func_8019A0AC(void) {
    extern u8 D_800F02C0[];
    UnkEntity *e = (UnkEntity *)D_801B5528;
    u16 a = e->unk94;
    u16 b = e->unk96;
    u16 c = e->unk98;
    D_801B552C += 2;
    *(u16 *)(D_800F02C0 + 0x0) = a;
    *(u16 *)(D_800F02C0 + 0x2) = b;
    *(u16 *)(D_800F02C0 + 0x4) = c;
}

__asm__(".globl func_8019A0E8\nfunc_8019A0E8:\n\t.word 0x3C04801B\n\t.word 0x908263F4\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x080668A8\n\t.word 0xA462003E\n\t.L8019A118:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA08263F4\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801B\n\t.word 0x30637FFF\n\t.word 0x8C425514\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x30C6001F\n\t.word 0x08066893\n\t.word 0x24C6016B\n\t.L8019A164:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x08066887\n\t.word 0x3C02801B\n\t.L8019A19C:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801B\n\t.word 0x3063007F\n\t.word 0x24424FA8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x08066886\n\t.word 0x00A72821\n\t.L8019A1C8:\n\t.word 0x24424FA8\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801A\n\t.word 0x24421060\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L8019A218:\n\t.word 0x3C02801B\n\t.L8019A21C:\n\t.word 0x8C445514\n\t.word 0x3C03801B\n\t.word 0x908200A2\n\t.word 0x24634FA8\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801B\n\t.L8019A24C:\n\t.word 0x3C07801A\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C425514\n\t.word 0x24E7A2B0\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x080668A7\n\t.word 0x24420004\n\t.L8019A290:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L8019A29C:\n\t.word 0xAC62552C\n\t.L8019A2A0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801B63F4;

void func_8019A2B0(void) {
    D_801B63F4 = 0;
}

void func_8019A2BC(void) {
    (*(u8 *)((u8 *)((u8 *)D_801B5514) + 0xA2)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801B552C) + 0x2));
    D_801B552C += 4;
}

__asm__(".globl func_8019A2EC\nfunc_8019A2EC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x904363F5\n\t.word 0x244563F5\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x080668D3\n\t.word 0xA462003E\n\t.L8019A320:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.L8019A34C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801B63F5;

void func_8019A35C(void) {
    if (D_801B63F4 == 0) {
        if (D_801B63F5 != 0) {
            D_801B552C += 2;
            return;
        }
    }
    *(u16 *)(D_801B5510 + 0x3E) = *(u16 *)(D_801B5528 + 0xC8);
}



typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_8019A3BC_Flags;
typedef struct { u8 unk0; } func_8019A3BC_Entry;

extern func_8019A3BC_Flags *D_801B5510__c814_8019A3BC __asm__("D_801B5510");
extern u8 D_801B5538__c814_8019A3BC[] __asm__("D_801B5538");
extern u8 *D_801B552C__c814_8019A3BC __asm__("D_801B552C");

void func_8019A3BC(void) {
    func_8019A3BC_Flags *flags = D_801B5510__c814_8019A3BC;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801B5510__c814_8019A3BC->unk45 = 0;
    value = D_801B5510__c814_8019A3BC->unk44;
    ((func_8019A3BC_Entry *)(D_801B5538__c814_8019A3BC + value))->unk0 |= 0x80;
    D_801B552C__c814_8019A3BC += 2;
}

extern u16 D_800EF724;

void func_8019A434(void) {
    D_800EF724 |= 0x8000;
    D_801B552C += 2;
}

extern u8 *D_801B5510;
extern u8 *D_801B551C;
extern u8 *D_801B5528;
extern s32 D_801B552C;

void func_8019A458(void) {
    u8 id = *(u8 *)(D_801B5528 + 0x1B);
    u16 *field = *(u16 **)(D_801B551C + id * 4 + 0x60);
    s32 mask = *(s16 *)(D_801B552C + 2);
    s32 other = *(s16 *)(D_801B551C + id * 2 + 0x4E);
    u16 mode = *(u16 *)(D_801B5510 + 0x4A) >> 12;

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
    D_801B552C += 4;
}

__asm__(".globl func_8019A518\nfunc_8019A518:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C42552C\n\t.word 0x8C635528\n\t.word 0x8C84551C\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C425510\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x08066968\n\t.word 0x00000000\n\t.L8019A578:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L8019A58C:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806696B\n\t.word 0x00451021\n\t.L8019A5A0:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L8019A5AC:\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0x9C */

extern u8 *D_800EF738__8019A5B4 __asm__("D_800EF738");
extern u8 *D_801B5510__8019A5B4 __asm__("D_801B5510");
void func_8019A5B4(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801B5510)\n"
                     "\tlw $2,%%lo(D_801B5510)($2)\n"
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
    script[5451] += 2;
}

extern u8 *D_801B5528__cm84 __asm__("D_801B5528");
extern s32 D_801B552C__cm84 __asm__("D_801B552C");
extern u8 *D_801B5510__cm84 __asm__("D_801B5510");

void func_8019A62C(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801B552C__cm84;
    dst = D_801B5528__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801B5510__cm84 + 0x4A) >> 9;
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


void func_8019A68C(void) {
    D_801B552C += 4;
}


void func_8019A6A4(void) {
    D_801B552C += 6;
}

extern u8 *D_801B5510__8019A6BC __asm__("D_801B5510");
extern u8 *D_801B5528__8019A6BC __asm__("D_801B5528");
extern u8 *D_801B552C__8019A6BC __asm__("D_801B552C");
void func_8019A6BC(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801B5510)\n"
                     "\tlw $2,%%lo(D_801B5510)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801B5528)\n"
                     "\tlw $2,%%lo(D_801B5528)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801B552C)\n"
                     "\tlw $2,%%lo(D_801B552C)($2)\n"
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
                     "\tlui $3,%%hi(D_801B552C)\n"
                     "\tlw $2,%%lo(D_801B552C)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801B552C)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801B552C)\n"
                     "\tlw $3,%%lo(D_801B552C)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801B552C)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_8019A748(void) {
    extern u8 *D_801B552C__a748 __asm__("D_801B552C");
    extern u8 *D_801B551C__a748 __asm__("D_801B551C");
    extern u8 *D_801B5514__a748 __asm__("D_801B5514");
    s32 a = *(s16 *)(D_801B552C__a748 + 2);
    s32 b = *(u16 *)(D_801B551C__a748 + 0x38);
    s32 n = a - b;
    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)(D_801B5514__a748 + 0x90) + (b << 8));
        do { *p = 0; n--; p = (u32 *)((u8 *)p + 0x100); } while (n > 0);
        *(u16 *)(D_801B551C__a748 + 0x38) = a;
    }
    D_801B552C__a748 += 4;
}

void func_8019A7BC(void) {
    extern u8 *D_801B5510;
    extern s16 *D_801B5514;
    extern s32 D_801B552C;
    extern void func_800B8FE4(s16);
    extern void func_800B9048(s16);
    extern void func_800D056C(s32);
    s32 mode = *(u16 *)(D_801B5510 + 0x4A) >> 12;
    u8 *v;

    switch (mode) {
    case 3:
        func_800D056C(0);
        D_801B552C += 2;
        return;
    case 2:
        func_800B8FE4(*(s16 *)(D_801B552C + 2));
        D_801B552C += 4;
        return;
    case 1:
        func_800B9048(*(s16 *)(D_801B552C + 2));
        D_801B552C += 4;
        return;
    default:
        v = *(u8 **)((u8 *)D_801B5514 + 0xC0);
        *(u8 *)(v + 0xB) = *(u8 *)(D_801B552C + 2) + 1;
        *(u8 *)(v + 0x9) = *(u8 *)(D_801B552C + 4);
        D_801B552C += 6;
        return;
    }
}

typedef struct { s16 unk0, unk2, unk4, unk6; } func_8019A8CC_Cursor;
typedef struct { u8 pad[0x1B]; u8 flag; } func_8019A8CC_State;
typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } func_8019A8CC_Flags;
extern u8 *D_801B5528__8019A8CC __asm__("D_801B5528");
extern u8 *D_801B5510__8019A8CC __asm__("D_801B5510");
extern u8 *D_801B551C__8019A8CC __asm__("D_801B551C");
extern s32 D_801B552C__8019A8CC __asm__("D_801B552C");

void func_8019A8CC(void) {
    u8 *e = *(u8 **)(D_801B551C__8019A8CC + (((func_8019A8CC_State *)D_801B5528__8019A8CC)->flag * 4) + 0x60);
    s32 idx = ((func_8019A8CC_Cursor *)D_801B552C__8019A8CC)->unk2;
    s32 v;
    if (((func_8019A8CC_Flags *)D_801B5510__8019A8CC)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801B552C__8019A8CC += 4;
}

void func_8019A948(void) {
}

extern u16 g_battleConfig;
void func_8019A950(void) {
    u16 c = g_battleConfig;
    u8 *p = ((u8 *)D_801B552C);
    if (c == *(s16 *)(p + 2)) {
        ((u8 *)D_801B552C) = p + *(s16 *)(p + 4);
    } else {
        ((u8 *)D_801B552C) = p + 6;
    }
}

extern u8 D_800EF738;
void func_8019A988(void) {
    u8 c = D_800EF738;
    u8 *p = ((u8 *)D_801B552C);
    if (c == *(s16 *)(p + 2)) {
        ((u8 *)D_801B552C) = p + *(s16 *)(p + 4);
    } else {
        ((u8 *)D_801B552C) = p + 6;
    }
}

__asm__(".globl func_8019A9C0\nfunc_8019A9C0:\n\t.word 0x3C0E801B\n\t.word 0x8DCE5510\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801B\n\t.word 0x8DAD552C\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801A\n\t.word 0x2463AA08\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8019AA20\n\t.word 0x8019AA30\n\t.word 0x8019AA44\n\t.word 0x8019AA60\n\t.word 0x8019AA7C\n\t.word 0x8019AAAC\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x08066AB0\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x08066AB0\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x08066AB0\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x08066AB0\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L8019AA88:\n\t.word 0x3C04801B\n\t.word 0x8C845528\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x08066AB0\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x08066AA2\n\t.word 0x00000000\n\t.L8019AAC0:\n\t.word 0x3C01801B\n\t.word 0xAC2D552C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

extern u8 *D_801B5528__9aad0 __asm__("D_801B5528");
extern s32 D_801B552C__9aad0 __asm__("D_801B552C");
extern u8 *D_801B5510__9aad0 __asm__("D_801B5510");
extern void *const jtbl_801A104C[] __asm__("jtbl_801A104C");

void func_8019AAD0(void) {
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
    __asm__("lui $2, %%hi(D_801B5528)\n\t"
            "lui $3, %%hi(D_801B552C)\n\t"
            "lw $6, %%lo(D_801B5528)($2)\n\t"
            "lui $2, %%hi(D_801B5510)\n\t"
            "lw $2, %%lo(D_801B5510)($2)\n\t"
            "lw $3, %%lo(D_801B552C)($3)"
            : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));
    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801A104C[index];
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
    *(u16 *)(D_801B5528__9aad0 + 0x4A) = paramFlags;
    goto add4;
caseDefault:
    paramFlags |= value;
    *(u16 *)(params + 0x4A) = paramFlags;
    goto add4;
addDelta:
    tailScript = D_801B552C__9aad0;
    delta = *(s16 *)(tailScript + 4);
    __asm__("" : "+r"(tailScript), "+r"(delta));
    D_801B552C__9aad0 = tailScript + delta;
    return;
add6:
    D_801B552C__9aad0 += 6;
    return;
setField:
    *(u16 *)(D_801B5510__9aad0 + 0x3E) = *(u16 *)(D_801B5528__9aad0 + 0xC8);
    return;
add4:
    D_801B552C__9aad0 += 4;
}

__asm__(".globl jtbl_801A104C\n.set jtbl_801A104C,0x801A104C");

extern s32 func_801911DC(s16);

void func_8019ABEC(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801911DC(*(s16 *)((u8 *)D_801B552C + 2));
    raw = *(u16 *)((u8 *)D_801B552C + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801B5510 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801B5510 + 0x3E) = *(u16 *)((u8 *)D_801B5528 + 0xC8);
    return;
add_6:
    D_801B552C = (u8 *)D_801B552C + 6;
}



void func_8019AC98(void) {
    D_801B552C += 4;
}

void func_8019ACB0(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801B552C;
    u8 *b = D_801B5528;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801B5510 + 0x3E) = *(u16 *)(D_801B5528 + 0xC8);
        return;
    }
    D_801B552C = a + 6;
}

void func_8019AD04(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801B552C;
    u8 *b = D_801B5528;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801B5510 + 0x3E) = *(u16 *)(D_801B5528 + 0xC8);
        return;
    }
    D_801B552C = a + 6;
}

extern u8 *D_801B552C__8019AD58 __asm__("D_801B552C");
extern s32 func_801911DC__8019AD58(s16) __asm__("func_801911DC");
extern u8 *D_801B5528__8019AD58 __asm__("D_801B5528");
extern u8 *D_801B5510__8019AD58 __asm__("D_801B5510");

void func_8019AD58(void) {
    u8 *a = D_801B552C__8019AD58;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801911DC__8019AD58(*(s16 *)(a + 4));
    u8 *b = D_801B5528__8019AD58;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801B5510__8019AD58 + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801B552C__8019AD58 = D_801B552C__8019AD58 + 6;
}

extern u8 *D_801CCF7C__a8b7c __asm__("D_801B552C");
extern u8 *D_801CCF78__a8b7c __asm__("D_801B5528");
void func_801A8B7C__impl(void) __asm__("func_8019ADE0");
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
    __asm__ volatile("lui $2, %%hi(D_801B5528)\n\tlui $6, %%hi(D_801B552C)\n\tlw $4, %%lo(D_801B552C)($6)\n\tlw $2, %%lo(D_801B5528)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801B552C)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801B552C)($6)\n2:\n\tlui $3,%hi(D_801B552C)\n3:\n\tlw $2,%lo(D_801B552C)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801B552C)($3)\n1:\n\t.set\treorder");
    return;
}

void func_8019AE4C(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801B552C;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801B5510) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801B5528 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801B5528;
    field[0x26] |= x;
    *p += step;
}

void func_8019AEAC(void) {
}


void func_8019AEB4(void) {
    D_801B552C += 2;
}

typedef struct {
    u8 pad[0x41];
    u8 unk41;
    u8 pad2[0x48 - 0x42];
    s8 unk48;
    u8 pad3[0x4B - 0x49];
    u8 unk4B;
    u8 pad4[0x54 - 0x4C];
    u16 unk54;
    u8 pad5[0x6C - 0x56];
    void *unk6C;
    u8 pad6[0x84 - 0x70];
    void *unk84;
} func_8019AECC_state;

typedef struct {
    u8 pad[0x9C];
} func_8019AECC_slot;

extern u16 g_battleConfig_ae __asm__("g_battleConfig");
extern u8 *D_801B5510;
extern func_8019AECC_state *volatile D_801B551C_ae __asm__("D_801B551C");
extern s8 D_801B647C;
extern u8 *D_801B5528;
extern u8 *D_801B552C_ae __asm__("D_801B552C");
extern func_8019AECC_slot D_800EF2D0[];

void func_8019AECC(void) {
    s32 which;
    u8 *slot;
    void *dst;

    if (*(u16 *)&g_battleConfig_ae != 0x3F) goto inc;
    which = *(u16 *)(D_801B5510 + 0x4A) >> 12;
    if (which == 0) goto zero;
    if (which == 1) goto one;
    return;

zero:
    {
        func_8019AECC_state *p = D_801B551C_ae;
        if (p->unk48 == 3) {
            D_801B647C = 0;
        } else {
            D_801B647C = 1;
            p->unk41 = 4;
            D_801B551C_ae->unk4B = 3;
            slot = (u8 *)&D_800EF2D0[3];
            dst = (u8 *)D_801B551C_ae->unk84;
            dst = (u8 *)dst + 0x18;
            *(u16 *)dst = *(u16 *)(slot + 0x1C);
            *(u16 *)(dst + 2) = *(u16 *)(slot + 0x1E);
            *(u16 *)(dst + 4) = *(u16 *)(slot + 0x20);
            {
                func_8019AECC_state *last = D_801B551C_ae;
                last->unk54 = *(u16 *)slot;
                last->unk6C = slot;
            }
        }
    }
    goto inc;

one:
    if (D_801B647C != 0) {
        if (*(u8 *)(D_801B5528 + 0x1B) == 3) {
            D_801B552C_ae += *(s16 *)(D_801B552C_ae + 2);
            return;
        }
    }
    goto inc;

inc:
    D_801B552C_ae += 4;
}

extern u8 *D_801B5528__d2c4 __asm__("D_801B5528");
extern u8 *D_801B552C__d2c4 __asm__("D_801B552C");
extern void (*D_801A12CC__d2c4[])(void) __asm__("D_801A12CC");
void func_8019B004__impl(void) __asm__("func_8019B004");
void func_8019B004__impl(void) {
    *(u8 *)(D_801B5528__d2c4 + 0x18) = *(u8 *)(D_801B552C__d2c4 + 2);
    D_801A12CC__d2c4[*(u8 *)(D_801B5528__d2c4 + 0x18)]();
    D_801B552C__d2c4 += 4;
}

s32 func_8019B078__impl(void) __asm__("func_8019B078");
s32 func_8019B078__impl(void) {
    register s32 spv __asm__("sp");
    __asm__ volatile("" : "+r"(spv));
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$a0,$zero\n"
        "	lui	$v0,0x801b\n"
        "	lw	$v0,21800($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$v1,5\n"
        "	sw	$ra,16($sp)\n"
        "	addiu	$v0,$v0,80\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_8019B078_7:\n"
        "	sw	$a0,0($v0)\n"
        "	addiu	$v1,$v1,-1\n"
        "	bgez $3,.Lfunc_8019B078_7\n"
        "	addiu	$v0,$v0,4\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801b\n"
        "	lw	$v0,21800($v0)\n"
        "	lui	$v1,0x801a\n"
        "	lbu	$a0,24($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,4812\n"
        "	sll	$v0,$a0,0x2\n"
        "	addu	$v0,$v0,$v1\n"
        "	lw	$v0,0($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	nop\n"
        "	jalr	$v0\n"
        "	nop\n"
        "	jal 0x00193D84\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	nop\n"
        "	lui	$v1,0x801b\n"
        "	lw	$v0,21804($v1)\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v0,$v0,2\n"
        "	lw	$ra,16($sp)\n"
        "	sw	$v0,21804($v1)\n"
        : : : "memory");
    spv = spv + 24;
}
__asm__(".set\treorder");

__asm__(".globl func_8019B0F8\nfunc_8019B0F8:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801A\n\t.word 0x2442162C\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x9070FFF6\n\t.word 0x8C44550C\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801A\n\t.word 0x2442163C\n\t.word 0x0202A821\n\t.word 0x3C02801B\n\t.word 0x8C46552C\n\t.word 0x3C02801B\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C425528\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L8019B1D4:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019B1E8:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x08066C87\n\t.word 0xAC620000\n\t.L8019B214:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L8019B21C:\n\t.word 0x26B50002\n\t.L8019B220:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x08066D2D\n\t.word 0x3C02801B\n\t.L8019B23C:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x08066C98\n\t.word 0x02C28007\n\t.L8019B254:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L8019B260:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019B270:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x08066CA4\n\t.word 0xAC700000\n\t.L8019B28C:\n\t.word 0xA4700000\n\t.L8019B290:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x08066D2C\n\t.word 0x26B50002\n\t.L8019B2AC:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L8019B2C0:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08066CC2\n\t.word 0xAC820000\n\t.L8019B2F8:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L8019B308:\n\t.word 0x26B50002\n\t.L8019B30C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x08066D2D\n\t.word 0x3C02801B\n\t.L8019B328:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L8019B334:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x08066CE1\n\t.word 0xAE420000\n\t.L8019B374:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019B384:\n\t.word 0x26B50002\n\t.L8019B388:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x08066D2D\n\t.word 0x3C02801B\n\t.L8019B3A4:\n\t.word 0x84C40002\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x08066CF1\n\t.word 0x02D08007\n\t.L8019B3C0:\n\t.word 0x02D08004\n\t.L8019B3C4:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019B3D4:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x08066D03\n\t.word 0xAC620000\n\t.L8019B3FC:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L8019B40C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L8019B420:\n\t.word 0x08066D2C\n\t.word 0x26B50002\n\t.L8019B428:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L8019B430:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L8019B45C:\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08066D26\n\t.word 0xAE420000\n\t.L8019B488:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019B498:\n\t.word 0x26B50004\n\t.L8019B49C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L8019B4B0:\n\t.word 0x3C02801B\n\t.L8019B4B4:\n\t.word 0x8C43550C\n\t.word 0x3C02801B\n\t.word 0xAC55552C\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019B508:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06728D\n\t.word 0x00000000\n\t.L8019B518:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

void func_8019B54C(void) {
    extern u8 *D_801B5528;
    extern u8 *D_801B551C;
    extern s32 D_801B552C;
    extern void (*D_801A12D0)(void);
    u8 *temp_v0 = *(u8 **)(D_801B551C + *(u8 *)(D_801B5528 + 0x1B) * 4 + 0x60);
    u8 *temp_a3 = temp_v0 + 0x1C;
    s32 v;

    v = *(s16 *)(D_801B552C + 2);
    if (v != 0x7654) {
        v += *(s16 *)(temp_v0 + 0x1C);
        *(s32 *)(D_801B5528 + 0x5C) = v << 16;
    }
    v = *(s16 *)(D_801B552C + 4);
    if (v != 0x7654) {
        v += *(s16 *)(temp_a3 + 2);
        *(s32 *)(D_801B5528 + 0x60) = v << 16;
    }
    v = *(s16 *)(D_801B552C + 6);
    if (v != 0x7654) {
        v += *(s16 *)(temp_a3 + 4);
        *(s32 *)(D_801B5528 + 0x64) = v << 16;
    }
    *(u8 *)(D_801B5528 + 0x18) = 1;
    D_801A12D0();
    D_801B552C += 8;
}

extern u8 *D_801B551C__ae470 __asm__("D_801B551C");
extern u8 *D_801B5528__ae470 __asm__("D_801B5528");
extern s32 D_801B552C__ae470 __asm__("D_801B552C");
extern void func_80193D84__ae470(u8 *) __asm__("func_80193D84");
void func_8019B644(void) {
    u8 *p = D_801B5528__ae470;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801B551C__ae470 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_80193D84__ae470(p);
    D_801B552C__ae470 += 2;
}

void func_8019B6C4(void) {
    extern u8 *D_801B551C;
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    extern void (*D_801A12CC__b6c4[])(u8 *) __asm__("D_801A12CC");
    extern void func_80193D84(void);
    u8 *tmp = D_801B551C + 0x84;
    u8 *a0 = D_801B5528;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_801A12CC__b6c4[a0[0x18]](a0);
    func_80193D84();
    D_801B552C += 2;
}

extern void func_8019CA34(void);
void func_8019B764(void) {
    s32 *p = (s32 *)(D_801B5528 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) {
        *p++ = 0;
    }
    func_8019CA34();
    D_801B552C += 2;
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
} func_8019B7B4_State;

extern void *func_801911DC__b7b4(s16) __asm__("func_801911DC");

void func_8019B7B4(void) {
    s32 new_var2;
    func_8019B7B4_State *src = (func_8019B7B4_State *)func_801911DC__b7b4(*(s16 *)(D_801B552C + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801B552C;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_8019B7B4_State *)D_801B5528)->unk5C;
    ((func_8019B7B4_State *)D_801B5528)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_8019B7B4_State *)D_801B5528)->unk60;
    ((func_8019B7B4_State *)D_801B5528)->unk78 = new_var2 / divisor;
    ((func_8019B7B4_State *)D_801B5528)->unk7C = (new_var2 = src->unk64 - ((func_8019B7B4_State *)D_801B5528)->unk64) / divisor;
    script += 6;
    D_801B552C = (s32)script;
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
} func_8019B8C4_State;
extern u8 *D_801B5528;
extern s32 D_801B552C;
extern void *func_801911DC__b9u16(u16) __asm__("func_801911DC");

void func_8019B8C4(void) {
    s32 new_var2;
    func_8019B8C4_State *src = (func_8019B8C4_State *)func_801911DC__b9u16(*(u16 *)((u8 *)D_801B5528 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801B552C;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_8019B8C4_State *)D_801B5528)->unk5C;
    ((func_8019B8C4_State *)D_801B5528)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_8019B8C4_State *)D_801B5528)->unk60;
    ((func_8019B8C4_State *)D_801B5528)->unk78 = new_var2 / divisor;
    ((func_8019B8C4_State *)D_801B5528)->unk7C = (new_var2 = src->unk64 - ((func_8019B8C4_State *)D_801B5528)->unk64) / divisor;
    script += 4;
    D_801B552C = (s32)script;
}

void func_8019B9D4(void) {
    extern u8 *D_801B5528;
    extern u8 *D_801B551C;
    extern u8 *D_801B5510;
    extern s32 D_801B552C;
    u8 *a1;
    u8 *obj;
    u8 *d60;
    u8 *p94;
    s32 sel;

    a1 = D_801B5528;
    obj = *(u8 **)((a1[0x1B] << 2) + (u32)D_801B551C + 0x60);
    d60 = D_801B5510;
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
    D_801B552C += 2;
}


void func_8019BA90(void) {
    register u8 *base asm("v1") = D_801B5528 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801A12CC[*(u8 *)(D_801B5528 + 0x18)]();
        goto done;
call_a:
        func_80193D84();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void func_80193D84(void);

void func_8019BB38(void) {
    register u8 *base asm("v1") = D_801B5528 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801A12CC[*(u8 *)(D_801B5528 + 0x18)]();
        goto done;
call_a:
        func_80193D84();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void (*D_801A12CC__a9844[])(void) __asm__("D_801A12CC");
extern u8 *D_801B5528__a9844 __asm__("D_801B5528");
extern u8 *D_801B552C__a9844 __asm__("D_801B552C");
extern void func_80193D84__a9844(void) __asm__("func_80193D84");
void func_8019BBE0__impl(void) __asm__("func_8019BBE0");
void func_8019BBE0__impl(void) {
    u8 *entry = (u8 *)D_801B5528__a9844 + 0x50;
    s32 idx = *(s16 *)(D_801B552C__a9844 + 2);
    s32 *p = (s32 *)(entry + idx * 4);

    *p = ~*p + 1;
    D_801A12CC__a9844[*(u8 *)(D_801B5528__a9844 + 0x18)]();
    func_80193D84__a9844();
    D_801B552C__a9844 += 4;
}

void func_8019BC74(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_8019BC7C_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_8019BC7C_Script;
extern func_8019BC7C_Actor *D_801B5528__8019BC7C __asm__("D_801B5528");
extern func_8019BC7C_Script *D_801B552C__8019BC7C __asm__("D_801B552C");
extern void (*D_801A12CC__8019BC7C[])(s32) __asm__("D_801A12CC");
void func_8019BC7C(void) {
    func_8019BC7C_Actor *s;
    func_8019BC7C_Actor *s2;
    u16 value;
    s = D_801B5528__8019BC7C;
    value = D_801B552C__8019BC7C->unk2;
    s->unk18 = 7;
    s2 = D_801B5528__8019BC7C;
    s->unkB0 = value;
    D_801A12CC__8019BC7C[s2->unk18](value);
    D_801B552C__8019BC7C = (func_8019BC7C_Script *)((u8 *)D_801B552C__8019BC7C + 4);
}

void func_8019BCF4(void) {
}

void func_8019BCFC(void) {
}

typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_8019BD04(void) {
    S *p=(S*)D_801B5528;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801B552C+=0x2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} func_8019BD4C_State;
extern s32 D_801B552C;
extern u8 *D_801B5528;
extern void (*D_801A12CC[])(void);
extern s32 func_801911DC(s16);

void func_8019BD4C(void) {
    func_8019BD4C_State *a = (func_8019BD4C_State *)func_801911DC(*(s16 *)((u8 *)D_801B552C + 2));
    func_8019BD4C_State *b = (func_8019BD4C_State *)func_801911DC(*(s16 *)((u8 *)D_801B552C + 4));
    s32 x, y, z, new_var;
    int new_var2;

    ((func_8019BD4C_State *)D_801B5528)->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    ((func_8019BD4C_State *)D_801B5528)->unk5C = ((new_var - x) / 2) + x;
    ((func_8019BD4C_State *)D_801B5528)->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    ((func_8019BD4C_State *)D_801B5528)->unk64 = new_var2;
    D_801B552C += 6;
    D_801A12CC[x = ((func_8019BD4C_State *)D_801B5528)->unk18]();
}

extern u8 *D_801B552C__ec70 __asm__("D_801B552C");
extern u8 *D_801B5510__ec70 __asm__("D_801B5510");
extern u8 *D_801B5528__ec70 __asm__("D_801B5528");
extern void (*D_801A12CC__ec70[])(void) __asm__("D_801A12CC");
extern u8 *func_801911DC__ec70(s16) __asm__("func_801911DC");
extern void func_80193D84__ec70(s32, s32, s32, s32) __asm__("func_80193D84");
void func_8019BE44__impl(void) __asm__("func_8019BE44");
void func_8019BE44__impl(void) {
    u8 *src;
    u8 *p;
    s32 dst;
    s32 n;
    s32 bit;
    s32 i;

    p = func_801911DC__ec70(*(s16 *)(D_801B552C__ec70 + 4));
    __asm__("");
    dst = *(u16 *)(D_801B5510__ec70 + 0x4A);
    n = dst - 0x61;
    dst = (s32)p;
    if (n == 0) {
        src = (u8 *)dst + 0x50;
        dst = (s32)((u8 *)D_801B5528__ec70 + 0x50);
    } else {
        src = (u8 *)dst + 0x68;
        dst = (s32)((u8 *)D_801B5528__ec70 + 0x68);
    }
    n = *(s16 *)(D_801B552C__ec70 + 2);
    bit = 1;
    for (i = 0; i < 6; i++) {
        if (n & bit) {
            *(s32 *)dst = *(s32 *)src;
        }
        bit <<= 1;
        dst += 4;
        src += 4;
    }
    func_80193D84__ec70(n, (s32)src, i, bit);
    n = *(u8 *)((u8 *)D_801B5528__ec70 + 0x18);
    D_801A12CC__ec70[n]();
    D_801B552C__ec70 += 6;
}

extern void func_80193D84__bf40(s32, s32, s32, s32) __asm__("func_80193D84");

void func_8019BF40(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801911DC(*(s16 *)(D_801B552C + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801B5528 + 0x50);
    mask = *(s16 *)(D_801B552C + 2);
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
    func_80193D84__bf40((s32)src, (s32)dst, bit, mask);
    mask = *(u8 *)(D_801B5528 + 0x18);
    D_801A12CC[mask]();
    D_801B552C += 6;
}

void func_8019C024(void) {
}

void func_8019C02C(void) {
}

__asm__(".globl func_8019C034\nfunc_8019C034:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8EA25528\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801B\n\t.word 0x8C43551C\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E62552C\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C0649E5\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x8E62552C\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801B\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019C0F4:\n\t.word 0x00033C03\n\t.word 0x8E82550C\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA35528\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L8019C13C:\n\t.word 0x8E83550C\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA45528\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E62552C\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE62552C\n\t.word 0x00071400\n\t.word 0x0806706D\n\t.word 0xAC820060\n\t.L8019C174:\n\t.word 0x8C43550C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA45528\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E62552C\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE62552C\n\t.word 0xAC830064\n\t.L8019C1B4:\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_8019C208\nfunc_8019C208:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C82551C\n\t.word 0x8C63552C\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L8019C258:\n\t.word 0x8E83551C\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C0649E5\n\t.word 0x24E70040\n\t.word 0x3C02801B\n\t.word 0x8C44550C\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E82551C\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L8019C2C0:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801B\n\t.word 0x8C42551C\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C300:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C318:\n\t.word 0x00008812\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L8019C330:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C348:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C360:\n\t.word 0x00009812\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L8019C378:\n\t.word 0x10400011\n\t.word 0x3C02801B\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C390:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C3A8:\n\t.word 0x00009012\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801B\n\t.L8019C3C0:\n\t.word 0x8C425528\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_8019C424(void) {
    extern s32 D_801B552C;
    extern u8 *D_801B5528;
    s32 p = D_801B552C;
    u16 v = *(u16*)(p+2);
    s32 t = v << 16;
    s32 delta = (((u32)t >> 15) & 0x1E) + 4;
    D_801B5528[0x18] = (s8)(t >> 24);
    { s32 p2=D_801B552C; u8 *q2=D_801B5528; *(u32*)(q2+0xA0)=p2+4; D_801B552C=p2+delta; }
}

__asm__(".globl func_8019C46C\nfunc_8019C46C:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C63551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C835510\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C0649E5\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L8019C4FC:\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x00809021\n\t.L8019C508:\n\t.word 0x3C02801B\n\t.L8019C50C:\n\t.word 0x8C42552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L8019C538:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L8019C548:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern void *func_801911DC__c5bc(s16) __asm__("func_801911DC");
extern s32 func_80191674__c5bc(s32) __asm__("func_80191674");
extern void func_80193D84__c5bc(void) __asm__("func_80193D84");
extern u8 *D_801B552C__c5bc __asm__("D_801B552C");
extern u8 *D_801B5510__c5bc __asm__("D_801B5510");
extern u8 *D_801B5528__c5bc __asm__("D_801B5528");
extern u8 D_801A164C__c5bc[] __asm__("D_801A164C");
extern u8 D_801A1654__c5bc[] __asm__("D_801A1654");
extern void (*D_801A12CC__c5bc[])(void) __asm__("D_801A12CC");

void func_8019C5BC(void) {
    s32 i;
    s32 flags;
    u8 *src;
    s32 *dst;

    flags = *(s16 *)(D_801B5510__c5bc + 0x4A);
    src = (u8 *)func_801911DC__c5bc(*(s16 *)(D_801B552C__c5bc + 2)) + 0x8C;
    dst = (s32 *)(D_801B5528__c5bc + 0x50);
    for (i = 0; i < 6; i++) {
        if (flags & 0x8000) {
            // Hard-register pins reproduce the index loads of the original build.
            register s32 idx2 asm("$3");
            register s32 idx1 asm("$3");
            s32 val;
            idx2 = D_801A1654__c5bc[i];
            {
                register s32 addr2 asm("$2") = (s32)src + idx2;
                __asm__ volatile("" : "+r"(addr2));
                val = func_80191674__c5bc(*(s16 *)addr2);
            }
            idx1 = D_801A164C__c5bc[i];
            {
                register s32 addr1 asm("$4") = (s32)((u8 *)dst + idx1);
                __asm__ volatile("" : "+r"(addr1));
                *(s32 *)addr1 = *(s32 *)addr1 + (val << 16);
            }
        }
        flags *= 2;
    }
    D_801A12CC__c5bc[*(u8 *)(D_801B5528__c5bc + 0x18)]();
    func_80193D84__c5bc();
    D_801B552C__c5bc += 4;
}

extern s32 func_80191674__h5(s32) __asm__("func_80191674");
extern s32 rcos__h5(s32) __asm__("rcos");
extern s32 rsin__h5(s32) __asm__("rsin");
extern s32 *D_801B5528__h5 __asm__("D_801B5528");
extern u8 *D_801B552C__h5 __asm__("D_801B552C");

void func_8019C6E0(void) {
    s32 angle;
    s32 len;
    s32 c;
    s32 s;
    s32 off;
    s32 off2;

    angle = func_80191674__h5(0x1000);
    len = func_80191674__h5(*(s16 *)(D_801B552C__h5 + 4)) + *(s16 *)(D_801B552C__h5 + 2);
    c = rcos__h5(angle);
    off = c * len;
    off = off * 16;
    D_801B5528__h5[0x19] += off;
    len = func_80191674__h5(*(s16 *)(D_801B552C__h5 + 8)) + *(s16 *)(D_801B552C__h5 + 6);
    s = rsin__h5(angle);
    off2 = s * len;
    off2 = off2 * 16;
    D_801B552C__h5 += 10;
    D_801B5528__h5[0x17] += off2;
}

extern u8 *D_801B5510__d9 __asm__("D_801B5510");
extern u8 *D_801B5528__d9 __asm__("D_801B5528");
extern u8 *D_801B552C__d9 __asm__("D_801B552C");

void func_8019C7C0(void) {
    s32 flags = *(u16 *)(D_801B5510__d9 + 0x4A) << 0x10;
    u8 *base = D_801B5528__d9;
    u8 *src = base + 0x50;
    u8 *dst = base + 0x68;
    u8 *params = D_801B552C__d9;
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
    D_801B552C__d9 += 6;
}

void func_8019C874(void) {
}

__asm__(".globl func_8019C87C\nfunc_8019C87C:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C425510\n\t.word 0x8E23552C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806723B\n\t.word 0xAE22552C\n\t.L8019C8D0:\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E23552C\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE23552C\n\t.L8019C8EC:\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x3C0A801B\n\t.word 0x8C435528\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L8019C910:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D43552C\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C95C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C974:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD43552C\n\t.word 0x0806727A\n\t.word 0x000421C3\n\t.L8019C988:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C9C4:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C9DC:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L8019C9E8:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L8019C9F0:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06728D\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_8019CA34(void) {
    extern u8 *D_801B5528__9ecf4 __asm__("D_801B5528");
    u8 *p = D_801B5528__9ecf4;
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

void func_8019CAB0(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801B552C + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801B5528 + 4);
loop_2:
        if (*var_v1 != 0) {
            var_a2 += 1;
            var_v1 += 1;
            if (var_a2 < 4) goto loop_2;
        } else {
            goto block_5;
        }
        goto skip;
    }
block_5:
    p742C = D_801B5528;
    p7410 = D_801B550C;
    val = *(s16 *)(D_801B552C + 4) + D_801B552C;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_8019D198__call(p7410, p742C, var_a2);
skip:
    D_801B552C += 6;
}


void func_8019CB58(void) {
    extern u8 *ptr_552C __asm__("D_801B552C");
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(ptr_552C + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801B5528 + 4;
        do {
            if (*(s32 *)p == 0) goto common;
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(ptr_552C + 4) + (u32)ptr_552C) & 0x7FFFFFFF;
    p28 = D_801B5528;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801B550C + 0xF0) = a2;
    func_8019D198__call(D_801B550C, p28, a2);
tail:
    ptr_552C += 6;
}

void func_8019CC0C(void) {
    extern u8 *D_801B5510;
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    s32 n = *(u16 *)(D_801B5510 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801B5528 + 0x8) = 0; *(u32 *)(D_801B5528 + 0x4) = 0; }
    else { *(u32 *)(D_801B5528 + n * 4) = 0; }
    D_801B552C += 2;
}

void func_8019CC68(void) {
    extern s32 D_801B552C;
    extern u8 *D_801B5528;
    s32 v = *(s16 *)(D_801B552C + 2);

    D_801B552C += 2;
    *(s16 *)(D_801B5528 + 0x12) = v;
}

__asm__(".globl func_8019CC8C\nfunc_8019CC8C:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C42551C\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24635538\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L8019CCCC:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801B\n\t.word 0x08067333\n\t.word 0x24A50001\n\t.L8019CCE8:\n\t.word 0x8C425514\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L8019CCF4:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806733D\n\t.word 0x24E70001\n\t.L8019CD14:\n\t.word 0xA0470000\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x3C02801B\n\t.word 0x84660002\n\t.word 0x8C44551C\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0643ED\n\t.word 0x00E02021\n\t.word 0x3C04801B\n\t.word 0x8C835528\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C835528\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C825528\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L8019CDD8:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801B\n\t.word 0x8E055528\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801B\n\t.word 0x94A30014\n\t.word 0x8C44551C\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE125528\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801A\n\t.word 0x92460018\n\t.word 0x246312CC\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.word 0xAE115528\n\t.word 0x3C02801B\n\t.L8019CE64:\n\t.word 0x3C04801B\n\t.word 0x8C43550C\n\t.word 0x8C82552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC82552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_8019CE9C(void) {
    extern void func_8019CC8C(void);
    register u8 *dst asm("a1");
    register u16 v asm("v1");

    func_8019CC8C();
    dst = *(u8 **)((u8 *)D_801B550C + 0xFC);
    v = *(u16 *)((u8 *)D_801B552C + 0);
    D_801B552C += 2;
    *(u16 *)(dst + 0x12) = v;
}

extern void func_8019CC8C(void);
void func_8019CEDC(void) {
    s32 i;
    s32 n;

    n = *(s8 *)(D_801B551C + 0x41);
    i = 0;
    if (n > 0) {
        do {
            func_8019CC8C();
            *(u8 *)(*(u8 **)(D_801B550C + 0xFC) + 0x1B) = *(u8 *)(D_801B551C + i + 0x48);
            i++;
            D_801B552C -= 4;
        } while (--n > 0);
    }
    D_801B552C += 4;
}

void func_8019CF8C(void) {
    extern u8 *D_801B550C;
    extern void func_8019CC8C(void);
    u8 *p, *q;
    func_8019CC8C();
    p = *(u8 **)(D_801B550C + 0xFC);
    q = p - 0x100;
    *(u16 *)(p + 0x14) = *(u16 *)(q + 0x12);
    *(u16 *)(p + 0x16) = *(u16 *)(q + 0x14);
}

__asm__(".globl func_8019CFD4\nfunc_8019CFD4:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620027\n\t.word 0x3C02801B\n\t.word 0x0806745F\n\t.word 0x00000000\n\t.L8019D014:\n\t.word 0x3C12801B\n\t.word 0x8E425528\n\t.word 0x3C11801B\n\t.word 0x9046001B\n\t.word 0x8E23551C\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x00000000\n\t.word 0x8C85008C\n\t.word 0x00000000\n\t.word 0x10A00016\n\t.word 0x24100001\n\t.word 0xA0660174\n\t.word 0x8E22551C\n\t.word 0x0C02CDBA\n\t.word 0xA050017A\n\t.word 0x3C03800F\n\t.word 0x2465F2D0\n\t.word 0x00452823\n\t.word 0x3C033483\n\t.word 0x34634835\n\t.word 0x00051082\n\t.word 0x00430019\n\t.word 0x8E425528\n\t.word 0x00004010\n\t.word 0x000828C2\n\t.word 0xA045001B\n\t.word 0x8E22551C\n\t.word 0x00000000\n\t.word 0xA0450048\n\t.word 0x8E22551C\n\t.word 0x0806745A\n\t.word 0xA0500041\n\t.L8019D09C:\n\t.word 0x0806745A\n\t.word 0xA060017A\n\t.L8019D0A4:\n\t.word 0x8C425528\n\t.word 0x3C07801B\n\t.word 0x9042001B\n\t.word 0x8CE6551C\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x8C440060\n\t.word 0x00000000\n\t.word 0x8C85008C\n\t.word 0x00000000\n\t.word 0x10A00025\n\t.word 0x00000000\n\t.word 0x90C30041\n\t.word 0x00000000\n\t.word 0x00031600\n\t.word 0x00022E03\n\t.word 0x18A00009\n\t.word 0xA0C3017A\n\t.word 0x00E03021\n\t.L8019D0F0:\n\t.word 0x8CC2551C\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0x90430047\n\t.word 0x24A5FFFF\n\t.word 0x1CA0FFFA\n\t.word 0xA0430173\n\t.L8019D10C:\n\t.word 0x0C02CDBA\n\t.word 0x00000000\n\t.word 0x3C03800F\n\t.word 0x2465F2D0\n\t.word 0x00452823\n\t.word 0x3C033483\n\t.word 0x34634835\n\t.word 0x00051082\n\t.word 0x00430019\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C425528\n\t.word 0x00004010\n\t.word 0x000828C2\n\t.word 0xA045001B\n\t.word 0x8C62551C\n\t.word 0x00000000\n\t.word 0xA0450048\n\t.word 0x8C63551C\n\t.word 0x24020001\n\t.word 0x0806745A\n\t.word 0xA0620041\n\t.L8019D164:\n\t.word 0xA0C0017A\n\t.L8019D168:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.L8019D17C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

extern u8 *D_801B550C;
void func_8019D198(void) {
    u32 n = *(u32 *)(D_801B550C + 0xF0);
    u8 *p = D_801B5528;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801B5528__8019D1C4 __asm__("D_801B5528");
extern s32 D_801B552C__8019D1C4 __asm__("D_801B552C");
extern void (*D_801A12CC__8019D1C4[])(void) __asm__("D_801A12CC");

void func_8019D1C4(void) {
    *(u8 *)(D_801B5528__8019D1C4 + 0x18) = *(u8 *)(D_801B552C__8019D1C4 + 2);
    *(u16 *)(D_801B5528__8019D1C4 + 0xB0) = *(u16 *)((u8 *)D_801B552C__8019D1C4 + 4);
    D_801A12CC__8019D1C4[*(u8 *)(D_801B5528__8019D1C4 + 0x18)]();
    D_801B552C__8019D1C4 += 6;
}

void func_8019D244(void) {
    extern u8 *D_801B550C;
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    extern u8 *func_8019D244_get(s16) __asm__("func_801911DC");
    extern s32 func_80192730(s32, s32, s32, s32);
    s32 param;
    s32 index;
    u8 *target;
    u8 *e;
    s32 r;
    u8 *new_var;

    index = *(s16 *)((u8 *)D_801B552C + 2);
    *(u8 *)(D_801B5528 + 0x18) = index;
    param = *(s16 *)((u8 *)D_801B552C + 4);
    *(s16 *)(D_801B5528 + 0xB0) = param;
    target = func_8019D244_get(param);
    if (index == 3) {
        r = func_80192730(*(s16 *)(target + 0x94), *(s16 *)(target + 0x98), *(s16 *)(D_801B5528 + 0x94), *(s16 *)(D_801B5528 + 0x98));
        new_var = D_801B5528;
        e = D_801B550C;
        *(s32 *)(new_var + 0x64) = r << 16;
        *(s32 *)(D_801B5528 + 0x5C) = *(s32 *)(e + 0xFC) << 16;
        r = *(s16 *)(target + 0x96);
        index = *(s16 *)(D_801B5528 + 0x96) - r;
        *(s32 *)(D_801B5528 + 0x60) = index << 16;
    }
    D_801A12CC[*(u8 *)(D_801B5528 + 0x18)]();
    D_801B552C += 6;
}

void func_8019D34C(void) {
}

func_8019D354(void) {
    extern void func_80191D54(s32);
    extern s32 D_801B552C;
    extern u8 *D_801B5528;
    func_80191D54(*(s16 *)(D_801B552C + 2));
    *(u8 *)((u8 *)D_801B5528 + 0x1E) = 1;
    D_801B552C += 4;
}
; /* 0x54 */

void func_8019D3A8(void) {
    func_8019D354();
    D_801B5528[0x1C] = 0x16;
}

void func_8019D3D4(void) {
    func_8019D354();
    D_801B5528[0x1E] = 0x2;
    { s32 p2=D_801B552C; u8 *p1=D_801B5528; s32 t=*(s16*)p2; D_801B552C=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801B5510;
void func_8019D41C(void) {
    func_8019D354();
    *(u8 *)(D_801B5528 + 0x1E) = *(u16 *)(D_801B5510 + 0x4A) >> 12;
}

void func_8019D454(void) {
    func_8019D354();
    D_801B5528[0x1E] = 0x9;
}

void func_8019D480(void) {
    func_8019D354();
    D_801B5528[0x1C] = 0x5;
}

void func_8019D4AC(void) {
    func_8019D354();
    D_801B5528[0x1C] = 0x6;
}

void func_8019D4D8(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801B5510 + 0x4A);
    b = *(u8 *)((u8 *)D_801B5528 + 0xDE);
    *(u8 *)((u8 *)D_801B5528 + 0xDE) = b & ~(v >> 9);
    D_801B552C += 2;
}


void func_8019D518(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801B5510 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801B5528 + 0xDE) = v;
    else *(s8 *)(D_801B5528 + 0xDE) = *(u8 *)(D_801B5528 + 0xDE) | v;
    D_801B552C += 2;
}



void func_8019D578(void) {
    extern u8 *D_801B5510;
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    s32 x = *(u16 *)(D_801B5510 + 0x4A) >> 9;
    D_801B5528[0xde] |= x;
    *(u16 *)(D_801B5528 + 0xc0) = *(u16 *)(D_801B552C + 0x2);
    D_801B552C += 0x4;
}

extern s32 D_801B552C__d5bc __asm__("D_801B552C");
extern u8 *D_801B5528__d5bc __asm__("D_801B5528");

void func_8019D5BC(void) {
    u8 *p = D_801B5528__d5bc;
    u16 v = *(u16 *)(p + 0xCA);

    D_801B552C__d5bc += 2;
    *(u16 *)(p + 0xCA) = v | 0x8000;
}

void func_8019D5E4(void) {
    extern func_80190FB4_Fields *D_801B5528__90fb4 __asm__("D_801B5528");

    D_801B5528__90fb4->unkCA = D_801B5528__90fb4->unkCA & 0x7FFF;
    D_801B552C += 2;
}

extern u8 *D_801B5510;
void func_8019D60C(void) {
    func_801910EC(D_801B5510[0x42]);
    D_801B552C += 0x2;
}


void func_8019D648(void) {
    func_801910EC(D_801B5510[0x42]);
    D_801B552C += 0x2;
}


extern void func_8019114C(s32);
void func_8019D684(void) {
    func_8019114C(D_801B5510[0x42]);
    D_801B552C += 0x2;
}

void func_8019D6C0(void) {
    u8 *p = D_801B5528;
    u16 v = *(u16 *)(D_801B552C + 0x2);
    D_801B552C += 0x4;
    *(u16 *)(p + 0xCA) = v;
}

void func_8019D6E4(void) {
}

void func_8019D6EC(void) {
}

void func_8019D6F4(void) {
}

extern void *func_800BC060(u16 *, u8 *, s32, void *);
extern u8 *D_801B5510__b13 __asm__("D_801B5510");
extern u8 *D_801B5514__b13 __asm__("D_801B5514");
extern u8 *D_801B551C__b13 __asm__("D_801B551C");
extern u8 *D_801B552C__b13 __asm__("D_801B552C");


void func_8019D6FC(void) {
    u8 *p = D_801B5528;
    u8 *q = D_801B551C__b13;
    u8 *r = D_801B5510__b13;
    u16 *field = *(u16 **)(q + *(u8 *)(p + 0x1B) * 4 + 0x60);

    if (!(*(u16 *)(r + 0x4A) & 0x8000)) {
        *field |= 0x20;
        *(void **)(D_801B5514__b13 + 0x7C) =
            func_800BC060(field, *(u8 **)(r + 0x4C), 4, *(void **)(D_801B5514__b13 + 0x7C));
    } else {
        *field &= 0xFFDF;
    }
    D_801B552C__b13 += 2;
}


void func_8019D7A8(void) {
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    u8 *mid;
    u8 *b;
    s32 v0;
    s32 a1;
    s32 a0;
    s32 v1;

    mid = (u8 *)func_801911DC(*(s16 *)(D_801B552C + 2));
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
    b = D_801B5528;
    D_801B552C += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

void func_8019D888(void) {
    extern u8 *D_801B5510;
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801B5510 + 0x4A) & 0x8000) {
        v1 = D_801B552C;
        a2 = *(s16 *)(v1 + 2);
        D_801B552C = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801B552C;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801B552C = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801B5528 + 0xCC) & 0xFF000000;
    *(s32 *)(D_801B5528 + 0xCC) = a2 | a1;
}

void func_8019D914(void) {
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    u8 *mid;
    u8 *b;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;

    mid = (u8 *)func_801911DC(*(s16 *)(D_801B552C + 2));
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
    b = D_801B5528;
    D_801B552C += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a3 | v1;
}

void func_8019DA38(void) {
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    s32 a1;
    s32 a0;
    s32 v1;
    u8 *b;

    a1 = *(s16 *)(D_801B5528 + 0x8C);
    if (a1 >= 0x100) { a1 = 0xFF; } else if (a1 < 0) { a1 = 0; }
    a0 = *(s16 *)(D_801B5528 + 0x8E);
    if (a0 >= 0x100) { a0 = 0xFF; } else if (a0 < 0) { a0 = 0; }
    v1 = *(s16 *)(D_801B5528 + 0x90);
    if (v1 >= 0x100) { v1 = 0xFF; } else if (v1 < 0) { v1 = 0; }
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    b = D_801B5528;
    D_801B552C += 2;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

extern u8 *D_801B5510;
extern u8 *D_801B5528;
extern s32 D_801B552C;
extern u8 *D_801B5510__8019DB14 __asm__("D_801B5510");
extern u8 *D_801B5528__8019DB14 __asm__("D_801B5528");
extern s32 D_801B552C__8019DB14 __asm__("D_801B552C");
void func_8019DB14(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801B5510)\n\tlw $2,%%lo(D_801B5510)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801B5528)\n"
                     "\tlw $4,%%lo(D_801B5528)($2)\n"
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
                     "\tlw $3,%%lo(D_801B5528)($2)\n"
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
    D_801B552C__8019DB14 += 2;
}

void func_8019DBA8(void) {
    extern s32 D_801B552C;
    extern u8 *D_801B551C, *D_801B5528;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801B552C + 2);
    D_801B552C += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801B551C;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801B5528 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_8019DBF0\nfunc_8019DBF0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E22552C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C064811\n\t.word 0x00108400\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24426478\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C65550C\n\t.word 0x8E26552C\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801B\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C635510\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801B\n\t.word 0x08067746\n\t.word 0x3C03801B\n\t.L8019DCA0:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064880\n\t.word 0x00000000\n\t.word 0x8E22552C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067754\n\t.word 0xAE22552C\n\t.L8019DCE0:\n\t.word 0x3C02801B\n\t.word 0x84C30006\n\t.word 0x8C425528\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064880\n\t.word 0x00000000\n\t.word 0x8E22552C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067754\n\t.word 0xAE22552C\n\t.L8019DD18:\n\t.word 0x8C44550C\n\t.word 0x8C635528\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C064880\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62552C\n\t.L8019DD50:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_8019DD68(void) {
}

void func_8019DD70(void) {
}

void func_8019DD78(void) {
    extern u8 *D_801B550C;
    extern u8 *D_801B5510;
    extern u8 *D_801B551C;
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    extern u32 D_800E3D10;
    extern void func_80192660();
    u32 color = D_800E3D10;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801B5510 + 0x4A) >> 9) != 0) {
        p = D_801B5528 + 0x8C;
    } else {
        p = D_801B5528 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801B550C + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801B550C + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801B550C + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_80192660(D_801B550C, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801B551C + *(u8 *)(D_801B5528 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801B550C + 0xFC);
    D_801B552C += 2;
}

extern u8 *D_801B550C;
extern s32 D_801B552C;
extern u8 D_800EF738Tint[] __asm__("D_800EF738");
extern void func_80192660(void);

void func_8019DE60(void) {
    u8 *tint;
    s32 a0;
    s32 a1;
    s32 i;

    *(s32 *)(D_801B550C + 0xF0) = *(s16 *)(D_801B5528 + 0x94);
    *(s32 *)(D_801B550C + 0xF4) = *(s16 *)(D_801B5528 + 0x96);
    *(s32 *)(D_801B550C + 0xF8) = *(s16 *)(D_801B5528 + 0x98);
    func_80192660();
    a1 = *(s32 *)(D_801B550C + 0xFC);
    a0 = *(s16 *)(D_801B5528 + 0x8C) * 0x10;
    if (a0 < 0) {
        a0 = 0;
    } else if (a0 > 0x1000) {
        a0 = 0x1000;
    }
    tint = (u8 *)D_800EF738Tint;
    for (i = 4; i > 0; i--) {
        *(s16 *)(tint + 0x2) = a0;
        *(u32 *)(tint + 0x28) = a1;
        tint += 0x2C;
    }
    D_801B552C += 2;
}

void func_8019DF28(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801B552C)\n"
                     "\tlw $5,%%lo(D_801B552C)($16)\n"
                     "\tlui $3,%%hi(D_801B5528)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801B5528)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801B\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,25720\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_80191188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801B552C)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801B552C)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_8019DFB4(void) {
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801ABA64_Cursor;
extern u8 *D_801CCF7C__aba64__tba64 __asm__("D_801B552C");
extern u32 D_801CDEC8__aba64__tba64[] __asm__("D_801B6478");

void func_8019DFBC__impl(s32 arg0, u32 *arg1, u32 *arg2) __asm__("func_8019DFBC");
void func_8019DFBC__impl(s32 arg0, u32 *arg1, u32 *arg2) {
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


__asm__(".globl func_8019E028\nfunc_8019E028:\n\t.word 0x3C02801B\n\t.word 0x904263F4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E03552C\n\t.word 0x8C425514\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067858\n\t.word 0xAE02552C\n\t.L8019E098:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801B\n\t.word 0x8E05552C\n\t.word 0x8C425514\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801B\n\t.word 0x24634FA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067858\n\t.word 0xAE02552C\n\t.L8019E0FC:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x8E04552C\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067858\n\t.word 0xAE02552C\n\t.L8019E134:\n\t.word 0x0C067976\n\t.word 0x00000000\n\t.word 0x08067858\n\t.word 0x00000000\n\t.L8019E144:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019E160:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_8019E664();                                  /* extern */

void func_8019E174(void) {
    func_8019E664();
}

__asm__(".globl func_8019E194\nfunc_8019E194:\n\t.word 0x3C02801B\n\t.word 0x904263F4\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C067976\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C067999\n\t.word 0xAC62552C\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L8019E1D8:\n\t.word 0x3C03801B\n\t.L8019E1DC:\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019E1F4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */


void func_8019E204(void) {
    D_801B552C += 8;
}


void func_8019E21C(void) {
    D_801B552C += 6;
}

__asm__(".globl func_8019E234\nfunc_8019E234:\n\t.word 0x3C02801B\n\t.word 0x8C425520\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84420030\n\t.word 0x00000000\n\t.word 0x1440002E\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x8C84550C\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA48200D0\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA48200D2\n\t.word 0x94620006\n\t.word 0x3C12801B\n\t.word 0xA48200D4\n\t.word 0x94620008\n\t.word 0x8E435514\n\t.word 0xA48200D6\n\t.word 0x8C700074\n\t.word 0x00000000\n\t.word 0xAE000000\n\t.word 0xAE000004\n\t.word 0x8C620074\n\t.word 0x3C11801B\n\t.word 0x244200EC\n\t.word 0xAE020000\n\t.word 0x8C620074\n\t.word 0x8E235528\n\t.word 0x24045BEC\n\t.word 0xAE04000C\n\t.word 0x244210EC\n\t.word 0xAE020008\n\t.word 0xAC6400C4\n\t.word 0x8E04000C\n\t.word 0x0C064581\n\t.word 0x00000000\n\t.word 0x8E425514\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8E265528\n\t.word 0x02002021\n\t.word 0x24C50094\n\t.word 0x0C0645D6\n\t.word 0x24C6008C\n\t.word 0x3C03801B\n\t.L8019E314:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC62552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_8019E340\nfunc_8019E340:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040001C\n\t.word 0x3C045555\n\t.word 0x34845556\n\t.word 0x3C02800F\n\t.word 0x9046F7E8\n\t.word 0x24030050\n\t.word 0x00661823\n\t.word 0x00031840\n\t.word 0x00640018\n\t.word 0x3C050080\n\t.word 0x34A58000\n\t.word 0x3C04801B\n\t.word 0x8C82552C\n\t.word 0x00031FC3\n\t.word 0x24420002\n\t.word 0xAC82552C\n\t.word 0x3C02801B\n\t.word 0x8C445528\n\t.word 0x00003810\n\t.word 0x00E33023\n\t.word 0x2403007F\n\t.word 0x00663023\n\t.word 0x8C8300CC\n\t.word 0x3C020200\n\t.word 0x00621824\n\t.word 0x00C31025\n\t.word 0x00451025\n\t.word 0x0806792F\n\t.word 0xAC8200CC\n\t.L8019E3DC:\n\t.word 0x3C02801B\n\t.word 0x8C425520\n\t.word 0x00000000\n\t.word 0x84420030\n\t.word 0x00000000\n\t.word 0x1440002E\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x8C84550C\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA48200D0\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA48200D2\n\t.word 0x94620006\n\t.word 0x3C12801B\n\t.word 0xA48200D4\n\t.word 0x94620008\n\t.word 0x8E435514\n\t.word 0xA48200D6\n\t.word 0x8C700074\n\t.word 0x24065BEC\n\t.word 0xAE000000\n\t.word 0xAE000004\n\t.word 0x8C620074\n\t.word 0x3C11801B\n\t.word 0x244200EC\n\t.word 0xAE020000\n\t.word 0x8C630074\n\t.word 0x00C01021\n\t.word 0xAE02000C\n\t.word 0x8E225528\n\t.word 0x246310EC\n\t.word 0xAE030008\n\t.word 0xAC4600C4\n\t.word 0x8E04000C\n\t.word 0x0C064581\n\t.word 0x00000000\n\t.word 0x8E425514\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8E265528\n\t.word 0x02002021\n\t.word 0x24C50094\n\t.word 0x0C064671\n\t.word 0x24C6008C\n\t.word 0x3C03801B\n\t.L8019E4AC:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC62552C\n\t.L8019E4BC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

extern s32 func_801920B0(s16);
extern s16 func_80192128_b2alias(s16, u8 *) __asm__("func_80192128");

void func_8019E4D8(void) {
    s16 temp_s1;

    temp_s1 = *(s16 *)(D_801B552C + 2);
    if (temp_s1 != -1) {
        func_801920B0(temp_s1);
        *(u16 *)(D_801B5528 + 0x92) = *(u16 *)(D_801B550C + 0xFC);
        *(u16 *)(D_801B5528 + 0x9E) = *(u16 *)(D_801B550C + 0xF8);
        *(u16 *)(D_801B5528 + 0x9A) = (u16)func_80192128_b2alias(temp_s1, D_801B5528);
    } else {
        *(u16 *)(D_801B5528 + 0x92) = 0;
        *(u16 *)(D_801B5528 + 0x9A) = 0;
        *(u16 *)(D_801B5528 + 0x9E) = 0;
    }
    D_801B552C += 4;
}

void func_8019E580(void) {
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801B5528) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801B552C) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801B552C) + 0x4));
    D_801B552C += 6;
    (*(u16 *)((u8 *)((u8 *)D_801B5528) + 0x9A)) = temp_v1;
}

void func_8019E5B0(void) {
}

void func_8019E5B8(void) {
}

void func_8019E5C0(void) {
}

void func_8019E5C8(void) {
}

void func_8019E5D0(void) {
}

s32 func_8019E5D8(void) {
    extern s32 func_80191F80__e5d8(s16) __asm__("func_80191F80");
    extern s32 func_80191E8C(s32, s32);
    extern void *D_801B550C__e5d8 __asm__("D_801B550C");
    extern void *D_801B5510__e5d8 __asm__("D_801B5510");
    extern void *D_801B5528__e5d8 __asm__("D_801B5528");
    extern u8 *D_801B552C__e5d8 __asm__("D_801B552C");
    s32 temp_v0;

    func_80191F80__e5d8(*(s16 *)(D_801B552C__e5d8 + 2));
    temp_v0 = func_80191E8C(*(s32 *)((u8 *)D_801B550C__e5d8 + 0xF0),
                            *(s32 *)((u8 *)D_801B550C__e5d8 + 0xFC));
    if (temp_v0 == 0) {
        D_801B552C__e5d8 += 4;
    } else {
        *(u16 *)((u8 *)D_801B5510__e5d8 + 0x3E) = *(u16 *)((u8 *)D_801B5528__e5d8 + 0xC8);
    }
    return temp_v0;
}

s32 func_8019E664(s32 arg0) {
    extern void func_80192044(s32);
    extern s32 func_80191E8C(s32, s32);
    extern u8 *D_801B550C;
    extern u8 *D_801B5510;
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    extern u8 D_801B63F4;

    if (D_801B63F4 != 0) {
        *(s16 *)(D_801B5510 + 0x3E) = *(u16 *)(D_801B5528 + 0xC8);
    } else {
        func_80192044(*(s16 *)(D_801B552C + 2));
        arg0 = func_80191E8C(*(s32 *)(D_801B550C + 0xF0), *(s32 *)(D_801B550C + 0xFC));
        if (arg0 == 0) {
            D_801B552C += 4;
        } else {
            *(s16 *)(D_801B5510 + 0x3E) = *(u16 *)(D_801B5528 + 0xC8);
        }
    }
    return arg0;
}

void func_8019E704(void) {
    extern void RotMatrix__a704(s32, u8 *) __asm__("RotMatrix");
    extern void MulMatrix2__a704(u8 *, u8 *, s32 *) __asm__("MulMatrix2");
    extern u8 *func_80191324__a704(void) __asm__("func_80191324");
    extern u8 *D_801B5528__a704 __asm__("D_801B5528");
    extern s32 D_801B56CC__a704[] __asm__("D_801B56CC");
    extern u8 *D_801B552C__a704 __asm__("D_801B552C");
    u8 *v0 = func_80191324__a704();
    s32 *a2;

    RotMatrix__a704((s32)(D_801B5528__a704 + 0x94), v0);
    *(s32 *)(v0 + 0x14) = D_801B56CC__a704[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801B56CC__a704[1];
    a2[2] = D_801B56CC__a704[2];
    MulMatrix2__a704((u8 *)D_801B56CC__a704 - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    D_801B552C__a704 += 4;
}

void func_8019E788(void) {
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern u8 *func_80191324(void);
    extern u8 *D_801B5528;
    extern u8 *D_801B550C;
    extern s32 D_801B552C;
    extern u8 D_801B56B8[];
    u8 *s0 = func_80191324();

    SetRotMatrix(D_801B56B8);
    SetTransMatrix(D_801B56B8);
    RotTrans(D_801B5528 + 0x94, s0 + 0x14, D_801B550C + 0xF0);
    *(s32 *)(s0 + 0x00) = *(s32 *)(D_801B56B8 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(D_801B56B8 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(D_801B56B8 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(D_801B56B8 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(D_801B56B8 + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801B5514 + 0x02);
    D_801B552C += 4;
}

extern u8 *func_80191324__a8(void) __asm__("func_80191324");
extern void *func_80191440__a8(void *, s32) __asm__("func_80191440");
extern u8 *D_801B5510__a8 __asm__("D_801B5510");
extern u8 *D_801B5514__a8 __asm__("D_801B5514");
extern u8 *D_801B5528__a8 __asm__("D_801B5528");
extern s32 D_801B552C__a8 __asm__("D_801B552C");
extern u8 D_801B56B8__a8[] __asm__("D_801B56B8");
extern void *MulMatrix0__a8(void *, void *, void *) __asm__("MulMatrix0");

void func_8019E85C(void) {
    u8 *s0 = func_80191324__a8();
    s32 mode = *(u16 *)(D_801B5510__a8 + 0x4A) >> 12;
    u8 *v0 = func_80191440__a8(D_801B5528__a8 + 0x8C, mode);

    MulMatrix0__a8(D_801B56B8__a8, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801B5528__a8 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801B5528__a8 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801B5528__a8 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801B5514__a8 + 0x2);
    D_801B552C__a8 += 4;
}


extern u8 *func_80191324__z2c(void) __asm__("func_80191324");
extern void *func_80191440__z2c(void *, s32) __asm__("func_80191440");
extern u8 *D_801B550C__z2c __asm__("D_801B550C");
extern u8 *D_801B5510__z2c __asm__("D_801B5510");
extern u8 *D_801B5528__z2c __asm__("D_801B5528");
extern s32 D_801B552C__z2c __asm__("D_801B552C");
extern u8 D_801B56B8__z2c[] __asm__("D_801B56B8");
extern void SetRotMatrix__z2c(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__z2c(void *) __asm__("SetTransMatrix");
extern void RotTrans__z2c(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__z2c(void *, void *, void *) __asm__("MulMatrix0");

void func_8019E914(void) {
    u8 *s1 = func_80191324__z2c();

    SetRotMatrix__z2c(D_801B56B8__z2c);
    SetTransMatrix__z2c(D_801B56B8__z2c);
    RotTrans__z2c(D_801B5528__z2c + 0x94, s1 + 0x14, D_801B550C__z2c + 0xF0);
    MulMatrix0__z2c(D_801B56B8__z2c, func_80191440__z2c(D_801B5528__z2c + 0x8C, *(u16 *)(D_801B5510__z2c + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801B552C__z2c += 4;
}

void func_8019E9C8(void) {
    typedef struct { s16 m[3][3]; s32 t[3]; } LocalMatrix;
    extern void *func_80191324(void);
    extern void *func_801913B4__s(s16) __asm__("func_801913B4");
    extern void RotMatrix__r(void *, void *) __asm__("RotMatrix");
    extern void MulMatrix(void *, void *);
    extern u8 *D_801B5528;
    extern u8 *D_801B552C__p __asm__("D_801B552C");
    extern u8 D_801B56B8[];
    LocalMatrix *temp_s1;
    LocalMatrix *temp_s3;
    s32 *temp_a0;
    LocalMatrix *m;

    temp_s1 = func_80191324();
    temp_s3 = func_801913B4__s(*(s16 *)((u8 *)D_801B552C__p + 4));
    m = (LocalMatrix *)&D_801B56B8;
    RotMatrix__r((s16 *)((u8 *)D_801B5528 + 0x8C), temp_s1);
    MulMatrix(temp_s1, m);
    MulMatrix(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801B5528 + 0x94);
    temp_a0 = temp_s1->t;
    *(s32 *)((u8 *)temp_a0 + 4) = *(s16 *)((u8 *)D_801B5528 + 0x96);
    *(s32 *)((u8 *)temp_a0 + 8) = *(s16 *)((u8 *)D_801B5528 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801B552C__p += 6;
}

void func_8019EA9C(void) {
    u8 *sp = func_80191324__a8();
    s32 shift = *(u16 *)(D_801B5510__a8 + 0x4A) >> 12;
    u8 *src = func_80191440__a8(D_801B5528__a8 + 0x8C, shift);

    *(s32 *)(sp + 0x00) = *(s32 *)(src + 0x00);
    *(s32 *)(sp + 0x04) = *(s32 *)(src + 0x04);
    *(s32 *)(sp + 0x08) = *(s32 *)(src + 0x08);
    *(s32 *)(sp + 0x0C) = *(s32 *)(src + 0x0C);
    *(s32 *)(sp + 0x10) = *(s32 *)(src + 0x10);
    *(s32 *)(sp + 0x14) = *(s16 *)(D_801B5528__a8 + 0x94);
    *(s32 *)(sp + 0x18) = *(s16 *)(D_801B5528__a8 + 0x96);
    *(s32 *)(sp + 0x1C) = *(s16 *)(D_801B5528__a8 + 0x98);
    *(u16 *)(sp + 0x12) = *(u16 *)(D_801B5514__a8 + 0x02);
    D_801B552C__a8 += 4;
}

void func_8019EB7C(void) {
    extern u8 *func_80191324__eb7c(void) __asm__("func_80191324");
    extern u8 D_801B56B8__eb7c[] __asm__("D_801B56B8");
    extern u8 *D_801B5528__eb7c __asm__("D_801B5528");
    extern u8 *D_801B550C__eb7c __asm__("D_801B550C");
    extern s32 D_801B552C__eb7c __asm__("D_801B552C");
    extern void SetRotMatrix__eb7c(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix__eb7c(void *) __asm__("SetTransMatrix");
    extern void RotTrans__eb7c(void *, void *, void *) __asm__("RotTrans");
    extern void RotMatrix__eb7c(void *, void *) __asm__("RotMatrix");
    u8 *v0 = func_80191324__eb7c();

    SetRotMatrix__eb7c(D_801B56B8__eb7c);
    SetTransMatrix__eb7c(D_801B56B8__eb7c);
    RotTrans__eb7c(D_801B5528__eb7c + 0x94, v0 + 0x14, D_801B550C__eb7c + 0xF0);
    RotMatrix__eb7c(D_801B5528__eb7c + 0x8C, v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801B552C__eb7c += 4;
}


void func_8019EC0C(void) {
    D_801B552C += 4;
}

extern u8 *D_801B5510__z6_5 __asm__("D_801B5510");
extern u8 *D_801B5514__z6_5 __asm__("D_801B5514");
extern s32 D_801B5528__z6_5 __asm__("D_801B5528");
extern u8 *D_801B552C__z6_5 __asm__("D_801B552C");
extern u8 D_801B56B8__z6_5[] __asm__("D_801B56B8");
extern void CompMatrix(void *, void *, void *);

void func_8019EC24(void) {
    s16 id = *(s16 *)(D_801B552C__z6_5 + 2);
    s32 newMatrix = func_801911DC(id);
    u8 *m = (u8 *)func_80191324();
    s32 saved = D_801B5528__z6_5;
    u8 *source;
    u8 *other;

    D_801B5528__z6_5 = newMatrix;
    if (id == 0) {
        source = D_801B56B8__z6_5;
    } else {
        source = (u8 *)func_80191324();
    }
    D_801B5528__z6_5 = saved;
    saved = *(s16 *)(D_801B552C__z6_5 + 4);
    other = m;
    if (saved != 0) {
        other = (u8 *)D_801B5528__z6_5 + saved;
    }
    CompMatrix(source, other, m);
    if (*(u16 *)(D_801B5510__z6_5 + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)(D_801B5514__z6_5 + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801B552C__z6_5 += 6;
}

extern s32 func_80191324(void);
extern void func_801915C0(s32 *, s32 *);

void func_8019ED1C(void) {
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801911DC(*(s16 *)(D_801B552C + 2));
    prev = (s32)D_801B5528;
    D_801B5528 = (u8 *)v;
    h4 = *(s16 *)(D_801B552C + 4);
    if (h4 == 0) s0 = func_80191324(); else s0 = v + h4;
    D_801B5528 = (u8 *)prev;
    h6 = *(s16 *)(D_801B552C + 6);
    if (h6 == 0) a0 = func_80191324(); else a0 = prev + h6;
    func_801915C0((s32 *)a0, (s32 *)s0);
    D_801B552C += 8;
}

void func_8019EDD8(void) {
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    s32 v;

    v = *(s16 *)(D_801B552C + 2);
    D_801B552C += 4;
    *(s16 *)(D_801B5528 + 0x9C) = v;
}

extern u8 *D_801B552C__dcc __asm__("D_801B552C");
extern u8 *D_801B5528__dcc __asm__("D_801B5528");
extern u8 *D_801B5510__dcc __asm__("D_801B5510");
extern u8 D_801B56B8__dcc[] __asm__("D_801B56B8");
extern u8 *func_801911DC__dcc(s16) __asm__("func_801911DC");
extern u8 *func_80191324__dcc(void) __asm__("func_80191324");
extern void func_80192C84__dcc(s16 *, s16 *, s32) __asm__("func_80192C84");
extern void CompMatrix__dcc(void *, void *, void *) __asm__("CompMatrix");
void func_8019EDFC__impl(void) __asm__("func_8019EDFC");
void func_8019EDFC__impl(void) {
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801B552C__dcc + 2);
    if (id == 0) {
        var_s2 = D_801B5528__dcc;
    } else {
        var_s2 = (u8 *)func_801911DC__dcc(id);
    }
    id = *(s16 *)(D_801B552C__dcc + 4);
    if (id == 0) {
        var_s1 = D_801B5528__dcc;
    } else {
        var_s1 = (u8 *)func_801911DC__dcc(id);
    }
    var_s0 = (u8 *)func_80191324__dcc();
    func_80192C84__dcc((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801B5510__dcc + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix__dcc((void *)D_801B56B8__dcc, (void *)var_s0, (void *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801B552C__dcc += 6;
}

extern void RotMatrix2(void *, void *) __asm__("RotMatrix");
extern u8 D_801B60F8[];
extern u8 D_801B5678[];
extern u8 *D_801B5528;
extern u8 *D_801B550C;
extern s32 D_801B552C;

void func_8019EF40(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801B60F8;
    s5 = &D_801B5528;
    s4 = &D_801B550C;
    s3 = &D_801B552C;
    s0 = D_801B5678;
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
    D_801B552C += 4;
}

extern u8 *func_80191324__n4(void) __asm__("func_80191324");
extern void *func_80191440__n4(void *, s32) __asm__("func_80191440");
extern void SetRotMatrix__n4(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__n4(void *) __asm__("SetTransMatrix");
extern void RotTrans__n4(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__n4(void *, void *, void *) __asm__("MulMatrix0");
extern u8 D_801B60F8__n4[] __asm__("D_801B60F8");
extern u8 *D_801B5528__n4 __asm__("D_801B5528");
extern u8 *D_801B550C__n4 __asm__("D_801B550C");
extern u8 *D_801B5510__n4 __asm__("D_801B5510");
extern u8 *D_801B552C__n4 __asm__("D_801B552C");

void func_8019F01C(void) {
    u8 *s1 = func_80191324__n4();
    u8 *s2 = D_801B60F8__n4;
    u8 **s3 = &D_801B552C__n4;

    s2 += *(s16 *)(*s3 + 2) << 5;
    SetRotMatrix__n4(s2);
    SetTransMatrix__n4(s2);
    RotTrans__n4(D_801B5528__n4 + 0x94, s1 + 0x14, D_801B550C__n4 + 0xF0);
    MulMatrix0__n4(s2, func_80191440__n4(D_801B5528__n4 + 0x8C, *(u16 *)(D_801B5510__n4 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    *s3 += 6;
}

void func_8019F0E8(void) {
}

void func_8019F0F0(void) {
}

void func_8019F0F8(void) {
}

s32 func_8019F100__impl(void) __asm__("func_8019F100");
s32 func_8019F100__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	sw	$s0,16($sp)\n"
        "	lui	$s0,0x801b\n"
        "	lui	$v1,0x801b\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a3,$v1,22120\n"
        "	lw	$a0,21804($s0)\n"
        "	lh	$v1,22120($v1)\n"
        "	lui	$a1,0x801b\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$ra,20($sp)\n"
        "	lh	$a2,2($a3)\n"
        "	lh	$v0,2($a0)\n"
        "	lw	$a1,21800($a1)\n"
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
        "	jal 0x00193D84\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$a0,88($a1)\n"
        "	lw	$v0,21804($s0)\n"
        "	nop\n"
        "	addiu	$v0,$v0,8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,21804($s0)\n"
        "	lw	$ra,20($sp)\n"
        "	lw	$s0,16($sp)\n"
        "	addiu	$sp,$sp,24\n"
        ".set reorder\n"
        : : : "memory");
}
__asm__(".set\treorder");

extern u8 *D_801B552C__m1 __asm__("D_801B552C");
extern u8 *D_801B5528__m1 __asm__("D_801B5528");
extern u8 *D_801B550C__m1 __asm__("D_801B550C");
extern void (*D_801A12CC__m1[])(void) __asm__("D_801A12CC");
extern u8 *func_801911DC__m1(s32) __asm__("func_801911DC");
extern u8 *func_80191440__m1(void *, s16) __asm__("func_80191440");
extern void SetRotMatrix__m1(void *) __asm__("SetRotMatrix");
extern void RotTrans__m1(void *, void *, void *) __asm__("RotTrans");

void func_8019F188(void) {
    u8 *s1 = D_801B5528__m1;
    u8 *v0 = func_801911DC__m1(*(s16 *)(D_801B552C__m1 + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    KEEP_ALIVE(s1);
    D_801B5528__m1 = v0;
    s0 = func_801911DC__m1(a0);
    SetRotMatrix__m1(func_80191440__m1(s0 + 0x8C, *(s16 *)(D_801B552C__m1 + 4)));
    tr = s0 + 0x94;
    __asm__ volatile("lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
        "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
        : : "r"(tr) : "at", "$2", "$3");
    RotTrans__m1(D_801B5528__m1 + 0x94, D_801B550C__m1 + 0xF0, D_801B550C__m1 + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(D_801B550C__m1 + 0xF0) << 16;
    t = *(s32 *)(D_801B550C__m1 + 0xF4);
    D_801B5528__m1 = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(D_801B550C__m1 + 0xF8) << 16;
    D_801A12CC__m1[*(u8 *)(s1 + 0x18)]();
    D_801B552C__m1 += 6;
}

__asm__(".globl func_8019F2A4\nfunc_8019F2A4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E425510\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C63551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x08067CCF\n\t.word 0x24510040\n\t.L8019F30C:\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L8019F33C:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC62552C\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x08067CEB\n\t.word 0x0004A900\n\t.L8019F388:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C435528\n\t.word 0x8C82552C\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC82552C\n\t.L8019F3AC:\n\t.word 0x1620002B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C45550C\n\t.word 0x8C626078\n\t.word 0x24706078\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L8019F45C:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C0649E5\n\t.word 0x02203821\n\t.word 0x3C03801B\n\t.word 0x8C635510\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801B\n\t.word 0x16400005\n\t.word 0x3C02801B\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x08067D31\n\t.word 0x00408021\n\t.L8019F4B8:\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L8019F4C4:\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C43550C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x08067D7B\n\t.word 0xAE02001C\n\t.L8019F500:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x3C04801B\n\t.word 0x8C4300F0\n\t.word 0x248456B8\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x08067D7B\n\t.word 0xA6000012\n\t.L8019F554:\n\t.word 0x8C44550C\n\t.word 0x3C03801B\n\t.word 0x8C8200F0\n\t.word 0x8C635528\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801A\n\t.word 0x246312CC\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08067D7B\n\t.word 0x00000000\n\t.L8019F5B4:\n\t.word 0x8E425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E02552C\n\t.word 0x08067D7A\n\t.word 0x24420008\n\t.L8019F5DC:\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019F5E8:\n\t.word 0xAE02552C\n\t.L8019F5EC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_8019F614(void) {
}

void func_8019F61C(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_8019F624_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_8019F624_B;

extern func_8019F624_A *D_801B5528__a15f4_8019F624 __asm__("D_801B5528");
extern func_8019F624_B *D_801B552C__a15f4_8019F624 __asm__("D_801B552C");
extern s32 func_801916FC__a15f4_8019F624(s32) __asm__("func_801916FC");
extern void func_80191188__a15f4_8019F624(s32) __asm__("func_80191188");

void func_8019F624(void) {
    func_8019F624_B *b = D_801B552C__a15f4_8019F624;

    D_801B5528__a15f4_8019F624->unkBC = 0;
    D_801B5528__a15f4_8019F624->unkCC = D_801B5528__a15f4_8019F624->unkCC & 0x02FFFFFF;
    D_801B5528__a15f4_8019F624->unkD8 = func_801916FC__a15f4_8019F624(b->unk2);
    func_80191188__a15f4_8019F624(1);
    D_801B552C__a15f4_8019F624 = (func_8019F624_B *)((u8 *)D_801B552C__a15f4_8019F624 + 4);
}

extern void func_8019F624(void);
void func_8019F6A0(void) {
    func_8019F624();
    D_801B5528[0x1C] = 0x2;
}

    extern s32 D_801B552C;
void func_8019F6CC(void) {
    extern u8 *D_801B5528;
    extern void func_8019F624(void);
    register u16 v asm("v1");
    func_8019F624();
    D_801B5528[0x1C] = 0x9;
    v = *(u16 *)D_801B552C;
    *(u16 *)(D_801B5528 + 0xC2) = v;
    D_801B552C += 2;
}

typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_8019F714_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_8019F714_B;

extern func_8019F714_A *D_801B5528__a16e4_8019F714 __asm__("D_801B5528");
extern func_8019F714_B *D_801B552C__a16e4_8019F714 __asm__("D_801B552C");
extern s32 func_801916FC__a16e4_8019F714(s32) __asm__("func_801916FC");
extern s32 func_80191188__a16e4_8019F714(s32) __asm__("func_80191188");

void func_8019F714(void) {
    s32 v;

    D_801B5528__a16e4_8019F714->unkCC = (D_801B5528__a16e4_8019F714->unkCC & 0x02000000) | 0x00808080;
    D_801B5528__a16e4_8019F714->unkD8 = func_801916FC__a16e4_8019F714(D_801B552C__a16e4_8019F714->unk4);
    v = D_801B552C__a16e4_8019F714->unk6;
    D_801B5528__a16e4_8019F714->unkBC = 0;
    D_801B5528__a16e4_8019F714->unkB8 = v << 4;
    func_80191188__a16e4_8019F714(D_801B552C__a16e4_8019F714->unk2);
    D_801B552C__a16e4_8019F714 = (func_8019F714_B *)((u8 *)D_801B552C__a16e4_8019F714 + 8);
}

void func_8019F7AC(void) {
    extern u8 *func_801916FC(s32);
    extern void func_80191188(s32);
    extern u8 *D_801B5510;
    extern u8 *D_801B5528;
    extern u8 *func_801916FC(s32);
    extern void func_80191188(s32);
    register u8 **pp78 asm("s1") = &D_801B5528;
    register u8 **pp7c asm("s0") = &D_801B552C;
    register u8 *p60 asm("v1");
    u8 *p7c = *pp7c;
    u8 *temp;

    *(s32 *)(*pp78 + 0xBC) = 0;
    temp = *(s32 *)(*pp78 + 0xCC) & 0x2FFFFFF;
    *(s32 *)(*pp78 + 0xCC) = temp;
    temp = func_801916FC(*(s16 *)(p7c + 2));
    p60 = D_801B5510;
    *(s32 *)(*pp78 + 0xD8) = temp;
    func_80191188(*(u16 *)(p60 + 0x4A) >> 9);
    *pp7c += 4;
}

void func_8019F834(void) {
    *(s32 *)(D_801B5528 + 0xBC) = D_801B552C + 2;
    D_801B552C += 8;
}

__asm__(".globl func_8019F858\nfunc_8019F858:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E64550C\n\t.word 0x8E825528\n\t.word 0x8E43552C\n\t.word 0xAFBF0024\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC820060\n\t.word 0x84640002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C635510\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x30638000\n\t.word 0x1460006F\n\t.word 0xAE825528\n\t.word 0x8C5000BC\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C0645BF\n\t.word 0x00408821\n\t.word 0x86040004\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x8E030014\n\t.word 0x00000000\n\t.word 0x00708021\n\t.word 0x8E43552C\n\t.word 0x8C440014\n\t.word 0x84630004\n\t.word 0x00822021\n\t.word 0x000338C0\n\t.word 0x02078021\n\t.word 0x00872021\n\t.word 0x84830000\n\t.word 0x86050000\n\t.word 0x86220094\n\t.word 0x00653823\n\t.word 0x00E20018\n\t.word 0x8E66550C\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019F938:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xACC200E0\n\t.word 0x84830002\n\t.word 0x86050002\n\t.word 0x86220096\n\t.word 0x00653823\n\t.word 0x00E20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019F968:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xACC200E4\n\t.word 0x84830004\n\t.word 0x86040004\n\t.word 0x86220098\n\t.word 0x00643823\n\t.word 0x00E20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019F998:\n\t.word 0x00021203\n\t.word 0x8E885528\n\t.word 0x00441021\n\t.word 0xACC200E8\n\t.word 0x8502008C\n\t.word 0x8CC300E0\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019F9C8:\n\t.word 0x00021303\n\t.word 0xACC200E0\n\t.word 0x8502008E\n\t.word 0x8CC300E4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019F9F0:\n\t.word 0x00021303\n\t.word 0xACC200E4\n\t.word 0x85020090\n\t.word 0x8CC300E8\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019FA18:\n\t.word 0x00021303\n\t.word 0xACC200E8\n\t.word 0x9504009C\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x8E65550C\n\t.word 0x86230094\n\t.word 0x8E42552C\n\t.word 0x8CA400E0\n\t.word 0x24420006\n\t.word 0xAE42552C\n\t.word 0x86220096\n\t.word 0x00832021\n\t.word 0x00043C00\n\t.word 0x8CA300E4\n\t.word 0x86240098\n\t.word 0x00621821\n\t.word 0x8CA200E8\n\t.word 0x00032C00\n\t.word 0x00441021\n\t.word 0x08067EDE\n\t.word 0x00022400\n\t.L8019FA74:\n\t.word 0x9444009C\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E43552C\n\t.word 0x00408821\n\t.word 0x84650006\n\t.word 0x0C064510\n\t.word 0x2624008C\n\t.word 0x8E855528\n\t.word 0x00408021\n\t.word 0x84A2008C\n\t.word 0x8E63550C\n\t.word 0x00021100\n\t.word 0xAC620080\n\t.word 0x84A2008E\n\t.word 0x02002021\n\t.word 0x00021100\n\t.word 0xAC620084\n\t.word 0x84A20090\n\t.word 0x24650080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAC620088\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0xAE02001C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26050014\n\t.word 0x8E845528\n\t.word 0x8E66550C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C60080\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E66550C\n\t.word 0x8E825528\n\t.word 0x8E43552C\n\t.word 0x24C500F0\n\t.word 0x24C600FC\n\t.word 0x8C4400D8\n\t.word 0x84620004\n\t.word 0x8C830014\n\t.word 0x000238C0\n\t.word 0x00648021\n\t.word 0x0C01039D\n\t.word 0x02072021\n\t.word 0x8E63550C\n\t.word 0x8E42552C\n\t.word 0x8C6400F0\n\t.word 0x24420008\n\t.word 0xAE42552C\n\t.word 0x8C6200F4\n\t.word 0x8C6300F8\n\t.word 0x00043C00\n\t.word 0x00022C00\n\t.word 0x00032400\n\t.L8019FB78:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C420060\n\t.word 0x3C03801B\n\t.word 0xAC625528\n\t.word 0x3C03801A\n\t.word 0xAC47005C\n\t.word 0x90470018\n\t.word 0x246312CC\n\t.word 0xAC450060\n\t.word 0xAC440064\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

__asm__(".globl func_8019FBE4\nfunc_8019FBE4:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021A42\n\t.word 0x10600005\n\t.word 0x24020002\n\t.word 0x10620015\n\t.word 0x3C02801B\n\t.word 0x08067F30\n\t.word 0x00000000\n\t.L8019FC1C:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C425528\n\t.word 0x3C10801B\n\t.word 0x9042001B\n\t.word 0x8C63551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E03552C\n\t.word 0x8C440060\n\t.word 0x84650002\n\t.word 0x0C030AAC\n\t.word 0x00000000\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067F30\n\t.word 0xAE02552C\n\t.L8019FC64:\n\t.word 0x8C425528\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C63551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x2442006C\n\t.word 0x90430006\n\t.word 0x90420007\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x08067F2F\n\t.word 0x00441021\n\t.L8019FCB0:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019FCBC:\n\t.word 0xAC62552C\n\t.L8019FCC0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_8019FCD4\nfunc_8019FCD4:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x24127FFF\n\t.word 0xAFB10014\n\t.word 0x02408821\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C0645BF\n\t.word 0x02208021\n\t.word 0x24098000\n\t.word 0x01204021\n\t.word 0x01003821\n\t.word 0x00409821\n\t.word 0x8E620014\n\t.word 0x8E660018\n\t.word 0x00000000\n\t.word 0x18C00021\n\t.word 0x00532821\n\t.word 0x24A40004\n\t.L8019FD30:\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0070102A\n\t.word 0x10400002\n\t.word 0x00E3102A\n\t.word 0x00608021\n\t.L8019FD48:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603821\n\t.L8019FD54:\n\t.word 0x8483FFFE\n\t.word 0x00000000\n\t.word 0x0071102A\n\t.word 0x10400002\n\t.word 0x0103102A\n\t.word 0x00608821\n\t.L8019FD6C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00604021\n\t.L8019FD78:\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x0072102A\n\t.word 0x10400002\n\t.word 0x0123102A\n\t.word 0x00609021\n\t.L8019FD90:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00604821\n\t.L8019FD9C:\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x1CC0FFE2\n\t.word 0x24A50008\n\t.L8019FDAC:\n\t.word 0x00F01023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0x8C67552C\n\t.word 0x00021843\n\t.word 0x84E20004\n\t.word 0x02038021\n\t.word 0x02020018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L8019FDE4:\n\t.word 0x3C04801B\n\t.word 0x00032C00\n\t.word 0x01111823\n\t.word 0x000317C2\n\t.word 0x8C865528\n\t.word 0x00621821\n\t.word 0x8CC2005C\n\t.word 0x00031843\n\t.word 0x00451021\n\t.word 0xACC2005C\n\t.word 0x84E20006\n\t.word 0x02238821\n\t.word 0x02220018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L8019FE2C:\n\t.word 0x00032400\n\t.word 0x01321823\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x8CC20060\n\t.word 0x00031843\n\t.word 0x00441021\n\t.word 0xACC20060\n\t.word 0x84E20008\n\t.word 0x02439021\n\t.word 0x02420018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L8019FE6C:\n\t.word 0x8CC20064\n\t.word 0x00031C00\n\t.word 0x00431021\n\t.word 0x3C03801A\n\t.word 0xACC20064\n\t.word 0x90C20018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E620014\n\t.word 0x8E660018\n\t.word 0x00000000\n\t.word 0x18C0000F\n\t.word 0x00532821\n\t.word 0x24A40004\n\t.L8019FEB8:\n\t.word 0x94A20000\n\t.word 0x24C6FFFF\n\t.word 0x00501023\n\t.word 0xA4A20000\n\t.word 0x24A50008\n\t.word 0x9482FFFE\n\t.word 0x94830000\n\t.word 0x00511023\n\t.word 0x00721823\n\t.word 0xA482FFFE\n\t.word 0xA4830000\n\t.word 0x1CC0FFF4\n\t.word 0x24840008\n\t.L8019FEEC:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC62552C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801B552C");
extern void func_801A1188__td094__t1348(s32) __asm__("func_80191188");
extern u8 *D_801CCF78__td094 __asm__("D_801B5528");

void func_8019FF20__impl(void) __asm__("func_8019FF20");
void func_8019FF20__impl(void) {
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


extern void func_8019FF20(void);
void func_8019FF88(void) {
    func_8019FF20();
    D_801B5528[0x1C] = 0x3;
}

void func_8019FFB4(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801B5528)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801B552C)\n"
                     "\tlui $3,%%hi(D_801B5510)\n"
                     "\tlw $2,%%lo(D_801B552C)($16)\n"
                     "\tlw $4,%%lo(D_801B5528)($17)\n"
                     "\tlw $3,%%lo(D_801B5510)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_8019114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801B5528)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801B552C)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801B552C)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

extern u8 *D_801B5510;
extern u8 *D_801B5528;
extern s32 D_801B552C;
extern void *func_801911DC__p22b6(s16) __asm__("func_801911DC");
extern void *func_8019114C__p22b6(s32) __asm__("func_8019114C");
extern s32 func_80191674__p22b6(s16) __asm__("func_80191674");

void func_801A002C(void) {
    s32 n;
    u8 *p;
    u8 *p2;
    s32 r;
    s32 newc;

    n = *(s16 *)(D_801B552C + 2);
    *(s32 *)(D_801B5528 + 0xB8) = n;
    p = func_801911DC__p22b6(n);
    func_8019114C__p22b6(D_801B5510[0x42]);
    p2 = D_801B5528;
    p2[0x1C] = 4;
    *(u32 *)(p2 + 0xCC) = (*(u32 *)(p2 + 0xCC) & 0x02000000) | 0x20000000;
    n = *(s16 *)(p + 0x8E);
    *(s32 *)(D_801B5528 + 0xBC) = func_80191674__p22b6(n);
    *(s32 *)(D_801B5528 + 0xC0) = func_80191674__p22b6(n);
    r = func_80191674__p22b6(n);
    newc = D_801B552C + 4;
    p2 = (u8 *)(D_801B5528 + 0xC4);
    *(s32 *)p2 = r;
    D_801B552C = newc;
}

void func_801A00F4(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801A00F4_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801B5528;
    u8 *src = (u8 *)D_801B552C;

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
    ((func_801A00F4_C0 *) dst)->unkC0 = v0 | t1;
    D_801B5528[0x18] = 0;
    func_8019114C__p22b6(*((u8 *) (D_801B5510 + 0x42)));
    D_801B552C = D_801B552C + 0x10;
}

void func_801A01C0(void) {
}

void func_801A01C8(void) {
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    s32 var_v1;

    var_v1 = *(s16 *)(D_801B552C + 2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)(D_801B5528 + 0xE1) = (u8)var_v1;
    D_801B552C += 4;
}

void func_801A0208(void) {
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    extern void SetFarColor__fog(s16, s16, s16) __asm__("SetFarColor");
    extern void SetFogNear(s16, s16);
    u8 **pg = &D_801B5528;
    u8 *e = *pg;

    SetFarColor__fog(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801B552C += 2;
}

void func_801A0270(void) {
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    extern void SetFarColor__fog2(s16, s16, s16) __asm__("SetFarColor");
    extern void SetFogFar(s16, s16);
    u8 **pg = &D_801B5528;
    u8 *e = *pg;

    SetFarColor__fog2(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801B552C += 2;
}

void func_801A02D8(void) {
    extern s32 D_801B552C;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801B552C;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801B552C = d;
}

__asm__(".globl func_801A02F0\nfunc_801A02F0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C435524\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801B\n\t.word 0x8C435514\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801B\n\t.word 0x8C474FAC\n\t.word 0x3C02801B\n\t.word 0x244655B8\n\t.word 0x8CE8001C\n\t.word 0x3C02801B\n\t.word 0x00E82021\n\t.word 0x24475538\n\t.word 0x2408FFFF\n\t.word 0x3C02801B\n\t.word 0xAC640090\n\t.word 0xAC445528\n\t.L801A0350:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801B\n\t.word 0x8CC3551C\n\t.word 0x3C02801B\n\t.word 0xA0405538\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801B\n\t.word 0xAC600040\n\t.word 0x8C445524\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA04063F4\n\t.word 0x3C02801B\n\t.word 0x8C435510\n\t.word 0x240200FF\n\t.word 0xA08263F5\n\t.word 0x3C02801B\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C425514\n\t.word 0x3C03801B\n\t.word 0xA04000A2\n\t.word 0x8CC2551C\n\t.word 0x24675EB8\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801A0404:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C83551C\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C475528\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801A0434:\n\t.word 0xACE00000\n\t.word 0x8C82551C\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801A0454:\n\t.word 0x0C0643ED\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x0C0681D4\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D02551C\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801A0490:\n\t.word 0x8D03551C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x8C635528\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801A02F0();                                  /* extern */

void func_801A051C(void) {
    *D_801B5524 = 1;
    func_801A02F0();
}

__asm__(".globl func_801A0548\nfunc_801A0548:\n\t.word 0x3C02801B\n\t.word 0x8C435514\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801B\n\t.word 0x3C11801B\n\t.word 0x8E13552C\n\t.word 0x8E325528\n\t.word 0x24820001\n\t.word 0x0C0680BC\n\t.word 0xA06200D0\n\t.word 0x3C04801B\n\t.word 0x02601021\n\t.word 0xAE13552C\n\t.word 0xAE325528\n\t.word 0x86730002\n\t.word 0x8C835510\n\t.word 0x00531021\n\t.word 0xAE02552C\n\t.word 0xA0600044\n\t.word 0x8C825510\n\t.word 0x0806818E\n\t.word 0xA440003E\n\t.L801A05C8:\n\t.word 0x3C02801B\n\t.word 0x24425538\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801A05D8:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C425524\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x3C02801B\n\t.word 0xAC40552C\n\t.word 0x3C02801B\n\t.word 0x8C445510\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801B\n\t.word 0x8C63551C\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801A0638:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

/** @brief Count down the effect timer, reset it at zero and release the animation. */
void func_801A0658(void) {
    extern u8 *D_801B551C__f0658 __asm__("D_801B551C");
    extern u8 *D_801B5514__f0658 __asm__("D_801B5514");
    extern void func_801A0730(void);
    s32 timer = *(s16 *)(D_801B551C__f0658 + 0x1A);

    if (timer > 0) {
        *(s16 *)(D_801B551C__f0658 + 0x1A) = timer - 1;
        return;
    }
    func_801A0730();
    if (*(u32 *)(D_801B5514__f0658 + 0x70) != 0) {
        *(u32 *)(D_801B5514__f0658 + 0x74) = 0;
        *(u32 *)(D_801B5514__f0658 + 0x70) = 0;
    }
}

void func_801A06BC(void) {
    extern u8 *D_801B5514__a6bc __asm__("D_801B5514");
    extern u8 *D_801B552C__a6bc __asm__("D_801B552C");
    s32 v = *(u8 *)(D_801B5514__a6bc + 0xD0);

    if ((u32)v >= (u32)*(u8 *)(D_801B5514__a6bc + 0xD1)) {
        D_801B552C__a6bc += *(s16 *)(D_801B552C__a6bc + 2);
        return;
    }
    *(u8 *)(D_801B5514__a6bc + 0xD0) = (u8)(v + 1);
    func_801A0750((u8)v);
    D_801B552C__a6bc += 4;
}

void func_801A0730(void) {
    extern u8 *D_801B5524__f730 __asm__("D_801B5524");
    extern u8 *D_801B551C__f730 __asm__("D_801B551C");
    u8 *p74 = D_801B5524__f730;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801B551C__f730;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

__asm__(".globl func_801A0750\nfunc_801A0750:\n\t.word 0x3C02801B\n\t.word 0x8C435514\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801B\n\t.word 0x8C64551C\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C64551C\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C62551C\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801A07B8:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801B\n\t.L801A07EC:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D22551C\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D22551C\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801A0828:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801A0834:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C82551C\n\t.word 0x8C635528\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C82551C\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801A085C\nfunc_801A085C:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801A0884:\n\t.word 0x3C06801B\n\t.word 0x8CC55510\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24425538\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801A08C4:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC45510\n\t.word 0x8C435514\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA25528\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801A08F8:\n\t.word 0x8C445510\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C655528\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x04600016\n\t.word 0xAC43552C\n\t.L801A0920:\n\t.word 0x3C04801B\n\t.word 0x8C835510\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C825510\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801A0958:\n\t.word 0x8C435510\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068221\n\t.word 0xA0620044\n\t.L801A0974:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08068248\n\t.word 0xA464000C\n\t.L801A09A8:\n\t.word 0x3C11801B\n\t.L801A09AC:\n\t.word 0x3C10801B\n\t.word 0x8E22552C\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E025510\n\t.word 0x2463165C\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E065510\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C455528\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23552C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08068248\n\t.word 0xAC430000\n\t.L801A0A3C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

void func_801A0A54(void) {
    u8 *p = D_801B5510;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B552C += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801A0A80_pA_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801A0A80_pA_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801A0A80_pA_Q;

extern func_801A0A80_pA_P *D_801B5510_pA __asm__("D_801B5510");
extern func_801A0A80_pA_Z *D_801B5528_pA __asm__("D_801B5528");
extern func_801A0A80_pA_Q *D_801B551C_pA __asm__("D_801B551C");
extern s32 D_801B552C_pA __asm__("D_801B552C");
extern u16 D_801B5EB8_pA[] __asm__("D_801B5EB8");

void func_801A0A80(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801B5510_pA->f43 == 0) {
        D_801B5528_pA->f0 = 0;
        D_801B5528_pA->f4 = 0;
        D_801B5528_pA->f8 = 0;
        D_801B5528_pA->fC = 0;
        val = D_801B5510_pA->f42;
        func_80191030(val);
        func_801910EC(val);
        D_801B551C_pA->f18 = D_801B551C_pA->f18 - 1;
        table = D_801B5EB8_pA;
        D_801B5510_pA->f3E = D_801B5528_pA->fC8;
        D_801B552C_pA = 0;
        D_801B5510_pA->f44 = D_801B5510_pA->f44 - 1;
        val = D_801B5528_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801B552C_pA = 0;
        *(s16 *)&D_801B5510_pA->f3E = -0x8000;
    }
}

void func_801A0B7C(void) {
    extern u8 *D_801B5510;
    extern u8 *D_801B5514__b7c __asm__("D_801B5514");
    extern s32 D_801B552C;
    extern void func_801A0A80(void);

    if (func_801911DC(*(s16 *)((u8 *)D_801B552C + 2)) == *(s32 *)((u8 *)D_801B5514__b7c + 0x90)) {
        func_801A0A80();
    } else {
        *(u16 *)(D_801B5510 + 0x3E) = 0x80;
    }
}

void func_801A0BE0(void) {
}

void func_801A0BE8(void) {
    if (*(s16 *)D_801B5514 & 0x8000) { D_801B552C += 4; } else { D_801B552C += *(s16 *)(D_801B552C + 2); }
}

void func_801A0C40(void) {
    if (*(s16 *)D_801B5514 & 0x8000) { D_801B552C += *(s16 *)(D_801B552C + 2); } else { D_801B552C += 4; }
}


void func_801A0C98(void) {
    D_801B552C += 4;
}

void func_801A0CB0(void) {
    if (*(u16 *)D_801B5514 & 0x2000) { D_801B552C += 4; } else { D_801B552C += *(s16 *)(D_801B552C + 2); }
}

extern s32 D_801B552C__801A0D08 __asm__("D_801B552C");
extern u8 *D_801B5528__801A0D08 __asm__("D_801B5528");
extern u8 *D_801B5510__801A0D08 __asm__("D_801B5510");
extern s32 func_801916CC__801A0D08(s16) __asm__("func_801916CC");
void func_801A0D08(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801B552C__801A0D08;
    v = func_801916CC__801A0D08(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801B5528__801A0D08 + 0xC8);
    D_801B552C__801A0D08 = D_801B552C__801A0D08 + 4;
    if (r != 0) {
        *(s16 *)(D_801B5510__801A0D08 + 0x3E) = r;
    }
}

void func_801A0D7C(void) {
    extern u8 *D_801B5510;
    s32 v = *(s16 *)(D_801B552C + 2);
    u8 *t = D_801B551C;
    u8 i = *(u8 *)(D_801B5528 + 0x1B);

    v *= *(u8 *)(t + i + 0xCC);
    D_801B552C += 4;
    *(u16 *)(D_801B5510 + 0x3E) = v << 7;
}

void func_801A0DCC(void) {
    extern u8 *D_801B550C, *D_801B5528;
    extern s32 D_801B552C;
    extern void func_80191638(void);
    *(u32 *)(D_801B550C + 0xF0) = *(u32 *)(D_801B5528 + 0xC4);
    func_80191638();
    D_801B552C += 2;
}

__asm__(".globl func_801A0E10\nfunc_801A0E10:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801A0E30:\n\t.word 0x3C06801B\n\t.word 0x8CC55510\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24425538\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801A0E70:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC45510\n\t.word 0x8C435514\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA25528\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801A0EA4:\n\t.word 0x8C445510\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C655528\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x1C600016\n\t.word 0xAC43552C\n\t.L801A0ECC:\n\t.word 0x3C04801B\n\t.word 0x8C835510\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C825510\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801A0F04:\n\t.word 0x8C435510\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806838C\n\t.word 0xA0620044\n\t.L801A0F20:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x080683B3\n\t.word 0xA464000C\n\t.L801A0F54:\n\t.word 0x3C11801B\n\t.L801A0F58:\n\t.word 0x3C10801B\n\t.word 0x8E22552C\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E025510\n\t.word 0x2463165C\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E065510\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C455528\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23552C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x080683B3\n\t.word 0xAC430000\n\t.L801A0FE8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801A1000(void) {
    extern s16 * D_801B5514;
    (*(u16 *)((u8 *)((u8 *)D_801B5514) + 0xA0)) = 0x27D;
}
