/**
 * @file effect_261.c
 * @brief Desperado
 */
#include "common.h"
#include "psxsdk/inline_c.h"

extern s32 func_801A11DC(s16);


extern void *func_801A13B4(s32);
extern u8 *D_801F8944;
extern s32 rsin(s32);
extern s32 rcos(s32);

extern s32 D_801DA3B8__b4 __asm__("D_801F8948");
extern void (*D_801B123C[])(void);
extern void func_801AD734__call(u8 *, u8 *, s32) __asm__("func_801AD734");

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
        "	addiu	$v0,$v0,17304\n"
        "	lui	$v1,0x8020\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,-31804($v1)\n"
        "	lui	$v0,0x801c\n"
        "	addiu	$v0,$v0,-8972\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,-31804\n"
        "	jal 0x001A008C\n"
        "	sw	$v0,4($v1)\n"
        "	jal 0x001B0F88\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$s0,0x8020\n"
        "	jal 0x001B04A4\n"
        "	addiu	$s0,$s0,-31820\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$a1,0x8020\n"
        "	addiu	$a1,$a1,-31836\n"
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
    extern u8 *D_801F8930;
    func_801A0184();
    *(u8 **)((u8 *)D_801F8930 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801F8930 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801F8930;

void func_801A00DC(void) {
    *D_801F8930 = 0x5C00;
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
extern s16 *D_801F8930;

void func_801A0120(void) {
    if (*D_801F8930 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

void func_801A0184(void) {
    extern s32 D_801B120C[];
    extern u8 *D_801F8928__f184 __asm__("D_801F8928");
    extern u8 *D_801F892C__f184 __asm__("D_801F892C");
    extern s32 D_801F8930__f184 __asm__("D_801F8930");
    extern s32 D_801F8934__f184 __asm__("D_801F8934");
    extern s32 D_801F8938__f184 __asm__("D_801F8938");
    extern s32 D_801F893C__f184 __asm__("D_801F893C");
    extern s32 D_801F8940__f184 __asm__("D_801F8940");
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801F8928__f184 = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801B120C[2];
    D_801F892C__f184 = p;
    *(s32 *)(p + 8) = t1;
    D_801F8930__f184 = t1;
    t2 = D_801B120C[3];
    *(s32 *)(p + 0xC) = t2;
    D_801F8934__f184 = t2;
    t3 = D_801B120C[4];
    *(s32 *)(p + 0x10) = t3;
    D_801F8938__f184 = t3;
    t4 = D_801B120C[5];
    *(s32 *)(p + 0x14) = t4;
    D_801F893C__f184 = t4;
    t5 = D_801B120C[6];
    *(s32 *)(p + 0x18) = t5;
    D_801F8940__f184 = t5;
}



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C028020\n\t.word 0x24468A54\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C028020\n\t.word 0x34634000\n\t.word 0x8C448930\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C028020\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C42892C\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C028020\n\t.word 0x8C438938\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C028020\n\t.word 0x8C4783C4\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24660FE8\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C620FE8\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C028020\n\t.word 0xA4438A84\n\t.word 0x24428A84\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C028020\n\t.word 0x24428A74\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C038020\n\t.word 0xAC450008\n\t.word 0x3C028020\n\t.word 0x24709494\n\t.word 0x8C448928\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C068020\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC58930\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C028020\n\t.word 0x8C43893C\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C028020\n\t.word 0x8C438940\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C428940\n\t.word 0x8CC58930\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C028020\n\t.word 0xAC4389D4\n\t.word 0x8C840004\n\t.word 0x3C028020\n\t.word 0xAC438954\n\t.word 0xA0A000D0\n\t.word 0x8CC38930\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C028020\n\t.word 0x3C038020\n\t.word 0xA0409810\n\t.word 0x240200FF\n\t.word 0xA0629811\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

extern s16 *D_801F8930;
extern u8 D_801F9614[];
extern u8 D_801F96D4[];
extern void SetGeomOffset(s32, s32);
extern void SetGeomScreen(s32);
extern void SetGraphDebug(s32);
extern void *SetDefDrawEnv(void *, s32, s32, s32, s32);
extern void *SetDefDispEnv(void *, s32, s32, s32, s32);

typedef struct { s16 unk0; s16 unk2; } FileStruct;

void func_801A0500(void) {
    if (((FileStruct *)D_801F8930)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((FileStruct *)D_801F8930)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801F9614, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801F9614 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801F96D4, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801F96D4 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801F9614 + 0x74) = 1;
        *(u8 *)(D_801F9614 + 0x18) = 1;
        *(u16 *)(D_801F96D4 + 0x1E) = 8;
        *(u16 *)(D_801F96D4 + 0xA) = 8;
        *(u16 *)(D_801F96D4 + 0x22) = 0xE0;
        *(u16 *)(D_801F96D4 + 0xE) = 0xE0;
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
    extern func_801A0608_State *D_801F8930__st __asm__("D_801F8930");
    extern func_801A0608_Shorts D_801F8A84;
    extern func_801A0608_Longs D_801F8A74;
    s32 control;
    s32 flags;

    flags = D_801F8930__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801F8930__st->unk40;
        if (control & 0x8000) {
            D_801F8A84.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801F8A84.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801F8A84.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801F8A84.unk0 += 0x20;
        }
        if (control & 4) {
            D_801F8A84.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801F8A84.unk4 += 0x20;
        }
        if (control & 1) {
            D_801F8A74.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801F8A74.unk8 += 0x20;
        }
    }
    flags = D_801F8930__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801F8930__st->unk40;
        if (control & 0x8000) {
            D_801F8A74.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801F8A74.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801F8A74.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801F8A74.unk4 += 0x100;
        }
        if (control & 1) {
            D_801F8A74.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801F8A74.unk8 += 0x100;
        }
        if (control & 4) {
            D_801F8A74.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801F8A74.unk8 += 0x10;
        }
    }
}

extern s16 *D_801F8930;

s32 func_801A0850(void) {
    return (*(u8 *)((s8 *)(D_801F8930) + (0x61))) & 1;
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
extern func_801A0868_S60 *D_801F892C__801A0868 __asm__("D_801F892C");
extern func_801A0868_S64 *D_801F8930__801A0868 __asm__("D_801F8930");
extern func_801A0868_Slot *volatile D_801F8948__801A0868 __asm__("D_801F8948");
extern void func_800C4764(u8 *, s32, s32);

void func_801A0868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_801A0868_Slot *cur asm("v1");
    table = D_801F8930__801A0868->unkC4;
    offset = (D_801F892C__801A0868->unk4A >> 9) * 4;
    cur = D_801F8948__801A0868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801F8948__801A0868 = (func_801A0868_Slot *)((u8 *)D_801F8948__801A0868 + 4);
}

extern u8 D_801F9810__w89b4 __asm__("D_801F9810");
extern u8 *D_801F892C__w89b4 __asm__("D_801F892C");
extern u8 *D_801F8930__w89b4 __asm__("D_801F8930");
extern u8 D_800F1B7C__w89b4 __asm__("D_800F1B7C");
extern s32 D_801F8948__w89b4 __asm__("D_801F8948");
extern u8 *D_801F8944__w89b4 __asm__("D_801F8944");
extern s32 func_801A0B44__w89b4(s32) __asm__("func_801A0B44");
extern void func_800C49A8__w89b4(s32, s32, s32) __asm__("func_800C49A8");

void func_801A08D8(void) {
    s32 ret;
    u32 p;
    if (D_801F9810__w89b4 == 0) {
        ret = func_801A0B44((*(u16 *)(D_801F892C__w89b4 + 0x4A) >> 9) & 0xF);
        p = (u32)D_801F8930__w89b4 + 0xA3;
        if (*(u16 *)(D_801F892C__w89b4 + 0x4A) & 0x8000) {
            D_800F1B7C__w89b4 = 0;
        }
        func_800C49A8(ret, p, ret);
        D_801F8948__w89b4 += 2;
    } else {
        *(u16 *)(D_801F892C__w89b4 + 0x3E) = *(u16 *)(D_801F8944__w89b4 + 0xC8);
    }
}

void func_801A098C(void) {
    extern u8 *D_801F892C;
    extern u8 *D_801F8944;
    extern s32 D_801F8948;

    if (*(u8 *)((u8 *)D_801F8930 + 0xA3) == 0) {
        *(s16 *)((u8 *)D_801F892C + 0x3E) = *(u16 *)((u8 *)D_801F8944 + 0xC8);
        return;
    }
    D_801F8948 += 2;
}

void func_801A09DC(void) {
    extern u8 *D_801F892C;
    extern s32 D_801F8948;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801F892C + 0x4A) >> 9);
    D_801F8948 += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801F892C;
    extern s32 D_801F8948;
    s32 v = *(u16 *)(D_801F892C + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801F8948 += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

void func_801A0A74(void) {
    extern u8 *D_801F892C;
    extern s32 D_801F8948;
    extern void sndCmdC1(s32, s32, s32);

    s32 v = *(s16 *)(D_801F8948 + 2);
    if (*(u16 *)(D_801F892C + 0x4A) & 0x8000) {
        sndCmdC1(0, v, 0);
    } else {
        func_8009B0F8(v);
    }
    D_801F8948 += 4;
}

void func_801A0AD8(void) {
    extern u8 *D_801F892C;
    extern s32 D_801F8948;
    extern void sndDisableReverb(s32);
    extern void sndEnableReverb(s32);

    if (*(u16 *)(D_801F892C + 0x4A) & 0x8000) {
        sndDisableReverb(2);
        sndDisableReverb(3);
    } else {
        sndEnableReverb(2);
        sndEnableReverb(3);
    }
    D_801F8948 += 2;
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

extern func_801A0B44_State *D_801F8930__b44 __asm__("D_801F8930");
extern s32 D_801F83C4__b44[] __asm__("D_801F83C4");

s32 func_801A0B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801F8930__b44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801F83C4__b44[value];
    base = p + ((func_801A0B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_801A0B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801F8930__b44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C108020\n\t.word 0x8E038930\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C038020\n\t.word 0x8C63892C\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E028930\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C028020\n\t.word 0x8C43893C\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E038930\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E028930\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C048020\n\t.word 0x8C83892C\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D892C\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C028020\n\t.word 0xADA30038\n\t.word 0xAC4A8AD4\n\t.word 0x8D890004\n\t.word 0x244B8AD4\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C108020\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C028020\n\t.word 0xAD63001C\n\t.word 0x244B8A94\n\t.word 0xAC4A8A94\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E048930\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E028930\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C108020\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E028930\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E028930\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C038020\n\t.word 0x0C06C1F9\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06C366\n\t.word 0x00000000\n\t.word 0x3C038020\n\t.L801A0DD8:\n\t.word 0x3C028020\n\t.word 0x8C42893C\n\t.word 0x8C63892C\n\t.word 0xA4400004\n\t.word 0x0C06A65E\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E028930\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C028020\n\t.word 0x8C428940\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

void func_801A0E70(void) {
    extern s32 D_801B11E0;
    extern u8 *D_801F8928;
    s32 *var_v1 = (s32 *)&D_801B11E0;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_801F8928 + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = (s32 *)&D_801B11E0;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_801F8928 + 0xF0);
            return;
        }
    }
}

void func_801A0EF4(void) {
    extern u8 D_801B11E0[];
    extern u8 *D_801F8928;
    u32 *p = (u32 *)D_801B11E0;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801F8928 + 0xF0)) { *p = 0; return; } }
}

extern s32 D_801B11E0;
void func_801A0F3C(void) {
    s32 *p = &D_801B11E0;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

extern void SystemError(s32, s32);
extern u8 * D_801F8928;

void func_801A0F70(s32 arg0) {
    extern u8 *D_801F8928;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801F8928)[4]++;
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
    extern func_801A0FB4_Base *D_801F8930__90fb4 __asm__("D_801F8930");
    extern func_801A0FB4_SourceC *D_801F8940__90fb4 __asm__("D_801F8940");
    extern func_801A0FB4_Source94 *D_801F8938__90fb4 __asm__("D_801F8938");
    func_801A0FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_801A0FB4_Entry *)((arg0 << 8) + D_801F8930__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801F8940__90fb4->unkC;
    entry->fields.unkCA = D_801F8940__90fb4->unkE;
    entry->fields.unk9A = D_801F8938__90fb4->unk1C;
}

extern u8 D_801F8954[];
extern s16 D_801F92D4[];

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
    v0 = (s32)D_801F8954;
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
    v0 = (s32)D_801F92D4;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801F8930;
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

extern u8 D_801F89D4[];
extern u8 D_801F89D4[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801F89D4);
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


extern u8 D_801F89D4[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801F89D4;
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

void func_801A1188(s32 arg0) {
    extern u8 *D_801F8944;
    extern u8 *D_801F892C;
    s32 i;
    u8 *base, *p;
    u8 c, c2;

    *(u8 *)(D_801F8944 + 0x1C) = arg0;
    c = *(u8 *)(D_801F892C + 0x42);
    i = 0;
    base = D_801F89D4;
loop:
    p = base + i;
    c2 = *p;
    if (c2 != 0xFF) goto check;
    *p = c;
    return;
check:
    if ((c2 & 0x7F) == c) return;
    i++;
    goto loop;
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

extern func_801A11DC_State *D_801F8944__11dc __asm__("D_801F8944");
extern func_801A11DC_Base *D_801F8930__11dc __asm__("D_801F8930");
extern s8 D_801F8954__11dc[] __asm__("D_801F8954");

s32 func_801A11DC(s16 arg0) {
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
            var_a2 = D_801F8944__11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801F8944__11dc->unk16;
            goto block_14;
        }
        var_a3 = D_801F8954__11dc;
        target = D_801F8944__11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801F8930__11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801F8954__11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801F8944__11dc->unk1B;
    }
block_14:
    var_a3 = D_801F8954__11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801F8930__11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801A11DC_Entry *)D_801F8930__11dc->unk90;
block_return:
    return (s32)var_v1;
}

s32 func_801A1324__impl(void) __asm__("func_801A1324");
s32 func_801A1324__impl(void) {
    register s32 a0r __asm__("a0");
    register s32 v1r __asm__("v1");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a0,2\n"
        "	lui	$v0,0x8020\n"
        "	lui	$v1,0x8020\n"
        "	lw	$v0,-30396($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a1,$v1,-27948\n"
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
        "	lui	$v0,0x8020\n"
        "	addiu	$a0,$a0,2\n"
        "	slti	$v0,$a0,128\n"
        "	bne $2,$0,.Lfunc_801A1324_16\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x8020\n"
        "	li	$a0,126\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A1324_26:\n"
        "	lw	$v0,-30396($v0)\n"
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
        "	lui	$v0,0x8020\n"
        "	addiu	%1,$v0,-29996\n"
        : "+r"(a0r), "+r"(v1r) : : "memory");
    return a0r + v1r;
}
__asm__(".set\treorder");

extern u8 *func_801A11DC__a13b4(s32) __asm__("func_801A11DC");
extern u16 D_801F92D4__a13b4[] __asm__("D_801F92D4");
extern u8 D_801F8AD4__a13b4[] __asm__("D_801F8AD4");
extern s16 D_800FA500__a13b4 __asm__("D_800FA500");
void *func_801A13B4(s32 arg0) {
    u8 *head = func_801A11DC__a13b4(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801F92D4__a13b4;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801F8AD4__a13b4;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_800FA500__a13b4;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C028020\n\t.word 0x24459494\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C158020\n\t.word 0x8EB08928\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA58928\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C028020\n\t.L801A1574:\n\t.word 0x3C028020\n\t.word 0x8C458928\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C028020\n\t.L801A158C:\n\t.word 0x8C428928\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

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

extern s16 * D_801F8930;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801F8930 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801F8930 + 0x74) = v + arg0;
    return v;
}

extern u8 * D_801F8928;
void func_801A1638(void) {
    extern u8 *D_801F8928;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)D_801F8930 + 0x74)) - (*(u32 *)((u8 *)D_801F8928 + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)D_801F8930 + 0x74)) = var_v1;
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

extern func_801A16FC_State *D_801F8930__16FC __asm__("D_801F8930");
extern u32 D_801F83C4[];

u8 *func_801A16FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = D_801F8930__16FC->unkAC + arg0;
    p = (u8 *)D_801F83C4[*p];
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
    extern u8 *D_801F8928__1768 __asm__("D_801F8928");
    extern u8 *D_801F8930__1768 __asm__("D_801F8930");
    extern s32 D_801F83C4__1768[] __asm__("D_801F83C4");
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801F8930__1768 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801F83C4__1768);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801F8928__1768 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}

void func_801A17B8(s32 arg0) {
    extern u8 *D_801F8928;
    register u8 *var_a1 asm("$5") = (u8 *)arg0;
    register u32 a3arg asm("$7");
    s32 *ret;
    register u32 idx asm("$16");
    register u32 off asm("$16");
    register u8 *p asm("$4");
    register u32 high asm("$4");
    register u16 v asm("$2");
    u32 fc;

    p = D_801F8944;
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
        var_a1 = D_801F8928;
        p50 = D_801F8944;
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
        hip60 = (u32)D_801F8928;
        do { tmpRet = (s32)ret; off = idx * 8; off += (u32)tmpRet; } while (0);
        p60 = (u8 *)hip60;
        p50 = D_801F8944;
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

extern u8 *D_801F8938;
extern u8 D_801F9594[];
u8 *func_801A18C4(void) {
    extern u8 *D_801F8938;
    extern u8 D_801F9594[];
    u8 *p = D_801F8938;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801F9594;
    t = t + (v & 0xF) * 8;
    return t;
}

s32 func_801A18F0(s32 x, s32 y) {
    extern s16 *D_801F8930;
    extern void func_800BB024(s32, s32);
    u8 *p = (u8 *)D_801F8930;
    u8 v = p[0xD2];
    if (v < 0xC) { p[0xD2] = v + 1; func_800BB024(x, y); return 0; }
    return 1;
}

s32 func_801A1938__impl(void) __asm__("func_801A1938");
s32 func_801A1938__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$t1,$a0\n"
        "	lui	$t0,0x8020\n"
        "	lui	$a0,0x8020\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,-27244\n"
        "	lw	$v1,-30408($t0)\n"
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
        "	lw	$v0,-30408($t0)\n"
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


void func_80191D2C__impl(s32 arg0) __asm__("func_801A19E4");
void func_80191D2C__impl(s32 arg0) {
    extern s16 *D_801F8930__919d2c __asm__("D_801F8930");
    extern u8 *D_801F8928__919d2c __asm__("D_801F8928");
    extern u32 D_801F83C4__919d2c[] __asm__("D_801F83C4");
    extern u16 *D_801F8944__919d2c __asm__("D_801F8944");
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
    __asm__("lui $2, %%hi(D_801F8930)\n\t"
            "lui $3, %%hi(D_801F8928)\n\t"
            "lw $7, %%lo(D_801F8930)($2)\n\t"
            "lw $6, %%lo(D_801F8928)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801F83C4__919d2c;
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
                "lui $2, %%hi(D_801F8944)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2, %%lo(D_801F8944)($2)\n\t"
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
    extern u32 D_801F83C4__1AA8[] __asm__("D_801F83C4");
    extern func_801A1AA8_Dest *D_801F8928__1AA8 __asm__("D_801F8928");
    extern func_801A1AA8_State *D_801F8930__1AA8 __asm__("D_801F8930");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801F8930__1AA8->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801F83C4__1AA8[temp_a3];
    temp_v1 = temp_v0 + ((func_801A1AA8_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_801A1AA8_Data *)temp_v0)->unk0;
    D_801F8928__1AA8->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801F8928__1AA8->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801F8930__1AA8->unk9C);
}

extern u8 *D_801F8930__801A1B14 __asm__("D_801F8930");
extern u8 *D_801F8928__801A1B14 __asm__("D_801F8928");
extern u8 *D_801F8944__801A1B14 __asm__("D_801F8944");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
void func_801A1B14(s32 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801F8930)\n"
                     "\tlw $2,%%lo(D_801F8930)($2)\n"
                     "\tlui $7,%%hi(D_801F8930)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801F8928)\n"
                     "\tlw $8,%%lo(D_801F8928)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801F8944)($7)\n"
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

extern s16 * D_801F8930;
s32 func_801A1B8C(s32 arg0) {
    u8 *base = *(u8 **)(((u8 *)D_801F8930) + 0x9C);
    u16 a = *(u16 *)(base + arg0 * 8);
    u16 b = *(u16 *)(base + arg0 * 8 + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

extern u8 *D_801F8928__c1f0c __asm__("D_801F8928");
extern void func_801A19E4__c1f0c(void) __asm__("func_801A19E4");
void func_801A1BC4(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_801A19E4__c1f0c();
    state = D_801F8928__c1f0c;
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

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C028020\n\t.word 0x8C438928\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C028020\n\t.word 0x8C438928\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */


typedef union func_801A1DC4_U4 { s32 w; u16 h[2]; u8 b[4]; } func_801A1DC4_U4;
typedef struct {
    u8 pad_F0[240];
    func_801A1DC4_U4 uF0;
    func_801A1DC4_U4 uF4;
    u8 pad_FC[4];
    func_801A1DC4_U4 uFC;
} func_801A1DC4_State;

void func_801A1DC4__impl(void) __asm__("func_801A1DC4");
void func_801A1DC4__impl(void) {
    extern func_801A1DC4_State *D_801DE418__1dc4__t1dc4 __asm__("D_801F8928");
    register u32 col asm("a2") = D_801DE418__1dc4__t1dc4->uF0.w;
    register s32 factor asm("v0") = D_801DE418__1dc4__t1dc4->uF4.w;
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
    temp_lo = gsrc * D_801DE418__1dc4__t1dc4->uF4.w;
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
    temp_lo = bsrc * D_801DE418__1dc4__t1dc4->uF4.w;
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
    D_801DE418__1dc4__t1dc4->uFC.w = r | g | b | col;
}


__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C048020\n\t.word 0x8C838928\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C838928\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C828928\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C028020\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C028020\n\t.L801A1F88:\n\t.word 0x8C428928\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C028020\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C028020\n\t.L801A1FD4:\n\t.word 0x8C428928\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C028020\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C428928\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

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

void func_801A20C4(void) {
    extern u8 *D_801F8928;
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = *(s32 *)(D_801F8928 + 0xF0);
    if (var_a2 >= 0x100) {
        var_a2 = 0xFF;
    } else if (var_a2 < 0) {
        var_a2 = 0;
    }
    var_a1 = *(s32 *)(D_801F8928 + 0xF4);
    if (var_a1 >= 0x100) {
        var_a1 = 0xFF;
    } else if (var_a1 < 0) {
        var_a1 = 0;
    }
    var_v1 = *(s32 *)(D_801F8928 + 0xF8);
    if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
    } else if (var_v1 < 0) {
        var_v1 = 0;
    }
    *(s32 *)(D_801F8928 + 0xF8) = var_v1;
    *(s32 *)(D_801F8928 + 0xF0) = var_a2;
    *(s32 *)(D_801F8928 + 0xF4) = var_a1;
    *(s32 *)(D_801F8928 + 0xFC) = var_a2 | (var_a1 << 8) | (var_v1 << 16);
}

void func_801A218C(void) {
}

s32 func_801A2194(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801F8928__f2194 __asm__("D_801F8928");
    extern s32 SquareRoot0(s32);
    extern s32 ratan2(s32, s32);

    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);
    *(s32 *)(D_801F8928__f2194 + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

void *func_801A21F8(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_G1_21F8 __asm__("D_801F8928");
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

    p = D_801F8928;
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
extern u8 *D_801E93D8__t247c __asm__("D_801F8928");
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

s32 func_801A2194(s32, s32, s32, s32);
s32 func_801A247C(u8 *, s32);

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801F8928;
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

s32 func_801A26E8(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 angle;
    s32 biased;
    s32 ret;

    *(s32 *)(D_801F8928 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801F8928 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801F8928 + 0xF8) = arg1[2] - arg0[2];
    angle = func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]);
    biased = angle + 0x400;
    angle = biased & 0xFFF;
    if (angle < 0x800) {
        *(s32 *)(D_801F8928 + 0xF4) = ~*(s32 *)(D_801F8928 + 0xF4) + 1;
    }
    *(s32 *)(D_801F8928 + 0xF8) = ~*(s32 *)(D_801F8928 + 0xF8) + 1;
    angle = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    ret = 0;
    if (angle < 0x401) {
        ret = 0; // keeps this comparison separate in the generated code
    } else if (angle < 0xC00) {
        ret = -1;
    }
    func_801A247C(D_801F8928 + 0xF0, arg2);
    return ret;
}

extern u8 D_801F9812__nw54_261 __asm__("D_801F9812");
extern u8 D_801F9814__nw54_261[] __asm__("D_801F9814");
extern void func_800BB024__nw54_261(u16 *, s32) __asm__("func_800BB024");

void func_801A2818(void *arg0, s32 arg1) {
    u8 *temp = D_801F9814__nw54_261 + ((D_801F9812__nw54_261 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB024__nw54_261((u16 *)temp, arg1);
    D_801F9812__nw54_261++;
}

extern void func_800BB0DC__nw54_261(u16 *, s32) __asm__("func_800BB0DC");

void func_801A2894(void *arg0, s32 arg1) {
    u8 *temp = D_801F9814__nw54_261 + ((D_801F9812__nw54_261 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB0DC__nw54_261((u16 *)temp, arg1);
    D_801F9812__nw54_261++;
}

void func_801A2910(void *arg0, s32 arg1, s32 arg2) {
    extern u8 D_801F9812;
    extern u8 D_801F9814[];
    void func_800BB140(u16 *, s32, s32, void *);
    u8 *temp = D_801F9814 + ((D_801F9812 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801F9812++;
}

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801F8944 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801F8944 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801F8944 + 0x94;
}


extern u8 *D_801F8944__a2a48 __asm__("D_801F8944");
extern u8 *D_801F8928__a2a48 __asm__("D_801F8928");
void func_801A2A48(void) {
    extern void *func_801A13B4(s32);
    extern void ScaleMatrix__2a48(void *, void *) __asm__("ScaleMatrix");
    u8 *v0 = func_801A13B4(*(u16 *)(D_801F8944__a2a48 + 0x9C));
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801F8944__a2a48 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801F8944__a2a48;
        u8 *p = D_801F8928__a2a48;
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

extern u8 *D_801F8944;
extern u8 *D_801F8928;
extern u8 *func_801A13B4__y2c2(u16) __asm__("func_801A13B4");
extern void ScaleMatrix__y2c2(void *, void *) __asm__("ScaleMatrix");

void func_801A2BB4(void) {
    u8 *v0 = func_801A13B4__y2c2(*(u16 *)(D_801F8944 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801F8944 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *dst = D_801F8928 + 0xD0;
        u8 *p = D_801F8928;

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
        ScaleMatrix__y2c2(dst, p + 0xF0);
    }
}

__asm__(".globl func_801A2CE8\nfunc_801A2CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C108020\n\t.word 0x8E028944\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C078020\n\t.word 0x24E78A54\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E068944\n\t.word 0x3C048020\n\t.word 0x84C3008C\n\t.word 0x8C858928\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

void func_801A2E54(u8 *arg0, s32 arg1) {
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void ScaleMatrix(void *, void *);
    u8 *m = func_801A13B4(*(u16 *)(D_801F8944 + 0x9C));
    u8 *dst;

    SetRotMatrix(m);
    SetTransMatrix(m);
    RotTrans(arg0, D_801F8928 + 0xF4, D_801F8928 + 0xD4);
    dst = D_801F8928 + 0xE0;
    *(s32 *)dst = *(s32 *)m;
    *(s32 *)(dst + 4) = *(s32 *)(m + 4);
    *(s32 *)(dst + 8) = *(s32 *)(m + 8);
    *(s32 *)(dst + 12) = *(s32 *)(m + 12);
    *(s32 *)(dst + 16) = *(s32 *)(m + 16);
    *(s32 *)(D_801F8928 + 0xDC) = arg1;
    *(s32 *)(D_801F8928 + 0xD8) = arg1;
    *(s32 *)(D_801F8928 + 0xD4) = arg1;
    ScaleMatrix(dst, D_801F8928 + 0xD4);
}

void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801F8944;
    extern u8 *D_801F8928;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801F8944 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801F8928 + 0xF4, D_801F8928 + 0xC0);
    MulMatrix2(temp_v0, D_801F8928 + 0xE0);
    *(s32 *)(D_801F8928 + 0xC8) = arg2;
    *(s32 *)(D_801F8928 + 0xC4) = arg2;
    *(s32 *)(D_801F8928 + 0xC0) = arg2;
    ScaleMatrix(D_801F8928 + 0xE0, D_801F8928 + 0xC0);
    SetRotMatrix(D_801F8928 + 0xE0);
    SetTransMatrix(D_801F8928 + 0xE0);
}

extern s32 func_801A11DC__b13(void) __asm__("func_801A11DC");


void *func_801A2FF4(void) {
    u8 *s0v;
    void *v0;
    s0v = (u8 *)func_801A11DC__b13();
    v0 = func_801A13B4(*(u16 *)(D_801F8944 + 0x9C));
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(s0v + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return v0;
}


extern void *func_801A13B4__a30a0(u16) __asm__("func_801A13B4");
extern u8 *D_801F8944__a30a0 __asm__("D_801F8944");
extern u8 *D_801F8928__a30a0 __asm__("D_801F8928");
extern u8 *D_801F8930__a30a0 __asm__("D_801F8930");
extern s32 D_801F894C__a30a0 __asm__("D_801F894C");

void func_801A30A0(void) {
    u8 *state = D_801F8944__a30a0;
    u8 *dest = D_801F8928__a30a0;
    u8 *other = D_801F8930__a30a0;
    s32 *ptr;
    u8 *v0;
    u16 n;

    ptr = *(s32 **)(state + 0xD8);
    D_801F894C__a30a0 = (s32)ptr;
    *(s32 *)(dest + 0x6C) = ptr[0];
    *(s32 *)(dest + 0x64) = *(s32 *)(other + 0x7C);
    n = *(u16 *)(state + 0x9C);
    D_801F894C__a30a0 = (s32)(++ptr);
    v0 = func_801A13B4__a30a0(n);

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801F8944__a30a0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

void func_801A3184(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801F8944 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    __asm__ volatile ("mtc2 $zero, $0; mtc2 $zero, $1");
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C068020\n\t.word 0x8CC4892C\n\t.word 0x3C028020\n\t.word 0x90830044\n\t.word 0x24428954\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C028020\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C058020\n\t.word 0xA0820042\n\t.word 0x3C028020\n\t.word 0x8CC3892C\n\t.word 0x8C448930\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA48944\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA48944\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA28944\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x2463123C\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C028020\n\t.L801A33E4:\n\t.word 0x8C43892C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801F8944;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801F8944;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_801A3460(void) {
    extern s32 func_801A11DC(s16);
    extern u8 *D_801F8944;
    s32 ret;

    ret = func_801A11DC(*(s16 *)(*(u8 **)(D_801F8944 + 0xA0)));
    *(u16 *)(D_801F8944 + 0x94) = *(u16 *)(ret + 0x94);
    *(u16 *)(D_801F8944 + 0x96) = *(u16 *)(ret + 0x96);
    *(u16 *)(D_801F8944 + 0x98) = *(u16 *)(ret + 0x98);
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
extern func_801A34C4_State *D_801F8944__801A34C4 __asm__("D_801F8944");

void func_801A34C4(void) {
    func_801A34C4_State *p;
    s32 a;
    s32 b;
    s32 c;

    p = func_801A11DC__801A34C4(*(s16 *)D_801F8944__801A34C4->unkA0);
    a = D_801F8944__801A34C4->unk5E;
    b = D_801F8944__801A34C4->unk62;
    c = D_801F8944__801A34C4->unk66;
    D_801F8944__801A34C4->unk94 = p->unk94 + a;
    D_801F8944__801A34C4->unk96 = p->unk96 + b;
    D_801F8944__801A34C4->unk98 = p->unk98 + c;
}

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C108020\n\t.word 0x8E028944\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C038020\n\t.word 0x8E028944\n\t.word 0x8C638928\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C108020\n\t.word 0x8E048944\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463123C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x8E038944\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

void func_801A3688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801F8944 + 0xB0));
    angle = *(s16 *)(D_801F8944 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801F8944 + 0x5C) >> 8);
    *(u16 *)(D_801F8944 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801F8944 + 0x5C) >> 8);
    extra = *(s16 *)(D_801F8944 + 0x62);
    *(u16 *)(D_801F8944 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801F8944 + 0x96) = *(u16 *)(ret + 0x96) + extra;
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

    slot = *(u8 **)(D_801F8944 + 0xA0);
    p = (u8 *)func_801A11DC(*(s16 *)(slot + 0));
    q = (u8 *)func_801A11DC(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801F8944 + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801F8944 + 0x5e);
    *(u16 *)(D_801F8944 + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801F8944 + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801F8944 + 0x62);
    *(u16 *)(D_801F8944 + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801F8944 + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801F8944 + 0x66);
    *(u16 *)(D_801F8944 + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_801A3874(void) {
}

void func_801A387C(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_v0;
    u8 *p = D_801F8944;

    temp_a1 = *(s16 *)(p + 0x5E);
    temp_a2 = *(s16 *)(*(u32 *)(p + 0xA0));
    temp_v1 = *(u32 *)(*(u32 *)(*(u32 *)((*(u8 *)(p + 0x1B) << 2) + 0x60 + D_801F8938) + 0x64));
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
    s16 *p = *(s16 **)0x801F8944;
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

void func_801A39B8(void) {
}

void func_801A39C0(void) {
}

void func_801A39C8(void) {
}

void func_801A39D0(void) {
}

void func_801A39D8(void) {
}

void func_801A39E0(void) {
}

extern void CompMatrix();
typedef struct {
    u16 flags;
    s16 unk2;
    u8 pad4[4];
    s16 unk8;
    s16 unkA;
    s16 unkC;
} Count6CSource;

typedef struct {
    s16 parent;
    s16 unk2;
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    s16 posX;
    s16 posY;
    s16 posZ;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
} Count6CPart;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
} Count6CMatrix;

typedef struct { s32 a, b, c, d; } Count6CV4;

typedef struct {
    u8 pad0[4];
    Count6CSource **src;
} Count6CArg;

void func_801A39E8(Count6CArg *arg0) {
    Count6CSource *src;
    Count6CMatrix *m;
    Count6CPart *parts;
    Count6CPart *part;
    Count6CPart *parentPart;
    s32 i;
    s32 scale;
    s16 parentUnk2;

    m = func_800B3698(0x30);
    src = *arg0->src;
    parts = (Count6CPart *)((u8 *)src + 0x10);

    if (!(src->flags & 0x100)) {
        for (i = 0; i < (u8)src->flags; i++) {
            part = &parts[i];
            if (part->parent == -1) {
                RotMatrixYXZ(&part->rotX, &part->f10);
                scale = src->unk2;
                m->f28 = scale;
                m->f24 = scale;
                m->f20 = scale;
                ScaleMatrix(&part->f10, &m->f20);
                part->f24 = (src->unk8 * src->unk2) >> 8;
                part->f28 = (src->unkA * src->unk2) >> 8;
                part->f2C = (src->unkC * src->unk2) >> 8;
            } else {
                RotMatrixYXZ(&part->rotX, m);
                parentPart = &parts[part->parent];
                m->f14 = 0;
                m->f18 = 0;
                parentUnk2 = parentPart->unk2;
                m->f1C = parentUnk2;
                CompMatrix(&parentPart->f10, m, &part->f10);
            }
        }
    } else {
        for (i = 0; i < (u8)src->flags; i++) {
            part = &parts[i];
            RotMatrixYXZ(&part->rotX, m);
            m->f20 = part->posX;
            m->f24 = part->posY;
            m->f28 = part->posZ;
            ScaleMatrixL(m, &m->f20);
            if (part->parent == -1) {
                scale = src->unk2;
                m->f28 = scale;
                m->f24 = scale;
                m->f20 = scale;
                ScaleMatrix(m, &m->f20);
                m->f14 = (src->unk8 * src->unk2) >> 8;
                m->f18 = (src->unkA * src->unk2) >> 8;
                m->f1C = (src->unkC * src->unk2) >> 8;
                *(Count6CV4 *)((u8 *)part + 0x10) = *(Count6CV4 *)m;
                *(Count6CV4 *)((u8 *)part + 0x20) = *(Count6CV4 *)((u8 *)m + 0x10);
            } else {
                parentPart = &parts[part->parent];
                m->f14 = 0;
                m->f18 = 0;
                parentUnk2 = parentPart->unk2;
                m->f1C = parentUnk2;
                CompMatrix(&parentPart->f10, m, &part->f10);
            }
            m->f28 = 0x4000;
            m->f24 = 0x4000;
            m->f20 = 0x4000;
            ScaleMatrix(&part->f10, &m->f20);
        }
    }
    func_800B36B8(0x30);
}

typedef struct { s16 m[3][3]; s32 t[3]; } Family1Matrix;
extern void CompMatrix(Family1Matrix *m0, Family1Matrix *m1, Family1Matrix *m2);

void DUMMY(s32 *a0, Family1Matrix *a1) {
    u8 *base = *(u8 **)a0[1];
    u8 *p = base + 0x10;
    s32 i;

    for (i = 0; i < *(u8 *)base; i++) {
        CompMatrix(a1, (Family1Matrix *)(p + 0x10), (Family1Matrix *)(p + 0x10));
        p = p + 0x30;
    }
}

__asm__(".globl func_801A3D50\nfunc_801A3D50:\n\t.word 0x3C028020\n\t.word 0x8C438928\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xAC6200F0\n\t.word 0xAC6400F4\n\t.word 0xAC6500F8\n\t.word 0x3C078020\n\t.word 0x8CE78928\n\t.word 0x00000000\n\t.word 0x8CE400F4\n\t.word 0x8CE500F8\n\t.word 0x8CE600F0\n\t.L801A3D84:\n\t.word 0x94810000\n\t.word 0x94820002\n\t.word 0x94830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840006\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0x24A50008\n\t.word 0x1CC0FFF0\n\t.word 0xACA20004\n\t.word 0xACE500FC\n\t.word 0xACE400F8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A3DD8\nfunc_801A3DD8:\n\t.word 0x3C028020\n\t.word 0x3C038020\n\t.word 0x8C468928\n\t.word 0x8C820000\n\t.word 0x8C688944\n\t.word 0xACC200F0\n\t.word 0xACC700F4\n\t.word 0x910200DE\n\t.word 0xACC500E0\n\t.word 0xACC200FC\n\t.word 0x8C820004\n\t.word 0x3C0302FF\n\t.word 0xACC200E4\n\t.word 0x8D0200CC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACC200E8\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA4C200D0\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x3C0F8020\n\t.word 0x8DEF8928\n\t.word 0x00000000\n\t.word 0x8DE500F4\n\t.word 0x8DEE00F0\n\t.word 0x8DEC00E0\n\t.word 0x95ED00D0\n\t.word 0xADF000F0\n\t.word 0x8DF000FC\n\t.L801A3E60:\n\t.word 0x8DE200E4\n\t.word 0x95C90000\n\t.word 0x95CA0002\n\t.word 0x95CB0004\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002B\n\t.L801A3ED8:\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0x95C60008\n\t.word 0xA4A3000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000C\n\t.word 0x95C80006\n\t.word 0x8DE200E8\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xACA20004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x00021102\n\t.word 0x00021080\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A3F84:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB5\n\t.word 0x25CE0010\n\t.word 0x3C0302FF\n\t.word 0x3404FFFF\n\t.word 0x8DE200E8\n\t.word 0x00641825\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xADE200E8\n\t.word 0x95ED00D2\n\t.L801A3FB4:\n\t.word 0x8DE200E4\n\t.word 0x95C80000\n\t.word 0x95C90002\n\t.word 0x95CA0004\n\t.word 0x95CB0006\n\t.word 0x31080FFF\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400029\n\t.L801A4044:\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031982\n\t.word 0x00031880\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0xA4A3000E\n\t.word 0x95C60008\n\t.word 0x95C7000C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x8DE200E8\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0xACA20004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A40E8:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB1\n\t.word 0x25CE0014\n\t.word 0x8DF000F0\n\t.word 0xADE500F4\n\t.word 0xADEE00F0\n\t.word 0x00A01021\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

__asm__(".globl func_801A410C\nfunc_801A410C:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x8FBE0050\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB70034\n\t.word 0x0000B821\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C960004\n\t.word 0x9284001C\n\t.word 0x9285001D\n\t.word 0x8FA80040\n\t.word 0x9286001E\n\t.word 0x8D020000\n\t.word 0x8EC80000\n\t.word 0x24420010\n\t.word 0xAFA80014\n\t.word 0x0C010229\n\t.word 0xAFA20010\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x19000041\n\t.word 0x26D60004\n\t.L801A418C:\n\t.word 0x8FA80040\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x8E830020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x10600031\n\t.word 0x26D60004\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x8E930004\n\t.word 0x1AA00018\n\t.word 0x00009021\n\t.L801A41CC:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA80010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01108021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C068F54\n\t.word 0x02602821\n\t.word 0x3C088020\n\t.word 0x8D028928\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0255102A\n\t.word 0x1440FFEA\n\t.word 0x00000000\n\t.L801A4228:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x02802021\n\t.word 0x8FA50048\n\t.word 0x8FA6004C\n\t.word 0x03C03821\n\t.word 0xA6820008\n\t.word 0x96230000\n\t.word 0x2631000A\n\t.word 0x2402FFFF\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xAE910000\n\t.word 0xAE820010\n\t.word 0x0C068F76\n\t.word 0xA683000A\n\t.word 0x0040F021\n\t.L801A4278:\n\t.word 0x8FA80014\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FFC1\n\t.word 0x00000000\n\t.L801A428C:\n\t.word 0x03C01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A42C4\nfunc_801A42C4:\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x00005821\n\t.word 0xAC4000FC\n\t.word 0xAC4000F8\n\t.word 0x8C890004\n\t.word 0x01605021\n\t.word 0x8D2C0000\n\t.word 0x00000000\n\t.word 0x19800026\n\t.word 0x25290004\n\t.word 0x240DFFFC\n\t.word 0x00404021\n\t.L801A42F8:\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0x8C820004\n\t.word 0x00003021\n\t.word 0x00431821\n\t.word 0x84670000\n\t.word 0x00000000\n\t.word 0x18E0000C\n\t.word 0x24630002\n\t.L801A431C:\n\t.word 0x24630002\n\t.word 0x84650000\n\t.word 0x24630002\n\t.word 0x24C60001\n\t.word 0x01455021\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00022840\n\t.word 0x00C7102A\n\t.word 0x1440FFF6\n\t.word 0x00651821\n\t.L801A4348:\n\t.word 0x24620003\n\t.word 0x004D1824\n\t.word 0x84650000\n\t.word 0x8D0200FC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xAD0200FC\n\t.word 0x84630002\n\t.word 0x8D0200F8\n\t.word 0x256B0001\n\t.word 0x00431021\n\t.word 0xAD0200F8\n\t.word 0x016C102A\n\t.word 0x1440FFDE\n\t.word 0x00000000\n\t.L801A4384:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0xC8 */

__asm__(".globl func_801A438C\nfunc_801A438C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0x0C02F108\n\t.word 0xAFB20028\n\t.word 0x8E100004\n\t.word 0xAFA00014\n\t.word 0x02002021\n\t.word 0x0C0690B1\n\t.word 0xAFB00018\n\t.word 0x0220B021\n\t.word 0x3C038020\n\t.word 0x8FA80018\n\t.word 0x000210C0\n\t.word 0x8D1E0004\n\t.word 0x8C638930\n\t.word 0x8FC90000\n\t.word 0x27DE0004\n\t.word 0xAFA9001C\n\t.word 0x8C630074\n\t.word 0x8D040000\n\t.word 0x0062A821\n\t.word 0x24840010\n\t.word 0x192000B1\n\t.word 0xAFA40010\n\t.L801A4414:\n\t.word 0x8FC30000\n\t.word 0x27DE0004\n\t.word 0x8FA80018\n\t.word 0x02A09021\n\t.word 0x8D020004\n\t.word 0x00009821\n\t.word 0x00438821\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800029\n\t.word 0x26310002\n\t.L801A4440:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86300000\n\t.word 0x00000000\n\t.word 0x1A000015\n\t.word 0x26250002\n\t.L801A4480:\n\t.word 0x94A10000\n\t.word 0x94A20002\n\t.word 0x94A30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4801C800\n\t.word 0x4802D000\n\t.word 0xA6410000\n\t.word 0x4801D800\n\t.word 0xA6420002\n\t.word 0xA6410004\n\t.word 0x26520008\n\t.word 0x2610FFFF\n\t.word 0x1E00FFED\n\t.word 0x24A50006\n\t.L801A44D0:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD9\n\t.word 0x00A08821\n\t.L801A44E0:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x86300000\n\t.word 0x26310002\n\t.word 0x86370000\n\t.word 0x2631000A\n\t.word 0x1A000037\n\t.word 0x0220A021\n\t.word 0x26330004\n\t.L801A4508:\n\t.word 0x9663FFFE\n\t.word 0x96640000\n\t.word 0x26730010\n\t.word 0x96820000\n\t.word 0x26940010\n\t.word 0x3C088020\n\t.word 0x2610FFFF\n\t.word 0x8D078928\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C098020\n\t.word 0x8D248928\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1E00FFCC\n\t.word 0x00000000\n\t.L801A45DC:\n\t.word 0x1AE00037\n\t.word 0x02809821\n\t.word 0x26700004\n\t.L801A45E8:\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x26100014\n\t.word 0x96620000\n\t.word 0x26730014\n\t.word 0x3C088020\n\t.word 0x26F7FFFF\n\t.word 0x8D078928\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C098020\n\t.word 0x8D248928\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1EE0FFCC\n\t.word 0x00000000\n\t.L801A46BC:\n\t.word 0x8FA80014\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF51\n\t.word 0xAFA80014\n\t.L801A46D4:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */

void *func_801A4708(s16 arg0) {
    u8 *src = func_801A16FC(arg0 & 0xFF);
    u8 *entity = func_801A1604(0x80);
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

__asm__(".globl func_801A47E0\nfunc_801A47E0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C068581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C069268\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

s32 func_801A4870(u8 *arg0) {
    extern s8 *D_801F892C;
    extern u8 *D_801F8928;
    u8 *s1 = arg0 + 0x10;
    u8 *s2 = arg0 + 0x20;
    u16 v1;
    u16 v0;

    if (D_801F892C[0x45] == 0 && ((v1 = *(u16 *)(arg0 + 2)) & 1) == 0) {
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
    func_800BD1B4(s1, D_801F8928 + 0xE0);
    v0 = *(u16 *)arg0;
    if (v0 == 0) {
        *(u16 *)arg0 = v0 + 1;
    }
}

void func_801A4954(u8 *arg0) {
    func_801A2A48();
    *(u16 *)(arg0 + 2) &= 0xFFFD;
    func_801A4870(arg0);
    *(u16 *)(arg0 + 2) |= 2;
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

void func_801A49A0(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

void func_801A49F0(void) {
    extern s32 D_801F8948;
    extern u8 * D_801F8944;
    s32 r = func_801A4708(*(s16 *)(D_801F8948 + 0x2));
    *(s32 *)(D_801F8944 + 0xBC) = r;
    func_801A1188(3);
    D_801F8948 += 4;
}

void func_801A4A48(void) {
    extern u8 *D_801F892C;
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    s32 arg = *(s16 *)(D_801F8948 + 2);
    u16 mode = *(u16 *)(D_801F892C + 0x4A) >> 12;
    u8 *ent = *(u8 **)(D_801F8944 + 0xBC);
    u32 val;
    s32 next;

    switch (mode) {
    case 1:
        val = D_801F8948 + 2;
        *(u32 *)(ent + 0x7C) = val;
        val = *(u16 *)(ent + 2);
        next = D_801F8948 + 6;
        D_801F8948 = next;
        *(u16 *)(ent + 2) = val | 4;
        break;
    case 8:
        val = *(u16 *)(ent + 2);
        next = D_801F8948 + 4;
        D_801F8948 = next;
        *(u16 *)(ent + 2) = val | arg;
        break;
    case 0:
        arg = ~arg;
        val = *(u16 *)(ent + 2);
        next = D_801F8948 + 4;
        D_801F8948 = next;
        *(u16 *)(ent + 2) = val & arg;
        break;
    }
}

void func_801A4AF0(void) {
    typedef struct {
        u8 pad[0xBC];
        u32 unkBC;
    } S;
    extern u8 *D_801F8944;
    extern s32 D_801F8948;

    func_801A4954((u8 *)((S *)D_801F8944)->unkBC);
    D_801F8948 += 2;
}

__asm__(".globl func_801A4B2C\nfunc_801A4B2C:\n\t.word 0x27BDFFE0\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x3C038020\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C638938\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C510060\n\t.word 0x0C068581\n\t.word 0x24040020\n\t.word 0x00402821\n\t.word 0x3C06801B\n\t.word 0x24C61AEC\n\t.word 0x0C02CED5\n\t.word 0x02202021\n\t.word 0x3C108020\n\t.word 0x8E028948\n\t.word 0x00000000\n\t.word 0x84450002\n\t.word 0x0C030AAC\n\t.word 0x02202021\n\t.word 0x8E028948\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE028948\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A4BB8\nfunc_801A4BB8:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C068A92\n\t.word 0xAFB00018\n\t.word 0x3C108020\n\t.word 0x8E028944\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C06921C\n\t.word 0x3C118020\n\t.word 0x3C038020\n\t.word 0x8E028944\n\t.word 0x8E278930\n\t.word 0x8C63892C\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E238930\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A4C40(void) {
}

extern s32 D_801F8948;

void func_801A4C48(void) {
    D_801F8948 += 8;
}

void func_801A4C60(void) {
}

void func_801A4C68(void) {
}

void func_801A4C70(void) {
}

void func_801A4C78(void) {
}

void func_801A4C80(void) {
}

__asm__(".globl func_801A4C88\nfunc_801A4C88:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C028020\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C428930\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A4D04:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A4DA8:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A4DBC:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A4DD0:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A4E98:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A4EB0:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A4ED4:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A4FA0:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A4FB4:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A4FC8:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A4FDC:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A5080:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A50C0:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A50E4:\n\t.word 0x3C028020\n\t.word 0x8C428930\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

__asm__(".globl func_801A5128\nfunc_801A5128:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x3C1E8020\n\t.word 0x3C0B8020\n\t.word 0x8FC58944\n\t.word 0x8D648938\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90A2001B\n\t.word 0x8CA300C4\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C560060\n\t.word 0x14600037\n\t.word 0x3C108020\n\t.word 0x2402FFFF\n\t.word 0xACA200C4\n\t.word 0x96C20000\n\t.word 0x96C3001C\n\t.word 0x34421000\n\t.word 0xA6C20000\n\t.word 0x96C20054\n\t.word 0x8E068928\n\t.word 0x00431023\n\t.word 0xA4C200C0\n\t.word 0x96C20058\n\t.word 0x96C3001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C2\n\t.word 0x96C2005C\n\t.word 0x96C30020\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C4\n\t.word 0x90A2001B\n\t.word 0x249500D8\n\t.word 0x000210C0\n\t.word 0x02A2A821\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xA4C200D0\n\t.word 0x96A20002\n\t.word 0x24C400D0\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xA4C200D2\n\t.word 0x96A20004\n\t.word 0x24C50060\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x0C01049D\n\t.word 0xA4C200D4\n\t.word 0x8E048928\n\t.word 0x0C0101A9\n\t.word 0x24840060\n\t.word 0x3C048020\n\t.word 0x0C0101CD\n\t.word 0x24848A54\n\t.word 0x8E068928\n\t.word 0x8FC58944\n\t.word 0x24C400C0\n\t.word 0x24A500BC\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x3C0B8020\n\t.word 0x3C108020\n\t.L801A5258:\n\t.word 0x8D628938\n\t.word 0x8FC38944\n\t.word 0x8E058928\n\t.word 0x245500D8\n\t.word 0x24A50060\n\t.word 0x9062001B\n\t.word 0x247700BC\n\t.word 0x000210C0\n\t.word 0x02A2A821\n\t.word 0x0C01049D\n\t.word 0x02A02021\n\t.word 0x8E068928\n\t.word 0x02E02821\n\t.word 0x24C40060\n\t.word 0x0C010121\n\t.word 0x24C60074\n\t.word 0x26D10060\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x8E078928\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x24E70060\n\t.word 0x8E038928\n\t.word 0x8FC68944\n\t.word 0x96A20000\n\t.word 0x8C7200F0\n\t.word 0x8C7300F4\n\t.word 0x94C4008C\n\t.word 0x8C7400F8\n\t.word 0x00441021\n\t.word 0xA46200D0\n\t.word 0xA6C2000C\n\t.word 0x96A20002\n\t.word 0x94C5008E\n\t.word 0x246400D0\n\t.word 0x00451021\n\t.word 0xA46200D2\n\t.word 0xA6C2000E\n\t.word 0x96A20004\n\t.word 0x94C60090\n\t.word 0x24650060\n\t.word 0x00461021\n\t.word 0xA46200D4\n\t.word 0x0C01049D\n\t.word 0xA6C20010\n\t.word 0x8E068928\n\t.word 0x02E02821\n\t.word 0x24C40060\n\t.word 0x0C010121\n\t.word 0x24C60074\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x8E078928\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x24E70060\n\t.word 0x02C02021\n\t.word 0x24071000\n\t.word 0x3C0B8020\n\t.word 0x8D688938\n\t.word 0x8E098928\n\t.word 0x8FCA8944\n\t.word 0x25080084\n\t.word 0x25350050\n\t.word 0x25250060\n\t.word 0x02A03021\n\t.word 0x8D2200F0\n\t.word 0x8D2300F4\n\t.word 0x00529023\n\t.word 0x00739823\n\t.word 0x8D2300F8\n\t.word 0x9142001B\n\t.word 0x0074A023\n\t.word 0x000210C0\n\t.word 0x01024021\n\t.word 0x95020000\n\t.word 0x95430094\n\t.word 0x00521023\n\t.word 0x00621821\n\t.word 0xA5230050\n\t.word 0xA483001C\n\t.word 0x95020002\n\t.word 0x95430096\n\t.word 0x00531023\n\t.word 0x00621821\n\t.word 0xA4C30002\n\t.word 0xA483001E\n\t.word 0x95020004\n\t.word 0x95430098\n\t.word 0x00541023\n\t.word 0x00621821\n\t.word 0xA4C30004\n\t.word 0x0C069504\n\t.word 0xA4830020\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E8 */

__asm__(".globl func_801A5410\nfunc_801A5410:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBE0030\n\t.word 0x249E0060\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFA40038\n\t.word 0xAFA60040\n\t.word 0x94820000\n\t.word 0x8FA80038\n\t.word 0x34420020\n\t.word 0xA5020000\n\t.word 0x3C028020\n\t.word 0x8C528928\n\t.word 0x0C02F108\n\t.word 0x03C02021\n\t.word 0x03C02021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8D020064\n\t.word 0x00000000\n\t.word 0x8C550000\n\t.word 0x00000000\n\t.word 0x26A20010\n\t.word 0x8C430024\n\t.word 0x8C44002C\n\t.word 0x24110001\n\t.word 0xAE4000D0\n\t.word 0x92A20000\n\t.word 0x2473FE0C\n\t.word 0x247601F4\n\t.word 0x2497FE0C\n\t.word 0x0222102A\n\t.word 0x10400025\n\t.word 0x249401F4\n\t.word 0x26B00050\n\t.L801A54C4:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x264500D8\n\t.word 0x9602FFF2\n\t.word 0x264600FC\n\t.word 0x0C010339\n\t.word 0xA64200D4\n\t.word 0x864300D8\n\t.word 0x00000000\n\t.word 0x0073102A\n\t.word 0x10400003\n\t.word 0x02C3102A\n\t.word 0x08069545\n\t.word 0x00609821\n\t.L801A5508:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060B021\n\t.L801A5514:\n\t.word 0x864300DC\n\t.word 0x00000000\n\t.word 0x0077102A\n\t.word 0x10400003\n\t.word 0x0283102A\n\t.word 0x0806954F\n\t.word 0x0060B821\n\t.L801A5530:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060A021\n\t.L801A553C:\n\t.word 0x92A20000\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDE\n\t.word 0x26100030\n\t.L801A5550:\n\t.word 0x02761021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00028843\n\t.word 0x02D1B023\n\t.word 0x3C108020\n\t.word 0x26108AD4\n\t.word 0x02002021\n\t.word 0x02F41021\n\t.word 0x8FA80040\n\t.word 0x00021FC2\n\t.word 0x95050000\n\t.word 0x00431021\n\t.word 0x00B12821\n\t.word 0x00028843\n\t.word 0xA64500D0\n\t.word 0x95020004\n\t.word 0x0291A023\n\t.word 0xA64000D2\n\t.word 0x00511021\n\t.word 0x0C0101A9\n\t.word 0xA64200D4\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x265000D8\n\t.word 0x02002821\n\t.word 0x265100FC\n\t.word 0x0C010339\n\t.word 0x02203021\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x0C00FB8D\n\t.word 0x24040200\n\t.word 0x0040A821\n\t.word 0x265000B0\n\t.word 0x02009821\n\t.word 0x0220B821\n\t.word 0x00141023\n\t.word 0xA64000B0\n\t.word 0xA6020024\n\t.word 0x00161023\n\t.word 0x02D50018\n\t.word 0xA6000002\n\t.word 0xA6140004\n\t.word 0xA600000A\n\t.word 0xA6160010\n\t.word 0xA6000012\n\t.word 0xA6000014\n\t.word 0xA600001A\n\t.word 0xA6000020\n\t.word 0xA6000022\n\t.word 0xA600002A\n\t.word 0xA6020030\n\t.word 0x00001812\n\t.word 0xA6000032\n\t.word 0xA6000034\n\t.word 0x02950018\n\t.word 0xA600003A\n\t.word 0xA6000040\n\t.word 0xA6000042\n\t.word 0xA6000044\n\t.word 0x00038B03\n\t.word 0x00111823\n\t.word 0xA6110008\n\t.word 0xA6110018\n\t.word 0x00008821\n\t.word 0xA6030028\n\t.word 0xA6030038\n\t.word 0x00004812\n\t.word 0x0009A303\n\t.word 0x00141023\n\t.word 0xA614000C\n\t.word 0xA602001C\n\t.word 0xA602002C\n\t.word 0xA614003C\n\t.L801A5690:\n\t.word 0x02602021\n\t.word 0x02602821\n\t.word 0x02E03021\n\t.word 0x0C010379\n\t.word 0x02E03821\n\t.word 0x26310001\n\t.word 0x2A220009\n\t.word 0x1440FFF8\n\t.word 0x26730008\n\t.word 0x02009821\n\t.word 0x8E640000\n\t.word 0x8E650010\n\t.word 0x8E660020\n\t.word 0x0C0103A9\n\t.word 0x00000000\n\t.word 0x18400029\n\t.word 0x3C028010\n\t.word 0x3C14E100\n\t.word 0x36940040\n\t.word 0x00008821\n\t.word 0x8C56A5E8\n\t.word 0x3C028020\n\t.word 0x8C428930\n\t.word 0x8FA80038\n\t.word 0x26D64064\n\t.word 0x8C52007C\n\t.word 0x8D15002C\n\t.word 0x26500020\n\t.L801A5700:\n\t.word 0x34020008\n\t.word 0xA2420003\n\t.word 0xAE400008\n\t.word 0x02C02021\n\t.word 0x02402821\n\t.word 0xAE14FFE4\n\t.word 0xAE15FFEC\n\t.word 0xAE00FFF4\n\t.word 0xAE00FFFC\n\t.word 0x8E620040\n\t.word 0x26520024\n\t.word 0xAE02FFF0\n\t.word 0x02711021\n\t.word 0x8C420000\n\t.word 0x26230008\n\t.word 0xAE02FFF8\n\t.word 0x30620038\n\t.word 0x02621021\n\t.word 0x8C420000\n\t.word 0x00608821\n\t.word 0x0C013561\n\t.word 0xAE020000\n\t.word 0x2A220040\n\t.word 0x1440FFE8\n\t.word 0x26100024\n\t.word 0x3C028020\n\t.word 0x8C428930\n\t.word 0x00000000\n\t.word 0xAC52007C\n\t.L801A5774:\n\t.word 0x0C02F108\n\t.word 0x03C02021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A0 */

void func_801A57B0(void) {
}

void func_801A57B8(void) {
}

void func_801A57C0(void) {
}

void func_801A57C8(void) {
}

void func_801A57D0(void) {
}

typedef struct {
    u8 unk0[0x4C];
    u32 *unk4C;
} func_801A57D8_State;

extern func_801A57D8_State *D_801F892C__801A57D8 __asm__("D_801F892C");

void func_801A57D8(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801F892C__801A57D8->unk4C);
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

void func_801A583C(void) {
}

void func_801A5844(void) {
}

void func_801A584C(void) {
}

void func_801A5854(void) {
}

void func_801A585C(void) {
}

void func_801A5864(void) {
}

void func_801A586C(void) {
}

void func_801A5874(void) {
}

void func_801A587C(void) {
}

extern u8 D_801F98A4[];
void *func_801A1604__ptr(s32) __asm__("func_801A1604");


void func_801A5884(void) {
    s32 i;
    u8 *q;
    u8 *e;
    u8 *a1;

    if (*(s32 *)(D_801F8944 + 0xBC) == 0) {
        q = *(u8 **)(D_801F8944 + 0xB8);
        e = func_801A1604__ptr(16);
        *(u8 **)(D_801F8944 + 0xBC) = e;
        *(u16 *)e = 0;
        for (i = 0; i < *(u16 *)(q + 2); i++) {
            *(s32 *)(D_801F98A4 + i * 0x14) = 0;
        }
    }
    q = *(u8 **)(D_801F8944 + 0xB8);
    e = *(u8 **)(D_801F8944 + 0xBC);
    a1 = *(u8 **)(D_801F8938 + *(u8 *)(D_801F8944 + 0x1B) * 4 + 0x60);
    if (*(s16 *)(D_801F8944 + 0x96) == 0) {
        func_800BD1B4(a1 + 0x60, a1 + 0x40);
        func_801A5AD8(q, e);
        func_800BC420(a1 + 0x60);
    }
}

void func_801A596C(void *arg0, s32 arg1, void *arg2, void *arg3) {
    u8 *holder = (u8 *)arg0;
    u8 *base   = *(u8 **)(holder + 0x04);
    u8 *list   = *(u8 **)base;
    u8 *base10 = list + 0x10;
    u8 *entry;
    s32 index = arg1;

    if (index >= 0xF0) {
        index = *(u8 *)((u8 *)(list + index) - 0xEC);
    }
    entry = base10 + index * 0x30;

    *(s32 *)((u8 *)arg2 + 0x04) = 0;
    *(s32 *)((u8 *)arg2 + 0x00) = 0;
    *(s32 *)((u8 *)arg2 + 0x08) = -0x1000;

    ApplyMatrixLV((void *)(entry + 0x10), arg2, arg2);
    VectorNormal(arg2, arg2);

    *(u16 *)((u8 *)arg3 + 0x00) = *(u16 *)(entry + 0x24);
    *(u16 *)((u8 *)arg3 + 0x02) = *(u16 *)(entry + 0x28);
    *(u16 *)((u8 *)arg3 + 0x04) = *(u16 *)(entry + 0x2C);
}

typedef struct {
    u8 pad0[0x78];
    s32 unk78;
} Input_801A5A24;

void func_801A5A24(Input_801A5A24 *arg0, u16 *arg1, void *arg2, void *arg3) {
    Family1Matrix sp10;

    if (arg0->unk78 != 0) {
        CompMatrix((Family1Matrix *)((u8 *)arg0 + 0x40), (Family1Matrix *)(arg0->unk78 + 0x24), &sp10);
        ApplyMatrixLV(&sp10, arg2, arg2);
        VectorNormal(arg2, arg2);
        ApplyMatrixSV(&sp10, arg3, arg3);
        *(u16 *)arg3 = *(u16 *)arg3 + *(u16 *)&sp10.t[0];
        *(u16 *)((u8 *)arg3 + 2) = *(u16 *)((u8 *)arg3 + 2) + *(u16 *)&sp10.t[1];
        *(u16 *)((u8 *)arg3 + 4) = *(u16 *)((u8 *)arg3 + 4) + *(u16 *)&sp10.t[2];
    }
}

__asm__(".globl func_801A5AD8\nfunc_801A5AD8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB60028\n\t.word 0x00A0B021\n\t.word 0x24040040\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0040A021\n\t.word 0x26860030\n\t.word 0x26870020\n\t.word 0x3C108020\n\t.word 0x8E028944\n\t.word 0x3C038020\n\t.word 0x9042001B\n\t.word 0x8C638938\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x96450000\n\t.word 0x0C06965B\n\t.word 0x24840060\n\t.word 0x8E048944\n\t.word 0x8E820030\n\t.word 0x84830094\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x96820020\n\t.word 0x0000C012\n\t.word 0x00181B03\n\t.word 0x00431021\n\t.word 0xA6820028\n\t.word 0x84830094\n\t.word 0x8E820034\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x96820022\n\t.word 0x0000C012\n\t.word 0x00181B03\n\t.word 0x00431021\n\t.word 0xA682002A\n\t.word 0x84830094\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x96820024\n\t.word 0x0000C012\n\t.word 0x00181B03\n\t.word 0x00431021\n\t.word 0xA682002C\n\t.word 0x96C20000\n\t.word 0x96430002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5BD0:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x3073FFFF\n\t.word 0x3C038020\n\t.word 0x246398A4\n\t.word 0x00131080\n\t.word 0x00531021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x8A830023\n\t.word 0x9A830020\n\t.word 0x8A840027\n\t.word 0x9A840024\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.word 0x8A83002B\n\t.word 0x9A830028\n\t.word 0x8A84002F\n\t.word 0x9A84002C\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0x24020064\n\t.word 0x96430002\n\t.word 0x96C40000\n\t.word 0x00438823\n\t.word 0x0091102A\n\t.word 0x14400003\n\t.word 0x00604021\n\t.word 0x00911023\n\t.word 0x00624023\n\t.L801A5C60:\n\t.word 0x1900002A\n\t.word 0x00008821\n\t.word 0x3C028020\n\t.word 0x244A98A4\n\t.word 0x3C028020\n\t.word 0x24499974\n\t.word 0x3C028020\n\t.word 0x24479934\n\t.L801A5C80:\n\t.word 0x00131080\n\t.word 0x00531021\n\t.word 0x00021080\n\t.word 0x004A3021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x2A220002\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x88C2000F\n\t.word 0x98C2000C\n\t.word 0x88C30013\n\t.word 0x98C30010\n\t.word 0xA9220003\n\t.word 0xB9220000\n\t.word 0xA9230007\n\t.word 0xB9230004\n\t.word 0x2673FFFF\n\t.word 0x06610004\n\t.word 0x00000000\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x2453FFFF\n\t.L801A5CF8:\n\t.word 0x25290008\n\t.word 0x26310001\n\t.word 0x0228102A\n\t.word 0x1440FFDE\n\t.word 0x24E70008\n\t.L801A5D0C:\n\t.word 0x2A220002\n\t.L801A5D10:\n\t.word 0x14400121\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02202021\n\t.word 0x3C058020\n\t.word 0x24A59934\n\t.word 0x00409021\n\t.word 0x0C031C4D\n\t.word 0x02403021\n\t.word 0x00009821\n\t.word 0x3C158421\n\t.word 0x36B50843\n\t.word 0x3C028020\n\t.word 0x245099B4\n\t.word 0x00131300\n\t.L801A5D50:\n\t.word 0x00550018\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26730001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A620020\n\t.word 0x1440FFF2\n\t.word 0x00131300\n\t.word 0x02202021\n\t.word 0x3C058020\n\t.word 0x24A59974\n\t.word 0x0C031C4D\n\t.word 0x02403021\n\t.word 0x00009821\n\t.word 0x3C158421\n\t.word 0x36B50843\n\t.word 0x3C028020\n\t.word 0x24509AB4\n\t.word 0x00131300\n\t.L801A5DB8:\n\t.word 0x00550018\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26730001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A620020\n\t.word 0x1440FFF2\n\t.word 0x00131300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x3C108020\n\t.word 0x3C028020\n\t.word 0x24469AB4\n\t.word 0x26059BB4\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C068020\n\t.word 0x24C49BC4\n\t.word 0x00802821\n\t.word 0x24150002\n\t.word 0x24519AB4\n\t.word 0x84429AB4\n\t.word 0x86230008\n\t.word 0x00009821\n\t.word 0x00431023\n\t.word 0xACC29BC4\n\t.word 0x86220002\n\t.word 0x8626000A\n\t.word 0x86230004\n\t.word 0x8627000C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAC820004\n\t.word 0x0C00FD75\n\t.word 0xAC830008\n\t.word 0x3C068020\n\t.word 0x3C128020\n\t.word 0x264599B4\n\t.word 0x24C49BBC\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xA8820003\n\t.word 0xB8820000\n\t.word 0xA8830007\n\t.word 0xB8830004\n\t.word 0x3C078020\n\t.word 0x24E49BD4\n\t.word 0x00802821\n\t.word 0x86029BB4\n\t.word 0x26109BB4\n\t.word 0x84C39BBC\n\t.word 0x24C69BBC\n\t.word 0x00431023\n\t.word 0xACE29BD4\n\t.word 0x86020002\n\t.word 0x84C70002\n\t.word 0x86030004\n\t.word 0x84C60004\n\t.word 0x00471023\n\t.word 0x00661823\n\t.word 0xAC820004\n\t.word 0x0C00FD75\n\t.word 0xAC830008\n\t.word 0x3C108020\n\t.word 0x26108AD4\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02602021\n\t.word 0x00802821\n\t.word 0x0C010229\n\t.word 0x00803021\n\t.word 0x3C0300FF\n\t.word 0x3463FFFF\n\t.word 0x3C100800\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0FFF00\n\t.word 0x262E0008\n\t.word 0x3C028020\n\t.word 0x265299B4\n\t.word 0x8C428930\n\t.word 0x264D0008\n\t.word 0x8C47007C\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x24EA0024\n\t.word 0x24E90044\n\t.word 0x8C4200CC\n\t.word 0x24E60020\n\t.word 0x00431024\n\t.word 0x3C033A00\n\t.word 0x00431025\n\t.word 0xAE820014\n\t.word 0xAE82001C\n\t.L801A5F74:\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0xAE820010\n\t.word 0xACF00000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0xC9A20000\n\t.word 0xC9A30004\n\t.word 0xCA240000\n\t.word 0xCA250004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2682000C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E82000C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400069\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0xC9C00000\n\t.word 0xC9C10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00131B00\n\t.word 0x00620018\n\t.word 0x0000C010\n\t.word 0x03031021\n\t.word 0x00021103\n\t.word 0x00031FC3\n\t.word 0x00434023\n\t.word 0xE8CE0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26820008\n\t.word 0xE8470000\n\t.word 0x48884000\n\t.word 0x2682001C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x26820014\n\t.word 0xE8560000\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0xACC2FFF4\n\t.word 0xACC2FFE4\n\t.word 0x8E820014\n\t.word 0x3C038010\n\t.word 0xACC2FFFC\n\t.word 0xACC2FFEC\n\t.word 0x8E820008\n\t.word 0x8C65A5E8\n\t.word 0x8CE30000\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430044\n\t.word 0x00EB2024\n\t.word 0x006F1824\n\t.word 0x00641825\n\t.word 0xAC430044\n\t.word 0x3C023A00\n\t.word 0xAD500000\n\t.word 0xAD22FFEC\n\t.word 0xAD22FFE4\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x8CC2FFE8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8CC2FFF0\n\t.word 0x24E70048\n\t.word 0xAD22FFF0\n\t.word 0x8CC2FFF8\n\t.word 0x014B2024\n\t.word 0xAD22FFF8\n\t.word 0x8CC20000\n\t.word 0x24C60048\n\t.word 0xAD220000\n\t.word 0x8E820008\n\t.word 0x8D430000\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8E830008\n\t.word 0x25290048\n\t.word 0x02A31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620044\n\t.word 0x254A0048\n\t.word 0x004F1024\n\t.word 0x00441025\n\t.word 0xAC620044\n\t.L801A616C:\n\t.word 0x25CE0008\n\t.word 0x26310008\n\t.word 0x25AD0008\n\t.word 0x26730001\n\t.word 0x2A62001E\n\t.word 0x1440FF7C\n\t.word 0x26520008\n\t.word 0x3C028020\n\t.word 0x8C428930\n\t.word 0x00000000\n\t.word 0xAC4A007C\n\t.L801A6198:\n\t.word 0x0C02CDAE\n\t.word 0x24040040\n\t.word 0x96C20000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C20000\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x704 */

void func_801A61DC(void) {
}

void func_801A61E4(void) {
}

void func_801A61EC(void) {
}

void func_801A61F4(void) {
}

void func_801A61FC(void) {
}

void func_801A6204(void) {
}

void func_801A620C(void) {
}

void func_801A6214(void) {
}

void func_801A621C(void) {
}

void func_801A6224(void) {
}

void func_801A622C(void) {
}

void func_801A6234(void) {
}

void func_801A623C(void) {
}

void func_801A6244(void) {
}

void func_801A624C(void) {
}

void func_801A6254(void) {
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    extern void func_801A1188(s32);
    *(u8 *)(D_801F8944 + 0x18) = 0;
    *(u16 *)(D_801F8944 + 0x48) = 0;
    func_801A1188(0x4);
    D_801F8948 += 2;
}

__asm__(".globl func_801A6298\nfunc_801A6298:\n\t.word 0x3C028020\n\t.word 0x8C438944\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A62D0:\n\t.word 0x3C028020\n\t.word 0x8C478928\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A6304:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A6310:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C028020\n\t.word 0x8C438928\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A6330:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A633C:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C028020\n\t.word 0x8C438928\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A635C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A6368:\n\t.word 0x00042200\n\t.word 0x3C138020\n\t.word 0x8E628930\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C108020\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E02892C\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E02892C\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E628930\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A6480:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A64A0(void) {
}

void func_801A64A8(void) {
}

void func_801A64B0(void) {
}

void func_801A64B8(void) {
}

void func_801A64C0(void) {
    extern u8 *D_801F8928;
    extern u8 *D_801F8944;
extern void *func_801A299C(void);
    extern void func_801A674C(s32);
    u8 *p = D_801F8928, *q = D_801F8944;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A299C();
    func_801A674C(0);
}

void func_801A6508(void) {
    extern u8 *D_801F8928;
    extern u8 *D_801F8944;

    extern void func_801A674C(s32);
    u8 *p = D_801F8928, *q = D_801F8944;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    func_801A2A48();
    func_801A674C(0);
}

void func_801A6550(void) {
    extern u8 *D_801F8928;
    extern u8 *D_801F8944;
    s32 func_801A2CE8(void);
    extern void func_801A674C__6550(u8 *) __asm__("func_801A674C");
    u8 **p5C;
    u8 **p78;
    s32 v;
    u8 *a0;

    p5C = &D_801F8928;
    p78 = &D_801F8944;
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
    func_801A674C__6550(a0);
}

extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void RotMatrix(void *, void *);
extern void *MulMatrix2(void *, void *);
extern void func_801A674C(s32);
extern u8 D_801F8AD4[];

void func_801A65D8(void) {
    u8 *rot;
    s32 value;

    SetRotMatrix(&D_801F8AD4);
    SetTransMatrix(&D_801F8AD4);
    gte_ldv0(D_801F8944 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801F8928 + 0x20;
    RotMatrix(D_801F8944 + 0x8C, rot);
    MulMatrix2(&D_801F8AD4, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801F8944 + 0xB8);
    *(s32 *)(D_801F8928 + 0x48) = value;
    *(s32 *)(D_801F8928 + 0x44) = value;
    *(s32 *)(D_801F8928 + 0x40) = value;
    *(s32 *)(D_801F8928 + 0x4C) = *(s32 *)(D_801F8944 + 0xBC);
    func_801A674C(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_801A66BC_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_801A66BC_Dst;

extern func_801A66BC_Src *D_801F8944__801a66bc __asm__("D_801F8944");
extern func_801A66BC_Dst *D_801F8928__801a66bc __asm__("D_801F8928");
extern void func_801A2F20__801a66bc(void *, void *, s32, s32) __asm__("func_801A2F20");
extern void func_801A674C__801a66bc(s32) __asm__("func_801A674C");

void func_801A66BC(void) {
    func_801A66BC_Src *s = D_801F8944__801a66bc;
    u8 *q = (u8 *)D_801F8928__801a66bc + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_801A2F20__801a66bc(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801F8928__801a66bc->unk48 = 0;
    D_801F8928__801a66bc->unk44 = 0;
    D_801F8928__801a66bc->unk40 = 0;
    D_801F8928__801a66bc->unk4C = D_801F8944__801a66bc->unkBC;
    func_801A674C__801a66bc(0);
}

void func_801A6744(void) {
}

__asm__(".globl func_801A674C\nfunc_801A674C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C148020\n\t.word 0x3C028020\n\t.word 0x3C038020\n\t.word 0x8C478930\n\t.word 0x8E848928\n\t.word 0x8C658944\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C028020\n\t.word 0x8CA300CC\n\t.word 0x8C42892C\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E848928\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C078020\n\t.word 0x8CE78928\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A6940:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A69C4:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E838928\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A6A0C:\n\t.word 0x85840000\n\t.word 0x8DA28928\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A6A3C:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA68928\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A6A74:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A6AA8:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A6AD0:\n\t.word 0x1260003F\n\t.word 0x3C028020\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C028020\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A6B24:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069AD1\n\t.word 0xA4A4FFFE\n\t.L801A6B40:\n\t.word 0xA4A3FFFE\n\t.L801A6B44:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08069AF4\n\t.word 0x3C028020\n\t.L801A6B74:\n\t.word 0x19200016\n\t.word 0x3C028020\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A6B84:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069AE9\n\t.word 0xA4A4FFFE\n\t.L801A6BA0:\n\t.word 0xA4A3FFFE\n\t.L801A6BA4:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A6BCC:\n\t.word 0x3C028020\n\t.L801A6BD0:\n\t.word 0x8C428928\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C078020\n\t.word 0x8CE78928\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A6C40:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069B26\n\t.word 0x004E1020\n\t.L801A6C8C:\n\t.word 0x08069B26\n\t.word 0x01C01021\n\t.L801A6C94:\n\t.word 0x00021083\n\t.L801A6C98:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08069BA3\n\t.word 0x3C028020\n\t.L801A6CB8:\n\t.word 0x3C078020\n\t.word 0x8CE78928\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A6CE8:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069B51\n\t.word 0x35080002\n\t.L801A6D40:\n\t.word 0x35080008\n\t.L801A6D44:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069B59\n\t.word 0x35080001\n\t.L801A6D60:\n\t.word 0x35080004\n\t.L801A6D64:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069B64\n\t.word 0x004E1020\n\t.L801A6D84:\n\t.word 0x08069B64\n\t.word 0x01C01021\n\t.L801A6D8C:\n\t.word 0x00021083\n\t.L801A6D90:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08069BA3\n\t.word 0x3C028020\n\t.L801A6DA8:\n\t.word 0x3C078020\n\t.word 0x8CE78928\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A6DE4:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069B9C\n\t.word 0x004E1020\n\t.L801A6E64:\n\t.word 0x08069B9C\n\t.word 0x01C01021\n\t.L801A6E6C:\n\t.word 0x00021083\n\t.L801A6E70:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C028020\n\t.L801A6E8C:\n\t.word 0x8C428944\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C028020\n\t.word 0x8C448928\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C078020\n\t.word 0x8CE78928\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A6EE8:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A6F10:\n\t.word 0x3C108020\n\t.word 0x8E048928\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C038020\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24421374\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A6F90:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A6F9C:\n\t.word 0x24631284\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E038928\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08069BC4\n\t.word 0xAC62006C\n\t.L801A6FCC:\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x8C638930\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A7008(void) {
}

void func_801A7010(void) {
}

void func_801A7018(void) {
}

void func_801A7020(void) {
}

void func_801A7028(void) {
}

void func_801A7030(void) {
}

void func_801A7038(void) {
}

void func_801A7040(void) {
}

__asm__(".globl func_801A7048\nfunc_801A7048:\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069F00\n\t.word 0x00000000\n\t.word 0x3C0F8020\n\t.word 0x8DEF8928\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A7090:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801A70F0:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A71F8:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801A721C\nfunc_801A721C:\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069F00\n\t.word 0x00000000\n\t.word 0x3C0F8020\n\t.word 0x8DEF8928\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A7264:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L801A72C4:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A73EC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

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

void func_801A7438(void) {
}

__asm__(".globl func_801A7440\nfunc_801A7440:\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069F00\n\t.word 0x00000000\n\t.word 0x3C0F8020\n\t.word 0x8DEF8928\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A7488:\n\t.word 0x8DE2007C\n\t.word 0x95C80004\n\t.word 0x95C90006\n\t.word 0x95CA0008\n\t.word 0x95CB000A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40014\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA7001C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002F\n\t.L801A74F8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020025\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A75B4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB3\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A75D8\nfunc_801A75D8:\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069F00\n\t.word 0x00000000\n\t.word 0x3C0F8020\n\t.word 0x8DEF8928\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A7620:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A7690:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A7794:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A77B8\nfunc_801A77B8:\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069F00\n\t.word 0x00000000\n\t.word 0x3C0F8020\n\t.word 0x8DEF8928\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A7800:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A7870:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A7974:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A799C\nfunc_801A799C:\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069F00\n\t.word 0x00000000\n\t.word 0x3C0F8020\n\t.word 0x8DEF8928\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A79E4:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801A7A54:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801A7BA4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A7BC8(void) {
}

void func_801A7BD0(void) {
}

void func_801A7BD8(void) {
}

void func_801A7BE0(void) {
}

void func_801A7BE8(void) {
}

void func_801A7BF0(void) {
}

void func_801A7BF8(void) {
}

extern void SetLightMatrix(void *);
extern void SetColorMatrix(void *);
extern void SetBackColor(s32, s32, s32);

void func_801A7C00(s32 arg0) {
    *(s32 *)(D_801F8928 + 0xE0) = 0x1000;
    *(s32 *)(D_801F8928 + 0xE4) = 0x10000000;
    *(s32 *)(D_801F8928 + 0xE8) = 0;
    *(s32 *)(D_801F8928 + 0xEC) = 0x1000;
    *(s32 *)(D_801F8928 + 0xF0) = 0;
    SetLightMatrix(D_801F8928 + 0xE0);

    *(s32 *)(D_801F8928 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801F8928 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801F8928 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801F8928 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801F8928 + 0xE0) = 0x10001000;
    *(s32 *)(D_801F8928 + 0xE4) = 0x1000;
    gte_ldv0(D_801F8928 + 0xE0);
}

void func_801A7CC0(void) {
}

void func_801A7CC8(void) {
}

void func_801A7CD0(void) {
}

void func_801A7CD8(void) {
}

void func_801A7CE0(void) {
}

void func_801A7CE8(void) {
}

void func_801A7CF0(void) {
}

void func_801A7CF8(void) {
}

void func_801A7D00(void) {
}

void func_801A7D08(void) {
}

void func_801A7D10(void) {
}

void func_801A7D18(void) {
}

void func_801A7D20(void) {
}

void func_801A7D28(void) {
}

void func_801A7D30(void) {
}

void func_801A7D38(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801F8944;
    extern u8 D_801F9494;
    u8 *p;
    u8 *base;
    p = D_801F8944;
    base = &D_801F9494;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801F9494[];
extern u8 * D_801F8944;
void func_801A7D74(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801F9494;
    base += (*(u8 *)(D_801F8944 + 0xDE) & 3) << 5;
    dst = D_801F8928 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801F8944 + 0xB8) << 4;
    *(s32 *)(D_801F8928 + 0xF8) = scale;
    *(s32 *)(D_801F8928 + 0xF4) = scale;
    *(s32 *)(D_801F8928 + 0xF0) = scale;
    ScaleMatrix((void *)dst, (void *)(D_801F8928 + 0xF0));
    SetRotMatrix((void *)dst);
}

void func_801A7E1C(void) {
}

void func_801A7E24(void) {
}

void func_801A7E2C(void) {
}

void func_801A7E34(void) {
    extern void RotMatrix(void *, void *);
    extern void *MulMatrix2(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    u8 *temp_s2 = D_801F8928;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801A13B4(*(u16 *)(D_801F8944 + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801F8928;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801F8944 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801F8944 + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801F8944 + 0x90);
    RotMatrix(temp_a0, temp_s1);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_801A7EF0(void) {
    extern u8 *D_801F8928;
    extern u8 *D_801F8944;
    extern void *func_801A13B4(s32);
    extern void *func_801A1440(u8 *, s32, u8 *);
    extern void *MulMatrix2(void *, void *);
    extern s32 ScaleMatrix();
    extern void SetRotMatrix(void *);
    u8 *q;
    u8 *a0;
    s32 v1;
    s32 v3;
    void *ret;
    void *m;

    q = D_801F8928;
    ret = func_801A13B4(*(u16 *)(D_801F8944 + 0x9C));
    a0 = q + 0x20;
    v1 = *(s16 *)(D_801F8944 + 0x8C) << 4;
    *(s32 *)(a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801F8944 + 0x8C) << 4;
    *(s32 *)(a0 + 0x18) = 0x1000;
    *(s32 *)(a0 + 0x14) = v3;
    *(u16 *)(q + 0x20) = 0;
    *(u16 *)(a0 + 2) = *(u16 *)(D_801F8944 + 0x8E);
    *(u16 *)(a0 + 4) = *(u16 *)(D_801F8944 + 0x90);
    m = func_801A1440(a0, 1, D_801F8944);
    MulMatrix2(ret, m);
    ScaleMatrix(m, q + 0x30);
    SetRotMatrix(m);
}

void func_801A7FA4(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801F8944;
    q = D_801F8928;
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
    v = (s32)(D_801F9494 + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix(a0, s0);
    MulMatrix2((void *)v, s0);
    ScaleMatrix(s0, q + 0xD0);
    SetRotMatrix(s0);
}

__asm__(".globl func_801A805C\nfunc_801A805C:\n\t.word 0x3C078020\n\t.word 0x8CE2892C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C118020\n\t.word 0x3C028020\n\t.word 0x8C458944\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE2892C\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C028020\n\t.word 0x8C438928\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x0806A088\n\t.word 0xAC620000\n\t.L801A8138:\n\t.word 0x14820005\n\t.word 0x3C028020\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A814C:\n\t.word 0x3C028020\n\t.L801A8150:\n\t.word 0x8C438944\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C118020\n\t.L801A8160:\n\t.word 0x8E228944\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E238944\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x24631388\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C028020\n\t.word 0x8E238944\n\t.word 0x8C448928\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C06A08E\n\t.word 0xAC82009C\n\t.L801A8220:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A8238\nfunc_801A8238:\n\t.word 0x3C048020\n\t.word 0x3C028020\n\t.word 0x8C838928\n\t.word 0x8C428930\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C108020\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A828C:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F028928\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806A0C0\n\t.word 0x00591025\n\t.L801A82B0:\n\t.word 0x8E038944\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F028928\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806A0C0\n\t.word 0x00591025\n\t.L801A82E0:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A8300:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A8360:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A83B0:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F028928\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F028928\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F088928\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E028944\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x0806A14A\n\t.word 0x3045FFFF\n\t.L801A851C:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A8528:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x0806A15B\n\t.word 0x256B0028\n\t.L801A8550:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A856C:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A857C:\n\t.word 0x3C028020\n\t.word 0x8C428930\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A859C(void) {
}

void func_801A85A4(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent;

void func_801A85AC(void) {
    extern s32 D_801F8948;
    extern u8 *D_801F8944;
    extern u8 *alloc_801A85AC(s32) __asm__("func_801A1604");
    extern void func_801A1188(s32);
    s32 n;
    u8 *p;
    u8 *a0;
    Ent *e;

    n = *(s16 *)(D_801F8948 + 2);
    p = alloc_801A85AC(n * 0x50 + 0x10);
    e = (Ent *)p;
    *(u32 *)(D_801F8944 + 0xB8) = (u32)p;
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
    D_801F8948 += 4;
}

__asm__(".globl func_801A8658\nfunc_801A8658:\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C108020\n\t.word 0x8E028948\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C038020\n\t.word 0x8C638930\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C038020\n\t.word 0x8E028948\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806A1B3\n\t.word 0xAE028948\n\t.L801A86C4:\n\t.word 0x3C028020\n\t.word 0x8C488944\n\t.L801A86CC:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A86F4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A870C:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C028020\n\t.word 0x8C428948\n\t.word 0x3C038020\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C638928\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A876C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C028020\n\t.word 0x8C438944\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C038020\n\t.L801A87EC:\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC628948\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A8810\nfunc_801A8810:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C148020\n\t.word 0xAFB10014\n\t.word 0x3C118020\n\t.word 0xAFB00010\n\t.word 0x3C108020\n\t.word 0x8E82892C\n\t.word 0x8E238928\n\t.word 0x8E048944\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E238928\n\t.word 0x8E048944\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C158020\n\t.word 0x3C02801B\n\t.word 0x245613B4\n\t.word 0x24B10058\n\t.L801A88CC:\n\t.word 0x8E438928\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E82892C\n\t.word 0xAEB08948\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806A2E5\n\t.word 0x00000000\n\t.L801A8938:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x0806A275\n\t.word 0xA630FFBA\n\t.L801A895C:\n\t.word 0x8EA28948\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E82892C\n\t.word 0x246313C8\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E84892C\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E428928\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA38948\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A89D4:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A8A90:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A8A9C:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A8ABC:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A8AC8:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A8AE8:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A8AF4:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E428928\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A8B30:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A8B78:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A8B90:\n\t.word 0xAE22FFC0\n\t.L801A8B94:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E428928\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E428928\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E428928\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C048020\n\t.word 0x24849494\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A8C3C:\n\t.word 0x8E438928\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C06A08E\n\t.word 0xAC62009C\n\t.L801A8C70:\n\t.word 0x8E438928\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A8C90:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

void func_801A8CBC(void) {
    extern u8 *D_801F8928;
    u8 *p = D_801F8928;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}

s32 rcos(s32);
s32 rsin(s32);
void func_801A8D0C(void) {
    u8 *q = *(u8 **)(D_801F8928 + 0x44);
    s32 angle = (*(s32 *)(q + 0x1C) >> 4) & 0xFFF;
    s32 scale = *(s32 *)(q + 0x14) >> 4;
    s32 c = rcos(angle);
    s32 ch = (c * scale) >> 16;
    s32 s = rsin(angle);
    s32 sh = (s * scale) >> 16;

    *(u16 *)(D_801F8928 + 0xA0) = *(u16 *)(q + 0x42) + sh - *(u16 *)(D_801F8928 + 0x38);
    *(u16 *)(D_801F8928 + 0xA2) = *(u16 *)(q + 0x44) + (*(s32 *)(q + 0x18) >> 8);
    *(u16 *)(D_801F8928 + 0xA4) = *(u16 *)(q + 0x46) + ch - *(u16 *)(D_801F8928 + 0x3C);
}

__asm__(".globl func_801A8DD0\nfunc_801A8DD0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C128020\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x8E438928\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E438928\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A8E8C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A8EA4:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E448928\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A8F10:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A8F28:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E448928\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801F8928;
extern u8 * D_801F892C;
extern s32 D_801F8948;
void func_801A8F84(void) {
    u8 *a = D_801F8928;
    u8 *b = D_801F892C;
    u8 *e;
    u16 v;
    e = *(u8 **)(a + 0x44);
    *(u16 *)(e + 0) = 0;
    v = *(u16 *)(a + 0x24);
    ((u8 *)D_801F8948) = 0;
    *(u16 *)(b + 0x3E) = v;
    *(u32 *)(e + 0x30) = 0;
    *(u32 *)(e + 0x8) = 0;
}

extern u8 *D_801F892C;
void func_801A8FBC(void) {
    extern u8 *D_801F892C;
    extern s32 D_801F8948;
    u16 v = *(u16 *)(D_801F892C + 0x4A);
    D_801F8948 += 2;
    *(u16 *)(D_801F892C + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801F8948;
void func_801A8FE8(void) {
    D_801F8948 += *(s16 *)(D_801F8948 + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801F892C");
extern u8 *D_801CCF5C__t6514 __asm__("D_801F8928");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_801A1674");
extern s32 D_801CCF7C__t6514 __asm__("D_801F8948");

void func_801A9008__impl(void) __asm__("func_801A9008");
void func_801A9008__impl(void) {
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


void func_801A906C__impl(void) __asm__("func_801A906C");
extern u8 *D_801F8928__a9040 __asm__("D_801F8928");
extern u8 *D_801F892C__a9040 __asm__("D_801F892C");
extern s32 D_801F8948__a9040 __asm__("D_801F8948");

void func_801A906C__impl(void) {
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

    var_t0 = *(u16 *)((u8 *)D_801F892C__a9040 + 0x4A);
    temp_v1 = var_t0 & 0x300;
    temp_a0 = *(s32 *)((u8 *)D_801F8928__a9040 + 0x44);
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
    temp_v0 = D_801F8948__a9040;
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
    D_801F8948__a9040 = (s32)var_a2;
}

void func_801A9130(void) {
    extern u8 *BITS_pA53 __asm__("D_801F892C");
    extern u8 *BASE_pA53 __asm__("D_801F8928");
    extern s16 *SCRIPT_pA53 __asm__("D_801F8948");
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

void func_801A9268(void) {
    extern u8 *D_801F8928;
    extern u8 *D_801F892C;
    extern s32 D_801F8948;
    s32 i = 0;
    u16 *p = (u16 *)(D_801F8948 + 2);
    u8 *base = *(u8 **)(D_801F8928 + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801F892C + 0x4A);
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
    D_801F8948 = (s32)p;
}

extern u8 D_801B13B4[];
void func_801A92E4(void) {
    u8 *p = *(u8 **)(D_801F8928 + 0x44);
    u16 v;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    ((void (**)(void))D_801B13B4)[*(s8 *)(p + 0x37)]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801F8928 + 0xA0) + *(u16 *)(D_801F8928 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801F8928 + 0xA2);
    v = *(u16 *)(D_801F8928 + 0xA4) + *(u16 *)(D_801F8928 + 0x3C);
    D_801F8948 += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801F8928;
void func_801A938C(void) {
    extern u8 *D_801F8928;
    extern s32 D_801F8948;
    u8 *e = *(u8 **)(D_801F8928 + 0x44);
    e[0x37] = 2;
    D_801F8948 += 2;
}

extern u8 * D_801F8928;
extern u8 * D_801F8944;
extern s32 D_801F8948;
void func_801A93BC(void) {
    u8 *p, *q, *r;
    u16 v;
    p = *(u8 **)(D_801F8928 + 0x44);
    *(p + 0x37) = 3;
    r = D_801F8944;
    q = ((u8 *)D_801F8948);
    v = *(u16 *)(q + 2);
    ((u8 *)D_801F8948) = q + 4;
    *(u16 *)(r + 0xB6) = v;
}

extern u8 *D_801F892C__cae1c __asm__("D_801F892C");
extern u8 *D_801F8928__cae1c __asm__("D_801F8928");
extern u8 *D_801F8944__cae1c __asm__("D_801F8944");
extern u8 *D_801F8948__cae1c __asm__("D_801F8948");
extern s32 func_801A1768__cae1c(s32) __asm__("func_801A1768");
extern s32 func_801A1768__cae1c(s32);
void func_801A93F4(void) {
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

    mode = *(u16 *)(D_801F892C__cae1c + 0x4A);
    gp = &D_801F8928__cae1c;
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
    baseA = &D_801F8948__cae1c;
    v1 = *(u16 *)(D_801F8944__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_801A9494(void) {
    u8 *child = *(u8 **)(D_801F8928 + 0x44);
    int v;
    child[0x38] = *(u16 *)(D_801F892C + 0x4A) >> 8;
    v = *(u16 *)((u8 *)D_801F8948 + 2);
    child[0x39] = v;
    child[0x3A] = v >> 8;
    D_801F8948 = (s32)((u8 *)D_801F8948 + 4);
}

void func_801A94E8(void) {
    u8 *child = *(u8 **)(D_801F8928 + 0x44);
    int v;
    child[0x3C] = *(u16 *)(D_801F892C + 0x4A) >> 8;
    v = *(u16 *)((u8 *)D_801F8948 + 2);
    child[0x3D] = v;
    child[0x3E] = v >> 8;
    D_801F8948 = (s32)((u8 *)D_801F8948 + 4);
}

void func_801A953C(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801F8928)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801F8948)\n"
                     "\tlw $2,%%lo(D_801F8948)($17)\n"
                     "\tlw $3,%%lo(D_801F8928)($3)\n"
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
                     "\tlw $3,%%lo(D_801F8948)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801F8948)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_801A95B4(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801F8948;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801A9610_Flags;
typedef struct { u8 pad0[0x44]; u8 *ptr44; } func_801A9610_Holder;
typedef struct { u32 unk0, unk4, unk8, unkC; u8 pad10[0x20]; u32 unk30; u16 unk34; u8 pad36[0x16]; u32 unk4C; } func_801A9610_Record;
typedef struct { u32 unk0; u16 unk4; } func_801A9610_Entry;

extern u8 *D_801F892C__801a9610 __asm__("D_801F892C");
extern u8 *D_801F8928__801a9610 __asm__("D_801F8928");
extern u8 *D_801F8948__801a9610 __asm__("D_801F8948");
extern s32 func_801A16CC(s32);

void func_801A9610(void) {
    s32 index = ((func_801A9610_Flags *)D_801F892C__801a9610)->unk4A >> 8;
    func_801A9610_Record *rec = (func_801A9610_Record *)((func_801A9610_Holder *)D_801F8928__801a9610)->ptr44;
    func_801A9610_Entry *entry;

    if (index & 0x80) {
        index = func_801A16CC(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_801A9610_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801F8948__801a9610 += 2;
    rec->unk34 = entry->unk4;
}

void func_801A96A4(void) {
    extern u8 *D_801F8928;
    u8 *p = D_801F8928;

    D_801DA3B8__b4 += 2;
    *(u16 *)(*(s32 *)(p + 0x44) + 0x34) = 0x7F80;
}

void func_801A96CC(void) {
    extern s32 call_801A11DC(s16) __asm__("func_801A11DC");
    extern s32 call_801A1674(s16) __asm__("func_801A1674");
    extern u8 *D_801F892C;
    extern s32 D_801F8948;
    s16 *src = (s16 *)(call_801A11DC(*(s16 *)(D_801F8948 + 2)) + 0x94);
    u8 *b = D_801F8928;
    u8 *f = D_801F892C;
    s32 flags = *(u16 *)(f + 0x4A) << 1;
    s32 *dst = (s32 *)(*(s32 *)(b + 0x44) + 0x14);
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((flags << 16) < 0) {
            s16 v = *src;
            if (v != 0) {
                *dst += call_801A1674(v) << 8;
            }
        }
        dst++;
        src++;
        flags <<= 1;
    }
    D_801F8948 += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801A979C_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_801A979C_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_801A979C_Dst;

extern func_801A979C_Src *D_801F892C__abce4_801A979C __asm__("D_801F892C");
extern func_801A979C_State *D_801F8928__abce4_801A979C __asm__("D_801F8928");
extern u8 *D_801F8948__abce4_801A979C __asm__("D_801F8948");
extern s32 func_801A1B14__abce4_801A979C(s32) __asm__("func_801A1B14");
extern s32 func_801A1B8C__abce4_801A979C(s32) __asm__("func_801A1B8C");

void func_801A979C(void) {
    func_801A979C_Src *s = D_801F892C__abce4_801A979C;
    func_801A979C_Dst *d = (func_801A979C_Dst *)D_801F8928__abce4_801A979C->unk44;
    s32 v = s->unk4A >> 8;

    func_801A1B14__abce4_801A979C(v);
    d->unk40 = D_801F8928__abce4_801A979C->unkFC;
    d->unk48 = func_801A1B8C__abce4_801A979C(v);
    D_801F8948__abce4_801A979C += 2;
}

extern s32 func_801A11DC__t77c0() __asm__("func_801A11DC");
extern u8 * D_801B6F90__t77c0 __asm__("D_801F8928");
extern u8 *D_801B6F94__t77c0 __asm__("D_801F892C");
extern s32 D_801B6FB0__t77c0 __asm__("D_801F8948");

void func_801A981C__impl(void) __asm__("func_801A981C");
void func_801A981C__impl(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0");
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0");
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801B6F90__t77c0 + 0x44);
    temp_v0 = func_801A11DC__t77c0(*(s16 *)(D_801B6FB0__t77c0 + 2));
    temp_v0_2 = *(s16 *)(D_801B6F94__t77c0 + 0x4A);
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
    D_801B6FB0__t77c0 += 4;
}


extern u8 *D_801F8928__801A98DC __asm__("D_801F8928");
extern u8 *D_801F892C__801A98DC __asm__("D_801F892C");
extern s32 D_801F8948__801A98DC __asm__("D_801F8948");
extern s32 func_801A11DC__801A98DC(s16) __asm__("func_801A11DC");

void func_801A98DC(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801F8928__801A98DC + 0x44);
    ret = func_801A11DC__801A98DC(*(s16 *)(D_801F8948__801A98DC + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801F892C__801A98DC + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801F8948__801A98DC += 4;
}

void func_801A9970(void) {
}

__asm__(".globl func_801A9978\nfunc_801A9978:\n\t.word 0x3C058020\n\t.word 0x3C068020\n\t.word 0x8CA38928\n\t.word 0x8CC28930\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C048020\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x249189D4\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C148020\n\t.word 0x00A08021\n\t.word 0x3C158020\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x24521428\n\t.L801A99E8:\n\t.word 0x8E028928\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E83892C\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E84892C\n\t.word 0x8E658930\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA68944\n\t.word 0x8E038928\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E638930\n\t.word 0x8E048928\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806A6B7\n\t.word 0xAC62007C\n\t.L801A9AAC:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A9ADC:\n\t.word 0x8E038928\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A9B08:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801F8948;

void func_801A9B30(void) {
    D_801F8948 += 2;
}

extern s32 D_801F8948;
void func_801A9B48(void) {
    D_801F8948 += *(s16 *)(D_801F8948 + 0x2);
}


extern u8 *D_801F892C__9b68 __asm__("D_801F892C");
extern s32 D_801F8944__9b68 __asm__("D_801F8944");
extern s32 D_801F8948__9b68 __asm__("D_801F8948");
void func_801A9B68(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");
    p = (u8 *)D_801F8944__9b68;
    p += *(u8 *)(D_801F892C__9b68 + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801F8948__9b68;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801F892C__9b68 + 0x43) << 3) + D_801F8944__9b68 + packed + 0x24) = val;
    D_801F8948__9b68 = ptr + delta;
}

void func_801A9BD0(void) {
    u8 v;
    u8 *b = D_801F8944;
    u8 *q = b + D_801F892C[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801F8948 = *(s32 *)(D_801F8944 + D_801F892C[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801A9C2C(void) {
    u16 shift = *(u16 *)((u8 *)D_801F892C + 0x4A);
    u8 *dst = D_801F8944 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801F8948 + 2);
    *(s8 *)(dst + 0x20) = val;
    D_801F8948 += 4;
}

extern s32 D_801F8948;

void func_801A9C6C(void) {
    D_801F8948 += 4;
}

extern s32 D_801F8948;

void func_801A9C84(void) {
    D_801F8948 += 4;
}

extern s32 D_801F8948;
extern u8 * D_801F8938;
void func_801A9C9C(void) {
    s16 a = *(s16 *)((u8 *)D_801F8948 + 2);
    s32 b = *(s16 *)((u8 *)D_801F8948 + 4);
    *(u8 *)((u8 *)((s16 *)D_801F8938) + a + 0x14) = b;
    D_801F8948 += 6;
}

void func_801A9CD0(void) {
    register s32 a0 asm("a0");
    u8 *dst = D_801F8944 + (*(u16 *)(D_801F892C + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801F8948 + 2); D_801F8948 += a0; }
    else D_801F8948 += 4;
}

void func_801A9D30(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801F8948;
    a = *(s16 *)(*p + 2);
    dst = D_801F8938 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

extern s32 D_801F8948;

void func_801A9D90(void) {
    u16 v;
    u8 *p = D_801F8944;
    v = *(u16 *)((u8 *)D_801F8948 + 2);
    D_801F8948 += 4;
    *(u16 *)(p + 0x12) = v;
}

extern u8 *D_801F8944;
void func_801A9DB4(void) {
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    u8 *p = D_801F8944;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801F8948 + 2);
    D_801F8948 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A9DE0(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801F8948;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A9E3C(void) {
}

void func_801A9E44(void) {
}

extern u8 *D_801F892C_b3 __asm__("D_801F892C");
extern u8 *D_801F8930_b3 __asm__("D_801F8930");
extern u8 *D_801F8938_b3 __asm__("D_801F8938");
extern u8 *D_801F8944_b3 __asm__("D_801F8944");
extern u8 *D_801F8948_b3 __asm__("D_801F8948");

void func_801A9E4C(void) {
    u16 temp_v1;

    temp_v1 = *(u16 *)(D_801F892C_b3 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801F8944_b3 + 0x1B) = *(u8 *)(*(u8 **)(D_801F8930_b3 + 0xC0));
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801F8944_b3 + 0x1B) = *(u8 *)(D_801F8948_b3 + 2);
        D_801F8948_b3 += 2;
    } else {
        *(u8 *)(D_801F8944_b3 + 0x1B) = *(u8 *)(D_801F8938_b3 + 0x48);
    }
    D_801F8948_b3 += 2;
}

extern s32 D_801F8948;

void func_801A9EF4(void) {
    D_801F8948 += 2;
}

extern s16 *D_801F8940;
void func_801A9F0C(void) {
    extern s16 *D_801F8940;
    extern s32 D_801F8948;
    u8 *p = (u8 *)D_801F8940;
    p[0x6] = *(u8 *)(D_801F8948 + 2);
    D_801F8948 += 4;
}

void func_801A9F3C(void) {
    u16 v;
    u8 *p = D_801F8944;
    v = *(u16 *)((u8 *)D_801F8948 + 2);
    D_801F8948 += 4;
    *(u16 *)(p + 0x48) = v;
}

void func_801A9F60(void) {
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

extern u8 *D_801CCF7C__a7474__t7474 __asm__("D_801F8948");
extern u8 *D_801CCF78__a7474__t7474 __asm__("D_801F8944");
extern void func_801A1188__a7474__t7474__tb3e8(s32) __asm__("func_801A1188");

void func_801A9F68__impl(void) __asm__("func_801A9F68");
void func_801A9F68__impl(void) {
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
} func_801AC658_Cursor;

typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
    s32 unkBC;
} func_801AC658_Dest;

extern u8 *D_801DE438__ac658__tc658 __asm__("D_801F8948");
extern u8 *D_801DE434__ac658__tc658 __asm__("D_801F8944");
extern void func_801A1188__tc658(s32) __asm__("func_801A1188");

void func_801A9FD0__impl(void) __asm__("func_801A9FD0");
void func_801A9FD0__impl(void) {
    s32 step = ((func_801AC658_Cursor *)D_801DE438__ac658__tc658)->unk2;
    u8 *cur;

    func_801A1188__tc658(step);
    cur = D_801DE438__ac658__tc658;
    D_801DE438__ac658__tc658 += ((func_801AC658_Cursor *)D_801DE438__ac658__tc658)->unk4 * 2 + 6;
    ((func_801AC658_Dest *)D_801DE434__ac658__tc658)->unkB8 = (s32)(cur + 6);
    ((func_801AC658_Dest *)D_801DE434__ac658__tc658)->unkBC = 0;
}


void func_801AA030(void) {
}

void func_801AA038(void) {
}


typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} func_8019BBA8_arg0;

extern func_8019BBA8_arg0 D_800ED148__bba8__tbba8[] __asm__("D_800ED148");
extern u8 *D_801A7588__bba8__tbba8 __asm__("D_801F892C");
extern u8 *D_801A758C__bba8__tbba8 __asm__("D_801F8930");
extern u8 *D_801A75A0__bba8__tbba8 __asm__("D_801F8944");
extern s32 D_801A75A4__bba8__tbba8 __asm__("D_801F8948");

void func_801AA040__impl(void) __asm__("func_801AA040");
void func_801AA040__impl(void) {
    u8 *block = *(u8 **)(D_801A758C__bba8__tbba8 + 0xCC);
    register s32 key asm("$6") = *(u8 *)(D_801A75A0__bba8__tbba8 + 0x1B);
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
    modeWord = *(u16 *)(D_801A7588__bba8__tbba8 + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    /* Pinning the temporaries keeps the original branch-delay scheduling. */
    switch (mode) {
    case 4:
        if (D_800ED148__bba8__tbba8[D_801A75A0__bba8__tbba8[0x1B]].field1C & 0x2000) goto advance;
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
    p = D_801A75A4__bba8__tbba8;
    delta = *(s16 *)(p + 2);
    D_801A75A4__bba8__tbba8 = p + delta;
    goto end;
skip:
    p = D_801A75A4__bba8__tbba8;
    D_801A75A4__bba8__tbba8 = p + 4;
end:
    ;
}


extern u8 *D_801F892C__AA180 __asm__("D_801F892C");
extern u8 *D_801F8930__AA180 __asm__("D_801F8930");
extern s32 D_801F8948__AA180 __asm__("D_801F8948");

void func_801AA180(void) {
    register u8 *p64 asm("$3") = D_801F8930__AA180;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    switch (*(u16 *)(D_801F892C__AA180 + 0x4A) >> 9) {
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
        if (*(u8 *)(D_801F8930__AA180 + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = D_801F8948__AA180;
    D_801F8948__AA180 = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = D_801F8948__AA180;
    D_801F8948__AA180 = p + 4;
end:
    ;
}

extern s32 D_801F8948;
extern s16 * D_801F8930;
s32 func_801AA274(void) {
    s32 p, delta, q;
    p = D_801F8948;
    delta = *(s16 *)(p + 2);
    D_801F8948 = p + 4;
    q = (s32)((u8 *)D_801F8930);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 *D_801F8948__801AA2A4 __asm__("D_801F8948");
extern u8 *D_801F892C__801AA2A4 __asm__("D_801F892C");
extern u8 *D_801F8930__801AA2A4 __asm__("D_801F8930");
extern u8 *D_801F83C8__801AA2A4 __asm__("D_801F83C8");
extern u8 func_801A0000[];

#define EFFECT_FLAG_8000 0x8000
#define EFFECT_MODE_MASK 0x7000

void func_801AA2A4(void) {
    u8 *script;
    u8 *params;
    u8 *base;
    s32 offset;
    s32 flags;
    u8 *factorPtr;
    volatile unsigned long pad; // unused, but the compiled code needs the stack frame

    script = D_801F8948__801AA2A4;
    params = D_801F892C__801AA2A4;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801F83C8__801AA2A4;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = func_801A0000;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801F8930__801AA2A4 + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801F8930__801AA2A4 + 0xD4) = offset + (s32)base;
        factorPtr = D_801F892C__801AA2A4 + 0x41;
        offset = *(s16 *)(D_801F8948__801AA2A4 + 6) << 7;
        *(u32 *)(D_801F8930__801AA2A4 + 0xDC) = offset;
        *(u32 *)(D_801F8930__801AA2A4 + 0xD8) = *(u32 *)(D_801F8930__801AA2A4 + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801F8930__801AA2A4 + 0x74) = offset + (s32)base;
        *(u32 *)(D_801F8930__801AA2A4 + 0x70) = offset + (s32)base;
        break;
    }
    D_801F8948__801AA2A4 += 8;
}


extern void func_800C00D8(u8 *ptr, s32 count);
void func_801AA3A4(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801F8930) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801F892C + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801F8944 + 0x1B);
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
    D_801F8948 += 2;
}

void func_801AA448(void) {
}

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad[0x9A];
} func_801AA450_slot;

extern func_801AA450_slot D_800EF2D0[];
extern u8 *D_801F8938__fAA450 __asm__("D_801F8938");

#define SLOT_FLAG_UNK04 4

void func_801AA450(s32 arg0, s32 arg1) {
    func_801AA450_slot *slot = &D_800EF2D0[arg0];
    u8 **flagTable = &D_801F8938__fAA450;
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

__asm__("\t.section .text\n\t.globl func_801AA4CC\n\tfunc_801AA4CC:\n\t.word 0x3C028020\n\t.word 0x8C428930\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801AA4FC:\n\t.word 0x3C028020\n\t.word 0x8C428948\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x24420F9C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801AA540:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801AA54C:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A999\n\t.word 0x3C038020\n\t.L801AA56C:\n\t.word 0x00002021\n\t.word 0x0806A996\n\t.word 0x24050007\n\t.L801AA578:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A964\n\t.word 0x24050003\n\t.L801AA58C:\n\t.word 0x24050004\n\t.L801AA590:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801AA5B4:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A999\n\t.word 0x3C038020\n\t.L801AA5D4:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A996\n\t.word 0x24050004\n\t.L801AA5E4:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A97F\n\t.word 0x24050003\n\t.L801AA5F4:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801AA5FC:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801AA620:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A999\n\t.word 0x3C038020\n\t.L801AA640:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801AA648:\n\t.word 0x00002021\n\t.word 0x0806A996\n\t.word 0x24050003\n\t.L801AA654:\n\t.word 0x24050004\n\t.L801AA658:\n\t.word 0x0C06A914\n\t.word 0x00000000\n\t.L801AA660:\n\t.word 0x3C038020\n\t.L801AA664:\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC628948\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */
extern char L801AA5E4__t261_0[] __asm__(".L801AA5E4");
extern char L801AA5D4__t261_0[] __asm__(".L801AA5D4");
extern char L801AA578__t261_0[] __asm__(".L801AA578");
extern char L801AA56C__t261_0[] __asm__(".L801AA56C");
extern char L801AA540__t261_0[] __asm__(".L801AA540");
void *const jtbl_801B0F9C__tbl[] __asm__("jtbl_801B0F9C") __attribute__((aligned(8))) = {
    &L801AA5E4__t261_0, &L801AA5D4__t261_0, &L801AA578__t261_0, &L801AA56C__t261_0, &L801AA540__t261_0,
};
__asm__(".section .text");

void func_801AA680(void) {
}

__asm__(".globl func_801AA688\nfunc_801AA688:\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x24420FB4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806AA30\n\t.word 0x3C038020\n\t.word 0x3C028020\n\t.word 0x8C5083C4\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806AA30\n\t.word 0x3C038020\n\t.word 0x3C038020\n\t.word 0x3C028020\n\t.word 0x24060080\n\t.word 0x8C428948\n\t.word 0x8C7083C4\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C038020\n\t.word 0x8C648938\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806AA2F\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C128020\n\t.L801AA758:\n\t.word 0x8E438938\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801AA77C:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C038020\n\t.word 0x0806AA30\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806AA2F\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806AA30\n\t.word 0x3C038020\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806AA30\n\t.word 0x3C038020\n\t.L801AA838:\n\t.word 0x3C028020\n\t.word 0x8C428940\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C038020\n\t.word 0x3C028020\n\t.word 0x8C448944\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C028020\n\t.word 0x9483008E\n\t.word 0x8C448948\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801AA8BC:\n\t.word 0x3C038020\n\t.L801AA8C0:\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC628948\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801AA8EC(void) {
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    s32 p2, w;
    u8 *p1 = D_801F8944;
    p2 = D_801F8948;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801F8948 + 4) << 1) + 6;
    D_801F8948 += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_801AA934_State;
extern s8 *D_801F8948__801AA934 __asm__("D_801F8948");
extern func_801AA934_State *D_801F8940__801AA934 __asm__("D_801F8940");

void func_801AA934(void) {
    register s32 value asm("a0");
    register func_801AA934_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801F8948__801AA934 + 2);
    if (value & 0x8000) {
        state = D_801F8940__801AA934;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801F8940__801AA934;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801F8948__801AA934 += 4;
}

void func_801AA99C(void) {
    typedef struct {
        u8 pad[0x94];
        u16 unk94;
        u16 unk96;
        u16 unk98;
    } S;
    extern void *D_800F02C0;

    S *temp_v1 = (S *)D_801F8944;

    D_801F8948 += 2;
    *(u16 *)((u8 *)&D_800F02C0 + 0x0) = (u16) temp_v1->unk94;
    *(u16 *)((u8 *)&D_800F02C0 + 0x2) = (u16) temp_v1->unk96;
    *(u16 *)((u8 *)&D_800F02C0 + 0x4) = (u16) temp_v1->unk98;
}

__asm__(".globl func_801AA9D8\nfunc_801AA9D8:\n\t.word 0x3C048020\n\t.word 0x90829810\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C038020\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x8C63892C\n\t.word 0x944200C8\n\t.word 0x0806AAE4\n\t.word 0xA462003E\n\t.L801AAA08:\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0829810\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C028020\n\t.word 0x30637FFF\n\t.word 0x8C428930\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C028020\n\t.word 0x30C6001F\n\t.word 0x0806AACF\n\t.word 0x24C6016B\n\t.L801AAA54:\n\t.word 0x3C028020\n\t.word 0x8C428948\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C028020\n\t.word 0x8C428930\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806AAC3\n\t.word 0x3C028020\n\t.L801AAA8C:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C028020\n\t.word 0x3063007F\n\t.word 0x244283C4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806AAC2\n\t.word 0x00A72821\n\t.L801AAAB8:\n\t.word 0x244283C4\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x24420FE8\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801AAB08:\n\t.word 0x3C028020\n\t.L801AAB0C:\n\t.word 0x8C448930\n\t.word 0x3C038020\n\t.word 0x908200A2\n\t.word 0x246383C4\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C028020\n\t.L801AAB3C:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C428930\n\t.word 0x24E7ABA0\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C038020\n\t.word 0x8C628948\n\t.word 0x0806AAE3\n\t.word 0x24420004\n\t.L801AAB80:\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801AAB8C:\n\t.word 0xAC628948\n\t.L801AAB90:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern s8 D_801F9810;

void func_801AABA0(void) {
    D_801F9810 = 0;
}

void func_801AABAC(void) {
    extern s32 D_801F8948;
    u8 *p = (u8 *)D_801F8930;
    p[0xA2] = *(u8 *)(D_801F8948 + 2);
    D_801F8948 += 4;
}

__asm__(".globl func_801AABDC\nfunc_801AABDC:\n\t.word 0x27BDFFE8\n\t.word 0x3C028020\n\t.word 0x90439811\n\t.word 0x24459811\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C038020\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x8C63892C\n\t.word 0x944200C8\n\t.word 0x0806AB0F\n\t.word 0xA462003E\n\t.L801AAC10:\n\t.word 0x3C028020\n\t.word 0x8C428930\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C038020\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC628948\n\t.L801AAC3C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801F9811;
void func_801AAC4C(void) {
    if (*(u8 *)&D_801F9810 == 0) {
        if (D_801F9811 != 0) { D_801F8948 += 2; return; }
    }
    *(u16 *)(D_801F892C + 0x3E) = *(u16 *)(D_801F8944 + 0xC8);
}

typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_801AACAC_Flags;
typedef struct { u8 unk0; } func_801AACAC_Entry;

extern func_801AACAC_Flags *D_801F892C__c814_801AACAC __asm__("D_801F892C");
extern u8 D_801F8954__c814_801AACAC[] __asm__("D_801F8954");
extern u8 *D_801F8948__c814_801AACAC __asm__("D_801F8948");

void func_801AACAC(void) {
    func_801AACAC_Flags *flags = D_801F892C__c814_801AACAC;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801F892C__c814_801AACAC->unk45 = 0;
    value = D_801F892C__c814_801AACAC->unk44;
    ((func_801AACAC_Entry *)(D_801F8954__c814_801AACAC + value))->unk0 |= 0x80;
    D_801F8948__c814_801AACAC += 2;
}

extern u16 D_800EF724;
extern s32 D_801F8948;

void func_801AAD24(void) {
    D_800EF724 |= 0x8000;
    D_801F8948 += 2;
}

extern u8 *D_801F8944__p5d __asm__("D_801F8944");
extern u8 *D_801F8938__p5d __asm__("D_801F8938");
extern s32 D_801F8948__p5d __asm__("D_801F8948");
extern u8 *D_801F892C__p5d __asm__("D_801F892C");

void func_801AAD48(void) {
    u8 id = D_801F8944__p5d[0x1B];
    u16 *field = *(u16 **)(D_801F8938__p5d + id * 4 + 0x60);
    s32 mask = *(s16 *)(D_801F8948__p5d + 2);
    s32 other = *(s16 *)(D_801F8938__p5d + id * 2 + 0x4E);
    u16 mode = *(u16 *)(D_801F892C__p5d + 0x4A) >> 12;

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
    D_801F8948__p5d += 4;
}

__asm__(".globl func_801AAE08\nfunc_801AAE08:\n\t.word 0x3C038020\n\t.word 0x3C028020\n\t.word 0x3C048020\n\t.word 0x8C428948\n\t.word 0x8C638944\n\t.word 0x8C848938\n\t.word 0x84450002\n\t.word 0x3C028020\n\t.word 0x9063001B\n\t.word 0x8C42892C\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C038020\n\t.word 0x0806ABA4\n\t.word 0x00000000\n\t.L801AAE68:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C038020\n\t.L801AAE7C:\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806ABA7\n\t.word 0x00451021\n\t.L801AAE90:\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801AAE9C:\n\t.word 0x03E00008\n\t.word 0xAC628948"); /* 0x9C */

extern u8 *D_800EF738__801AAEA4 __asm__("D_800EF738");
extern u8 *D_801F892C__801AAEA4 __asm__("D_801F892C");
void func_801AAEA4(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801F892C)\n"
                     "\tlw $2,%%lo(D_801F892C)($2)\n"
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
                     "\tlui $3,0x8020\n"
                     "2:\n"
                     "\tlw $2,0($3)\n"
                     "\taddiu $4,$4,-1\n"
                     "\tori $2,$2,0x200\n"
                     "\tsw $2,0($3)\n"
                     "\tbgtz $4,2b\n"
                     "\taddiu $3,$3,44\n"
                     "\tlui $3,0x8020\n"
                     "4:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5");
    script[-7598] += 2;
}

extern u8 *D_801F8944__cm84 __asm__("D_801F8944");
extern s32 D_801F8948__cm84 __asm__("D_801F8948");
extern u8 *D_801F892C__cm84 __asm__("D_801F892C");

void func_801AAF1C(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801F8948__cm84;
    dst = D_801F8944__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801F892C__cm84 + 0x4A) >> 9;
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

extern s32 D_801F8948;

void func_801AAF7C(void) {
    D_801F8948 += 4;
}

extern s32 D_801F8948;

void func_801AAF94(void) {
    D_801F8948 += 6;
}

extern u8 *D_801F892C__801AAFAC __asm__("D_801F892C");
extern u8 *D_801F8944__801AAFAC __asm__("D_801F8944");
extern u8 *D_801F8948__801AAFAC __asm__("D_801F8948");
void func_801AAFAC(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801F892C)\n"
                     "\tlw $2,%%lo(D_801F892C)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801F8944)\n"
                     "\tlw $2,%%lo(D_801F8944)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801F8948)\n"
                     "\tlw $2,%%lo(D_801F8948)($2)\n"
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
                     "\tlui $3,%%hi(D_801F8948)\n"
                     "\tlw $2,%%lo(D_801F8948)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801F8948)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801F8948)\n"
                     "\tlw $3,%%lo(D_801F8948)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801F8948)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_801AB038(void) {
    extern u8 *D_801F8938__ab038 __asm__("D_801F8938");
    extern s32 D_801F8948__ab038 __asm__("D_801F8948");
    extern u8 *D_801F8930__ab038 __asm__("D_801F8930");
    s32 a = *(s16 *)(D_801F8948__ab038 + 2);
    s32 b = *(u16 *)(D_801F8938__ab038 + 0x38);
    s32 n = a - b;
    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)((u8 *)D_801F8930__ab038 + 0x90) + (b << 8));
        do { *p = 0; n--; p = (u32 *)((u8 *)p + 0x100); } while (n > 0);
        *(u16 *)(D_801F8938__ab038 + 0x38) = a;
    }
    D_801F8948__ab038 += 4;
}


extern void func_800B8FE4__tcc14(s16) __asm__("func_800B8FE4");
extern void func_800B9048__tcc14(s32) __asm__("func_800B9048");
extern void func_800D056C__tcc14(s32) __asm__("func_800D056C");
extern u8 *D_801A7588__tcc14 __asm__("D_801F892C");
extern s16 *D_801A758C__tcc14 __asm__("D_801F8930");
extern s32 D_801A75A4__tcc14 __asm__("D_801F8948");

void func_801AB0AC__impl(void) __asm__("func_801AB0AC");
void func_801AB0AC__impl(void) {
    s32 mode = *(u16 *)(D_801A7588__tcc14 + 0x4A) >> 12;
    u8 *state;

    switch (mode) {
    case 3:
        func_800D056C__tcc14(0);
        D_801A75A4__tcc14 += 2;
        return;
    case 2:
        func_800B8FE4__tcc14(*(s16 *)(D_801A75A4__tcc14 + 2));
        D_801A75A4__tcc14 += 4;
        return;
    case 1:
        func_800B9048__tcc14(*(s16 *)(D_801A75A4__tcc14 + 2));
        D_801A75A4__tcc14 += 4;
        return;
    default:
        state = *(u8 **)((u8 *)D_801A758C__tcc14 + 0xC0);
        state[0xB] = *(u8 *)(D_801A75A4__tcc14 + 2) + 1;
        state[0x9] = *(u8 *)(D_801A75A4__tcc14 + 4);
        D_801A75A4__tcc14 += 6;
        return;
    }
}


typedef struct { s16 unk0, unk2, unk4, unk6; } func_801AB1BC_Cursor;
typedef struct { u8 pad[0x1B]; u8 flag; } func_801AB1BC_State;
typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } func_801AB1BC_Flags;
extern u8 *D_801F8944__801AB1BC __asm__("D_801F8944");
extern u8 *D_801F892C__801AB1BC __asm__("D_801F892C");
extern u8 *D_801F8938__801AB1BC __asm__("D_801F8938");
extern s32 D_801F8948__801AB1BC __asm__("D_801F8948");

void func_801AB1BC(void) {
    u8 *e = *(u8 **)(D_801F8938__801AB1BC + (((func_801AB1BC_State *)D_801F8944__801AB1BC)->flag * 4) + 0x60);
    s32 idx = ((func_801AB1BC_Cursor *)D_801F8948__801AB1BC)->unk2;
    s32 v;
    if (((func_801AB1BC_Flags *)D_801F892C__801AB1BC)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801F8948__801AB1BC += 4;
}

void func_801AB238(void) {
}

void func_801AB240(void) {
}

void func_801AB248(void) {
}

__asm__(".globl func_801AB250\nfunc_801AB250:\n\t.word 0x3C0E8020\n\t.word 0x8DCE892C\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D8020\n\t.word 0x8DAD8948\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463B298\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801AB2B0\n\t.word 0x801AB2C0\n\t.word 0x801AB2D4\n\t.word 0x801AB2F0\n\t.word 0x801AB30C\n\t.word 0x801AB33C\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806ACD4\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806ACD4\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806ACD4\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806ACD4\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801AB318:\n\t.word 0x3C048020\n\t.word 0x8C848944\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806ACD4\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806ACC6\n\t.word 0x00000000\n\t.L801AB350:\n\t.word 0x3C018020\n\t.word 0xAC2D8948\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

extern u8 *D_801DE434__da34 __asm__("D_801F8944");
extern u8 *D_801DE41C__da34 __asm__("D_801F892C");
extern s32 D_801DE438__da34 __asm__("D_801F8948");
extern void *const jtbl_801B0FD4[] __asm__("jtbl_801B0FD4");

void func_801ADA34__impl(void) __asm__("func_801AB360");
void func_801ADA34__impl(void) {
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
    __asm__("lui $2, %%hi(D_801F8944)\n\t"
            "lui $3, %%hi(D_801F8948)\n\t"
            "lw $6, %%lo(D_801F8944)($2)\n\t"
            "lui $2, %%hi(D_801F892C)\n\t"
            "lw $2, %%lo(D_801F892C)($2)\n\t"
            "lw $3, %%lo(D_801F8948)($3)"
            : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));
    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801B0FD4[index];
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
    *(u16 *)(D_801DE434__da34 + 0x4A) = paramFlags;
    goto add4;
caseDefault:
    paramFlags |= value;
    *(u16 *)(params + 0x4A) = paramFlags;
    goto add4;
addDelta:
    tailScript = D_801DE438__da34;
    delta = *(s16 *)(tailScript + 4);
    __asm__("" : "+r"(tailScript), "+r"(delta));
    D_801DE438__da34 = tailScript + delta;
    return;
add6:
    D_801DE438__da34 += 6;
    return;
setField:
    *(u16 *)(D_801DE41C__da34 + 0x3E) = *(u16 *)(D_801DE434__da34 + 0xC8);
    return;
add4:
    D_801DE438__da34 += 4;
}




void func_801AB47C(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801F8948 + 2));
    raw = *(u16 *)((u8 *)D_801F8948 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801F892C + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801F892C + 0x3E) = *(u16 *)((u8 *)D_801F8944 + 0xC8);
    return;
add_6:
    D_801F8948 = (u8 *)D_801F8948 + 6;
}


extern s32 D_801F8948;

void func_801AB528(void) {
    D_801F8948 += 4;
}

extern u8 *D_801F8944__fam __asm__("D_801F8944");
extern s32 D_801F8948__fam __asm__("D_801F8948");
extern u8 *D_801F892C__fam __asm__("D_801F892C");
#include "common.h"
extern u8 *D_801F8944__fam;
extern s32 D_801F8948__fam;
extern u8 *D_801F892C__fam;
void func_801AB540(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801F8948__fam;
    u8 *b = D_801F8944__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801F892C__fam + 0x3E) = *(u16 *)(D_801F8944__fam + 0xC8);
        return;
    }
    D_801F8948__fam = a + 6;
}

#include "common.h"
extern u8 *D_801F8944__fam;
extern s32 D_801F8948__fam;
extern u8 *D_801F892C__fam;
void func_801AB594(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801F8948__fam;
    u8 *b = D_801F8944__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801F892C__fam + 0x3E) = *(u16 *)(D_801F8944__fam + 0xC8);
        return;
    }
    D_801F8948__fam = a + 6;
}

extern u8 *D_801F8948__801AB5E8 __asm__("D_801F8948");
extern s32 func_801A11DC__801AB5E8(s16) __asm__("func_801A11DC");
extern u8 *D_801F8944__801AB5E8 __asm__("D_801F8944");
extern u8 *D_801F892C__801AB5E8 __asm__("D_801F892C");

void func_801AB5E8(void) {
    u8 *a = D_801F8948__801AB5E8;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801A11DC__801AB5E8(*(s16 *)(a + 4));
    u8 *b = D_801F8944__801AB5E8;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801F892C__801AB5E8 + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801F8948__801AB5E8 = D_801F8948__801AB5E8 + 6;
}


extern u8 *D_801CCF7C__a8b7c __asm__("D_801F8948");
extern u8 *D_801CCF78__a8b7c __asm__("D_801F8944");
void func_801A8B7C__impl(void) __asm__("func_801AB670");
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
    __asm__ volatile("lui $2, %%hi(D_801F8944)\n\tlui $6, %%hi(D_801F8948)\n\tlw $4, %%lo(D_801F8948)($6)\n\tlw $2, %%lo(D_801F8944)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801F8948)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801F8948)($6)\n2:\n\tlui $3,%hi(D_801F8948)\n3:\n\tlw $2,%lo(D_801F8948)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801F8948)($3)\n1:\n\t.set\treorder");
    return;
}



typedef struct { u8 pad0[2]; s16 unk2; } func_801AB6DC_Cursor;
typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801AB6DC_Flags;
typedef struct { u8 pad0[0x4C]; u16 unk4C; } func_801AB6DC_State;

extern u8 *D_801F892C__801ab6dc __asm__("D_801F892C");
extern u8 *D_801F8944__801ab6dc __asm__("D_801F8944");
extern u8 *D_801F8948__801ab6dc __asm__("D_801F8948");

void func_801AB6DC(void) {
    s32 v = ((func_801AB6DC_Cursor *)D_801F8948__801ab6dc)->unk2;

    if (((func_801AB6DC_Flags *)D_801F892C__801ab6dc)->unk4A & 0x8000) {
        v = ~v;
        ((func_801AB6DC_State *)D_801F8944__801ab6dc)->unk4C &= v;
    }
    ((func_801AB6DC_State *)D_801F8944__801ab6dc)->unk4C |= v;
    D_801F8948__801ab6dc += 4;
}

void func_801AB73C(void) {
}

extern s32 D_801F8948;

void func_801AB744(void) {
    D_801F8948 += 2;
}

extern void (*D_801B123C__w29[])(void) __asm__("D_801B123C");
extern u8 *D_801F8944__w29 __asm__("D_801F8944");
extern s32 D_801F8948__w29 __asm__("D_801F8948");
void func_801AB75C(void) {
    *(u8 *)(D_801F8944__w29 + 0x18) = *(u8 *)(D_801F8948__w29 + 2);
    D_801B123C__w29[*(u8 *)(D_801F8944__w29 + 0x18)]();
    D_801F8948__w29 += 4;
}

s32 func_801AB7D0__impl(void) __asm__("func_801AB7D0");
s32 func_801AB7D0__impl(void) {
    register s32 spv __asm__("sp");
    __asm__ volatile("" : "+r"(spv));
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$a0,$zero\n"
        "	lui	$v0,0x8020\n"
        "	lw	$v0,-30396($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$v1,5\n"
        "	sw	$ra,16($sp)\n"
        "	addiu	$v0,$v0,80\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801AB7D0_7:\n"
        "	sw	$a0,0($v0)\n"
        "	addiu	$v1,$v1,-1\n"
        "	bgez $3,.Lfunc_801AB7D0_7\n"
        "	addiu	$v0,$v0,4\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x8020\n"
        "	lw	$v0,-30396($v0)\n"
        "	lui	$v1,0x801b\n"
        "	lbu	$a0,24($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,4668\n"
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
        "	lui	$v1,0x8020\n"
        "	lw	$v0,-30392($v1)\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v0,$v0,2\n"
        "	lw	$ra,16($sp)\n"
        "	sw	$v0,-30392($v1)\n"
        : : : "memory");
    spv = spv + 24;
}
__asm__(".set\treorder");

__asm__(".globl func_801AB850\nfunc_801AB850:\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x2442159C\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C028020\n\t.word 0x9070FFF6\n\t.word 0x8C448928\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x244215AC\n\t.word 0x0202A821\n\t.word 0x3C028020\n\t.word 0x8C468948\n\t.word 0x3C028020\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C428944\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801AB92C:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AB940:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806AE5D\n\t.word 0xAC620000\n\t.L801AB96C:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AB974:\n\t.word 0x26B50002\n\t.L801AB978:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806AF03\n\t.word 0x3C028020\n\t.L801AB994:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806AE6E\n\t.word 0x02C28007\n\t.L801AB9AC:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AB9B8:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AB9C8:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806AE7A\n\t.word 0xAC700000\n\t.L801AB9E4:\n\t.word 0xA4700000\n\t.L801AB9E8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806AF02\n\t.word 0x26B50002\n\t.L801ABA04:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801ABA18:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806AE98\n\t.word 0xAC820000\n\t.L801ABA50:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801ABA60:\n\t.word 0x26B50002\n\t.L801ABA64:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806AF03\n\t.word 0x3C028020\n\t.L801ABA80:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801ABA8C:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806AEB7\n\t.word 0xAE420000\n\t.L801ABACC:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801ABADC:\n\t.word 0x26B50002\n\t.L801ABAE0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806AF03\n\t.word 0x3C028020\n\t.L801ABAFC:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806AEC7\n\t.word 0x02D08007\n\t.L801ABB18:\n\t.word 0x02D08004\n\t.L801ABB1C:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801ABB2C:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806AED9\n\t.word 0xAC620000\n\t.L801ABB54:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801ABB64:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801ABB78:\n\t.word 0x0806AF02\n\t.word 0x26B50002\n\t.L801ABB80:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801ABB88:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801ABBB4:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806AEFC\n\t.word 0xAE420000\n\t.L801ABBE0:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801ABBF0:\n\t.word 0x26B50004\n\t.L801ABBF4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801ABC08:\n\t.word 0x3C028020\n\t.L801ABC0C:\n\t.word 0x8C438928\n\t.word 0x3C028020\n\t.word 0xAC558948\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463123C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801ABC60:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06B463\n\t.word 0x00000000\n\t.L801ABC70:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

void func_801ABCA4(void) {
    extern void (*D_801B1240__bca4)(void) __asm__("D_801B1240");
    u8 *temp_v0 = *(u8 **)(D_801F8938 + *(u8 *)(D_801F8944 + 0x1B) * 4 + 0x60);
    u8 *temp_a3 = temp_v0 + 0x1C;
    s32 v;

    v = *(s16 *)(D_801DA3B8__b4 + 2);
    if (v != 0x7654) {
        v += *(s16 *)(temp_v0 + 0x1C);
        *(s32 *)(D_801F8944 + 0x5C) = v << 16;
    }
    v = *(s16 *)(D_801DA3B8__b4 + 4);
    if (v != 0x7654) {
        v += *(s16 *)(temp_a3 + 2);
        *(s32 *)(D_801F8944 + 0x60) = v << 16;
    }
    v = *(s16 *)(D_801DA3B8__b4 + 6);
    if (v != 0x7654) {
        v += *(s16 *)(temp_a3 + 4);
        *(s32 *)(D_801F8944 + 0x64) = v << 16;
    }
    *(u8 *)(D_801F8944 + 0x18) = 1;
    D_801B1240__bca4();
    D_801DA3B8__b4 += 8;
}

extern u8 *D_801F8938__ae470 __asm__("D_801F8938");
extern u8 *D_801F8944__ae470 __asm__("D_801F8944");
extern s32 D_801F8948__ae470 __asm__("D_801F8948");
extern void func_801A3410__ae470(u8 *) __asm__("func_801A3410");
void func_801ABD9C(void) {
    u8 *p = D_801F8944__ae470;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801F8938__ae470 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_801A3410__ae470(p);
    D_801F8948__ae470 += 2;
}

void func_801ABE1C(void) {
    extern void (*D_801B123C__abe1c[])(u8 *) __asm__("D_801B123C");
    extern s32 D_801F8948;
    u8 *tmp = D_801F8938 + 0x84;
    u8 *a0 = D_801F8944;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_801B123C__abe1c[a0[0x18]](a0);
    func_801A3410();
    D_801F8948 += 2;
}

void func_801ABEBC(void) {
    extern void func_801AD18C(void);
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    s32 *p = (s32 *)(D_801F8944 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_801AD18C();
    D_801F8948 += 2;
}


extern u8 *D_801F8944_bf0c __asm__("D_801F8944");
extern s32 D_801F8948_bf0c __asm__("D_801F8948");
extern void *func_801A11DC_bf0c(s16) __asm__("func_801A11DC");

void func_801ABF0C(void) {
    u8 *ret;
    s16 div;
    u8 *dst;
    s32 diff;

    ret = (u8 *)func_801A11DC_bf0c(*(s16 *)(D_801F8948_bf0c + 2));
    div = *(s16 *)(D_801F8948_bf0c + 4);
    dst = D_801F8944_bf0c;
    diff = *(s32 *)(ret + 0x5C) - *(s32 *)(dst + 0x5C);
    *(s32 *)(dst + 0x74) = diff / div;
    diff = *(s32 *)(ret + 0x60) - *(s32 *)(dst + 0x60);
    *(s32 *)(dst + 0x78) = diff / div;
    diff = *(s32 *)(ret + 0x64) - *(s32 *)(dst + 0x64);
    D_801F8948_bf0c += 6;
    *(s32 *)(dst + 0x7C) = diff / div;
}

extern void *func_801A11DC__ac01c(u16) __asm__("func_801A11DC");
extern u8 *D_801F8948__ac01c __asm__("D_801F8948");

void func_801AC01C(void) {
    u8 *ret;
    s16 div;
    u8 *dst;
    s32 diff;

    ret = (u8 *)func_801A11DC__ac01c(*(u16 *)(D_801F8944 + 0x14));
    div = *(s16 *)(D_801F8948__ac01c + 2);
    dst = D_801F8944;
    diff = *(s32 *)(ret + 0x5C) - *(s32 *)(dst + 0x5C);
    *(s32 *)(dst + 0x74) = diff / div;
    diff = *(s32 *)(ret + 0x60) - *(s32 *)(dst + 0x60);
    *(s32 *)(dst + 0x78) = diff / div;
    diff = *(s32 *)(ret + 0x64) - *(s32 *)(dst + 0x64);
    D_801F8948__ac01c += 4;
    *(s32 *)(dst + 0x7C) = diff / div;
}

void func_801AC12C(void) {
    extern u8 *D_801F892C;
    extern u8 *D_801F8938;
    extern s32 D_801F8948;
    u8 *p;
    u8 *q;
    s32 v;
    u8 *a1 = D_801F8944;
    u8 *a2 = D_801F892C;
    u8 *v1 = D_801F8938;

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
    D_801F8948 += 2;
}

void func_801AC1E8(void) {
    register u8 *base asm("v1") = D_801F8944 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B123C[*(u8 *)(D_801F8944 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void func_801A3410(void);
extern void (*D_801B123C[])(void);

void func_801AC290(void) {
    register u8 *base asm("v1") = D_801F8944 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B123C[*(u8 *)(D_801F8944 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void (*D_801B123C__w37[])(void) __asm__("D_801B123C");
extern u8 *D_801F8944__w37 __asm__("D_801F8944");
extern s32 D_801F8948__w37 __asm__("D_801F8948");
extern void func_801A3410__w37(void) __asm__("func_801A3410");
void func_801AC338(void) {
    u8 *entry = (u8 *)D_801F8944__w37 + 0x50;
    s32 idx = *(s16 *)(D_801F8948__w37 + 2);
    s32 *p = (s32 *)(entry + idx * 4);
    *p = ~*p + 1;
    D_801B123C__w37[*(u8 *)(D_801F8944__w37 + 0x18)]();
    func_801A3410__w37();
    D_801F8948__w37 += 4;
}

void func_801AC3CC(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_801AC3D4_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_801AC3D4_Script;
extern func_801AC3D4_Actor *D_801F8944__801AC3D4 __asm__("D_801F8944");
extern func_801AC3D4_Script *D_801F8948__801AC3D4 __asm__("D_801F8948");
extern void (*D_801B123C__801AC3D4[])(s32) __asm__("D_801B123C");
void func_801AC3D4(void) {
    func_801AC3D4_Actor *s;
    func_801AC3D4_Actor *s2;
    u16 value;
    s = D_801F8944__801AC3D4;
    value = D_801F8948__801AC3D4->unk2;
    s->unk18 = 7;
    s2 = D_801F8944__801AC3D4;
    s->unkB0 = value;
    D_801B123C__801AC3D4[s2->unk18](value);
    D_801F8948__801AC3D4 = (func_801AC3D4_Script *)((u8 *)D_801F8948__801AC3D4 + 4);
}

void func_801AC44C(void) {
}

void func_801AC454(void) {
}

void func_801AC45C(void) {
    typedef struct {
        u8 pad[0x18];
        u8 f18;
        u8 pad2[0x5C - 0x19];
        u32 f5C, f60, f64;
        u8 pad3[0x94 - 0x68];
        s16 f94, f96, f98;
    } Unk;

    extern s32 D_801F8948;
    Unk *p1 = (Unk *)D_801F8944;
    p1->f18 = 0;
    p1->f5C = p1->f94 << 16;
    p1->f60 = p1->f96 << 16;
    p1->f64 = p1->f98 << 16;
    D_801F8948 += 2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} EntB6_261;

extern void *func_801A11DC__c4a4(unsigned int) __asm__("func_801A11DC");
extern EntB6_261 *D_801F8944__c4a4 __asm__("D_801F8944");
extern u8 *D_801F8948__c4a4 __asm__("D_801F8948");

void func_801AC4A4(void) {
    EntB6_261 *a = func_801A11DC__c4a4(*(s16 *)(D_801F8948__c4a4 + 2));
    EntB6_261 *b = func_801A11DC__c4a4(*(s16 *)(D_801F8948__c4a4 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801F8944__c4a4->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801F8944__c4a4->unk5C = ((new_var - x) / 2) + x;
    D_801F8944__c4a4->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801F8944__c4a4->unk64 = new_var2;
    D_801F8948__c4a4 += 6;
    D_801B123C[x = D_801F8944__c4a4->unk18]();
}

extern u8 *D_801F8948__ec70 __asm__("D_801F8948");
extern u8 *D_801F892C__ec70 __asm__("D_801F892C");
extern u8 *D_801F8944__ec70 __asm__("D_801F8944");
extern void (*D_801B123C__ec70[])(void) __asm__("D_801B123C");
extern u8 *func_801A11DC__ec70(s16) __asm__("func_801A11DC");
extern void func_801A3410__ec70(s32, s32, s32, s32) __asm__("func_801A3410");
void func_801AC59C__impl(void) __asm__("func_801AC59C");
void func_801AC59C__impl(void) {
    u8 *src;
    u8 *p;
    s32 dst;
    s32 n;
    s32 bit;
    s32 i;

    p = func_801A11DC__ec70(*(s16 *)(D_801F8948__ec70 + 4));
    __asm__("");
    dst = *(u16 *)(D_801F892C__ec70 + 0x4A);
    n = dst - 0x61;
    dst = (s32)p;
    if (n == 0) {
        src = (u8 *)dst + 0x50;
        dst = (s32)((u8 *)D_801F8944__ec70 + 0x50);
    } else {
        src = (u8 *)dst + 0x68;
        dst = (s32)((u8 *)D_801F8944__ec70 + 0x68);
    }
    n = *(s16 *)(D_801F8948__ec70 + 2);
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
    n = *(u8 *)((u8 *)D_801F8944__ec70 + 0x18);
    D_801B123C__ec70[n]();
    D_801F8948__ec70 += 6;
}

extern void func_801A3410__c698(u8 *, s32 *, s32, s16) __asm__("func_801A3410");

void func_801AC698(void) {
    u8 *src;
    s32 *dst;
    u32 mask;
    s32 i;
    s32 bits;
    s32 j;

    src = (u8 *)func_801A11DC(*(s16 *)(D_801DA3B8__b4 + 4)) + 0x8C;
    mask = 1;
    i = 0;
    dst = (s32 *)(D_801F8944 + 0x50);
    bits = *(s16 *)(D_801DA3B8__b4 + 2);
    do {
        j = 0;
        do {
            if (bits & mask) {
                *dst = *(s16 *)src << 0x10;
            }
            mask <<= 1;
            dst++;
            j++;
            src += 2;
        } while (j < 3);
        i++;
        src += 2;
    } while (i < 2);
    func_801A3410__c698(src, dst, mask, bits);
    bits = *(u8 *)(D_801F8944 + 0x18);
    D_801B123C[bits]();
    D_801DA3B8__b4 += 6;
}

void func_801AC77C(void) {
}

void func_801AC784(void) {
}

__asm__(".globl func_801AC78C\nfunc_801AC78C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C158020\n\t.word 0xAFB3001C\n\t.word 0x3C138020\n\t.word 0x8EA28944\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C028020\n\t.word 0x8C438938\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E628948\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C028020\n\t.word 0x8E628948\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C148020\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AC84C:\n\t.word 0x00033C03\n\t.word 0x8E828928\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA38944\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AC894:\n\t.word 0x8E838928\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA48944\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E628948\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE628948\n\t.word 0x00071400\n\t.word 0x0806B243\n\t.word 0xAC820060\n\t.L801AC8CC:\n\t.word 0x8C438928\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA48944\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E628948\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE628948\n\t.word 0xAC830064\n\t.L801AC90C:\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463123C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AC960\nfunc_801AC960:\n\t.word 0x3C038020\n\t.word 0x3C048020\n\t.word 0x8C828938\n\t.word 0x8C638948\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AC9B0:\n\t.word 0x8E838938\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C028020\n\t.word 0x8C448928\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E828938\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801ACA18:\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C028020\n\t.word 0x8C428938\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ACA58:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ACA70:\n\t.word 0x00008812\n\t.word 0x3C028020\n\t.word 0x8C438944\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801ACA88:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ACAA0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ACAB8:\n\t.word 0x00009812\n\t.word 0x3C028020\n\t.word 0x8C438944\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801ACAD0:\n\t.word 0x10400011\n\t.word 0x3C028020\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ACAE8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ACB00:\n\t.word 0x00009012\n\t.word 0x3C028020\n\t.word 0x8C438944\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C028020\n\t.L801ACB18:\n\t.word 0x8C428944\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463123C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C038020\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC628948\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

extern s32 D_801F8948;
extern u8 *D_801F8944;
void func_801ACB7C(void) {
    s32 t = *(u16 *)((u8 *)D_801F8948 + 2) << 16;
    s32 off = (((u32)t >> 15) & 0x1E) + 4;
    *(s8 *)(D_801F8944 + 0x18) = (s8)(t >> 24);
    *(u32 *)(D_801F8944 + 0xA0) = (u32)((u8 *)D_801F8948 + 4);
    D_801F8948 = (s32)((u8 *)D_801F8948 + off);
}


__asm__(".globl func_801ACBC4\nfunc_801ACBC4:\n\t.word 0x27BDFFE0\n\t.word 0x3C048020\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x3C038020\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C638938\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C83892C\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801ACC54:\n\t.word 0x10400003\n\t.word 0x3C028020\n\t.word 0x00809021\n\t.L801ACC60:\n\t.word 0x3C028020\n\t.L801ACC64:\n\t.word 0x8C428948\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801ACC90:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801ACCA0:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463123C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C038020\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC628948\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */


extern void *func_801A11DC__acb8__tacb8(s16) __asm__("func_801A11DC");
extern s32 func_801A1674__acb8__tacb8(s32) __asm__("func_801A1674");
extern void func_801A3410__acb8__tacb8(void) __asm__("func_801A3410");
extern u8 *D_801B6FB0__acb8__tacb8 __asm__("D_801F8948");
extern u8 *D_801B6F94__acb8__tacb8 __asm__("D_801F892C");
extern u8 *D_801B6FAC__acb8__tacb8 __asm__("D_801F8944");
extern u8 D_801AF128__acb8__tacb8[] __asm__("D_801B15BC");
extern u8 D_801AF130__acb8__tacb8[] __asm__("D_801B15C4");
extern void (*D_801AEDA8__acb8__tacb8[])(void) __asm__("D_801B123C");

void func_801ACD14__impl(void) __asm__("func_801ACD14");
void func_801ACD14__impl(void) {
    s32 i;
    s32 flags;
    u8 *src;
    s32 *dst;

    flags = *(s16 *)(D_801B6F94__acb8__tacb8 + 0x4A);
    src = (u8 *)func_801A11DC__acb8__tacb8(*(s16 *)(D_801B6FB0__acb8__tacb8 + 2)) + 0x8C;
    dst = (s32 *)(D_801B6FAC__acb8__tacb8 + 0x50);
    for (i = 0; i < 6; i++) {
        if (flags & 0x8000) {
            // Hard-register pins reproduce the index loads of the original build.
            register s32 idx2 asm("$3");
            register s32 idx1 asm("$3");
            s32 val;
            idx2 = D_801AF130__acb8__tacb8[i];
            {
                register s32 addr2 asm("$2") = (s32)src + idx2;
                __asm__ volatile("" : "+r"(addr2));
                val = func_801A1674__acb8__tacb8(*(s16 *)addr2);
            }
            idx1 = D_801AF128__acb8__tacb8[i];
            {
                register s32 addr1 asm("$4") = (s32)((u8 *)dst + idx1);
                __asm__ volatile("" : "+r"(addr1));
                *(s32 *)addr1 = *(s32 *)addr1 + (val << 16);
            }
        }
        flags *= 2;
    }
    D_801AEDA8__acb8__tacb8[*(u8 *)(D_801B6FAC__acb8__tacb8 + 0x18)]();
    func_801A3410__acb8__tacb8();
    D_801B6FB0__acb8__tacb8 += 4;
}


extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801A1674(s32);
void func_801ACE38(void) {
    s32 s2, a, t;

    s2 = func_801A1674(0x1000);
    a = func_801A1674(*(s16 *)(D_801F8948 + 4));
    t = a + *(s16 *)(D_801F8948 + 2);
    ((s32 *)D_801F8944)[0x19] += (rcos(s2) * t) << 4;
    a = func_801A1674(*(s16 *)(D_801F8948 + 8));
    t = a + *(s16 *)(D_801F8948 + 6);
    ((s32 *)D_801F8944)[0x17] += (rsin(s2) * t) << 4;
    D_801F8948 += 0xA;
}

extern u8 *D_801F892C;
extern u8 *D_801F8944;
extern s16 *D_801F8948__cf18 __asm__("D_801F8948");

void func_801ACF18(void) {
    u8 *src = D_801F8944 + 0x50;
    u8 *dst = D_801F8944 + 0x68;
    s32 v = *(u16 *)(D_801F892C + 0x4A) << 16;
    s16 *r = D_801F8948__cf18;
    s16 a3 = r[1];
    s16 a2 = r[2];
    s32 i;

    for (i = 0; i < 0x18; i += 4) {
        if (v < 0) {
            s16 t = *(s16 *)(src + i + 2);
            *(s32 *)(dst + i) = ((t * a3 - (t << 8)) << 8) / a2;
        }
        v <<= 1;
    }
    D_801F8948__cf18 += 3;
}

void func_801ACFCC(void) {
}

__asm__(".globl func_801ACFD4\nfunc_801ACFD4:\n\t.word 0x27BDFFD8\n\t.word 0x3C028020\n\t.word 0xAFB10014\n\t.word 0x3C118020\n\t.word 0x8C42892C\n\t.word 0x8E238948\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806B411\n\t.word 0xAE228948\n\t.L801AD028:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E238948\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE238948\n\t.L801AD044:\n\t.word 0x00004021\n\t.word 0x3C028020\n\t.word 0x3C0A8020\n\t.word 0x8C438944\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AD068:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D438948\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AD0B4:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AD0CC:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD438948\n\t.word 0x0806B450\n\t.word 0x000421C3\n\t.L801AD0E0:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AD11C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AD134:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AD140:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AD148:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06B463\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_801AD18C(void) {
    extern u8 *D_801F8944__9ecf4 __asm__("D_801F8944");
    u8 *p = D_801F8944__9ecf4;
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

void func_801AD208(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801F8948 + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801F8944 + 4);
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
    p742C = D_801F8944;
    p7410 = D_801F8928;
    val = *(s16 *)(D_801F8948 + 4) + D_801F8948;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_801AD734__call(p7410, p742C, var_a2);
skip:
    D_801F8948 += 6;
}


void func_801AD2B0(void) {
    extern u8 *script_ad2b0 __asm__("D_801F8948");
    extern u8 *D_801F8944__ad2b0 __asm__("D_801F8944");
    extern u8 *D_801F8928__ad2b0 __asm__("D_801F8928");
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(script_ad2b0 + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801F8944__ad2b0 + 4;
        do {
            if (*(s32 *)p == 0) goto common;
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(script_ad2b0 + 4) + (u32)script_ad2b0) & 0x7FFFFFFF;
    p28 = D_801F8944__ad2b0;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801F8928__ad2b0 + 0xF0) = a2;
    func_801AD734__call(D_801F8928__ad2b0, p28, a2);
tail:
    script_ad2b0 += 6;
}

void func_801AD364(void) {
    extern u8 *D_801F892C;
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    s32 n = *(u16 *)(D_801F892C + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801F8944 + 0x8) = 0; *(u32 *)(D_801F8944 + 0x4) = 0; }
    else { *(u32 *)(D_801F8944 + n * 4) = 0; }
    D_801F8948 += 2;
}

void func_801AD3C0(void) {
    extern s32 D_801F8948;
    s32 v = *(s16 *)(D_801F8948 + 2);

    D_801F8948 += 2;
    *(s16 *)(D_801F8944 + 0x12) = (s16)v;
}

__asm__(".globl func_801AD3E4\nfunc_801AD3E4:\n\t.word 0x27BDFFE0\n\t.word 0x3C028020\n\t.word 0x8C428938\n\t.word 0x3C038020\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24638954\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C028020\n\t.word 0x00002821\n\t.L801AD424:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C028020\n\t.word 0x0806B509\n\t.word 0x24A50001\n\t.L801AD440:\n\t.word 0x8C428930\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801AD44C:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806B513\n\t.word 0x24E70001\n\t.L801AD46C:\n\t.word 0xA0470000\n\t.word 0x3C028020\n\t.word 0x8C438948\n\t.word 0x3C028020\n\t.word 0x84660002\n\t.word 0x8C448938\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C048020\n\t.word 0x8C838944\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C838944\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C828944\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801AD530:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C108020\n\t.word 0x8E058944\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C028020\n\t.word 0x94A30014\n\t.word 0x8C448938\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE128944\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x2463123C\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE118944\n\t.word 0x3C028020\n\t.L801AD5BC:\n\t.word 0x3C048020\n\t.word 0x8C438928\n\t.word 0x8C828948\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC828948\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801AD5F4(void) {
    typedef struct {
        u8 pad[0x12];
        u16 unk12;
    } S1;
    typedef struct {
        u8 pad[0xFC];
        S1 *unkFC;
    } S2;
    extern s32 func_801AD3E4(void);

    S1 *temp_a1;
    u16 temp_v1;

    func_801AD3E4();
    temp_a1 = ((S2 *)D_801F8928)->unkFC;
    temp_v1 = *(u16 *)((u8 *)D_801F8948);
    D_801F8948 += 2;
    temp_a1->unk12 = temp_v1;
}

extern u8 *D_801F8938__lp __asm__("D_801F8938");
extern u8 *D_801F8928__lp __asm__("D_801F8928");
extern s32 D_801F8948__lp __asm__("D_801F8948");
extern void func_801AD3E4__lp(void) __asm__("func_801AD3E4");
void func_801AD634(void) {
    s32 i;
    s32 n;
    n = *(s8 *)(D_801F8938__lp + 0x41);
    i = 0;
    if (n > 0) {
        do {
            func_801AD3E4__lp();
            *(u8 *)(*(u8 **)(D_801F8928__lp + 0xFC) + 0x1B) = *(u8 *)(D_801F8938__lp + i + 0x48);
            i++;
            D_801F8948__lp -= 4;
        } while (--n > 0);
    }
    D_801F8948__lp += 4;
}

extern s32 func_801AD3E4(void);
extern u8 *D_801F8928;
void func_801AD6E4(void) {
    func_801AD3E4();
    { u8 *p = D_801F8928; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801AD72C(void) {
}

void func_801AD734(void) {
    extern u8 *D_801F8928;
    extern u8 *D_801F8944;
    u32 n = *(u32 *)(D_801F8928 + 0xF0);
    u8 *p = D_801F8944;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801F8944__801AD760 __asm__("D_801F8944");
extern s32 D_801F8948__801AD760 __asm__("D_801F8948");
extern void (*D_801B123C__801AD760[])(void) __asm__("D_801B123C");

void func_801AD760(void) {
    *(u8 *)(D_801F8944__801AD760 + 0x18) = *(u8 *)(D_801F8948__801AD760 + 2);
    *(u16 *)(D_801F8944__801AD760 + 0xB0) = *(u16 *)((u8 *)D_801F8948__801AD760 + 4);
    D_801B123C__801AD760[*(u8 *)(D_801F8944__801AD760 + 0x18)]();
    D_801F8948__801AD760 += 6;
}

typedef struct {
    u8 unk00[0xFC];
    s32 unkFC;
} T261_func_801AD7E0_8928;

void func_801AD7E0(void) {
    extern T261_func_801AD7E0_8928 *D_801F8928__b4 __asm__("D_801F8928");
    s32 temp_s0;
    s32 temp_a0;
    u8 *temp_s1;
    T261_func_801AD7E0_8928 *p8928;
    u8 *p8944;

    temp_s0 = *(s16 *)(D_801DA3B8__b4 + 0x2);
    *(u8 *)(D_801F8944 + 0x18) = temp_s0;
    temp_a0 = *(s16 *)(D_801DA3B8__b4 + 0x4);
    *(s16 *)(D_801F8944 + 0xB0) = temp_a0;
    temp_s1 = (u8 *)func_801A11DC(temp_a0);
    if (temp_s0 == 3) {
        s32 angle = func_801A2194(*(s16 *)(temp_s1 + 0x94), *(s16 *)(temp_s1 + 0x98), *(s16 *)(D_801F8944 + 0x94), *(s16 *)(D_801F8944 + 0x98));

        p8944 = D_801F8944;
        p8928 = D_801F8928__b4;
        *(s32 *)(p8944 + 0x64) = angle << 0x10;
        *(s32 *)(p8944 + 0x5C) = p8928->unkFC << 0x10;
        temp_s0 = *(s16 *)(p8944 + 0x96) - *(s16 *)(temp_s1 + 0x96);
        *(s32 *)(p8944 + 0x60) = temp_s0 << 0x10;
    }
    D_801B123C[*(u8 *)(D_801F8944 + 0x18)]();
    D_801DA3B8__b4 += 0x6;
}

void func_801AD8E8(void) {
}

func_801AD8F0(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801F8948;
    extern u8 *D_801F8944;
    func_801A17B8(*(s16 *)(D_801F8948 + 2));
    *(u8 *)((u8 *)D_801F8944 + 0x1E) = 1;
    D_801F8948 += 4;
}
; /* 0x54 */

extern u8 *D_801F8944;
void func_801AD944(void) {
    func_801AD8F0();
    D_801F8944[0x1C] = 0x16;
}

extern u8 *D_801F8944;
extern s32 D_801F8948;
void func_801AD970(void) {
    func_801AD8F0();
    D_801F8944[0x1E] = 0x2;
    { s32 p2=D_801F8948; u8 *p1=D_801F8944; s32 t=*(s16*)p2; D_801F8948=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801F892C;
extern u8 * D_801F8944;
void func_801AD9B8(void) {
    u16 tmp;
    func_801AD8F0();
    tmp = *(u16 *)((u8 *)((s16 *)D_801F892C) + 0x4A);
    *(u8 *)(D_801F8944 + 0x1E) = tmp >> 12;
}

extern u8 *D_801F8944;
void func_801AD9F0(void) {
    func_801AD8F0();
    D_801F8944[0x1E] = 0x9;
}

extern u8 *D_801F8944;
void func_801ADA1C(void) {
    func_801AD8F0();
    D_801F8944[0x1C] = 0x5;
}

extern u8 *D_801F8944;
void func_801ADA48(void) {
    func_801AD8F0();
    D_801F8944[0x1C] = 0x6;
}

void func_801ADA74(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801F892C + 0x4A);
    b = *(u8 *)((u8 *)D_801F8944 + 0xDE);
    *(u8 *)((u8 *)D_801F8944 + 0xDE) = b & ~(v >> 9);
    D_801F8948 += 2;
}

void func_801ADAB4(void) {
    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801F892C + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801F8944 + 0xDE) = v;
    else *(s8 *)(D_801F8944 + 0xDE) = *(u8 *)(D_801F8944 + 0xDE) | v;
    D_801F8948 += 2;
}

void func_801ADB14(void) {
    extern u8 *D_801F892C;
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    s32 x = *(u16 *)(D_801F892C + 0x4A) >> 9;
    D_801F8944[0xde] |= x;
    *(u16 *)(D_801F8944 + 0xc0) = *(u16 *)(D_801F8948 + 0x2);
    D_801F8948 += 0x4;
}

void func_801ADB58(void) {
    u8 *p = D_801F8944;
    u16 v = *(u16 *)(p + 0xCA);

    D_801DA3B8__b4 += 2;
    *(u16 *)(p + 0xCA) = v | 0x8000;
}

void func_801ADB80(void) {
    u8 *p = D_801F8944;
    u16 v = *(u16 *)(p + 0xCA);

    D_801DA3B8__b4 += 2;
    *(u16 *)(p + 0xCA) = v & 0x7FFF;
}

extern u8 *D_801F892C;
extern s32 D_801F8948;
extern void func_801A10EC(s32 arg0);
void func_801ADBA8(void) {
    func_801A10EC(D_801F892C[0x42]);
    D_801F8948 += 0x2;
}


extern u8 *D_801F892C;
extern s32 D_801F8948;
extern void func_801A10EC(s32 arg0);
void func_801ADBE4(void) {
    func_801A10EC(D_801F892C[0x42]);
    D_801F8948 += 0x2;
}


void func_801ADC20(void) {
    typedef struct {
        u8 pad[0x42];
        u8 unk42;
    } S;

    func_801A114C(((S *)D_801F892C)->unk42);
    D_801F8948 += 2;
}

void func_801ADC5C(void) {
    extern s32 D_801F8948;
    u8 *p = D_801F8944;
    u16 v = *(u16 *)(D_801F8948 + 2);
    D_801F8948 += 4;
    *(u16 *)(p + 0xCA) = v;
}

void func_801ADC80(void) {
}

void func_801ADC88(void) {
}

void func_801ADC90(void) {
}

extern s32 func_800BC060(u16 *, s32, s32, s32);
extern u8 *D_801F8944__adc98 __asm__("D_801F8944");
extern u8 *D_801F8938__adc98 __asm__("D_801F8938");
extern u8 *D_801F892C__adc98 __asm__("D_801F892C");
extern u8 *D_801F8930__adc98 __asm__("D_801F8930");
extern u8 *D_801F8948__adc98 __asm__("D_801F8948");

void func_801ADC98(void) {
    u16 *temp_a0 = *(u16 **)(D_801F8944__adc98[0x1B] * 4 + D_801F8938__adc98 + 0x60);
    u8 *p = D_801F892C__adc98;

    if (!(*(u16 *)(p + 0x4A) & 0x8000)) {
        *temp_a0 |= 0x20;
        *(s32 *)(D_801F8930__adc98 + 0x7C) = func_800BC060(temp_a0, *(s32 *)(p + 0x4C), 4, *(s32 *)(D_801F8930__adc98 + 0x7C));
    } else {
        *temp_a0 &= 0xFFDF;
    }
    D_801F8948__adc98 += 2;
}

void func_801ADD44(void) {
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    u8 *mid;
    u8 *b;
    s32 v0;
    s32 a1;
    s32 a0;
    s32 v1;

    mid = (u8 *)func_801A11DC(*(s16 *)(D_801F8948 + 2));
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
    b = D_801F8944;
    D_801F8948 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

void func_801ADE24(void) {
    extern u8 *D_801F892C;
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801F892C + 0x4A) & 0x8000) {
        v1 = D_801F8948;
        a2 = *(s16 *)(v1 + 2);
        D_801F8948 = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801F8948;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801F8948 = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801F8944 + 0xCC) & 0xFF000000;
    *(s32 *)(D_801F8944 + 0xCC) = a2 | a1;
}

void func_801ADEB0(void) {
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    u8 *mid;
    u8 *b;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;

    mid = (u8 *)func_801A11DC(*(s16 *)(D_801F8948 + 2));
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
    b = D_801F8944;
    D_801F8948 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a3 | v1;
}

void func_801ADFD4(void) {
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    s32 a1;
    s32 a0;
    s32 v1;
    u8 *b;

    a1 = *(s16 *)(D_801F8944 + 0x8C);
    if (a1 >= 0x100) { a1 = 0xFF; } else if (a1 < 0) { a1 = 0; }
    a0 = *(s16 *)(D_801F8944 + 0x8E);
    if (a0 >= 0x100) { a0 = 0xFF; } else if (a0 < 0) { a0 = 0; }
    v1 = *(s16 *)(D_801F8944 + 0x90);
    if (v1 >= 0x100) { v1 = 0xFF; } else if (v1 < 0) { v1 = 0; }
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    b = D_801F8944;
    D_801F8948 += 2;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

extern u8 *D_801F892C;
extern u8 *D_801F8944;
extern s32 D_801F8948;
extern u8 *D_801F892C__801AE0B0 __asm__("D_801F892C");
extern u8 *D_801F8944__801AE0B0 __asm__("D_801F8944");
extern s32 D_801F8948__801AE0B0 __asm__("D_801F8948");
void func_801AE0B0(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801F892C)\n\tlw $2,%%lo(D_801F892C)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801F8944)\n"
                     "\tlw $4,%%lo(D_801F8944)($2)\n"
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
                     "\tlw $3,%%lo(D_801F8944)($2)\n"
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
    D_801F8948__801AE0B0 += 2;
}

void func_801AE144(void) {
    extern s32 D_801F8948;
    extern u8 *D_801F8938;
    extern u8 *D_801F8944;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801F8948 + 2);
    D_801F8948 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801F8938;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801F8944 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801AE18C\nfunc_801AE18C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C118020\n\t.word 0x8E228948\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C038020\n\t.word 0x3C028020\n\t.word 0x24429894\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C658928\n\t.word 0x8E268948\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C038020\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C63892C\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C028020\n\t.word 0x0806B8AD\n\t.word 0x3C038020\n\t.L801AE23C:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E228948\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B8BB\n\t.word 0xAE228948\n\t.L801AE27C:\n\t.word 0x3C028020\n\t.word 0x84C30006\n\t.word 0x8C428944\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E228948\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B8BB\n\t.word 0xAE228948\n\t.L801AE2B4:\n\t.word 0x8C448928\n\t.word 0x8C638944\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C038020\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC628948\n\t.L801AE2EC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801AE304(void) {
}

void func_801AE30C(void) {
}

void func_801AE314(void) {
    extern u8 *D_801F892C;
    extern u8 *D_801F8944;
    extern u8 *D_801F8928;
    extern u8 *D_801F8938;
    extern s32 D_801F8948;
    extern u32 D_800E3D10;
    extern void func_801A20C4_p47(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");
    s32 new_var;
    u8 *angle;
    u8 *dst;
    u8 *ent;
    u32 t = D_800E3D10;
    s32 b0, b2, x, y, z;

    if (*(u16 *)(D_801F892C + 0x4A) >> 9) {
        angle = D_801F8944 + 0x8C;
    } else {
        angle = D_801F8944 + 0x94;
    }
    b0 = t & 0xFF;
    x = b0 - 0x80;
    b0 = (s32)(t & 0xFF00) >> 8;
    y = b0 - 0x80;
    b0 = (t >> 16) & 0xFF;
    b2 = b0;
    dst = D_801F8928;
    *(s32 *)(dst + 0xF0) = *(s16 *)(angle + 0) + x;
    *(s32 *)(dst + 0xF4) = *(s16 *)(angle + 2) + (new_var = y);
    z = b2 - 0x80;
    *(s32 *)(dst + 0xF8) = *(s16 *)(angle + 4) + z;
    func_801A20C4_p47(dst, y, b2, angle);
    ent = *(u8 **)(0x60 + D_801F8938 + (*(u8 *)(D_801F8944 + 0x1B) << 2));
    *(s32 *)(ent + 0x28) = *(s32 *)(D_801F8928 + 0xFC);
    D_801F8948 += 2;
}

void func_801AE3FC(void) {
    extern u8 *D_801F8928;
    extern void func_801A20C4(void);
    extern u8 D_800EF738[];
    u8 *tint;
    s32 a0;
    s32 a1;
    s32 i;

    *(s32 *)(D_801F8928 + 0xF0) = *(s16 *)(D_801F8944 + 0x94);
    *(s32 *)(D_801F8928 + 0xF4) = *(s16 *)(D_801F8944 + 0x96);
    *(s32 *)(D_801F8928 + 0xF8) = *(s16 *)(D_801F8944 + 0x98);
    func_801A20C4();
    a1 = *(s32 *)(D_801F8928 + 0xFC);
    a0 = *(s16 *)(D_801F8944 + 0x8C) * 0x10;
    if (a0 < 0) {
        a0 = 0;
    } else if (a0 > 0x1000) {
        a0 = 0x1000;
    }
    tint = D_800EF738;
    for (i = 4; i > 0; i--) {
        *(s16 *)(tint + 0x2) = a0;
        *(u32 *)(tint + 0x28) = a1;
        tint += 0x2C;
    }
    D_801DA3B8__b4 += 2;
}

void func_801AE4C4(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801F8948)\n"
                     "\tlw $5,%%lo(D_801F8948)($16)\n"
                     "\tlui $3,%%hi(D_801F8944)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801F8944)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x8020\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,-26476\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_801A1188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801F8948)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801F8948)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_801AE550(void) {
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801ABA64_Cursor;
extern u8 *D_801CCF7C__aba64__tba64 __asm__("D_801F8948");
extern u32 D_801CDEC8__aba64__tba64[] __asm__("D_801F9894");

void func_801AE558__impl(s32 arg0, u32 *arg1, u32 *arg2) __asm__("func_801AE558");
void func_801AE558__impl(s32 arg0, u32 *arg1, u32 *arg2) {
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


__asm__(".globl func_801AE5C4\nfunc_801AE5C4:\n\t.word 0x3C028020\n\t.word 0x90429810\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C108020\n\t.word 0x3C028020\n\t.word 0x8E038948\n\t.word 0x8C428930\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E028948\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B9BF\n\t.word 0xAE028948\n\t.L801AE634:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C028020\n\t.word 0x8E058948\n\t.word 0x8C428930\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C038020\n\t.word 0x246383C4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E028948\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B9BF\n\t.word 0xAE028948\n\t.L801AE698:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C108020\n\t.word 0x3C028020\n\t.word 0x8C428930\n\t.word 0x8E048948\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E028948\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B9BF\n\t.word 0xAE028948\n\t.L801AE6D0:\n\t.word 0x0C06BA3C\n\t.word 0x00000000\n\t.word 0x0806B9BF\n\t.word 0x00000000\n\t.L801AE6E0:\n\t.word 0x3C038020\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x8C63892C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AE6FC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AE97C();                                  /* extern */

void func_801AE710(void) {
    func_801AE97C();
}

__asm__(".globl func_801AE730\nfunc_801AE730:\n\t.word 0x3C028020\n\t.word 0x90429810\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06BA3C\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C038020\n\t.word 0x3C038020\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06BA5F\n\t.word 0xAC628948\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801AE774:\n\t.word 0x3C038020\n\t.L801AE778:\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x8C63892C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AE790:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801F8948;

void func_801AE7A0(void) {
    D_801F8948 += 8;
}

extern s32 D_801F8948;

void func_801AE7B8(void) {
    D_801F8948 += 6;
}

extern s32 D_801F8948;

void func_801AE7D0(void) {
    D_801F8948 += 0xA;
}

void func_801AE7E8(void) {
}

extern void func_801A1B14_b3(s16) __asm__("func_801A1B14");
extern s16 func_801A1B8C_b3(s16, u8 *) __asm__("func_801A1B8C");
extern u8 *D_801F8928_b3 __asm__("D_801F8928");
extern u8 *D_801F8944_b3 __asm__("D_801F8944");
extern u8 *D_801F8948_b3 __asm__("D_801F8948");

void func_801AE7F0(void) {
    s16 temp_s1;

    temp_s1 = *(s16 *)(D_801F8948_b3 + 2);
    if (temp_s1 != -1) {
        func_801A1B14_b3(temp_s1);
        *(u16 *)(D_801F8944_b3 + 0x92) = *(u16 *)(D_801F8928_b3 + 0xFC);
        *(u16 *)(D_801F8944_b3 + 0x9E) = *(u16 *)(D_801F8928_b3 + 0xF8);
        *(u16 *)(D_801F8944_b3 + 0x9A) = func_801A1B8C_b3(temp_s1, D_801F8944_b3);
    } else {
        *(u16 *)(D_801F8944_b3 + 0x92) = 0;
        *(u16 *)(D_801F8944_b3 + 0x9A) = 0;
        *(u16 *)(D_801F8944_b3 + 0x9E) = 0;
    }
    D_801F8948_b3 += 4;
}

void func_801AE898(void) {
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801F8944) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801F8948) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801F8948) + 0x4));
    D_801F8948 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801F8944) + 0x9A)) = temp_v1;
}

void func_801AE8C8(void) {
}

void func_801AE8D0(void) {
}

void func_801AE8D8(void) {
}

void func_801AE8E0(void) {
}

void func_801AE8E8(void) {
}

s32 func_801AE8F0(void) {
    extern s32 func_801A18F0(s32, s32);
    extern s32 func_801A19E4(s16);
    extern u8 *D_801F8928;
    extern u8 *D_801F892C;
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    s32 temp_v0;

    func_801A19E4(*(s16 *)(D_801F8948 + 2));
    temp_v0 = func_801A18F0(*(s32 *)(D_801F8928 + 0xF0),
                            *(s32 *)(D_801F8928 + 0xFC));
    if (temp_v0 == 0) {
        D_801F8948 = D_801F8948 + 4;
    } else {
        *(u16 *)(D_801F892C + 0x3E) = *(u16 *)(D_801F8944 + 0xC8);
    }
    return temp_v0;
}

s32 func_801AE97C(s32 arg0) {
    extern s32 func_801A18F0(s32, s32);
    extern void func_801A1AA8(s32);
    extern u8 *D_801F8928;
    extern u8 *D_801F892C;
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    extern u8 D_801F9810__ae97c __asm__("D_801F9810");
    if (D_801F9810__ae97c != 0) {
        *(s16 *)(D_801F892C + 0x3E) = *(u16 *)(D_801F8944 + 0xC8);
    } else {
        func_801A1AA8(*(s16 *)(D_801F8948 + 2));
        arg0 = func_801A18F0(*(s32 *)(D_801F8928 + 0xF0), *(s32 *)(D_801F8928 + 0xFC));
        if (arg0 == 0) {
            D_801F8948 += 4;
        } else {
            *(s16 *)(D_801F892C + 0x3E) = *(u16 *)(D_801F8944 + 0xC8);
        }
    }
    return arg0;
}

extern u8 *func_801A1324__aea1c(void) __asm__("func_801A1324");
extern s32 D_801F8AE8__aea1c[] __asm__("D_801F8AE8");
extern s32 D_801F8948__aea1c __asm__("D_801F8948");
extern void RotMatrix_aea1c(s32, void *) __asm__("RotMatrix");
extern void MulMatrix2_aea1c(void *, void *, void *) __asm__("MulMatrix2");

void func_801AEA1C(void) {
    u8 *v0 = func_801A1324__aea1c();
    s32 *a2;

    RotMatrix_aea1c((s32)(D_801F8944 + 0x94), v0);
    *(s32 *)(v0 + 0x14) = D_801F8AE8__aea1c[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801F8AE8__aea1c[1];
    a2[2] = D_801F8AE8__aea1c[2];
    MulMatrix2_aea1c((u8 *)D_801F8AE8__aea1c - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    D_801F8948__aea1c += 4;
}

void func_801AEAA0(void) {
    extern u8 *alloc_01AEAA0(void) __asm__("func_801A1324");
    extern void SetRotMatrix_01AEAA0(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix_01AEAA0(void *) __asm__("SetTransMatrix");
    extern void RotTrans_01AEAA0(void *, void *, void *) __asm__("RotTrans");
    extern u8 *D_801F8944;
    extern u8 *D_801F8928;
    extern u8 *D_801F8930_01AEAA0 __asm__("D_801F8930");
    extern s32 D_801F8948;
    extern u8 D_801F8AD4[];
    u8 *s0 = alloc_01AEAA0();

    SetRotMatrix_01AEAA0(D_801F8AD4);
    SetTransMatrix_01AEAA0(D_801F8AD4);
    RotTrans_01AEAA0(D_801F8944 + 0x94, s0 + 0x14, D_801F8928 + 0xF0);
    *(s32 *)(s0 + 0x00) = *(s32 *)(D_801F8AD4 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(D_801F8AD4 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(D_801F8AD4 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(D_801F8AD4 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(D_801F8AD4 + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)(D_801F8930_01AEAA0 + 0x02);
    D_801F8948 += 4;
}

void func_801AEB74(void) {
    extern u8 *func_801A1324__b8e261(void) __asm__("func_801A1324");
    extern void *func_801A1440__b8e261(void *, s32) __asm__("func_801A1440");
    extern u8 *D_801F892C__b8e261 __asm__("D_801F892C");
    extern u8 *D_801F8930__b8e261 __asm__("D_801F8930");
    extern u8 *D_801F8944__b8e261 __asm__("D_801F8944");
    extern s32 D_801F8948__b8e261 __asm__("D_801F8948");
    extern u8 D_801F8AD4__b8e261[] __asm__("D_801F8AD4");
    extern void *MulMatrix0__b8e261(void *, void *, void *) __asm__("MulMatrix0");
    u8 *s0 = func_801A1324__b8e261();
    s32 mode = *(u16 *)(D_801F892C__b8e261 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__b8e261(D_801F8944__b8e261 + 0x8C, mode);

    MulMatrix0__b8e261(D_801F8AD4__b8e261, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801F8944__b8e261 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801F8944__b8e261 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801F8944__b8e261 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801F8930__b8e261 + 0x2);
    D_801F8948__b8e261 += 4;
}

void func_801AEC2C(void) {
    extern void *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern u8 *D_801F8944;
    extern u8 *D_801F8928;
    extern u8 *D_801F892C;
    extern s32 D_801F8948;
    extern u8 D_801F8AD4[];
    void *s1 = func_801A1324();

    SetRotMatrix(D_801F8AD4);
    SetTransMatrix(D_801F8AD4);
    RotTrans(D_801F8944 + 0x94, (u8 *)s1 + 0x14, D_801F8928 + 0xF0);
    MulMatrix0(D_801F8AD4,
               func_801A1440(D_801F8944 + 0x8C, *(u16 *)((u8 *)D_801F892C + 0x4A) >> 12),
               s1);
    *(u16 *)((u8 *)s1 + 0x12) = 0;
    D_801F8948 += 4;
}

void func_801AECE0(void) {
    typedef struct { s16 m[3][3]; s32 t[3]; } LocalMatrix;
    extern void *func_801A1324(void);
    extern void *func_801A13B4__s(s16) __asm__("func_801A13B4");
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    LocalMatrix *temp_s1;
    LocalMatrix *temp_s3;
    s32 *temp_a0;
    LocalMatrix *m;

    temp_s1 = func_801A1324();
    temp_s3 = func_801A13B4__s(*(s16 *)((u8 *)D_801F8948 + 4));
    m = (LocalMatrix *)&D_801F8AD4;
    RotMatrix((s16 *)((u8 *)D_801F8944 + 0x8C), temp_s1);
    MulMatrix(temp_s1, m);
    MulMatrix(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801F8944 + 0x94);
    temp_a0 = temp_s1->t;
    *(s32 *)((u8 *)temp_a0 + 4) = *(s16 *)((u8 *)D_801F8944 + 0x96);
    *(s32 *)((u8 *)temp_a0 + 8) = *(s16 *)((u8 *)D_801F8944 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801F8948 += 6;
}

extern u8 *func_801A1324__u4(void) __asm__("func_801A1324");
extern void *func_801A1440__u4(void *, s32) __asm__("func_801A1440");
extern u8 *D_801F892C__u4 __asm__("D_801F892C");
extern u8 *D_801F8930__u4 __asm__("D_801F8930");
extern u8 *D_801F8944__u4 __asm__("D_801F8944");
extern s32 D_801F8948__u4 __asm__("D_801F8948");

void func_801AEDB4(void) {
    u8 *s0 = func_801A1324__u4();
    s32 mode = *(u16 *)(D_801F892C__u4 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__u4(D_801F8944__u4 + 0x8C, mode);

    *(s32 *)(s0 + 0x00) = *(s32 *)(v0 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(v0 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(v0 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(v0 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(v0 + 0x10);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801F8944__u4 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801F8944__u4 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801F8944__u4 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801F8930__u4 + 0x2);
    D_801F8948__u4 += 4;
}

void func_801AEE94(void) {
    extern u8 *func_801A1324(void);
    extern u8 D_801F8AD4[];
    extern u8 *D_801F8928;
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans__ee94(void *, void *, void *) __asm__("RotTrans");
    extern void RotMatrix(void *, void *);
    u8 *v0 = func_801A1324();

    SetRotMatrix((void *)D_801F8AD4);
    SetTransMatrix((void *)D_801F8AD4);
    RotTrans__ee94((void *)(D_801F8944 + 0x94), v0 + 0x14, (void *)(D_801F8928 + 0xF0));
    RotMatrix((void *)(D_801F8944 + 0x8C), v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801F8948 += 4;
}

extern s32 D_801F8948;

void func_801AEF24(void) {
    D_801F8948 += 4;
}

extern u8 *func_801A1324__aef3c(void) __asm__("func_801A1324");
extern u8 *D_801F892C__aef3c __asm__("D_801F892C");
extern u8 *D_801F8930__aef3c __asm__("D_801F8930");
extern s32 D_801F8948__aef3c __asm__("D_801F8948");
extern u8 D_801F8AD4__aef3c[] __asm__("D_801F8AD4");

void func_801AEF3C(void) {
    s16 id = *(s16 *)(D_801F8948__aef3c + 2);
    s32 newMatrix = func_801A11DC(id);
    u8 *m = func_801A1324__aef3c();
    s32 saved = (s32)D_801F8944;
    u8 *source;
    u8 *other;

    D_801F8944 = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801F8AD4__aef3c;
    } else {
        source = func_801A1324__aef3c();
    }
    D_801F8944 = (u8 *)saved;
    saved = *(s16 *)(D_801F8948__aef3c + 4);
    other = m;
    if (saved != 0) {
        other = D_801F8944 + saved;
    }
    CompMatrix((Family1Matrix *)source, (Family1Matrix *)other, (Family1Matrix *)m);
    if (*(u16 *)(D_801F892C__aef3c + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)((u8 *)D_801F8930__aef3c + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801F8948__aef3c += 6;
}

extern s32 func_801A11DC__af034(s16) __asm__("func_801A11DC");
extern s32 func_801A1324__af034(void) __asm__("func_801A1324");
extern void func_801A15C0__af034(s32 *, s32 *) __asm__("func_801A15C0");
extern s32 D_801F8948__af034 __asm__("D_801F8948");
extern s32 D_801F8944__af034 __asm__("D_801F8944");

void func_801AF034(void) {
    s32 v, prev;
    s32 *s0, *a0;
    s16 h4, h6;

    v = func_801A11DC__af034(*(s16 *)((u8 *)D_801F8948__af034 + 2));
    prev = D_801F8944__af034;
    D_801F8944__af034 = v;
    h4 = *(s16 *)((u8 *)D_801F8948__af034 + 4);
    if (h4 == 0) s0 = (s32 *)func_801A1324__af034(); else s0 = (s32 *)(v + h4);
    D_801F8944__af034 = prev;
    h6 = *(s16 *)((u8 *)D_801F8948__af034 + 6);
    if (h6 == 0) a0 = (s32 *)func_801A1324__af034(); else a0 = (s32 *)(prev + h6);
    func_801A15C0__af034(a0, s0);
    D_801F8948__af034 += 8;
}


void func_801AF0F0(void) {
    s32 v = *(s16 *)(D_801DA3B8__b4 + 2);
    D_801DA3B8__b4 += 4;
    *(u16 *)(D_801F8944 + 0x9C) = v;
}

extern u8 *D_801F8948__dcc __asm__("D_801F8948");
extern u8 *D_801F8944__dcc __asm__("D_801F8944");
extern u8 *D_801F892C__dcc __asm__("D_801F892C");
extern u8 D_801F8AD4__dcc[] __asm__("D_801F8AD4");
extern u8 *func_801A11DC__dcc(s16) __asm__("func_801A11DC");
extern u8 *func_801A1324__dcc(void) __asm__("func_801A1324");
extern void func_801A26E8__dcc(s16 *, s16 *, s32) __asm__("func_801A26E8");
extern void CompMatrix__dcc(void *, void *, void *) __asm__("CompMatrix");
void func_801AF114__impl(void) __asm__("func_801AF114");
void func_801AF114__impl(void) {
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801F8948__dcc + 2);
    if (id == 0) {
        var_s2 = D_801F8944__dcc;
    } else {
        var_s2 = (u8 *)func_801A11DC__dcc(id);
    }
    id = *(s16 *)(D_801F8948__dcc + 4);
    if (id == 0) {
        var_s1 = D_801F8944__dcc;
    } else {
        var_s1 = (u8 *)func_801A11DC__dcc(id);
    }
    var_s0 = (u8 *)func_801A1324__dcc();
    func_801A26E8__dcc((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801F892C__dcc + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix__dcc((void *)D_801F8AD4__dcc, (void *)var_s0, (void *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801F8948__dcc += 6;
}

extern void RotMatrix(void *, void *);
extern s32 MulMatrix0(void *, void *, void *);
extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern s32 RotTrans(void *, void *, void *);
extern u8 *D_801F8928;
extern u8 *D_801F8944;
extern s32 D_801F8948;
extern u8 D_801F8A94[];
extern u8 D_801F9514[];

void func_801AF258(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801F9514;
    s5 = &D_801F8944;
    s4 = &D_801F8928;
    s3 = &D_801F8948;
    s0 = D_801F8A94;
    s1 = *s4 + 0x20;
    s2 += *(s16 *)(*s3 + 2) << 5;
    RotMatrix(*s5 + 0x8C, s1);
    MulMatrix0(s0, s1, s2);
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    s2 += 0x14;
    s1 = *s4 + 0xF0;
    RotTrans(*s5 + 0x94, s2, s1);
    *(s16 *)(s2 - 2) = 0;
    D_801F8948 += 4;
}

void func_801AF334(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, s32);
    extern u8 *D_801F8944;
    extern u8 *D_801F8928;
    extern u8 *D_801F892C;
    extern u8 D_801F9514[];
    u8 *s1;
    u8 *s0;
    s1 = func_801A1324();
    s0 = D_801F9514;
    s0 += *(s16 *)(D_801F8948 + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    RotTrans(D_801F8944 + 0x94, s1 + 0x14, D_801F8928 + 0xF0);
    MulMatrix0(s0, func_801A1440(D_801F8944 + 0x8C, *(u16 *)(D_801F892C + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801F8948 += 6;
}

void func_801AF400(void) {
}

void func_801AF408(void) {
}

void func_801AF410(void) {
}

s32 func_801AF418__impl(void) __asm__("func_801AF418");
s32 func_801AF418__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	sw	$s0,16($sp)\n"
        "	lui	$s0,0x8020\n"
        "	lui	$v1,0x8020\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a3,$v1,-30076\n"
        "	lw	$a0,-30392($s0)\n"
        "	lh	$v1,-30076($v1)\n"
        "	lui	$a1,0x8020\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$ra,20($sp)\n"
        "	lh	$a2,2($a3)\n"
        "	lh	$v0,2($a0)\n"
        "	lw	$a1,-30396($a1)\n"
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
        "	lw	$v0,-30392($s0)\n"
        "	nop\n"
        "	addiu	$v0,$v0,8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,-30392($s0)\n"
        "	lw	$ra,20($sp)\n"
        "	lw	$s0,16($sp)\n"
        "	addiu	$sp,$sp,24\n"
        ".set reorder\n"
        : : : "memory");
}
__asm__(".set\treorder");

extern u8 *D_801F8948__a0 __asm__("D_801F8948");
extern u8 *D_801F8944__a0 __asm__("D_801F8944");
extern u8 *D_801F8928__a0 __asm__("D_801F8928");
extern void (*D_801B123C__a0[])(void) __asm__("D_801B123C");
extern void *func_801A11DC__a0(s32) __asm__("func_801A11DC");
extern void *func_801A1440__a0(void *, s16) __asm__("func_801A1440");
extern void SetRotMatrix__a0(void *) __asm__("SetRotMatrix");
extern void RotTrans__a0(void *, void *, void *) __asm__("RotTrans");

#define gte_ldtr_sv_a0(r0) __asm__ volatile( \
    "lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
    "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
    : : "r"(r0) : "at", "$2", "$3")

void func_801AF4A0(void) {
    u8 *s1 = D_801F8944__a0;
    u8 *v0 = func_801A11DC__a0(*(s16 *)(D_801F8948__a0 + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    KEEP_ALIVE(s1);
    D_801F8944__a0 = v0;
    s0 = func_801A11DC__a0(a0);
    SetRotMatrix__a0(func_801A1440__a0(s0 + 0x8C, *(s16 *)(D_801F8948__a0 + 4)));
    tr = s0 + 0x94;
    gte_ldtr_sv_a0(tr);
    RotTrans__a0(D_801F8944__a0 + 0x94, D_801F8928__a0 + 0xF0, D_801F8928__a0 + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(D_801F8928__a0 + 0xF0) << 16;
    t = *(s32 *)(D_801F8928__a0 + 0xF4);
    D_801F8944__a0 = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(D_801F8928__a0 + 0xF8) << 16;
    D_801B123C__a0[*(u8 *)(s1 + 0x18)]();
    D_801F8948__a0 += 6;
}

__asm__(".globl func_801AF5BC\nfunc_801AF5BC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C128020\n\t.word 0x8E42892C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x3C038020\n\t.word 0x9042001B\n\t.word 0x8C638938\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806BD95\n\t.word 0x24510040\n\t.L801AF624:\n\t.word 0x3C108020\n\t.word 0x8E028948\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801AF654:\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C038020\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC628948\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806BDB1\n\t.word 0x0004A900\n\t.L801AF6A0:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C028020\n\t.word 0x3C048020\n\t.word 0x8C438944\n\t.word 0x8C828948\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC828948\n\t.L801AF6C4:\n\t.word 0x1620002B\n\t.word 0x3C028020\n\t.word 0x3C038020\n\t.word 0x8C458928\n\t.word 0x8C629494\n\t.word 0x24709494\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C028020\n\t.word 0x8C438944\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801AF774:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C038020\n\t.word 0x8C63892C\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C028020\n\t.word 0x16400005\n\t.word 0x3C028020\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806BDF7\n\t.word 0x00408021\n\t.L801AF7D0:\n\t.word 0x8C428944\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801AF7DC:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C028020\n\t.word 0x8C438928\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806BE41\n\t.word 0xAE02001C\n\t.L801AF818:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C028020\n\t.word 0x8C428928\n\t.word 0x3C048020\n\t.word 0x8C4300F0\n\t.word 0x24848AD4\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806BE41\n\t.word 0xA6000012\n\t.L801AF86C:\n\t.word 0x8C448928\n\t.word 0x3C038020\n\t.word 0x8C8200F0\n\t.word 0x8C638944\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x2463123C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806BE41\n\t.word 0x00000000\n\t.L801AF8CC:\n\t.word 0x8E42892C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E028948\n\t.word 0x0806BE40\n\t.word 0x24420008\n\t.L801AF8F4:\n\t.word 0x8E028948\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AF900:\n\t.word 0xAE028948\n\t.L801AF904:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */


extern void func_800BC420__b10(void *) __asm__("func_800BC420");
extern void *func_801A21F8__b10(void *, s32, s32, void *) __asm__("func_801A21F8");
extern void SetRotMatrix__b10(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__b10(void *) __asm__("SetTransMatrix");
extern void RotTrans__b10(void *, void *, void *) __asm__("RotTrans");
extern void *D_801F8928__b10 __asm__("D_801F8928");
extern void *D_801F892C__b10 __asm__("D_801F892C");
extern s32 D_801F8938__b10 __asm__("D_801F8938");
extern s32 D_801F8948__b10 __asm__("D_801F8948");
extern void (*D_801B123C__b10[])(void *) __asm__("D_801B123C");

void func_801AF92C(void) {
    s32 var_s0;
    void *temp_s2;
    void *v;

    temp_s2 = *(void **)((u8 *)D_801F8938__b10 + *(u8 *)((u8 *)D_801F8944 + 0x1B) * 4 + 0x60);
    var_s0 = (s32)temp_s2 + 0x60;
    if (*(u16 *)((u8 *)D_801F892C__b10 + 0x4A) & 0x8000) {
        var_s0 = *(s32 *)((u8 *)temp_s2 + 0x78);
    }
    func_800BC420__b10((void *)var_s0);
    v = func_801A21F8__b10((void *)var_s0, *(s16 *)((u8 *)D_801F8948__b10 + 2), 0x1000, (u8 *)temp_s2 + 0x40);
    SetRotMatrix__b10(v);
    SetTransMatrix__b10(v);
    RotTrans__b10((u8 *)D_801F8944 + 0x94, (u8 *)D_801F8928__b10 + 0xF0, (u8 *)D_801F8928__b10 + 0xFC);
    *(s32 *)((u8 *)D_801F8944 + 0x5C) = *(s32 *)((u8 *)D_801F8928__b10 + 0xF0) << 16;
    *(s32 *)((u8 *)D_801F8944 + 0x60) = *(s32 *)((u8 *)D_801F8928__b10 + 0xF4) << 16;
    *(s32 *)((u8 *)D_801F8944 + 0x64) = *(s32 *)((u8 *)D_801F8928__b10 + 0xF8) << 16;
    D_801B123C__b10[*(u8 *)((u8 *)D_801F8944 + 0x18)](D_801F8944);
    D_801F8948__b10 += 4;
}



extern void (*D_801B123C__fa60[])(void *, s32) __asm__("D_801B123C");
extern u8 *D_801F8928;
extern u8 *D_801F8938;
extern u8 *D_801F8944;
extern s32 D_801F8948;
s32 func_800BC420(void *);
void *func_801A21F8(u8 *, s32, s32, void *);

void func_801AFA60(void) {
    s32 temp_s2;
    s32 var_a1;
    u8 temp_a1;
    u8 temp_s0;
    void *temp_s1;
    void (**jt)(void *, s32) = D_801B123C__fa60; // unused, but the compiled code only matches with it

    temp_s2 = *(s32 *)(D_801F8938 + *(u8 *)(D_801F8944 + 0x1B) * 4 + 0x60);
    temp_s1 = (void *)(temp_s2 + 0x60);
    func_800BC420(temp_s1);
    temp_s0 = **(u8 **)*(u8 **)((u8 *)temp_s1 + 4);
    var_a1 = func_801A16CC(temp_s0);
    if (var_a1 >= (s32)temp_s0) {
        var_a1 = temp_s0 - 1;
    }
    func_801A21F8(temp_s1, var_a1, 0x1000, temp_s2 + 0x40);
    *(s32 *)(D_801F8944 + 0x5C) = *(s32 *)(D_801F8928 + 0xF0) << 0x10;
    *(s32 *)(D_801F8944 + 0x60) = *(s32 *)(D_801F8928 + 0xF4) << 0x10;
    *(s32 *)(D_801F8944 + 0x64) = *(s32 *)(D_801F8928 + 0xF8) << 0x10;
    temp_a1 = *(u8 *)(D_801F8944 + 0x18);
    D_801B123C__fa60[temp_a1](D_801F8928, temp_a1);
    D_801F8948 += 2;
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AFB74_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801AFB74_B;

extern func_801AFB74_A *D_801F8944__a15f4_801AFB74 __asm__("D_801F8944");
extern func_801AFB74_B *D_801F8948__a15f4_801AFB74 __asm__("D_801F8948");
extern s32 func_801A16FC__a15f4_801AFB74(s32) __asm__("func_801A16FC");
extern void func_801A1188__a15f4_801AFB74(s32) __asm__("func_801A1188");

void func_801AFB74(void) {
    func_801AFB74_B *b = D_801F8948__a15f4_801AFB74;

    D_801F8944__a15f4_801AFB74->unkBC = 0;
    D_801F8944__a15f4_801AFB74->unkCC = D_801F8944__a15f4_801AFB74->unkCC & 0x02FFFFFF;
    D_801F8944__a15f4_801AFB74->unkD8 = func_801A16FC__a15f4_801AFB74(b->unk2);
    func_801A1188__a15f4_801AFB74(1);
    D_801F8948__a15f4_801AFB74 = (func_801AFB74_B *)((u8 *)D_801F8948__a15f4_801AFB74 + 4);
}

extern void func_801AFB74(void);
extern u8 *D_801F8944;
void func_801AFBF0(void) {
    func_801AFB74();
    D_801F8944[0x1C] = 0x2;
}

extern void func_801AFB74(void);
extern u8 *D_801F8944;
extern s32 D_801F8948;
void func_801AFC1C(void) {
    func_801AFB74();
    D_801F8944[0x1C] = 0x9;
    { s32 p2=D_801F8948; u8 *p1=D_801F8944; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801F8948=p2+0x2; }
}

typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AFC64_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_801AFC64_B;

extern func_801AFC64_A *D_801F8944__a16e4_801AFC64 __asm__("D_801F8944");
extern func_801AFC64_B *D_801F8948__a16e4_801AFC64 __asm__("D_801F8948");
extern s32 func_801A16FC__a16e4_801AFC64(s32) __asm__("func_801A16FC");
extern s32 func_801A1188__a16e4_801AFC64(s32) __asm__("func_801A1188");

void func_801AFC64(void) {
    s32 v;

    D_801F8944__a16e4_801AFC64->unkCC = (D_801F8944__a16e4_801AFC64->unkCC & 0x02000000) | 0x00808080;
    D_801F8944__a16e4_801AFC64->unkD8 = func_801A16FC__a16e4_801AFC64(D_801F8948__a16e4_801AFC64->unk4);
    v = D_801F8948__a16e4_801AFC64->unk6;
    D_801F8944__a16e4_801AFC64->unkBC = 0;
    D_801F8944__a16e4_801AFC64->unkB8 = v << 4;
    func_801A1188__a16e4_801AFC64(D_801F8948__a16e4_801AFC64->unk2);
    D_801F8948__a16e4_801AFC64 = (func_801AFC64_B *)((u8 *)D_801F8948__a16e4_801AFC64 + 8);
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AFCFC_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801AFCFC_B;
typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801AFCFC_C;

extern func_801AFCFC_A *D_801F8944__801afcfc __asm__("D_801F8944");
extern func_801AFCFC_B *D_801F8948__801afcfc __asm__("D_801F8948");
extern func_801AFCFC_C *D_801F892C__801afcfc __asm__("D_801F892C");
extern s32 func_801A16FC__801afcfc(s32) __asm__("func_801A16FC");
extern void func_801A1188__801afcfc(s32) __asm__("func_801A1188");

void func_801AFCFC(void) {
    func_801AFCFC_B *b = D_801F8948__801afcfc;
    s32 v;

    D_801F8944__801afcfc->unkBC = 0;
    D_801F8944__801afcfc->unkCC = D_801F8944__801afcfc->unkCC & 0x02FFFFFF;
    v = func_801A16FC__801afcfc(b->unk2);
    D_801F8944__801afcfc->unkD8 = v;
    func_801A1188__801afcfc(D_801F892C__801afcfc->unk4A >> 9);
    D_801F8948__801afcfc = (func_801AFCFC_B *)((u8 *)D_801F8948__801afcfc + 4);
}

void func_801AFD84(void) {
    s32 *dst = (s32 *)(D_801F8944 + 0xBC);
    s32 v = D_801DA3B8__b4;

    *dst = v + 2;
    D_801DA3B8__b4 = v + 8;
}

void func_801AFDA8(void) {
}

__asm__(".globl func_801AFDB0\nfunc_801AFDB0:\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021A42\n\t.word 0x10600005\n\t.word 0x24020002\n\t.word 0x10620015\n\t.word 0x3C028020\n\t.word 0x0806BFA3\n\t.word 0x00000000\n\t.L801AFDE8:\n\t.word 0x3C028020\n\t.word 0x3C038020\n\t.word 0x8C428944\n\t.word 0x3C108020\n\t.word 0x9042001B\n\t.word 0x8C638938\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E038948\n\t.word 0x8C440060\n\t.word 0x84650002\n\t.word 0x0C030AAC\n\t.word 0x00000000\n\t.word 0x8E028948\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806BFA3\n\t.word 0xAE028948\n\t.L801AFE30:\n\t.word 0x8C428944\n\t.word 0x3C038020\n\t.word 0x9042001B\n\t.word 0x8C638938\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x2442006C\n\t.word 0x90430006\n\t.word 0x90420007\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x3C038020\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806BFA2\n\t.word 0x00441021\n\t.L801AFE7C:\n\t.word 0x8C628948\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AFE88:\n\t.word 0xAC628948\n\t.L801AFE8C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

void func_801AFEA0(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801F8948");
extern void func_801A1188__td094__t1348(s32) __asm__("func_801A1188");
extern u8 *D_801CCF78__td094 __asm__("D_801F8944");

void func_801AFEA8__impl(void) __asm__("func_801AFEA8");
void func_801AFEA8__impl(void) {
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


extern void func_801AFEA8(void);
extern u8 *D_801F8944;
void func_801AFF10(void) {
    func_801AFEA8();
    D_801F8944[0x1C] = 0x3;
}

void func_801AFF3C(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801F8944)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801F8948)\n"
                     "\tlui $3,%%hi(D_801F892C)\n"
                     "\tlw $2,%%lo(D_801F8948)($16)\n"
                     "\tlw $4,%%lo(D_801F8944)($17)\n"
                     "\tlw $3,%%lo(D_801F892C)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_801A114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801F8944)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801F8948)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801F8948)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

extern void *func_801A11DC__y4(s16) __asm__("func_801A11DC");
extern void *func_801A114C__y4(s32) __asm__("func_801A114C");
extern s32 func_801A1674__y4(s16) __asm__("func_801A1674");

void func_801AFFB4(void) {
    extern u8 *D_801F892C;
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    s32 n;
    u8 *p;
    u8 *p2;
    s32 r;
    s32 newc;

    n = *(s16 *)(D_801F8948 + 2);
    *(s32 *)(D_801F8944 + 0xB8) = n;
    p = func_801A11DC__y4(n);
    func_801A114C__y4(D_801F892C[0x42]);
    p2 = D_801F8944;
    p2[0x1C] = 4;
    *(u32 *)(p2 + 0xCC) = (*(u32 *)(p2 + 0xCC) & 0x02000000) | 0x20000000;
    n = *(s16 *)(p + 0x8E);
    *(s32 *)(D_801F8944 + 0xBC) = func_801A1674__y4(n);
    *(s32 *)(D_801F8944 + 0xC0) = func_801A1674__y4(n);
    r = func_801A1674__y4(n);
    newc = D_801F8948 + 4;
    p2 = (u8 *)(D_801F8944 + 0xC4);
    *(s32 *)p2 = r;
    D_801F8948 = newc;
}

void func_801B007C(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801B007C_C0;
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    extern u8 *D_801F892C;
    extern void func_801A114C(s32);
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801F8944;
    u8 *src = (u8 *)D_801F8948;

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
    ((func_801B007C_C0 *) dst)->unkC0 = v0 | t1;
    D_801F8944[0x18] = 0;
    func_801A114C(*((u8 *) (D_801F892C + 0x42)));
    D_801F8948 += 0x10;
}

void func_801B0148(void) {
}

void func_801B0150(void) {
    s32 var_v1;

    var_v1 = (*(s16 *)((u8 *)(D_801F8948) + 0x2));
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    (*(u8 *)((u8 *)(D_801F8944) + 0xE1)) = (u8) var_v1;
    D_801F8948 += 4;
}

void func_801B0190(void) {
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    extern void SetFarColor(s16, s16, s16);
    extern void SetFogNear(s16, s16);
    u8 **pg = &D_801F8944;
    u8 *e = *pg;
    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801F8948 += 2;
}

void func_801B01F8(void) {
    extern u8 *D_801F8944;
    extern s32 D_801F8948;
    extern void SetFarColor(s16, s16, s16);
    extern void SetFogFar(s16, s16);
    u8 **pg = &D_801F8944;
    u8 *e = *pg;
    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801F8948 += 2;
}

void func_801B0260(void) {
    extern s32 D_801F8948;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801F8948;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801F8948 = d;
}

__asm__(".globl func_801B0278\nfunc_801B0278:\n\t.word 0x27BDFFE8\n\t.word 0x3C028020\n\t.word 0x8C438940\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C028020\n\t.word 0x8C438930\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C028020\n\t.word 0x8C4783C8\n\t.word 0x3C028020\n\t.word 0x244689D4\n\t.word 0x8CE8001C\n\t.word 0x3C028020\n\t.word 0x00E82021\n\t.word 0x24478954\n\t.word 0x2408FFFF\n\t.word 0x3C028020\n\t.word 0xAC640090\n\t.word 0xAC448944\n\t.L801B02D8:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C068020\n\t.word 0x8CC38938\n\t.word 0x3C028020\n\t.word 0xA0408954\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C028020\n\t.word 0xAC600040\n\t.word 0x8C448940\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C028020\n\t.word 0x3C048020\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0409810\n\t.word 0x3C028020\n\t.word 0x8C43892C\n\t.word 0x240200FF\n\t.word 0xA0829811\n\t.word 0x3C028020\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C428930\n\t.word 0x3C038020\n\t.word 0xA04000A2\n\t.word 0x8CC28938\n\t.word 0x246792D4\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801B038C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C028020\n\t.word 0x3C048020\n\t.word 0x8C838938\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C478944\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801B03BC:\n\t.word 0xACE00000\n\t.word 0x8C828938\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801B03DC:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C028020\n\t.word 0x8C428944\n\t.word 0x0C06C1B6\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C028020\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D028938\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801B0418:\n\t.word 0x8D038938\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C038020\n\t.word 0x3C028020\n\t.word 0x8C428930\n\t.word 0x8C638944\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801B0278();                                  /* extern */
extern s16 *D_801F8940;

void func_801B04A4(void) {
    *D_801F8940 = 1;
    func_801B0278();
}

__asm__(".globl func_801B04D0\nfunc_801B04D0:\n\t.word 0x3C028020\n\t.word 0x8C438930\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C108020\n\t.word 0x3C118020\n\t.word 0x8E138948\n\t.word 0x8E328944\n\t.word 0x24820001\n\t.word 0x0C06C09E\n\t.word 0xA06200D0\n\t.word 0x3C048020\n\t.word 0x02601021\n\t.word 0xAE138948\n\t.word 0xAE328944\n\t.word 0x86730002\n\t.word 0x8C83892C\n\t.word 0x00531021\n\t.word 0xAE028948\n\t.word 0xA0600044\n\t.word 0x8C82892C\n\t.word 0x0806C170\n\t.word 0xA440003E\n\t.L801B0550:\n\t.word 0x3C028020\n\t.word 0x24428954\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801B0560:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C028020\n\t.word 0x8C428940\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C028020\n\t.word 0x8C438944\n\t.word 0x3C028020\n\t.word 0xAC408948\n\t.word 0x3C028020\n\t.word 0x8C44892C\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C038020\n\t.word 0x8C638938\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801B05C0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

void func_801B05E0(void) {
    extern u8 *D_801F8938__fB05E0 __asm__("D_801F8938");
    extern u8 *D_801F8930__fB05E0 __asm__("D_801F8930");
    extern void func_801B06B8(void);
    s32 timer = *(s16 *)(D_801F8938__fB05E0 + 0x1A);

    if (timer > 0) {
        *(s16 *)(D_801F8938__fB05E0 + 0x1A) = timer - 1;
        return;
    }
    func_801B06B8();
    if (*(u32 *)(D_801F8930__fB05E0 + 0x70) != 0) {
        *(u32 *)(D_801F8930__fB05E0 + 0x74) = 0;
        *(u32 *)(D_801F8930__fB05E0 + 0x70) = 0;
    }
}

extern void func_801B06D8(u8);
extern u8 *D_801F8930__b0644 __asm__("D_801F8930");
extern u8 *D_801F8948__b0644 __asm__("D_801F8948");

void func_801B0644(void) {
    s32 v = *(u8 *)((u8 *)D_801F8930__b0644 + 0xD0);

    if ((u32)v >= (u32)*(u8 *)((u8 *)D_801F8930__b0644 + 0xD1)) {
        D_801F8948__b0644 += *(s16 *)((u8 *)D_801F8948__b0644 + 2);
        return;
    }
    *(u8 *)((u8 *)D_801F8930__b0644 + 0xD0) = (u8)(v + 1);
    func_801B06D8((u8)v);
    D_801F8948__b0644 += 4;
}

void func_801B06B8(void) {
    extern u8 *D_801F8940__b6b8 __asm__("D_801F8940");
    extern u8 *D_801F8938__b6b8 __asm__("D_801F8938");
    u8 *p74 = D_801F8940__b6b8;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801F8938__b6b8;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

__asm__(".globl func_801B06D8\nfunc_801B06D8:\n\t.word 0x3C028020\n\t.word 0x8C438930\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C038020\n\t.word 0x8C648938\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C648938\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C628938\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801B0740:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C098020\n\t.L801B0774:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D228938\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D228938\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801B07B0:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801B07BC:\n\t.word 0x3C038020\n\t.word 0x3C048020\n\t.word 0x8C828938\n\t.word 0x8C638944\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C828938\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801B07E4\nfunc_801B07E4:\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801B080C:\n\t.word 0x3C068020\n\t.word 0x8CC5892C\n\t.word 0x3C028020\n\t.word 0x90A30044\n\t.word 0x24428954\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C028020\n\t.L801B084C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C058020\n\t.word 0x3C028020\n\t.word 0x8CC4892C\n\t.word 0x8C438930\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA28944\n\t.word 0xA0800043\n\t.word 0x3C028020\n\t.L801B0880:\n\t.word 0x8C44892C\n\t.word 0x3C038020\n\t.word 0x90820043\n\t.word 0x8C658944\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C028020\n\t.word 0x04600016\n\t.word 0xAC438948\n\t.L801B08A8:\n\t.word 0x3C048020\n\t.word 0x8C83892C\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82892C\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C028020\n\t.L801B08E0:\n\t.word 0x8C43892C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806C203\n\t.word 0xA0620044\n\t.L801B08FC:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C118020\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806C22A\n\t.word 0xA464000C\n\t.L801B0930:\n\t.word 0x3C118020\n\t.L801B0934:\n\t.word 0x3C108020\n\t.word 0x8E228948\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E02892C\n\t.word 0x246315CC\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06892C\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C028020\n\t.word 0x90C30043\n\t.word 0x8C458944\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E238948\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806C22A\n\t.word 0xAC430000\n\t.L801B09C4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

void func_801B09DC(void) {
    extern u8 *D_801F892C;
    extern s32 D_801F8948;
    u16 v = *(u16 *)(D_801F892C + 0x4A);
    D_801F8948 += 2;
    *(u16 *)(D_801F892C + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801B0A08_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801B0A08_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801B0A08_Q;

extern func_801B0A08_P *D_801F892C__a0a08 __asm__("D_801F892C");
extern func_801B0A08_Q *D_801F8938__a0a08 __asm__("D_801F8938");
extern func_801B0A08_Z *D_801F8944__a0a08 __asm__("D_801F8944");
extern s32 D_801F8948;
extern u16 D_801F92D4_u16[] __asm__("D_801F92D4");
extern void func_801A1030(s32);
extern void func_801A10EC(s32);

void func_801B0A08(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801F892C__a0a08->f43 == 0) {
        D_801F8944__a0a08->f0 = 0;
        D_801F8944__a0a08->f4 = 0;
        D_801F8944__a0a08->f8 = 0;
        D_801F8944__a0a08->fC = 0;
        val = D_801F892C__a0a08->f42;
        func_801A1030(val);
        func_801A10EC(val);
        D_801F8938__a0a08->f18 = D_801F8938__a0a08->f18 - 1;
        table = D_801F92D4_u16;
        D_801F892C__a0a08->f3E = D_801F8944__a0a08->fC8;
        D_801F8948 = 0;
        D_801F892C__a0a08->f44 = D_801F892C__a0a08->f44 - 1;
        val = D_801F8944__a0a08->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801F8948 = 0;
        *(s16 *)&D_801F892C__a0a08->f3E = -0x8000;
    }
}

void func_801B0B04(void) {
    extern u8 *D_801F892C;
    extern s32 D_801F8948;
    extern s32 func_801A11DC(s16);
    extern void func_801B0A08(void);

    if (func_801A11DC(*(s16 *)((u8 *)D_801F8948 + 2)) == *(s32 *)((u8 *)D_801F8930 + 0x90)) {
        func_801B0A08();
    } else {
        *(u16 *)(D_801F892C + 0x3E) = 0x80;
    }
}

void func_801B0B68(void) {
}

void func_801B0B70(void) {
    extern s16 *D_801F8930;
    extern s32 D_801F8948;
    if (*(s16 *)D_801F8930 & 0x8000) {
        D_801F8948 += 4;
    } else {
        D_801F8948 += *(s16 *)(D_801F8948 + 2);
    }
}

void func_801B0BC8(void) {
    extern s16 *D_801F8930;
    extern s32 D_801F8948;
    if (*(s16 *)D_801F8930 & 0x8000) {
        D_801F8948 += *(s16 *)(D_801F8948 + 2);
    } else {
        D_801F8948 += 4;
    }
}

extern s32 D_801F8948;

void func_801B0C20(void) {
    D_801F8948 += 4;
}

void func_801B0C38(void) {
    extern s16 *D_801F8930;
    extern s32 D_801F8948;
    if (*(u16 *)D_801F8930 & 0x2000) {
        D_801F8948 += 4;
    } else {
        D_801F8948 += *(s16 *)(D_801F8948 + 2);
    }
}

extern s32 D_801F8948__801B0C90 __asm__("D_801F8948");
extern u8 *D_801F8944__801B0C90 __asm__("D_801F8944");
extern u8 *D_801F892C__801B0C90 __asm__("D_801F892C");
extern s32 func_801A16CC__801B0C90(s16) __asm__("func_801A16CC");
void func_801B0C90(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801F8948__801B0C90;
    v = func_801A16CC__801B0C90(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801F8944__801B0C90 + 0xC8);
    D_801F8948__801B0C90 = D_801F8948__801B0C90 + 4;
    if (r != 0) {
        *(s16 *)(D_801F892C__801B0C90 + 0x3E) = r;
    }
}

void func_801B0D04(void) {
    extern s32 D_801F8948;
    extern u8 *D_801F8938;
    extern u8 *D_801F8944;
    extern u8 *D_801F892C;
    s32 v = *(s16 *)(D_801F8948 + 2);
    u8 *t = D_801F8938;
    u8 i = *(u8 *)(D_801F8944 + 0x1B);
    v *= *(u8 *)(t + i + 0xCC);
    D_801F8948 += 4;
    *(u16 *)(D_801F892C + 0x3E) = v << 7;
}

void func_801B0D54(void) {
    extern u8 *D_801F8928, *D_801F8944;
    extern s32 D_801F8948;
    extern void func_801A1638(void);
    *(u32 *)(D_801F8928 + 0xF0) = *(u32 *)(D_801F8944 + 0xC4);
    func_801A1638();
    D_801F8948 += 2;
}

__asm__(".globl func_801B0D98\nfunc_801B0D98:\n\t.word 0x3C028020\n\t.word 0x8C42892C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801B0DB8:\n\t.word 0x3C068020\n\t.word 0x8CC5892C\n\t.word 0x3C028020\n\t.word 0x90A30044\n\t.word 0x24428954\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C028020\n\t.L801B0DF8:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C058020\n\t.word 0x3C028020\n\t.word 0x8CC4892C\n\t.word 0x8C438930\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA28944\n\t.word 0xA0800043\n\t.word 0x3C028020\n\t.L801B0E2C:\n\t.word 0x8C44892C\n\t.word 0x3C038020\n\t.word 0x90820043\n\t.word 0x8C658944\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C028020\n\t.word 0x1C600016\n\t.word 0xAC438948\n\t.L801B0E54:\n\t.word 0x3C048020\n\t.word 0x8C83892C\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82892C\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C028020\n\t.L801B0E8C:\n\t.word 0x8C43892C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806C36E\n\t.word 0xA0620044\n\t.L801B0EA8:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C118020\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806C395\n\t.word 0xA464000C\n\t.L801B0EDC:\n\t.word 0x3C118020\n\t.L801B0EE0:\n\t.word 0x3C108020\n\t.word 0x8E228948\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E02892C\n\t.word 0x246315CC\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06892C\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C028020\n\t.word 0x90C30043\n\t.word 0x8C458944\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E238948\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806C395\n\t.word 0xAC430000\n\t.L801B0F70:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801B0F88(void) {
    extern s16 * D_801F8930;
    (*(u16 *)((u8 *)((u8 *)D_801F8930) + 0xA0)) = 0x2C8;
}
