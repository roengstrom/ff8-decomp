/**
 * @file effect_204.c
 * @brief Alexander Summon (Holy Judgment)
 */
#include "common.h"
#include "psxsdk/inline_c.h"

extern void *func_801913B4(s32);
extern u8 *D_801B497C;

extern s32 D_801DA3B8__b4 __asm__("D_801B4980");
extern void (*D_801A1C48[])(void);
extern u8 D_801B584A__nw53_204 __asm__("D_801B584A");
extern u8 D_801B584C__nw53_204[] __asm__("D_801B584C");
extern void func_800BB024__nw53_204(u16 *, s32) __asm__("func_800BB024");
extern void func_800BB0DC__nw53_204(u16 *, s32) __asm__("func_800BB0DC");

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
        "	addiu	$v0,$v0,9464\n"
        "	lui	$v1,0x801b\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,17404($v1)\n"
        "	lui	$v0,0x801b\n"
        "	addiu	$v0,$v0,24780\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,17404\n"
        "	jal 0x0019008C\n"
        "	sw	$v0,4($v1)\n"
        "	jal 0x001A191C\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$s0,0x801b\n"
        "	jal 0x001A0E38\n"
        "	addiu	$s0,$s0,17388\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$a1,0x801b\n"
        "	addiu	$a1,$a1,17372\n"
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
    extern u8 *D_801B4968;
    func_80190184();
    *(u8 **)((u8 *)D_801B4968 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801B4968 + 0xBC) = 0;
    func_801900DC();
    func_80190234();
    func_80190214();
}


extern s16 *D_801B4968;

void func_801900DC(void) {
    *D_801B4968 = 0x5C00;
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
extern s16 *D_801B4968;

void func_80190120(void) {
    if (*D_801B4968 & 0x8000) {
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
    extern u8 *D_801B4960__init __asm__("D_801B4960");
    extern u8 *D_801B4964__init __asm__("D_801B4964");
    extern u32 D_801B4968__init __asm__("D_801B4968");
    extern u32 D_801B496C__init __asm__("D_801B496C");
    extern u32 D_801B4970__init __asm__("D_801B4970");
    extern u32 D_801B4974__init __asm__("D_801B4974");
    extern u32 D_801B4978__init __asm__("D_801B4978");
    extern s32 D_801A1C18[];
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801B4960__init = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801A1C18[2];
    D_801B4964__init = p;
    *(s32 *)(p + 8) = t1;
    D_801B4968__init = t1;
    t2 = D_801A1C18[3];
    *(s32 *)(p + 0xC) = t2;
    D_801B496C__init = t2;
    t3 = D_801A1C18[4];
    *(s32 *)(p + 0x10) = t3;
    D_801B4970__init = t3;
    t4 = D_801A1C18[5];
    *(s32 *)(p + 0x14) = t4;
    D_801B4974__init = t4;
    t5 = D_801A1C18[6];
    *(s32 *)(p + 0x18) = t5;
    D_801B4978__init = t5;
}



void func_80190214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_80190234\nfunc_80190234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0643CF\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24464A8C\n\t.word 0x24040007\n\t.L80190250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801B\n\t.word 0x34634000\n\t.word 0x8C444968\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801B\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C424964\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801B\n\t.word 0x8C434970\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801B\n\t.word 0x8C4743FC\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801A\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466197C\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62197C\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801B\n\t.word 0xA4434ABC\n\t.word 0x24424ABC\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801B\n\t.word 0x24424AAC\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801B\n\t.word 0xAC450008\n\t.word 0x3C02801B\n\t.word 0x247054CC\n\t.word 0x8C444960\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801903A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801B\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC54968\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801B\n\t.word 0x8C434974\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L80190488:\n\t.word 0x3C02801B\n\t.word 0x8C434978\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C424978\n\t.word 0x8CC54968\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801B\n\t.word 0xAC434A0C\n\t.word 0x8C840004\n\t.word 0x3C02801B\n\t.word 0xAC43498C\n\t.word 0xA0A000D0\n\t.word 0x8CC34968\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA0405848\n\t.word 0x240200FF\n\t.word 0xA0625849\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} func_80190500_State;

extern u8 D_801B564C[];
extern u8 D_801B570C[];
extern void SetGeomOffset(s32, s32);
extern void SetGeomScreen(s32);
extern void SetGraphDebug(s32);
extern void *SetDefDrawEnv(void *, s32, s32, s32, s32);
extern void *SetDefDispEnv(void *, s32, s32, s32, s32);

void func_80190500(void) {
    if (((func_80190500_State *)D_801B4968)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((func_80190500_State *)D_801B4968)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801B564C, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801B564C + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801B570C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801B570C + 0x14, 0, 0, 0x140, 0xE0);
        D_801B564C[0x74] = 1;
        D_801B564C[0x18] = 1;
        *(u16 *)(D_801B570C + 0x1E) = 8;
        *(u16 *)(D_801B570C + 0xA) = 8;
        *(u16 *)(D_801B570C + 0x22) = 0xE0;
        *(u16 *)(D_801B570C + 0xE) = 0xE0;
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
    extern func_80190608_State *D_801B4968__st __asm__("D_801B4968");
    extern func_80190608_Shorts D_801B4ABC;
    extern func_80190608_Longs D_801B4AAC;
    s32 control;
    s32 flags;

    flags = D_801B4968__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801B4968__st->unk40;
        if (control & 0x8000) {
            D_801B4ABC.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801B4ABC.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801B4ABC.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801B4ABC.unk0 += 0x20;
        }
        if (control & 4) {
            D_801B4ABC.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801B4ABC.unk4 += 0x20;
        }
        if (control & 1) {
            D_801B4AAC.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801B4AAC.unk8 += 0x20;
        }
    }
    flags = D_801B4968__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801B4968__st->unk40;
        if (control & 0x8000) {
            D_801B4AAC.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801B4AAC.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801B4AAC.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801B4AAC.unk4 += 0x100;
        }
        if (control & 1) {
            D_801B4AAC.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801B4AAC.unk8 += 0x100;
        }
        if (control & 4) {
            D_801B4AAC.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801B4AAC.unk8 += 0x10;
        }
    }
}

s32 func_80190850(void) {
    extern s16 * D_801B4968;
    return (*(u8 *)((u8 *)((u8 *)D_801B4968) + 0x61)) & 1;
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
extern func_80190868_S60 *D_801B4964__80190868 __asm__("D_801B4964");
extern func_80190868_S64 *D_801B4968__80190868 __asm__("D_801B4968");
extern func_80190868_Slot *volatile D_801B4980__80190868 __asm__("D_801B4980");
extern void func_800C4764(u8 *, s32, s32);

void func_80190868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_80190868_Slot *cur asm("v1");
    table = D_801B4968__80190868->unkC4;
    offset = (D_801B4964__80190868->unk4A >> 9) * 4;
    cur = D_801B4980__80190868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801B4980__80190868 = (func_80190868_Slot *)((u8 *)D_801B4980__80190868 + 4);
}

void func_801908D8(void) {
    extern u8 D_801B5848;
    extern u8 *D_801B4964;
    extern s16 *D_801B4968;
    extern s32 D_801B4980;
    extern u8 D_800F1B7C;
    extern u8 *D_801B497C;
    extern s32 func_80190B44(s32);
    extern void func_800C49A8(s32, s32, s32);
    s32 v;

    if (D_801B5848 != 0) goto block_2;
    {
        u8 **pp60 = &D_801B4964;
        u8 *p60;
        s32 p64;
        s32 a1val;

        v = func_80190B44(*(u16 *)(*pp60 + 0x4A) >> 9 & 0xF);
        p64 = (s32)D_801B4968;
        p60 = *pp60;
        a1val = p64 + 0xA3;
        if (*(u16 *)(p60 + 0x4A) & 0x8000) {
            D_800F1B7C = 0;
        }
        func_800C49A8(v, a1val, v);
        D_801B4980 += 2;
    }
    return;
block_2:
    *(s16 *)(D_801B4964 + 0x3E) = *(u16 *)(D_801B497C + 0xC8);
}


void func_8019098C(void) {
    extern s16 *D_801B4968;
    extern u8 *D_801B4964;
    extern s32 D_801B4980;

    if (*(u8 *)((u8 *)D_801B4968 + 0xA3) == 0) {
        *(u16 *)(D_801B4964 + 0x3E) = *(u16 *)(D_801B497C + 0xC8);
    } else {
        D_801B4980 += 2;
    }
}

extern s32 func_800C4A00(s32, s32, s32);

extern u8 * D_801B4964;
extern s32 D_801B4980;
void func_801909DC(void) {
    extern u8 *D_801B4964;
    extern s32 D_801B4980;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801B4964 + 0x4A) >> 9);
    D_801B4980 += 2;
}

void func_80190A20(void) {
    extern u8 *D_801B4964;
    extern s32 D_801B4980;
    s32 v = *(u16 *)(D_801B4964 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801B4980 += 0x2;
}

void func_80190A64(void) {
}

void func_80190A6C(void) {
}

void func_80190A74(void) {
    extern u8 *D_801B4964;
    extern s32 D_801B4980;
    extern void sndCmdC1(s32, s32, s32);

    s32 v = *(s16 *)(D_801B4980 + 2);
    if (*(u16 *)(D_801B4964 + 0x4A) & 0x8000) {
        sndCmdC1(0, v, 0);
    } else {
        func_8009B0F8(v);
    }
    D_801B4980 += 4;
}

void func_80190AD8(void) {
    extern u8 *D_801B4964;
    extern s32 D_801B4980;
    extern void sndDisableReverb(s32);
    extern void sndEnableReverb(s32);

    if (*(u16 *)(D_801B4964 + 0x4A) & 0x8000) {
        sndDisableReverb(2);
        sndDisableReverb(3);
    } else {
        sndEnableReverb(2);
        sndEnableReverb(3);
    }
    D_801B4980 += 2;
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

extern func_80190B44_State *D_801B4968__b44 __asm__("D_801B4968");
extern s32 D_801B43FC__b44[] __asm__("D_801B43FC");

s32 func_80190B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801B4968__b44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801B43FC__b44[value];
    base = p + ((func_80190B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_80190B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801B4968__b44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_80190BAC\nfunc_80190BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064061\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E034968\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801B\n\t.word 0x8C634964\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E024968\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801B\n\t.word 0x8C434974\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L80190C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E034968\n\t.word 0x08064314\n\t.word 0xA0620035\n\t.L80190C44:\n\t.word 0x8E024968\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L80190C50:\n\t.word 0x3C04801B\n\t.word 0x8C834964\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D4964\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801B\n\t.word 0xADA30038\n\t.word 0xAC4A4B0C\n\t.word 0x8D890004\n\t.word 0x244B4B0C\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801B\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801B\n\t.word 0xAD63001C\n\t.word 0x244B4ACC\n\t.word 0xAC4A4ACC\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E044968\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E024968\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801B\n\t.word 0x0C064182\n\t.word 0x00000000\n\t.L80190D98:\n\t.word 0x8E024968\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E024968\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0C06845E\n\t.word 0x00000000\n\t.word 0x0C064C87\n\t.word 0x00000000\n\t.word 0x0C0685CB\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.L80190DD8:\n\t.word 0x3C02801B\n\t.word 0x8C424974\n\t.word 0x8C634964\n\t.word 0xA4400004\n\t.word 0x0C06698B\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E024968\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C064085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801B\n\t.word 0x8C424978\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_80190E50(void) {
    func_80190214();
}

void func_80190E70(void) {
    extern s32 D_801A1BEC;
    extern void *D_801B4960;
    s32 *var_v1 = &D_801A1BEC;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_801B4960 + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = &D_801A1BEC;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_801B4960 + 0xF0);
            return;
        }
    }
}

void func_80190EF4(void) {
    extern u8 D_801A1BEC[];
    extern u8 *D_801B4960;
    u32 *p = (u32 *)D_801A1BEC;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801B4960 + 0xF0)) { *p = 0; return; } }
}

extern s32 D_801A1BEC;

void func_80190F3C(void) {
    s32 *p = &D_801A1BEC;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}

void func_80190F60(void) {
}

void func_80190F68(void) {
}

extern u8 * D_801B4960;
extern u8 * D_801B4964;
extern s32 D_801B4980;
extern void SystemError(s32, s32);

void func_80190F70(s32 arg0) {
    extern u8 *D_801B4960;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801B4960)[4]++;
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
    extern func_80190FB4_Base *D_801B4968__90fb4 __asm__("D_801B4968");
    extern func_80190FB4_SourceC *D_801B4978__90fb4 __asm__("D_801B4978");
    extern func_80190FB4_Source94 *D_801B4970__90fb4 __asm__("D_801B4970");
    func_80190FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_80190FB4_Entry *)((arg0 << 8) + D_801B4968__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801B4978__90fb4->unkC;
    entry->fields.unkCA = D_801B4978__90fb4->unkE;
    entry->fields.unk9A = D_801B4970__90fb4->unk1C;
}

extern u8 D_801B498C[];
extern s16 D_801B530C[];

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
    v0 = (s32)D_801B498C;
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
    v0 = (s32)D_801B530C;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801B4968;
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

extern u8 D_801B4A0C[];
extern u8 D_801B4A0C[];
extern void func_801910EC(s32 arg0);

void func_801910EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801B4A0C);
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


extern u8 D_801B4A0C[];
void func_8019114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801B4A0C;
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
    extern u8 *D_801B497C;
    extern u8 *D_801B4964;
    s32 i;
    u8 *base, *p;
    u8 c, c2;

    *(u8 *)(D_801B497C + 0x1C) = arg0;
    c = *(u8 *)(D_801B4964 + 0x42);
    i = 0;
    base = D_801B4A0C;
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
    extern func_801911DC_State *D_801B497C__11dc __asm__("D_801B497C");
    extern func_801911DC_Base *D_801B4968__11dc __asm__("D_801B4968");
    extern s8 D_801B498C__11dc[] __asm__("D_801B498C");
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
            var_a2 = D_801B497C__11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801B497C__11dc->unk16;
            goto block_14;
        }
        var_a3 = D_801B498C__11dc;
        target = D_801B497C__11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801911DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801B4968__11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801B498C__11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801B497C__11dc->unk1B;
    }
block_14:
    var_a3 = D_801B498C__11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801911DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801B4968__11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801911DC_Entry *)D_801B4968__11dc->unk90;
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
        "	lw	$v0,18812($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a1,$v1,21260\n"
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
        "	lw	$v0,18812($v0)\n"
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
        "	addiu	%1,$v0,19212\n"
        : "+r"(a0r), "+r"(v1r) : : "memory");
    return a0r + v1r;
}
__asm__(".set\treorder");

extern u8 *func_801911DC__913b4(s32) __asm__("func_801911DC");
extern u16 D_801B530C__913b4[] __asm__("D_801B530C");
extern u8 D_801B4B0C__913b4[] __asm__("D_801B4B0C");
__asm__(".globl D_8010A500__913b4\nD_8010A500__913b4 = 0x800FA500");
extern s16 D_8010A500__913b4;
void *func_801913B4(s32 arg0) {
    u8 *head = func_801911DC__913b4(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801B530C__913b4;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801B4B0C__913b4;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_8010A500__913b4;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_80191440\nfunc_80191440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x244554CC\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L80191488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801B\n\t.word 0x8EB04960\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L8019150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L80191520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191560:\n\t.word 0x8EA54960\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08064563\n\t.word 0x3C02801B\n\t.L80191574:\n\t.word 0x3C02801B\n\t.word 0x8C454960\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801B\n\t.L8019158C:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L80191598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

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

extern s16 * D_801B4968;
u8 * func_80191604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801B4968 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801B4968 + 0x74) = v + arg0;
    return (u8 *)(v);
}

void func_80191638(void) {
    extern u8 * D_801B4960;
    extern s16 * D_801B4968;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801B4968) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801B4960) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801B4968) + 0x74)) = var_v1;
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

extern func_801916FC_State *D_801B4968__916FC __asm__("D_801B4968");
extern u32 D_801B43FC__916FC[] __asm__("D_801B43FC");

u8 *func_801916FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = D_801B4968__916FC->unkAC + arg0;
    p = (u8 *)D_801B43FC__916FC[*p];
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

extern u8 *D_801B4960__91768 __asm__("D_801B4960");
extern u8 *D_801B4968__91768 __asm__("D_801B4968");

s32 *func_80191768(u32 arg0) {
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801B4968__91768 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801B43FC__916FC);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801B4960__91768 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}


void func_801917B8(s32 arg0) {
    extern u8 *D_801B497C__17b8 __asm__("D_801B497C");
    extern u8 *D_801B4960__17b8 __asm__("D_801B4960");
    register u8 *var_a1 asm("$5") = (u8 *)arg0;
    register u32 a3arg asm("$7");
    s32 *ret;
    register u32 idx asm("$16");
    register u32 off asm("$16");
    register u8 *p asm("$4");
    register u32 high asm("$4");
    register u16 v asm("$2");
    u32 fc;

    p = D_801B497C__17b8;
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
        var_a1 = D_801B4960__17b8;
        p50 = D_801B497C__17b8;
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
        hip60 = (u32)D_801B4960__17b8;
        do { tmpRet = (s32)ret; off = idx * 8; off += (u32)tmpRet; } while (0);
        p60 = (u8 *)hip60;
        p50 = D_801B497C__17b8;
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

extern u8 *D_801B4970;
extern u8 D_801B55CC[];
u8 *func_801918C4(void) {
    u8 *p = D_801B4970;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801B55CC;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801B4968;
extern void func_800BB024(s32,s32);
s32 func_801918F0(s32 x, s32 y) {
    u8 *p=(u8*)D_801B4968; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

s32 func_80191938__impl(void) __asm__("func_80191938");
s32 func_80191938__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$t1,$a0\n"
        "	lui	$t0,0x801b\n"
        "	lui	$a0,0x801b\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,21964\n"
        "	lw	$v1,18800($t0)\n"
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
        "	lw	$v0,18800($t0)\n"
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
    extern u32 D_801B43FC[];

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
    __asm__("lui $2, %%hi(D_801B4968)\n\t"
            "lui $3, %%hi(D_801B4960)\n\t"
            "lw $7, %%lo(D_801B4968)($2)\n\t"
            "lw $6, %%lo(D_801B4960)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801B43FC;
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
                "lui $2,%%hi(D_801B497C)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2,%%lo(D_801B497C)($2)\n\t"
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
} func_80191AA8_Entry;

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

void func_80191AA8(s32 arg0) {
    extern u32 D_801B43FC__91AA8[] __asm__("D_801B43FC");
    extern func_80191AA8_Dest *D_801B4960__91AA8 __asm__("D_801B4960");
    extern func_80191AA8_State *D_801B4968__91AA8 __asm__("D_801B4968");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801B4968__91AA8->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801B43FC__91AA8[temp_a3];
    temp_v1 = temp_v0 + ((func_80191AA8_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_80191AA8_Data *)temp_v0)->unk0;
    D_801B4960__91AA8->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801B4960__91AA8->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801B4968__91AA8->unk9C);
}

extern u8 *D_801B4968__80191B14 __asm__("D_801B4968");
extern u8 *D_801B4960__80191B14 __asm__("D_801B4960");
extern u8 *D_801B497C__80191B14 __asm__("D_801B497C");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
void func_80191B14(s16 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801B4968)\n"
                     "\tlw $2,%%lo(D_801B4968)($2)\n"
                     "\tlui $7,%%hi(D_801B4968)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801B4960)\n"
                     "\tlw $8,%%lo(D_801B4960)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801B497C)($7)\n"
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

typedef struct { u16 a; u16 b; u32 pad; } B5S_func_80191B8C_Pair;
s32 func_80191B8C(s32 arg0, u8 *arg1) {
    B5S_func_80191B8C_Pair *t = (B5S_func_80191B8C_Pair *)(*(u32 *)((u8 *)D_801B4968 + 0x9C));
    return ((t[arg0].a & 0x3F0) >> 4) | ((t[arg0].b & 0x1FF) << 6);
}

extern u8 *D_801B4960__c1f0c __asm__("D_801B4960");
extern void func_801919E4__c1f0c(void) __asm__("func_801919E4");
void func_80191BC4(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_801919E4__c1f0c();
    state = D_801B4960__c1f0c;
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

__asm__(".globl func_80191C64\nfunc_80191C64:\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L80191C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L80191CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L80191CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L80191CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L80191CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806473F\n\t.word 0x2404001F\n\t.L80191CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L80191CFC:\n\t.word 0x306203E0\n\t.L80191D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08064749\n\t.word 0x240503E0\n\t.L80191D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L80191D24:\n\t.word 0x30627C00\n\t.L80191D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08064753\n\t.word 0x24067C00\n\t.L80191D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L80191D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L80191D70:\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C064671\n\t.word 0x00000000\n\t.word 0x0806476D\n\t.word 0x00000000\n\t.L80191DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06464E\n\t.word 0x00000000\n\t.L80191DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

typedef union func_80191DC4_U4 { s32 w; u16 h[2]; u8 b[4]; } func_80191DC4_U4;
typedef struct {
    u8 pad_F0[240];
    func_80191DC4_U4 uF0;
    func_80191DC4_U4 uF4;
    u8 pad_FC[4];
    func_80191DC4_U4 uFC;
} func_80191DC4_State;

void func_80191DC4(void) {
    extern func_80191DC4_State *D_801B4960__1dc4 __asm__("D_801B4960");
    register u32 col asm("a2") = D_801B4960__1dc4->uF0.w;
    register s32 factor asm("v0") = D_801B4960__1dc4->uF4.w;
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
    temp_lo = gsrc * D_801B4960__1dc4->uF4.w;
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
    temp_lo = bsrc * D_801B4960__1dc4->uF4.w;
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
    D_801B4960__1dc4->uFC.w = r | g | b | col;
}

__asm__(".globl func_80191EE4\nfunc_80191EE4:\n\t.word 0x3C04801B\n\t.word 0x8C834960\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C834960\n\t.L80191F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L80191F24:\n\t.word 0x8C824960\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L80191F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647E1\n\t.word 0x240300FF\n\t.L80191F78:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L80191F84:\n\t.word 0x3C02801B\n\t.L80191F88:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80191FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647F4\n\t.word 0x240500FF\n\t.L80191FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L80191FD0:\n\t.word 0x3C02801B\n\t.L80191FD4:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80191FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064807\n\t.word 0x240400FF\n\t.L80192010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C424960\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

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

extern u8 *D_801B4960__920c4 __asm__("D_801B4960");
void func_801920C4__clone(void) __asm__("func_801920C4");
void func_801920C4__clone(void) {
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = *(s32 *)(D_801B4960__920c4 + 0xF0);
    if (var_a2 >= 0x100) { var_a2 = 0xFF; } else if (var_a2 < 0) { var_a2 = 0; }
    var_a1 = *(s32 *)(D_801B4960__920c4 + 0xF4);
    if (var_a1 >= 0x100) { var_a1 = 0xFF; } else if (var_a1 < 0) { var_a1 = 0; }
    var_v1 = *(s32 *)(D_801B4960__920c4 + 0xF8);
    if (var_v1 >= 0x100) { var_v1 = 0xFF; } else if (var_v1 < 0) { var_v1 = 0; }
    *(s32 *)(D_801B4960__920c4 + 0xF8) = var_v1;
    *(s32 *)(D_801B4960__920c4 + 0xF0) = var_a2;
    *(s32 *)(D_801B4960__920c4 + 0xF4) = var_a1;
    *(s32 *)(D_801B4960__920c4 + 0xFC) = var_a2 | (var_a1 << 8) | (var_v1 << 16);
}

void func_8019218C(void) {
}

s32 func_80192194(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 SquareRoot0(s32);
    extern s32 ratan2(s32, s32);
    extern u8 *D_801B4960;
    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);

    *(s32 *)(D_801B4960 + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

void *func_801921F8(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_G1_21F8 __asm__("D_801B4960");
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
extern u8 *D_801B4960;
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

    p = D_801B4960;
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
extern u8 *D_801C3BD4__t247c __asm__("D_801B4960");
s32 func_8019247C__impl(s16 *arg0, s32 arg1) __asm__("func_8019247C");
s32 func_8019247C__impl(s16 *arg0, s32 arg1) {
    extern s32 VectorNormal__t247c() __asm__("VectorNormal");
    u8 *m; u8 *a; s32 x; s32 y; s32 z; s32 result;
    m = D_801C3BD4__t247c + 0xD0;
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

s32 func_8019247C(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_80192628(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801B4960;
    s32 temp_v0;

    *(s32 *)(D_801B4960 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801B4960 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801B4960 + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_8019247C((s16 *)(D_801B4960 + 0xF0), arg2);
    *(s32 *)(D_801B4960 + 0xF0) = -arg0[0];
    *(s32 *)(D_801B4960 + 0xF4) = -arg0[1];
    *(s32 *)(D_801B4960 + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801B4960 + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_801926E8(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801B4960;
    extern s32 func_80192194(s32, s32, s32, s32);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801B4960 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801B4960 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801B4960 + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_80192194(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801B4960 + 0xF4) = ~*(s32 *)(D_801B4960 + 0xF4) + 1;
    }
    *(s32 *)(D_801B4960 + 0xF8) = ~*(s32 *)(D_801B4960 + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_80192194(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_8019247C((s16 *)(D_801B4960 + 0xF0), arg2);
    return var_s0;
}

void func_80192818(u8 *arg0, s32 arg1) {
    u8 *temp = D_801B584C__nw53_204 + ((D_801B584A__nw53_204 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)(arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)(arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)(arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)(arg0 + 6);
    func_800BB024__nw53_204((u16 *)temp, arg1);
    D_801B584A__nw53_204++;
}

void func_80192894(u8 *arg0, s32 arg1) {
    u8 *temp = D_801B584C__nw53_204 + ((D_801B584A__nw53_204 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)(arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)(arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)(arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)(arg0 + 6);
    func_800BB0DC__nw53_204((u16 *)temp, arg1);
    D_801B584A__nw53_204++;
}

void func_80192910(void *arg0, s32 arg1, s32 arg2) {
    extern u8 D_801B584A;
    extern u8 D_801B584C[];
    void func_800BB140(u16 *, s32, s32, void *);
    u8 *temp = D_801B584C + ((D_801B584A & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801B584A++;
}

void func_80192994(void) {
}


void *func_8019299C(void) {
    u8 *v0 = func_801913B4(*(u16 *)(D_801B497C + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B497C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801B497C + 0x94;
}


extern u8 *D_801D43E4__801B497Ch __asm__("D_801B497C");
extern u8 *D_801D43C8__801B4960h __asm__("D_801B4960");
void func_80192A48__clone(u8 * arg0) __asm__("func_80192A48");
void func_80192A48__clone(u8 * arg0) {
    extern void *func_801913B4(s32);
    extern void ScaleMatrix__2a48(void *, void *) __asm__("ScaleMatrix");
    u8 *v0 = func_801913B4(*(u16 *)(D_801D43E4__801B497Ch + 0x9C));
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801D43E4__801B497Ch + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801D43E4__801B497Ch;
        u8 *p = D_801D43C8__801B4960h;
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

void func_80192BB4(void) {
    extern u8 *D_801B4960;
    extern void ScaleMatrix(void *, void *);
    u8 *v0 = func_801913B4(*(u16 *)(D_801B497C + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B497C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *dst = D_801B4960 + 0xD0;
        u8 *p = D_801B4960;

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

__asm__(".globl D_801B497C__a2ce8\nD_801B497C__a2ce8 = 0x801B497C");
__asm__(".globl D_801B4A8C__a2ce8\nD_801B4A8C__a2ce8 = 0x801B4A8C");
__asm__(".globl D_801B4960__a2ce8\nD_801B4960__a2ce8 = 0x801B4960");
extern u8 *D_801B497C__a2ce8;
extern u8 *D_801B4960__a2ce8;
extern u8 D_801B4A8C__a2ce8[32];

void func_80192CE8(void) {
    register u8 *m asm("v0");
    register u8 *state asm("a1");
    register u8 *prim asm("s0");
    register u8 *src asm("a2");

    m = func_801913B4(*(u16 *)(D_801B497C__a2ce8 + 0x9C));
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801B4A8C__a2ce8);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    state = D_801B4960__a2ce8;
    prim = state + 0xE0;
    src = D_801B497C__a2ce8;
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
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_a0;
    u8 *temp_v0;

    temp_v0 = func_801913B4(*(u16 *)(D_801B497C + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801B4960 + 0xF4, D_801B4960 + 0xD4);
    *(s32 *)(D_801B4960 + 0xE0) = *(s32 *)(temp_v0 + 0x0);
    temp_a0 = D_801B4960 + 0xE0;
    *(s32 *)(temp_a0 + 0x4) = *(s32 *)(temp_v0 + 0x4);
    *(s32 *)(temp_a0 + 0x8) = *(s32 *)(temp_v0 + 0x8);
    *(s32 *)(temp_a0 + 0xC) = *(s32 *)(temp_v0 + 0xC);
    *(s32 *)(temp_a0 + 0x10) = *(s32 *)(temp_v0 + 0x10);
    *(s32 *)(D_801B4960 + 0xDC) = arg1;
    *(s32 *)(D_801B4960 + 0xD8) = arg1;
    *(s32 *)(D_801B4960 + 0xD4) = arg1;
    ScaleMatrix(temp_a0, D_801B4960 + 0xD4);
}

void func_80192F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801B4960;
    void func_80191440(s32, s32);
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_80191440(arg1, arg3);
    temp_v0 = func_801913B4(*(u16 *)(D_801B497C + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801B4960 + 0xF4, D_801B4960 + 0xC0);
    MulMatrix2(temp_v0, D_801B4960 + 0xE0);
    *(s32 *)(D_801B4960 + 0xC8) = arg2;
    *(s32 *)(D_801B4960 + 0xC4) = arg2;
    *(s32 *)(D_801B4960 + 0xC0) = arg2;
    ScaleMatrix(D_801B4960 + 0xE0, D_801B4960 + 0xC0);
    SetRotMatrix(D_801B4960 + 0xE0);
    SetTransMatrix(D_801B4960 + 0xE0);
}

extern u8 *func_801911DC__b12(void) __asm__("func_801911DC");
extern u8 *func_801913B4__b12(u16) __asm__("func_801913B4");


void func_80192FF4(void) {
    u8 *s0 = func_801911DC__b12();
    u8 *v0 = func_801913B4__b12(*(u16 *)(D_801B497C + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(s0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


extern u8 *D_801B4968__b9 __asm__("D_801B4968");
extern s32 *D_801B4984;

void func_801930A0(void) {
    u8 *d78 = D_801B497C;
    u8 *d5c = D_801B4960;
    u8 *d64 = D_801B4968__b9;
    s32 *temp_a1;
    s32 arg;
    u8 *v0;

    temp_a1 = *(s32 **)(d78 + 0xD8);
    D_801B4984 = temp_a1;
    *(s32 *)(d5c + 0x6C) = *temp_a1;
    *(s32 *)(d5c + 0x64) = *(s32 *)(d64 + 0x7C);
    arg = *(u16 *)(d78 + 0x9C);
    D_801B4984 = temp_a1 + 1;
    v0 = func_801913B4__b12(arg);
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B497C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

void func_80193184(void) {
    u8 *v0 = func_801913B4(*(u16 *)(D_801B497C + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    __asm__ volatile ("mtc2 $zero, $0; mtc2 $zero, $1");
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_8019321C\nfunc_8019321C:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L80193230:\n\t.word 0x3C06801B\n\t.word 0x8CC44964\n\t.word 0x3C02801B\n\t.word 0x90830044\n\t.word 0x2442498C\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801B\n\t.L80193270:\n\t.word 0x3102007F\n\t.word 0x3C05801B\n\t.word 0xA0820042\n\t.word 0x3C02801B\n\t.word 0x8CC34964\n\t.word 0x8C444968\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA4497C\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801932F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA4497C\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L8019333C:\n\t.word 0x8CA2497C\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801A\n\t.word 0x24631C48\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801933E4:\n\t.word 0x8C434964\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064C8C\n\t.word 0xA0620044\n\t.L80193400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80193410(void) {
    s16 *p = *(s16 **)0x801B497C;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193438(void) {
    s16 *p = *(s16 **)0x801B497C;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_80193460(void) {
    extern s32 func_801911DC(s16);
    extern u8 *D_801B497C;
    s32 ret;

    ret = func_801911DC(*(s16 *)(*(u8 **)(D_801B497C + 0xA0)));
    *(u16 *)(D_801B497C + 0x94) = *(u16 *)(ret + 0x94);
    *(u16 *)(D_801B497C + 0x96) = *(u16 *)(ret + 0x96);
    *(u16 *)(D_801B497C + 0x98) = *(u16 *)(ret + 0x98);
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
} func_801934C4_State;

extern func_801934C4_State *func_801911DC__801934C4(s16) __asm__("func_801911DC");
extern func_801934C4_State *D_801B497C__801934C4 __asm__("D_801B497C");

void func_801934C4(void) {
    func_801934C4_State *p;
    s32 a;
    s32 b;
    s32 c;

    p = func_801911DC__801934C4(*(s16 *)D_801B497C__801934C4->unkA0);
    a = D_801B497C__801934C4->unk5E;
    b = D_801B497C__801934C4->unk62;
    c = D_801B497C__801934C4->unk66;
    D_801B497C__801934C4->unk94 = p->unk94 + a;
    D_801B497C__801934C4->unk96 = p->unk96 + b;
    D_801B497C__801934C4->unk98 = p->unk98 + c;
}

__asm__(".globl func_80193540\nfunc_80193540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801B\n\t.word 0x8E02497C\n\t.word 0x8C634960\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L80193598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801B\n\t.word 0x8E04497C\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801A\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x8E03497C\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L80193658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin(s16);
extern s32 rcos(s16);
extern s32 func_801911DC(s16);

void func_80193688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801911DC(*(s16 *)(D_801B497C + 0xB0));
    angle = *(s16 *)(D_801B497C + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801B497C + 0x5C) >> 8);
    *(u16 *)(D_801B497C + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801B497C + 0x5C) >> 8);
    extra = *(s16 *)(D_801B497C + 0x62);
    *(u16 *)(D_801B497C + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801B497C + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_80193758(void) {
}

void func_80193760(void) {
}

void func_80193768(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801B497C + 0xA0);
    p = func_801911DC(*(s16 *)(slot + 0));
    q = func_801911DC(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801B497C + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B497C + 0x5e);
    *(u16 *)(D_801B497C + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801B497C + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B497C + 0x62);
    *(u16 *)(D_801B497C + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801B497C + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B497C + 0x66);
    *(u16 *)(D_801B497C + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_80193874(void) {
}

void func_8019387C(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_v0;
    u8 *p = D_801B497C;

    temp_a1 = *(s16 *)(p + 0x5E);
    temp_a2 = *(s16 *)(*(u32 *)(p + 0xA0));
    temp_v1 = *(u32 *)(*(u32 *)(*(u32 *)((*(u8 *)(p + 0x1B) << 2) + 0x60 + D_801B4970) + 0x64));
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
    s16 *p = *(s16 **)0x801B497C;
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

__asm__(".globl func_801939B8\nfunc_801939B8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E22497C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064679\n\t.word 0x3C12801B\n\t.word 0x8E444960\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E23497C\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C064631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E444960\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E424960\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C064631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E444960\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L80193AF8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_80193B18(void) {
}

void func_80193B20(void) {
}

void func_80193B28(void) {
}

void func_80193B30(void) {
}

void func_80193B38(void) {
}

void func_80193B40(void) {
}

void func_80193B48(void) {
}

void func_80193B50(void) {
}

void func_80193B58(void) {
}

void func_80193B60(void) {
}

void func_80193B68(void) {
}

void func_80193B70(void) {
}




void *func_80193B78(s16 arg0) {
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

__asm__(".globl func_80193C50\nfunc_80193C50:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C064581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064F84\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

s32 func_80193CE0(u8 *arg0) {
    extern s8 *D_801B4964__ce0 __asm__("D_801B4964");
    extern u8 *D_801B4960;
    extern void func_800BC420(u8 *anim);
    extern s32 func_800BCA3C(u8 *anim, u8 *state);
    extern void func_800BCF6C__ce0(u8 *anim, u8 *state, s16 frame) __asm__("func_800BCF6C");
    extern void func_800BD1B4(u8 *, u8 *) __asm__("func_800BD1B4");
    u8 *s1 = arg0 + 0x10;
    u8 *s2 = arg0 + 0x20;
    u16 v1;
    u16 v0;

    if (D_801B4964__ce0[0x45] == 0 && ((v1 = *(u16 *)(arg0 + 2)) & 1) == 0) {
        if (*(u16 *)arg0 != 0) {
            if (!(v1 & 2)) {
                if (func_800BCA3C(s1, s2) == 1) {
                    func_800BCF6C__ce0(s1, s2, *(u8 *)(arg0 + 9));
                }
                *(u16 *)arg0 = *(u16 *)arg0 + 1;
            } else {
                func_800BC420(s1);
            }
        }
    } else {
        func_800BC420(s1);
    }
    func_800BD1B4(s1, D_801B4960 + 0xE0);
    v0 = *(u16 *)arg0;
    if (v0 == 0) {
        *(u16 *)arg0 = v0 + 1;
    }
}

void func_80193DC4(s32 arg0) {
    extern void func_80192A48(u8 *);
    extern s32 func_80193CE0(u8 *);
    func_80192A48(arg0);
    *(u16 *)(arg0 + 2) &= 0xFFFD;
    func_80193CE0(arg0);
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

void func_80193E10(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

void func_80193E60(void) {
    extern u8 *D_801B497C;
    s32 r = func_80193B78(*(s16 *)(D_801B4980 + 0x2));
    *(s32 *)(D_801B497C + 0xBC) = r;
    func_80191188(3);
    D_801B4980 += 4;
}

void func_80193EB8(void) {
    extern u8 *D_801B4964;
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    s32 arg = *(s16 *)(D_801B4980 + 2);
    u16 mode = *(u16 *)(D_801B4964 + 0x4A) >> 12;
    u8 *ent = *(u8 **)(D_801B497C + 0xBC);
    u32 val;
    s32 next;

    switch (mode) {
    case 1:
        val = D_801B4980 + 2;
        *(u32 *)(ent + 0x7C) = val;
        val = *(u16 *)(ent + 2);
        next = D_801B4980 + 6;
        D_801B4980 = next;
        *(u16 *)(ent + 2) = val | 4;
        break;
    case 8:
        val = *(u16 *)(ent + 2);
        next = D_801B4980 + 4;
        D_801B4980 = next;
        *(u16 *)(ent + 2) = val | arg;
        break;
    case 0:
        arg = ~arg;
        val = *(u16 *)(ent + 2);
        next = D_801B4980 + 4;
        D_801B4980 = next;
        *(u16 *)(ent + 2) = val & arg;
        break;
    }
}

void func_80193F60(void) {
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    extern void func_80193DC4(s32);
    func_80193DC4(*(s32 *)((u8 *)D_801B497C + 0xBC));
    D_801B4980 += 2;
}

void func_80193F9C(void) {
}

__asm__(".globl func_80193FA4\nfunc_80193FA4:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C064A92\n\t.word 0xAFB00018\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C064F38\n\t.word 0x3C11801B\n\t.word 0x3C03801B\n\t.word 0x8E02497C\n\t.word 0x8E274968\n\t.word 0x8C634964\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E234968\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_8019402C(void) {
}

extern s32 D_801B4980;

void func_80194034(void) {
    D_801B4980 += 8;
}

void func_8019404C(void) {
}

void func_80194054(void) {
}

void func_8019405C(void) {
}

void func_80194064(void) {
}

void func_8019406C(void) {
}

__asm__(".globl func_80194074\nfunc_80194074:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801B\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C424968\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801940F0:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L80194194:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801941A8:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801941BC:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80194284:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L8019429C:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801942C0:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L8019438C:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801943A0:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801943B4:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801943C8:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L8019446C:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801944AC:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801944D0:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_80194514(void) {
}

void func_8019451C(void) {
}

void func_80194524(void) {
}

void func_8019452C(void) {
}

void func_80194534(void) {
}

void func_8019453C(void) {
}

typedef struct {
    u8 unk0[0x4C];
    u32 *unk4C;
} func_80194544_State;

extern func_80194544_State *D_801B4964__80194544 __asm__("D_801B4964");

void func_80194544(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801B4964__80194544->unk4C);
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

void func_801945A8(void) {
}

void func_801945B0(void) {
}

void func_801945B8(void) {
}

void func_801945C0(void) {
}

void func_801945C8(void) {
}

void func_801945D0(void) {
}

void func_801945D8(void) {
}

void func_801945E0(void) {
}

void func_801945E8(void) {
}

void func_801945F0(void) {
}

void func_801945F8(void) {
}

void func_80194600(void) {
}

void func_80194608(void) {
}

void func_80194610(void) {
}

void func_80194618(void) {
}

void func_80194620(void) {
}

__asm__(".globl func_80194628\nfunc_80194628:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x3C17801B\n\t.word 0x8EE5497C\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x144000A1\n\t.word 0x0040A821\n\t.word 0x8CB300B8\n\t.word 0x00000000\n\t.word 0x96710008\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x00912021\n\t.word 0x000420C0\n\t.word 0x0C064581\n\t.word 0x24840020\n\t.word 0x0040A821\n\t.word 0x8EE3497C\n\t.word 0x24020001\n\t.word 0xAC7500BC\n\t.word 0xA6B10002\n\t.word 0xA6A20000\n\t.word 0xA6A20004\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0xA6A20008\n\t.word 0x9662000A\n\t.word 0x00000000\n\t.word 0xA6A2000A\n\t.word 0x9662000C\n\t.word 0xA6A0000E\n\t.word 0xA6A2000C\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0xA6A20010\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x0C064477\n\t.word 0xA6A20006\n\t.word 0x3C11801B\n\t.word 0x8E234960\n\t.word 0x8EE7497C\n\t.word 0x0040B021\n\t.word 0xAC760098\n\t.word 0x84E80094\n\t.word 0x84F20096\n\t.word 0x84F00098\n\t.word 0x26B40020\n\t.word 0xA6A80020\n\t.word 0xA6920002\n\t.word 0xA6900004\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400011\n\t.word 0x02002821\n\t.word 0x01002021\n\t.word 0x84E60076\n\t.word 0x84E7007E\n\t.word 0x00863021\n\t.word 0x0C064865\n\t.word 0x02073821\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x8EE3497C\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x8466007A\n\t.word 0x8467007E\n\t.word 0x080651EA\n\t.word 0x02402021\n\t.L80194770:\n\t.word 0x01002021\n\t.word 0x86660002\n\t.word 0x86670006\n\t.word 0x00863021\n\t.word 0x0C064865\n\t.word 0x02073821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x86660004\n\t.word 0x86670006\n\t.L801947A8:\n\t.word 0x00863021\n\t.word 0x0C064865\n\t.word 0x00A73821\n\t.word 0x00409021\n\t.word 0x02402021\n\t.word 0x30820FFF\n\t.word 0xA602000E\n\t.word 0x0C00FB59\n\t.word 0xA682000E\n\t.word 0x8E234960\n\t.word 0x00000000\n\t.word 0xA46200D2\n\t.word 0x86920006\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E234960\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0xA46200D4\n\t.word 0x8E234960\n\t.word 0x00000000\n\t.word 0xA46200D0\n\t.word 0x3C04801B\n\t.word 0x3C10801B\n\t.word 0x8E064960\n\t.word 0x24844A8C\n\t.word 0x24C500D0\n\t.word 0x0C0649BA\n\t.word 0x24C600A0\n\t.word 0x8E044960\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x00002821\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0x02803021\n\t.word 0x84440090\n\t.word 0x0C0655E0\n\t.word 0x02203821\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400004\n\t.word 0x00009021\n\t.word 0x8E02497C\n\t.word 0x00000000\n\t.word 0x8452008C\n\t.L80194880:\n\t.word 0x00000000\n\t.word 0x02402821\n\t.word 0x3C02801B\n\t.word 0x26900048\n\t.word 0x8C42497C\n\t.word 0x02003021\n\t.word 0x84440090\n\t.word 0x0C0655E0\n\t.word 0x02203821\n\t.word 0x3C11801B\n\t.word 0x8E234960\n\t.word 0x00000000\n\t.word 0xAC740068\n\t.word 0xAC70006C\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E234960\n\t.word 0x08065326\n\t.word 0xAC62009C\n\t.L801948E8:\n\t.word 0x96A40006\n\t.word 0x0C064477\n\t.word 0x3C10801B\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x96A40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E044960\n\t.word 0x8C634964\n\t.word 0xAC82009C\n\t.word 0x80620045\n\t.word 0x00000000\n\t.word 0x144000DD\n\t.word 0x3C02801B\n\t.word 0x8EE2497C\n\t.word 0x00000000\n\t.word 0x8443008C\n\t.word 0x00000000\n\t.word 0x0461001C\n\t.word 0x2402FFFE\n\t.word 0x10620008\n\t.word 0x00000000\n\t.word 0x96A2000E\n\t.word 0x96A30002\n\t.word 0x24420001\n\t.word 0x3052FFFF\n\t.word 0x0243182A\n\t.word 0x106002C9\n\t.word 0xA6A2000E\n\t.L80194968:\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194984:\n\t.word 0x00001810\n\t.word 0x8E044960\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x8EE3497C\n\t.word 0x000210C0\n\t.word 0x8C6300BC\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x08065326\n\t.word 0xAC83006C\n\t.L801949B0:\n\t.word 0x96A20004\n\t.word 0x96A30002\n\t.word 0x24520001\n\t.word 0x96A20000\n\t.word 0x0243182A\n\t.word 0x24420001\n\t.word 0x10600002\n\t.word 0xA6A20000\n\t.word 0xA6B20004\n\t.L801949D4:\n\t.word 0x8EE5497C\n\t.word 0x00000000\n\t.word 0x8CB500BC\n\t.word 0x8E034960\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96B10002\n\t.word 0x00000000\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194A08:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194A20:\n\t.word 0x00003810\n\t.word 0x2652FFFF\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194A40:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194A58:\n\t.word 0x00003810\n\t.word 0x8C760098\n\t.word 0x26B40020\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC62006C\n\t.word 0x8C73006C\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC620068\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A20010\n\t.word 0x8C740068\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x24A40094\n\t.word 0x02802821\n\t.word 0x0C0655BB\n\t.word 0x02603021\n\t.word 0x8E034960\n\t.word 0x080652B5\n\t.word 0xAC620094\n\t.L80194AC4:\n\t.word 0x26C40094\n\t.word 0x02802821\n\t.word 0x0C065547\n\t.word 0x02603021\n\t.L80194AD4:\n\t.word 0x3C12801B\n\t.word 0x3C04801B\n\t.word 0x8E464960\n\t.word 0x24844A8C\n\t.word 0x24C500E0\n\t.word 0x0C0649BA\n\t.word 0x24C600A0\n\t.word 0x8E444960\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400024\n\t.word 0x02603021\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0x8E434960\n\t.word 0x84440090\n\t.word 0x8C650094\n\t.word 0x0C0655E0\n\t.word 0x02203821\n\t.word 0x00004021\n\t.word 0x26660004\n\t.word 0x8E02497C\n\t.word 0x86630000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x00839023\n\t.word 0x86630002\n\t.word 0x84440098\n\t.word 0x86620004\n\t.word 0x00A38823\n\t.word 0x00823823\n\t.L80194B78:\n\t.word 0x96620000\n\t.word 0x25080001\n\t.word 0x00521021\n\t.word 0xA6620000\n\t.word 0x26730008\n\t.word 0x94C2FFFE\n\t.word 0x94C30000\n\t.word 0x00511021\n\t.word 0x00671821\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.word 0x29020009\n\t.word 0x1440FFF3\n\t.word 0x24C60008\n\t.word 0x08065327\n\t.word 0x3C02801B\n\t.L80194BB8:\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0x00000000\n\t.word 0x84440090\n\t.word 0x8445008C\n\t.word 0x0C0655E0\n\t.word 0x02203821\n\t.word 0x86720000\n\t.word 0x8E03497C\n\t.word 0x00121400\n\t.word 0xA4720094\n\t.word 0xAC62005C\n\t.word 0x86710002\n\t.word 0x00000000\n\t.word 0x00111400\n\t.word 0xA4710096\n\t.word 0xAC620060\n\t.word 0x86670004\n\t.word 0x00000000\n\t.word 0x00071400\n\t.word 0xA4670098\n\t.word 0xAC620064\n\t.word 0x86C20094\n\t.word 0x00000000\n\t.word 0x00529023\n\t.word 0x02520018\n\t.word 0x86C20096\n\t.word 0x00009012\n\t.word 0x00518823\n\t.word 0x00000000\n\t.word 0x02310018\n\t.word 0x86C20098\n\t.word 0x00008812\n\t.word 0x00473823\n\t.word 0x00000000\n\t.word 0x00E70018\n\t.word 0x02512021\n\t.word 0x00003812\n\t.word 0x0C00FD29\n\t.word 0x00872021\n\t.word 0x86C3008E\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600006\n\t.word 0x00000000\n\t.word 0x8E03497C\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x08065325\n\t.word 0x34420001\n\t.L80194C80:\n\t.word 0x8E03497C\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x3042FFFE\n\t.L80194C94:\n\t.word 0xA462004A\n\t.L80194C98:\n\t.word 0x3C02801B\n\t.L80194C9C:\n\t.word 0x8C43497C\n\t.word 0x00000000\n\t.word 0x8C7500BC\n\t.word 0x00000000\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x8463008E\n\t.word 0x08065334\n\t.word 0x00000000\n\t.L80194CCC:\n\t.word 0x86C3008C\n\t.L80194CD0:\n\t.word 0x8C424960\n\t.word 0x00031900\n\t.word 0xAC430090\n\t.word 0x3C11801B\n\t.word 0x3C10801B\n\t.word 0x8E234960\n\t.word 0x8E024968\n\t.word 0x8C670090\n\t.word 0x8C76009C\n\t.word 0x8C420074\n\t.word 0x86C40094\n\t.word 0x86C80096\n\t.word 0x86C90098\n\t.word 0x86C5008C\n\t.word 0x86CA008E\n\t.word 0x86CB0090\n\t.word 0x24420100\n\t.word 0xAC620084\n\t.word 0x00403021\n\t.word 0x96A2000A\n\t.word 0x00084200\n\t.word 0x00882025\n\t.word 0x00094C00\n\t.word 0x00892025\n\t.word 0x3C080200\n\t.word 0x00882025\n\t.word 0x000A5200\n\t.word 0x00AA2825\n\t.word 0x000B5C00\n\t.word 0xAC6200F0\n\t.word 0x96A2000C\n\t.word 0x00AB2825\n\t.word 0xAC6200F4\n\t.word 0x96A20002\n\t.word 0x00A82825\n\t.word 0x0C06564F\n\t.word 0xAC6200F8\n\t.word 0x0C064C61\n\t.word 0x00009021\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194D88:\n\t.word 0x00002010\n\t.word 0x8E054968\n\t.word 0x02208021\n\t.word 0x3C03801B\n\t.word 0x8C63497C\n\t.word 0x8CB1007C\n\t.word 0x8C6300BC\n\t.word 0x000410C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x8E024960\n\t.word 0x0060A021\n\t.word 0xAC54006C\n\t.word 0x8CB30074\n\t.L80194DC8:\n\t.word 0x02802021\n\t.word 0x02602821\n\t.word 0x26940008\n\t.word 0x8E064960\n\t.word 0x26520001\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0xAE620004\n\t.word 0x2A420009\n\t.word 0x1440FFF5\n\t.word 0x26730008\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C454960\n\t.word 0x8C64497C\n\t.word 0xACA0007C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033800\n\t.word 0x00431025\n\t.word 0xACA20060\n\t.word 0x84820092\n\t.word 0x3C03E100\n\t.word 0x00431025\n\t.word 0xACA20064\n\t.word 0x96A30004\n\t.word 0x00000000\n\t.word 0xACA30088\n\t.word 0x96A2000E\n\t.word 0x8CB60084\n\t.word 0x10400005\n\t.word 0x00409021\n\t.word 0x001210C0\n\t.word 0x02C2B021\n\t.word 0x00721023\n\t.word 0xACA20088\n\t.L80194E60:\n\t.word 0x3C02801B\n\t.L80194E64:\n\t.word 0x8C454960\n\t.word 0x00000000\n\t.word 0x8CA3007C\n\t.word 0x8CA20088\n\t.word 0x24640001\n\t.word 0x0044102A\n\t.word 0x1440017E\n\t.word 0xACA4007C\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194EA0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194EB8:\n\t.word 0x00003810\n\t.word 0x00801021\n\t.word 0x3C03801B\n\t.word 0x8C63497C\n\t.word 0x30520001\n\t.word 0x8C6300BC\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x0060A021\n\t.word 0xACB40068\n\t.word 0x8C430074\n\t.word 0x001211C0\n\t.word 0x16400005\n\t.word 0x00629821\n\t.word 0x24620080\n\t.word 0xACA30070\n\t.word 0x080653C8\n\t.word 0xACA20074\n\t.L80194F14:\n\t.word 0x24620080\n\t.word 0xACA30074\n\t.word 0xACA20070\n\t.L80194F20:\n\t.word 0x00009021\n\t.L80194F24:\n\t.word 0x96810000\n\t.word 0x96820002\n\t.word 0x96830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA6E0000\n\t.word 0x26620004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26730008\n\t.word 0x26520001\n\t.word 0x2A420009\n\t.word 0x1440FFED\n\t.word 0x26940008\n\t.word 0x3C10801B\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0x8C730070\n\t.word 0x8C740074\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620018\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684000C\n\t.word 0x9682001C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662000C\n\t.word 0x9663001C\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620020\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840014\n\t.word 0x96820024\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620014\n\t.word 0x96630024\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E024960\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684001C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662001C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E024960\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620020\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840024\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620024\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820028\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620028\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620038\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684002C\n\t.word 0x9682003C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662002C\n\t.word 0x9663003C\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840034\n\t.word 0x96820044\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620034\n\t.word 0x96630044\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E024960\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620038\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684003C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662003C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E024960\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x26D60008\n\t.word 0xAE220028\n\t.word 0x96840044\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620044\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x08065399\n\t.word 0x3C02801B\n\t.L80195478:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0xAC51007C\n\t.L80195488:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE90 */

typedef struct { u8 unk0[0x4C]; u32 *unk4C; } func_8019B5BC_State;
extern func_8019B5BC_State *D_801B4964__801954B8 __asm__("D_801B4964");
void func_801954B8(s32 arg0, u32 *arg1) {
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
    p = (u32 *)((arg0 >> 6 << 2) + (u32)D_801B4964__801954B8->unk4C);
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

extern s32 func_80192194(s32, s32, s32, s32);
extern s16 func_8019565C(s16, s32, s16);
extern s32 rsin(s16);
extern s32 rcos(s16);

void func_8019551C(u8 *arg0, u8 *arg1, u8 *arg2) {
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

    *(s16 *)(arg2 + 6) = func_8019565C(*(s16 *)(arg1 + 6), func_80192194(s7, *(s16 *)(arg1 + 4), *(s16 *)arg0, s3), *(s16 *)(D_801B497C + 0x8E));
    v = func_8019565C(*(s16 *)(arg1 + 0xE), func_80192194(s2, s5, s4, s3), *(s16 *)(D_801B497C + 0x8E));
    *(s16 *)(arg2 + 0xE) = v;
    base = D_801B4960;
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

__asm__(".globl func_8019565C\nfunc_8019565C:\n\t.word 0x30840FFF\n\t.word 0x30A50FFF\n\t.word 0x00A01821\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L8019567C:\n\t.word 0x28420800\n\t.word 0x1440000D\n\t.word 0x00A01821\n\t.word 0x00861023\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801956A4:\n\t.word 0x28420800\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x080655B9\n\t.word 0x00602021\n\t.L801956B8:\n\t.word 0x00861021\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801956D4:\n\t.word 0x28420800\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00602021\n\t.L801956E4:\n\t.word 0x03E00008\n\t.word 0x30820FFF"); /* 0x90 */

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 pad;
} func_801956EC_Vector;

typedef struct {
    u8 pad0[0xE0];
    func_801956EC_Vector unkE0;
    u8 padE8[8];
    func_801956EC_Vector unkF0;
} func_801956EC_State;

extern s32 SquareRoot0(s32);
extern func_801956EC_State *D_801B4960__956EC __asm__("D_801B4960");

void func_801956EC(func_801956EC_Vector *arg0, func_801956EC_Vector *arg1) {
    s32 bx = arg1->unk0;
    s32 by = arg1->unk2;
    s32 x = arg0->unk0;
    s32 y = arg0->unk2;
    s32 z = arg0->unk4;
    s32 bz = arg1->unk4;
    s32 dx = x - bx;
    func_801956EC_Vector *from = &D_801B4960__956EC->unkF0;
    s32 dy = y - by;
    func_801956EC_Vector *delta = &D_801B4960__956EC->unkE0;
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

__asm__(".globl func_80195780\nfunc_80195780:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x3C16801B\n\t.word 0xAFB30024\n\t.word 0x8ED34960\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x96A80006\n\t.word 0x00A01821\n\t.word 0xA7A80010\n\t.word 0x96A8000E\n\t.word 0x267200F0\n\t.word 0x10E00003\n\t.word 0xA7A80012\n\t.word 0x00141027\n\t.word 0x24540001\n\t.L801957E0:\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x266600FC\n\t.word 0x0003B823\n\t.word 0xA66000F0\n\t.word 0xA6400002\n\t.word 0x0C010339\n\t.word 0xA6570004\n\t.word 0x02402021\n\t.word 0xA67400F0\n\t.word 0xA6400002\n\t.word 0xA6570004\n\t.word 0x8EC64960\n\t.word 0x26A50008\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x0014F023\n\t.word 0xA67E00F0\n\t.word 0x8EC64960\n\t.word 0x26A50010\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021240\n\t.word 0x04410002\n\t.word 0x02402021\n\t.word 0x24420FFF\n\t.L80195854:\n\t.word 0x00028303\n\t.word 0xA67000F0\n\t.word 0x8EC64960\n\t.word 0x26A50018\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x00108823\n\t.word 0xA67100F0\n\t.word 0x8EC64960\n\t.word 0x26A50020\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA66000F0\n\t.word 0xA6540002\n\t.word 0xA6570004\n\t.word 0x8EC64960\n\t.word 0x26A50028\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA65E0002\n\t.word 0x8EC64960\n\t.word 0x26A50030\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA6500002\n\t.word 0x8EC64960\n\t.word 0x26A50038\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA4910002\n\t.word 0x8EC64960\n\t.word 0x26A50040\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x97A80010\n\t.word 0x00000000\n\t.word 0xA6A80006\n\t.word 0x97A80012\n\t.word 0x00000000\n\t.word 0xA6A8000E\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

__asm__(".globl func_8019593C\nfunc_8019593C:\n\t.word 0x3C0B3A00\n\t.word 0x488B3000\n\t.word 0x00C04021\n\t.word 0x3C0602FF\n\t.word 0x3C02801B\n\t.word 0x34C6FFFF\n\t.word 0x00862024\n\t.word 0x3C033800\n\t.word 0x00832025\n\t.word 0x00A62824\n\t.word 0x00A32825\n\t.word 0x8C424960\n\t.word 0x2406003A\n\t.word 0x244A00E0\n\t.word 0x8C4700F0\n\t.word 0x244900E4\n\t.word 0xAC4400E0\n\t.word 0x10E00038\n\t.word 0xAC4500E4\n\t.word 0x24021000\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019599C:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801959B4:\n\t.word 0x00002812\n\t.word 0x18E0002A\n\t.word 0x00001821\n\t.word 0x25040007\n\t.L801959C4:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651821\n\t.L80195A64:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4400F4\n\t.word 0x8C4300F0\n\t.word 0x00000000\n\t.word 0x00833823\n\t.word 0x8C4300E0\n\t.word 0x8C4200E4\n\t.word 0x18E00006\n\t.word 0x00000000\n\t.L80195A90:\n\t.word 0xAD030000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L80195AA4:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00623823\n\t.word 0x10E0003A\n\t.word 0x3C02801B\n\t.word 0x24031000\n\t.word 0x00601021\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80195AE0:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80195AF8:\n\t.word 0x00002812\n\t.word 0x18E0002B\n\t.word 0x3C02801B\n\t.word 0x25040007\n\t.L80195B08:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651823\n\t.word 0x3C02801B\n\t.L80195BAC:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4700F8\n\t.word 0x00000000\n\t.word 0x18E00007\n\t.word 0x00000000\n\t.word 0x3C023A00\n\t.L80195BC8:\n\t.word 0xAD020000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L80195BDC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

void func_80195BE4(void) {
}

void func_80195BEC(void) {
}

__asm__(".globl func_80195BF4\nfunc_80195BF4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0x8EA2497C\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x3C16801B\n\t.word 0x0C064581\n\t.word 0x24040100\n\t.word 0x8EA3497C\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.word 0x3C16801B\n\t.L80195C48:\n\t.word 0x3C14801B\n\t.word 0x8EA2497C\n\t.word 0x8EC54960\n\t.word 0x8C4800B8\n\t.word 0x8E844968\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0xACA20060\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x85030002\n\t.word 0x24420001\n\t.word 0x30470001\n\t.word 0x00078040\n\t.word 0x02078021\n\t.word 0x001080C0\n\t.word 0x02078023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x02028021\n\t.word 0xACA30064\n\t.word 0x8C880074\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAD020008\n\t.word 0x8E02000C\n\t.word 0x3C0600E0\n\t.word 0xAD02000C\n\t.word 0x8E020010\n\t.word 0x34C60140\n\t.word 0xAD020010\n\t.word 0x8E020014\n\t.word 0x3C13801B\n\t.word 0xAD020014\n\t.word 0x8E020018\n\t.word 0x01002821\n\t.word 0xAD020018\n\t.word 0x8E624964\n\t.word 0x8EA4497C\n\t.word 0x80430041\n\t.word 0x8EC24960\n\t.word 0x8C9200BC\n\t.word 0x94420060\n\t.word 0x000319C0\n\t.word 0xA4A20008\n\t.word 0xA4A20000\n\t.word 0x8EC24960\n\t.word 0x02439021\n\t.word 0x94420064\n\t.word 0x02402021\n\t.word 0xA4A2000A\n\t.word 0xA4A20002\n\t.word 0x3C020100\n\t.word 0xACA60004\n\t.word 0x0C0126DE\n\t.word 0xACA20018\n\t.word 0x26510040\n\t.word 0x02202021\n\t.word 0x0C0126DE\n\t.word 0x02002821\n\t.word 0x8E624964\n\t.word 0x00000000\n\t.word 0x8C50004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x26040010\n\t.word 0x26044440\n\t.word 0x0C013561\n\t.word 0x02402821\n\t.word 0x8EC64960\n\t.word 0x8EA5497C\n\t.word 0x8CC40060\n\t.word 0x8CC30064\n\t.word 0x84A20092\n\t.word 0x308403C0\n\t.word 0x00042183\n\t.word 0x30630100\n\t.word 0x00031903\n\t.word 0x00833825\n\t.word 0x00E21025\n\t.word 0x8E834968\n\t.word 0x34420100\n\t.word 0xACC20080\n\t.word 0x84A2008C\n\t.word 0x84B40094\n\t.word 0x84B30096\n\t.word 0x8C72007C\n\t.word 0xACC20068\n\t.word 0x84A2008E\n\t.word 0x8CC30068\n\t.word 0xACC2006C\n\t.word 0x24027654\n\t.word 0x10620047\n\t.word 0x00008021\n\t.word 0x02C0A821\n\t.word 0x26510024\n\t.L80195DE4:\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x8C4200CC\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAE22FFE0\n\t.word 0x8EA34960\n\t.word 0x00000000\n\t.word 0x94620080\n\t.word 0x00000000\n\t.word 0xA622FFF2\n\t.word 0x8C620068\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00004812\n\t.word 0x00091180\n\t.word 0x00021203\n\t.word 0x00541021\n\t.word 0xA622FFF4\n\t.word 0xA622FFE4\n\t.word 0x8C620068\n\t.word 0x26100001\n\t.word 0x00500018\n\t.word 0xA633FFEE\n\t.word 0xA633FFE6\n\t.word 0x00004812\n\t.word 0x00091180\n\t.word 0x00021203\n\t.word 0x00541021\n\t.word 0xA622FFFC\n\t.word 0xA622FFEC\n\t.word 0x8C63006C\n\t.word 0x24020040\n\t.word 0xA622FFF0\n\t.word 0x2402E000\n\t.word 0xA622FFF8\n\t.word 0x2402E040\n\t.word 0xA620FFE8\n\t.word 0xA6220000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021140\n\t.word 0x00021203\n\t.word 0x3C03801B\n\t.word 0x8C634964\n\t.word 0x00531021\n\t.word 0xA622FFFE\n\t.word 0xA622FFF6\n\t.word 0x8C64004C\n\t.word 0x02402821\n\t.word 0x0C013561\n\t.word 0x24840008\n\t.word 0x8EA34960\n\t.word 0x26520028\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620080\n\t.word 0x2A020005\n\t.word 0x1440FFC1\n\t.word 0x26310028\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0xAC52007C\n\t.L80195EF4:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x32C */

__asm__(".globl func_80195F20\nfunc_80195F20:\n\t.word 0x27BDFFC0\n\t.word 0x3C02801B\n\t.word 0x8C46497C\n\t.word 0x3C02801B\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8CDE00B8\n\t.word 0x8C444960\n\t.word 0x87C20000\n\t.word 0x00000000\n\t.word 0xAC820060\n\t.word 0x87C20002\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x84C20094\n\t.word 0x00000000\n\t.word 0xAC820068\n\t.word 0x84C20096\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0xAC820070\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x3C0702FF\n\t.word 0xAC830074\n\t.word 0x9083006C\n\t.word 0x00004012\n\t.word 0x00081203\n\t.word 0xAC820078\n\t.word 0x8CC500CC\n\t.word 0x8C820068\n\t.word 0x34E7FFFF\n\t.word 0xAC830094\n\t.word 0x8C830060\n\t.word 0x3042003F\n\t.word 0xAC820090\n\t.word 0x8C820068\n\t.word 0x00A72824\n\t.word 0xAC85008C\n\t.word 0x84C50092\n\t.word 0x00621821\n\t.word 0x306303C0\n\t.word 0x8C820064\n\t.word 0x00031983\n\t.word 0x30420100\n\t.word 0x00021103\n\t.word 0x00623025\n\t.word 0x00C52825\n\t.word 0x8C860060\n\t.word 0x8C820068\n\t.word 0x8C830078\n\t.word 0x34A50100\n\t.word 0x00C23021\n\t.word 0x00C38823\n\t.word 0x30C6FFC0\n\t.word 0x3230FFC0\n\t.word 0x14D00003\n\t.word 0xAC850080\n\t.word 0x08065812\n\t.word 0x00A08821\n\t.L8019603C:\n\t.word 0x00D01023\n\t.word 0x00028983\n\t.word 0x00B18823\n\t.L80196048:\n\t.word 0x3C10801B\n\t.word 0x8E024960\n\t.word 0x0C009B3C\n\t.word 0xAC510084\n\t.word 0x8E024960\n\t.word 0x00000000\n\t.word 0x8C430068\n\t.word 0x8C420078\n\t.word 0x00000000\n\t.word 0x00623023\n\t.word 0x04C00005\n\t.word 0x30C2003F\n\t.word 0x30C6FFC0\n\t.word 0x00061027\n\t.word 0x08065829\n\t.word 0x24500001\n\t.L80196088:\n\t.word 0x14400003\n\t.word 0x00061027\n\t.word 0x24C60001\n\t.word 0x00061027\n\t.L80196098:\n\t.word 0x24460001\n\t.word 0x30C2FFC0\n\t.word 0x24500040\n\t.L801960A4:\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x00000000\n\t.word 0x8C680070\n\t.word 0x00000000\n\t.word 0xAFA80010\n\t.word 0x8C620074\n\t.word 0x00000000\n\t.word 0x00480018\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0xAC700088\n\t.word 0x8C5E0074\n\t.word 0x00008021\n\t.word 0x27D10090\n\t.word 0x00004012\n\t.word 0x00089203\n\t.L801960E8:\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x02002021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA7C20000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x02002021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA622FFA0\n\t.word 0x02420018\n\t.word 0x02002021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA622FFD0\n\t.word 0x02420018\n\t.word 0x27DE0002\n\t.word 0x26100100\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6220000\n\t.word 0x2A021001\n\t.word 0x1440FFE0\n\t.word 0x26310002\n\t.word 0x3C02801B\n\t.word 0x0040B021\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x8EC34960\n\t.word 0xAFA00010\n\t.word 0x8C53007C\n\t.word 0x8C5E0074\n\t.word 0x8C62008C\n\t.word 0x27D40002\n\t.word 0xAC6200F0\n\t.L80196198:\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x29020004\n\t.word 0x1040001B\n\t.word 0x02609021\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C62008C\n\t.word 0x3C083400\n\t.word 0xAE40001C\n\t.word 0xAE400010\n\t.word 0x00481025\n\t.word 0xAE420004\n\t.word 0x94620080\n\t.word 0x00000000\n\t.word 0xA642001A\n\t.word 0x8C620068\n\t.word 0x00000000\n\t.word 0x3046003F\n\t.word 0xA246000C\n\t.word 0x9282005E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA2420018\n\t.word 0x92820060\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0x080658A6\n\t.word 0xA2420024\n\t.L80196214:\n\t.word 0x29020008\n\t.word 0x10400045\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C62008C\n\t.word 0x3C083400\n\t.word 0xAE40001C\n\t.word 0xAE400010\n\t.word 0x00481025\n\t.word 0xAE420004\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA642001A\n\t.word 0x8C660068\n\t.word 0x90620088\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA242000C\n\t.word 0x8EC34960\n\t.word 0x9282005E\n\t.word 0x90630088\n\t.word 0x00461021\n\t.word 0x00621821\n\t.word 0xA2430018\n\t.word 0x8EC34960\n\t.word 0x92820060\n\t.word 0x90630088\n\t.word 0x00461021\n\t.word 0x00621821\n\t.word 0xA2430024\n\t.L80196298:\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x9046006C\n\t.word 0x00000000\n\t.word 0xA246000D\n\t.word 0x9282008E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA2420019\n\t.word 0x92820090\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA2420025\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C660068\n\t.word 0x00000000\n\t.word 0xA6460008\n\t.word 0x97C20000\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420014\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420020\n\t.word 0x8C66006C\n\t.word 0x00000000\n\t.word 0xA646000A\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420016\n\t.word 0x96820030\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0x08065B9E\n\t.word 0xA6420022\n\t.L80196330:\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x2902000C\n\t.word 0x1040015C\n\t.word 0x00000000\n\t.word 0x8EC44960\n\t.word 0x00000000\n\t.word 0x94820084\n\t.word 0x00000000\n\t.word 0xA662001A\n\t.word 0x8C860094\n\t.word 0x86820090\n\t.word 0x00000000\n\t.word 0x00C28021\n\t.word 0x06000023\n\t.word 0x02609021\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x8C82008C\n\t.word 0x3C083400\n\t.word 0xAE40001C\n\t.word 0xAE400010\n\t.word 0x00481025\n\t.word 0xAE420004\n\t.word 0x8C860068\n\t.word 0x00000000\n\t.word 0xA6460008\n\t.word 0x97C20000\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420014\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420020\n\t.word 0x8C86006C\n\t.word 0x00000000\n\t.word 0xA646000A\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420016\n\t.word 0x96820030\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420022\n\t.word 0x8C830068\n\t.word 0x8C820088\n\t.word 0x08065A56\n\t.word 0x00623021\n\t.L801963F8:\n\t.word 0x8682008E\n\t.word 0x00000000\n\t.word 0x00C28821\n\t.word 0x06200096\n\t.word 0x00000000\n\t.word 0x3402000C\n\t.word 0xA2620003\n\t.word 0x00D02823\n\t.word 0x00061200\n\t.word 0x0045001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019642C:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196444:\n\t.word 0x00002812\n\t.word 0x8C83008C\n\t.word 0x3C023C00\n\t.word 0xA2600025\n\t.word 0x00621825\n\t.word 0xAE630004\n\t.word 0x86910060\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80196478:\n\t.word 0x8EC34960\n\t.word 0x00028A03\n\t.word 0x90620068\n\t.word 0x90630088\n\t.word 0x00511021\n\t.word 0x00621821\n\t.word 0xA2630024\n\t.word 0x86820030\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801964B8:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00048A03\n\t.word 0x00511023\n\t.word 0xA6620022\n\t.word 0x86910000\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810003\n\t.word 0x00048A03\n\t.word 0x248400FF\n\t.word 0x00048A03\n\t.L801964F0:\n\t.word 0x94620068\n\t.word 0x24080100\n\t.word 0x00511021\n\t.word 0xA6620020\n\t.word 0x01051023\n\t.word 0x0C064771\n\t.word 0xAC6200F4\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C6200FC\n\t.word 0x00000000\n\t.word 0xAE62001C\n\t.word 0x8684008E\n\t.word 0x8C620094\n\t.word 0x86830090\n\t.word 0x00823021\n\t.word 0x00838823\n\t.word 0x00061200\n\t.word 0x0051001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196548:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196560:\n\t.word 0x00002812\n\t.word 0xA2600031\n\t.word 0xA2660019\n\t.word 0x86860060\n\t.word 0x8690005E\n\t.word 0x00000000\n\t.word 0x00D08823\n\t.word 0x02250018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80196590:\n\t.word 0x8EC34960\n\t.word 0x00028A03\n\t.word 0x8C620068\n\t.word 0x8C630088\n\t.word 0x02021021\n\t.word 0x00438021\n\t.word 0x02111021\n\t.word 0xA2620030\n\t.word 0xA2700018\n\t.word 0x8686002E\n\t.word 0x86820030\n\t.word 0x00000000\n\t.word 0x00C28823\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801965D8:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C62006C\n\t.word 0x00048A03\n\t.word 0x00C28021\n\t.word 0x02111023\n\t.word 0xA662002E\n\t.word 0xA6700016\n\t.word 0x86860000\n\t.word 0x87D00000\n\t.word 0x00000000\n\t.word 0x00D08823\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L8019661C:\n\t.word 0x8C620068\n\t.word 0x00048A03\n\t.word 0xAE600028\n\t.word 0xAE600010\n\t.word 0x02028021\n\t.word 0x02111021\n\t.word 0xA662002C\n\t.word 0xA6700014\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0xA262000D\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x90620068\n\t.word 0x90630088\n\t.word 0x08065B03\n\t.word 0x00431021\n\t.L80196660:\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x00D02823\n\t.word 0x0006AA00\n\t.word 0x02A5001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196680:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x16A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196698:\n\t.word 0x00002812\n\t.word 0x8C82008C\n\t.word 0x3C083400\n\t.word 0xA2600025\n\t.word 0x00481025\n\t.word 0xAE620004\n\t.word 0x86820060\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24500001\n\t.word 0x02050018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x24D70001\n\t.word 0x244200FF\n\t.L801966D4:\n\t.word 0x8EC34960\n\t.word 0x00028203\n\t.word 0x90620068\n\t.word 0x90630088\n\t.word 0x00501023\n\t.word 0x00621821\n\t.word 0xA2630024\n\t.word 0x86820030\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24500001\n\t.word 0x02050018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196714:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00048203\n\t.word 0x00501023\n\t.word 0xA6620022\n\t.word 0x86820000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24500001\n\t.word 0x02050018\n\t.word 0x00002012\n\t.word 0x04810003\n\t.word 0x00048203\n\t.word 0x248400FF\n\t.word 0x00048203\n\t.L80196754:\n\t.word 0x94620068\n\t.word 0x24080100\n\t.word 0x00501023\n\t.word 0xA6620020\n\t.word 0x01051023\n\t.word 0x0C064771\n\t.word 0xAC6200F4\n\t.word 0x00111027\n\t.word 0x00572821\n\t.word 0x02A5001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196788:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x16A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801967A0:\n\t.word 0x00002812\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x8C4200FC\n\t.word 0xA2600019\n\t.word 0xAE62001C\n\t.word 0x8682005E\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801967DC:\n\t.word 0x8EC34960\n\t.word 0x00028A03\n\t.word 0x90620068\n\t.word 0x90630088\n\t.word 0x00511023\n\t.word 0x00621821\n\t.word 0xA2630018\n\t.word 0x8682002E\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L8019681C:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00048A03\n\t.word 0x00511023\n\t.word 0xA6620016\n\t.word 0x87C20000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810003\n\t.word 0x00048A03\n\t.word 0x248400FF\n\t.word 0x00048A03\n\t.L8019685C:\n\t.word 0x94620068\n\t.word 0x24080100\n\t.word 0x00511023\n\t.word 0xA6620014\n\t.word 0x01051023\n\t.word 0x0C064771\n\t.word 0xAC6200F4\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C6200FC\n\t.word 0x00000000\n\t.word 0xAE620010\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0xA262000D\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x90620068\n\t.word 0x90630088\n\t.word 0x08065B94\n\t.word 0x00431021\n\t.L801968B0:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x94620080\n\t.word 0x00000000\n\t.word 0xA662001A\n\t.word 0x8C660094\n\t.word 0x8682008E\n\t.word 0x00000000\n\t.word 0x00C28821\n\t.word 0x06200038\n\t.word 0x02609021\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x8C62008C\n\t.word 0x3C083400\n\t.word 0xAE40001C\n\t.word 0xAE400010\n\t.word 0x00481025\n\t.word 0xAE420004\n\t.word 0x8C660068\n\t.word 0x00000000\n\t.word 0xA6460008\n\t.word 0x97C20000\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420014\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420020\n\t.word 0x8C66006C\n\t.word 0x00000000\n\t.word 0xA646000A\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420016\n\t.word 0x96820030\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420022\n\t.word 0x8C660090\n\t.L80196958:\n\t.word 0x00000000\n\t.word 0xA246000C\n\t.word 0x9282005E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA2420018\n\t.word 0x92820060\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA2420024\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x8C460094\n\t.word 0x00000000\n\t.word 0xA246000D\n\t.word 0x9282008E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA2420019\n\t.word 0x92820090\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0x08065B9E\n\t.word 0xA2420025\n\t.L801969B8:\n\t.word 0x86820090\n\t.word 0x00000000\n\t.word 0x00C28021\n\t.word 0x0600009B\n\t.word 0x00000000\n\t.word 0x3402000C\n\t.word 0xA2620003\n\t.word 0x00D12823\n\t.word 0x00061200\n\t.word 0x0045001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801969EC:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196A04:\n\t.word 0x00002812\n\t.word 0x8C63008C\n\t.word 0x3C023C00\n\t.word 0xA2600019\n\t.word 0x00621825\n\t.word 0xAE630004\n\t.word 0x8691005E\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196A38:\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x90420090\n\t.word 0x00048A03\n\t.word 0x00511021\n\t.word 0xA2620018\n\t.word 0x8682002E\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196A74:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00048A03\n\t.word 0x00511023\n\t.word 0xA6620016\n\t.word 0x87D10000\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810003\n\t.word 0x00048A03\n\t.word 0x248400FF\n\t.word 0x00048A03\n\t.L80196AAC:\n\t.word 0x94620068\n\t.word 0x24080100\n\t.word 0x00511021\n\t.word 0xA6620014\n\t.word 0x01051023\n\t.word 0x0C064771\n\t.word 0xAC6200F4\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C6200FC\n\t.word 0x00000000\n\t.word 0xAE620010\n\t.word 0x86840090\n\t.word 0x8C620094\n\t.word 0x8683008E\n\t.word 0x00823021\n\t.word 0x00838823\n\t.word 0x00061200\n\t.word 0x0051001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196B04:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196B1C:\n\t.word 0x00002812\n\t.word 0xA2600031\n\t.word 0xA2660025\n\t.word 0x86860060\n\t.word 0x8682005E\n\t.word 0x00000000\n\t.word 0x00C28823\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196B4C:\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x8C420090\n\t.word 0x00048A03\n\t.word 0x00C28021\n\t.word 0x02111023\n\t.word 0xA2620030\n\t.word 0xA2700024\n\t.word 0x86860030\n\t.word 0x8682002E\n\t.word 0x00000000\n\t.word 0x00C28823\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196B90:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C62006C\n\t.word 0x00048A03\n\t.word 0x00C28021\n\t.word 0x02111023\n\t.word 0xA662002E\n\t.word 0xA6700022\n\t.word 0x86860000\n\t.word 0x87C20000\n\t.word 0x00000000\n\t.word 0x00C28823\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196BD4:\n\t.word 0x8C620068\n\t.word 0x00048A03\n\t.word 0xAE600028\n\t.word 0xAE60001C\n\t.word 0x00C28021\n\t.word 0x02111023\n\t.word 0xA662002C\n\t.word 0xA6700020\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0xA262000D\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x90420090\n\t.L80196C0C:\n\t.word 0x00000000\n\t.word 0xA262000C\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00000000\n\t.word 0xA662000A\n\t.word 0x94620068\n\t.word 0x08065BA4\n\t.word 0xA6620008\n\t.L80196C34:\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x00D12823\n\t.word 0x0006AA00\n\t.word 0x02A5001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196C54:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x16A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196C6C:\n\t.word 0x00002812\n\t.word 0x8C62008C\n\t.word 0x3C083400\n\t.word 0xA2600019\n\t.word 0x00481025\n\t.word 0xAE620004\n\t.word 0x8691005E\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x24D70001\n\t.word 0x248400FF\n\t.L80196CA0:\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x90420090\n\t.word 0x00048A03\n\t.word 0x00511021\n\t.word 0xA2620018\n\t.word 0x8682002E\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196CDC:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00048A03\n\t.word 0x00511023\n\t.word 0xA6620016\n\t.word 0x87D10000\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810003\n\t.word 0x00048A03\n\t.word 0x248400FF\n\t.word 0x00048A03\n\t.L80196D14:\n\t.word 0x94620068\n\t.word 0x24080100\n\t.word 0x00511021\n\t.word 0xA6620014\n\t.word 0x01051023\n\t.word 0x0C064771\n\t.word 0xAC6200F4\n\t.word 0x00101027\n\t.word 0x00572821\n\t.word 0x02A5001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196D48:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x16A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196D60:\n\t.word 0x00002812\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x8C4200FC\n\t.word 0xA2600025\n\t.word 0xAE620010\n\t.word 0x86910060\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196D94:\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x90420090\n\t.word 0x00048A03\n\t.word 0x00511021\n\t.word 0xA2620024\n\t.word 0x86820030\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196DD0:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00048A03\n\t.word 0x00511023\n\t.word 0xA6620022\n\t.word 0x86910000\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810003\n\t.word 0x00048A03\n\t.word 0x248400FF\n\t.word 0x00048A03\n\t.L80196E08:\n\t.word 0x94620068\n\t.word 0x24080100\n\t.word 0x00511021\n\t.word 0xA6620020\n\t.word 0x01051023\n\t.word 0x0C064771\n\t.word 0xAC6200F4\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C6200FC\n\t.word 0x00000000\n\t.word 0xAE62001C\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0xA262000D\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x90420090\n\t.L80196E50:\n\t.word 0x00000000\n\t.word 0xA262000C\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00000000\n\t.word 0xA662000A\n\t.word 0x94620068\n\t.word 0x00000000\n\t.word 0xA6620008\n\t.L80196E78:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x02402821\n\t.word 0x8C44004C\n\t.word 0x08065BA9\n\t.word 0x24B30028\n\t.L80196E90:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x02602821\n\t.word 0x8C44004C\n\t.word 0x26730034\n\t.L80196EA4:\n\t.word 0x0C013561\n\t.word 0x24840008\n\t.word 0x26940002\n\t.word 0x8FA80010\n\t.word 0x27DE0002\n\t.word 0x25080001\n\t.word 0x29020010\n\t.word 0x1440FCB5\n\t.word 0xAFA80010\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0xAC53007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFEC */

void func_80196F0C(void) {
}

void func_80196F14(void) {
}

void func_80196F1C(void) {
}

void func_80196F24(void) {
}

void func_80196F2C(void) {
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    extern void func_80191188(s32);
    *(u8 *)(D_801B497C + 0x18) = 0;
    *(u16 *)(D_801B497C + 0x48) = 0;
    func_80191188(0x4);
    D_801B4980 += 2;
}

__asm__(".globl func_80196F70\nfunc_80196F70:\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L80196FA8:\n\t.word 0x3C02801B\n\t.word 0x8C474960\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L80196FDC:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L80196FE8:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L80197008:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L80197014:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L80197034:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L80197040:\n\t.word 0x00042200\n\t.word 0x3C13801B\n\t.word 0x8E624968\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801B\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E024964\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E024964\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E624968\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L80197158:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_80197178(void) {
}

void func_80197180(void) {
}

void func_80197188(void) {
}

void func_80197190(void) {
}

extern void *func_8019299C(void);
extern void func_80197424(s32);
extern u8 *D_801B4960;
extern u8 *D_801B497C;
void func_80197198(void) {
    u8 *p=D_801B4960, *q=D_801B497C;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_8019299C();
    func_80197424(0);
}

void func_801971E0(void) {
    extern void func_80192A48(void);
    u8 *p=D_801B4960, *q=D_801B497C;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    func_80192A48();
    func_80197424(0);
}

extern void func_80197424__f80197228(u8 *) __asm__("func_80197424");

void func_80197228(void) {
    void func_80192CE8(void);
    u8 **p5C;
    u8 **p78;
    s32 v;
    u8 *a0;

    p5C = &D_801B4960;
    p78 = &D_801B497C;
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
    func_80197424__f80197228(a0);
}

void func_801972B0(void) {
    extern u8 D_801B4B0C[];
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotMatrix(void *, void *);
    s32 MulMatrix2(void *, void *);
    u8 *rot;
    s32 value;

    SetRotMatrix(D_801B4B0C);
    SetTransMatrix(D_801B4B0C);
    gte_ldv0(D_801B497C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801B4960 + 0x20;
    RotMatrix(D_801B497C + 0x8C, rot);
    MulMatrix2(D_801B4B0C, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801B497C + 0xB8);
    *(s32 *)(D_801B4960 + 0x48) = value;
    *(s32 *)(D_801B4960 + 0x44) = value;
    *(s32 *)(D_801B4960 + 0x40) = value;
    *(s32 *)(D_801B4960 + 0x4C) = *(s32 *)(D_801B497C + 0xBC);
    func_80197424(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_80197394_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_80197394_Dst;

extern func_80197394_Src *D_801B497C__80197394 __asm__("D_801B497C");
extern func_80197394_Dst *D_801B4960__80197394 __asm__("D_801B4960");
extern void func_80192F20__80197394(void *, void *, s32, s32) __asm__("func_80192F20");
extern void func_80197424__80197394(s32) __asm__("func_80197424");

void func_80197394(void) {
    func_80197394_Src *s = D_801B497C__80197394;
    u8 *q = (u8 *)D_801B4960__80197394 + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_80192F20__80197394(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801B4960__80197394->unk48 = 0;
    D_801B4960__80197394->unk44 = 0;
    D_801B4960__80197394->unk40 = 0;
    D_801B4960__80197394->unk4C = D_801B497C__80197394->unkBC;
    func_80197424__80197394(0);
}

void func_8019741C(void) {
}

__asm__(".globl func_80197424\nfunc_80197424:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C474968\n\t.word 0x8E844960\n\t.word 0x8C65497C\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801B\n\t.word 0x8CA300CC\n\t.word 0x8C424964\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0645BF\n\t.word 0x00409021\n\t.word 0x8E844960\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801B\n\t.word 0x8CE74960\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L80197618:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L8019769C:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E834960\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801976E4:\n\t.word 0x85840000\n\t.word 0x8DA24960\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80197714:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA64960\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L8019774C:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80197780:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801977A8:\n\t.word 0x1260003F\n\t.word 0x3C02801B\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801977FC:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08065E07\n\t.word 0xA4A4FFFE\n\t.L80197818:\n\t.word 0xA4A3FFFE\n\t.L8019781C:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08065E2A\n\t.word 0x3C02801B\n\t.L8019784C:\n\t.word 0x19200016\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L8019785C:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08065E1F\n\t.word 0xA4A4FFFE\n\t.L80197878:\n\t.word 0xA4A3FFFE\n\t.L8019787C:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801978A4:\n\t.word 0x3C02801B\n\t.L801978A8:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801B\n\t.word 0x8CE74960\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80197918:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065E5C\n\t.word 0x004E1020\n\t.L80197964:\n\t.word 0x08065E5C\n\t.word 0x01C01021\n\t.L8019796C:\n\t.word 0x00021083\n\t.L80197970:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08065ED9\n\t.word 0x3C02801B\n\t.L80197990:\n\t.word 0x3C07801B\n\t.word 0x8CE74960\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801979C0:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065E87\n\t.word 0x35080002\n\t.L80197A18:\n\t.word 0x35080008\n\t.L80197A1C:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065E8F\n\t.word 0x35080001\n\t.L80197A38:\n\t.word 0x35080004\n\t.L80197A3C:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065E9A\n\t.word 0x004E1020\n\t.L80197A5C:\n\t.word 0x08065E9A\n\t.word 0x01C01021\n\t.L80197A64:\n\t.word 0x00021083\n\t.L80197A68:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08065ED9\n\t.word 0x3C02801B\n\t.L80197A80:\n\t.word 0x3C07801B\n\t.word 0x8CE74960\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80197ABC:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065ED2\n\t.word 0x004E1020\n\t.L80197B3C:\n\t.word 0x08065ED2\n\t.word 0x01C01021\n\t.L80197B44:\n\t.word 0x00021083\n\t.L80197B48:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801B\n\t.L80197B64:\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801B\n\t.word 0x8C444960\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801B\n\t.word 0x8CE74960\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L80197BC0:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L80197BE8:\n\t.word 0x3C10801B\n\t.word 0x8E044960\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801B\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24421D80\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L80197C68:\n\t.word 0x10400002\n\t.word 0x3C03801A\n\t.word 0x24A50028\n\t.L80197C74:\n\t.word 0x24631C90\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08065EFA\n\t.word 0xAC62006C\n\t.L80197CA4:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x8C634968\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_80197CE0(void) {
}

void func_80197CE8(void) {
}

void func_80197CF0(void) {
}

void func_80197CF8(void) {
}

void func_80197D00(void) {
}

void func_80197D08(void) {
}

void func_80197D10(void) {
}

__asm__(".globl func_80197D18\nfunc_80197D18:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06622D\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF4960\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80197D60:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L80197DC0:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L80197EB8:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

void func_80197EDC(void) {
}

__asm__(".globl func_80197EE4\nfunc_80197EE4:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06622D\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF4960\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80197F2C:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L80197F8C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801980B4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801980D8(void) {
}

void func_801980E0(void) {
}

void func_801980E8(void) {
}

void func_801980F0(void) {
}

void func_801980F8(void) {
}

void func_80198100(void) {
}

void func_80198108(void) {
}

__asm__(".globl func_80198110\nfunc_80198110:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06622D\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF4960\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80198158:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801981C8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801982CC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801982F0\nfunc_801982F0:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06622D\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF4960\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80198338:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801983A8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801984AC:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801984D4\nfunc_801984D4:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06622D\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF4960\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019851C:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L8019858C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801986DC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_80198700(void) {
}

__asm__(".globl func_80198708\nfunc_80198708:\n\t.word 0x3C0F801B\n\t.word 0x8DEF4960\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.L80198724:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x95260006\n\t.word 0x95470006\n\t.word 0x95680006\n\t.word 0x00C73024\n\t.word 0x00C83024\n\t.word 0x14C00047\n\t.word 0x00000000\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400036\n\t.word 0x00000000\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x00000000\n\t.word 0x00EA3825\n\t.word 0x8DC60004\n\t.word 0x8DC80008\n\t.word 0xACA70004\n\t.word 0xACA60010\n\t.word 0xACA8001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80198874:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFAA\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

void func_8019888C(void) {
}

void func_80198894(void) {
}

void func_8019889C(void) {
}

void func_801988A4(void) {
}

void func_801988AC(void) {
}

extern u8 *D_801B4960;
extern void SetLightMatrix(void *);
extern void SetColorMatrix(void *);
extern void SetBackColor(s32, s32, s32);

void func_801988B4(s32 arg0) {
    *(s32 *)(D_801B4960 + 0xE0) = 0x1000;
    *(s32 *)(D_801B4960 + 0xE4) = 0x10000000;
    *(s32 *)(D_801B4960 + 0xE8) = 0;
    *(s32 *)(D_801B4960 + 0xEC) = 0x1000;
    *(s32 *)(D_801B4960 + 0xF0) = 0;
    SetLightMatrix(D_801B4960 + 0xE0);

    *(s32 *)(D_801B4960 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801B4960 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801B4960 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801B4960 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801B4960 + 0xE0) = 0x10001000;
    *(s32 *)(D_801B4960 + 0xE4) = 0x1000;
    gte_ldv0(D_801B4960 + 0xE0);
}

void func_80198974(void) {
}

void func_8019897C(void) {
}

void func_80198984(void) {
}

void func_8019898C(void) {
}

void func_80198994(void) {
}

void func_8019899C(void) {
}

void func_801989A4(void) {
}

void func_801989AC(void) {
}

void func_801989B4(void) {
}

void func_801989BC(void) {
}

void func_801989C4(void) {
}

void func_801989CC(void) {
}

void func_801989D4(void) {
}

void func_801989DC(void) {
}

void func_801989E4(void) {
}

void func_801989EC(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801B497C;
    extern u8 D_801B54CC;
    u8 *p;
    u8 *base;

    p = D_801B497C;
    base = &D_801B54CC;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

void ScaleMatrix(void *, void *);
void SetRotMatrix(void *);
extern u8 D_801B54CC;
extern void func_8019E3E8__w0alias(u8 *, u8 *, s32) __asm__("func_8019E3E8");

void func_80198A28(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = &D_801B54CC;
    base += (*(u8 *)(D_801B497C + 0xDE) & 3) << 5;
    dst = D_801B4960 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801B497C + 0xB8) << 4;
    *(s32 *)(D_801B4960 + 0xF8) = scale;
    *(s32 *)(D_801B4960 + 0xF4) = scale;
    *(s32 *)(D_801B4960 + 0xF0) = scale;
    ScaleMatrix((void *)dst, (void *)(D_801B4960 + 0xF0));
    SetRotMatrix((void *)dst);
}

void func_80198AD0(void) {
}

void func_80198AD8(void) {
}

void func_80198AE0(void) {
}

extern u8 *D_801B4960;
extern u8 *D_801B497C;
extern void *RotMatrix(void *, void *, void *);
extern s32 MulMatrix2(void *, void *);
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_80198AE8(void) {
    u8 *temp_s2 = D_801B4960;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801913B4(*(u16 *)(D_801B497C + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801B4960;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801B497C + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801B497C + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801B497C + 0x90);
    RotMatrix(temp_a0, temp_s1, D_801B497C);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_80198BA4(void) {
    void *func_80191440(u8 *, s32, u8 *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801B4960;
    temp_v0 = func_801913B4(*(u16 *)(D_801B497C + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801B497C + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801B497C + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801B497C + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801B497C + 0x90);
    temp_v0_2 = func_80191440(temp_a0, 1, D_801B497C);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

extern void RotMatrix__w2alias(void *, void *) __asm__("RotMatrix");

void func_80198C58(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801B497C;
    q = D_801B4960;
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
    v = (s32)(&D_801B54CC + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix__w2alias(a0, s0);
    MulMatrix2((void *)v, s0);
    ScaleMatrix(s0, q + 0xD0);
    SetRotMatrix(s0);
}

__asm__(".globl func_80198D10\nfunc_80198D10:\n\t.word 0x3C07801B\n\t.word 0x8CE24964\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801B\n\t.word 0x3C02801B\n\t.word 0x8C45497C\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE24964\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06443B\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x080663B5\n\t.word 0xAC620000\n\t.L80198DEC:\n\t.word 0x14820005\n\t.word 0x3C02801B\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L80198E00:\n\t.word 0x3C02801B\n\t.L80198E04:\n\t.word 0x8C43497C\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801B\n\t.L80198E14:\n\t.word 0x8E22497C\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E23497C\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801A\n\t.word 0x24631D94\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E23497C\n\t.word 0x8C444960\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C0663BB\n\t.word 0xAC82009C\n\t.L80198ED4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_80198EEC\nfunc_80198EEC:\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C834960\n\t.word 0x8C424968\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801B\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L80198F40:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F024960\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x080663ED\n\t.word 0x00591025\n\t.L80198F64:\n\t.word 0x8E03497C\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F024960\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x080663ED\n\t.word 0x00591025\n\t.L80198F94:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L80198FB4:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L80199014:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L80199064:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F024960\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F024960\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F084960\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E02497C\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08066477\n\t.word 0x3045FFFF\n\t.L801991D0:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801991DC:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08066488\n\t.word 0x256B0028\n\t.L80199204:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L80199220:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L80199230:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_80199250(void) {
}

void func_80199258(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent;
extern u8 *D_801B4980__b13 __asm__("D_801B4980");
extern u8 *func_80191604__b13(s32) __asm__("func_80191604");


void func_80199260(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent *e;

    n = *(s16 *)(D_801B4980__b13 + 2);
    p = func_80191604__b13(n * 0x50 + 0x10);
    e = (Ent *)p;
    *(u32 *)(D_801B497C + 0xB8) = (u32)p;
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
    D_801B4980__b13 += 4;
}


__asm__(".globl func_8019930C\nfunc_8019930C:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C634968\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801B\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x080664E0\n\t.word 0xAE024980\n\t.L80199378:\n\t.word 0x3C02801B\n\t.word 0x8C48497C\n\t.L80199380:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801993A8:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801993C0:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x3C03801B\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C634960\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L80199420:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801B\n\t.L801994A0:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801994C4\nfunc_801994C4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E824964\n\t.word 0x8E234960\n\t.word 0x8E04497C\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E234960\n\t.word 0x8E04497C\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801B\n\t.word 0x3C02801A\n\t.word 0x24561DC0\n\t.word 0x24B10058\n\t.L80199580:\n\t.word 0x8E434960\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E824964\n\t.word 0xAEB04980\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08066612\n\t.word 0x00000000\n\t.L801995EC:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x080665A2\n\t.word 0xA630FFBA\n\t.L80199610:\n\t.word 0x8EA24980\n\t.word 0x3C03801A\n\t.word 0x84500000\n\t.word 0x8E824964\n\t.word 0x24631DD4\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E844964\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E424960\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA34980\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L80199688:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80199744:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80199750:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80199770:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019977C:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019979C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801997A8:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E424960\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801997E4:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L8019982C:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L80199844:\n\t.word 0xAE22FFC0\n\t.L80199848:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E424960\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E424960\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E424960\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801B\n\t.word 0x248454CC\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801998F0:\n\t.word 0x8E434960\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C0663BB\n\t.word 0xAC62009C\n\t.L80199924:\n\t.word 0x8E434960\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L80199944:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

func_80199970(void) {
    extern u8 *D_801B4960;
    u8 *p = D_801B4960;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}


void func_801999C0(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801B4960 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801B4960 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801B4960 + 0x38);
    *(s16 *)(D_801B4960 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801B4960 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801B4960 + 0x3C);
}

__asm__(".globl func_80199A84\nfunc_80199A84:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8E434960\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E434960\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199B40:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199B58:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E444960\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199BC4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199BDC:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E444960\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801B4960;
extern u8 * D_801B4964;
extern s32 D_801B4980;
void func_80199C38(void) {
    u8 *a, *b, *v;
    u16 t;
    a = D_801B4960;
    b = D_801B4964;
    v = *(u8 **)(a + 0x44);
    *(u16 *)v = 0;
    t = *(u16 *)(a + 0x24);
    ((u8 *)D_801B4980) = 0;
    *(u16 *)(b + 0x3E) = t;
    *(u32 *)(v + 0x30) = 0;
    *(u32 *)(v + 0x8) = 0;
}

extern u8 *D_801B4964;
extern s32 D_801B4980;
void func_80199C70(void) {
    u8 *p = D_801B4964;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B4980 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801B4980;
void func_80199C9C(void) {
    D_801B4980 += *(s16 *)(D_801B4980 + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801B4964");
extern u8 *D_801CCF5C__t6514 __asm__("D_801B4960");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_80191674");
extern s32 D_801CCF7C__t6514 __asm__("D_801B4980");

void func_80199CBC__impl(void) __asm__("func_80199CBC");
void func_80199CBC__impl(void) {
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

void func_80199D20__impl(void) __asm__("func_80199D20");
extern u8 *D_801B4960__a9040 __asm__("D_801B4960");
extern u8 *D_801B4964__a9040 __asm__("D_801B4964");
extern s32 D_801B4980__a9040 __asm__("D_801B4980");

void func_80199D20__impl(void) {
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

    var_t0 = *(u16 *)((u8 *)D_801B4964__a9040 + 0x4A);
    temp_v1 = var_t0 & 0x300;
    temp_a0 = *(s32 *)((u8 *)D_801B4960__a9040 + 0x44);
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
    temp_v0 = D_801B4980__a9040;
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
    D_801B4980__a9040 = (s32)var_a2;
}

extern u8 *D_801B4960;
extern u8 *D_801B4964;
extern s32 D_801B4980;

void func_80199DE4(void) {
    extern u8 *BITS_pA53 __asm__("D_801B4964");
    extern u8 *BASE_pA53 __asm__("D_801B4960");
    extern s16 *SCRIPT_pA53 __asm__("D_801B4980");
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

void func_80199F1C(void) {
    extern u8 *D_801B4964;
    s32 i = 0;
    u16 *p = (u16 *)(D_801B4980 + 2);
    u8 *base = *(u8 **)(D_801B4960 + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801B4964 + 0x4A);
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
    D_801B4980 = (s32)p;
}

extern void (*D_801A1DC0[])(void);

void func_80199F98(void) {
    u8 *p = *(u8 **)(D_801B4960 + 0x44);
    s32 idx = *(s8 *)(p + 0x37);
    s32 sum;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801A1DC0[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801B4960 + 0xA0) + *(u16 *)(D_801B4960 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801B4960 + 0xA2);
    sum = *(u16 *)(D_801B4960 + 0xA4) + *(u16 *)(D_801B4960 + 0x3C);
    D_801B4980 += 2;
    *(u16 *)(p + 0x46) = sum;
}

extern u8 *D_801B4960;
extern s32 D_801B4980;
void func_8019A040(void) {
    *(u8 *)(*(u8 **)(D_801B4960 + 0x44) + 0x37) = 2;
    D_801B4980 += 2;
}

extern u8 * D_801B4960;
extern u8 * D_801B497C;
extern s32 D_801B4980;
void func_8019A070(void) {
    u8 *p, *q, *r;
    u16 v;
    p = *(u8 **)(D_801B4960 + 0x44);
    *(p + 0x37) = 3;
    r = D_801B497C;
    q = ((u8 *)D_801B4980);
    v = *(u16 *)(q + 2);
    ((u8 *)D_801B4980) = q + 4;
    *(u16 *)(r + 0xB6) = v;
}

extern u8 *D_801B4964__cae1c __asm__("D_801B4964");
extern u8 *D_801B4960__cae1c __asm__("D_801B4960");
extern u8 *D_801B497C__cae1c __asm__("D_801B497C");
extern u8 *D_801B4980__cae1c __asm__("D_801B4980");
extern s32 func_80191768__cae1c(s32) __asm__("func_80191768");
extern s32 func_80191768__cae1c(s32);
void func_8019A0A8(void) {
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

    mode = *(u16 *)(D_801B4964__cae1c + 0x4A);
    gp = &D_801B4960__cae1c;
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
    baseA = &D_801B4980__cae1c;
    v1 = *(u16 *)(D_801B497C__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_8019A148(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B4960 + 0x44);
    dst[0x38] = *(u16 *)(D_801B4964 + 0x4A) >> 8;
    v = *(u16 *)(D_801B4980 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801B4980 = D_801B4980 + 4;
}
; /* 0x54 */

void func_8019A19C(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B4960 + 0x44);
    dst[0x3C] = *(u16 *)(D_801B4964 + 0x4A) >> 8;
    v = *(u16 *)(D_801B4980 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801B4980 = D_801B4980 + 4;
}
; /* 0x54 */

void func_8019A1F0(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801B4960)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801B4980)\n"
                     "\tlw $2,%%lo(D_801B4980)($17)\n"
                     "\tlw $3,%%lo(D_801B4960)($3)\n"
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
                     "\tlw $3,%%lo(D_801B4980)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801B4980)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_8019A268(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801B4980;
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
} func_8019A2C4_Flags;

typedef struct {
    u8 pad0[0x44];
    u8 *ptr44;
} func_8019A2C4_Holder;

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
} func_8019A2C4_Record;

typedef struct {
    u32 unk0;
    u16 unk4;
} func_8019A2C4_Entry;

extern u8 *D_801B4964__a9a2c4 __asm__("D_801B4964");
extern u8 *D_801B4960__a9a2c4 __asm__("D_801B4960");
extern u8 *D_801B4980__a9a2c4 __asm__("D_801B4980");
extern s32 func_801916CC(s32);

void func_8019A2C4(void) {
    s32 index = ((func_8019A2C4_Flags *)D_801B4964__a9a2c4)->unk4A >> 8;
    func_8019A2C4_Record *rec = (func_8019A2C4_Record *)((func_8019A2C4_Holder *)D_801B4960__a9a2c4)->ptr44;
    func_8019A2C4_Entry *entry;

    if (index & 0x80) {
        index = func_801916CC(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_8019A2C4_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801B4980__a9a2c4 += 2;
    rec->unk34 = entry->unk4;
}

extern s32 D_801B4980___8019A358 __asm__("D_801B4980");
extern u8 *D_801B4960___8019A358 __asm__("D_801B4960");
void func_8019A358(void) {
    u8 *p = D_801B4960___8019A358;

    D_801B4980___8019A358 += 2;
    *(u16 *)(*(u8 **)(p + 0x44) + 0x34) = 0x7F80;
}

extern s32 D_801B4980;
extern u8 *D_801B4960;
extern u8 *D_801B4964;
extern s32 func_801911DC(s16);
extern s32 func_80191674(s32);

void func_8019A380(void) {
    s16 *src = (s16 *)(func_801911DC(*(s16 *)(D_801B4980 + 2)) + 0x94);
    u8 *b;
    u8 *f;
    s32 flags;
    s32 *dst;
    s32 i;

    b = D_801B4960;
    f = D_801B4964;
    flags = *(u16 *)(f + 0x4A) << 1;
    dst = (s32 *)(*(s32 *)(b + 0x44) + 0x14);
    for (i = 0; i < 3; i++) {
        if ((flags << 16) < 0) {
            s16 v = *src;
            if (v != 0) {
                *dst += func_80191674(v) << 8;
            }
        }
        dst++;
        src++;
        flags <<= 1;
    }
    D_801B4980 += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_8019A450_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_8019A450_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_8019A450_Dst;

extern func_8019A450_Src *D_801B4964__abce4_8019A450 __asm__("D_801B4964");
extern func_8019A450_State *D_801B4960__abce4_8019A450 __asm__("D_801B4960");
extern u8 *D_801B4980__abce4_8019A450 __asm__("D_801B4980");
extern s32 func_80191B14__abce4_8019A450(s32) __asm__("func_80191B14");
extern s32 func_80191B8C__abce4_8019A450(s32) __asm__("func_80191B8C");

void func_8019A450(void) {
    func_8019A450_Src *s = D_801B4964__abce4_8019A450;
    func_8019A450_Dst *d = (func_8019A450_Dst *)D_801B4960__abce4_8019A450->unk44;
    s32 v = s->unk4A >> 8;

    func_80191B14__abce4_8019A450(v);
    d->unk40 = D_801B4960__abce4_8019A450->unkFC;
    d->unk48 = func_80191B8C__abce4_8019A450(v);
    D_801B4980__abce4_8019A450 += 2;
}

void func_8019A4D0(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0");
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0");
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801B4960 + 0x44);
    temp_v0 = func_801911DC(*(s16 *)(D_801DA3B8__b4 + 2));
    temp_v0_2 = *(s16 *)(D_801B4964 + 0x4A);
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

extern u8 *D_801B4960__8019A590 __asm__("D_801B4960");
extern u8 *D_801B4964__8019A590 __asm__("D_801B4964");
extern s32 D_801B4980__8019A590 __asm__("D_801B4980");
extern s32 func_801911DC__8019A590(s16) __asm__("func_801911DC");

void func_8019A590(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801B4960__8019A590 + 0x44);
    ret = func_801911DC__8019A590(*(s16 *)(D_801B4980__8019A590 + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801B4964__8019A590 + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801B4980__8019A590 += 4;
}

void func_8019A624(void) {
}

__asm__(".globl func_8019A62C\nfunc_8019A62C:\n\t.word 0x3C05801B\n\t.word 0x3C06801B\n\t.word 0x8CA34960\n\t.word 0x8CC24968\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801B\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24914A0C\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801B\n\t.word 0x00A08021\n\t.word 0x3C15801B\n\t.word 0x00C09821\n\t.word 0x3C02801A\n\t.word 0x24521E34\n\t.L8019A69C:\n\t.word 0x8E024960\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E834964\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E844964\n\t.word 0x8E654968\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA6497C\n\t.word 0x8E034960\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E634968\n\t.word 0x8E044960\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x080669E4\n\t.word 0xAC62007C\n\t.L8019A760:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L8019A790:\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L8019A7BC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801B4980;

void func_8019A7E4(void) {
    D_801B4980 += 2;
}

extern s32 D_801B4980;
void func_8019A7FC(void) {
    D_801B4980 += *(s16 *)(D_801B4980 + 0x2);
}


extern u8 *D_801B4964__A81C __asm__("D_801B4964");
extern s32 D_801B497C__A81C __asm__("D_801B497C");
extern s32 D_801B4980__A81C __asm__("D_801B4980");
void func_8019A81C(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");

    p = (u8 *)D_801B497C__A81C;
    p += *(u8 *)(D_801B4964__A81C + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801B4980__A81C;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801B4964__A81C + 0x43) << 3) + D_801B497C__A81C + packed + 0x24) = val;
    D_801B4980__A81C = ptr + delta;
}

void func_8019A884(void) {
    u8 v;
    u8 *b = D_801B497C;
    u8 *q = b + D_801B4964[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801B4980 = *(s32 *)(D_801B497C + D_801B4964[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_8019A8E0(void) {
    u16 idx = *(u16 *)((u8 *)D_801B4964 + 0x4A) >> 14;
    s32 v = *(s16 *)((u8 *)D_801B4980 + 2);
    *(u8 *)(D_801B497C + idx + 0x20) = (u8)v;
    D_801B4980 += 4;
}

extern s32 D_801B4980;

void func_8019A920(void) {
    D_801B4980 += 4;
}

extern s32 D_801B4980;

void func_8019A938(void) {
    D_801B4980 += 4;
}

extern s32 D_801B4980;
extern u8 * D_801B4970;
void func_8019A950(void) {
    s16 a = *(s16 *)((u8 *)D_801B4980 + 2);
    s32 b = *(s16 *)((u8 *)D_801B4980 + 4);
    *(u8 *)((u8 *)((s16 *)D_801B4970) + a + 0x14) = b;
    D_801B4980 += 6;
}


void func_8019A984(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801B497C + (*(u16 *)(D_801B4964 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801B4980 + 2); D_801B4980 += a0; }
    else D_801B4980 += 4;
}



void func_8019A9E4(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801B4980;
    a = *(s16 *)(*p + 2);
    dst = D_801B4970 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

typedef struct {
    u8 unk0[0x12];
    u16 unk12;
} func_8019AA44_Buffer;

typedef struct {
    u16 unk0;
    u16 unk2;
} func_8019AA44_Script;

void func_8019AA44(void) {
    extern func_8019AA44_Buffer *D_801B497C__aa44 __asm__("D_801B497C");
    extern func_8019AA44_Script *D_801B4980__aa44 __asm__("D_801B4980");
    func_8019AA44_Buffer *p;
    u16 v;

    p = D_801B497C__aa44;
    v = D_801B4980__aa44->unk2;
    D_801B4980__aa44++;
    p->unk12 = v;
}

extern u8 *D_801B497C;
extern s32 D_801B4980;
void func_8019AA68(void) {
    u8 *p = D_801B497C;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801B4980 + 2);
    D_801B4980 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_8019AA94(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801B4980;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_8019AAF0(void) {
}

void func_8019AAF8(void) {
}

extern s16 *D_801B4968;
extern u8 *D_801B497C;
extern s32 D_801B4980;

void func_8019AB00(void) {
    u16 flags = *(u16 *)(D_801B4964 + 0x4A);

    if (flags & 0x8000) {
        *(u8 *)(D_801B497C + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801B4968 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801B497C + 0x1B) = *(u8 *)(D_801B4980 + 2);
        D_801B4980 += 2;
    } else {
        *(u8 *)(D_801B497C + 0x1B) = *(u8 *)(D_801B4970 + 0x48);
    }
    D_801B4980 += 2;
}

extern s32 D_801B4980;

void func_8019ABA8(void) {
    D_801B4980 += 2;
}

extern s16 *D_801B4978;
extern s32 D_801B4980;
void func_8019ABC0(void) {
    *(u8 *)((u8 *)D_801B4978 + 0x6) = (u8)(*(u8 *)((u8 *)D_801B4980 + 0x2));
    D_801B4980 += 4;
}

void func_8019ABF0(void) {
    u8 *p = D_801B497C;
    s32 pos = D_801DA3B8__b4;
    u16 v = *(u16 *)(pos + 2);
    D_801DA3B8__b4 = pos + 4;
    *(u16 *)(p + 0x48) = v;
}

void func_8019AC14(void) {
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

extern u8 *D_801CCF7C__a7474__t7474 __asm__("D_801B4980");
extern u8 *D_801CCF78__a7474__t7474 __asm__("D_801B497C");
extern void func_801A1188__a7474__t7474__tb3e8(s32) __asm__("func_80191188");

void func_8019AC1C__impl(void) __asm__("func_8019AC1C");
void func_8019AC1C__impl(void) {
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
} func_8019AC84_Cursor;

typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
    s32 unkBC;
} func_8019AC84_Dest;

extern u8 *D_801B4980__ac84 __asm__("D_801B4980");
extern u8 *D_801B497C__ac84 __asm__("D_801B497C");
extern void func_80191188(s32);

void func_8019AC84(void) {
    s32 step = ((func_8019AC84_Cursor *)D_801B4980__ac84)->unk2;
    u8 *cur;

    func_80191188(step);
    cur = D_801B4980__ac84;
    D_801B4980__ac84 += ((func_8019AC84_Cursor *)D_801B4980__ac84)->unk4 * 2 + 6;
    ((func_8019AC84_Dest *)D_801B497C__ac84)->unkB8 = (s32)(cur + 6);
    ((func_8019AC84_Dest *)D_801B497C__ac84)->unkBC = 0;
}

void func_8019ACE4(void) {
}

void func_8019ACEC(void) {
}

typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} func_8019ACF4_arg0;

extern func_8019ACF4_arg0 D_800ED148__acf4[] __asm__("D_800ED148");
extern u8 *D_801B4964__acf4 __asm__("D_801B4964");
extern u8 *D_801B4968__acf4 __asm__("D_801B4968");
extern u8 *D_801B497C__acf4 __asm__("D_801B497C");
extern s32 D_801B4980__acf4 __asm__("D_801B4980");

void func_8019ACF4(void) {
    u8 *block = *(u8 **)(D_801B4968__acf4 + 0xCC);
    register s32 key asm("$6") = *(u8 *)(D_801B497C__acf4 + 0x1B);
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
    modeWord = *(u16 *)(D_801B4964__acf4 + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    /* Pinning the temporaries keeps the original branch-delay scheduling. */
    switch (mode) {
    case 4:
        if (D_800ED148__acf4[D_801B497C__acf4[0x1B]].field1C & 0x2000) goto advance;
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
    p = D_801B4980__acf4;
    delta = *(s16 *)(p + 2);
    D_801B4980__acf4 = p + delta;
    goto end;
skip:
    p = D_801B4980__acf4;
    D_801B4980__acf4 = p + 4;
end:
    ;
}

extern u8 *D_801B4964__AE34 __asm__("D_801B4964");
extern u8 *D_801B4968__AE34 __asm__("D_801B4968");
extern s32 D_801B4980__AE34 __asm__("D_801B4980");

void func_8019AE34(void) {
    register u8 *p64 asm("$3") = D_801B4968__AE34;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    switch (*(u16 *)(D_801B4964__AE34 + 0x4A) >> 9) {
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
        if (*(u8 *)(D_801B4968__AE34 + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = D_801B4980__AE34;
    D_801B4980__AE34 = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = D_801B4980__AE34;
    D_801B4980__AE34 = p + 4;
end:
    ;
}

extern s32 D_801B4980;
extern s16 * D_801B4968;

s32 func_8019AF28(void) {
    s32 p, delta, q;
    p = D_801B4980;
    delta = *(s16 *)(p + 2);
    D_801B4980 = p + 4;
    q = (s32)((u8 *)D_801B4968);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 *D_801B4980__8019AF58 __asm__("D_801B4980");
extern u8 *D_801B4964__8019AF58 __asm__("D_801B4964");
extern u8 *D_801B4968__8019AF58 __asm__("D_801B4968");
extern u8 *D_801B4400__8019AF58 __asm__("D_801B4400");
extern u8 D_801A0000[];

#define EFFECT_FLAG_8000 0x8000
#define EFFECT_MODE_MASK 0x7000

void func_8019AF58(void) {
    u8 *script;
    u8 *params;
    u8 *base;
    s32 offset;
    s32 flags;
    u8 *factorPtr;
    volatile unsigned long pad; // unused, but the compiled code needs the stack frame

    script = D_801B4980__8019AF58;
    params = D_801B4964__8019AF58;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801B4400__8019AF58;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = D_801A0000;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801B4968__8019AF58 + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801B4968__8019AF58 + 0xD4) = offset + (s32)base;
        factorPtr = D_801B4964__8019AF58 + 0x41;
        offset = *(s16 *)(D_801B4980__8019AF58 + 6) << 7;
        *(u32 *)(D_801B4968__8019AF58 + 0xDC) = offset;
        *(u32 *)(D_801B4968__8019AF58 + 0xD8) = *(u32 *)(D_801B4968__8019AF58 + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801B4968__8019AF58 + 0x74) = offset + (s32)base;
        *(u32 *)(D_801B4968__8019AF58 + 0x70) = offset + (s32)base;
        break;
    }
    D_801B4980__8019AF58 += 8;
}

extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_8019B058(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801B4968) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801B4964 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801B497C + 0x1B);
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
    D_801B4980 += 2;
}

void func_8019B0FC(void) {
}

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad[0x9A];
} func_8019B104_slot;

extern func_8019B104_slot D_800EF2D0[];
extern u8 *D_801B4970__f9B104 __asm__("D_801B4970");

#define SLOT_FLAG_UNK04 4

void func_8019B104(s32 arg0, s32 arg1) {
    func_8019B104_slot *slot = &D_800EF2D0[arg0];
    u8 **flagTable = &D_801B4970__f9B104;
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

__asm__("\t.section .text\n\t.globl func_8019B180\n\tfunc_8019B180:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L8019B1B0:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801A\n\t.word 0x24421930\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L8019B1F4:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L8019B200:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066CC6\n\t.word 0x3C03801B\n\t.L8019B220:\n\t.word 0x00002021\n\t.word 0x08066CC3\n\t.word 0x24050007\n\t.L8019B22C:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x08066C91\n\t.word 0x24050003\n\t.L8019B240:\n\t.word 0x24050004\n\t.L8019B244:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L8019B268:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066CC6\n\t.word 0x3C03801B\n\t.L8019B288:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x08066CC3\n\t.word 0x24050004\n\t.L8019B298:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x08066CAC\n\t.word 0x24050003\n\t.L8019B2A8:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L8019B2B0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L8019B2D4:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066CC6\n\t.word 0x3C03801B\n\t.L8019B2F4:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L8019B2FC:\n\t.word 0x00002021\n\t.word 0x08066CC3\n\t.word 0x24050003\n\t.L8019B308:\n\t.word 0x24050004\n\t.L8019B30C:\n\t.word 0x0C066C41\n\t.word 0x00000000\n\t.L8019B314:\n\t.word 0x3C03801B\n\t.L8019B318:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC624980\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */
extern char L8019B298__t204_0[] __asm__(".L8019B298");
extern char L8019B288__t204_0[] __asm__(".L8019B288");
extern char L8019B22C__t204_0[] __asm__(".L8019B22C");
extern char L8019B220__t204_0[] __asm__(".L8019B220");
extern char L8019B1F4__t204_0[] __asm__(".L8019B1F4");
void *const jtbl_801A1930__tbl[] __asm__("jtbl_801A1930") __attribute__((aligned(8))) = {
    &L8019B298__t204_0, &L8019B288__t204_0, &L8019B22C__t204_0, &L8019B220__t204_0, &L8019B1F4__t204_0,
};
__asm__(".section .text");

void func_8019B334(void) {
}

__asm__(".globl func_8019B33C\nfunc_8019B33C:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801A\n\t.word 0x24421948\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x08066D5D\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C5043FC\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x08066D5D\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24060080\n\t.word 0x8C424980\n\t.word 0x8C7043FC\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801B\n\t.word 0x8C644970\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x08066D5C\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801B\n\t.L8019B40C:\n\t.word 0x8E434970\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L8019B430:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801B\n\t.word 0x08066D5D\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x08066D5C\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x08066D5D\n\t.word 0x3C03801B\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x08066D5D\n\t.word 0x3C03801B\n\t.L8019B4EC:\n\t.word 0x3C02801B\n\t.word 0x8C424978\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C44497C\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801B\n\t.word 0x9483008E\n\t.word 0x8C444980\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L8019B570:\n\t.word 0x3C03801B\n\t.L8019B574:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_8019B5A0(void) {
    s32 p2, t, t2;
    u8 *p1;
    p2 = D_801B4980; p1 = D_801B497C;
    t = *(s16*)(p2 + 2);
    p2 += 6;
    *(s32*)(p1 + (t << 2) + 0xB8) = p2;
    t2 = *(s16*)(D_801B4980 + 4) << 1;
    t2 += 6;
    D_801B4980 = D_801B4980 + t2;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_8019B5E8_State;
extern s8 *D_801B4980__8019B5E8 __asm__("D_801B4980");
extern func_8019B5E8_State *D_801B4978__8019B5E8 __asm__("D_801B4978");

void func_8019B5E8(void) {
    register s32 value asm("a0");
    register func_8019B5E8_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801B4980__8019B5E8 + 2);
    if (value & 0x8000) {
        state = D_801B4978__8019B5E8;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801B4978__8019B5E8;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801B4980__8019B5E8 += 4;
}

void func_8019B650(void) {
    typedef struct { u8 pad[0x94]; u16 unk94; u16 unk96; u16 unk98; } UnkEntity;
    extern u8 D_800F02C0[];
    UnkEntity *e = (UnkEntity *)D_801B497C;
    u16 a = e->unk94;
    u16 b = e->unk96;
    u16 c = e->unk98;
    D_801B4980 += 2;
    *(u16 *)(D_800F02C0 + 0x0) = a;
    *(u16 *)(D_800F02C0 + 0x2) = b;
    *(u16 *)(D_800F02C0 + 0x4) = c;
}

__asm__(".globl func_8019B68C\nfunc_8019B68C:\n\t.word 0x3C04801B\n\t.word 0x90825848\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x08066E11\n\t.word 0xA462003E\n\t.L8019B6BC:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0825848\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801B\n\t.word 0x30637FFF\n\t.word 0x8C424968\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x30C6001F\n\t.word 0x08066DFC\n\t.word 0x24C6016B\n\t.L8019B708:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x08066DF0\n\t.word 0x3C02801B\n\t.L8019B740:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801B\n\t.word 0x3063007F\n\t.word 0x244243FC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x08066DEF\n\t.word 0x00A72821\n\t.L8019B76C:\n\t.word 0x244243FC\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801A\n\t.word 0x2442197C\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L8019B7BC:\n\t.word 0x3C02801B\n\t.L8019B7C0:\n\t.word 0x8C444968\n\t.word 0x3C03801B\n\t.word 0x908200A2\n\t.word 0x246343FC\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801B\n\t.L8019B7F0:\n\t.word 0x3C07801A\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C424968\n\t.word 0x24E7B854\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x08066E10\n\t.word 0x24420004\n\t.L8019B834:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L8019B840:\n\t.word 0xAC624980\n\t.L8019B844:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801B5848;

void func_8019B854(void) {
    D_801B5848 = 0;
}

extern s16 *D_801B4968;
extern s32 D_801B4980;
void func_8019B860(void) {
    *(u8 *)((u8 *)D_801B4968 + 0xA2) = (u8)(*(u8 *)((u8 *)D_801B4980 + 0x2));
    D_801B4980 += 4;
}

__asm__(".globl func_8019B890\nfunc_8019B890:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x90435849\n\t.word 0x24455849\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x08066E3C\n\t.word 0xA462003E\n\t.L8019B8C4:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC624980\n\t.L8019B8F0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801B5849;

void func_8019B900(void) {
    if (D_801B5848 == 0) {
        if (D_801B5849 != 0) {
            D_801B4980 += 2;
            return;
        }
    }
    *(u16 *)(D_801B4964 + 0x3E) = *(u16 *)(D_801B497C + 0xC8);
}



typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_8019B960_Flags;
typedef struct { u8 unk0; } func_8019B960_Entry;

extern func_8019B960_Flags *D_801B4964__c814_8019B960 __asm__("D_801B4964");
extern u8 D_801B498C__c814_8019B960[] __asm__("D_801B498C");
extern u8 *D_801B4980__c814_8019B960 __asm__("D_801B4980");

void func_8019B960(void) {
    func_8019B960_Flags *flags = D_801B4964__c814_8019B960;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801B4964__c814_8019B960->unk45 = 0;
    value = D_801B4964__c814_8019B960->unk44;
    ((func_8019B960_Entry *)(D_801B498C__c814_8019B960 + value))->unk0 |= 0x80;
    D_801B4980__c814_8019B960 += 2;
}

extern u16 D_800EF724;
extern s32 D_801B4980;

void func_8019B9D8(void) {
    D_800EF724 |= 0x8000;
    D_801B4980 += 2;
}

extern u8 *D_801B4964;
extern u8 *D_801B4970;
extern u8 *D_801B497C;
extern s32 D_801B4980;

void func_8019B9FC(void) {
    u8 id = *(u8 *)(D_801B497C + 0x1B);
    u16 *field = *(u16 **)(D_801B4970 + id * 4 + 0x60);
    s32 mask = *(s16 *)(D_801B4980 + 2);
    s32 other = *(s16 *)(D_801B4970 + id * 2 + 0x4E);
    u16 mode = *(u16 *)(D_801B4964 + 0x4A) >> 12;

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
    D_801B4980 += 4;
}

__asm__(".globl func_8019BABC\nfunc_8019BABC:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C424980\n\t.word 0x8C63497C\n\t.word 0x8C844970\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C424964\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x08066ED1\n\t.word 0x00000000\n\t.L8019BB1C:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L8019BB30:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x08066ED4\n\t.word 0x00451021\n\t.L8019BB44:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L8019BB50:\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0x9C */

extern u8 *D_800EF738__8019BB58 __asm__("D_800EF738");
extern u8 *D_801B4964__8019BB58 __asm__("D_801B4964");
void func_8019BB58(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801B4964)\n"
                     "\tlw $2,%%lo(D_801B4964)($2)\n"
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
    script[4704] += 2;
}

extern u8 *D_801B497C__cm84 __asm__("D_801B497C");
extern s32 D_801B4980__cm84 __asm__("D_801B4980");
extern u8 *D_801B4964__cm84 __asm__("D_801B4964");

void func_8019BBD0(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801B4980__cm84;
    dst = D_801B497C__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801B4964__cm84 + 0x4A) >> 9;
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

extern s32 D_801B4980;

void func_8019BC30(void) {
    D_801B4980 += 4;
}

extern s32 D_801B4980;

void func_8019BC48(void) {
    D_801B4980 += 6;
}

extern u8 *D_801B4964__8019BC60 __asm__("D_801B4964");
extern u8 *D_801B497C__8019BC60 __asm__("D_801B497C");
extern u8 *D_801B4980__8019BC60 __asm__("D_801B4980");
void func_8019BC60(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801B4964)\n"
                     "\tlw $2,%%lo(D_801B4964)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801B497C)\n"
                     "\tlw $2,%%lo(D_801B497C)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801B4980)\n"
                     "\tlw $2,%%lo(D_801B4980)($2)\n"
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
                     "\tlui $3,%%hi(D_801B4980)\n"
                     "\tlw $2,%%lo(D_801B4980)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801B4980)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801B4980)\n"
                     "\tlw $3,%%lo(D_801B4980)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801B4980)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_8019BCEC(void) {
    extern s32 D_801B4980;
    extern u8 *D_801B4970;
    extern u8 *D_801B4968__bcec __asm__("D_801B4968");
    s32 a = *(s16 *)(D_801B4980 + 2);
    s32 b = *(u16 *)(D_801B4970 + 0x38);
    s32 n = a - b;

    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)(D_801B4968__bcec + 0x90) + (b << 8));
        do {
            *p = 0;
            n--;
            p = (u32 *)((u8 *)p + 0x100);
        } while (n > 0);
        *(u16 *)(D_801B4970 + 0x38) = a;
    }
    D_801B4980 += 4;
}

extern void func_800B8FE4(s16);
extern void func_800B9048(s32);
extern void func_800D056C(s32);
extern u8 *D_801B4964;
extern s16 *D_801B4968;
extern s32 D_801B4980;

void func_8019BD60(void) {
    s32 mode = *(u16 *)(D_801B4964 + 0x4A) >> 12;
    u8 *state;

    switch (mode) {
    case 3:
        func_800D056C(0);
        D_801B4980 += 2;
        return;
    case 2:
        func_800B8FE4(*(s16 *)(D_801B4980 + 2));
        D_801B4980 += 4;
        return;
    case 1:
        func_800B9048(*(s16 *)(D_801B4980 + 2));
        D_801B4980 += 4;
        return;
    default:
        state = *(u8 **)((u8 *)D_801B4968 + 0xC0);
        state[0xB] = *(u8 *)(D_801B4980 + 2) + 1;
        state[0x9] = *(u8 *)(D_801B4980 + 4);
        D_801B4980 += 6;
        return;
    }
}

typedef struct { s16 unk0, unk2, unk4, unk6; } func_8019BE70_Cursor;
typedef struct { u8 pad[0x1B]; u8 flag; } func_8019BE70_State;
typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } func_8019BE70_Flags;
extern u8 *D_801B497C__8019BE70 __asm__("D_801B497C");
extern u8 *D_801B4964__8019BE70 __asm__("D_801B4964");
extern u8 *D_801B4970__8019BE70 __asm__("D_801B4970");
extern s32 D_801B4980__8019BE70 __asm__("D_801B4980");

void func_8019BE70(void) {
    u8 *e = *(u8 **)(D_801B4970__8019BE70 + (((func_8019BE70_State *)D_801B497C__8019BE70)->flag * 4) + 0x60);
    s32 idx = ((func_8019BE70_Cursor *)D_801B4980__8019BE70)->unk2;
    s32 v;
    if (((func_8019BE70_Flags *)D_801B4964__8019BE70)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801B4980__8019BE70 += 4;
}

void func_8019BEEC(void) {
}

void func_8019BEF4(void) {
}

void func_8019BEFC(void) {
}

__asm__(".globl func_8019BF04\nfunc_8019BF04:\n\t.word 0x3C0E801B\n\t.word 0x8DCE4964\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801B\n\t.word 0x8DAD4980\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801A\n\t.word 0x2463BF4C\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8019BF64\n\t.word 0x8019BF74\n\t.word 0x8019BF88\n\t.word 0x8019BFA4\n\t.word 0x8019BFC0\n\t.word 0x8019BFF0\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x08067001\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x08067001\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x08067001\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x08067001\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L8019BFCC:\n\t.word 0x3C04801B\n\t.word 0x8C84497C\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x08067001\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x08066FF3\n\t.word 0x00000000\n\t.L8019C004:\n\t.word 0x3C01801B\n\t.word 0xAC2D4980\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

extern u8 *D_801B497C__9c014 __asm__("D_801B497C");
extern s32 D_801B4980__9c014 __asm__("D_801B4980");
extern u8 *D_801B4964__9c014 __asm__("D_801B4964");
extern void *const jtbl_801A1968[] __asm__("jtbl_801A1968");

void func_8019C014(void) {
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
    __asm__("lui $2, %%hi(D_801B497C)\n\t"
            "lui $3, %%hi(D_801B4980)\n\t"
            "lw $6, %%lo(D_801B497C)($2)\n\t"
            "lui $2, %%hi(D_801B4964)\n\t"
            "lw $2, %%lo(D_801B4964)($2)\n\t"
            "lw $3, %%lo(D_801B4980)($3)"
            : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));
    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801A1968[index];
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
    *(u16 *)(D_801B497C__9c014 + 0x4A) = paramFlags;
    goto add4;
caseDefault:
    paramFlags |= value;
    *(u16 *)(params + 0x4A) = paramFlags;
    goto add4;
addDelta:
    tailScript = D_801B4980__9c014;
    delta = *(s16 *)(tailScript + 4);
    __asm__("" : "+r"(tailScript), "+r"(delta));
    D_801B4980__9c014 = tailScript + delta;
    return;
add6:
    D_801B4980__9c014 += 6;
    return;
setField:
    *(u16 *)(D_801B4964__9c014 + 0x3E) = *(u16 *)(D_801B497C__9c014 + 0xC8);
    return;
add4:
    D_801B4980__9c014 += 4;
}

__asm__(".globl jtbl_801A1968\n.set jtbl_801A1968,0x801A1968");

extern s32 func_801911DC(s16);

void func_8019C130(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801911DC(*(s16 *)((u8 *)D_801B4980 + 2));
    raw = *(u16 *)((u8 *)D_801B4980 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801B4964 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801B4964 + 0x3E) = *(u16 *)((u8 *)D_801B497C + 0xC8);
    return;
add_6:
    D_801B4980 = (u8 *)D_801B4980 + 6;
}


extern s32 D_801B4980;

void func_8019C1DC(void) {
    D_801B4980 += 4;
}

void func_8019C1F4(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801B4980;
    u8 *b = D_801B497C;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801B4964 + 0x3E) = *(u16 *)(D_801B497C + 0xC8);
        return;
    }
    D_801B4980 = a + 6;
}

void func_8019C248(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801B4980;
    u8 *b = D_801B497C;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801B4964 + 0x3E) = *(u16 *)(D_801B497C + 0xC8);
        return;
    }
    D_801B4980 = a + 6;
}

extern u8 *D_801B4980__8019C29C __asm__("D_801B4980");
extern s32 func_801911DC__8019C29C(s16) __asm__("func_801911DC");
extern u8 *D_801B497C__8019C29C __asm__("D_801B497C");
extern u8 *D_801B4964__8019C29C __asm__("D_801B4964");

void func_8019C29C(void) {
    u8 *a = D_801B4980__8019C29C;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801911DC__8019C29C(*(s16 *)(a + 4));
    u8 *b = D_801B497C__8019C29C;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801B4964__8019C29C + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801B4980__8019C29C = D_801B4980__8019C29C + 6;
}

extern u8 *D_801CCF7C__a8b7c __asm__("D_801B4980");
extern u8 *D_801CCF78__a8b7c __asm__("D_801B497C");
void func_801A8B7C__impl(void) __asm__("func_8019C324");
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
    __asm__ volatile("lui $2, %%hi(D_801B497C)\n\tlui $6, %%hi(D_801B4980)\n\tlw $4, %%lo(D_801B4980)($6)\n\tlw $2, %%lo(D_801B497C)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801B4980)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801B4980)($6)\n2:\n\tlui $3,%hi(D_801B4980)\n3:\n\tlw $2,%lo(D_801B4980)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801B4980)($3)\n1:\n\t.set\treorder");
    return;
}

void func_8019C390(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801B4980;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801B4964) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801B497C + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801B497C;
    field[0x26] |= x;
    *p += step;
}

void func_8019C3F0(void) {
}

extern s32 D_801B4980;

void func_8019C3F8(void) {
    D_801B4980 += 2;
}

extern u8 *D_801B497C__d2c4 __asm__("D_801B497C");
extern u8 *D_801B4980__d2c4 __asm__("D_801B4980");
extern void (*D_801A1C48__d2c4[])(void) __asm__("D_801A1C48");
void func_8019C410__impl(void) __asm__("func_8019C410");
void func_8019C410__impl(void) {
    *(u8 *)(D_801B497C__d2c4 + 0x18) = *(u8 *)(D_801B4980__d2c4 + 2);
    D_801A1C48__d2c4[*(u8 *)(D_801B497C__d2c4 + 0x18)]();
    D_801B4980__d2c4 += 4;
}

s32 func_8019C484__impl(void) __asm__("func_8019C484");
s32 func_8019C484__impl(void) {
    register s32 spv __asm__("sp");
    __asm__ volatile("" : "+r"(spv));
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$a0,$zero\n"
        "	lui	$v0,0x801b\n"
        "	lw	$v0,18812($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$v1,5\n"
        "	sw	$ra,16($sp)\n"
        "	addiu	$v0,$v0,80\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_8019C484_7:\n"
        "	sw	$a0,0($v0)\n"
        "	addiu	$v1,$v1,-1\n"
        "	bgez $3,.Lfunc_8019C484_7\n"
        "	addiu	$v0,$v0,4\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801b\n"
        "	lw	$v0,18812($v0)\n"
        "	lui	$v1,0x801a\n"
        "	lbu	$a0,24($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,7240\n"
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
        "	lui	$v1,0x801b\n"
        "	lw	$v0,18816($v1)\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v0,$v0,2\n"
        "	lw	$ra,16($sp)\n"
        "	sw	$v0,18816($v1)\n"
        : : : "memory");
    spv = spv + 24;
}
__asm__(".set\treorder");

__asm__(".globl func_8019C504\nfunc_8019C504:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801A\n\t.word 0x24421FA8\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x9070FFF6\n\t.word 0x8C444960\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801A\n\t.word 0x24421FB8\n\t.word 0x0202A821\n\t.word 0x3C02801B\n\t.word 0x8C464980\n\t.word 0x3C02801B\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C42497C\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L8019C5E0:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019C5F4:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806718A\n\t.word 0xAC620000\n\t.L8019C620:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L8019C628:\n\t.word 0x26B50002\n\t.L8019C62C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x08067230\n\t.word 0x3C02801B\n\t.L8019C648:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806719B\n\t.word 0x02C28007\n\t.L8019C660:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L8019C66C:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019C67C:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x080671A7\n\t.word 0xAC700000\n\t.L8019C698:\n\t.word 0xA4700000\n\t.L8019C69C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806722F\n\t.word 0x26B50002\n\t.L8019C6B8:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L8019C6CC:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080671C5\n\t.word 0xAC820000\n\t.L8019C704:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L8019C714:\n\t.word 0x26B50002\n\t.L8019C718:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x08067230\n\t.word 0x3C02801B\n\t.L8019C734:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L8019C740:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x080671E4\n\t.word 0xAE420000\n\t.L8019C780:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019C790:\n\t.word 0x26B50002\n\t.L8019C794:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x08067230\n\t.word 0x3C02801B\n\t.L8019C7B0:\n\t.word 0x84C40002\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x080671F4\n\t.word 0x02D08007\n\t.L8019C7CC:\n\t.word 0x02D08004\n\t.L8019C7D0:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019C7E0:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x08067206\n\t.word 0xAC620000\n\t.L8019C808:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L8019C818:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L8019C82C:\n\t.word 0x0806722F\n\t.word 0x26B50002\n\t.L8019C834:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L8019C83C:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L8019C868:\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08067229\n\t.word 0xAE420000\n\t.L8019C894:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019C8A4:\n\t.word 0x26B50004\n\t.L8019C8A8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L8019C8BC:\n\t.word 0x3C02801B\n\t.L8019C8C0:\n\t.word 0x8C434960\n\t.word 0x3C02801B\n\t.word 0xAC554980\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019C914:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C067790\n\t.word 0x00000000\n\t.L8019C924:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

void func_8019C958(void) {
    extern u8 *D_801B497C;
    extern u8 *D_801B4970;
    extern s32 D_801B4980;
    extern void (*D_801A1C4C)(void);
    u8 *temp_v0 = *(u8 **)(D_801B4970 + *(u8 *)(D_801B497C + 0x1B) * 4 + 0x60);
    u8 *temp_a3 = temp_v0 + 0x1C;
    s32 v;

    v = *(s16 *)(D_801B4980 + 2);
    if (v != 0x7654) {
        v += *(s16 *)(temp_v0 + 0x1C);
        *(s32 *)(D_801B497C + 0x5C) = v << 16;
    }
    v = *(s16 *)(D_801B4980 + 4);
    if (v != 0x7654) {
        v += *(s16 *)(temp_a3 + 2);
        *(s32 *)(D_801B497C + 0x60) = v << 16;
    }
    v = *(s16 *)(D_801B4980 + 6);
    if (v != 0x7654) {
        v += *(s16 *)(temp_a3 + 4);
        *(s32 *)(D_801B497C + 0x64) = v << 16;
    }
    *(u8 *)(D_801B497C + 0x18) = 1;
    D_801A1C4C();
    D_801B4980 += 8;
}

extern u8 *D_801B4970__ae470 __asm__("D_801B4970");
extern u8 *D_801B497C__ae470 __asm__("D_801B497C");
extern s32 D_801B4980__ae470 __asm__("D_801B4980");
extern void func_80193410__ae470(u8 *) __asm__("func_80193410");
void func_8019CA50(void) {
    u8 *p = D_801B497C__ae470;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801B4970__ae470 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_80193410__ae470(p);
    D_801B4980__ae470 += 2;
}

void func_8019CAD0(void) {
    extern u8 *D_801B4970;
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    extern void (*D_801A1C48__b6c4[])(u8 *) __asm__("D_801A1C48");
    u8 *tmp = D_801B4970 + 0x84;
    u8 *a0 = D_801B497C;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_801A1C48__b6c4[a0[0x18]](a0);
    func_80193410();
    D_801B4980 += 2;
}

void func_8019CB70(void) {
    extern void func_8019DE40(void);
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    s32 *p = (s32 *)(D_801B497C + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_8019DE40();
    D_801B4980 += 2;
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
} func_8019CBC0_State;

extern void *func_801911DC__cbc0(s16) __asm__("func_801911DC");

void func_8019CBC0(void) {
    s32 new_var2;
    func_8019CBC0_State *src = (func_8019CBC0_State *)func_801911DC__cbc0(*(s16 *)(D_801B4980 + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801B4980;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_8019CBC0_State *)D_801B497C)->unk5C;
    ((func_8019CBC0_State *)D_801B497C)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_8019CBC0_State *)D_801B497C)->unk60;
    ((func_8019CBC0_State *)D_801B497C)->unk78 = new_var2 / divisor;
    ((func_8019CBC0_State *)D_801B497C)->unk7C = (new_var2 = src->unk64 - ((func_8019CBC0_State *)D_801B497C)->unk64) / divisor;
    script += 6;
    D_801B4980 = (s32)script;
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
} func_8019CCD0_State;
extern u8 *D_801B497C;
extern s32 D_801B4980;
extern void *func_801911DC__b9u16(u16) __asm__("func_801911DC");

void func_8019CCD0(void) {
    s32 new_var2;
    func_8019CCD0_State *src = (func_8019CCD0_State *)func_801911DC__b9u16(*(u16 *)((u8 *)D_801B497C + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801B4980;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_8019CCD0_State *)D_801B497C)->unk5C;
    ((func_8019CCD0_State *)D_801B497C)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_8019CCD0_State *)D_801B497C)->unk60;
    ((func_8019CCD0_State *)D_801B497C)->unk78 = new_var2 / divisor;
    ((func_8019CCD0_State *)D_801B497C)->unk7C = (new_var2 = src->unk64 - ((func_8019CCD0_State *)D_801B497C)->unk64) / divisor;
    script += 4;
    D_801B4980 = (s32)script;
}

void func_8019CDE0(void) {
    extern u8 *D_801B4964;
    extern u8 *D_801B4970;
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    u8 *p;
    u8 *q;
    s32 v;
    u8 *a1 = D_801B497C;
    u8 *a2 = D_801B4964;
    u8 *v1 = D_801B4970;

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
    D_801B4980 += 2;
}

void func_8019CE9C(void) {
    register u8 *base asm("v1") = D_801B497C + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801A1C48[*(u8 *)(D_801B497C + 0x18)]();
        goto done;
call_a:
        func_80193410();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void func_80193410(void);
extern void (*D_801A1C48[])(void);

void func_8019CF44(void) {
    register u8 *base asm("v1") = D_801B497C + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801A1C48[*(u8 *)(D_801B497C + 0x18)]();
        goto done;
call_a:
        func_80193410();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void (*D_801A1C48__a9844[])(void) __asm__("D_801A1C48");
extern u8 *D_801B497C__a9844 __asm__("D_801B497C");
extern u8 *D_801B4980__a9844 __asm__("D_801B4980");
extern void func_80193410__a9844(void) __asm__("func_80193410");
void func_8019CFEC__impl(void) __asm__("func_8019CFEC");
void func_8019CFEC__impl(void) {
    u8 *entry = (u8 *)D_801B497C__a9844 + 0x50;
    s32 idx = *(s16 *)(D_801B4980__a9844 + 2);
    s32 *p = (s32 *)(entry + idx * 4);

    *p = ~*p + 1;
    D_801A1C48__a9844[*(u8 *)(D_801B497C__a9844 + 0x18)]();
    func_80193410__a9844();
    D_801B4980__a9844 += 4;
}

void func_8019D080(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_8019D088_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_8019D088_Script;
extern func_8019D088_Actor *D_801B497C__8019D088 __asm__("D_801B497C");
extern func_8019D088_Script *D_801B4980__8019D088 __asm__("D_801B4980");
extern void (*D_801A1C48__8019D088[])(s32) __asm__("D_801A1C48");
void func_8019D088(void) {
    func_8019D088_Actor *s;
    func_8019D088_Actor *s2;
    u16 value;
    s = D_801B497C__8019D088;
    value = D_801B4980__8019D088->unk2;
    s->unk18 = 7;
    s2 = D_801B497C__8019D088;
    s->unkB0 = value;
    D_801A1C48__8019D088[s2->unk18](value);
    D_801B4980__8019D088 = (func_8019D088_Script *)((u8 *)D_801B4980__8019D088 + 4);
}

void func_8019D100(void) {
}

void func_8019D108(void) {
}

extern u8 *D_801B497C;
extern s32 D_801B4980;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_8019D110(void) {
    S *p=(S*)D_801B497C;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801B4980+=0x2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} func_8019D158_State;
extern s32 D_801B4980;
extern u8 *D_801B497C;
extern void (*D_801A1C48[])(void);
extern s32 func_801911DC(s16);

void func_8019D158(void) {
    func_8019D158_State *a = (func_8019D158_State *)func_801911DC(*(s16 *)((u8 *)D_801B4980 + 2));
    func_8019D158_State *b = (func_8019D158_State *)func_801911DC(*(s16 *)((u8 *)D_801B4980 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    ((func_8019D158_State *)D_801B497C)->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    ((func_8019D158_State *)D_801B497C)->unk5C = ((new_var - x) / 2) + x;
    ((func_8019D158_State *)D_801B497C)->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    ((func_8019D158_State *)D_801B497C)->unk64 = new_var2;
    D_801B4980 += 6;
    D_801A1C48[x = ((func_8019D158_State *)D_801B497C)->unk18]();
}

extern u8 *D_801B4980__ec70 __asm__("D_801B4980");
extern u8 *D_801B4964__ec70 __asm__("D_801B4964");
extern u8 *D_801B497C__ec70 __asm__("D_801B497C");
extern void (*D_801A1C48__ec70[])(void) __asm__("D_801A1C48");
extern u8 *func_801911DC__ec70(s16) __asm__("func_801911DC");
extern void func_80193410__ec70(s32, s32, s32, s32) __asm__("func_80193410");
void func_8019D250__impl(void) __asm__("func_8019D250");
void func_8019D250__impl(void) {
    u8 *src;
    u8 *p;
    s32 dst;
    s32 n;
    s32 bit;
    s32 i;

    p = func_801911DC__ec70(*(s16 *)(D_801B4980__ec70 + 4));
    __asm__("");
    dst = *(u16 *)(D_801B4964__ec70 + 0x4A);
    n = dst - 0x61;
    dst = (s32)p;
    if (n == 0) {
        src = (u8 *)dst + 0x50;
        dst = (s32)((u8 *)D_801B497C__ec70 + 0x50);
    } else {
        src = (u8 *)dst + 0x68;
        dst = (s32)((u8 *)D_801B497C__ec70 + 0x68);
    }
    n = *(s16 *)(D_801B4980__ec70 + 2);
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
    n = *(u8 *)((u8 *)D_801B497C__ec70 + 0x18);
    D_801A1C48__ec70[n]();
    D_801B4980__ec70 += 6;
}

extern void func_80193410__d34c(s32, s32, s32, s32) __asm__("func_80193410");

void func_8019D34C(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801911DC(*(s16 *)(D_801B4980 + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801B497C + 0x50);
    mask = *(s16 *)(D_801B4980 + 2);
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
    func_80193410__d34c((s32)src, (s32)dst, bit, mask);
    mask = *(u8 *)(D_801B497C + 0x18);
    D_801A1C48[mask]();
    D_801B4980 += 6;
}

void func_8019D430(void) {
}

void func_8019D438(void) {
}

__asm__(".globl func_8019D440\nfunc_8019D440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8EA2497C\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801B\n\t.word 0x8C434970\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E624980\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06487E\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x8E624980\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801B\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019D500:\n\t.word 0x00033C03\n\t.word 0x8E824960\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA3497C\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L8019D548:\n\t.word 0x8E834960\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA4497C\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E624980\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE624980\n\t.word 0x00071400\n\t.word 0x08067570\n\t.word 0xAC820060\n\t.L8019D580:\n\t.word 0x8C434960\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA4497C\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E624980\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE624980\n\t.word 0xAC830064\n\t.L8019D5C0:\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_8019D614\nfunc_8019D614:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C824970\n\t.word 0x8C634980\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L8019D664:\n\t.word 0x8E834970\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06487E\n\t.word 0x24E70040\n\t.word 0x3C02801B\n\t.word 0x8C444960\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E824970\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L8019D6CC:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801B\n\t.word 0x8C424970\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D70C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D724:\n\t.word 0x00008812\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L8019D73C:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D754:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D76C:\n\t.word 0x00009812\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L8019D784:\n\t.word 0x10400011\n\t.word 0x3C02801B\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D79C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D7B4:\n\t.word 0x00009012\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801B\n\t.L8019D7CC:\n\t.word 0x8C42497C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_8019D830(void) {
    s32 p2, x, off;
    u8 *p1;
    p2 = D_801B4980; p1 = D_801B497C;
    x = *(u16*)(p2 + 2) << 16;
    off = (((u32)x >> 15) & 0x1E) + 4;
    *(s8*)(p1 + 0x18) = x >> 24;
    *(u32*)(D_801B497C + 0xA0) = D_801B4980 + 4;
    D_801B4980 = D_801B4980 + off;
}

__asm__(".globl func_8019D878\nfunc_8019D878:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C634970\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C834964\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06487E\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L8019D908:\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x00809021\n\t.L8019D914:\n\t.word 0x3C02801B\n\t.L8019D918:\n\t.word 0x8C424980\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L8019D944:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L8019D954:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern void *func_801911DC__d9c8(s16) __asm__("func_801911DC");
extern s32 func_80191674__d9c8(s32) __asm__("func_80191674");
extern void func_80193410__d9c8(void) __asm__("func_80193410");
extern u8 *D_801B4980__d9c8 __asm__("D_801B4980");
extern u8 *D_801B4964__d9c8 __asm__("D_801B4964");
extern u8 *D_801B497C__d9c8 __asm__("D_801B497C");
extern u8 D_801A1FC8__d9c8[] __asm__("D_801A1FC8");
extern u8 D_801A1FD0__d9c8[] __asm__("D_801A1FD0");
extern void (*D_801A1C48__d9c8[])(void) __asm__("D_801A1C48");

void func_8019D9C8(void) {
    s32 i;
    s32 flags;
    u8 *src;
    s32 *dst;

    flags = *(s16 *)(D_801B4964__d9c8 + 0x4A);
    src = (u8 *)func_801911DC__d9c8(*(s16 *)(D_801B4980__d9c8 + 2)) + 0x8C;
    dst = (s32 *)(D_801B497C__d9c8 + 0x50);
    for (i = 0; i < 6; i++) {
        if (flags & 0x8000) {
            // Hard-register pins reproduce the index loads of the original build.
            register s32 idx2 asm("$3");
            register s32 idx1 asm("$3");
            s32 val;
            idx2 = D_801A1FD0__d9c8[i];
            {
                register s32 addr2 asm("$2") = (s32)src + idx2;
                __asm__ volatile("" : "+r"(addr2));
                val = func_80191674__d9c8(*(s16 *)addr2);
            }
            idx1 = D_801A1FC8__d9c8[i];
            {
                register s32 addr1 asm("$4") = (s32)((u8 *)dst + idx1);
                __asm__ volatile("" : "+r"(addr1));
                *(s32 *)addr1 = *(s32 *)addr1 + (val << 16);
            }
        }
        flags *= 2;
    }
    D_801A1C48__d9c8[*(u8 *)(D_801B497C__d9c8 + 0x18)]();
    func_80193410__d9c8();
    D_801B4980__d9c8 += 4;
}

extern s32 func_80191674__h5(s32) __asm__("func_80191674");
extern s32 rcos__h5(s32) __asm__("rcos");
extern s32 rsin__h5(s32) __asm__("rsin");
extern s32 *D_801B497C__h5 __asm__("D_801B497C");
extern u8 *D_801B4980__h5 __asm__("D_801B4980");

void func_8019DAEC(void) {
    s32 angle;
    s32 len;
    s32 c;
    s32 s;
    s32 off;
    s32 off2;

    angle = func_80191674__h5(0x1000);
    len = func_80191674__h5(*(s16 *)(D_801B4980__h5 + 4)) + *(s16 *)(D_801B4980__h5 + 2);
    c = rcos__h5(angle);
    off = c * len;
    off = off * 16;
    D_801B497C__h5[0x19] += off;
    len = func_80191674__h5(*(s16 *)(D_801B4980__h5 + 8)) + *(s16 *)(D_801B4980__h5 + 6);
    s = rsin__h5(angle);
    off2 = s * len;
    off2 = off2 * 16;
    D_801B4980__h5 += 10;
    D_801B497C__h5[0x17] += off2;
}

extern u8 *D_801B4964__d9 __asm__("D_801B4964");
extern u8 *D_801B497C__d9 __asm__("D_801B497C");
extern u8 *D_801B4980__d9 __asm__("D_801B4980");

void func_8019DBCC(void) {
    s32 flags = *(u16 *)(D_801B4964__d9 + 0x4A) << 0x10;
    u8 *base = D_801B497C__d9;
    u8 *src = base + 0x50;
    u8 *dst = base + 0x68;
    u8 *params = D_801B4980__d9;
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
    D_801B4980__d9 += 6;
}

void func_8019DC80(void) {
}

__asm__(".globl func_8019DC88\nfunc_8019DC88:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C424964\n\t.word 0x8E234980\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806773E\n\t.word 0xAE224980\n\t.L8019DCDC:\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E234980\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE234980\n\t.L8019DCF8:\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x3C0A801B\n\t.word 0x8C43497C\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L8019DD1C:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D434980\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019DD68:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019DD80:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD434980\n\t.word 0x0806777D\n\t.word 0x000421C3\n\t.L8019DD94:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019DDD0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019DDE8:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L8019DDF4:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L8019DDFC:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C067790\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_8019DE40(void) {
    extern u8 *D_801B497C__9ecf4 __asm__("D_801B497C");
    u8 *p = D_801B497C__9ecf4;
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

void func_8019DEBC(void) {
    extern void func_8019E3E8();
    s32 i = *(s16 *)((u8 *)D_801B4980 + 2);
    s32 *p;

    if (i == 0) {
        i = 1;
        p = (s32 *)((u8 *)D_801B497C + 4);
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
            u8 *r = (u8 *)D_801B4980;
            u8 *o = (u8 *)D_801B497C;
            u8 *c = (u8 *)D_801B4960;
            s32 v = *(s16 *)(r + 4) + (s32)r;

            *(s32 *)(o + i * 4) = v;
            *(s32 *)(c + 0xF0) = i;
            func_8019E3E8(c, o, i);
        }
    }
    D_801B4980 += 6;
}

void func_8019DF64(void) {
    extern u8 *script_df64 __asm__("D_801B4980");
    extern u8 *D_801B497C;
    extern u8 *D_801B4960;
    extern void func_8019E3E8__call(u8 *, u8 *, s32) __asm__("func_8019E3E8");
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(script_df64 + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801B497C + 4;
        do {
            if (*(s32 *)p == 0) goto common;
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(script_df64 + 4) + (u32)script_df64) & 0x7FFFFFFF;
    p28 = D_801B497C;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801B4960 + 0xF0) = a2;
    func_8019E3E8__call(D_801B4960, p28, a2);
tail:
    script_df64 += 6;
}

void func_8019E018(void) {
    extern u8 *D_801B4964;
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    s32 n = *(u16 *)(D_801B4964 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801B497C + 0x8) = 0; *(u32 *)(D_801B497C + 0x4) = 0; }
    else { *(u32 *)(D_801B497C + n * 4) = 0; }
    D_801B4980 += 2;
}

extern u8 *D_801B497C__e074 __asm__("D_801B497C");
extern s32 D_801B4980__e074 __asm__("D_801B4980");

void func_8019E074(void) {
    s32 v = (s16)*(s16 *)(D_801B4980__e074 + 2);
    u8 *p = D_801B497C__e074;

    D_801B4980__e074 += 2;
    *(u16 *)(p + 0x12) = v;
}

__asm__(".globl func_8019E098\nfunc_8019E098:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C424970\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x2463498C\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L8019E0D8:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801B\n\t.word 0x08067836\n\t.word 0x24A50001\n\t.L8019E0F4:\n\t.word 0x8C424968\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L8019E100:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x08067840\n\t.word 0x24E70001\n\t.L8019E120:\n\t.word 0xA0470000\n\t.word 0x3C02801B\n\t.word 0x8C434980\n\t.word 0x3C02801B\n\t.word 0x84660002\n\t.word 0x8C444970\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0643ED\n\t.word 0x00E02021\n\t.word 0x3C04801B\n\t.word 0x8C83497C\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C83497C\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C82497C\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L8019E1E4:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801B\n\t.word 0x8E05497C\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801B\n\t.word 0x94A30014\n\t.word 0x8C444970\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE12497C\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801A\n\t.word 0x92460018\n\t.word 0x24631C48\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0xAE11497C\n\t.word 0x3C02801B\n\t.L8019E270:\n\t.word 0x3C04801B\n\t.word 0x8C434960\n\t.word 0x8C824980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC824980\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_8019E2A8(void) {
    typedef struct { u8 pad[0x12]; u16 unk12; } UnkX;
    typedef struct { u8 pad[0xFC]; UnkX *unkFC; } UnkA;
    extern void func_8019E098(void);
    func_8019E098();
    ((UnkA *)D_801B4960)->unkFC->unk12 = *(u16 *)D_801B4980;
    D_801B4980 += 2;
}

extern void func_8019E098(void);
void func_8019E2E8(void) {
    s32 i;
    s32 n;

    n = *(s8 *)(D_801B4970 + 0x41);
    i = 0;
    if (n > 0) {
        do {
            func_8019E098();
            *(u8 *)(*(u8 **)(D_801B4960 + 0xFC) + 0x1B) = *(u8 *)(D_801B4970 + i + 0x48);
            i++;
            D_801B4980 -= 4;
        } while (--n > 0);
    }
    D_801B4980 += 4;
}

void func_8019E398(void) {
    extern u8 *D_801B4960;
    extern void func_8019E098(void);
    u8 *p, *q;
    func_8019E098();
    p = *(u8 **)(D_801B4960 + 0xFC);
    q = p - 0x100;
    *(u16 *)(p + 0x14) = *(u16 *)(q + 0x12);
    *(u16 *)(p + 0x16) = *(u16 *)(q + 0x14);
}

void func_8019E3E0(void) {
}

extern u8 *D_801B4960;
extern u8 *D_801B497C;
void func_8019E3E8(void) {
    u32 n = *(u32 *)(D_801B4960 + 0xF0);
    u8 *p = D_801B497C;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801B497C__8019E414 __asm__("D_801B497C");
extern s32 D_801B4980__8019E414 __asm__("D_801B4980");
extern void (*D_801A1C48__8019E414[])(void) __asm__("D_801A1C48");

void func_8019E414(void) {
    *(u8 *)(D_801B497C__8019E414 + 0x18) = *(u8 *)(D_801B4980__8019E414 + 2);
    *(u16 *)(D_801B497C__8019E414 + 0xB0) = *(u16 *)((u8 *)D_801B4980__8019E414 + 4);
    D_801A1C48__8019E414[*(u8 *)(D_801B497C__8019E414 + 0x18)]();
    D_801B4980__8019E414 += 6;
}

void func_8019E494(void) {
    extern u8 *D_801B4960;
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    extern u8 *func_8019E494_get(s16) __asm__("func_801911DC");
    extern s32 func_80192194(s32, s32, s32, s32);
    s32 param;
    s32 index;
    u8 *target;
    u8 *e;
    s32 r;
    u8 *new_var;

    index = *(s16 *)((u8 *)D_801B4980 + 2);
    *(u8 *)(D_801B497C + 0x18) = index;
    param = *(s16 *)((u8 *)D_801B4980 + 4);
    *(s16 *)(D_801B497C + 0xB0) = param;
    target = func_8019E494_get(param);
    if (index == 3) {
        r = func_80192194(*(s16 *)(target + 0x94), *(s16 *)(target + 0x98), *(s16 *)(D_801B497C + 0x94), *(s16 *)(D_801B497C + 0x98));
        new_var = D_801B497C;
        e = D_801B4960;
        *(s32 *)(new_var + 0x64) = r << 16;
        *(s32 *)(D_801B497C + 0x5C) = *(s32 *)(e + 0xFC) << 16;
        r = *(s16 *)(target + 0x96);
        index = *(s16 *)(D_801B497C + 0x96) - r;
        *(s32 *)(D_801B497C + 0x60) = index << 16;
    }
    D_801A1C48[*(u8 *)(D_801B497C + 0x18)]();
    D_801B4980 += 6;
}

void func_8019E59C(void) {
}

func_8019E5A4(void) {
    extern void func_801917B8(s32);
    extern s32 D_801B4980;
    extern u8 *D_801B497C;
    func_801917B8(*(s16 *)(D_801B4980 + 2));
    *(u8 *)((u8 *)D_801B497C + 0x1E) = 1;
    D_801B4980 += 4;
}
; /* 0x54 */

extern u8 *D_801B497C;
void func_8019E5F8(void) {
    func_8019E5A4();
    D_801B497C[0x1C] = 0x16;
}

extern u8 *D_801B497C;
extern s32 D_801B4980;
void func_8019E624(void) {
    func_8019E5A4();
    D_801B497C[0x1E] = 0x2;
    { s32 p2=D_801B4980; u8 *p1=D_801B497C; s32 t=*(s16*)p2; D_801B4980=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801B4964;
extern u8 * D_801B497C;
void func_8019E66C(void) {
    func_8019E5A4();
    *(D_801B497C + 0x1E) = *(u16 *)(D_801B4964 + 0x4A) >> 12;
}

extern u8 *D_801B497C;
void func_8019E6A4(void) {
    func_8019E5A4();
    D_801B497C[0x1E] = 0x9;
}

extern u8 *D_801B497C;
void func_8019E6D0(void) {
    func_8019E5A4();
    D_801B497C[0x1C] = 0x5;
}

extern u8 *D_801B497C;
void func_8019E6FC(void) {
    func_8019E5A4();
    D_801B497C[0x1C] = 0x6;
}

void func_8019E728(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801B4964 + 0x4A);
    b = *(u8 *)((u8 *)D_801B497C + 0xDE);
    *(u8 *)((u8 *)D_801B497C + 0xDE) = b & ~(v >> 9);
    D_801B4980 += 2;
}


void func_8019E768(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801B4964 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801B497C + 0xDE) = v;
    else *(s8 *)(D_801B497C + 0xDE) = *(u8 *)(D_801B497C + 0xDE) | v;
    D_801B4980 += 2;
}



void func_8019E7C8(void) {
    extern u8 *D_801B4964;
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    s32 x = *(u16 *)(D_801B4964 + 0x4A) >> 9;
    D_801B497C[0xde] |= x;
    *(u16 *)(D_801B497C + 0xc0) = *(u16 *)(D_801B4980 + 0x2);
    D_801B4980 += 0x4;
}

void func_8019E80C(void) {
    u8 *p = D_801B497C;
    u16 v = *(u16 *)(p + 0xCA);
    D_801DA3B8__b4 += 2;
    v |= 0x8000;
    *(u16 *)(p + 0xCA) = v;
}

void func_8019E834(void) {
    u8 *p = D_801B497C;
    u16 v = *(u16 *)(p + 0xCA);
    D_801DA3B8__b4 += 2;
    v &= 0x7FFF;
    *(u16 *)(p + 0xCA) = v;
}

extern u8 *D_801B4964;
extern s32 D_801B4980;
extern void func_801910EC(s32 arg0);
void func_8019E85C(void) {
    func_801910EC(D_801B4964[0x42]);
    D_801B4980 += 0x2;
}


extern u8 *D_801B4964;
extern s32 D_801B4980;
extern void func_801910EC(s32 arg0);
void func_8019E898(void) {
    func_801910EC(D_801B4964[0x42]);
    D_801B4980 += 0x2;
}


extern u8 * D_801B4964;
extern s32 D_801B4980;
extern void func_8019114C(s32);
void func_8019E8D4(void) {
    func_8019114C(D_801B4964[0x42]);
    D_801B4980 += 0x2;
}

void func_8019E910(void) {
    u8 *p = D_801B497C;
    u16 v = *(u16 *)(D_801B4980 + 2);
    D_801B4980 += 4;
    *(u16 *)(p + 0xCA) = v;
}

void func_8019E934(void) {
}

void func_8019E93C(void) {
}

void func_8019E944(void) {
}

extern s32 func_800BC060(u16 *, s32, s32, s32);
extern u8 *D_801B497C__b13 __asm__("D_801B497C");
extern u8 *D_801B4970__b13 __asm__("D_801B4970");
extern u8 *D_801B4964__b13 __asm__("D_801B4964");
extern u8 *D_801B4968__b13 __asm__("D_801B4968");
extern u8 *D_801B4980__b13 __asm__("D_801B4980");


void func_8019E94C(void) {
    u16 *temp_a0 = *(u16 **)(D_801B497C__b13[0x1B] * 4 + D_801B4970__b13 + 0x60);
    u8 *p = D_801B4964__b13;

    if (!(*(u16 *)(p + 0x4A) & 0x8000)) {
        *temp_a0 |= 0x20;
        *(s32 *)(D_801B4968__b13 + 0x7C) = func_800BC060(temp_a0, *(s32 *)(p + 0x4C), 4, *(s32 *)(D_801B4968__b13 + 0x7C));
    } else {
        *temp_a0 &= 0xFFDF;
    }
    D_801B4980__b13 += 2;
}


extern s32 func_801911DC(s16) __asm__("func_801911DC");

void func_8019E9F8(void) {
    s32 v1;
    s32 a1;
    s32 a0;
    s32 t;
    u8 *state;

    t = func_801911DC(*(s16 *)(D_801B4980 + 2));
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
    state = D_801B497C;
    D_801B4980 += 4;
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    v1 = *(s32 *)(state + 0xCC) & 0xFF000000;
    *(s32 *)(state + 0xCC) = a1 | v1;
}

void func_8019EAD8(void) {
    extern u8 *D_801B4964;
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801B4964 + 0x4A) & 0x8000) {
        v1 = D_801B4980;
        a2 = *(s16 *)(v1 + 2);
        D_801B4980 = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801B4980;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801B4980 = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801B497C + 0xCC) & 0xFF000000;
    *(s32 *)(D_801B497C + 0xCC) = a2 | a1;
}

void func_8019EB64(void) {
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    u8 *mid;
    u8 *b;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;

    mid = (u8 *)func_801911DC(*(s16 *)(D_801B4980 + 2));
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
    b = D_801B497C;
    D_801B4980 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a3 | v1;
}

void func_8019EC88(void) {
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    s32 var_a0;
    s32 var_a1;
    s32 var_v1;
    s32 t1;
    s32 t2;
    s32 v;
    u8 *p;

    var_a1 = *(s16 *)(D_801B497C + 0x8C);
    if (var_a1 >= 0x100) {
        var_a1 = 0xFF;
    } else if (var_a1 < 0) {
        var_a1 = 0;
    }
    var_a0 = *(s16 *)(D_801B497C + 0x8E);
    if (var_a0 >= 0x100) {
        var_a0 = 0xFF;
    } else if (var_a0 < 0) {
        var_a0 = 0;
    }
    var_v1 = *(s16 *)(D_801B497C + 0x90);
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
    p = D_801B497C;
    D_801B4980 += 2;
    t1 = *(s32 *)(p + 0xCC) & (s32)0xFF000000;
    v |= t1;
    *(s32 *)(p + 0xCC) = v;
}

extern u8 *D_801B4964;
extern u8 *D_801B497C;
extern s32 D_801B4980;
extern u8 *D_801B4964__8019ED64 __asm__("D_801B4964");
extern u8 *D_801B497C__8019ED64 __asm__("D_801B497C");
extern s32 D_801B4980__8019ED64 __asm__("D_801B4980");
void func_8019ED64(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801B4964)\n\tlw $2,%%lo(D_801B4964)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801B497C)\n"
                     "\tlw $4,%%lo(D_801B497C)($2)\n"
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
                     "\tlw $3,%%lo(D_801B497C)($2)\n"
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
    D_801B4980__8019ED64 += 2;
}

void func_8019EDF8(void) {
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801B4980 + 2);
    D_801B4980 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801B4970;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801B497C + 0x9A) = base + lo + hi;
}

__asm__(".globl func_8019EE40\nfunc_8019EE40:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E224980\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0646AA\n\t.word 0x00108400\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x244258CC\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C654960\n\t.word 0x8E264980\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801B\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C634964\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801B\n\t.word 0x08067BDA\n\t.word 0x3C03801B\n\t.L8019EEF0:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x8E224980\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067BE8\n\t.word 0xAE224980\n\t.L8019EF30:\n\t.word 0x3C02801B\n\t.word 0x84C30006\n\t.word 0x8C42497C\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x8E224980\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067BE8\n\t.word 0xAE224980\n\t.L8019EF68:\n\t.word 0x8C444960\n\t.word 0x8C63497C\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC624980\n\t.L8019EFA0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_8019EFB8(void) {
}

void func_8019EFC0(void) {
}

void func_8019EFC8(void) {
    extern u8 *D_801B4960;
    extern u8 *D_801B4964;
    extern u8 *D_801B4970;
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    extern u32 D_800E3D10;
    extern void func_801920C4(u8 *, s32, s32, u8 *);
    u32 color = D_800E3D10;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801B4964 + 0x4A) >> 9) != 0) {
        p = D_801B497C + 0x8C;
    } else {
        p = D_801B497C + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801B4960 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801B4960 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801B4960 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801920C4(D_801B4960, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801B4970 + *(u8 *)(D_801B497C + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801B4960 + 0xFC);
    D_801B4980 += 2;
}

extern u8 D_800EF738[];
extern void func_801920C4(void);

void func_8019F0B0(void) {
    u8 *tint;
    s32 a0;
    s32 a1;
    s32 i;

    *(s32 *)(D_801B4960 + 0xF0) = *(s16 *)(D_801B497C + 0x94);
    *(s32 *)(D_801B4960 + 0xF4) = *(s16 *)(D_801B497C + 0x96);
    *(s32 *)(D_801B4960 + 0xF8) = *(s16 *)(D_801B497C + 0x98);
    func_801920C4();
    a1 = *(s32 *)(D_801B4960 + 0xFC);
    a0 = *(s16 *)(D_801B497C + 0x8C) * 0x10;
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
    D_801B4980 += 2;
}

void func_8019F178(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801B4980)\n"
                     "\tlw $5,%%lo(D_801B4980)($16)\n"
                     "\tlui $3,%%hi(D_801B497C)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801B497C)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801B\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,22732\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_80191188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801B4980)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801B4980)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_8019F204(void) {
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801ABA64_Cursor;
extern u8 *D_801CCF7C__aba64__tba64 __asm__("D_801B4980");
extern u32 D_801CDEC8__aba64__tba64[] __asm__("D_801B58CC");

void func_8019F20C__impl(s32 arg0, u32 *arg1, u32 *arg2) __asm__("func_8019F20C");
void func_8019F20C__impl(s32 arg0, u32 *arg1, u32 *arg2) {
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

__asm__(".globl func_8019F278\nfunc_8019F278:\n\t.word 0x3C02801B\n\t.word 0x90425848\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E034980\n\t.word 0x8C424968\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067CEC\n\t.word 0xAE024980\n\t.L8019F2E8:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801B\n\t.word 0x8E054980\n\t.word 0x8C424968\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801B\n\t.word 0x246343FC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067CEC\n\t.word 0xAE024980\n\t.L8019F34C:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x8E044980\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067CEC\n\t.word 0xAE024980\n\t.L8019F384:\n\t.word 0x0C067D69\n\t.word 0x00000000\n\t.word 0x08067CEC\n\t.word 0x00000000\n\t.L8019F394:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019F3B0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_8019F630();                                  /* extern */

void func_8019F3C4(void) {
    func_8019F630();
}

__asm__(".globl func_8019F3E4\nfunc_8019F3E4:\n\t.word 0x3C02801B\n\t.word 0x90425848\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C067D69\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C067D8C\n\t.word 0xAC624980\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L8019F428:\n\t.word 0x3C03801B\n\t.L8019F42C:\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019F444:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801B4980;

void func_8019F454(void) {
    D_801B4980 += 8;
}

extern s32 D_801B4980;

void func_8019F46C(void) {
    D_801B4980 += 6;
}

extern s32 D_801B4980;

void func_8019F484(void) {
    D_801B4980 += 0xA;
}

void func_8019F49C(void) {
}

extern u8 *D_801B497C;
extern s32 D_801B4980;
extern void func_80191B14(s16);


void func_8019F4A4(void) {
    s16 angle = *(s16 *)(D_801B4980 + 2);

    if (angle != -1) {
        func_80191B14(angle);
        *(u16 *)(D_801B497C + 0x92) = *(u16 *)(D_801B4960 + 0xFC);
        *(u16 *)(D_801B497C + 0x9E) = *(u16 *)(D_801B4960 + 0xF8);
        *(u16 *)(D_801B497C + 0x9A) = func_80191B8C(angle, D_801B497C);
    } else {
        *(u16 *)(D_801B497C + 0x92) = 0;
        *(u16 *)(D_801B497C + 0x9A) = 0;
        *(u16 *)(D_801B497C + 0x9E) = 0;
    }
    D_801B4980 += 4;
}

extern u8 *D_801B497C;
extern s32 D_801B4980;
void func_8019F54C(void) {
    u16 temp_v1;
    *(u16 *)((u8 *)D_801B497C + 0x92) = (u16)(*(u16 *)((u8 *)D_801B4980 + 0x2));
    temp_v1 = *(u16 *)((u8 *)D_801B4980 + 0x4);
    D_801B4980 += 6;
    *(u16 *)((u8 *)D_801B497C + 0x9A) = temp_v1;
}

void func_8019F57C(void) {
}

void func_8019F584(void) {
}

void func_8019F58C(void) {
}

void func_8019F594(void) {
}

void func_8019F59C(void) {
}

s32 func_8019F5A4(void) {
    extern u8 *D_801B4960;
    extern u8 *D_801B4964;
    s32 temp_v0;

    func_801919E4(*(s16 *)(D_801B4980 + 2));
    temp_v0 = func_801918F0(*(s32 *)(D_801B4960 + 0xF0), *(s32 *)(D_801B4960 + 0xFC));
    if (temp_v0 == 0) {
        D_801B4980 += 4;
    } else {
        *(u16 *)(D_801B4964 + 0x3E) = *(u16 *)(D_801B497C + 0xC8);
    }
    return temp_v0;
}

s32 func_8019F630(void) {
    extern u8 *D_801B4960;
    extern u8 *D_801B4964;
    s32 temp_v0;

    if (D_801B5848 != 0) {
        *(s16 *)(D_801B4964 + 0x3E) = *(u16 *)(D_801B497C + 0xC8);
    } else {
        func_80191AA8(*(s16 *)(D_801B4980 + 2));
        temp_v0 = func_801918F0(*(s32 *)(D_801B4960 + 0xF0), *(s32 *)(D_801B4960 + 0xFC));
        if (temp_v0 == 0) {
            D_801B4980 += 4;
        } else {
            *(s16 *)(D_801B4964 + 0x3E) = *(u16 *)(D_801B497C + 0xC8);
        }
    }
    return temp_v0;
}

void func_8019F6D0(void) {
    extern void RotMatrix_f6d0(void *, void *) __asm__("RotMatrix");
    extern void MulMatrix2_f6d0(void *, void *, void *) __asm__("MulMatrix2");
    extern u8 *func_80191324(void);
    extern s32 D_801B4980;
    extern s32 D_801B4B20[];
    u8 *v0 = func_80191324();
    s32 *a2;

    RotMatrix_f6d0((s32)(D_801B497C + 0x94), v0);
    *(s32 *)(v0 + 0x14) = D_801B4B20[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801B4B20[1];
    a2[2] = D_801B4B20[2];
    MulMatrix2_f6d0((u8 *)D_801B4B20 - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    D_801B4980 += 4;
}

void func_8019F754(void) {
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern u8 *func_80191324(void);
    extern u8 *D_801B497C;
    extern u8 *D_801B4960;
    extern s32 D_801B4980;
    extern u8 D_801B4B0C[];
    u8 *s0 = func_80191324();

    SetRotMatrix(D_801B4B0C);
    SetTransMatrix(D_801B4B0C);
    RotTrans(D_801B497C + 0x94, s0 + 0x14, D_801B4960 + 0xF0);
    *(s32 *)(s0 + 0x00) = *(s32 *)(D_801B4B0C + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(D_801B4B0C + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(D_801B4B0C + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(D_801B4B0C + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(D_801B4B0C + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801B4968 + 0x02);
    D_801B4980 += 4;
}

extern u8 *func_80191324__a8(void) __asm__("func_80191324");
extern void *func_80191440__a8(void *, s32) __asm__("func_80191440");
extern u8 *D_801B4964__a8 __asm__("D_801B4964");
extern u8 *D_801B4968__a8 __asm__("D_801B4968");
extern u8 *D_801B497C__a8 __asm__("D_801B497C");
extern s32 D_801B4980__a8 __asm__("D_801B4980");
extern u8 D_801B4B0C__a8[] __asm__("D_801B4B0C");
extern void *MulMatrix0__a8(void *, void *, void *) __asm__("MulMatrix0");

void func_8019F828(void) {
    u8 *s0 = func_80191324__a8();
    s32 mode = *(u16 *)(D_801B4964__a8 + 0x4A) >> 12;
    u8 *v0 = func_80191440__a8(D_801B497C__a8 + 0x8C, mode);

    MulMatrix0__a8(D_801B4B0C__a8, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801B497C__a8 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801B497C__a8 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801B497C__a8 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801B4968__a8 + 0x2);
    D_801B4980__a8 += 4;
}


extern u8 *func_80191324__z2b(void) __asm__("func_80191324");
extern void *func_80191440__z2b(void *, s32) __asm__("func_80191440");
extern u8 *D_801B4960__z2b __asm__("D_801B4960");
extern u8 *D_801B4964__z2b __asm__("D_801B4964");
extern u8 *D_801B497C__z2b __asm__("D_801B497C");
extern s32 D_801B4980__z2b __asm__("D_801B4980");
extern u8 D_801B4B0C__z2b[] __asm__("D_801B4B0C");
extern void SetRotMatrix__z2b(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__z2b(void *) __asm__("SetTransMatrix");
extern void RotTrans__z2b(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__z2b(void *, void *, void *) __asm__("MulMatrix0");

void func_8019F8E0(void) {
    u8 *s1 = func_80191324__z2b();

    SetRotMatrix__z2b(D_801B4B0C__z2b);
    SetTransMatrix__z2b(D_801B4B0C__z2b);
    RotTrans__z2b(D_801B497C__z2b + 0x94, s1 + 0x14, D_801B4960__z2b + 0xF0);
    MulMatrix0__z2b(D_801B4B0C__z2b, func_80191440__z2b(D_801B497C__z2b + 0x8C, *(u16 *)(D_801B4964__z2b + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801B4980__z2b += 4;
}

void func_8019F994(void) {
    typedef struct { s16 m[3][3]; s32 t[3]; } LocalMatrix;
    extern void *func_80191324(void);
    extern void *func_801913B4__s(s16) __asm__("func_801913B4");
    extern void RotMatrix__r(void *, void *) __asm__("RotMatrix");
    extern void MulMatrix(void *, void *);
    extern u8 *D_801B497C;
    extern u8 *D_801B4980__p __asm__("D_801B4980");
    extern u8 D_801B4B0C[];
    LocalMatrix *temp_s1;
    LocalMatrix *temp_s3;
    s32 *temp_a0;
    LocalMatrix *m;

    temp_s1 = func_80191324();
    temp_s3 = func_801913B4__s(*(s16 *)((u8 *)D_801B4980__p + 4));
    m = (LocalMatrix *)&D_801B4B0C;
    RotMatrix__r((s16 *)((u8 *)D_801B497C + 0x8C), temp_s1);
    MulMatrix(temp_s1, m);
    MulMatrix(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801B497C + 0x94);
    temp_a0 = temp_s1->t;
    *(s32 *)((u8 *)temp_a0 + 4) = *(s16 *)((u8 *)D_801B497C + 0x96);
    *(s32 *)((u8 *)temp_a0 + 8) = *(s16 *)((u8 *)D_801B497C + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801B4980__p += 6;
}

void func_8019FA68(void) {
    u8 *sp = func_80191324__a8();
    s32 shift = *(u16 *)(D_801B4964__a8 + 0x4A) >> 12;
    u8 *src = func_80191440__a8(D_801B497C__a8 + 0x8C, shift);

    *(s32 *)(sp + 0x00) = *(s32 *)(src + 0x00);
    *(s32 *)(sp + 0x04) = *(s32 *)(src + 0x04);
    *(s32 *)(sp + 0x08) = *(s32 *)(src + 0x08);
    *(s32 *)(sp + 0x0C) = *(s32 *)(src + 0x0C);
    *(s32 *)(sp + 0x10) = *(s32 *)(src + 0x10);
    *(s32 *)(sp + 0x14) = *(s16 *)(D_801B497C__a8 + 0x94);
    *(s32 *)(sp + 0x18) = *(s16 *)(D_801B497C__a8 + 0x96);
    *(s32 *)(sp + 0x1C) = *(s16 *)(D_801B497C__a8 + 0x98);
    *(u16 *)(sp + 0x12) = *(u16 *)(D_801B4968__a8 + 0x02);
    D_801B4980__a8 += 4;
}

extern void RotMatrix__f8019FB48(void *, void *) __asm__("RotMatrix");

void func_8019FB48(void) {
    extern u8 *func_80191324(void);
    extern u8 D_801B4B0C[];
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    u8 *v0 = func_80191324();

    SetRotMatrix(D_801B4B0C);
    SetTransMatrix(D_801B4B0C);
    RotTrans(D_801B497C + 0x94, v0 + 0x14, D_801B4960 + 0xF0);
    RotMatrix__f8019FB48(D_801B497C + 0x8C, v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801B4980 += 4;
}

extern s32 D_801B4980;

void func_8019FBD8(void) {
    D_801B4980 += 4;
}

void func_8019FBF0(void) {
    extern u8 *func_80191324(void);
    extern u8 D_801B4B0C[];
    extern u8 *D_801B4964;
    extern u8 *D_801B4968__fbf0 __asm__("D_801B4968");
    extern void CompMatrix_fbf0(u8 *, u8 *, u8 *) __asm__("CompMatrix");
    s16 id = *(s16 *)(D_801B4980 + 2);
    s32 newMatrix = func_801911DC(id);
    u8 *m = func_80191324();
    s32 saved = (s32)D_801B497C;
    u8 *source;
    u8 *other;

    D_801B497C = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801B4B0C;
    } else {
        source = func_80191324();
    }
    D_801B497C = (u8 *)saved;
    saved = *(s16 *)(D_801B4980 + 4);
    other = m;
    if (saved != 0) {
        other = D_801B497C + saved;
    }
    CompMatrix_fbf0(source, other, m);
    if (*(u16 *)(D_801B4964 + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)(D_801B4968__fbf0 + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801B4980 += 6;
}

extern s32 func_80191324(void);
extern void func_801915C0(s32 *, s32 *);

void func_8019FCE8(void) {
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801911DC(*(s16 *)(D_801B4980 + 2));
    prev = (s32)D_801B497C;
    D_801B497C = (u8 *)v;
    h4 = *(s16 *)(D_801B4980 + 4);
    if (h4 == 0) s0 = func_80191324(); else s0 = v + h4;
    D_801B497C = (u8 *)prev;
    h6 = *(s16 *)(D_801B4980 + 6);
    if (h6 == 0) a0 = func_80191324(); else a0 = prev + h6;
    func_801915C0((s32 *)a0, (s32 *)s0);
    D_801B4980 += 8;
}

void func_8019FDA4(void) {
    s32 value = *(s16 *)(D_801DA3B8__b4 + 2);

    D_801DA3B8__b4 += 4;
    *(s16 *)(D_801B497C + 0x9C) = value;
}

extern u8 *D_801B4980__dcc __asm__("D_801B4980");
extern u8 *D_801B497C__dcc __asm__("D_801B497C");
extern u8 *D_801B4964__dcc __asm__("D_801B4964");
extern u8 D_801B4B0C__dcc[] __asm__("D_801B4B0C");
extern u8 *func_801911DC__dcc(s16) __asm__("func_801911DC");
extern u8 *func_80191324__dcc(void) __asm__("func_80191324");
extern void func_801926E8__dcc(s16 *, s16 *, s32) __asm__("func_801926E8");
extern void CompMatrix__dcc(void *, void *, void *) __asm__("CompMatrix");
void func_8019FDC8__impl(void) __asm__("func_8019FDC8");
void func_8019FDC8__impl(void) {
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801B4980__dcc + 2);
    if (id == 0) {
        var_s2 = D_801B497C__dcc;
    } else {
        var_s2 = (u8 *)func_801911DC__dcc(id);
    }
    id = *(s16 *)(D_801B4980__dcc + 4);
    if (id == 0) {
        var_s1 = D_801B497C__dcc;
    } else {
        var_s1 = (u8 *)func_801911DC__dcc(id);
    }
    var_s0 = (u8 *)func_80191324__dcc();
    func_801926E8__dcc((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801B4964__dcc + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix__dcc((void *)D_801B4B0C__dcc, (void *)var_s0, (void *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801B4980__dcc += 6;
}

extern void RotMatrix2(void *, void *) __asm__("RotMatrix");
extern u8 D_801B554C[];
extern u8 D_801B4ACC[];
extern u8 *D_801B497C;
extern u8 *D_801B4960;
extern s32 D_801B4980;

void func_8019FF0C(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801B554C;
    s5 = &D_801B497C;
    s4 = &D_801B4960;
    s3 = &D_801B4980;
    s0 = D_801B4ACC;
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
    D_801B4980 += 4;
}

extern u8 *func_80191324__n4(void) __asm__("func_80191324");
extern void *func_80191440__n4(void *, s32) __asm__("func_80191440");
extern void SetRotMatrix__n4(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__n4(void *) __asm__("SetTransMatrix");
extern void RotTrans__n4(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__n4(void *, void *, void *) __asm__("MulMatrix0");
extern u8 D_801B554C__n4[] __asm__("D_801B554C");
extern u8 *D_801B497C__n4 __asm__("D_801B497C");
extern u8 *D_801B4960__n4 __asm__("D_801B4960");
extern u8 *D_801B4964__n4 __asm__("D_801B4964");
extern u8 *D_801B4980__n4 __asm__("D_801B4980");

void func_8019FFE8(void) {
    u8 *s1 = func_80191324__n4();
    u8 *s2 = D_801B554C__n4;
    u8 **s3 = &D_801B4980__n4;

    s2 += *(s16 *)(*s3 + 2) << 5;
    SetRotMatrix__n4(s2);
    SetTransMatrix__n4(s2);
    RotTrans__n4(D_801B497C__n4 + 0x94, s1 + 0x14, D_801B4960__n4 + 0xF0);
    MulMatrix0__n4(s2, func_80191440__n4(D_801B497C__n4 + 0x8C, *(u16 *)(D_801B4964__n4 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    *s3 += 6;
}

void func_801A00B4(void) {
}

void func_801A00BC(void) {
}

void func_801A00C4(void) {
}

s32 func_801A00CC__impl(void) __asm__("func_801A00CC");
s32 func_801A00CC__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	sw	$s0,16($sp)\n"
        "	lui	$s0,0x801b\n"
        "	lui	$v1,0x801b\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a3,$v1,19132\n"
        "	lw	$a0,18816($s0)\n"
        "	lh	$v1,19132($v1)\n"
        "	lui	$a1,0x801b\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$ra,20($sp)\n"
        "	lh	$a2,2($a3)\n"
        "	lh	$v0,2($a0)\n"
        "	lw	$a1,18812($a1)\n"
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
        "	lw	$v0,18816($s0)\n"
        "	nop\n"
        "	addiu	$v0,$v0,8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,18816($s0)\n"
        "	lw	$ra,20($sp)\n"
        "	lw	$s0,16($sp)\n"
        "	addiu	$sp,$sp,24\n"
        ".set reorder\n"
        : : : "memory");
}
__asm__(".set\treorder");

extern u8 *D_801B4980__m1 __asm__("D_801B4980");
extern u8 *D_801B497C__m1 __asm__("D_801B497C");
extern u8 *D_801B4960__m1 __asm__("D_801B4960");
extern void (*D_801A1C48__m1[])(void) __asm__("D_801A1C48");
extern u8 *func_801911DC__m1(s32) __asm__("func_801911DC");
extern u8 *func_80191440__m1(void *, s16) __asm__("func_80191440");
extern void SetRotMatrix__m1(void *) __asm__("SetRotMatrix");
extern void RotTrans__m1(void *, void *, void *) __asm__("RotTrans");

void func_801A0154(void) {
    u8 *s1 = D_801B497C__m1;
    u8 *v0 = func_801911DC__m1(*(s16 *)(D_801B4980__m1 + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    KEEP_ALIVE(s1);
    D_801B497C__m1 = v0;
    s0 = func_801911DC__m1(a0);
    SetRotMatrix__m1(func_80191440__m1(s0 + 0x8C, *(s16 *)(D_801B4980__m1 + 4)));
    tr = s0 + 0x94;
    __asm__ volatile("lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
        "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
        : : "r"(tr) : "at", "$2", "$3");
    RotTrans__m1(D_801B497C__m1 + 0x94, D_801B4960__m1 + 0xF0, D_801B4960__m1 + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(D_801B4960__m1 + 0xF0) << 16;
    t = *(s32 *)(D_801B4960__m1 + 0xF4);
    D_801B497C__m1 = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(D_801B4960__m1 + 0xF8) << 16;
    D_801A1C48__m1[*(u8 *)(s1 + 0x18)]();
    D_801B4980__m1 += 6;
}

__asm__(".globl func_801A0270\nfunc_801A0270:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E424964\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C634970\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x080680C2\n\t.word 0x24510040\n\t.L801A02D8:\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801A0308:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC624980\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x080680DE\n\t.word 0x0004A900\n\t.L801A0354:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C43497C\n\t.word 0x8C824980\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC824980\n\t.L801A0378:\n\t.word 0x1620002B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C454960\n\t.word 0x8C6254CC\n\t.word 0x247054CC\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801A0428:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06487E\n\t.word 0x02203821\n\t.word 0x3C03801B\n\t.word 0x8C634964\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801B\n\t.word 0x16400005\n\t.word 0x3C02801B\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x08068124\n\t.word 0x00408021\n\t.L801A0484:\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801A0490:\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806816E\n\t.word 0xAE02001C\n\t.L801A04CC:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x3C04801B\n\t.word 0x8C4300F0\n\t.word 0x24844B0C\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806816E\n\t.word 0xA6000012\n\t.L801A0520:\n\t.word 0x8C444960\n\t.word 0x3C03801B\n\t.word 0x8C8200F0\n\t.word 0x8C63497C\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801A\n\t.word 0x24631C48\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806816E\n\t.word 0x00000000\n\t.L801A0580:\n\t.word 0x8E424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E024980\n\t.word 0x0806816D\n\t.word 0x24420008\n\t.L801A05A8:\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A05B4:\n\t.word 0xAE024980\n\t.L801A05B8:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801A05E0(void) {
}

void func_801A05E8(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801A05F0_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801A05F0_B;

extern func_801A05F0_A *D_801B497C__a15f4_801A05F0 __asm__("D_801B497C");
extern func_801A05F0_B *D_801B4980__a15f4_801A05F0 __asm__("D_801B4980");
extern s32 func_801916FC__a15f4_801A05F0(s32) __asm__("func_801916FC");
extern void func_80191188__a15f4_801A05F0(s32) __asm__("func_80191188");

void func_801A05F0(void) {
    func_801A05F0_B *b = D_801B4980__a15f4_801A05F0;

    D_801B497C__a15f4_801A05F0->unkBC = 0;
    D_801B497C__a15f4_801A05F0->unkCC = D_801B497C__a15f4_801A05F0->unkCC & 0x02FFFFFF;
    D_801B497C__a15f4_801A05F0->unkD8 = func_801916FC__a15f4_801A05F0(b->unk2);
    func_80191188__a15f4_801A05F0(1);
    D_801B4980__a15f4_801A05F0 = (func_801A05F0_B *)((u8 *)D_801B4980__a15f4_801A05F0 + 4);
}

extern u8 *D_801B497C;
extern void func_801A05F0(void);
void func_801A066C(void) {
    func_801A05F0();
    D_801B497C[0x1C] = 0x2;
}

    extern s32 D_801B4980;
void func_801A0698(void) {
    extern u8 *D_801B497C;
    extern void func_801A05F0(void);
    register u16 v asm("v1");
    func_801A05F0();
    D_801B497C[0x1C] = 0x9;
    v = *(u16 *)D_801B4980;
    *(u16 *)(D_801B497C + 0xC2) = v;
    D_801B4980 += 2;
}
typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801A06E0_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_801A06E0_B;

extern func_801A06E0_A *D_801B497C__a16e4_801A06E0 __asm__("D_801B497C");
extern func_801A06E0_B *D_801B4980__a16e4_801A06E0 __asm__("D_801B4980");
extern s32 func_801916FC__a16e4_801A06E0(s32) __asm__("func_801916FC");
extern s32 func_80191188__a16e4_801A06E0(s32) __asm__("func_80191188");

void func_801A06E0(void) {
    s32 v;

    D_801B497C__a16e4_801A06E0->unkCC = (D_801B497C__a16e4_801A06E0->unkCC & 0x02000000) | 0x00808080;
    D_801B497C__a16e4_801A06E0->unkD8 = func_801916FC__a16e4_801A06E0(D_801B4980__a16e4_801A06E0->unk4);
    v = D_801B4980__a16e4_801A06E0->unk6;
    D_801B497C__a16e4_801A06E0->unkBC = 0;
    D_801B497C__a16e4_801A06E0->unkB8 = v << 4;
    func_80191188__a16e4_801A06E0(D_801B4980__a16e4_801A06E0->unk2);
    D_801B4980__a16e4_801A06E0 = (func_801A06E0_B *)((u8 *)D_801B4980__a16e4_801A06E0 + 8);
}

void func_801A0778(void) {
    extern u8 *func_801916FC(s32);
    extern void func_80191188(s32);
    extern u8 *D_801B4964;
    extern u8 *D_801B497C;
    extern u8 *func_801916FC(s32);
    extern void func_80191188(s32);
    register u8 **pp78 asm("s1") = &D_801B497C;
    register u8 **pp7c asm("s0") = &D_801B4980;
    register u8 *p60 asm("v1");
    u8 *p7c = *pp7c;
    u8 *temp;

    *(s32 *)(*pp78 + 0xBC) = 0;
    temp = *(s32 *)(*pp78 + 0xCC) & 0x2FFFFFF;
    *(s32 *)(*pp78 + 0xCC) = temp;
    temp = func_801916FC(*(s16 *)(p7c + 2));
    p60 = D_801B4964;
    *(s32 *)(*pp78 + 0xD8) = temp;
    func_80191188(*(u16 *)(p60 + 0x4A) >> 9);
    *pp7c += 4;
}

void func_801A0800(void) {
    *(s32 *)(D_801B497C + 0xBC) = D_801B4980 + 2;
    D_801B4980 += 8;
}

void func_801A0824(void) {
}

void func_801A082C(void) {
}

void func_801A0834(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801B4980");
extern void func_801A1188__td094__t1348(s32) __asm__("func_80191188");
extern u8 *D_801CCF78__td094 __asm__("D_801B497C");

void func_801A083C__impl(void) __asm__("func_801A083C");
void func_801A083C__impl(void) {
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

extern u8 *D_801B497C;
extern void func_801A083C(void);
void func_801A08A4(void) {
    func_801A083C();
    D_801B497C[0x1C] = 0x3;
}

void func_801A08D0(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801B497C)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801B4980)\n"
                     "\tlui $3,%%hi(D_801B4964)\n"
                     "\tlw $2,%%lo(D_801B4980)($16)\n"
                     "\tlw $4,%%lo(D_801B497C)($17)\n"
                     "\tlw $3,%%lo(D_801B4964)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_8019114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801B497C)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801B4980)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801B4980)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

extern u8 *D_801B4964;
extern u8 *D_801B497C;
extern s32 D_801B4980;
extern void *func_801911DC__p22b6(s16) __asm__("func_801911DC");
extern void *func_8019114C__p22b6(s32) __asm__("func_8019114C");
extern s32 func_80191674__p22b6(s16) __asm__("func_80191674");

void func_801A0948(void) {
    s32 n;
    u8 *p;
    u8 *p2;
    s32 r;
    s32 newc;

    n = *(s16 *)(D_801B4980 + 2);
    *(s32 *)(D_801B497C + 0xB8) = n;
    p = func_801911DC__p22b6(n);
    func_8019114C__p22b6(D_801B4964[0x42]);
    p2 = D_801B497C;
    p2[0x1C] = 4;
    *(u32 *)(p2 + 0xCC) = (*(u32 *)(p2 + 0xCC) & 0x02000000) | 0x20000000;
    n = *(s16 *)(p + 0x8E);
    *(s32 *)(D_801B497C + 0xBC) = func_80191674__p22b6(n);
    *(s32 *)(D_801B497C + 0xC0) = func_80191674__p22b6(n);
    r = func_80191674__p22b6(n);
    newc = D_801B4980 + 4;
    p2 = (u8 *)(D_801B497C + 0xC4);
    *(s32 *)p2 = r;
    D_801B4980 = newc;
}

void func_801A0A10(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801A0A10_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801B497C;
    u8 *src = (u8 *)D_801B4980;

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
    ((func_801A0A10_C0 *) dst)->unkC0 = v0 | t1;
    D_801B497C[0x18] = 0;
    func_8019114C__p22b6(*((u8 *) (D_801B4964 + 0x42)));
    D_801B4980 = D_801B4980 + 0x10;
}

void func_801A0ADC(void) {
}

void func_801A0AE4(void) {
    s32 var_v1;

    var_v1 = (*(s16 *)((u8 *)(D_801B4980) + 0x2));
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    (*(u8 *)((u8 *)(D_801B497C) + 0xE1)) = (u8) var_v1;
    D_801B4980 += 4;
}

void func_801A0B24(void) {
    extern u8 *D_801B497C;
    extern void SetFogNear(s16, s16);
    u8 **pg = &D_801B497C;
    u8 *e = *pg;
    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801B4980 += 2;
}

void func_801A0B8C(void) {
    extern u8 *D_801B497C;
    extern void SetFogFar(s16, s16);
    u8 **pg = &D_801B497C;
    u8 *e = *pg;
    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801B4980 += 2;
}

void func_801A0BF4(void) {
    extern s32 D_801B4980;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801B4980;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801B4980 = d;
}

__asm__(".globl func_801A0C0C\nfunc_801A0C0C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C434978\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801B\n\t.word 0x8C434968\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801B\n\t.word 0x8C474400\n\t.word 0x3C02801B\n\t.word 0x24464A0C\n\t.word 0x8CE8001C\n\t.word 0x3C02801B\n\t.word 0x00E82021\n\t.word 0x2447498C\n\t.word 0x2408FFFF\n\t.word 0x3C02801B\n\t.word 0xAC640090\n\t.word 0xAC44497C\n\t.L801A0C6C:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801B\n\t.word 0x8CC34970\n\t.word 0x3C02801B\n\t.word 0xA040498C\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801B\n\t.word 0xAC600040\n\t.word 0x8C444978\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0405848\n\t.word 0x3C02801B\n\t.word 0x8C434964\n\t.word 0x240200FF\n\t.word 0xA0825849\n\t.word 0x3C02801B\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C424968\n\t.word 0x3C03801B\n\t.word 0xA04000A2\n\t.word 0x8CC24970\n\t.word 0x2467530C\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801A0D20:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C834970\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C47497C\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801A0D50:\n\t.word 0xACE00000\n\t.word 0x8C824970\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801A0D70:\n\t.word 0x0C0643ED\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x0C06841B\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D024970\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801A0DAC:\n\t.word 0x8D034970\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x8C63497C\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801A0C0C();                                  /* extern */
extern s16 *D_801B4978;

void func_801A0E38(void) {
    *D_801B4978 = 1;
    func_801A0C0C();
}

__asm__(".globl func_801A0E64\nfunc_801A0E64:\n\t.word 0x3C02801B\n\t.word 0x8C434968\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801B\n\t.word 0x3C11801B\n\t.word 0x8E134980\n\t.word 0x8E32497C\n\t.word 0x24820001\n\t.word 0x0C068303\n\t.word 0xA06200D0\n\t.word 0x3C04801B\n\t.word 0x02601021\n\t.word 0xAE134980\n\t.word 0xAE32497C\n\t.word 0x86730002\n\t.word 0x8C834964\n\t.word 0x00531021\n\t.word 0xAE024980\n\t.word 0xA0600044\n\t.word 0x8C824964\n\t.word 0x080683D5\n\t.word 0xA440003E\n\t.L801A0EE4:\n\t.word 0x3C02801B\n\t.word 0x2442498C\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801A0EF4:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C424978\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x3C02801B\n\t.word 0xAC404980\n\t.word 0x3C02801B\n\t.word 0x8C444964\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801B\n\t.word 0x8C634970\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801A0F54:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

/** @brief Count down the effect timer, reset it at zero and release the animation. */
void func_801A0F74(void) {
    extern u8 *D_801B4970__f0F74 __asm__("D_801B4970");
    extern u8 *D_801B4968__f0F74 __asm__("D_801B4968");
    extern void func_801A104C(void);
    s32 timer = *(s16 *)(D_801B4970__f0F74 + 0x1A);

    if (timer > 0) {
        *(s16 *)(D_801B4970__f0F74 + 0x1A) = timer - 1;
        return;
    }
    func_801A104C();
    if (*(u32 *)(D_801B4968__f0F74 + 0x70) != 0) {
        *(u32 *)(D_801B4968__f0F74 + 0x74) = 0;
        *(u32 *)(D_801B4968__f0F74 + 0x70) = 0;
    }
}

void func_801A0FD8(void) {
    extern u8 *D_801B4968__fd8 __asm__("D_801B4968");
    extern s32 D_801B4980;
    extern void func_801A106C(u8);
    s32 v = *(u8 *)(D_801B4968__fd8 + 0xD0);

    if ((u32)v >= (u32)*(u8 *)(D_801B4968__fd8 + 0xD1)) {
        D_801B4980 += *(s16 *)(D_801B4980 + 2);
        return;
    }
    *(u8 *)(D_801B4968__fd8 + 0xD0) = (u8)(v + 1);
    func_801A106C((u8)v);
    D_801B4980 += 4;
}

void func_801A104C(void) {
    extern u8 *D_801B4978__f104c __asm__("D_801B4978");
    extern u8 *D_801B4970__f104c __asm__("D_801B4970");
    u8 *p74 = D_801B4978__f104c;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801B4970__f104c;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

__asm__(".globl func_801A106C\nfunc_801A106C:\n\t.word 0x3C02801B\n\t.word 0x8C434968\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801B\n\t.word 0x8C644970\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C644970\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C624970\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801A10D4:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801B\n\t.L801A1108:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D224970\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D224970\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801A1144:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801A1150:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C824970\n\t.word 0x8C63497C\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C824970\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801A1178\nfunc_801A1178:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801A11A0:\n\t.word 0x3C06801B\n\t.word 0x8CC54964\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x2442498C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801A11E0:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC44964\n\t.word 0x8C434968\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2497C\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801A1214:\n\t.word 0x8C444964\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C65497C\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x04600016\n\t.word 0xAC434980\n\t.L801A123C:\n\t.word 0x3C04801B\n\t.word 0x8C834964\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C824964\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801A1274:\n\t.word 0x8C434964\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068468\n\t.word 0xA0620044\n\t.L801A1290:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806848F\n\t.word 0xA464000C\n\t.L801A12C4:\n\t.word 0x3C11801B\n\t.L801A12C8:\n\t.word 0x3C10801B\n\t.word 0x8E224980\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E024964\n\t.word 0x24631FD8\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E064964\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C45497C\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E234980\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806848F\n\t.word 0xAC430000\n\t.L801A1358:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801B4964;
extern s32 D_801B4980;
void func_801A1370(void) {
    u8 *p = D_801B4964;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B4980 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801A139C_pA_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801A139C_pA_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801A139C_pA_Q;

extern func_801A139C_pA_P *D_801B4964_pA __asm__("D_801B4964");
extern func_801A139C_pA_Z *D_801B497C_pA __asm__("D_801B497C");
extern func_801A139C_pA_Q *D_801B4970_pA __asm__("D_801B4970");
extern s32 D_801B4980_pA __asm__("D_801B4980");
extern u16 D_801B530C_pA[] __asm__("D_801B530C");

void func_801A139C(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801B4964_pA->f43 == 0) {
        D_801B497C_pA->f0 = 0;
        D_801B497C_pA->f4 = 0;
        D_801B497C_pA->f8 = 0;
        D_801B497C_pA->fC = 0;
        val = D_801B4964_pA->f42;
        func_80191030(val);
        func_801910EC(val);
        D_801B4970_pA->f18 = D_801B4970_pA->f18 - 1;
        table = D_801B530C_pA;
        D_801B4964_pA->f3E = D_801B497C_pA->fC8;
        D_801B4980_pA = 0;
        D_801B4964_pA->f44 = D_801B4964_pA->f44 - 1;
        val = D_801B497C_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801B4980_pA = 0;
        *(s16 *)&D_801B4964_pA->f3E = -0x8000;
    }
}

void func_801A1498(void) {
    extern s32 D_801B4980;
    extern u8 *D_801B4964;

    if (func_801911DC(*(s16 *)((u8 *)D_801B4980 + 2)) == *(s32 *)((u8 *)D_801B4968 + 0x90)) {
        func_801A139C();
    } else {
        *(u16 *)(D_801B4964 + 0x3E) = 0x80;
    }
}

void func_801A14FC(void) {
}

void func_801A1504(void) {
    extern s16 *D_801B4968;
    extern s32 D_801B4980;
    if (*D_801B4968 & 0x8000) { D_801B4980 += 4; } else { D_801B4980 += *(s16 *)(D_801B4980 + 2); }
}

void func_801A155C(void) {
    extern s16 *D_801B4968;
    extern s32 D_801B4980;
    if (*D_801B4968 & 0x8000) { D_801B4980 += *(s16 *)(D_801B4980 + 2); } else { D_801B4980 += 4; }
}

extern s32 D_801B4980;

void func_801A15B4(void) {
    D_801B4980 += 4;
}

void func_801A15CC(void) {
    extern s16 *D_801B4968;
    extern s32 D_801B4980;
    if (*(u16 *)D_801B4968 & 0x2000) { D_801B4980 += 4; } else { D_801B4980 += *(s16 *)(D_801B4980 + 2); }
}

extern s32 D_801B4980__801A1624 __asm__("D_801B4980");
extern u8 *D_801B497C__801A1624 __asm__("D_801B497C");
extern u8 *D_801B4964__801A1624 __asm__("D_801B4964");
extern s32 func_801916CC__801A1624(s16) __asm__("func_801916CC");
void func_801A1624(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801B4980__801A1624;
    v = func_801916CC__801A1624(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801B497C__801A1624 + 0xC8);
    D_801B4980__801A1624 = D_801B4980__801A1624 + 4;
    if (r != 0) {
        *(s16 *)(D_801B4964__801A1624 + 0x3E) = r;
    }
}

void func_801A1698(void) {
    extern u8 *D_801B4970__f20 __asm__("D_801B4970");
    extern s32 D_801B4980__f20 __asm__("D_801B4980");
    extern u8 *D_801B497C__f20 __asm__("D_801B497C");
    extern u8 *D_801B4964__f20 __asm__("D_801B4964");
    s32 v = *(s16 *)(D_801B4980__f20 + 2);
    u8 *t = D_801B4970__f20;
    u8 i = *(u8 *)(D_801B497C__f20 + 0x1B);
    v *= *(u8 *)(t + i + 0xCC);
    D_801B4980__f20 += 4;
    *(u16 *)(D_801B4964__f20 + 0x3E) = v << 7;
}


void func_801A16E8(void) {
    extern u8 *D_801B4960, *D_801B497C;
    extern s32 D_801B4980;
    extern void func_80191638(void);
    *(u32 *)(D_801B4960 + 0xF0) = *(u32 *)(D_801B497C + 0xC4);
    func_80191638();
    D_801B4980 += 2;
}

__asm__(".globl func_801A172C\nfunc_801A172C:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801A174C:\n\t.word 0x3C06801B\n\t.word 0x8CC54964\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x2442498C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801A178C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC44964\n\t.word 0x8C434968\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2497C\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801A17C0:\n\t.word 0x8C444964\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C65497C\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x1C600016\n\t.word 0xAC434980\n\t.L801A17E8:\n\t.word 0x3C04801B\n\t.word 0x8C834964\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C824964\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801A1820:\n\t.word 0x8C434964\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080685D3\n\t.word 0xA0620044\n\t.L801A183C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x080685FA\n\t.word 0xA464000C\n\t.L801A1870:\n\t.word 0x3C11801B\n\t.L801A1874:\n\t.word 0x3C10801B\n\t.word 0x8E224980\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E024964\n\t.word 0x24631FD8\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E064964\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C45497C\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E234980\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x080685FA\n\t.word 0xAC430000\n\t.L801A1904:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801A191C(void) {
    extern s16 * D_801B4968;
    (*(u16 *)((u8 *)((u8 *)D_801B4968) + 0xA0)) = 0x26F;
}
