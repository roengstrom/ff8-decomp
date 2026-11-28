/**
 * @file effect_222.c
 * @brief Water
 */
#include "common.h"
#include "psxsdk/inline_c.h"
void SetTransMatrix(void *);

extern void *func_801A13B4(u16);
extern u8 *D_801C7AB8;


extern void (*D_801AF2CC[])(void);
extern void func_801ABBF8__b4w3(u8 *, u8 *, s32) __asm__("func_801ABBF8");
extern u8 D_801C8608;
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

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
        "	addiu	$v0,$v0,-1156\n"
        "	lui	$v1,0x801c\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,30008($v1)\n"
        "	lui	$v0,0x801d\n"
        "	addiu	$v0,$v0,-30196\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,30008\n"
        "	jal 0x001A008C\n"
        "	sw	$v0,4($v1)\n"
        "	jal 0x001AF12C\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$s0,0x801c\n"
        "	jal 0x001AE648\n"
        "	addiu	$s0,$s0,29992\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$a1,0x801c\n"
        "	addiu	$a1,$a1,29976\n"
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
    extern u8 *D_801C7AA4;
    func_801A0184();
    *(u8 **)((u8 *)D_801C7AA4 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801C7AA4 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801C7AA4;

void func_801A00DC(void) {
    *D_801C7AA4 = 0x5C00;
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
extern s16 *D_801C7AA4;

void func_801A0120(void) {
    if (*D_801C7AA4 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

void func_801A0184(void) {
    extern s32 D_801AF29C[];
    extern u8 *D_801C7A9C;
    extern u8 *D_801C7AA0;
    extern s32 D_801C7AA8;
    extern s32 D_801C7AAC;
    extern s32 D_801C7AB0;
    extern s32 D_801C7AB4;
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801C7A9C = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801AF29C[2];
    D_801C7AA0 = p;
    *(s32 *)(p + 8) = t1;
    *(s32 *)(void *)&D_801C7AA4 = t1;
    t2 = D_801AF29C[3];
    *(s32 *)(p + 0xC) = t2;
    D_801C7AA8 = t2;
    t3 = D_801AF29C[4];
    *(s32 *)(p + 0x10) = t3;
    D_801C7AAC = t3;
    t4 = D_801AF29C[5];
    *(s32 *)(p + 0x14) = t4;
    D_801C7AB0 = t4;
    t5 = D_801AF29C[6];
    *(s32 *)(p + 0x18) = t5;
    D_801C7AB4 = t5;
}



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x24467BC8\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801C\n\t.word 0x34634000\n\t.word 0x8C447AA4\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801C\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C427AA0\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801C\n\t.word 0x8C437AAC\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801C\n\t.word 0x8C477538\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466F18C\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62F18C\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801C\n\t.word 0xA4437BF8\n\t.word 0x24427BF8\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801C\n\t.word 0x24427BE8\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801D\n\t.word 0xAC450008\n\t.word 0x3C02801C\n\t.word 0x24708608\n\t.word 0x8C447A9C\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801C\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC57AA4\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801C\n\t.word 0x8C437AB0\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801C\n\t.word 0x8C437AB4\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C427AB4\n\t.word 0x8CC57AA4\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801C\n\t.word 0xAC437B48\n\t.word 0x8C840004\n\t.word 0x3C02801C\n\t.word 0xAC437AC8\n\t.word 0xA0A000D0\n\t.word 0x8CC37AA4\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0xA0408984\n\t.word 0x240200FF\n\t.word 0xA0628985\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} FileStruct;

void func_801A0500(void) {
    extern u8 D_801C8788[];
    extern u8 D_801C8848[];
    extern s16 *D_801C7AA4;
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32);
    extern void *SetDefDrawEnv(void *, s32, s32, s32, s32);
    extern void *SetDefDispEnv(void *, s32, s32, s32, s32);

    if (((FileStruct *)D_801C7AA4)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((FileStruct *)D_801C7AA4)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801C8788, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801C8788 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C8848, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C8848 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801C8788 + 0x74) = 1;
        *(u8 *)(D_801C8788 + 0x18) = 1;
        *(u16 *)(D_801C8848 + 0x1E) = 8;
        *(u16 *)(D_801C8848 + 0xA) = 8;
        *(u16 *)(D_801C8848 + 0x22) = 0xE0;
        *(u16 *)(D_801C8848 + 0xE) = 0xE0;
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
    extern func_801A0608_State *D_801C7AA4__st __asm__("D_801C7AA4");
    extern func_801A0608_Shorts D_801C7BF8;
    extern func_801A0608_Longs D_801C7BE8;
    s32 control;
    s32 flags;

    flags = D_801C7AA4__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801C7AA4__st->unk40;
        if (control & 0x8000) {
            D_801C7BF8.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801C7BF8.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801C7BF8.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801C7BF8.unk0 += 0x20;
        }
        if (control & 4) {
            D_801C7BF8.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801C7BF8.unk4 += 0x20;
        }
        if (control & 1) {
            D_801C7BE8.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801C7BE8.unk8 += 0x20;
        }
    }
    flags = D_801C7AA4__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801C7AA4__st->unk40;
        if (control & 0x8000) {
            D_801C7BE8.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801C7BE8.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801C7BE8.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801C7BE8.unk4 += 0x100;
        }
        if (control & 1) {
            D_801C7BE8.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801C7BE8.unk8 += 0x100;
        }
        if (control & 4) {
            D_801C7BE8.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801C7BE8.unk8 += 0x10;
        }
    }
}

s32 func_801A0850(void) {
    extern s16 * D_801C7AA4;
    return (*(u8 *)((u8 *)((u8 *)D_801C7AA4) + 0x61)) & 1;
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
extern func_801A0868_S60 *D_801C7AA0__801A0868 __asm__("D_801C7AA0");
extern func_801A0868_S64 *D_801C7AA4__801A0868 __asm__("D_801C7AA4");
extern func_801A0868_Slot *volatile D_801C7ABC__801A0868 __asm__("D_801C7ABC");
extern void func_800C4764(u8 *, s32, s32);

void func_801A0868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_801A0868_Slot *cur asm("v1");
    table = D_801C7AA4__801A0868->unkC4;
    offset = (D_801C7AA0__801A0868->unk4A >> 9) * 4;
    cur = D_801C7ABC__801A0868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801C7ABC__801A0868 = (func_801A0868_Slot *)((u8 *)D_801C7ABC__801A0868 + 4);
}

void func_801A08D8(void) {
    extern u8 D_801C8984;
    extern u8 *D_801C7AA0;
    extern s16 *D_801C7AA4;
    extern s32 D_801C7ABC;
    extern u8 D_800F1B7C;
    extern u8 *D_801C7AB8;
    extern s32 func_801A0B44(s32);
    extern void func_800C49A8(s32, s32, s32);
    s32 v;

    if (D_801C8984 != 0) goto block_2;
    {
        u8 **pp60 = &D_801C7AA0;
        u8 *p60;
        s32 p64;
        s32 a1val;

        v = func_801A0B44(*(u16 *)(*pp60 + 0x4A) >> 9 & 0xF);
        p64 = (s32)D_801C7AA4;
        p60 = *pp60;
        a1val = p64 + 0xA3;
        if (*(u16 *)(p60 + 0x4A) & 0x8000) {
            D_800F1B7C = 0;
        }
        func_800C49A8(v, a1val, v);
        D_801C7ABC += 2;
    }
    return;
block_2:
    *(s16 *)(D_801C7AA0 + 0x3E) = *(u16 *)(D_801C7AB8 + 0xC8);
}

void func_801A098C(void) {
    extern u8 *D_801C7AA0;
    extern s32 D_801C7ABC;

    if (*(u8 *)((u8 *)D_801C7AA4 + 0xA3) == 0) {
        *(s16 *)((u8 *)D_801C7AA0 + 0x3E) = *(u16 *)((u8 *)D_801C7AB8 + 0xC8);
        return;
    }
    D_801C7ABC += 2;
}

void func_801A09DC(void) {
    extern u8 *D_801C7AA0;
    extern s32 D_801C7ABC;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801C7AA0 + 0x4A) >> 9);
    D_801C7ABC += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801C7AA0;
    extern s32 D_801C7ABC;
    s32 v = *(u16 *)(D_801C7AA0 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801C7ABC += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

void func_801A0A74(void) {
    extern u8 *D_801C7AA0;
    extern s32 D_801C7ABC;
    extern void sndCmdC1(s32, s32, s32);
    void func_8009B0F8(s32);
    s32 v = *(s16 *)(D_801C7ABC + 2);

    if (*(u16 *)(D_801C7AA0 + 0x4A) & 0x8000) {
        sndCmdC1(0, v, 0);
    } else {
        func_8009B0F8(v);
    }
    D_801C7ABC += 4;
}

void func_801A0AD8(void) {
    extern void sndDisableReverb(s32);
    extern u8 *D_801C7AA0;
    extern s32 D_801C7ABC;
    extern void sndEnableReverb(s32);

    if (*(u16 *)(D_801C7AA0 + 0x4A) & 0x8000) {
        sndDisableReverb(2);
        sndDisableReverb(3);
    } else {
        sndEnableReverb(2);
        sndEnableReverb(3);
    }
    D_801C7ABC += 2;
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

extern func_801A0B44_State *D_801C7AA4__b44 __asm__("D_801C7AA4");
extern s32 D_801C7538__b44[] __asm__("D_801C7538");

s32 func_801A0B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801C7AA4__b44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801C7538__b44[value];
    base = p + ((func_801A0B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_801A0B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801C7AA4__b44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E037AA4\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801C\n\t.word 0x8C637AA0\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E027AA4\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801C\n\t.word 0x8C437AB0\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E037AA4\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E027AA4\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801C\n\t.word 0x8C837AA0\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D7AA0\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801C\n\t.word 0xADA30038\n\t.word 0xAC4A7C48\n\t.word 0x8D890004\n\t.word 0x244B7C48\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801C\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801C\n\t.word 0xAD63001C\n\t.word 0x244B7C08\n\t.word 0xAC4A7C08\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E047AA4\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E027AA4\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801C\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E027AA4\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E027AA4\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0C06BA62\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06BBCF\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.L801A0DD8:\n\t.word 0x3C02801C\n\t.word 0x8C427AB0\n\t.word 0x8C637AA0\n\t.word 0xA4400004\n\t.word 0x0C069EF7\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E027AA4\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801C\n\t.word 0x8C427AB4\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

void func_801A0E70(void) {
    extern s32 D_801AF270;
    extern u8 *D_801C7A9C;
    s32 *var_v1 = &D_801AF270;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_801C7A9C + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = &D_801AF270;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_801C7A9C + 0xF0);
            return;
        }
    }
}

void func_801A0EF4(void) {
    extern u8 D_801AF270[];
    extern u8 *D_801C7A9C;
    u32 *p = (u32 *)D_801AF270;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801C7A9C + 0xF0)) { *p = 0; return; } }
}

extern u8 D_801AF270[];

void func_801A0F3C(void) {
    s32 *p = &D_801AF270;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

extern void SystemError(s32, s32);
extern u8 *D_801C7A9C;

void func_801A0F70(u8 *a0) {
    register u8 *p asm("v1");
    register s32 arg asm("a1");
    arg = (s32)a0;
    SystemError(0x6F, arg);
    p = D_801C7A9C;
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
    extern func_801A0FB4_Base *D_801C7AA4__90fb4 __asm__("D_801C7AA4");
    extern func_801A0FB4_SourceC *D_801C7AB4__90fb4 __asm__("D_801C7AB4");
    extern func_801A0FB4_Source94 *D_801C7AAC__90fb4 __asm__("D_801C7AAC");
    func_801A0FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_801A0FB4_Entry *)((arg0 << 8) + D_801C7AA4__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801C7AB4__90fb4->unkC;
    entry->fields.unkCA = D_801C7AB4__90fb4->unkE;
    entry->fields.unk9A = D_801C7AAC__90fb4->unk1C;
}

extern u8 D_801C7AC8[];
extern s16 D_801C8448[];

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
    v0 = (s32)D_801C7AC8;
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
    v0 = (s32)D_801C8448;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801C7AA4;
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

extern u8 D_801C7B48[];
extern u8 D_801C7B48[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801C7B48);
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


extern u8 D_801C7B48[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801C7B48;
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

extern u8 *D_801C7AB8__b3alias __asm__("D_801C7AB8");
extern u8 *D_801C7AA0__b3alias __asm__("D_801C7AA0");
extern u8 D_801C7B48__b3alias[] __asm__("D_801C7B48");

void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;
    u8 val;

    *(u8 *)(D_801C7AB8__b3alias + 0x1C) = arg0;
    val = *(u8 *)(D_801C7AA0__b3alias + 0x42);
    i = 0;
    base = D_801C7B48__b3alias;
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
    extern func_801A11DC_State *D_801C7AB8__11dc __asm__("D_801C7AB8");
    extern func_801A11DC_Base *D_801C7AA4__11dc __asm__("D_801C7AA4");
    extern s8 D_801C7AC8__11dc[] __asm__("D_801C7AC8");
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
            var_a2 = D_801C7AB8__11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801C7AB8__11dc->unk16;
            goto block_14;
        }
        var_a3 = D_801C7AC8__11dc;
        target = D_801C7AB8__11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801C7AA4__11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801C7AC8__11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801C7AB8__11dc->unk1B;
    }
block_14:
    var_a3 = D_801C7AC8__11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801C7AA4__11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801A11DC_Entry *)D_801C7AA4__11dc->unk90;
block_return:
    return (s32)var_v1;
}

s32 func_801A1324__impl(void) __asm__("func_801A1324");
s32 func_801A1324__impl(void) {
    register s32 a0r __asm__("a0");
    register s32 v1r __asm__("v1");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a0,2\n"
        "	lui	$v0,0x801c\n"
        "	lui	$v1,0x801d\n"
        "	lw	$v0,31416($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a1,$v1,-31672\n"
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
        "	lui	$v0,0x801c\n"
        "	addiu	$a0,$a0,2\n"
        "	slti	$v0,$a0,128\n"
        "	bne $2,$0,.Lfunc_801A1324_16\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801c\n"
        "	li	$a0,126\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A1324_26:\n"
        "	lw	$v0,31416($v0)\n"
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
        "	lui	$v0,0x801c\n"
        "	addiu	%1,$v0,31816\n"
        : "+r"(a0r), "+r"(v1r) : : "memory");
    return a0r + v1r;
}
__asm__(".set\treorder");

extern u8 *func_801A11DC__801a13b4(s32) __asm__("func_801A11DC");
extern u16 D_801C8448__801a13b4[] __asm__("D_801C8448");
extern u8 D_801C7C48__801a13b4[] __asm__("D_801C7C48");
extern s16 D_800FA500__801a13b4 __asm__("D_800FA500");
void *func_801A13B4__impl(s32 arg0) __asm__("func_801A13B4");
void *func_801A13B4__impl(s32 arg0) {
    u8 *head = func_801A11DC__801a13b4(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801C8448__801a13b4;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801C7C48__801a13b4;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_800FA500__801a13b4;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x24458608\n\t.word 0x3C02801C\n\t.word 0x8C427A9C\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801C\n\t.word 0x8EB07A9C\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA57A9C\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801C\n\t.L801A1574:\n\t.word 0x3C02801C\n\t.word 0x8C457A9C\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801C\n\t.L801A158C:\n\t.word 0x8C427A9C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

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

extern s16 * D_801C7AA4;
s32 func_801A1604(s32 arg0) {
    s32 old = *(s32 *)((u8 *)D_801C7AA4 + 0x74);
    if (arg0 & 3) {
        arg0 += 4;
        arg0 &= ~3;
    }
    *(s32 *)((u8 *)D_801C7AA4 + 0x74) = old + arg0;
    return old;
}

void func_801A1638(void) {
    extern s16 * D_801C7AA4;
    extern u8 * D_801C7A9C;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801C7AA4) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801C7A9C) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801C7AA4) + 0x74)) = var_v1;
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

extern func_801A16FC_State *D_801C7AA4__16FC __asm__("D_801C7AA4");
extern u32 D_801C7538__16FC[] __asm__("D_801C7538");

u8 *func_801A16FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = D_801C7AA4__16FC->unkAC + arg0;
    p = (u8 *)D_801C7538__16FC[*p];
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
    extern u8 *D_801C7A9C__1768 __asm__("D_801C7A9C");
    extern u8 *D_801C7AA4__1768 __asm__("D_801C7AA4");
    extern s32 D_801C7538__1768[] __asm__("D_801C7538");
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801C7AA4__1768 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801C7538__1768);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801C7A9C__1768 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}

void func_801A17B8(s32 arg0) {
    extern u8 *p17B8_b5 __asm__("D_801C7AB8");
    extern u8 *q17B8_b5 __asm__("D_801C7A9C");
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

extern u8 *D_801C7AAC;
extern u8 D_801C8708[];
u8 *func_801A18C4(void) {
    u8 *p = D_801C7AAC;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801C8708;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801C7AA4;
extern void func_800BB024(s32,s32);
s32 func_801A18F0(s32 x, s32 y) {
    u8 *p=(u8*)D_801C7AA4; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

s32 func_801A1938__impl(void) __asm__("func_801A1938");
s32 func_801A1938__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$t1,$a0\n"
        "	lui	$t0,0x801c\n"
        "	lui	$a0,0x801d\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,-30968\n"
        "	lw	$v1,31404($t0)\n"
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
        "	lw	$v0,31404($t0)\n"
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

extern u32 D_801C7538[];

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

    __asm__("lui $2, %%hi(D_801C7AA4)\n\t"
            "lui $3, %%hi(D_801C7A9C)\n\t"
            "lw $7, %%lo(D_801C7AA4)($2)\n\t"
            "lw $6, %%lo(D_801C7A9C)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801C7538;
    v = *(u8 *)(*(u8 **)(actor + 0xA4) + arg0);
    idx = v & 0x7F;
    __asm__("" : "+r"(idx), "+r"(tableBase));
    *(u32 *)(dest + 0xF8) = v & 0x80;
    __asm__("" ::: "memory");
    __asm__("sll $2,%1,2\n\t"
            "addu $2,$2,%2\n\t"
            "lw %0,0($2)"
            : "=r"(entry) : "r"(idx), "r"(tableBase));
    base = *(s32 *)(entry + 0x14) + entry;
    mask = 0xFF0000;
    __asm__("" : "+r"(base), "+r"(mask));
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
        __asm__("lhu $2,0(%1)\n\t"
                "lhu $3,2(%1)\n\t"
                "andi $2,$2,0xFC0\n\t"
                "srl $8,$2,6\n\t"
                "andi $3,$3,0x100\n\t"
                "sll $3,$3,16\n\t"
                "sra $3,$3,20\n\t"
                "lui $2,%%hi(D_801C7AB8)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2,%%lo(D_801C7AB8)($2)\n\t"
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
    extern u32 D_801C7538__91AA8[] __asm__("D_801C7538");
    extern func_801A1AA8_Dest *D_801C7A9C__91AA8 __asm__("D_801C7A9C");
    extern func_801A1AA8_State *D_801C7AA4__91AA8 __asm__("D_801C7AA4");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801C7AA4__91AA8->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801C7538__91AA8[temp_a3];
    temp_v1 = temp_v0 + ((func_801A1AA8_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_801A1AA8_Data *)temp_v0)->unk0;
    D_801C7A9C__91AA8->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801C7A9C__91AA8->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801C7AA4__91AA8->unk9C);
}

extern u8 *D_801C7AA4__801A1B14 __asm__("D_801C7AA4");
extern u8 *D_801C7A9C__801A1B14 __asm__("D_801C7A9C");
extern u8 *D_801C7AB8__801A1B14 __asm__("D_801C7AB8");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
void func_801A1B14(s32 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801C7AA4)\n"
                     "\tlw $2,%%lo(D_801C7AA4)($2)\n"
                     "\tlui $7,%%hi(D_801C7AA4)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801C7A9C)\n"
                     "\tlw $8,%%lo(D_801C7A9C)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801C7AB8)($7)\n"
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

extern s16 * D_801C7AA4;
s32 func_801A1B8C(s32 arg0) {
    u16 *p = (u16 *)((arg0 << 3) + *(u32 *)((u8 *)D_801C7AA4 + 0x9C));
    return ((p[0] & 0x3F0) >> 4) | ((p[1] & 0x1FF) << 6);
}

extern u8 *D_801C7A9C__c1f0c __asm__("D_801C7A9C");
extern void func_801A19E4__c1f0c(void) __asm__("func_801A19E4");
void func_801A1BC4(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_801A19E4__c1f0c();
    state = D_801C7A9C__c1f0c;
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

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801C\n\t.word 0x8C437A9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801C\n\t.word 0x8C437A9C\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

typedef union func_801A1DC4_U4 { s32 w; u16 h[2]; u8 b[4]; } func_801A1DC4_U4;
typedef struct {
    u8 pad_F0[240];
    func_801A1DC4_U4 uF0;
    func_801A1DC4_U4 uF4;
    u8 pad_FC[4];
    func_801A1DC4_U4 uFC;
} func_801A1DC4_State;

void func_801A1DC4(void) {
    extern func_801A1DC4_State *D_801C7A9C__1dc4 __asm__("D_801C7A9C");
    register u32 col asm("a2") = D_801C7A9C__1dc4->uF0.w;
    register s32 factor asm("v0") = D_801C7A9C__1dc4->uF4.w;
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
    temp_lo = gsrc * D_801C7A9C__1dc4->uF4.w;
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
    temp_lo = bsrc * D_801C7A9C__1dc4->uF4.w;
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
    D_801C7A9C__1dc4->uFC.w = r | g | b | col;
}

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801C\n\t.word 0x8C837A9C\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C837A9C\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C827A9C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801C\n\t.L801A1F88:\n\t.word 0x8C427A9C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801C\n\t.L801A1FD4:\n\t.word 0x8C427A9C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C427A9C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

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
    extern u8 *D_801C7A9C;
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = *(s32 *)(D_801C7A9C + 0xF0);
    if (var_a2 >= 0x100) { var_a2 = 0xFF; } else if (var_a2 < 0) { var_a2 = 0; }
    var_a1 = *(s32 *)(D_801C7A9C + 0xF4);
    if (var_a1 >= 0x100) { var_a1 = 0xFF; } else if (var_a1 < 0) { var_a1 = 0; }
    var_v1 = *(s32 *)(D_801C7A9C + 0xF8);
    if (var_v1 >= 0x100) { var_v1 = 0xFF; } else if (var_v1 < 0) { var_v1 = 0; }
    *(s32 *)(D_801C7A9C + 0xF8) = var_v1;
    *(s32 *)(D_801C7A9C + 0xF0) = var_a2;
    *(s32 *)(D_801C7A9C + 0xF4) = var_a1;
    *(s32 *)(D_801C7A9C + 0xFC) = var_a2 | (var_a1 << 8) | (var_v1 << 16);
}

void func_801A218C(void) {
}

s32 func_801A2194(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801C7A9C;
    extern s32 SquareRoot0(s32);
    extern s32 ratan2(s32, s32);

    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);
    *(s32 *)(D_801C7A9C + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

void *func_801A21F8(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_G1_21F8 __asm__("D_801C7A9C");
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
extern u8 *D_801C7A9C;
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

    p = D_801C7A9C;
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
extern u8 *D_801B8A94__t247c __asm__("D_801C7A9C");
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

s32 func_801A247C(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 temp_v0;

    *(s32 *)(D_801C7A9C + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C7A9C + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C7A9C + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_801A247C((s16 *)(D_801C7A9C + 0xF0), arg2);
    *(s32 *)(D_801C7A9C + 0xF0) = -arg0[0];
    *(s32 *)(D_801C7A9C + 0xF4) = -arg0[1];
    *(s32 *)(D_801C7A9C + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801C7A9C + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_801A26E8(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801C7A9C;
    extern s32 func_801A2194(s32, s32, s32, s32);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801C7A9C + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C7A9C + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C7A9C + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801C7A9C + 0xF4) = ~*(s32 *)(D_801C7A9C + 0xF4) + 1;
    }
    *(s32 *)(D_801C7A9C + 0xF8) = ~*(s32 *)(D_801C7A9C + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801A247C((s16 *)(D_801C7A9C + 0xF0), arg2);
    return var_s0;
}

extern u8 D_801C8986__b222 __asm__("D_801C8986");
extern u8 D_801C8988__b222[] __asm__("D_801C8988");
extern void func_800BB024__b222(u16 *, s32) __asm__("func_800BB024");
extern void func_800BB0DC__b222(u16 *, s32) __asm__("func_800BB0DC");

void func_801A2818(void *arg0, s32 arg1) {
    u8 *temp = D_801C8988__b222 + ((D_801C8986__b222 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB024__b222((u16 *)temp, arg1);
    D_801C8986__b222++;
}

void func_801A2894(void *arg0, s32 arg1) {
    u8 *temp = D_801C8988__b222 + ((D_801C8986__b222 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB0DC__b222((u16 *)temp, arg1);
    D_801C8986__b222++;
}

void func_801A2910(void *arg0, s32 arg1, s32 arg2) {
    extern u8 D_801C8986;
    extern u8 D_801C8988[];
    void func_800BB140(u16 *, s32, s32, void *);
    u8 *temp = D_801C8988 + ((D_801C8986 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801C8986++;
}

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801C7AB8 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C7AB8 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801C7AB8 + 0x94;
}


extern u8 *D_801C7AB8__a2a48 __asm__("D_801C7AB8");
extern u8 *D_801C7A9C__a2a48 __asm__("D_801C7A9C");
void func_801A2A48(void) {
    extern void *func_801A13B4(u16);
    extern void ScaleMatrix__2a48(void *, void *) __asm__("ScaleMatrix");
    u8 *v0 = func_801A13B4(*(u16 *)(D_801C7AB8__a2a48 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C7AB8__a2a48 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801C7AB8__a2a48;
        u8 *p = D_801C7A9C__a2a48;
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
    u8 *v0 = func_801A13B4(*(u16 *)(D_801C7AB8 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C7AB8 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *dst = D_801C7A9C + 0xD0;
        u8 *p = D_801C7A9C;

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

__asm__(".globl D_801C7AB8__a2ce8\nD_801C7AB8__a2ce8 = 0x801C7AB8");
__asm__(".globl D_801C7BC8__a2ce8\nD_801C7BC8__a2ce8 = 0x801C7BC8");
__asm__(".globl D_801C7A9C__a2ce8\nD_801C7A9C__a2ce8 = 0x801C7A9C");
extern u8 *D_801C7AB8__a2ce8;
extern u8 *D_801C7A9C__a2ce8;
extern u8 D_801C7BC8__a2ce8[32];

void func_801A2CE8(void) {
    register u8 *m asm("v0");
    register u8 *state asm("a1");
    register u8 *prim asm("s0");
    register u8 *src asm("a2");

    m = func_801A13B4(*(u16 *)(D_801C7AB8__a2ce8 + 0x9C));
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801C7BC8__a2ce8);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    state = D_801C7A9C__a2ce8;
    prim = state + 0xE0;
    src = D_801C7AB8__a2ce8;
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

void func_801A2E54(u8 *arg0, s32 arg1) {
    extern u8 *D_801C7A9C;
    extern u8 *D_801C7AB8;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *m = func_801A13B4(*(u16 *)(D_801C7AB8 + 0x9C));
    u8 *dst;

    SetRotMatrix(m);
    SetTransMatrix(m);
    RotTrans(arg0, D_801C7A9C + 0xF4, D_801C7A9C + 0xD4);
    dst = D_801C7A9C + 0xE0;
    *(s32 *)dst = *(s32 *)m;
    *(s32 *)(dst + 4) = *(s32 *)(m + 4);
    *(s32 *)(dst + 8) = *(s32 *)(m + 8);
    *(s32 *)(dst + 12) = *(s32 *)(m + 12);
    *(s32 *)(dst + 16) = *(s32 *)(m + 16);
    *(s32 *)(D_801C7A9C + 0xDC) = arg1;
    *(s32 *)(D_801C7A9C + 0xD8) = arg1;
    *(s32 *)(D_801C7A9C + 0xD4) = arg1;
    ScaleMatrix(dst, D_801C7A9C + 0xD4);
}

void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801C7A9C;
    extern u8 *D_801C7AB8;
    u8 *temp_v0;

    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801C7AB8 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801C7A9C + 0xF4, D_801C7A9C + 0xC0);
    MulMatrix2(temp_v0, D_801C7A9C + 0xE0);
    *(s32 *)(D_801C7A9C + 0xC8) = arg2;
    *(s32 *)(D_801C7A9C + 0xC4) = arg2;
    *(s32 *)(D_801C7A9C + 0xC0) = arg2;
    ScaleMatrix(D_801C7A9C + 0xE0, D_801C7A9C + 0xC0);
    SetRotMatrix(D_801C7A9C + 0xE0);
    SetTransMatrix(D_801C7A9C + 0xE0);
}

extern u8 *func_801A11DC__b12(void) __asm__("func_801A11DC");
extern u8 *func_801A13B4__b12(u16) __asm__("func_801A13B4");


void func_801A2FF4(void) {
    u8 *p = func_801A11DC__b12();
    u8 *v = func_801A13B4__b12(*(u16 *)(D_801C7AB8 + 0x9C));

    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


extern u8 *D_801C7AB8__b60 __asm__("D_801C7AB8");
extern u8 *D_801C7A9C__b60 __asm__("D_801C7A9C");
extern u8 *D_801C7AA4__b60 __asm__("D_801C7AA4");
extern s32 *D_801C7AC0;

void func_801A30A0(void) {
    u8 *d78 = D_801C7AB8__b60;
    u8 *d5c = D_801C7A9C__b60;
    u8 *d64 = D_801C7AA4__b60;
    s32 *temp_a1;
    s32 arg;
    u8 *v0;

    temp_a1 = *(s32 **)(d78 + 0xD8);
    D_801C7AC0 = temp_a1;
    *(s32 *)(d5c + 0x6C) = *temp_a1;
    *(s32 *)(d5c + 0x64) = *(s32 *)(d64 + 0x7C);
    arg = *(u16 *)(d78 + 0x9C);
    D_801C7AC0 = temp_a1 + 1;
    v0 = func_801A13B4(arg);
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C7AB8__b60 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

void func_801A3184(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801C7AB8 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    __asm__ volatile ("mtc2 $zero, $0; mtc2 $zero, $1");
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801C\n\t.word 0x8CC47AA0\n\t.word 0x3C02801C\n\t.word 0x90830044\n\t.word 0x24427AC8\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801C\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801C\n\t.word 0xA0820042\n\t.word 0x3C02801C\n\t.word 0x8CC37AA0\n\t.word 0x8C447AA4\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA47AB8\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA47AB8\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA27AB8\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x2463F2CC\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.L801A33E4:\n\t.word 0x8C437AA0\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801C7AB8;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801C7AB8;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_801A3460(void) {
    extern s32 func_801A11DC(s16);
    extern u8 *D_801C7AB8;
    s32 ret;

    ret = func_801A11DC(*(s16 *)(*(u8 **)(D_801C7AB8 + 0xA0)));
    *(u16 *)(D_801C7AB8 + 0x94) = *(u16 *)(ret + 0x94);
    *(u16 *)(D_801C7AB8 + 0x96) = *(u16 *)(ret + 0x96);
    *(u16 *)(D_801C7AB8 + 0x98) = *(u16 *)(ret + 0x98);
}

void func_801A34C4(void) {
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
    } func_801A34C4_G20_State;
    extern func_801A34C4_G20_State *D_801CCF78__g20__t34c4 __asm__("D_801C7AB8");
    extern func_801A34C4_G20_State *func_801A11DC__801A34C4(s16) __asm__("func_801A11DC");
    func_801A34C4_G20_State *p;
    s32 a; s32 b; s32 c;
    p = func_801A11DC__801A34C4(*(s16 *)D_801CCF78__g20__t34c4->unkA0);
    a = D_801CCF78__g20__t34c4->unk5E;
    b = D_801CCF78__g20__t34c4->unk62;
    c = D_801CCF78__g20__t34c4->unk66;
    D_801CCF78__g20__t34c4->unk94 = p->unk94 + a;
    D_801CCF78__g20__t34c4->unk96 = p->unk96 + b;
    D_801CCF78__g20__t34c4->unk98 = p->unk98 + c;
}

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E027AB8\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801C\n\t.word 0x8E027AB8\n\t.word 0x8C637A9C\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801C\n\t.word 0x8E047AB8\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463F2CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C427A9C\n\t.word 0x8E037AB8\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin_p5(s32) __asm__("rsin");
extern s32 rcos_p5(s32) __asm__("rcos");
extern s32 func_801A11DC_p5(s16) __asm__("func_801A11DC");

void func_801A3688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC_p5(*(s16 *)(D_801C7AB8 + 0xB0));
    angle = *(s16 *)(D_801C7AB8 + 0x66);
    a = rcos_p5(angle) >> 4;
    a = a * (*(s32 *)(D_801C7AB8 + 0x5C) >> 8);
    *(u16 *)(D_801C7AB8 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin_p5(angle) >> 4;
    a = a * (*(s32 *)(D_801C7AB8 + 0x5C) >> 8);
    extra = *(s16 *)(D_801C7AB8 + 0x62);
    *(u16 *)(D_801C7AB8 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801C7AB8 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801A3758(void) {
}

void func_801A3760(void) {
}

extern u8 *func_801A11DC__3768_222(s16) __asm__("func_801A11DC");

void func_801A3768(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801C7AB8 + 0xA0);
    p = func_801A11DC__3768_222(*(s16 *)(slot + 0));
    q = func_801A11DC__3768_222(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801C7AB8 + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801C7AB8 + 0x5e);
    *(u16 *)(D_801C7AB8 + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801C7AB8 + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801C7AB8 + 0x62);
    *(u16 *)(D_801C7AB8 + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801C7AB8 + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801C7AB8 + 0x66);
    *(u16 *)(D_801C7AB8 + 0x98) = *(u16 *)(p + 0x98) + a + extra;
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

    d = D_801C7AB8;
    temp_a1 = *(s16 *)(d + 0x5E);
    temp_a2 = *(s16 *)(*(u8 **)(d + 0xA0));
    p1 = *(u8 **)(D_801C7AAC + *(u8 *)(d + 0x1B) * 4 + 0x60);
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
    s16 *p = *(s16 **)0x801C7AB8;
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

__asm__(".globl func_801A39B8\nfunc_801A39B8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E227AB8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C12801C\n\t.word 0x8E447A9C\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E237AB8\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C068631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E447A9C\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E427A9C\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C068631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E447A9C\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L801A3AF8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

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

extern s32 D_801C7ABC;

void func_801A3BD0(void) {
    D_801C7ABC += 8;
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

__asm__(".globl func_801A3C10\nfunc_801A3C10:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801C\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C427AA4\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A3C8C:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3D30:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3D44:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A3D58:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A3E20:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A3E38:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A3E5C:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3F28:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3F3C:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A3F50:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A3F64:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A4008:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A4048:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A406C:\n\t.word 0x3C02801C\n\t.word 0x8C427AA4\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

__asm__(".globl func_801A40B0\nfunc_801A40B0:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x3C1E801C\n\t.word 0x3C0B801C\n\t.word 0x8FC57AB8\n\t.word 0x8D647AAC\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90A2001B\n\t.word 0x8CA300C4\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C560060\n\t.word 0x14600037\n\t.word 0x3C10801C\n\t.word 0x2402FFFF\n\t.word 0xACA200C4\n\t.word 0x96C20000\n\t.word 0x96C3001C\n\t.word 0x34421000\n\t.word 0xA6C20000\n\t.word 0x96C20054\n\t.word 0x8E067A9C\n\t.word 0x00431023\n\t.word 0xA4C200C0\n\t.word 0x96C20058\n\t.word 0x96C3001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C2\n\t.word 0x96C2005C\n\t.word 0x96C30020\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C4\n\t.word 0x90A2001B\n\t.word 0x249500D8\n\t.word 0x000210C0\n\t.word 0x02A2A821\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xA4C200D0\n\t.word 0x96A20002\n\t.word 0x24C400D0\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xA4C200D2\n\t.word 0x96A20004\n\t.word 0x24C50060\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x0C01049D\n\t.word 0xA4C200D4\n\t.word 0x8E047A9C\n\t.word 0x0C0101A9\n\t.word 0x24840060\n\t.word 0x3C04801C\n\t.word 0x0C0101CD\n\t.word 0x24847BC8\n\t.word 0x8E067A9C\n\t.word 0x8FC57AB8\n\t.word 0x24C400C0\n\t.word 0x24A500BC\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x3C0B801C\n\t.word 0x3C10801C\n\t.L801A41E0:\n\t.word 0x8D627AAC\n\t.word 0x8FC37AB8\n\t.word 0x8E057A9C\n\t.word 0x245500D8\n\t.word 0x24A50060\n\t.word 0x9062001B\n\t.word 0x247700BC\n\t.word 0x000210C0\n\t.word 0x02A2A821\n\t.word 0x0C01049D\n\t.word 0x02A02021\n\t.word 0x8E067A9C\n\t.word 0x02E02821\n\t.word 0x24C40060\n\t.word 0x0C010121\n\t.word 0x24C60074\n\t.word 0x26D10060\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x8E077A9C\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x24E70060\n\t.word 0x8E037A9C\n\t.word 0x8FC67AB8\n\t.word 0x96A20000\n\t.word 0x8C7200F0\n\t.word 0x8C7300F4\n\t.word 0x94C4008C\n\t.word 0x8C7400F8\n\t.word 0x00441021\n\t.word 0xA46200D0\n\t.word 0xA6C2000C\n\t.word 0x96A20002\n\t.word 0x94C5008E\n\t.word 0x246400D0\n\t.word 0x00451021\n\t.word 0xA46200D2\n\t.word 0xA6C2000E\n\t.word 0x96A20004\n\t.word 0x94C60090\n\t.word 0x24650060\n\t.word 0x00461021\n\t.word 0xA46200D4\n\t.word 0x0C01049D\n\t.word 0xA6C20010\n\t.word 0x8E067A9C\n\t.word 0x02E02821\n\t.word 0x24C40060\n\t.word 0x0C010121\n\t.word 0x24C60074\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x8E077A9C\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x24E70060\n\t.word 0x02C02021\n\t.word 0x24071000\n\t.word 0x3C0B801C\n\t.word 0x8D687AAC\n\t.word 0x8E097A9C\n\t.word 0x8FCA7AB8\n\t.word 0x25080084\n\t.word 0x25350050\n\t.word 0x25250060\n\t.word 0x02A03021\n\t.word 0x8D2200F0\n\t.word 0x8D2300F4\n\t.word 0x00529023\n\t.word 0x00739823\n\t.word 0x8D2300F8\n\t.word 0x9142001B\n\t.word 0x0074A023\n\t.word 0x000210C0\n\t.word 0x01024021\n\t.word 0x95020000\n\t.word 0x95430094\n\t.word 0x00521023\n\t.word 0x00621821\n\t.word 0xA5230050\n\t.word 0xA483001C\n\t.word 0x95020002\n\t.word 0x95430096\n\t.word 0x00531023\n\t.word 0x00621821\n\t.word 0xA4C30002\n\t.word 0xA483001E\n\t.word 0x95020004\n\t.word 0x95430098\n\t.word 0x00541023\n\t.word 0x00621821\n\t.word 0xA4C30004\n\t.word 0x0C0690E6\n\t.word 0xA4830020\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E8 */

__asm__(".globl func_801A4398\nfunc_801A4398:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBE0030\n\t.word 0x249E0060\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFA40038\n\t.word 0xAFA60040\n\t.word 0x94820000\n\t.word 0x8FA80038\n\t.word 0x34420020\n\t.word 0xA5020000\n\t.word 0x3C02801C\n\t.word 0x8C527A9C\n\t.word 0x0C02F108\n\t.word 0x03C02021\n\t.word 0x03C02021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8D020064\n\t.word 0x00000000\n\t.word 0x8C550000\n\t.word 0x00000000\n\t.word 0x26A20010\n\t.word 0x8C430024\n\t.word 0x8C44002C\n\t.word 0x24110001\n\t.word 0xAE4000D0\n\t.word 0x92A20000\n\t.word 0x2473FE0C\n\t.word 0x247601F4\n\t.word 0x2497FE0C\n\t.word 0x0222102A\n\t.word 0x10400025\n\t.word 0x249401F4\n\t.word 0x26B00050\n\t.L801A444C:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x264500D8\n\t.word 0x9602FFF2\n\t.word 0x264600FC\n\t.word 0x0C010339\n\t.word 0xA64200D4\n\t.word 0x864300D8\n\t.word 0x00000000\n\t.word 0x0073102A\n\t.word 0x10400003\n\t.word 0x02C3102A\n\t.word 0x08069127\n\t.word 0x00609821\n\t.L801A4490:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060B021\n\t.L801A449C:\n\t.word 0x864300DC\n\t.word 0x00000000\n\t.word 0x0077102A\n\t.word 0x10400003\n\t.word 0x0283102A\n\t.word 0x08069131\n\t.word 0x0060B821\n\t.L801A44B8:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060A021\n\t.L801A44C4:\n\t.word 0x92A20000\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDE\n\t.word 0x26100030\n\t.L801A44D8:\n\t.word 0x02761021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00028843\n\t.word 0x02D1B023\n\t.word 0x3C10801C\n\t.word 0x26107C48\n\t.word 0x02002021\n\t.word 0x02F41021\n\t.word 0x8FA80040\n\t.word 0x00021FC2\n\t.word 0x95050000\n\t.word 0x00431021\n\t.word 0x00B12821\n\t.word 0x00028843\n\t.word 0xA64500D0\n\t.word 0x95020004\n\t.word 0x0291A023\n\t.word 0xA64000D2\n\t.word 0x00511021\n\t.word 0x0C0101A9\n\t.word 0xA64200D4\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x265000D8\n\t.word 0x02002821\n\t.word 0x265100FC\n\t.word 0x0C010339\n\t.word 0x02203021\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x0C00FB8D\n\t.word 0x24040200\n\t.word 0x0040A821\n\t.word 0x265000B0\n\t.word 0x02009821\n\t.word 0x0220B821\n\t.word 0x00141023\n\t.word 0xA64000B0\n\t.word 0xA6020024\n\t.word 0x00161023\n\t.word 0x02D50018\n\t.word 0xA6000002\n\t.word 0xA6140004\n\t.word 0xA600000A\n\t.word 0xA6160010\n\t.word 0xA6000012\n\t.word 0xA6000014\n\t.word 0xA600001A\n\t.word 0xA6000020\n\t.word 0xA6000022\n\t.word 0xA600002A\n\t.word 0xA6020030\n\t.word 0x00001812\n\t.word 0xA6000032\n\t.word 0xA6000034\n\t.word 0x02950018\n\t.word 0xA600003A\n\t.word 0xA6000040\n\t.word 0xA6000042\n\t.word 0xA6000044\n\t.word 0x00038B03\n\t.word 0x00111823\n\t.word 0xA6110008\n\t.word 0xA6110018\n\t.word 0x00008821\n\t.word 0xA6030028\n\t.word 0xA6030038\n\t.word 0x00004812\n\t.word 0x0009A303\n\t.word 0x00141023\n\t.word 0xA614000C\n\t.word 0xA602001C\n\t.word 0xA602002C\n\t.word 0xA614003C\n\t.L801A4618:\n\t.word 0x02602021\n\t.word 0x02602821\n\t.word 0x02E03021\n\t.word 0x0C010379\n\t.word 0x02E03821\n\t.word 0x26310001\n\t.word 0x2A220009\n\t.word 0x1440FFF8\n\t.word 0x26730008\n\t.word 0x02009821\n\t.word 0x8E640000\n\t.word 0x8E650010\n\t.word 0x8E660020\n\t.word 0x0C0103A9\n\t.word 0x00000000\n\t.word 0x18400029\n\t.word 0x3C028010\n\t.word 0x3C14E100\n\t.word 0x36940040\n\t.word 0x00008821\n\t.word 0x8C56A5E8\n\t.word 0x3C02801C\n\t.word 0x8C427AA4\n\t.word 0x8FA80038\n\t.word 0x26D64064\n\t.word 0x8C52007C\n\t.word 0x8D15002C\n\t.word 0x26500020\n\t.L801A4688:\n\t.word 0x34020008\n\t.word 0xA2420003\n\t.word 0xAE400008\n\t.word 0x02C02021\n\t.word 0x02402821\n\t.word 0xAE14FFE4\n\t.word 0xAE15FFEC\n\t.word 0xAE00FFF4\n\t.word 0xAE00FFFC\n\t.word 0x8E620040\n\t.word 0x26520024\n\t.word 0xAE02FFF0\n\t.word 0x02711021\n\t.word 0x8C420000\n\t.word 0x26230008\n\t.word 0xAE02FFF8\n\t.word 0x30620038\n\t.word 0x02621021\n\t.word 0x8C420000\n\t.word 0x00608821\n\t.word 0x0C013561\n\t.word 0xAE020000\n\t.word 0x2A220040\n\t.word 0x1440FFE8\n\t.word 0x26100024\n\t.word 0x3C02801C\n\t.word 0x8C427AA4\n\t.word 0x00000000\n\t.word 0xAC52007C\n\t.L801A46FC:\n\t.word 0x0C02F108\n\t.word 0x03C02021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A0 */

void func_801A4738(void) {
}

void func_801A4740(void) {
}

void func_801A4748(void) {
}

void func_801A4750(void) {
}

void func_801A4758(void) {
}

typedef struct {
    u8 unk0[0x4C];
    u32 *unk4C;
} func_801A4760_State;

extern func_801A4760_State *D_801C7AA0__4760 __asm__("D_801C7AA0");

void func_801A4760(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801C7AA0__4760->unk4C);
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

void func_801A47C4(void) {
}

void func_801A47CC(void) {
}

void func_801A47D4(void) {
}

void func_801A47DC(void) {
}

void func_801A47E4(void) {
}

void func_801A47EC(void) {
}

void func_801A47F4(void) {
}

void func_801A47FC(void) {
}

void func_801A4804(void) {
}

void func_801A480C(void) {
}

void func_801A4814(void) {
}

void func_801A481C(void) {
}

void func_801A4824(void) {
}

void func_801A482C(void) {
}

void func_801A4834(void) {
}

void func_801A483C(void) {
}

void func_801A4844(void) {
}

void func_801A484C(void) {
}

void func_801A4854(void) {
}

void func_801A485C(void) {
}

void func_801A4864(void) {
}

void func_801A486C(void) {
}

void func_801A4874(void) {
}

void func_801A487C(void) {
}

void func_801A4884(void) {
}

void func_801A488C(void) {
    extern u8 *D_801C7AB8;
    extern s32 D_801C7ABC;
    extern void func_801A1188(s32);
    *(u8 *)(D_801C7AB8 + 0x18) = 0;
    *(u16 *)(D_801C7AB8 + 0x48) = 0;
    func_801A1188(0x4);
    D_801C7ABC += 2;
}

__asm__(".globl func_801A48D0\nfunc_801A48D0:\n\t.word 0x3C02801C\n\t.word 0x8C437AB8\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A4908:\n\t.word 0x3C02801C\n\t.word 0x8C477A9C\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A493C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A4948:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801C\n\t.word 0x8C437A9C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A4968:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A4974:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801C\n\t.word 0x8C437A9C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A4994:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A49A0:\n\t.word 0x00042200\n\t.word 0x3C13801C\n\t.word 0x8E627AA4\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801C\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E027AA0\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x8C427A9C\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E027AA0\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E627AA4\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A4AB8:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A4AD8(void) {
}

void func_801A4AE0(void) {
}

void func_801A4AE8(void) {
}

void func_801A4AF0(void) {
}

extern void *func_801A299C(void);
extern void func_801A4D84(s32);
extern u8 *D_801C7A9C;
extern u8 *D_801C7AB8;
void func_801A4AF8(void) {
    u8 *p=D_801C7A9C, *q=D_801C7AB8;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A299C();
    func_801A4D84(0);
}

void func_801A4B40(void) {
    extern void func_801A2A48(void);
    extern void func_801A4D84(s32);
    extern u8 *D_801C7A9C;
    extern u8 *D_801C7AB8;
    u8 *p=D_801C7A9C, *q=D_801C7AB8;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    func_801A2A48();
    func_801A4D84(0);
}

extern void func_801A4D84__4b88(u8 *) __asm__("func_801A4D84");

void func_801A4B88(void) {
    extern u8 *D_801C7A9C;
    void func_801A2CE8(void);
    u8 **p5C;
    u8 **p78;
    s32 v;
    u8 *a0;

    p5C = &D_801C7A9C;
    p78 = &D_801C7AB8;
    v = *(s32 *)(*p78 + 0xBC);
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
    func_801A4D84__4b88(a0);
}

void func_801A4C10(void) {
    u8 *rot;
    s32 value;
    extern u8 D_801C7C48[];

    SetRotMatrix(D_801C7C48);
    SetTransMatrix(D_801C7C48);
    gte_ldv0(D_801C7AB8 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801C7A9C + 0x20;
    RotMatrix(D_801C7AB8 + 0x8C, rot);
    MulMatrix2(D_801C7C48, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801C7AB8 + 0xB8);
    *(s32 *)(D_801C7A9C + 0x48) = value;
    *(s32 *)(D_801C7A9C + 0x44) = value;
    *(s32 *)(D_801C7A9C + 0x40) = value;
    *(s32 *)(D_801C7A9C + 0x4C) = *(s32 *)(D_801C7AB8 + 0xBC);
    func_801A4D84(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_801A4CF4_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_801A4CF4_Dst;

extern func_801A4CF4_Src *D_801C7AB8__801a4cf4 __asm__("D_801C7AB8");
extern func_801A4CF4_Dst *D_801C7A9C__801a4cf4 __asm__("D_801C7A9C");
extern void func_801A2F20__801a4cf4(void *, void *, s32, s32) __asm__("func_801A2F20");
extern void func_801A4D84__801a4cf4(s32) __asm__("func_801A4D84");

void func_801A4CF4(void) {
    func_801A4CF4_Src *s = D_801C7AB8__801a4cf4;
    u8 *q = (u8 *)D_801C7A9C__801a4cf4 + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_801A2F20__801a4cf4(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801C7A9C__801a4cf4->unk48 = 0;
    D_801C7A9C__801a4cf4->unk44 = 0;
    D_801C7A9C__801a4cf4->unk40 = 0;
    D_801C7A9C__801a4cf4->unk4C = D_801C7AB8__801a4cf4->unkBC;
    func_801A4D84__801a4cf4(0);
}

void func_801A4D7C(void) {
}

__asm__(".globl func_801A4D84\nfunc_801A4D84:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C477AA4\n\t.word 0x8E847A9C\n\t.word 0x8C657AB8\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801C\n\t.word 0x8CA300CC\n\t.word 0x8C427AA0\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E847A9C\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801C\n\t.word 0x8CE77A9C\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A4F78:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A4FFC:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E837A9C\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A5044:\n\t.word 0x85840000\n\t.word 0x8DA27A9C\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5074:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA67A9C\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A50AC:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A50E0:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A5108:\n\t.word 0x1260003F\n\t.word 0x3C02801C\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801C\n\t.word 0x8C427A9C\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A515C:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806945F\n\t.word 0xA4A4FFFE\n\t.L801A5178:\n\t.word 0xA4A3FFFE\n\t.L801A517C:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08069482\n\t.word 0x3C02801C\n\t.L801A51AC:\n\t.word 0x19200016\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A51BC:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069477\n\t.word 0xA4A4FFFE\n\t.L801A51D8:\n\t.word 0xA4A3FFFE\n\t.L801A51DC:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A5204:\n\t.word 0x3C02801C\n\t.L801A5208:\n\t.word 0x8C427A9C\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801C\n\t.word 0x8CE77A9C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5278:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080694B4\n\t.word 0x004E1020\n\t.L801A52C4:\n\t.word 0x080694B4\n\t.word 0x01C01021\n\t.L801A52CC:\n\t.word 0x00021083\n\t.L801A52D0:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08069531\n\t.word 0x3C02801C\n\t.L801A52F0:\n\t.word 0x3C07801C\n\t.word 0x8CE77A9C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A5320:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x080694DF\n\t.word 0x35080002\n\t.L801A5378:\n\t.word 0x35080008\n\t.L801A537C:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x080694E7\n\t.word 0x35080001\n\t.L801A5398:\n\t.word 0x35080004\n\t.L801A539C:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080694F2\n\t.word 0x004E1020\n\t.L801A53BC:\n\t.word 0x080694F2\n\t.word 0x01C01021\n\t.L801A53C4:\n\t.word 0x00021083\n\t.L801A53C8:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08069531\n\t.word 0x3C02801C\n\t.L801A53E0:\n\t.word 0x3C07801C\n\t.word 0x8CE77A9C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A541C:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806952A\n\t.word 0x004E1020\n\t.L801A549C:\n\t.word 0x0806952A\n\t.word 0x01C01021\n\t.L801A54A4:\n\t.word 0x00021083\n\t.L801A54A8:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801C\n\t.L801A54C4:\n\t.word 0x8C427AB8\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801C\n\t.word 0x8C447A9C\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801C\n\t.word 0x8CE77A9C\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A5520:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A5548:\n\t.word 0x3C10801C\n\t.word 0x8E047A9C\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801C\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442F404\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A55C8:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A55D4:\n\t.word 0x2463F314\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E037A9C\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08069552\n\t.word 0xAC62006C\n\t.L801A5604:\n\t.word 0x3C02801C\n\t.word 0x8C427A9C\n\t.word 0x8C637AA4\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A5640(void) {
}

void func_801A5648(void) {
}

void func_801A5650(void) {
}

void func_801A5658(void) {
}

void func_801A5660(void) {
}

void func_801A5668(void) {
}

void func_801A5670(void) {
}

__asm__(".globl func_801A5678\nfunc_801A5678:\n\t.word 0x3C02801C\n\t.word 0x8C427A9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069799\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF7A9C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A56C0:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A5720:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A5818:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_801A583C\nfunc_801A583C:\n\t.word 0x3C02801C\n\t.word 0x8C427A9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069799\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF7A9C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5884:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801A58E4:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A59EC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801A5A10\nfunc_801A5A10:\n\t.word 0x3C02801C\n\t.word 0x8C427A9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069799\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF7A9C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5A58:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L801A5AB8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A5BE0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A5C04(void) {
}

void func_801A5C0C(void) {
}

void func_801A5C14(void) {
}

void func_801A5C1C(void) {
}

void func_801A5C24(void) {
}

void func_801A5C2C(void) {
}

void func_801A5C34(void) {
}

__asm__(".globl func_801A5C3C\nfunc_801A5C3C:\n\t.word 0x3C02801C\n\t.word 0x8C427A9C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069799\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF7A9C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5C84:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A5CF4:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A5DF8:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

void func_801A5E1C(void) {
}

void func_801A5E24(void) {
}

void func_801A5E2C(void) {
}

void func_801A5E34(void) {
}

void func_801A5E3C(void) {
}

void func_801A5E44(void) {
}

void func_801A5E4C(void) {
}

void func_801A5E54(void) {
}

void func_801A5E5C(void) {
}

void func_801A5E64(s32 arg0) {
    extern u8 *D_801C7A9C;
    extern void SetLightMatrix(void *);
    extern void SetColorMatrix(void *);
    extern void SetBackColor(s32, s32, s32);

    *(s32 *)(D_801C7A9C + 0xE0) = 0x1000;
    *(s32 *)(D_801C7A9C + 0xE4) = 0x10000000;
    *(s32 *)(D_801C7A9C + 0xE8) = 0;
    *(s32 *)(D_801C7A9C + 0xEC) = 0x1000;
    *(s32 *)(D_801C7A9C + 0xF0) = 0;
    SetLightMatrix(D_801C7A9C + 0xE0);

    *(s32 *)(D_801C7A9C + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801C7A9C + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801C7A9C + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801C7A9C + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801C7A9C + 0xE0) = 0x10001000;
    *(s32 *)(D_801C7A9C + 0xE4) = 0x1000;
    gte_ldv0(D_801C7A9C + 0xE0);
}

void func_801A5F24(void) {
}

void func_801A5F2C(void) {
}

void func_801A5F34(void) {
}

void func_801A5F3C(void) {
}

void func_801A5F44(void) {
}

void func_801A5F4C(void) {
}

void func_801A5F54(void) {
}

void func_801A5F5C(void) {
}

void func_801A5F64(void) {
}

void func_801A5F6C(void) {
}

void func_801A5F74(void) {
}

void func_801A5F7C(void) {
}

void func_801A5F84(void) {
}

void func_801A5F8C(void) {
}

void func_801A5F94(void) {
}

void func_801A5F9C(void) {
    extern u8 * D_801C7AB8;
    extern u8 D_801C8608;
    u8 *p;
    u8 *base;

    p = D_801C7AB8;
    base = &D_801C8608;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

void func_801A5FD8(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = &D_801C8608;
    base += (*(u8 *)(D_801C7AB8 + 0xDE) & 3) << 5;
    dst = D_801C7A9C + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801C7AB8 + 0xB8) << 4;
    *(s32 *)(D_801C7A9C + 0xF8) = scale;
    *(s32 *)(D_801C7A9C + 0xF4) = scale;
    *(s32 *)(D_801C7A9C + 0xF0) = scale;
    ScaleMatrix(dst, D_801C7A9C + 0xF0);
    SetRotMatrix(dst);
}

void func_801A6080(void) {
}

void func_801A6088(void) {
}

void func_801A6090(void) {
}

void func_801A6098(void) {
    extern u8 *D_801C7AB8;
    extern u8 *D_801C7A9C;
    extern void *func_801A13B4(u16);
    extern void RotMatrix(void *, void *);
    extern s32 MulMatrix2(s32, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    u8 *temp_s2, *temp_a0, *temp_s1;
    s32 temp_s0;

    temp_s2 = D_801C7A9C;
    temp_s0 = (s32)func_801A13B4(*(u16 *)(D_801C7AB8 + 0x9C));
    temp_a0 = temp_s2 + 0xC0;
    temp_s1 = D_801C7A9C + 0xE0;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801C7AB8 + 0x8C) << 4;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801C7AB8 + 0x8E) << 4;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801C7AB8 + 0x90);
    RotMatrix(temp_a0, temp_s1);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_801A6154(void) {
    void *func_801A1440(u8 *, s32, u8 *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801C7A9C;
    temp_v0 = func_801A13B4(*(u16 *)(D_801C7AB8 + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801C7AB8 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801C7AB8 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801C7AB8 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801C7AB8 + 0x90);
    temp_v0_2 = func_801A1440(temp_a0, 1, D_801C7AB8);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

extern u8 *D_801C7AB8;
extern u8 *D_801C7A9C;
int RotMatrix(void *, void *);
int MulMatrix2(void *, void *);
void ScaleMatrix(void *, void *);
void SetRotMatrix(void *);

void func_801A6208(void) {
    u8 *q = D_801C7A9C;
    u8 *p = D_801C7AB8;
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
    t = (s32)(&D_801C8608 + ((*(u8 *)(p + 0xDE) & 3) << 5));
    RotMatrix(a0, s0);
    MulMatrix2((void *)t, s0);
    ScaleMatrix(s0, q + 0xD0);
    SetRotMatrix(s0);
}

__asm__(".globl func_801A62C0\nfunc_801A62C0:\n\t.word 0x3C07801C\n\t.word 0x8CE27AA0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801C\n\t.word 0x3C02801C\n\t.word 0x8C457AB8\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE27AA0\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C437A9C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08069921\n\t.word 0xAC620000\n\t.L801A639C:\n\t.word 0x14820005\n\t.word 0x3C02801C\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A63B0:\n\t.word 0x3C02801C\n\t.L801A63B4:\n\t.word 0x8C437AB8\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801C\n\t.L801A63C4:\n\t.word 0x8E227AB8\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E237AB8\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x2463F418\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E237AB8\n\t.word 0x8C447A9C\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C069927\n\t.word 0xAC82009C\n\t.L801A6484:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A649C\nfunc_801A649C:\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C837A9C\n\t.word 0x8C427AA4\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801C\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A64F0:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F027A9C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069959\n\t.word 0x00591025\n\t.L801A6514:\n\t.word 0x8E037AB8\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F027A9C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069959\n\t.word 0x00591025\n\t.L801A6544:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A6564:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A65C4:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A6614:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F027A9C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F027A9C\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F087A9C\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E027AB8\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x080699E3\n\t.word 0x3045FFFF\n\t.L801A6780:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A678C:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x080699F4\n\t.word 0x256B0028\n\t.L801A67B4:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A67D0:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A67E0:\n\t.word 0x3C02801C\n\t.word 0x8C427AA4\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A6800(void) {
}

void func_801A6808(void) {
}

typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    u8 pad8[8];
    s16 f10;
    s16 pad12;
    s32 f14;
    s32 f18;
    u8 pad1C[0x24];
    s32 f40;
    u8 pad44[0xC];
} SpawnEnt__b14_53;

extern void func_801A1188__b14_53(s32) __asm__("func_801A1188");
extern u8 *D_801C7AB8__b14_53 __asm__("D_801C7AB8");
extern u8 *D_801C7ABC__b14_53 __asm__("D_801C7ABC");
extern u8 *func_801A1604__b14_53(s32) __asm__("func_801A1604");

void func_801A6810(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    SpawnEnt__b14_53 *e;

    n = *(s16 *)(D_801C7ABC__b14_53 + 2);
    p = func_801A1604__b14_53(n * 0x50 + 0x10);
    e = (SpawnEnt__b14_53 *)p;
    *(u32 *)(D_801C7AB8__b14_53 + 0xB8) = (u32)p;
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
    func_801A1188__b14_53(6);
    D_801C7ABC__b14_53 += 4;
}


__asm__(".globl func_801A68BC\nfunc_801A68BC:\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801C\n\t.word 0x8E027ABC\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C637AA4\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801C\n\t.word 0x8E027ABC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08069A4C\n\t.word 0xAE027ABC\n\t.L801A6928:\n\t.word 0x3C02801C\n\t.word 0x8C487AB8\n\t.L801A6930:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6958:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6970:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801C\n\t.word 0x8C427ABC\n\t.word 0x3C03801C\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C637A9C\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A69D0:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801C\n\t.word 0x8C437AB8\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801C\n\t.L801A6A50:\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627ABC\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A6A74\nfunc_801A6A74:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E827AA0\n\t.word 0x8E237A9C\n\t.word 0x8E047AB8\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E237A9C\n\t.word 0x8E047AB8\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801C\n\t.word 0x3C02801B\n\t.word 0x2456F444\n\t.word 0x24B10058\n\t.L801A6B30:\n\t.word 0x8E437A9C\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E827AA0\n\t.word 0xAEB07ABC\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08069B7E\n\t.word 0x00000000\n\t.L801A6B9C:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08069B0E\n\t.word 0xA630FFBA\n\t.L801A6BC0:\n\t.word 0x8EA27ABC\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E827AA0\n\t.word 0x2463F458\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E847AA0\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E427A9C\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA37ABC\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A6C38:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A6CF4:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A6D00:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A6D20:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A6D2C:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A6D4C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A6D58:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E427A9C\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A6D94:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A6DDC:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A6DF4:\n\t.word 0xAE22FFC0\n\t.L801A6DF8:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E427A9C\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E427A9C\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E427A9C\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801D\n\t.word 0x24848608\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A6EA0:\n\t.word 0x8E437A9C\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C069927\n\t.word 0xAC62009C\n\t.L801A6ED4:\n\t.word 0x8E437A9C\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A6EF4:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

void func_801A6F20(void) {
    extern u8 *D_801C7A9C;
    u8 *p = D_801C7A9C;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}

extern s32 rsin(s32);
extern s32 rcos(s32);
void func_801A6F70(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801C7A9C + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801C7A9C + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801C7A9C + 0x38);
    *(s16 *)(D_801C7A9C + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801C7A9C + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801C7A9C + 0x3C);
}

__asm__(".globl func_801A7034\nfunc_801A7034:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x8E437A9C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E437A9C\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A70F0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7108:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E447A9C\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7174:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A718C:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E447A9C\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801C7A9C;
extern u8 * D_801C7AA0;
extern s32 D_801C7ABC;
void func_801A71E8(void) {
    u8 *p; u8 *q; u8 *r; u16 v;
    p = D_801C7A9C; q = D_801C7AA0;
    r = *(u8 **)(p + 0x44);
    *(u16 *)(r + 0x0) = 0;
    v = *(u16 *)(p + 0x24);
    D_801C7ABC = 0;
    *(u16 *)(q + 0x3E) = v;
    *(u32 *)(r + 0x30) = 0;
    *(u32 *)(r + 0x8) = 0;
}

extern u8 *D_801C7AA0;
extern s32 D_801C7ABC;
void func_801A7220(void) {
    u8 *p = D_801C7AA0;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C7ABC += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801C7ABC;
void func_801A724C(void) {
    D_801C7ABC += *(s16 *)(D_801C7ABC + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801C7AA0");
extern u8 *D_801CCF5C__t6514 __asm__("D_801C7A9C");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_801A1674");
extern s32 D_801CCF7C__t6514 __asm__("D_801C7ABC");

void func_801A726C__impl(void) __asm__("func_801A726C");
void func_801A726C__impl(void) {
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


void func_801A72D0__impl(void) __asm__("func_801A72D0");
extern u8 *D_801C7A9C__a9040 __asm__("D_801C7A9C");
extern u8 *D_801C7AA0__a9040 __asm__("D_801C7AA0");
extern s32 D_801C7ABC__a9040 __asm__("D_801C7ABC");

void func_801A72D0__impl(void) {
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

    var_t0 = *(u16 *)((u8 *)D_801C7AA0__a9040 + 0x4A);
    temp_v1 = var_t0 & 0x300;
    temp_a0 = *(s32 *)((u8 *)D_801C7A9C__a9040 + 0x44);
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
    temp_v0 = D_801C7ABC__a9040;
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
    D_801C7ABC__a9040 = (s32)var_a2;
}

void func_801A7394(void) {
    extern u8 *BITS_pA53 __asm__("D_801C7AA0");
    extern u8 *BASE_pA53 __asm__("D_801C7A9C");
    extern s16 *SCRIPT_pA53 __asm__("D_801C7ABC");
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

void func_801A74CC(void) {
    extern u8 *D_801C7A9C;
    extern u8 *D_801C7AA0;
    extern s32 D_801C7ABC;
    s32 i = 0;
    u16 *p = (u16 *)(D_801C7ABC + 2);
    u8 *base = *(u8 **)(D_801C7A9C + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801C7AA0 + 0x4A);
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
    D_801C7ABC = (s32)p;
}

extern u8 D_801AF444[];
void func_801A7548(void) {
    u8 *p = *(u8 **)(D_801C7A9C + 0x44);
    u16 v;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    ((void (**)(void))D_801AF444)[*(s8 *)(p + 0x37)]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801C7A9C + 0xA0) + *(u16 *)(D_801C7A9C + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801C7A9C + 0xA2);
    v = *(u16 *)(D_801C7A9C + 0xA4) + *(u16 *)(D_801C7A9C + 0x3C);
    D_801C7ABC += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801C7A9C;
extern s32 D_801C7ABC;
void func_801A75F0(void) {
    *(u8 *)(*(u8 **)(D_801C7A9C + 0x44) + 0x37) = 2;
    D_801C7ABC += 2;
}

extern u8 * D_801C7A9C;
extern u8 * D_801C7AB8;
extern s32 D_801C7ABC;
void func_801A7620(void) {
    u8 *p, *q, *r;
    u16 v;
    p = *(u8 **)(D_801C7A9C + 0x44);
    *(p + 0x37) = 3;
    r = D_801C7AB8;
    q = ((u8 *)D_801C7ABC);
    v = *(u16 *)(q + 2);
    ((u8 *)D_801C7ABC) = q + 4;
    *(u16 *)(r + 0xB6) = v;
}

extern u8 *D_801C7AA0__cae1c __asm__("D_801C7AA0");
extern u8 *D_801C7A9C__cae1c __asm__("D_801C7A9C");
extern u8 *D_801C7AB8__cae1c __asm__("D_801C7AB8");
extern u8 *D_801C7ABC__cae1c __asm__("D_801C7ABC");
extern s32 func_801A1768__cae1c(s32) __asm__("func_801A1768");
extern s32 func_801A1768__cae1c(s32);
void func_801A7658(void) {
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

    mode = *(u16 *)(D_801C7AA0__cae1c + 0x4A);
    gp = &D_801C7A9C__cae1c;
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
    baseA = &D_801C7ABC__cae1c;
    v1 = *(u16 *)(D_801C7AB8__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_801A76F8(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C7A9C + 0x44);
    dst[0x38] = *(u16 *)(D_801C7AA0 + 0x4A) >> 8;
    v = *(u16 *)(D_801C7ABC + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801C7ABC = D_801C7ABC + 4;
}
; /* 0x54 */

void func_801A774C(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C7A9C + 0x44);
    dst[0x3C] = *(u16 *)(D_801C7AA0 + 0x4A) >> 8;
    v = *(u16 *)(D_801C7ABC + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801C7ABC = D_801C7ABC + 4;
}
; /* 0x54 */

void func_801A77A0(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801C7A9C)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801C7ABC)\n"
                     "\tlw $2,%%lo(D_801C7ABC)($17)\n"
                     "\tlw $3,%%lo(D_801C7A9C)($3)\n"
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
                     "\tlw $3,%%lo(D_801C7ABC)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801C7ABC)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_801A7818(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801C7ABC;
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
} func_801A7874_Flags;

typedef struct {
    u8 pad0[0x44];
    u8 *ptr44;
} func_801A7874_Holder;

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
} func_801A7874_Record;

typedef struct {
    u32 unk0;
    u16 unk4;
} func_801A7874_Entry;

extern u8 *D_801C7AA0__801A7874 __asm__("D_801C7AA0");
extern u8 *D_801C7A9C__801A7874 __asm__("D_801C7A9C");
extern u8 *D_801C7ABC__801A7874 __asm__("D_801C7ABC");
extern s32 func_801A16CC(s32);

void func_801A7874(void) {
    s32 index = ((func_801A7874_Flags *)D_801C7AA0__801A7874)->unk4A >> 8;
    func_801A7874_Record *rec = (func_801A7874_Record *)((func_801A7874_Holder *)D_801C7A9C__801A7874)->ptr44;
    func_801A7874_Entry *entry;

    if (index & 0x80) {
        index = func_801A16CC(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_801A7874_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801C7ABC__801A7874 += 2;
    rec->unk34 = entry->unk4;
}

extern s32 D_801C7ABC___801a7908 __asm__("D_801C7ABC");
extern u8 *D_801C7A9C___801a7908 __asm__("D_801C7A9C");
void func_801A7908(void) {
    u8 *p = D_801C7A9C___801a7908;

    D_801C7ABC___801a7908 += 2;
    *(u16 *)(*(u8 **)(p + 0x44) + 0x34) = 0x7F80;
}

extern u8 *func_801A11DC__s222(s16) __asm__("func_801A11DC");
extern s32 func_801A1674__s222(s16) __asm__("func_801A1674");
extern u8 *D_801C7A9C__s222 __asm__("D_801C7A9C");
extern u8 *D_801C7AA0__s222 __asm__("D_801C7AA0");
extern u8 *D_801C7ABC__s222 __asm__("D_801C7ABC");

void func_801A7930(void) {
    s16 *src = (s16 *)(func_801A11DC__s222(*(s16 *)(D_801C7ABC__s222 + 2)) + 0x94);
    u8 *b = D_801C7A9C__s222;
    u8 *f = D_801C7AA0__s222;
    s32 bits = *(u16 *)(f + 0x4A) << 1;
    s32 *dst = (s32 *)(*(s32 *)(b + 0x44) + 0x14);
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((bits << 16) < 0) {
            s16 v = *src;
            if (v != 0) {
                *dst += func_801A1674__s222(v) << 8;
            }
        }
        dst++;
        src++;
        bits <<= 1;
    }
    D_801C7ABC__s222 += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801A7A00_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_801A7A00_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_801A7A00_Dst;

extern func_801A7A00_Src *D_801C7AA0__abce4_801A7A00 __asm__("D_801C7AA0");
extern func_801A7A00_State *D_801C7A9C__abce4_801A7A00 __asm__("D_801C7A9C");
extern u8 *D_801C7ABC__abce4_801A7A00 __asm__("D_801C7ABC");
extern s32 func_801A1B14__abce4_801A7A00(s32) __asm__("func_801A1B14");
extern s32 func_801A1B8C__abce4_801A7A00(s32) __asm__("func_801A1B8C");

void func_801A7A00(void) {
    func_801A7A00_Src *s = D_801C7AA0__abce4_801A7A00;
    func_801A7A00_Dst *d = (func_801A7A00_Dst *)D_801C7A9C__abce4_801A7A00->unk44;
    s32 v = s->unk4A >> 8;

    func_801A1B14__abce4_801A7A00(v);
    d->unk40 = D_801C7A9C__abce4_801A7A00->unkFC;
    d->unk48 = func_801A1B8C__abce4_801A7A00(v);
    D_801C7ABC__abce4_801A7A00 += 2;
}

void func_801A7A80(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0");
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0");
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801C7A9C__s222 + 0x44);
    temp_v0 = (s32)func_801A11DC__s222(*(s16 *)(D_801C7ABC__s222 + 2));
    temp_v0_2 = *(s16 *)(D_801C7AA0__s222 + 0x4A);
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
        if ((s32)(var_a1 << 16) < 0) {
            *(s32 *)((u8 *)var_a3 + var_a0) = (s32)(*var_a2) << 8;
        }
        var_a2 += 1;
        var_a0 += 4;
        var_a1 = var_a1 * 2;
    } while (var_a0 < 0x10);
    D_801C7ABC__s222 += 4;
}

extern u8 *D_801C7A9C__801A7B40 __asm__("D_801C7A9C");
extern u8 *D_801C7AA0__801A7B40 __asm__("D_801C7AA0");
extern s32 D_801C7ABC__801A7B40 __asm__("D_801C7ABC");
extern s32 func_801A11DC__801A7B40(s16) __asm__("func_801A11DC");

void func_801A7B40(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801C7A9C__801A7B40 + 0x44);
    ret = func_801A11DC__801A7B40(*(s16 *)(D_801C7ABC__801A7B40 + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801C7AA0__801A7B40 + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801C7ABC__801A7B40 += 4;
}

void func_801A7BD4(void) {
}

__asm__(".globl func_801A7BDC\nfunc_801A7BDC:\n\t.word 0x3C05801C\n\t.word 0x3C06801C\n\t.word 0x8CA37A9C\n\t.word 0x8CC27AA4\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801C\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24917B48\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801C\n\t.word 0x00A08021\n\t.word 0x3C15801C\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x2452F4B8\n\t.L801A7C4C:\n\t.word 0x8E027A9C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E837AA0\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E847AA0\n\t.word 0x8E657AA4\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA67AB8\n\t.word 0x8E037A9C\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E637AA4\n\t.word 0x8E047A9C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x08069F50\n\t.word 0xAC62007C\n\t.L801A7D10:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A7D40:\n\t.word 0x8E037A9C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A7D6C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801C7ABC;

void func_801A7D94(void) {
    D_801C7ABC += 2;
}

extern s32 D_801C7ABC;
void func_801A7DAC(void) {
    D_801C7ABC += *(s16 *)(D_801C7ABC + 0x2);
}


extern u8 *D_801C6660__t8508 __asm__("D_801C7AA0");
extern s32 D_801C667C__t8508 __asm__("D_801C7ABC");
extern s32 D_801C6678__t8508 __asm__("D_801C7AB8");

void func_801A7DCC(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");
    p = (u8 *)D_801C6678__t8508;
    p += *(u8 *)(D_801C6660__t8508 + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801C667C__t8508;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801C6660__t8508 + 0x43) << 3) + D_801C6678__t8508 + packed + 0x24) = val;
    D_801C667C__t8508 = ptr + delta;
}

void func_801A7E34(void) {
    u8 v;
    u8 *b = D_801C7AB8;
    u8 *q = b + D_801C7AA0[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801C7ABC = *(s32 *)(D_801C7AB8 + D_801C7AA0[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

extern u8 *D_801C7AA0;
extern u8 *D_801C7AB8;
extern s32 D_801C7ABC;

void func_801A7E90(void) {
    register u16 v1 asm("v1");
    register s32 a0 asm("a0");
    register u8 *v0 asm("v0");

    v1 = *(u16 *)((u8 *)D_801C7AA0 + 0x4A);
    a0 = *(s16 *)((u8 *)D_801C7ABC + 0x2);
    v0 = D_801C7AB8;
    *(u8 *)(v0 + (v1 >> 14) + 0x20) = (s8) a0;
    D_801C7ABC += 4;
}

extern s32 D_801C7ABC;

void func_801A7ED0(void) {
    D_801C7ABC += 4;
}

extern s32 D_801C7ABC;

void func_801A7EE8(void) {
    D_801C7ABC += 4;
}

extern s32 D_801C7ABC;
extern u8 * D_801C7AAC;
void func_801A7F00(void) {
    s32 a = *(s16 *)(D_801C7ABC + 2);
    s32 b = *(s16 *)(D_801C7ABC + 4);
    *(u8 *)(D_801C7AAC + a + 0x14) = b;
    D_801C7ABC += 6;
}


void func_801A7F34(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801C7AB8 + (*(u16 *)(D_801C7AA0 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801C7ABC + 2); D_801C7ABC += a0; }
    else D_801C7ABC += 4;
}


void func_801A7F94(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801C7ABC;
    a = *(s16 *)(*p + 2);
    dst = D_801C7AAC + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

extern u8 *D_801C7AB8;
extern s32 D_801C7ABC;
void func_801A7FF4(void) {
    u8 *p = D_801C7AB8;
    u16 v = *(u16 *)(D_801C7ABC + 2);
    D_801C7ABC += 4;
    *(u16 *)(p + 0x12) = v;
}

void func_801A8018(void) {
    u8 *p = D_801C7AB8;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801C7ABC + 2);
    D_801C7ABC += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A8044(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801C7ABC;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A80A0(void) {
}

void func_801A80A8(void) {
}

extern u8 *B3I110_801C7AA0 __asm__("D_801C7AA0");
extern u8 *B3I110_801C7AA4 __asm__("D_801C7AA4");
extern u8 *B3I110_801C7AAC __asm__("D_801C7AAC");
extern u8 *B3I110_801C7AB8 __asm__("D_801C7AB8");
extern u8 *B3I110_801C7ABC __asm__("D_801C7ABC");

void func_801A80B0(void) {
    u16 temp_v1;

    temp_v1 = *(u16 *)(B3I110_801C7AA0 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(B3I110_801C7AB8 + 0x1B) = **(u8 **)(B3I110_801C7AA4 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(B3I110_801C7AB8 + 0x1B) = *(u8 *)(B3I110_801C7ABC + 0x2);
        B3I110_801C7ABC += 2;
    } else {
        *(u8 *)(B3I110_801C7AB8 + 0x1B) = *(u8 *)(B3I110_801C7AAC + 0x48);
    }
    B3I110_801C7ABC += 2;
}

extern s32 D_801C7ABC;

void func_801A8158(void) {
    D_801C7ABC += 2;
}

extern s16 *D_801C7AB4;
void func_801A8170(void) {
    *(u8 *)((u8 *)D_801C7AB4 + 0x6) = *(u8 *)(D_801C7ABC + 2);
    D_801C7ABC += 4;
}

void func_801A81A0(void) {
    u8 *p = D_801C7AB8;
    u16 v = *(u16 *)(D_801C7ABC + 2);
    D_801C7ABC += 4;
    *(u16 *)(p + 0x48) = v;
}

void func_801A81C4(void) {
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
extern u8 *D_801CCF7C__a7474__t7474 __asm__("D_801C7ABC");
extern u8 *D_801CCF78__a7474__t7474 __asm__("D_801C7AB8");
extern void func_801A1188__801A81CC(s32) __asm__("func_801A1188");
void func_801A81CC(void) {
    s32 step = ((func_801A7474_Cursor *)D_801CCF7C__a7474__t7474)->unk2;
    u8 *cur;
    // Register pins preserve the original instruction order.
    register s32 step2 asm("$4");
    register u8 *next asm("$3");
    register func_801A7474_Dest *d asm("$2");

    func_801A1188__801A81CC(step);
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

void func_801A8234(void) {
    typedef struct { u8 pad[0xB8]; u8 *ptrB8; s32 fBC; } Holder;
    typedef struct { s16 unk0, unk2, unk4; } Cursor;
    extern u8 *D_801C7ABC__e222_a8234 __asm__("D_801C7ABC");
    extern u8 *D_801C7AB8__e222_a8234 __asm__("D_801C7AB8");
    s16 arg;
    Holder *holder;
    Cursor *cursor;
    int delta;
    u8 **holder_ptr;
    arg = *(s16 *)(D_801C7ABC__e222_a8234 + 2);
    func_801A1188(arg);
    holder_ptr = &D_801C7AB8__e222_a8234;
    cursor = (Cursor *)D_801C7ABC__e222_a8234;
    delta = (cursor->unk4 * 2) + 6;
    holder = (Holder *)(*holder_ptr);
    holder->ptrB8 = D_801C7ABC__e222_a8234 + 6;
    ((Holder *)D_801C7AB8__e222_a8234)->fBC = 0;
    D_801C7ABC__e222_a8234 = D_801C7ABC__e222_a8234 + delta;
}

void func_801A8294(void) {
}

void func_801A829C(void) {
}

typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} func_801A82A4_arg0;

extern func_801A82A4_arg0 D_800ED148__a82a4[] __asm__("D_800ED148");
extern u8 *D_801C7AA0__a82a4 __asm__("D_801C7AA0");
extern u8 *D_801C7AA4__a82a4 __asm__("D_801C7AA4");
extern u8 *D_801C7AB8__a82a4 __asm__("D_801C7AB8");
extern s32 D_801C7ABC__a82a4 __asm__("D_801C7ABC");

void func_801A82A4(void) {
    u8 *block = *(u8 **)(D_801C7AA4__a82a4 + 0xCC);
    register s32 key asm("$6") = *(u8 *)(D_801C7AB8__a82a4 + 0x1B);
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
    modeWord = *(u16 *)(D_801C7AA0__a82a4 + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    /* Pinning the temporaries keeps the original branch-delay scheduling. */
    switch (mode) {
    case 4:
        if (D_800ED148__a82a4[D_801C7AB8__a82a4[0x1B]].field1C & 0x2000) goto advance;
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
    p = D_801C7ABC__a82a4;
    delta = *(s16 *)(p + 2);
    D_801C7ABC__a82a4 = p + delta;
    goto end;
skip:
    p = D_801C7ABC__a82a4;
    D_801C7ABC__a82a4 = p + 4;
end:
    ;
}

extern u8 *D_801C7AA0__a83e4 __asm__("D_801C7AA0");
extern u8 *D_801C7AA4__a83e4 __asm__("D_801C7AA4");
extern s32 D_801C7ABC__a83e4 __asm__("D_801C7ABC");

void func_801A83E4(void) {
    register u8 *p64 asm("$3") = D_801C7AA4__a83e4;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    switch (*(u16 *)(D_801C7AA0__a83e4 + 0x4A) >> 9) {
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
        if (*(u8 *)(D_801C7AA4__a83e4 + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = D_801C7ABC__a83e4;
    D_801C7ABC__a83e4 = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = D_801C7ABC__a83e4;
    D_801C7ABC__a83e4 = p + 4;
end:
    ;
}

extern s32 D_801C7ABC;
extern s16 * D_801C7AA4;
s32 func_801A84D8(void) {
    s32 p, delta, q;
    p = D_801C7ABC;
    delta = *(s16 *)(p + 2);
    D_801C7ABC = p + 4;
    q = (s32)((u8 *)D_801C7AA4);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 func_801A0000[];
extern u8 *D_801C7ABC__a8508 __asm__("D_801C7ABC");
extern u8 *D_801C7AA0__a8508 __asm__("D_801C7AA0");
extern u8 *D_801C7AA4__a8508 __asm__("D_801C7AA4");
extern u8 *D_801C753C__a8508 __asm__("D_801C753C");

#define EFFECT_FLAG_8000 0x8000
#define EFFECT_MODE_MASK 0x7000

void func_801A8508(void) {
    u8 *script;
    u8 *params;
    u8 *base;
    s32 offset;
    s32 flags;
    u8 *factorPtr;
    volatile unsigned long pad; // unused, but the compiled code needs the stack frame

    script = D_801C7ABC__a8508;
    params = D_801C7AA0__a8508;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801C753C__a8508;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = func_801A0000;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801C7AA4__a8508 + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801C7AA4__a8508 + 0xD4) = offset + (s32)base;
        factorPtr = D_801C7AA0__a8508 + 0x41;
        offset = *(s16 *)(D_801C7ABC__a8508 + 6) << 7;
        *(u32 *)(D_801C7AA4__a8508 + 0xDC) = offset;
        *(u32 *)(D_801C7AA4__a8508 + 0xD8) = *(u32 *)(D_801C7AA4__a8508 + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801C7AA4__a8508 + 0x74) = offset + (s32)base;
        *(u32 *)(D_801C7AA4__a8508 + 0x70) = offset + (s32)base;
        break;
    }
    D_801C7ABC__a8508 += 8;
}

__asm__(".globl func_801A8608\nfunc_801A8608:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0x8C427AA4\n\t.word 0x3C03801C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5200CC\n\t.word 0x8C627AA0\n\t.word 0x8E440008\n\t.word 0x9442004A\n\t.word 0x82510010\n\t.word 0x00021B02\n\t.word 0x24020001\n\t.word 0x10620007\n\t.word 0x24020008\n\t.word 0x14620023\n\t.word 0x3C02801C\n\t.word 0x0C030036\n\t.word 0x02202821\n\t.word 0x0806A1C8\n\t.word 0x3C03801C\n\t.L801A8668:\n\t.word 0x3C02801C\n\t.word 0x8C427AAC\n\t.word 0x00000000\n\t.word 0x8050017A\n\t.word 0x00000000\n\t.word 0x12000017\n\t.word 0x00000000\n\t.word 0x1A000025\n\t.word 0x24530174\n\t.word 0x02701021\n\t.L801A8690:\n\t.word 0x9045FFFF\n\t.word 0x8E440008\n\t.word 0x1A20000B\n\t.word 0x02201821\n\t.L801A86A0:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x10A20005\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.word 0x0806A1B3\n\t.word 0x2610FFFF\n\t.L801A86C0:\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A86C8:\n\t.word 0x2610FFFF\n\t.L801A86CC:\n\t.word 0x1E00FFF0\n\t.word 0x02701021\n\t.word 0x0806A1C8\n\t.word 0x3C03801C\n\t.L801A86DC:\n\t.word 0x3C02801C\n\t.L801A86E0:\n\t.word 0x8C427AB8\n\t.word 0x00000000\n\t.word 0x9045001B\n\t.word 0x1A20000C\n\t.word 0x3C03801C\n\t.L801A86F4:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x10A20005\n\t.word 0x2631FFFF\n\t.word 0x1E20FFFB\n\t.word 0x24840018\n\t.word 0x0806A1C8\n\t.word 0x3C03801C\n\t.L801A8714:\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A871C:\n\t.word 0x3C03801C\n\t.L801A8720:\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627ABC\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

void func_801A8750(void) {
}

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad[0x9A];
} func_801A8758_slot;

extern func_801A8758_slot D_800EF2D0[];

#define SLOT_FLAG_UNK04 4

void func_801A8758(s32 arg0, s32 arg1) {
    func_801A8758_slot *slot = &D_800EF2D0[arg0];
    u8 **flagTable = &D_801C7AAC;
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

__asm__("\t.section .text\n\t.globl func_801A87D4\n\tfunc_801A87D4:\n\t.word 0x3C02801C\n\t.word 0x8C427AA4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A8804:\n\t.word 0x3C02801C\n\t.word 0x8C427ABC\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442F140\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A8848:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A8854:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A25B\n\t.word 0x3C03801C\n\t.L801A8874:\n\t.word 0x00002021\n\t.word 0x0806A258\n\t.word 0x24050007\n\t.L801A8880:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A226\n\t.word 0x24050003\n\t.L801A8894:\n\t.word 0x24050004\n\t.L801A8898:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A88BC:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A25B\n\t.word 0x3C03801C\n\t.L801A88DC:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A258\n\t.word 0x24050004\n\t.L801A88EC:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A241\n\t.word 0x24050003\n\t.L801A88FC:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A8904:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A8928:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A25B\n\t.word 0x3C03801C\n\t.L801A8948:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A8950:\n\t.word 0x00002021\n\t.word 0x0806A258\n\t.word 0x24050003\n\t.L801A895C:\n\t.word 0x24050004\n\t.L801A8960:\n\t.word 0x0C06A1D6\n\t.word 0x00000000\n\t.L801A8968:\n\t.word 0x3C03801C\n\t.L801A896C:\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC627ABC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */
extern char L801A88EC__t222_0[] __asm__(".L801A88EC");
extern char L801A88DC__t222_0[] __asm__(".L801A88DC");
extern char L801A8880__t222_0[] __asm__(".L801A8880");
extern char L801A8874__t222_0[] __asm__(".L801A8874");
extern char L801A8848__t222_0[] __asm__(".L801A8848");
void *const jtbl_801AF140__tbl[] __asm__("jtbl_801AF140") __attribute__((aligned(8))) = {
    &L801A88EC__t222_0, &L801A88DC__t222_0, &L801A8880__t222_0, &L801A8874__t222_0, &L801A8848__t222_0,
};
__asm__(".section .text");

void func_801A8988(void) {
}

__asm__(".globl func_801A8990\nfunc_801A8990:\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x2442F158\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806A2F2\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C507538\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806A2F2\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24060080\n\t.word 0x8C427ABC\n\t.word 0x8C707538\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801C\n\t.word 0x8C647AAC\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806A2F1\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801C\n\t.L801A8A60:\n\t.word 0x8E437AAC\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A8A84:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801C\n\t.word 0x0806A2F2\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806A2F1\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806A2F2\n\t.word 0x3C03801C\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806A2F2\n\t.word 0x3C03801C\n\t.L801A8B40:\n\t.word 0x3C02801C\n\t.word 0x8C427AB4\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C447AB8\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801C\n\t.word 0x9483008E\n\t.word 0x8C447ABC\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801A8BC4:\n\t.word 0x3C03801C\n\t.L801A8BC8:\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627ABC\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801A8BF4(void) {
    extern u8 *D_801C7AB8;
    extern s32 D_801C7ABC;
    s32 p2, w;
    u8 *p1 = D_801C7AB8;
    p2 = D_801C7ABC;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801C7ABC + 4) << 1) + 6;
    D_801C7ABC += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_801A8C3C_State;
extern s8 *D_801C7ABC__801A8C3C __asm__("D_801C7ABC");
extern func_801A8C3C_State *D_801C7AB4__801A8C3C __asm__("D_801C7AB4");

void func_801A8C3C(void) {
    register s32 value asm("a0");
    register func_801A8C3C_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801C7ABC__801A8C3C + 2);
    if (value & 0x8000) {
        state = D_801C7AB4__801A8C3C;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801C7AB4__801A8C3C;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801C7ABC__801A8C3C += 4;
}

void func_801A8CA4(void) {
    typedef struct {
        u8 pad[0x94];
        u16 unk94;
        u16 unk96;
        u16 unk98;
    } S;
    typedef struct {
        u16 unk0;
        u16 unk2;
        u16 unk4;
    } D;
    extern u8 *D_801C7AB8;
    extern s32 D_801C7ABC;
    extern D D_800F02C0;
    u16 a, b, c;

    a = ((S *)D_801C7AB8)->unk94;
    D_801C7ABC += 2;
    D_800F02C0.unk0 = a;
    b = ((S *)D_801C7AB8)->unk96;
    c = ((S *)D_801C7AB8)->unk98;
    D_800F02C0.unk2 = b;
    D_800F02C0.unk4 = c;
}

__asm__(".globl func_801A8CE0\nfunc_801A8CE0:\n\t.word 0x3C04801D\n\t.word 0x90828984\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x8C637AA0\n\t.word 0x944200C8\n\t.word 0x0806A3A6\n\t.word 0xA462003E\n\t.L801A8D10:\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0828984\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801C\n\t.word 0x30637FFF\n\t.word 0x8C427AA4\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x30C6001F\n\t.word 0x0806A391\n\t.word 0x24C6016B\n\t.L801A8D5C:\n\t.word 0x3C02801C\n\t.word 0x8C427ABC\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801C\n\t.word 0x8C427AA4\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806A385\n\t.word 0x3C02801C\n\t.L801A8D94:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801C\n\t.word 0x3063007F\n\t.word 0x24427538\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806A384\n\t.word 0x00A72821\n\t.L801A8DC0:\n\t.word 0x24427538\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x2442F18C\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801A8E10:\n\t.word 0x3C02801C\n\t.L801A8E14:\n\t.word 0x8C447AA4\n\t.word 0x3C03801C\n\t.word 0x908200A2\n\t.word 0x24637538\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801C\n\t.L801A8E44:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C427AA4\n\t.word 0x24E78EA8\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801C\n\t.word 0x8C627ABC\n\t.word 0x0806A3A5\n\t.word 0x24420004\n\t.L801A8E88:\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801A8E94:\n\t.word 0xAC627ABC\n\t.L801A8E98:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801C8984;

void func_801A8EA8(void) {
    D_801C8984 = 0;
}

void func_801A8EB4(void) {
    *(u8 *)((u8 *)D_801C7AA4 + 0xA2) = *(u8 *)(D_801C7ABC + 2);
    D_801C7ABC += 4;
}

__asm__(".globl func_801A8EE4\nfunc_801A8EE4:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x90438985\n\t.word 0x24458985\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x8C637AA0\n\t.word 0x944200C8\n\t.word 0x0806A3D1\n\t.word 0xA462003E\n\t.L801A8F18:\n\t.word 0x3C02801C\n\t.word 0x8C427AA4\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627ABC\n\t.L801A8F44:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801C8985;

void func_801A8F54(void) {
    if (D_801C8984 == 0) {
        if (D_801C8985 != 0) {
            D_801C7ABC += 2;
            return;
        }
    }
    *(u16 *)(D_801C7AA0 + 0x3E) = *(u16 *)(D_801C7AB8 + 0xC8);
}


typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_801A8FB4_Flags;
typedef struct { u8 unk0; } func_801A8FB4_Entry;

extern func_801A8FB4_Flags *D_801C7AA0__c814_801A8FB4 __asm__("D_801C7AA0");
extern u8 D_801C7AC8__c814_801A8FB4[] __asm__("D_801C7AC8");
extern u8 *D_801C7ABC__c814_801A8FB4 __asm__("D_801C7ABC");

void func_801A8FB4(void) {
    func_801A8FB4_Flags *flags = D_801C7AA0__c814_801A8FB4;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801C7AA0__c814_801A8FB4->unk45 = 0;
    value = D_801C7AA0__c814_801A8FB4->unk44;
    ((func_801A8FB4_Entry *)(D_801C7AC8__c814_801A8FB4 + value))->unk0 |= 0x80;
    D_801C7ABC__c814_801A8FB4 += 2;
}

extern u16 D_800EF724;
extern s32 D_801C7ABC;

void func_801A902C(void) {
    D_800EF724 |= 0x8000;
    D_801C7ABC += 2;
}

void func_801A9050(void) {
    extern u8 *D_801C7AA0;
    extern u8 *D_801C7AAC;
    extern u8 *D_801C7AB8;
    extern s32 D_801C7ABC;
    u8 id;
    u8 *bp;
    s32 mode;
    u16 *flags;
    s32 val;
    s32 masked;
    u16 result;

    id = *(u8 *)(D_801C7AB8 + 0x1B);
    bp = D_801C7AAC;
    flags = *(u16 **)(bp + id * 4 + 0x60);
    val = *(s16 *)((u8 *)D_801C7ABC + 2);
    masked = *(s16 *)(bp + id * 2 + 0x4E) & val;
    mode = *(u16 *)(D_801C7AA0 + 0x4A) >> 12;

    switch (mode) {
    case 0:
        result = *flags | val;
        *flags = result;
        break;
    case 1:
        if (!(*(s16 *)(bp + id * 2 + 0x4E) & val)) {
        case 8:
            result = *flags & ~val;
            *flags = result;
            break;
        }
        break;
    }
    D_801C7ABC += 4;
}

__asm__(".globl func_801A9110\nfunc_801A9110:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C427ABC\n\t.word 0x8C637AB8\n\t.word 0x8C847AAC\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C427AA0\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0806A466\n\t.word 0x00000000\n\t.L801A9170:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L801A9184:\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A469\n\t.word 0x00451021\n\t.L801A9198:\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A91A4:\n\t.word 0x03E00008\n\t.word 0xAC627ABC"); /* 0x9C */

extern u8 *D_800EF738__801A91AC __asm__("D_800EF738");
extern u8 *D_801C7AA0__801A91AC __asm__("D_801C7AA0");
void func_801A91AC(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801C7AA0)\n"
                     "\tlw $2,%%lo(D_801C7AA0)($2)\n"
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
    script[7855] += 2;
}

extern u8 *D_801C7AB8__cm84 __asm__("D_801C7AB8");
extern s32 D_801C7ABC__cm84 __asm__("D_801C7ABC");
extern u8 *D_801C7AA0__cm84 __asm__("D_801C7AA0");

void func_801A9224(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801C7ABC__cm84;
    dst = D_801C7AB8__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801C7AA0__cm84 + 0x4A) >> 9;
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

extern s32 D_801C7ABC;

void func_801A9284(void) {
    D_801C7ABC += 4;
}

extern s32 D_801C7ABC;

void func_801A929C(void) {
    D_801C7ABC += 6;
}

extern u8 *D_801C7AA0__801A92B4 __asm__("D_801C7AA0");
extern u8 *D_801C7AB8__801A92B4 __asm__("D_801C7AB8");
extern u8 *D_801C7ABC__801A92B4 __asm__("D_801C7ABC");
void func_801A92B4(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801C7AA0)\n"
                     "\tlw $2,%%lo(D_801C7AA0)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801C7AB8)\n"
                     "\tlw $2,%%lo(D_801C7AB8)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801C7ABC)\n"
                     "\tlw $2,%%lo(D_801C7ABC)($2)\n"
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
                     "\tlui $3,%%hi(D_801C7ABC)\n"
                     "\tlw $2,%%lo(D_801C7ABC)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801C7ABC)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801C7ABC)\n"
                     "\tlw $3,%%lo(D_801C7ABC)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801C7ABC)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_801A9340(void) {
    extern u8 *D_801C7AAC__a9340 __asm__("D_801C7AAC");
    extern u8 *D_801C7AA4__a9340 __asm__("D_801C7AA4");
    extern u8 *D_801C7ABC__a9340 __asm__("D_801C7ABC");
    s32 a = *(s16 *)(D_801C7ABC__a9340 + 2);
    s32 b = *(u16 *)(D_801C7AAC__a9340 + 0x38);
    s32 n = a - b;
    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)((u8 *)D_801C7AA4__a9340 + 0x90) + (b << 8));
        do { *p = 0; n--; p = (u32 *)((u8 *)p + 0x100); } while (n > 0);
        *(u16 *)(D_801C7AAC__a9340 + 0x38) = a;
    }
    D_801C7ABC__a9340 += 4;
}

    extern void func_800B8FE4__b3work(s16) __asm__("func_800B8FE4");
    extern void func_800B9048__b3work(s32) __asm__("func_800B9048");
    extern void func_800D056C__b3work(s32) __asm__("func_800D056C");
    extern u8 *D_801C7AA0__b3work __asm__("D_801C7AA0");
    extern u8 *D_801C7AA4__b3work __asm__("D_801C7AA4");
    extern s32 D_801C7ABC__b3work __asm__("D_801C7ABC");

void func_801A93B4(void) {
    s32 mode = *(u16 *)(D_801C7AA0__b3work + 0x4A) >> 12;
    u8 *state;

    switch (mode) {
    case 3:
        func_800D056C__b3work(0);
        D_801C7ABC__b3work += 2;
        return;
    case 2:
        func_800B8FE4__b3work(*(s16 *)(D_801C7ABC__b3work + 2));
        D_801C7ABC__b3work += 4;
        return;
    case 1:
        func_800B9048__b3work(*(s16 *)(D_801C7ABC__b3work + 2));
        D_801C7ABC__b3work += 4;
        return;
    default:
        state = *(u8 **)(D_801C7AA4__b3work + 0xC0);
        state[0xB] = *(u8 *)(D_801C7ABC__b3work + 2) + 1;
        state[0x9] = *(u8 *)(D_801C7ABC__b3work + 4);
        D_801C7ABC__b3work += 6;
        return;
    }
}

typedef struct { s16 unk0, unk2, unk4, unk6; } func_801A94C4_Cursor;
typedef struct { u8 pad[0x1B]; u8 flag; } func_801A94C4_State;
typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } func_801A94C4_Flags;
extern u8 *D_801C7AB8__801A94C4 __asm__("D_801C7AB8");
extern u8 *D_801C7AA0__801A94C4 __asm__("D_801C7AA0");
extern u8 *D_801C7AAC__801A94C4 __asm__("D_801C7AAC");
extern s32 D_801C7ABC__801A94C4 __asm__("D_801C7ABC");

void func_801A94C4(void) {
    u8 *e = *(u8 **)(D_801C7AAC__801A94C4 + (((func_801A94C4_State *)D_801C7AB8__801A94C4)->flag * 4) + 0x60);
    s32 idx = ((func_801A94C4_Cursor *)D_801C7ABC__801A94C4)->unk2;
    s32 v;
    if (((func_801A94C4_Flags *)D_801C7AA0__801A94C4)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801C7ABC__801A94C4 += 4;
}

void func_801A9540(void) {
}

void func_801A9548(void) {
}

void func_801A9550(void) {
}

__asm__(".globl func_801A9558\nfunc_801A9558:\n\t.word 0x3C0E801C\n\t.word 0x8DCE7AA0\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801C\n\t.word 0x8DAD7ABC\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x246395A0\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801A95B8\n\t.word 0x801A95C8\n\t.word 0x801A95DC\n\t.word 0x801A95F8\n\t.word 0x801A9614\n\t.word 0x801A9644\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806A596\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806A596\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A596\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A596\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801A9620:\n\t.word 0x3C04801C\n\t.word 0x8C847AB8\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806A596\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806A588\n\t.word 0x00000000\n\t.L801A9658:\n\t.word 0x3C01801C\n\t.word 0xAC2D7ABC\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */


extern u8 *D_801C5FC0__ad460 __asm__("D_801C7AB8");
extern s32 D_801C5FC4__ad460 __asm__("D_801C7ABC");
extern u8 *D_801C5FA8__ad460 __asm__("D_801C7AA0");
extern void *const jtbl_801AF178[] __asm__("jtbl_801AF178");

void func_801AD460__impl(void) __asm__("func_801A9668");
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
    __asm__("lui $2, %%hi(D_801C7AB8)\n\t"
            "lui $3, %%hi(D_801C7ABC)\n\t"
            "lw $6, %%lo(D_801C7AB8)($2)\n\t"
            "lui $2, %%hi(D_801C7AA0)\n\t"
            "lw $2, %%lo(D_801C7AA0)($2)\n\t"
            "lw $3, %%lo(D_801C7ABC)($3)"
            : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));
    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801AF178[index];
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



extern s32 func_801A11DC(s16);

void func_801A9784(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801C7ABC + 2));
    raw = *(u16 *)((u8 *)D_801C7ABC + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801C7AA0 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801C7AA0 + 0x3E) = *(u16 *)((u8 *)D_801C7AB8 + 0xC8);
    return;
add_6:
    D_801C7ABC = (u8 *)D_801C7ABC + 6;
}


extern s32 D_801C7ABC;

void func_801A9830(void) {
    D_801C7ABC += 4;
}

extern u8 *D_801C7AB8__fam __asm__("D_801C7AB8");
extern s32 D_801C7ABC__fam __asm__("D_801C7ABC");
extern u8 *D_801C7AA0__fam __asm__("D_801C7AA0");
#include "common.h"
extern u8 *D_801C7AB8__fam;
extern s32 D_801C7ABC__fam;
extern u8 *D_801C7AA0__fam;
void func_801A9848(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801C7ABC__fam;
    u8 *b = D_801C7AB8__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801C7AA0__fam + 0x3E) = *(u16 *)(D_801C7AB8__fam + 0xC8);
        return;
    }
    D_801C7ABC__fam = a + 6;
}

#include "common.h"
extern u8 *D_801C7AB8__fam;
extern s32 D_801C7ABC__fam;
extern u8 *D_801C7AA0__fam;
void func_801A989C(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801C7ABC__fam;
    u8 *b = D_801C7AB8__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801C7AA0__fam + 0x3E) = *(u16 *)(D_801C7AB8__fam + 0xC8);
        return;
    }
    D_801C7ABC__fam = a + 6;
}

extern u8 *D_801C7ABC__801A98F0 __asm__("D_801C7ABC");
extern s32 func_801A11DC__801A98F0(s16) __asm__("func_801A11DC");
extern u8 *D_801C7AB8__801A98F0 __asm__("D_801C7AB8");
extern u8 *D_801C7AA0__801A98F0 __asm__("D_801C7AA0");

void func_801A98F0(void) {
    u8 *a = D_801C7ABC__801A98F0;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801A11DC__801A98F0(*(s16 *)(a + 4));
    u8 *b = D_801C7AB8__801A98F0;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801C7AA0__801A98F0 + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801C7ABC__801A98F0 = D_801C7ABC__801A98F0 + 6;
}


extern u8 *D_801CCF7C__a8b7c __asm__("D_801C7ABC");
extern u8 *D_801CCF78__a8b7c __asm__("D_801C7AB8");
void func_801A8B7C__impl(void) __asm__("func_801A9978");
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
    __asm__ volatile("lui $2, %%hi(D_801C7AB8)\n\tlui $6, %%hi(D_801C7ABC)\n\tlw $4, %%lo(D_801C7ABC)($6)\n\tlw $2, %%lo(D_801C7AB8)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801C7ABC)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801C7ABC)($6)\n2:\n\tlui $3,%hi(D_801C7ABC)\n3:\n\tlw $2,%lo(D_801C7ABC)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801C7ABC)($3)\n1:\n\t.set\treorder");
    return;
}



void func_801A99E4(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801C7ABC;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801C7AA0) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801C7AB8 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801C7AB8;
    field[0x26] |= x;
    *p += step;
}

void func_801A9A44(void) {
}

extern s32 D_801C7ABC;

void func_801A9A4C(void) {
    D_801C7ABC += 2;
}

extern u8 *D_801C7AB8__d2c4 __asm__("D_801C7AB8");
extern u8 *D_801C7ABC__d2c4 __asm__("D_801C7ABC");
extern void (*D_801AF2CC__d2c4[])(void) __asm__("D_801AF2CC");
void func_801A9A64__impl(void) __asm__("func_801A9A64");
void func_801A9A64__impl(void) {
    *(u8 *)(D_801C7AB8__d2c4 + 0x18) = *(u8 *)(D_801C7ABC__d2c4 + 2);
    D_801AF2CC__d2c4[*(u8 *)(D_801C7AB8__d2c4 + 0x18)]();
    D_801C7ABC__d2c4 += 4;
}

s32 func_801A9AD8__impl(void) __asm__("func_801A9AD8");
s32 func_801A9AD8__impl(void) {
    register s32 spv __asm__("sp");
    __asm__ volatile("" : "+r"(spv));
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$a0,$zero\n"
        "	lui	$v0,0x801c\n"
        "	lw	$v0,31416($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$v1,5\n"
        "	sw	$ra,16($sp)\n"
        "	addiu	$v0,$v0,80\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A9AD8_7:\n"
        "	sw	$a0,0($v0)\n"
        "	addiu	$v1,$v1,-1\n"
        "	bgez $3,.Lfunc_801A9AD8_7\n"
        "	addiu	$v0,$v0,4\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801c\n"
        "	lw	$v0,31416($v0)\n"
        "	lui	$v1,0x801b\n"
        "	lbu	$a0,24($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,-3380\n"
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
        "	lui	$v1,0x801c\n"
        "	lw	$v0,31420($v1)\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v0,$v0,2\n"
        "	lw	$ra,16($sp)\n"
        "	sw	$v0,31420($v1)\n"
        : : : "memory");
    spv = spv + 24;
}
__asm__(".set\treorder");

__asm__(".globl func_801A9B58\nfunc_801A9B58:\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x2442F62C\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x9070FFF6\n\t.word 0x8C447A9C\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x2442F63C\n\t.word 0x0202A821\n\t.word 0x3C02801C\n\t.word 0x8C467ABC\n\t.word 0x3C02801C\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C427AB8\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801A9C34:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A9C48:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806A71F\n\t.word 0xAC620000\n\t.L801A9C74:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801A9C7C:\n\t.word 0x26B50002\n\t.L801A9C80:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806A7C5\n\t.word 0x3C02801C\n\t.L801A9C9C:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806A730\n\t.word 0x02C28007\n\t.L801A9CB4:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801A9CC0:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A9CD0:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806A73C\n\t.word 0xAC700000\n\t.L801A9CEC:\n\t.word 0xA4700000\n\t.L801A9CF0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806A7C4\n\t.word 0x26B50002\n\t.L801A9D0C:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801A9D20:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A75A\n\t.word 0xAC820000\n\t.L801A9D58:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801A9D68:\n\t.word 0x26B50002\n\t.L801A9D6C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806A7C5\n\t.word 0x3C02801C\n\t.L801A9D88:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801A9D94:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806A779\n\t.word 0xAE420000\n\t.L801A9DD4:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801A9DE4:\n\t.word 0x26B50002\n\t.L801A9DE8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806A7C5\n\t.word 0x3C02801C\n\t.L801A9E04:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806A789\n\t.word 0x02D08007\n\t.L801A9E20:\n\t.word 0x02D08004\n\t.L801A9E24:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A9E34:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806A79B\n\t.word 0xAC620000\n\t.L801A9E5C:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801A9E6C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801A9E80:\n\t.word 0x0806A7C4\n\t.word 0x26B50002\n\t.L801A9E88:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801A9E90:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801A9EBC:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A7BE\n\t.word 0xAE420000\n\t.L801A9EE8:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801A9EF8:\n\t.word 0x26B50004\n\t.L801A9EFC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801A9F10:\n\t.word 0x3C02801C\n\t.L801A9F14:\n\t.word 0x8C437A9C\n\t.word 0x3C02801C\n\t.word 0xAC557ABC\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F2CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A9F68:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06AD25\n\t.word 0x00000000\n\t.L801A9F78:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

extern void (*D_801AF2D0)(void);

void func_801A9FAC(void) {
    u8 *temp_v0 = *(u8 **)(D_801C7AAC + *(u8 *)(D_801C7AB8 + 0x1B) * 4 + 0x60);
    u8 *temp_a3 = temp_v0 + 0x1C;
    s32 v;

    v = *(s16 *)(D_801C7ABC + 2);
    if (v != 0x7654) {
        v += *(s16 *)(temp_v0 + 0x1C);
        *(s32 *)(D_801C7AB8 + 0x5C) = v << 16;
    }
    v = *(s16 *)(D_801C7ABC + 4);
    if (v != 0x7654) {
        v += *(s16 *)(temp_a3 + 2);
        *(s32 *)(D_801C7AB8 + 0x60) = v << 16;
    }
    v = *(s16 *)(D_801C7ABC + 6);
    if (v != 0x7654) {
        v += *(s16 *)(temp_a3 + 4);
        *(s32 *)(D_801C7AB8 + 0x64) = v << 16;
    }
    *(u8 *)(D_801C7AB8 + 0x18) = 1;
    D_801AF2D0();
    D_801C7ABC += 8;
}

extern u8 *D_801C7AAC__ae470 __asm__("D_801C7AAC");
extern u8 *D_801C7AB8__ae470 __asm__("D_801C7AB8");
extern s32 D_801C7ABC__ae470 __asm__("D_801C7ABC");
extern void func_801A3410__ae470(u8 *) __asm__("func_801A3410");
void func_801AA0A4(void) {
    u8 *p = D_801C7AB8__ae470;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801C7AAC__ae470 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_801A3410__ae470(p);
    D_801C7ABC__ae470 += 2;
}

void func_801AA124(void) {
    extern u8 *D_801C7AB8__aa124 __asm__("D_801C7AB8");
    extern u8 *D_801C7AAC__aa124 __asm__("D_801C7AAC");
    extern void (*D_801AF2CC__b6c4[])(u8 *) __asm__("D_801AF2CC");
    extern void func_801A3410(void);
    u8 *tmp = D_801C7AAC__aa124 + 0x84;
    u8 *a0 = D_801C7AB8__aa124;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_801AF2CC__b6c4[a0[0x18]](a0);
    func_801A3410();
    D_801C7ABC += 2;
}

void func_801AA1C4(void) {
    extern u8 *D_801C7AB8;
    extern s32 D_801C7ABC;
    extern void func_801AB494(void);
    s32 *p = (s32 *)(D_801C7AB8 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p++ = 0; }
    func_801AB494();
    D_801C7ABC += 2;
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
} func_801AA214_State;

extern u8 *D_801C7AB8__a214 __asm__("D_801C7AB8");
extern s32 D_801C7ABC;
extern func_801AA214_State *func_801A11DC__a214(s16) __asm__("func_801A11DC");

void func_801AA214(void) {
    s32 new_var2;
    func_801AA214_State *src = func_801A11DC__a214(*(s16 *)(D_801C7ABC + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801C7ABC;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AA214_State *)D_801C7AB8__a214)->unk5C;
    ((func_801AA214_State *)D_801C7AB8__a214)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AA214_State *)D_801C7AB8__a214)->unk60;
    ((func_801AA214_State *)D_801C7AB8__a214)->unk78 = new_var2 / divisor;
    ((func_801AA214_State *)D_801C7AB8__a214)->unk7C = (new_var2 = src->unk64 - ((func_801AA214_State *)D_801C7AB8__a214)->unk64) / divisor;
    script += 6;
    D_801C7ABC = (s32)script;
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
} func_801AA324_State;
extern void *func_801A11DC__801AA324(u16) __asm__("func_801A11DC");

void func_801AA324(void) {
    s32 new_var2;
    func_801AA324_State *src = (func_801AA324_State *)func_801A11DC__801AA324(*(u16 *)((u8 *)D_801C7AB8 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801C7ABC;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AA324_State *)D_801C7AB8)->unk5C;
    ((func_801AA324_State *)D_801C7AB8)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AA324_State *)D_801C7AB8)->unk60;
    ((func_801AA324_State *)D_801C7AB8)->unk78 = new_var2 / divisor;
    ((func_801AA324_State *)D_801C7AB8)->unk7C = (new_var2 = src->unk64 - ((func_801AA324_State *)D_801C7AB8)->unk64) / divisor;
    script += 4;
    D_801C7ABC = (s32)script;
}

extern u8 *D_801C7AA0__c82 __asm__("D_801C7AA0");
extern u8 *D_801C7AAC__c82 __asm__("D_801C7AAC");
extern u8 *D_801C7AB8__c82 __asm__("D_801C7AB8");
extern s32 D_801C7ABC__c82 __asm__("D_801C7ABC");

void func_801AA434(void) {
    u8 *obj = D_801C7AB8__c82;
    u16 *field = *(u16 **)(obj[0x1B] * 4 + D_801C7AAC__c82 + 0x60);
    u8 *ctx = D_801C7AA0__c82;
    s32 mode;

    *field |= 0x1000;
    mode = (*(u16 *)(ctx + 0x4A) >> 9) & 0xF;
    if (mode != 0) {
        if (mode == 1) {
            *(s32 *)(field + 6) = *(s32 *)(obj + 0x8C);
            *(u16 *)(field + 8) = *(u16 *)(obj + 0x90);
        }
    } else {
        u8 *p = obj + 0x94;
        *(s32 *)(field + 0xE) = *(s32 *)p;
        *(u16 *)(field + 0x10) = *(u16 *)(p + 4);
        if (*(u16 *)(ctx + 0x4A) & 0x8000) {
            *(u16 *)(field + 0x12) = *(u16 *)(p + 2);
        }
    }
    D_801C7ABC__c82 += 2;
}

void func_801AA4F0(void) {
    register u8 *base asm("v1") = D_801C7AB8 + 0x50;
    s16 idx = *(s16 *)(D_801C7ABC + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AF2CC[*(u8 *)(D_801C7AB8 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801C7ABC += 4;
}


void func_801AA598(void) {
    register u8 *base asm("v1") = D_801C7AB8 + 0x50;
    s16 idx = *(s16 *)(D_801C7ABC + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AF2CC[*(u8 *)(D_801C7AB8 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801C7ABC += 4;
}


extern void (*D_801AF2CC__a9844[])(void) __asm__("D_801AF2CC");
extern u8 *D_801C7AB8__a9844 __asm__("D_801C7AB8");
extern u8 *D_801C7ABC__a9844 __asm__("D_801C7ABC");
extern void func_801A3410__a9844(void) __asm__("func_801A3410");
void func_801AA640__impl(void) __asm__("func_801AA640");
void func_801AA640__impl(void) {
    u8 *entry = (u8 *)D_801C7AB8__a9844 + 0x50;
    s32 idx = *(s16 *)(D_801C7ABC__a9844 + 2);
    s32 *p = (s32 *)(entry + idx * 4);

    *p = ~*p + 1;
    D_801AF2CC__a9844[*(u8 *)(D_801C7AB8__a9844 + 0x18)]();
    func_801A3410__a9844();
    D_801C7ABC__a9844 += 4;
}

void func_801AA6D4(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_801AA6DC_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_801AA6DC_Script;
extern func_801AA6DC_Actor *D_801C7AB8__801AA6DC __asm__("D_801C7AB8");
extern func_801AA6DC_Script *D_801C7ABC__801AA6DC __asm__("D_801C7ABC");
extern void (*D_801AF2CC__801AA6DC[])(s32) __asm__("D_801AF2CC");
void func_801AA6DC(void) {
    func_801AA6DC_Actor *s;
    func_801AA6DC_Actor *s2;
    u16 value;
    s = D_801C7AB8__801AA6DC;
    value = D_801C7ABC__801AA6DC->unk2;
    s->unk18 = 7;
    s2 = D_801C7AB8__801AA6DC;
    s->unkB0 = value;
    D_801AF2CC__801AA6DC[s2->unk18](value);
    D_801C7ABC__801AA6DC = (func_801AA6DC_Script *)((u8 *)D_801C7ABC__801AA6DC + 4);
}

void func_801AA754(void) {
}

void func_801AA75C(void) {
}

extern u8 *D_801C7AB8;
extern s32 D_801C7ABC;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_801AA764(void) {
    S *p=(S*)D_801C7AB8;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801C7ABC+=0x2;
}

typedef struct {
    u8 pad0[0x18];
    u8 unk18;
    u8 pad19[0x5C - 0x19];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} func_801AA7AC_Dst;

extern func_801AA7AC_Dst *func_801AA7AC_Get(s16) __asm__("func_801A11DC");
extern u8 *D_801C7ABC__aa7ac __asm__("D_801C7ABC");
extern func_801AA7AC_Dst *D_801C7AB8__aa7ac __asm__("D_801C7AB8");

void func_801AA7AC(void) {
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_t0;
    u8 *temp_a0;
    func_801AA7AC_Dst *temp_s0;
    func_801AA7AC_Dst *temp_v0;

    temp_s0 = func_801AA7AC_Get(*(s16 *)(D_801C7ABC__aa7ac + 2));
    temp_v0 = func_801AA7AC_Get(*(s16 *)(D_801C7ABC__aa7ac + 4));
    D_801C7AB8__aa7ac->unk18 = temp_s0->unk18;
    temp_t0 = temp_s0->unk5C;
    temp_a2 = temp_s0->unk60;
    temp_a3 = temp_s0->unk64;
    D_801C7AB8__aa7ac->unk5C = (temp_v0->unk5C - temp_t0) / 2 + temp_t0;
    temp_a0 = D_801C7ABC__aa7ac + 6;
    D_801C7ABC__aa7ac = temp_a0;
    D_801C7AB8__aa7ac->unk60 = (temp_v0->unk60 - temp_a2) / 2 + temp_a2;
    D_801C7AB8__aa7ac->unk64 = (temp_v0->unk64 - temp_a3) / 2 + temp_a3;
    temp_t0 = D_801C7AB8__aa7ac->unk18;
    D_801AF2CC[temp_t0]();
}

extern u8 *D_801C7ABC__ec70 __asm__("D_801C7ABC");
extern u8 *D_801C7AA0__ec70 __asm__("D_801C7AA0");
extern u8 *D_801C7AB8__ec70 __asm__("D_801C7AB8");
extern void (*D_801AF2CC__ec70[])(void) __asm__("D_801AF2CC");
extern u8 *func_801A11DC__ec70(s16) __asm__("func_801A11DC");
extern void func_801A3410__ec70(s32, s32, s32, s32) __asm__("func_801A3410");
void func_801AA8A4__impl(void) __asm__("func_801AA8A4");
void func_801AA8A4__impl(void) {
    u8 *src;
    u8 *p;
    s32 dst;
    s32 n;
    s32 bit;
    s32 i;

    p = func_801A11DC__ec70(*(s16 *)(D_801C7ABC__ec70 + 4));
    __asm__("");
    dst = *(u16 *)(D_801C7AA0__ec70 + 0x4A);
    n = dst - 0x61;
    dst = (s32)p;
    if (n == 0) {
        src = (u8 *)dst + 0x50;
        dst = (s32)((u8 *)D_801C7AB8__ec70 + 0x50);
    } else {
        src = (u8 *)dst + 0x68;
        dst = (s32)((u8 *)D_801C7AB8__ec70 + 0x68);
    }
    n = *(s16 *)(D_801C7ABC__ec70 + 2);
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
    n = *(u8 *)((u8 *)D_801C7AB8__ec70 + 0x18);
    D_801AF2CC__ec70[n]();
    D_801C7ABC__ec70 += 6;
}

extern void func_801A3410__args(s32, s32, s32, s32) __asm__("func_801A3410");

void func_801AA9A0(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801A11DC(*(s16 *)((u8 *)D_801C7ABC + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801C7AB8 + 0x50);
    mask = *(s16 *)((u8 *)D_801C7ABC + 2);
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
    func_801A3410__args((s32)src, (s32)dst, bit, mask);
    mask = *(u8 *)(D_801C7AB8 + 0x18);
    D_801AF2CC[mask]();
    D_801C7ABC += 6;
}

void func_801AAA84(void) {
}

void func_801AAA8C(void) {
}

__asm__(".globl func_801AAA94\nfunc_801AAA94:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801C\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8EA27AB8\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801C\n\t.word 0x8C437AAC\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E627ABC\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x8E627ABC\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AAB54:\n\t.word 0x00033C03\n\t.word 0x8E827A9C\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA37AB8\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AAB9C:\n\t.word 0x8E837A9C\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA47AB8\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E627ABC\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE627ABC\n\t.word 0x00071400\n\t.word 0x0806AB05\n\t.word 0xAC820060\n\t.L801AABD4:\n\t.word 0x8C437A9C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA47AB8\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E627ABC\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE627ABC\n\t.word 0xAC830064\n\t.L801AAC14:\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F2CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AAC68\nfunc_801AAC68:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C827AAC\n\t.word 0x8C637ABC\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AACB8:\n\t.word 0x8E837AAC\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801C\n\t.word 0x8C447A9C\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E827AAC\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AAD20:\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801C\n\t.word 0x8C427AAC\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAD60:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAD78:\n\t.word 0x00008812\n\t.word 0x3C02801C\n\t.word 0x8C437AB8\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AAD90:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AADA8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AADC0:\n\t.word 0x00009812\n\t.word 0x3C02801C\n\t.word 0x8C437AB8\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AADD8:\n\t.word 0x10400011\n\t.word 0x3C02801C\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AADF0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAE08:\n\t.word 0x00009012\n\t.word 0x3C02801C\n\t.word 0x8C437AB8\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801C\n\t.L801AAE20:\n\t.word 0x8C427AB8\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F2CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627ABC\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_801AAE84(void) {
    extern s32 D_801C7ABC;
    extern u8 *D_801C7AB8;
    s32 t = *(u16 *)(D_801C7ABC + 2) << 16;
    s32 off = (((u32)t >> 15) & 0x1E) + 4;

    *(s8 *)(D_801C7AB8 + 0x18) = t >> 24;
    *(s32 *)(D_801C7AB8 + 0xA0) = D_801C7ABC + 4;
    D_801C7ABC += off;
}

__asm__(".globl func_801AAECC\nfunc_801AAECC:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C637AAC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C837AA0\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C427A9C\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AAF5C:\n\t.word 0x10400003\n\t.word 0x3C02801C\n\t.word 0x00809021\n\t.L801AAF68:\n\t.word 0x3C02801C\n\t.L801AAF6C:\n\t.word 0x8C427ABC\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AAF98:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AAFA8:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463F2CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627ABC\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern u8 *D_801C7ABC__f6b __asm__("D_801C7ABC");
extern u8 *D_801C7AA0__f6b __asm__("D_801C7AA0");
extern u8 *D_801C7AB8__f6b __asm__("D_801C7AB8");
extern u8 D_801AF654__f6b[] __asm__("D_801AF654");
extern u8 D_801AF64C__f6b[] __asm__("D_801AF64C");
extern void (*D_801AF2CC__f6b[])(void) __asm__("D_801AF2CC");
extern u8 *func_801A11DC__f6b(s16) __asm__("func_801A11DC");
extern s32 func_801A1674__f6b(s16) __asm__("func_801A1674");
extern void func_801A3410__f6b(void) __asm__("func_801A3410");

void func_801AB01C(void) {
    s32 mask = *(s16 *)(D_801C7AA0__f6b + 0x4A);
    s32 i = 0;
    u8 *src = func_801A11DC__f6b(*(s16 *)(D_801C7ABC__f6b + 2)) + 0x8C;
    u8 *dst = D_801C7AB8__f6b + 0x50;

    do {
        if (mask & 0x8000) {
            s32 index = D_801AF654__f6b[i];
            s32 v = func_801A1674__f6b(*(s16 *)(src + index));

            index = D_801AF64C__f6b[i];
            *(s32 *)(dst + index) += v << 0x10;
        }
        i++;
        mask <<= 1;
    } while (i < 6);
    D_801AF2CC__f6b[*(u8 *)(D_801C7AB8__f6b + 0x18)]();
    func_801A3410__f6b();
    D_801C7ABC__f6b += 4;
}

void func_801AB140(void) {
    extern s32 func_801A1674__h7(s32) __asm__("func_801A1674");
    extern s32 rcos__h7(s32) __asm__("rcos");
    extern s32 rsin__h7(s32) __asm__("rsin");
    extern s32 D_801C7ABC__h7 __asm__("D_801C7ABC");
    extern u8 *D_801C7AB8__h7 __asm__("D_801C7AB8");
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_lo;
    s16 *new_var;

    temp_s2 = func_801A1674__h7(0x1000);
    temp_s3 = func_801A1674__h7(*(s16 *)(D_801C7ABC__h7 + 4)) + *(s16 *)(D_801C7ABC__h7 + 2);
    temp_lo = rcos__h7(temp_s2) * temp_s3;
    new_var = (s16 *)(D_801C7ABC__h7 + 8);
    *(s32 *)(D_801C7AB8__h7 + 0x64) = *(s32 *)(D_801C7AB8__h7 + 0x64) + temp_lo * 0x10;
    temp_s3 = func_801A1674__h7(*new_var) + *(s16 *)(D_801C7ABC__h7 + 6);
    temp_lo = rsin__h7(temp_s2) * temp_s3;
    D_801C7ABC__h7 += 0xA;
    *(s32 *)(D_801C7AB8__h7 + 0x5C) = *(s32 *)(D_801C7AB8__h7 + 0x5C) + temp_lo * 0x10;
}

extern u8 *D_801C7AA0__b220 __asm__("D_801C7AA0");
extern u8 *D_801C7AB8__b220 __asm__("D_801C7AB8");
extern s32 D_801C7ABC__b220 __asm__("D_801C7ABC");

void func_801AB220(void) {
    s32 flags = *(u16 *)(D_801C7AA0__b220 + 0x4A) << 0x10;
    u8 *base = D_801C7AB8__b220;
    u8 *src = base + 0x50;
    u8 *dst = base + 0x68;
    u8 *params = (u8 *)D_801C7ABC__b220;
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
    D_801C7ABC__b220 += 6;
}

void func_801AB2D4(void) {
}

__asm__(".globl func_801AB2DC\nfunc_801AB2DC:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C427AA0\n\t.word 0x8E237ABC\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806ACD3\n\t.word 0xAE227ABC\n\t.L801AB330:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E237ABC\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE237ABC\n\t.L801AB34C:\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x3C0A801C\n\t.word 0x8C437AB8\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AB370:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D437ABC\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB3BC:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB3D4:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD437ABC\n\t.word 0x0806AD12\n\t.word 0x000421C3\n\t.L801AB3E8:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB424:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB43C:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AB448:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AB450:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06AD25\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_801AB494(void) {
    extern u8 *D_801C7AB8__9ecf4 __asm__("D_801C7AB8");
    u8 *p = D_801C7AB8__9ecf4;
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

void func_801AB510(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801C7ABC + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801C7AB8 + 4);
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
    p742C = D_801C7AB8;
    p7410 = D_801C7A9C;
    val = *(s16 *)(D_801C7ABC + 4) + D_801C7ABC;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_801ABBF8__b4w3(p7410, p742C, var_a2);
skip:
    D_801C7ABC += 6;
}

void func_801AB5B8(void) {
    extern u8 *ptr_552C __asm__("D_801C7ABC");
    extern u8 *D_801C7AB8;
    extern u8 *D_801C7A9C;
    extern void func_801ABBF8__call(u8 *, u8 *, s32) __asm__("func_801ABBF8");
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(ptr_552C + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801C7AB8 + 4;
        do {
            if (*(s32 *)p == 0) goto common;
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(ptr_552C + 4) + (u32)ptr_552C) & 0x7FFFFFFF;
    p28 = D_801C7AB8;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801C7A9C + 0xF0) = a2;
    func_801ABBF8__call(D_801C7A9C, p28, a2);
tail:
    ptr_552C += 6;
}

void func_801AB66C(void) {
    extern u8 *D_801C7AA0;
    extern u8 *D_801C7AB8;
    extern s32 D_801C7ABC;
    s32 n = *(u16 *)(D_801C7AA0 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801C7AB8 + 0x8) = 0; *(u32 *)(D_801C7AB8 + 0x4) = 0; }
    else { *(u32 *)(D_801C7AB8 + n * 4) = 0; }
    D_801C7ABC += 2;
}

void func_801AB6C8(void) {
    extern s32 D_801C7ABC;
    s32 v;

    v = *(s16 *)(D_801C7ABC + 2);
    D_801C7ABC += 2;
    *(s16 *)(D_801C7AB8 + 0x12) = v;
}

__asm__(".globl func_801AB6EC\nfunc_801AB6EC:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0x8C427AAC\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24637AC8\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801AB72C:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801C\n\t.word 0x0806ADCB\n\t.word 0x24A50001\n\t.L801AB748:\n\t.word 0x8C427AA4\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801AB754:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806ADD5\n\t.word 0x24E70001\n\t.L801AB774:\n\t.word 0xA0470000\n\t.word 0x3C02801C\n\t.word 0x8C437ABC\n\t.word 0x3C02801C\n\t.word 0x84660002\n\t.word 0x8C447AAC\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801C\n\t.word 0x8C837AB8\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C837AB8\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C827AB8\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801AB838:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801C\n\t.word 0x8E057AB8\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801C\n\t.word 0x94A30014\n\t.word 0x8C447AAC\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE127AB8\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x2463F2CC\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE117AB8\n\t.word 0x3C02801C\n\t.L801AB8C4:\n\t.word 0x3C04801C\n\t.word 0x8C437A9C\n\t.word 0x8C827ABC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC827ABC\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801AB8FC(void) {
    extern void func_801AB6EC(void);
    u8 *p;
    u16 v;
    u16 *c;

    func_801AB6EC();
    p = *(u8 **)(D_801C7A9C + 0xFC);
    c = (u16 *)D_801C7ABC;
    v = *c;
    D_801C7ABC = (s32)(c + 1);
    *(u16 *)(p + 0x12) = v;
}

extern void func_801AB6EC(void);

void func_801AB93C(void) {
    s32 i;
    s32 n = *(s8 *)(D_801C7AAC + 0x41);

    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801AB6EC();
            *(u8 *)(*(u8 **)(D_801C7A9C + 0xFC) + 0x1B) =
                *(u8 *)(D_801C7AAC + i + 0x48);
            i++;
            D_801C7ABC -= 4;
        } while (n > 0);
    }
    D_801C7ABC += 4;
}

extern u8 *D_801C7A9C;
void func_801AB9EC(void) {
    func_801AB6EC();
    { u8 *p = D_801C7A9C; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

__asm__(".globl func_801ABA34\nfunc_801ABA34:\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620027\n\t.word 0x3C02801C\n\t.word 0x0806AEF7\n\t.word 0x00000000\n\t.L801ABA74:\n\t.word 0x3C12801C\n\t.word 0x8E427AB8\n\t.word 0x3C11801C\n\t.word 0x9046001B\n\t.word 0x8E237AAC\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x00000000\n\t.word 0x8C85008C\n\t.word 0x00000000\n\t.word 0x10A00016\n\t.word 0x24100001\n\t.word 0xA0660174\n\t.word 0x8E227AAC\n\t.word 0x0C02CDBA\n\t.word 0xA050017A\n\t.word 0x3C03800F\n\t.word 0x2465F2D0\n\t.word 0x00452823\n\t.word 0x3C033483\n\t.word 0x34634835\n\t.word 0x00051082\n\t.word 0x00430019\n\t.word 0x8E427AB8\n\t.word 0x00004010\n\t.word 0x000828C2\n\t.word 0xA045001B\n\t.word 0x8E227AAC\n\t.word 0x00000000\n\t.word 0xA0450048\n\t.word 0x8E227AAC\n\t.word 0x0806AEF2\n\t.word 0xA0500041\n\t.L801ABAFC:\n\t.word 0x0806AEF2\n\t.word 0xA060017A\n\t.L801ABB04:\n\t.word 0x8C427AB8\n\t.word 0x3C07801C\n\t.word 0x9042001B\n\t.word 0x8CE67AAC\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x8C440060\n\t.word 0x00000000\n\t.word 0x8C85008C\n\t.word 0x00000000\n\t.word 0x10A00025\n\t.word 0x00000000\n\t.word 0x90C30041\n\t.word 0x00000000\n\t.word 0x00031600\n\t.word 0x00022E03\n\t.word 0x18A00009\n\t.word 0xA0C3017A\n\t.word 0x00E03021\n\t.L801ABB50:\n\t.word 0x8CC27AAC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0x90430047\n\t.word 0x24A5FFFF\n\t.word 0x1CA0FFFA\n\t.word 0xA0430173\n\t.L801ABB6C:\n\t.word 0x0C02CDBA\n\t.word 0x00000000\n\t.word 0x3C03800F\n\t.word 0x2465F2D0\n\t.word 0x00452823\n\t.word 0x3C033483\n\t.word 0x34634835\n\t.word 0x00051082\n\t.word 0x00430019\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C427AB8\n\t.word 0x00004010\n\t.word 0x000828C2\n\t.word 0xA045001B\n\t.word 0x8C627AAC\n\t.word 0x00000000\n\t.word 0xA0450048\n\t.word 0x8C637AAC\n\t.word 0x24020001\n\t.word 0x0806AEF2\n\t.word 0xA0620041\n\t.L801ABBC4:\n\t.word 0xA0C0017A\n\t.L801ABBC8:\n\t.word 0x3C03801C\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627ABC\n\t.L801ABBDC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

extern u8 *D_801C7A9C;
extern u8 *D_801C7AB8;
void func_801ABBF8(void) {
    u32 n = *(u32 *)(D_801C7A9C + 0xF0);
    u8 *p = D_801C7AB8;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801C7AB8__801ABC24 __asm__("D_801C7AB8");
extern s32 D_801C7ABC__801ABC24 __asm__("D_801C7ABC");
extern void (*D_801AF2CC__801ABC24[])(void) __asm__("D_801AF2CC");

void func_801ABC24(void) {
    *(u8 *)(D_801C7AB8__801ABC24 + 0x18) = *(u8 *)(D_801C7ABC__801ABC24 + 2);
    *(u16 *)(D_801C7AB8__801ABC24 + 0xB0) = *(u16 *)((u8 *)D_801C7ABC__801ABC24 + 4);
    D_801AF2CC__801ABC24[*(u8 *)(D_801C7AB8__801ABC24 + 0x18)]();
    D_801C7ABC__801ABC24 += 6;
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
} EffectState_func_801ABCA4;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} EffectAux_func_801ABCA4;

void func_801ABCA4(void) {
    extern u8 *D_801C7ABC__a801ABCA4 __asm__("D_801C7ABC");
    extern EffectState_func_801ABCA4 *D_801C7AB8__a801ABCA4 __asm__("D_801C7AB8");
    extern EffectAux_func_801ABCA4 *D_801C7A9C__a801ABCA4 __asm__("D_801C7A9C");
    extern void (*D_801AF2CC[])(void);
    extern s32 func_801A11DC(s16);
    extern s32 func_801A2194(s32, s32, s32, s32);
    s32 temp_s0;
    s32 temp_a0;
    EffectState_func_801ABCA4 *temp_s1;

    temp_s0 = *(s16 *)(D_801C7ABC__a801ABCA4 + 0x2);
    D_801C7AB8__a801ABCA4->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801C7ABC__a801ABCA4 + 0x4);
    D_801C7AB8__a801ABCA4->unkB0 = temp_a0;
    temp_s1 = (EffectState_func_801ABCA4 *)func_801A11DC(temp_a0);
    if (temp_s0 == 3) {
        D_801C7AB8__a801ABCA4->unk64 = func_801A2194(temp_s1->unk94, temp_s1->unk98, D_801C7AB8__a801ABCA4->unk94, D_801C7AB8__a801ABCA4->unk98) << 16;
        D_801C7AB8__a801ABCA4->unk5C = D_801C7A9C__a801ABCA4->unkFC << 16;
        temp_s0 = D_801C7AB8__a801ABCA4->unk96 - temp_s1->unk96;
        D_801C7AB8__a801ABCA4->unk60 = temp_s0 << 16;
    }
    D_801AF2CC[D_801C7AB8__a801ABCA4->unk18]();
    D_801C7ABC__a801ABCA4 += 6;
}

void func_801ABDAC(void) {
}

func_801ABDB4(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801C7ABC;
    extern u8 *D_801C7AB8;
    func_801A17B8(*(s16 *)(D_801C7ABC + 2));
    *(u8 *)((u8 *)D_801C7AB8 + 0x1E) = 1;
    D_801C7ABC += 4;
}
; /* 0x54 */

extern u8 *D_801C7AB8;
void func_801ABE08(void) {
    func_801ABDB4();
    D_801C7AB8[0x1C] = 0x16;
}

extern u8 *D_801C7AB8;
extern s32 D_801C7ABC;
void func_801ABE34(void) {
    func_801ABDB4();
    D_801C7AB8[0x1E] = 0x2;
    { s32 p2=D_801C7ABC; u8 *p1=D_801C7AB8; s32 t=*(s16*)p2; D_801C7ABC=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801C7AA0;
extern u8 * D_801C7AB8;
void func_801ABE7C(void) {
    func_801ABDB4();
    *(u8 *)(D_801C7AB8 + 0x1E) = *(u16 *)(D_801C7AA0 + 0x4A) >> 12;
}

extern u8 *D_801C7AB8;
void func_801ABEB4(void) {
    func_801ABDB4();
    D_801C7AB8[0x1E] = 0x9;
}

extern u8 *D_801C7AB8;
void func_801ABEE0(void) {
    func_801ABDB4();
    D_801C7AB8[0x1C] = 0x5;
}

extern u8 *D_801C7AB8;
void func_801ABF0C(void) {
    func_801ABDB4();
    D_801C7AB8[0x1C] = 0x6;
}

extern u8 *D_801C7AA0;
extern u8 *D_801C7AB8;
extern s32 D_801C7ABC;

void func_801ABF38(void) {
    register u16 v0 asm("v0");
    register u8 v1 asm("v1");
    register u8 *a0 asm("a0");

    v0 = *(u16 *)((u8 *)D_801C7AA0 + 0x4A);
    a0 = D_801C7AB8;
    v1 = *(u8 *)(a0 + 0xDE);
    *(u8 *)(a0 + 0xDE) = (u8) (v1 & ~(v0 >> 9));
    D_801C7ABC += 2;
}


void func_801ABF78(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801C7AA0 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801C7AB8 + 0xDE) = v;
    else *(s8 *)(D_801C7AB8 + 0xDE) = *(u8 *)(D_801C7AB8 + 0xDE) | v;
    D_801C7ABC += 2;
}


void func_801ABFD8(void) {
    extern u8 *D_801C7AA0;
    extern u8 *D_801C7AB8;
    extern s32 D_801C7ABC;
    s32 x = *(u16 *)(D_801C7AA0 + 0x4A) >> 9;
    D_801C7AB8[0xde] |= x;
    *(u16 *)(D_801C7AB8 + 0xc0) = *(u16 *)(D_801C7ABC + 0x2);
    D_801C7ABC += 0x4;
}

extern s32 D_801C7ABC__ac01c __asm__("D_801C7ABC");
extern u8 *D_801C7AB8__ac01c __asm__("D_801C7AB8");

void func_801AC01C(void) {
    u8 *p = D_801C7AB8__ac01c;
    u16 v = *(u16 *)(p + 0xCA);

    D_801C7ABC__ac01c += 2;
    *(u16 *)(p + 0xCA) = v | 0x8000;
}

typedef struct {
    u8 pad0[0xCA];
    u16 unkCA;
} func_801AC044_State;

extern func_801AC044_State *D_801C7AB8__ac044 __asm__("D_801C7AB8");

void func_801AC044(void) {
    extern s32 D_801C7ABC;
    D_801C7AB8__ac044->unkCA &= 0x7FFF;
    D_801C7ABC += 2;
}

extern u8 *D_801C7AA0;
extern s32 D_801C7ABC;
extern void func_801A10EC(s32 arg0);
void func_801AC06C(void) {
    func_801A10EC(D_801C7AA0[0x42]);
    D_801C7ABC += 0x2;
}


extern u8 *D_801C7AA0;
extern s32 D_801C7ABC;
extern void func_801A10EC(s32 arg0);
void func_801AC0A8(void) {
    func_801A10EC(D_801C7AA0[0x42]);
    D_801C7ABC += 0x2;
}


extern u8 *D_801C7AA0;
extern s32 D_801C7ABC;
extern void func_801A114C(s32);
void func_801AC0E4(void) {
    func_801A114C(D_801C7AA0[0x42]);
    D_801C7ABC += 0x2;
}

void func_801AC120(void) {
    u8 *p = D_801C7AB8;
    u16 v = *(u16 *)(D_801C7ABC + 2);
    D_801C7ABC += 4;
    *(u16 *)(p + 0xCA) = v;
}

void func_801AC144(void) {
}

void func_801AC14C(void) {
}

void func_801AC154(void) {
}

extern s32 func_800BC060(u16 *, s32, s32, s32);
extern u8 *D_801C7AB8__b13 __asm__("D_801C7AB8");
extern u8 *D_801C7AAC__b13 __asm__("D_801C7AAC");
extern u8 *D_801C7AA0__b13 __asm__("D_801C7AA0");
extern u8 *D_801C7AA4__b13 __asm__("D_801C7AA4");
extern u8 *D_801C7ABC__b13 __asm__("D_801C7ABC");


void func_801AC15C(void) {
    u16 *temp_a0 = *(u16 **)(D_801C7AB8__b13[0x1B] * 4 + D_801C7AAC__b13 + 0x60);
    u8 *p = D_801C7AA0__b13;

    if (!(*(u16 *)(p + 0x4A) & 0x8000)) {
        *temp_a0 |= 0x20;
        *(s32 *)(D_801C7AA4__b13 + 0x7C) = func_800BC060(temp_a0, *(s32 *)(p + 0x4C), 4, *(s32 *)(D_801C7AA4__b13 + 0x7C));
    } else {
        *temp_a0 &= 0xFFDF;
    }
    D_801C7ABC__b13 += 2;
}


void func_801AC208(void) {
    extern s32 D_801C7ABC;
    s32 v1;
    s32 a1;
    s32 a0;
    s32 t;
    u8 *state;

    t = func_801A11DC(*(s16 *)(D_801C7ABC + 2));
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
    state = D_801C7AB8;
    D_801C7ABC += 4;
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    v1 = *(s32 *)(state + 0xCC) & 0xFF000000;
    *(s32 *)(state + 0xCC) = a1 | v1;
}

void func_801AC2E8(void) {
    extern u8 *D_801C7AA0;
    extern s32 D_801C7ABC;
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801C7AA0 + 0x4A) & 0x8000) {
        v1 = D_801C7ABC;
        a2 = *(s16 *)(v1 + 2);
        D_801C7ABC = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801C7ABC;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801C7ABC = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801C7AB8 + 0xCC) & 0xFF000000;
    *(s32 *)(D_801C7AB8 + 0xCC) = a2 | a1;
}

extern u8 *D_801C7ABC__p9801AC374 __asm__("D_801C7ABC");
extern u8 *D_801C7AB8__p9801AC374 __asm__("D_801C7AB8");
extern s32 func_801A11DC__p9801AC374(s16) __asm__("func_801A11DC");

void func_801AC374(void) {
    u8 *mid;
    u8 *b;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;

    mid = (u8 *)func_801A11DC__p9801AC374(*(s16 *)(D_801C7ABC__p9801AC374 + 2));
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
    b = D_801C7AB8__p9801AC374;
    D_801C7ABC__p9801AC374 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a3 | v1;
}

void func_801AC498(void) {
    s32 var_a0, var_a1, var_v1;
    s32 t1, t2, v;
    u8 *p;

    var_a1 = *(s16 *)(D_801C7AB8 + 0x8C);
    if (var_a1 >= 0x100) {
        var_a1 = 0xFF;
    } else if (var_a1 < 0) {
        var_a1 = 0;
    }
    var_a0 = *(s16 *)(D_801C7AB8 + 0x8E);
    if (var_a0 >= 0x100) {
        var_a0 = 0xFF;
    } else if (var_a0 < 0) {
        var_a0 = 0;
    }
    var_v1 = *(s16 *)(D_801C7AB8 + 0x90);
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
    p = D_801C7AB8;
    D_801C7ABC += 2;
    t1 = *(s32 *)(p + 0xCC) & (s32)0xFF000000;
    v |= t1;
    *(s32 *)(p + 0xCC) = v;
}

extern u8 *D_801C7AA0;
extern u8 *D_801C7AB8;
extern s32 D_801C7ABC;
extern u8 *D_801C7AA0__801AC574 __asm__("D_801C7AA0");
extern u8 *D_801C7AB8__801AC574 __asm__("D_801C7AB8");
extern s32 D_801C7ABC__801AC574 __asm__("D_801C7ABC");
void func_801AC574(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801C7AA0)\n\tlw $2,%%lo(D_801C7AA0)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801C7AB8)\n"
                     "\tlw $4,%%lo(D_801C7AB8)($2)\n"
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
                     "\tlw $3,%%lo(D_801C7AB8)($2)\n"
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
    D_801C7ABC__801AC574 += 2;
}

void func_801AC608(void) {
    extern s32 D_801C7ABC;
    extern u8 *D_801C7AAC;
    extern u8 *D_801C7AB8;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;

    t = *(s16 *)(D_801C7ABC + 2);
    D_801C7ABC += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801C7AAC;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801C7AB8 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801AC650\nfunc_801AC650:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E227ABC\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801C\n\t.word 0x3C02801D\n\t.word 0x24428A08\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C657A9C\n\t.word 0x8E267ABC\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801C\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C637AA0\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801C\n\t.word 0x0806B1DE\n\t.word 0x3C03801C\n\t.L801AC700:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E227ABC\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B1EC\n\t.word 0xAE227ABC\n\t.L801AC740:\n\t.word 0x3C02801C\n\t.word 0x84C30006\n\t.word 0x8C427AB8\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E227ABC\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B1EC\n\t.word 0xAE227ABC\n\t.L801AC778:\n\t.word 0x8C447A9C\n\t.word 0x8C637AB8\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627ABC\n\t.L801AC7B0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801AC7C8(void) {
}

void func_801AC7D0(void) {
}

extern u8 *D_801C7AA0__v8b8 __asm__("D_801C7AA0");
extern u8 *D_801C7AB8__v8b8 __asm__("D_801C7AB8");
extern u8 *D_801C7A9C__v8b8 __asm__("D_801C7A9C");
extern u8 *D_801C7AAC__v8b8 __asm__("D_801C7AAC");
extern s32 D_801C7ABC__v8b8 __asm__("D_801C7ABC");
extern u32 D_800E3D10__v8b8 __asm__("D_800E3D10");
extern void func_801A20C4__v8b8(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");

void func_801AC7D8(void) {
    u32 color = D_800E3D10__v8b8;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801C7AA0__v8b8 + 0x4A) >> 9) != 0) {
        p = D_801C7AB8__v8b8 + 0x8C;
    } else {
        p = D_801C7AB8__v8b8 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801C7A9C__v8b8 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801C7A9C__v8b8 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801C7A9C__v8b8 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801A20C4__v8b8(D_801C7A9C__v8b8, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801C7AAC__v8b8 + *(u8 *)(D_801C7AB8__v8b8 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801C7A9C__v8b8 + 0xFC);
    D_801C7ABC__v8b8 += 2;
}

void func_801AC8C0(void) {
    extern u8 *D_801C7A9C;
    extern u8 *D_801C7AB8;
    extern s32 D_801C7ABC;
    extern void func_801A20C4(void);
    extern u8 D_800EF738;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v1;
    s32 var_a1;
    u8 *var_v0;
    u8 *base;

    *(s32 *)((u8 *)D_801C7A9C + 0xF0) = *(s16 *)((u8 *)D_801C7AB8 + 0x94);
    *(s32 *)((u8 *)D_801C7A9C + 0xF4) = *(s16 *)((u8 *)D_801C7AB8 + 0x96);
    *(s32 *)((u8 *)D_801C7A9C + 0xF8) = *(s16 *)((u8 *)D_801C7AB8 + 0x98);
    func_801A20C4();
    temp_v0 = *(s16 *)((u8 *)D_801C7AB8 + 0x8C);
    var_a0 = temp_v0 * 0x10;
    var_a1 = *(s32 *)((u8 *)D_801C7A9C + 0xFC);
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
    D_801C7ABC += 2;
}

void func_801AC988(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801C7ABC)\n"
                     "\tlw $5,%%lo(D_801C7ABC)($16)\n"
                     "\tlui $3,%%hi(D_801C7AB8)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801C7AB8)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801D\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,-30200\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_801A1188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801C7ABC)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801C7ABC)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_801ACA14(void) {
}

typedef struct {
    u8 pad0[2];
    s16 f2;
    s16 f4;
} func_801ACA1C_src;

extern func_801ACA1C_src *D_801ACA1C_cursor __asm__("D_801C7ABC");
extern u8 D_801C8A08[];

void func_801ACA1C(void *arg0, u8 *arg1, u8 *arg2) {
    func_801ACA1C_src *src = D_801ACA1C_cursor;
    u8 *dst = D_801C8A08;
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
    D_801ACA1C_cursor = (func_801ACA1C_src *)((u8 *)D_801ACA1C_cursor + 6);
}

__asm__(".globl func_801ACA88\nfunc_801ACA88:\n\t.word 0x3C02801D\n\t.word 0x90428984\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E037ABC\n\t.word 0x8C427AA4\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E027ABC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B2F0\n\t.word 0xAE027ABC\n\t.L801ACAF8:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801C\n\t.word 0x8E057ABC\n\t.word 0x8C427AA4\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801C\n\t.word 0x24637538\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E027ABC\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B2F0\n\t.word 0xAE027ABC\n\t.L801ACB5C:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8C427AA4\n\t.word 0x8E047ABC\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E027ABC\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B2F0\n\t.word 0xAE027ABC\n\t.L801ACB94:\n\t.word 0x0C06B36D\n\t.word 0x00000000\n\t.word 0x0806B2F0\n\t.word 0x00000000\n\t.L801ACBA4:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x8C637AA0\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ACBC0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801ACE40();                                  /* extern */

void func_801ACBD4(void) {
    func_801ACE40();
}

__asm__(".globl func_801ACBF4\nfunc_801ACBF4:\n\t.word 0x3C02801D\n\t.word 0x90428984\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06B36D\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06B390\n\t.word 0xAC627ABC\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801ACC38:\n\t.word 0x3C03801C\n\t.L801ACC3C:\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x8C637AA0\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801ACC54:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801C7ABC;

void func_801ACC64(void) {
    D_801C7ABC += 8;
}

extern s32 D_801C7ABC;

void func_801ACC7C(void) {
    D_801C7ABC += 6;
}

extern s32 D_801C7ABC;

void func_801ACC94(void) {
    D_801C7ABC += 0xA;
}

void func_801ACCAC(void) {
}

extern void B3I111_1B14(s16) __asm__("func_801A1B14");
extern s16 B3I111_1B8C(s16) __asm__("func_801A1B8C");
extern u8 *B3I111_801C7A9C __asm__("D_801C7A9C");
extern u8 *B3I111_801C7AB8 __asm__("D_801C7AB8");
extern u8 *B3I111_801C7ABC __asm__("D_801C7ABC");

void func_801ACCB4(void) {
    s16 angle = *(s16 *)(B3I111_801C7ABC + 2);

    if (angle != -1) {
        B3I111_1B14(angle);
        *(u16 *)(B3I111_801C7AB8 + 0x92) = *(u16 *)(B3I111_801C7A9C + 0xFC);
        *(u16 *)(B3I111_801C7AB8 + 0x9E) = *(u16 *)(B3I111_801C7A9C + 0xF8);
        *(u16 *)(B3I111_801C7AB8 + 0x9A) = B3I111_1B8C(angle);
    } else {
        *(u16 *)(B3I111_801C7AB8 + 0x92) = 0;
        *(u16 *)(B3I111_801C7AB8 + 0x9A) = 0;
        *(u16 *)(B3I111_801C7AB8 + 0x9E) = 0;
    }
    B3I111_801C7ABC += 4;
}

extern u8 *D_801C7AB8;
extern s32 D_801C7ABC;
void func_801ACD5C(void) {
    u16 temp_v1;

    (*(u16 *)((u8 *)((u8 *)D_801C7AB8) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801C7ABC) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801C7ABC) + 0x4));
    D_801C7ABC += 6;
    (*(u16 *)((u8 *)((u8 *)D_801C7AB8) + 0x9A)) = temp_v1;
}

void func_801ACD8C(void) {
}

void func_801ACD94(void) {
}

void func_801ACD9C(void) {
}

void func_801ACDA4(void) {
}

void func_801ACDAC(void) {
}

s32 func_801ACDB4(void) {
    extern u8 *D_801C7A9C;
    extern u8 *D_801C7AA0;
    extern s32 D_801C7ABC;
    s32 temp_v0;

    func_801A19E4(*(s16 *)(D_801C7ABC + 2));
    temp_v0 = func_801A18F0(*(s32 *)(D_801C7A9C + 0xF0), *(s32 *)(D_801C7A9C + 0xFC));
    if (temp_v0 == 0) {
        D_801C7ABC += 4;
    } else {
        *(u16 *)(D_801C7AA0 + 0x3E) = *(u16 *)(D_801C7AB8 + 0xC8);
    }
    return temp_v0;
}

s32 func_801ACE40(s32 arg0) {
    extern u8 D_801C8984;
    extern u8 *D_801C7A9C;
    extern u8 *D_801C7AA0;
    extern s32 D_801C7ABC;
    extern void func_801A1AA8(s32);

    if (D_801C8984 != 0) {
        *(s16 *)(D_801C7AA0 + 0x3E) = *(u16 *)(D_801C7AB8 + 0xC8);
    } else {
        func_801A1AA8(*(s16 *)(D_801C7ABC + 2));
        arg0 = func_801A18F0(*(s32 *)(D_801C7A9C + 0xF0), *(s32 *)(D_801C7A9C + 0xFC));
        if (arg0 == 0) {
            D_801C7ABC += 4;
        } else {
            *(s16 *)(D_801C7AA0 + 0x3E) = *(u16 *)(D_801C7AB8 + 0xC8);
        }
    }
    return arg0;
}

void func_801ACEE0(void) {
    extern void *func_801A1324(void);
    extern u8 *D_801C7AB8;
    extern s32 D_801C7C5C[];
    extern void MulMatrix2__acee0(void *, void *, void *) __asm__("MulMatrix2");
    u8 *v0 = func_801A1324();
    s32 *a2;

    RotMatrix((s32)(D_801C7AB8 + 0x94), v0);
    *(s32 *)(v0 + 0x14) = D_801C7C5C[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801C7C5C[1];
    a2[2] = D_801C7C5C[2];
    MulMatrix2__acee0((u8 *)D_801C7C5C - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    D_801C7ABC += 4;
}

void func_801ACF64(void) {
    extern u8 *D_801C7AB8;
    extern void SetRotMatrix(void *);
    extern u8 *func_801A1324(void);
    extern u8 *D_801C7A9C;
    extern s16 *D_801C7AA4;
    extern s32 D_801C7ABC;
    extern u8 D_801C7C48[];
    extern void SetTransMatrix(void *);
    extern void RotTrans(s16 *, u8 *, s32 *);
    u8 *temp_s0;
    u8 *base;

    temp_s0 = func_801A1324();
    base = &D_801C7C48[0];
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801C7AB8 + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801C7A9C + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801C7AA4 + 0x02);
    D_801C7ABC += 4;
}

extern u8 *func_801A1324__u4(void) __asm__("func_801A1324");
extern void *func_801A1440__u4(void *, s32) __asm__("func_801A1440");
extern void MulMatrix0__u4(void *, void *, void *) __asm__("MulMatrix0");
extern u8 *D_801C7AA0__u4 __asm__("D_801C7AA0");
extern u8 *D_801C7AA4__u4 __asm__("D_801C7AA4");
extern u8 *D_801C7AB8__u4 __asm__("D_801C7AB8");
extern s32 D_801C7ABC__u4 __asm__("D_801C7ABC");
extern u8 D_801C7C48__u4[] __asm__("D_801C7C48");

void func_801AD038(void) {
    u8 *s0 = func_801A1324__u4();
    s32 mode = *(u16 *)(D_801C7AA0__u4 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__u4(D_801C7AB8__u4 + 0x8C, mode);

    MulMatrix0__u4(D_801C7C48__u4, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801C7AB8__u4 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801C7AB8__u4 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801C7AB8__u4 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801C7AA4__u4 + 0x2);
    D_801C7ABC__u4 += 4;
}

void func_801AD0F0(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern u8 *D_801C7A9C;
    extern u8 *D_801C7AA0;
    extern u8 *D_801C7AB8;
    extern s32 D_801C7ABC;
    extern u8 D_801C7C48[];
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801C7C48);
    SetTransMatrix(D_801C7C48);
    RotTrans(D_801C7AB8 + 0x94, s1 + 0x14, D_801C7A9C + 0xF0);
    MulMatrix0(D_801C7C48,
               func_801A1440((s32)(D_801C7AB8 + 0x8C), *(u16 *)(D_801C7AA0 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801C7ABC += 4;
}

typedef struct {
    s16 m[3][3];
    s32 t[3];
} GteMatrix;

typedef struct {
    s16 vx, vy, vz, pad;
} GteSVector;

extern s32 D_801C7ABC;
extern GteMatrix *func_801A1324__mat(void) __asm__("func_801A1324");
extern void *func_801A13B4__s16(s16) __asm__("func_801A13B4");
extern GteMatrix *RotMatrix__gte(GteSVector *, GteMatrix *) __asm__("RotMatrix");
extern GteMatrix *MulMatrix__gte(GteMatrix *, GteMatrix *) __asm__("MulMatrix");

void func_801AD1A4(void) {
    extern u8 *D_801C7AB8;
    extern GteMatrix D_801C7C48;
    GteMatrix *temp_s1;
    GteMatrix *temp_s3;
    s32 *temp_a0;
    GteMatrix *m;

    temp_s1 = func_801A1324__mat();
    temp_s3 = func_801A13B4__s16(*(s16 *)((u8 *)D_801C7ABC + 4));
    m = &D_801C7C48;
    RotMatrix__gte((GteSVector *)((u8 *)D_801C7AB8 + 0x8C), temp_s1);
    MulMatrix__gte(temp_s1, m);
    MulMatrix__gte(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801C7AB8 + 0x94);
    temp_a0 = temp_s1->t;
    *(temp_a0 + 1) = *(s16 *)((u8 *)D_801C7AB8 + 0x96);
    *(temp_a0 + 2) = *(s16 *)((u8 *)D_801C7AB8 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801C7ABC += 6;
}

void func_801AD278(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, s32);
    extern u8 *D_801C7AA4__ad278 __asm__("D_801C7AA4");
    extern s32 D_801C7ABC;
    extern u8 *D_801C7AA0;
    extern u8 *D_801C7AB8;
    u8 *s0 = func_801A1324();
    s32 mode = *(u16 *)(D_801C7AA0 + 0x4A) >> 12;
    u8 *v0 = func_801A1440(D_801C7AB8 + 0x8C, mode);

    *(s32 *)(s0 + 0x00) = *(s32 *)(v0 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(v0 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(v0 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(v0 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(v0 + 0x10);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801C7AB8 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801C7AB8 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801C7AB8 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801C7AA4__ad278 + 0x2);
    D_801C7ABC += 4;
}

void func_801AD358(void) {
    extern u8 *func_801A1324(void);
    extern u8 D_801C7C48[];
    extern u8 *D_801C7A9C;
    extern s32 D_801C7ABC;
    extern int RotTrans(s16 *, u8 *, s32 *);
    u8 *v0 = func_801A1324();

    SetRotMatrix(D_801C7C48);
    SetTransMatrix(D_801C7C48);
    RotTrans((s16 *)(D_801C7AB8 + 0x94), v0 + 0x14, (s32 *)(D_801C7A9C + 0xF0));
    RotMatrix((void *)(D_801C7AB8 + 0x8C), v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801C7ABC += 4;
}

extern s32 D_801C7ABC;

void func_801AD3E8(void) {
    D_801C7ABC += 4;
}

extern u8 *D_801C7AA0__ad400 __asm__("D_801C7AA0");
extern u8 *D_801C7AA4__ad400 __asm__("D_801C7AA4");
extern u8 *D_801C7AB8__ad400 __asm__("D_801C7AB8");
extern u8 *D_801C7ABC__ad400 __asm__("D_801C7ABC");
extern u8 D_801C7C48__ad400[] __asm__("D_801C7C48");
extern void CompMatrix__ad400(void *, void *, void *) __asm__("CompMatrix");
extern s32 func_801A11DC__ad400(s16) __asm__("func_801A11DC");
extern u8 *func_801A1324__ad400(void) __asm__("func_801A1324");

void func_801AD400(void) {
    s16 id = *(s16 *)(D_801C7ABC__ad400 + 2);
    s32 newMatrix = func_801A11DC__ad400(id);
    u8 *m = (u8 *)func_801A1324__ad400();
    s32 saved = (s32)D_801C7AB8__ad400;
    u8 *source;
    u8 *other;

    D_801C7AB8__ad400 = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801C7C48__ad400;
    } else {
        source = (u8 *)func_801A1324__ad400();
    }
    D_801C7AB8__ad400 = (u8 *)saved;
    saved = *(s16 *)(D_801C7ABC__ad400 + 4);
    other = m;
    if (saved != 0) {
        other = D_801C7AB8__ad400 + saved;
    }
    CompMatrix__ad400(source, other, m);
    if (*(u16 *)(D_801C7AA0__ad400 + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)(D_801C7AA4__ad400 + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801C7ABC__ad400 += 6;
}

extern s32 func_801A11DC__b41s6(s16) __asm__("func_801A11DC");
extern void *func_801A1324__b41s6(void) __asm__("func_801A1324");
extern void func_801A15C0__b41s6(s32 *, s32 *) __asm__("func_801A15C0");
extern s32 D_801C7ABC__b41s6 __asm__("D_801C7ABC");
extern s32 D_801C7AB8__b41s6 __asm__("D_801C7AB8");

void func_801AD4F8(void) {
    s32 v, prev;
    s32 *s0, *a0;
    s16 h4, h6;

    v = func_801A11DC__b41s6(*(s16 *)((u8 *)D_801C7ABC__b41s6 + 2));
    prev = D_801C7AB8__b41s6;
    D_801C7AB8__b41s6 = v;
    h4 = *(s16 *)((u8 *)D_801C7ABC__b41s6 + 4);
    if (h4 == 0) s0 = (s32 *)func_801A1324__b41s6(); else s0 = (s32 *)(v + h4);
    D_801C7AB8__b41s6 = prev;
    h6 = *(s16 *)((u8 *)D_801C7ABC__b41s6 + 6);
    if (h6 == 0) a0 = (s32 *)func_801A1324__b41s6(); else a0 = (s32 *)(prev + h6);
    func_801A15C0__b41s6(a0, s0);
    D_801C7ABC__b41s6 += 8;
}

void func_801AD5B4(void) {
    s32 v = (s16)*(s16 *)(D_801C7ABC + 2);
    u8 *p = D_801C7AB8;
    D_801C7ABC += 4;
    *(u16 *)(p + 0x9C) = v;
}

extern u8 *D_801C7ABC__dcc __asm__("D_801C7ABC");
extern u8 *D_801C7AB8__dcc __asm__("D_801C7AB8");
extern u8 *D_801C7AA0__dcc __asm__("D_801C7AA0");
extern u8 D_801C7C48__dcc[] __asm__("D_801C7C48");
extern u8 *func_801A11DC__dcc(s16) __asm__("func_801A11DC");
extern u8 *func_801A1324__dcc(void) __asm__("func_801A1324");
extern void func_801A26E8__dcc(s16 *, s16 *, s32) __asm__("func_801A26E8");
extern void CompMatrix__dcc(void *, void *, void *) __asm__("CompMatrix");
void func_801AD5D8__impl(void) __asm__("func_801AD5D8");
void func_801AD5D8__impl(void) {
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801C7ABC__dcc + 2);
    if (id == 0) {
        var_s2 = D_801C7AB8__dcc;
    } else {
        var_s2 = (u8 *)func_801A11DC__dcc(id);
    }
    id = *(s16 *)(D_801C7ABC__dcc + 4);
    if (id == 0) {
        var_s1 = D_801C7AB8__dcc;
    } else {
        var_s1 = (u8 *)func_801A11DC__dcc(id);
    }
    var_s0 = (u8 *)func_801A1324__dcc();
    func_801A26E8__dcc((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801C7AA0__dcc + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix__dcc((void *)D_801C7C48__dcc, (void *)var_s0, (void *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801C7ABC__dcc += 6;
}

extern u8 *D_801C7AB8;
extern u8 *D_801C7A9C;
extern s32 D_801C7ABC;
extern u8 D_801C7C08[];
extern u8 D_801C8688[];
extern void RotMatrix__h1(void *, void *) __asm__("RotMatrix");
extern void MulMatrix0__h1(void *, void *, void *) __asm__("MulMatrix0");
extern void SetRotMatrix__h1(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__h1(void *) __asm__("SetTransMatrix");
extern void RotTrans__h1(void *, void *, void *) __asm__("RotTrans");

void func_801AD71C(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801C8688;
    s5 = &D_801C7AB8;
    s4 = &D_801C7A9C;
    s3 = &D_801C7ABC;
    s0 = D_801C7C08;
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
    D_801C7ABC += 4;
}

void func_801AD7F8(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern u8 *D_801C7A9C;
    extern u8 *D_801C7AA0;
    extern u8 *D_801C7AB8;
    extern s32 D_801C7ABC;
    extern u8 D_801C8688[];
    u8 *s0;
    u8 *s1;
    u8 **s2;
    s32 *s3;

    s1 = func_801A1324();
    s3 = &D_801C7ABC;
    s2 = &D_801C7AB8;
    s0 = D_801C8688;
    s0 += *(s16 *)(*s3 + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    RotTrans(*s2 + 0x94, s1 + 0x14, D_801C7A9C + 0xF0);
    MulMatrix0(s0, func_801A1440((s32)(*s2 + 0x8C), *(u16 *)(D_801C7AA0 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801C7ABC += 6;
}

void func_801AD8C4(void) {
}

void func_801AD8CC(void) {
}

void func_801AD8D4(void) {
}

s32 func_801AD8DC__impl(void) __asm__("func_801AD8DC");
s32 func_801AD8DC__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	sw	$s0,16($sp)\n"
        "	lui	$s0,0x801c\n"
        "	lui	$v1,0x801c\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a3,$v1,31736\n"
        "	lw	$a0,31420($s0)\n"
        "	lh	$v1,31736($v1)\n"
        "	lui	$a1,0x801c\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$ra,20($sp)\n"
        "	lh	$a2,2($a3)\n"
        "	lh	$v0,2($a0)\n"
        "	lw	$a1,31416($a1)\n"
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
        "	lw	$v0,31420($s0)\n"
        "	nop\n"
        "	addiu	$v0,$v0,8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,31420($s0)\n"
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

void func_801AD964(void) {
    s32 new_var;
    u8 *q = D_801C7AB8;
    void *v;
    u8 *s;
    u8 *t;
    void (*f)(void);
    u16 new_var2;

    v = func_801A11DC__b13(*(s16 *)(D_801C7ABC + 2));
    new_var2 = *(u16 *)(v + 0x9C);
    D_801C7AB8 = v;
    s = func_801A11DC__b13(new_var2);
    SetRotMatrix__b13(func_801A1440__b13((s32)(s + 0x8C), *(s16 *)(D_801C7ABC + 4)));
    t = s + 0x94;
    __asm__ volatile("lh $1, 0(%0);lh $2, 2(%0);lh $3, 4(%0);ctc2 $1, $5;ctc2 $2, $6;ctc2 $3, $7" : : "r"(t) : "$1", "$2", "$3");
    RotTrans__b13(D_801C7AB8 + 0x94, D_801C7A9C + 0xF0, D_801C7A9C + 0xFC);
    *(s32 *)(q + 0x5C) = *(s32 *)(D_801C7A9C + 0xF0) << 16;
    new_var = *(s32 *)(D_801C7A9C + 0xF4);
    D_801C7AB8 = q;
    *(s32 *)(q + 0x60) = new_var << 16;
    do {
        *(s32 *)(q + 0x64) = *(s32 *)(D_801C7A9C + 0xF8) << 16;
        f = D_801AF2CC[*(u8 *)(q + 0x18)];
        f();
    } while (0);
    D_801C7ABC += 6;
}

__asm__(".globl func_801ADA80\nfunc_801ADA80:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E427AA0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C637AAC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806B6C6\n\t.word 0x24510040\n\t.L801ADAE8:\n\t.word 0x3C10801C\n\t.word 0x8E027ABC\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801ADB18:\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801C\n\t.word 0x8C627ABC\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC627ABC\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806B6E2\n\t.word 0x0004A900\n\t.L801ADB64:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C437AB8\n\t.word 0x8C827ABC\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC827ABC\n\t.L801ADB88:\n\t.word 0x1620002B\n\t.word 0x3C02801C\n\t.word 0x3C03801D\n\t.word 0x8C457A9C\n\t.word 0x8C628608\n\t.word 0x24708608\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801C\n\t.word 0x8C437AB8\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801ADC38:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801C\n\t.word 0x8C637AA0\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801C\n\t.word 0x16400005\n\t.word 0x3C02801C\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B728\n\t.word 0x00408021\n\t.L801ADC94:\n\t.word 0x8C427AB8\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801ADCA0:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C437A9C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806B772\n\t.word 0xAE02001C\n\t.L801ADCDC:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C427A9C\n\t.word 0x3C04801C\n\t.word 0x8C4300F0\n\t.word 0x24847C48\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806B772\n\t.word 0xA6000012\n\t.L801ADD30:\n\t.word 0x8C447A9C\n\t.word 0x3C03801C\n\t.word 0x8C8200F0\n\t.word 0x8C637AB8\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x2463F2CC\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B772\n\t.word 0x00000000\n\t.L801ADD90:\n\t.word 0x8E427AA0\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E027ABC\n\t.word 0x0806B771\n\t.word 0x24420008\n\t.L801ADDB8:\n\t.word 0x8E027ABC\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801ADDC4:\n\t.word 0xAE027ABC\n\t.L801ADDC8:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801ADDF0(void) {
}

void func_801ADDF8(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801ADE00_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801ADE00_B;

extern func_801ADE00_A *D_801C7AB8__a15f4_801ADE00 __asm__("D_801C7AB8");
extern func_801ADE00_B *D_801C7ABC__a15f4_801ADE00 __asm__("D_801C7ABC");
extern s32 func_801A16FC__a15f4_801ADE00(s32) __asm__("func_801A16FC");
extern void func_801A1188__a15f4_801ADE00(s32) __asm__("func_801A1188");

void func_801ADE00(void) {
    func_801ADE00_B *b = D_801C7ABC__a15f4_801ADE00;

    D_801C7AB8__a15f4_801ADE00->unkBC = 0;
    D_801C7AB8__a15f4_801ADE00->unkCC = D_801C7AB8__a15f4_801ADE00->unkCC & 0x02FFFFFF;
    D_801C7AB8__a15f4_801ADE00->unkD8 = func_801A16FC__a15f4_801ADE00(b->unk2);
    func_801A1188__a15f4_801ADE00(1);
    D_801C7ABC__a15f4_801ADE00 = (func_801ADE00_B *)((u8 *)D_801C7ABC__a15f4_801ADE00 + 4);
}

extern void func_801ADE00(void);
extern u8 *D_801C7AB8;
void func_801ADE7C(void) {
    func_801ADE00();
    D_801C7AB8[0x1C] = 0x2;
}

extern void func_801ADE00(void);
extern u8 *D_801C7AB8;
extern s32 D_801C7ABC;
void func_801ADEA8(void) {
    func_801ADE00();
    D_801C7AB8[0x1C] = 0x9;
    { s32 p2=D_801C7ABC; u8 *p1=D_801C7AB8; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801C7ABC=p2+0x2; }
}

typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801ADEF0_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_801ADEF0_B;

extern func_801ADEF0_A *D_801C7AB8__a16e4_801ADEF0 __asm__("D_801C7AB8");
extern func_801ADEF0_B *D_801C7ABC__a16e4_801ADEF0 __asm__("D_801C7ABC");
extern s32 func_801A16FC__a16e4_801ADEF0(s32) __asm__("func_801A16FC");
extern s32 func_801A1188__a16e4_801ADEF0(s32) __asm__("func_801A1188");

void func_801ADEF0(void) {
    s32 v;

    D_801C7AB8__a16e4_801ADEF0->unkCC = (D_801C7AB8__a16e4_801ADEF0->unkCC & 0x02000000) | 0x00808080;
    D_801C7AB8__a16e4_801ADEF0->unkD8 = func_801A16FC__a16e4_801ADEF0(D_801C7ABC__a16e4_801ADEF0->unk4);
    v = D_801C7ABC__a16e4_801ADEF0->unk6;
    D_801C7AB8__a16e4_801ADEF0->unkBC = 0;
    D_801C7AB8__a16e4_801ADEF0->unkB8 = v << 4;
    func_801A1188__a16e4_801ADEF0(D_801C7ABC__a16e4_801ADEF0->unk2);
    D_801C7ABC__a16e4_801ADEF0 = (func_801ADEF0_B *)((u8 *)D_801C7ABC__a16e4_801ADEF0 + 8);
}

void func_801ADF88(void) {
    extern u8 *func_801A16FC(s32);
    extern void func_801A1188(s32);
    extern u8 *D_801C7AA0;
    extern u8 *D_801C7AB8;
    extern u8 *func_801A16FC(s32);
    extern void func_801A1188(s32);
    register u8 **pp78 asm("s1") = &D_801C7AB8;
    register u8 **pp7c asm("s0") = &D_801C7ABC;
    register u8 *p60 asm("v1");
    u8 *p7c = *pp7c;
    u8 *temp;

    *(s32 *)(*pp78 + 0xBC) = 0;
    temp = *(s32 *)(*pp78 + 0xCC) & 0x2FFFFFF;
    *(s32 *)(*pp78 + 0xCC) = temp;
    temp = func_801A16FC(*(s16 *)(p7c + 2));
    p60 = D_801C7AA0;
    *(s32 *)(*pp78 + 0xD8) = temp;
    func_801A1188(*(u16 *)(p60 + 0x4A) >> 9);
    *pp7c += 4;
}

void func_801AE010(void) {
    *(s32 *)(D_801C7AB8 + 0xBC) = D_801C7ABC + 2;
    D_801C7ABC += 8;
}

void func_801AE034(void) {
}

void func_801AE03C(void) {
}

void func_801AE044(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801C7ABC");
extern void func_801A1188__td094__t1348(s32) __asm__("func_801A1188");
extern u8 *D_801CCF78__td094 __asm__("D_801C7AB8");

void func_801AE04C__impl(void) __asm__("func_801AE04C");
void func_801AE04C__impl(void) {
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


extern void func_801AE04C(void);
extern u8 *D_801C7AB8;
void func_801AE0B4(void) {
    func_801AE04C();
    D_801C7AB8[0x1C] = 0x3;
}

void func_801AE0E0(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801C7AB8)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801C7ABC)\n"
                     "\tlui $3,%%hi(D_801C7AA0)\n"
                     "\tlw $2,%%lo(D_801C7ABC)($16)\n"
                     "\tlw $4,%%lo(D_801C7AB8)($17)\n"
                     "\tlw $3,%%lo(D_801C7AA0)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_801A114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801C7AB8)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801C7ABC)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801C7ABC)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

extern s32 D_801C7ABC;
extern u8 *D_801C7AB8;
extern u8 *D_801C7AA0;
extern u8 *func_801A11DC__ret(s16) __asm__("func_801A11DC");
extern void func_801A114C(s32);
extern s32 func_801A1674(s32);

void func_801AE158(void) {
    u8 *ret;
    u8 *p;
    s16 val;
    s32 t3;
    s32 newp;

    ret = func_801A11DC__ret(*(s32 *)(D_801C7AB8 + 0xB8) = *(s16 *)(D_801C7ABC + 2));
    func_801A114C(D_801C7AA0[0x42]);
    p = D_801C7AB8;
    p[0x1C] = 4;
    *(u32 *)(p + 0xCC) = (*(u32 *)(p + 0xCC) & 0x02000000) | 0x20000000;
    val = *(s16 *)(ret + 0x8E);
    *(s32 *)(D_801C7AB8 + 0xBC) = func_801A1674(val);
    *(s32 *)(D_801C7AB8 + 0xC0) = func_801A1674(val);
    t3 = func_801A1674(val);
    newp = D_801C7ABC + 4;
    *(s32 *)(D_801C7AB8 + 0xC4) = t3;
    D_801C7ABC = newp;
}

void func_801AE220(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801AE220_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801C7AB8;
    u8 *src = (u8 *)D_801C7ABC;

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
    ((func_801AE220_C0 *) dst)->unkC0 = v0 | t1;
    D_801C7AB8[0x18] = 0;
    func_801A114C(*((u8 *) (D_801C7AA0 + 0x42)));
    D_801C7ABC = (s32)((u8 *)D_801C7ABC + 0x10);
}

void func_801AE2EC(void) {
}

extern u8 *D_801C7AB8;
extern s32 D_801C7ABC;

void func_801AE2F4(void) {
    s32 var_v1;

    var_v1 = (*(s16 *)((u8 *)(D_801C7ABC) + 0x2));
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    (*(u8 *)((u8 *)(D_801C7AB8) + 0xE1)) = (u8) var_v1;
    D_801C7ABC += 4;
}

void func_801AE334(void) {
    extern u8 *D_801C7AB8;
    extern void SetFogNear(s16, s16);
    u8 **pg = &D_801C7AB8;
    u8 *e = *pg;
    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801C7ABC += 2;
}

void func_801AE39C(void) {
    extern u8 *D_801C7AB8;
    extern void SetFogFar(s16, s16);
    u8 **pg = &D_801C7AB8;
    u8 *e = *pg;
    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801C7ABC += 2;
}

void func_801AE404(void) {
    extern s32 D_801C7ABC;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801C7ABC;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801C7ABC = d;
}

__asm__(".globl func_801AE41C\nfunc_801AE41C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C437AB4\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801C\n\t.word 0x8C437AA4\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801C\n\t.word 0x8C47753C\n\t.word 0x3C02801C\n\t.word 0x24467B48\n\t.word 0x8CE8001C\n\t.word 0x3C02801C\n\t.word 0x00E82021\n\t.word 0x24477AC8\n\t.word 0x2408FFFF\n\t.word 0x3C02801C\n\t.word 0xAC640090\n\t.word 0xAC447AB8\n\t.L801AE47C:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801C\n\t.word 0x8CC37AAC\n\t.word 0x3C02801C\n\t.word 0xA0407AC8\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801C\n\t.word 0xAC600040\n\t.word 0x8C447AB4\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0408984\n\t.word 0x3C02801C\n\t.word 0x8C437AA0\n\t.word 0x240200FF\n\t.word 0xA0828985\n\t.word 0x3C02801C\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C427AA4\n\t.word 0x3C03801D\n\t.word 0xA04000A2\n\t.word 0x8CC27AAC\n\t.word 0x24678448\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801AE530:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C837AAC\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C477AB8\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801AE560:\n\t.word 0xACE00000\n\t.word 0x8C827AAC\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801AE580:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C427AB8\n\t.word 0x0C06BA1F\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D027AAC\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801AE5BC:\n\t.word 0x8D037AAC\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427AA4\n\t.word 0x8C637AB8\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801AE41C();                                  /* extern */
extern s16 *D_801C7AB4;

void func_801AE648(void) {
    *D_801C7AB4 = 1;
    func_801AE41C();
}

__asm__(".globl func_801AE674\nfunc_801AE674:\n\t.word 0x3C02801C\n\t.word 0x8C437AA4\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E137ABC\n\t.word 0x8E327AB8\n\t.word 0x24820001\n\t.word 0x0C06B907\n\t.word 0xA06200D0\n\t.word 0x3C04801C\n\t.word 0x02601021\n\t.word 0xAE137ABC\n\t.word 0xAE327AB8\n\t.word 0x86730002\n\t.word 0x8C837AA0\n\t.word 0x00531021\n\t.word 0xAE027ABC\n\t.word 0xA0600044\n\t.word 0x8C827AA0\n\t.word 0x0806B9D9\n\t.word 0xA440003E\n\t.L801AE6F4:\n\t.word 0x3C02801C\n\t.word 0x24427AC8\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801AE704:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C427AB4\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801C\n\t.word 0x8C437AB8\n\t.word 0x3C02801C\n\t.word 0xAC407ABC\n\t.word 0x3C02801C\n\t.word 0x8C447AA0\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801C\n\t.word 0x8C637AAC\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801AE764:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

void func_801AE85C(void);

void func_801AE784(void) {
    s32 v = *(s16 *)(D_801C7AAC + 0x1A);

    if (v > 0) {
        *(s16 *)(D_801C7AAC + 0x1A) = v - 1;
        return;
    }
    func_801AE85C();
    if (*(s32 *)((u8 *)D_801C7AA4 + 0x70) != 0) {
        *(s32 *)((u8 *)D_801C7AA4 + 0x74) = 0;
        *(s32 *)((u8 *)D_801C7AA4 + 0x70) = 0;
    }
}

extern void func_801AE87C(u8);

void func_801AE7E8(void) {
    extern u8 *D_801C7AA4__ae7e8 __asm__("D_801C7AA4");
    extern u8 *D_801C7ABC__ae7e8 __asm__("D_801C7ABC");
    s32 v = *(u8 *)((u8 *)D_801C7AA4__ae7e8 + 0xD0);

    if ((u32)v >= (u32)*(u8 *)((u8 *)D_801C7AA4__ae7e8 + 0xD1)) {
        D_801C7ABC__ae7e8 += *(s16 *)((u8 *)D_801C7ABC__ae7e8 + 2);
        return;
    }
    *(u8 *)((u8 *)D_801C7AA4__ae7e8 + 0xD0) = (u8)(v + 1);
    func_801AE87C((u8)v);
    D_801C7ABC__ae7e8 += 4;
}

void func_801AE85C(void) {
    extern u8 *D_801C7AAC;
    u8 *p74 = *(u8 **)(void *)&D_801C7AB4;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801C7AAC;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

__asm__(".globl func_801AE87C\nfunc_801AE87C:\n\t.word 0x3C02801C\n\t.word 0x8C437AA4\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801C\n\t.word 0x8C647AAC\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C647AAC\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C627AAC\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801AE8E4:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801C\n\t.L801AE918:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D227AAC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D227AAC\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801AE954:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801AE960:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C827AAC\n\t.word 0x8C637AB8\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C827AAC\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801AE988\nfunc_801AE988:\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801AE9B0:\n\t.word 0x3C06801C\n\t.word 0x8CC57AA0\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x24427AC8\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801AE9F0:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC47AA0\n\t.word 0x8C437AA4\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA27AB8\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801AEA24:\n\t.word 0x8C447AA0\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C657AB8\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x04600016\n\t.word 0xAC437ABC\n\t.L801AEA4C:\n\t.word 0x3C04801C\n\t.word 0x8C837AA0\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827AA0\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801AEA84:\n\t.word 0x8C437AA0\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BA6C\n\t.word 0xA0620044\n\t.L801AEAA0:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BA93\n\t.word 0xA464000C\n\t.L801AEAD4:\n\t.word 0x3C11801C\n\t.L801AEAD8:\n\t.word 0x3C10801C\n\t.word 0x8E227ABC\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E027AA0\n\t.word 0x2463F65C\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067AA0\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C457AB8\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E237ABC\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BA93\n\t.word 0xAC430000\n\t.L801AEB68:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801C7AA0;
extern s32 D_801C7ABC;
void func_801AEB80(void) {
    u8 *p = D_801C7AA0;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C7ABC += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801AEBAC_P;

typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801AEBAC_Z;

typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801AEBAC_Q;

extern func_801AEBAC_P *D_801C7AA0__a __asm__("D_801C7AA0");
extern func_801AEBAC_Z *D_801C7AB8__a __asm__("D_801C7AB8");
extern func_801AEBAC_Q *D_801C7AAC__a __asm__("D_801C7AAC");
extern s32 D_801C7ABC__a __asm__("D_801C7ABC");
extern u16 D_801C8448__a[] __asm__("D_801C8448");
extern void func_801A1030(s32);
extern void func_801A10EC(s32);

void func_801AEBAC(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801C7AA0__a->f43 == 0) {
        D_801C7AB8__a->f0 = 0;
        D_801C7AB8__a->f4 = 0;
        D_801C7AB8__a->f8 = 0;
        D_801C7AB8__a->fC = 0;
        val = D_801C7AA0__a->f42;
        func_801A1030(val);
        func_801A10EC(val);
        D_801C7AAC__a->f18 = D_801C7AAC__a->f18 - 1;
        table = D_801C8448__a;
        D_801C7AA0__a->f3E = D_801C7AB8__a->fC8;
        D_801C7ABC__a = 0;
        D_801C7AA0__a->f44 = D_801C7AA0__a->f44 - 1;
        val = D_801C7AB8__a->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801C7ABC__a = 0;
        *(s16 *)&D_801C7AA0__a->f3E = -0x8000;
    }
}

void func_801AECA8(void) {
    extern u8 *D_801C7ABC__eca8 __asm__("D_801C7ABC");
    extern func_801A11DC_Base *D_801C7AA4__eca8 __asm__("D_801C7AA4");
    extern void func_801AEBAC(void);

    if (func_801A11DC(*(s16 *)(D_801C7ABC__eca8 + 2)) == D_801C7AA4__eca8->unk90) {
        func_801AEBAC();
    } else {
        *(u16 *)(D_801C7AA0 + 0x3E) = 0x80;
    }
}

void func_801AED0C(void) {
}

void func_801AED14(void) {
    if (*D_801C7AA4 & 0x8000) {
        D_801C7ABC += 4;
    } else {
        D_801C7ABC += *(s16 *)(D_801C7ABC + 2);
    }
}

void func_801AED6C(void) {
    if (*D_801C7AA4 & 0x8000) {
        D_801C7ABC += *(s16 *)(D_801C7ABC + 2);
    } else {
        D_801C7ABC += 4;
    }
}

extern s32 D_801C7ABC;

void func_801AEDC4(void) {
    D_801C7ABC += 4;
}

void func_801AEDDC(void) {
    /* The 0x2000 flag is read unsigned. */
    if (*(u16 *)D_801C7AA4 & 0x2000) {
        D_801C7ABC += 4;
    } else {
        D_801C7ABC += *(s16 *)(D_801C7ABC + 2);
    }
}

extern s32 D_801C7ABC__801AEE34 __asm__("D_801C7ABC");
extern u8 *D_801C7AB8__801AEE34 __asm__("D_801C7AB8");
extern u8 *D_801C7AA0__801AEE34 __asm__("D_801C7AA0");
extern s32 func_801A16CC__801AEE34(s16) __asm__("func_801A16CC");
void func_801AEE34(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801C7ABC__801AEE34;
    v = func_801A16CC__801AEE34(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801C7AB8__801AEE34 + 0xC8);
    D_801C7ABC__801AEE34 = D_801C7ABC__801AEE34 + 4;
    if (r != 0) {
        *(s16 *)(D_801C7AA0__801AEE34 + 0x3E) = r;
    }
}

void func_801AEEA8(void) {
    extern u8 *D_801C7AAC, *D_801C7AA0;
    extern s32 D_801C7ABC;
    s32 v = *(s16 *)(D_801C7ABC + 2);
    u8 *t = D_801C7AAC;
    u8 i = *(u8 *)(D_801C7AB8 + 0x1B);

    v *= *(u8 *)(t + i + 0xCC);
    D_801C7ABC += 4;
    *(u16 *)(D_801C7AA0 + 0x3E) = v << 7;
}

void func_801AEEF8(void) {
    extern u8 *D_801C7A9C, *D_801C7AB8;
    extern s32 D_801C7ABC;
    extern void func_801A1638(void);
    *(u32 *)(D_801C7A9C + 0xF0) = *(u32 *)(D_801C7AB8 + 0xC4);
    func_801A1638();
    D_801C7ABC += 2;
}

__asm__(".globl func_801AEF3C\nfunc_801AEF3C:\n\t.word 0x3C02801C\n\t.word 0x8C427AA0\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801AEF5C:\n\t.word 0x3C06801C\n\t.word 0x8CC57AA0\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x24427AC8\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801AEF9C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC47AA0\n\t.word 0x8C437AA4\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA27AB8\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801AEFD0:\n\t.word 0x8C447AA0\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C657AB8\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x1C600016\n\t.word 0xAC437ABC\n\t.L801AEFF8:\n\t.word 0x3C04801C\n\t.word 0x8C837AA0\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827AA0\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801AF030:\n\t.word 0x8C437AA0\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BBD7\n\t.word 0xA0620044\n\t.L801AF04C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BBFE\n\t.word 0xA464000C\n\t.L801AF080:\n\t.word 0x3C11801C\n\t.L801AF084:\n\t.word 0x3C10801C\n\t.word 0x8E227ABC\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E027AA0\n\t.word 0x2463F65C\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067AA0\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C457AB8\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E237ABC\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BBFE\n\t.word 0xAC430000\n\t.L801AF114:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801AF12C(void) {
    extern s16 * D_801C7AA4;
    (*(u16 *)((u8 *)((u8 *)D_801C7AA4) + 0xA0)) = 0x233;
}
