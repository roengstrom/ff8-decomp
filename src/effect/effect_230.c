/**
 * @file effect_230.c
 * @brief Fire Breath (Quistis)
 */
#include "common.h"
#include "psxsdk/inline_c.h"

extern s32 func_801A11DC(s16);


extern void *func_801A13B4(u16);
extern s32 func_800BC060(u16 *, s32, s32, s32);
extern u8 *D_801E91EC;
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
        "	addiu	$v0,$v0,4340\n"
        "	lui	$v1,0x801f\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,-29588($v1)\n"
        "	lui	$v0,0x801b\n"
        "	addiu	$v0,$v0,28132\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,-29588\n"
        "	jal 0x001A008C\n"
        "	sw	$v0,4($v1)\n"
        "	jal 0x001AEB04\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$s0,0x801f\n"
        "	jal 0x001AE020\n"
        "	addiu	$s0,$s0,-29604\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$a1,0x801f\n"
        "	addiu	$a1,$a1,-29620\n"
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
    extern u8 *D_801E91D8;
    func_801A0184();
    *(u8 **)((u8 *)D_801E91D8 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801E91D8 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801E91D8;

void func_801A00DC(void) {
    *D_801E91D8 = 0x5C00;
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
extern s16 *D_801E91D8;

void func_801A0120(void) {
    if (*D_801E91D8 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

extern u8 *func_800B3698(s32);

void func_801A0184(void) {
    extern s32 D_801AECA0[];
    extern u8 *D_801E91D0;
    extern u8 *D_801E91D4;
    extern s32 D_801E91D8__w __asm__("D_801E91D8");
    extern s32 D_801E91DC;
    extern s32 D_801E91E0;
    extern s32 D_801E91E4;
    extern s32 D_801E91E8;
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801E91D0 = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801AECA0[2];
    D_801E91D4 = p;
    *(s32 *)(p + 8) = t1;
    D_801E91D8__w = t1;
    t2 = D_801AECA0[3];
    *(s32 *)(p + 0xC) = t2;
    D_801E91DC = t2;
    t3 = D_801AECA0[4];
    *(s32 *)(p + 0x10) = t3;
    D_801E91E0 = t3;
    t4 = D_801AECA0[5];
    *(s32 *)(p + 0x14) = t4;
    D_801E91E4 = t4;
    t5 = D_801AECA0[6];
    *(s32 *)(p + 0x18) = t5;
    D_801E91E8 = t5;
}



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801F\n\t.word 0x244692FC\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801F\n\t.word 0x34634000\n\t.word 0x8C4491D8\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801F\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C4291D4\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801F\n\t.word 0x8C4391E0\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801F\n\t.word 0x8C478C6C\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466EB64\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62EB64\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801F\n\t.word 0xA443932C\n\t.word 0x2442932C\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801F\n\t.word 0x2442931C\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801F\n\t.word 0xAC450008\n\t.word 0x3C02801F\n\t.word 0x24709D3C\n\t.word 0x8C4491D0\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801F\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC591D8\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801F\n\t.word 0x8C4391E4\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801F\n\t.word 0x8C4391E8\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C4291E8\n\t.word 0x8CC591D8\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801F\n\t.word 0xAC43927C\n\t.word 0x8C840004\n\t.word 0x3C02801F\n\t.word 0xAC4391FC\n\t.word 0xA0A000D0\n\t.word 0x8CC391D8\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0xA040A0B8\n\t.word 0x240200FF\n\t.word 0xA062A0B9\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct { s16 unk0; s16 unk2; } FileStruct;

void func_801A0500(void) {
    extern u8 D_801E9EBC[];
    extern u8 D_801E9F7C[];
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((FileStruct *)D_801E91D8)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((FileStruct *)D_801E91D8)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801E9EBC, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801E9EBC + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801E9F7C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801E9F7C + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801E9EBC + 0x74) = 1;
        *(u8 *)(D_801E9EBC + 0x18) = 1;
        *(u16 *)(D_801E9F7C + 0x1E) = 8;
        *(u16 *)(D_801E9F7C + 0xA) = 8;
        *(u16 *)(D_801E9F7C + 0x22) = 0xE0;
        *(u16 *)(D_801E9F7C + 0xE) = 0xE0;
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
    extern func_801A0608_State *D_801E91D8__st __asm__("D_801E91D8");
    extern func_801A0608_Shorts D_801E932C;
    extern func_801A0608_Longs D_801E931C;
    s32 control;
    s32 flags;

    flags = D_801E91D8__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801E91D8__st->unk40;
        if (control & 0x8000) {
            D_801E932C.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801E932C.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801E932C.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801E932C.unk0 += 0x20;
        }
        if (control & 4) {
            D_801E932C.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801E932C.unk4 += 0x20;
        }
        if (control & 1) {
            D_801E931C.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801E931C.unk8 += 0x20;
        }
    }
    flags = D_801E91D8__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801E91D8__st->unk40;
        if (control & 0x8000) {
            D_801E931C.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801E931C.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801E931C.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801E931C.unk4 += 0x100;
        }
        if (control & 1) {
            D_801E931C.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801E931C.unk8 += 0x100;
        }
        if (control & 4) {
            D_801E931C.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801E931C.unk8 += 0x10;
        }
    }
}

s32 func_801A0850(void) {
    extern s16 * D_801E91D8;
    return (*(u8 *)((u8 *)((u8 *)D_801E91D8) + 0x61)) & 1;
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
extern func_801A0868_S60 *D_801E91D4__801A0868 __asm__("D_801E91D4");
extern func_801A0868_S64 *D_801E91D8__801A0868 __asm__("D_801E91D8");
extern func_801A0868_Slot *volatile D_801E91F0__801A0868 __asm__("D_801E91F0");
extern void func_800C4764(u8 *, s32, s32);

void func_801A0868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_801A0868_Slot *cur asm("v1");
    table = D_801E91D8__801A0868->unkC4;
    offset = (D_801E91D4__801A0868->unk4A >> 9) * 4;
    cur = D_801E91F0__801A0868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801E91F0__801A0868 = (func_801A0868_Slot *)((u8 *)D_801E91F0__801A0868 + 4);
}

extern u8 D_801EA0B8;
extern u8 *D_801E91D4;
extern u8 *D_801E91EC;
extern s32 D_801E91F0;
extern u8 D_800F1B7C;
extern s32 func_801A0B44(s32);
extern void func_800C49A8(s32, s32, s32);

void func_801A08D8(void) {
    s32 ret;
    u32 p;

    if (D_801EA0B8 == 0) {
        u8 **pp = &D_801E91D4;
        ret = func_801A0B44((*(u16 *)(*pp + 0x4A) >> 9) & 0xF);
        p = (u32)D_801E91D8 + 0xA3;
        if (*(u16 *)(*pp + 0x4A) & 0x8000) {
            D_800F1B7C = 0;
        }
        func_800C49A8(ret, p, ret);
        D_801E91F0 += 2;
    } else {
        *(u16 *)(D_801E91D4 + 0x3E) = *(u16 *)(D_801E91EC + 0xC8);
    }
}

void func_801A098C(void) {
    extern u8 *D_801E91D4;
    extern s32 D_801E91F0;

    if (*(u8 *)((u8 *)D_801E91D8 + 0xA3) == 0) {
        *(s16 *)((u8 *)D_801E91D4 + 0x3E) = *(u16 *)((u8 *)D_801E91EC + 0xC8);
        return;
    }
    D_801E91F0 += 2;
}

void func_801A09DC(void) {
    extern u8 *D_801E91D4;
    extern s32 D_801E91F0;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801E91D4 + 0x4A) >> 9);
    D_801E91F0 += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801E91D4;
    extern s32 D_801E91F0;
    s32 v = *(u16 *)(D_801E91D4 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801E91F0 += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

void func_801A0A74(void) {
    extern void sndCmdC1(s32, s32, s32);
    extern void func_8009B0F8(s32);
    extern s32 D_801E91F0;
    s32 v = *(s16 *)(D_801E91F0 + 2);

    if (*(u16 *)(D_801E91D4 + 0x4A) & 0x8000) {
        sndCmdC1(0, v, 0);
    } else {
        func_8009B0F8(v);
    }
    D_801E91F0 += 4;
}

void func_801A0AD8(void) {
    extern u8 *D_801E91D4;
    extern s32 D_801E91F0;
    extern void sndDisableReverb__a0ad8(s32) __asm__("sndDisableReverb");
    extern void sndEnableReverb__a0ad8(s32) __asm__("sndEnableReverb");
    if (*(u16 *)(D_801E91D4 + 0x4A) & 0x8000) {
        sndDisableReverb__a0ad8(2);
        sndDisableReverb__a0ad8(3);
    } else {
        sndEnableReverb__a0ad8(2);
        sndEnableReverb__a0ad8(3);
    }
    D_801E91F0 += 2;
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

extern func_801A0B44_State *D_801E91D8__b44 __asm__("D_801E91D8");
__asm__(".globl D_801F8C6C__b44\n.set D_801F8C6C__b44,0x801E8C6C");
extern s32 D_801F8C6C__b44[] __asm__("D_801F8C6C__b44");


s32 func_801A0B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801E91D8__b44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801F8C6C__b44[value];
    base = p + ((func_801A0B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_801A0B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801E91D8__b44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0391D8\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801F\n\t.word 0x8C6391D4\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E0291D8\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801F\n\t.word 0x8C4391E4\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E0391D8\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E0291D8\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801F\n\t.word 0x8C8391D4\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D91D4\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801F\n\t.word 0xADA30038\n\t.word 0xAC4A937C\n\t.word 0x8D890004\n\t.word 0x244B937C\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801F\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801F\n\t.word 0xAD63001C\n\t.word 0x244B933C\n\t.word 0xAC4A933C\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E0491D8\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E0291D8\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801F\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E0291D8\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E0291D8\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801F\n\t.word 0x0C06B8D8\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06BA45\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.L801A0DD8:\n\t.word 0x3C02801F\n\t.word 0x8C4291E4\n\t.word 0x8C6391D4\n\t.word 0xA4400004\n\t.word 0x0C069DD8\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E0291D8\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801F\n\t.word 0x8C4291E8\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

void func_801A0E70(void) {
    extern s32 D_801AEC74__e70 __asm__("D_801AEC74");
    extern void *D_801E91D0;
    s32 *var_v1 = (s32 *)&D_801AEC74__e70;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_801E91D0 + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = (s32 *)&D_801AEC74__e70;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_801E91D0 + 0xF0);
            return;
        }
    }
}


void func_801A0EF4(void) {
    extern u8 D_801AEC74[];
    extern s32 D_801E91D0;
    u32 *p = (u32 *)D_801AEC74;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801E91D0 + 0xF0)) { *p = 0; return; } }
}

extern u8 D_801AEC74[];

void func_801A0F3C(void) {
    s32 *p = &D_801AEC74;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

void func_801A0F70(s32 arg0) {
    extern s32 D_801E91D0;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801E91D0)[4]++;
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
    extern func_801A0FB4_Base *D_801E91D8__90fb4 __asm__("D_801E91D8");
    extern func_801A0FB4_SourceC *D_801E91E8__90fb4 __asm__("D_801E91E8");
    extern func_801A0FB4_Source94 *D_801E91E0__90fb4 __asm__("D_801E91E0");
    func_801A0FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_801A0FB4_Entry *)((arg0 << 8) + D_801E91D8__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801E91E8__90fb4->unkC;
    entry->fields.unkCA = D_801E91E8__90fb4->unkE;
    entry->fields.unk9A = D_801E91E0__90fb4->unk1C;
}

extern u8 D_801E91FC[];
extern s16 D_801E9B7C[];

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
    v0 = (s32)D_801E91FC;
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
    v0 = (s32)D_801E9B7C;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E91D8;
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

extern u8 D_801E927C[];
extern u8 D_801E927C[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801E927C);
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


extern u8 D_801E927C[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801E927C;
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
    extern u8 *D_801E91EC, *D_801E91D4;
    s32 i;
    u8 *base, *p;
    u8 c, v;

    i = 0;
    D_801E91EC[0x1C] = arg0;
    v = *(u8 *)(D_801E91D4 + 0x42);
    base = D_801E927C;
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

s32 func_801A11DC__11dc(s16 arg0) __asm__("func_801A11DC");
s32 func_801A11DC__11dc(s16 arg0) {
    extern func_801A11DC_State *D_801E91EC__11dc __asm__("D_801E91EC");
    extern func_801A11DC_Base *D_801E91D8__11dc __asm__("D_801E91D8");
    extern s8 D_801E91FC__11dc[] __asm__("D_801E91FC");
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
            var_a2 = D_801E91EC__11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801E91EC__11dc->unk16;
            goto block_14;
        }
        var_a3 = D_801E91FC__11dc;
        target = D_801E91EC__11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801E91D8__11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801E91FC__11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801E91EC__11dc->unk1B;
    }
block_14:
    var_a3 = D_801E91FC__11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801E91D8__11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801A11DC_Entry *)D_801E91D8__11dc->unk90;
block_return:
    return (s32)var_v1;
}


s32 func_801A1324__impl(void) __asm__("func_801A1324");
s32 func_801A1324__impl(void) {
    register s32 a0r __asm__("a0");
    register s32 v1r __asm__("v1");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a0,2\n"
        "	lui	$v0,0x801f\n"
        "	lui	$v1,0x801f\n"
        "	lw	$v0,-28180($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a1,$v1,-25732\n"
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
        "	lui	$v0,0x801f\n"
        "	addiu	$a0,$a0,2\n"
        "	slti	$v0,$a0,128\n"
        "	bne $2,$0,.Lfunc_801A1324_16\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801f\n"
        "	li	$a0,126\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A1324_26:\n"
        "	lw	$v0,-28180($v0)\n"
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
        "	lui	$v0,0x801f\n"
        "	addiu	%1,$v0,-27780\n"
        : "+r"(a0r), "+r"(v1r) : : "memory");
    return a0r + v1r;
}
__asm__(".set\treorder");

extern u8 *func_801A11DC__801a13b4(s32) __asm__("func_801A11DC");
extern u16 D_801E9B7C__801a13b4[] __asm__("D_801E9B7C");
extern u8 D_801E937C__801a13b4[] __asm__("D_801E937C");
extern s16 D_800FA500__801a13b4 __asm__("D_800FA500");
void *func_801A13B4__impl(s32 arg0) __asm__("func_801A13B4");
void *func_801A13B4__impl(s32 arg0) {
    u8 *head = func_801A11DC__801a13b4(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801E9B7C__801a13b4;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801E937C__801a13b4;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_800FA500__801a13b4;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801F\n\t.word 0x24459D3C\n\t.word 0x3C02801F\n\t.word 0x8C4291D0\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801F\n\t.word 0x8EB091D0\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA591D0\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801F\n\t.L801A1574:\n\t.word 0x3C02801F\n\t.word 0x8C4591D0\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801F\n\t.L801A158C:\n\t.word 0x8C4291D0\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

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

extern s16 * D_801E91D8;

s32 func_801A1604(s32 arg0) {
    u8 *q = ((u8 *)D_801E91D8);
    u32 old = *(u32 *)(q + 0x74);
    if ((arg0 & 3) != 0) {
        arg0 += 4;
        arg0 &= ~3;
    }
    *(u32 *)(q + 0x74) = old + arg0;
    return old;
}

void func_801A1638(void) {
    extern s16 * D_801E91D8;
    extern u8 * D_801E91D0;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801E91D8) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801E91D0) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801E91D8) + 0x74)) = var_v1;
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

extern func_801A16FC_State *D_801E91D8__16FC __asm__("D_801E91D8");
extern u32 D_801E8C6C__16FC[] __asm__("D_801E8C6C");

u8 *func_801A16FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = D_801E91D8__16FC->unkAC + arg0;
    p = (u8 *)D_801E8C6C__16FC[*p];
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
    extern u8 *D_801E91D0__1768 __asm__("D_801E91D0");
    extern u8 *D_801E91D8__1768 __asm__("D_801E91D8");
    extern s32 D_801E8C6C__1768[] __asm__("D_801E8C6C");
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801E91D8__1768 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801E8C6C__1768);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801E91D0__1768 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}

void func_801A17B8(s32 arg0) {
    extern u8 *D_801E91D0;
    register u8 *var_a1 asm("$5") = (u8 *)arg0;
    register u32 a3arg asm("$7");
    s32 *ret;
    register u32 idx asm("$16");
    register u32 off asm("$16");
    register u8 *p asm("$4");
    register u32 high asm("$4");
    register u16 v asm("$2");
    u32 fc;

    p = D_801E91EC;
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
        var_a1 = D_801E91D0;
        p50 = D_801E91EC;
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
        hip60 = (u32)D_801E91D0;
        do { tmpRet = (s32)ret; off = idx * 8; off += (u32)tmpRet; } while (0);
        p60 = (u8 *)hip60;
        p50 = D_801E91EC;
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

extern u8 *D_801E91E0;
extern u8 D_801E9E3C[];
u8 *func_801A18C4(void) {
    u8 *p = D_801E91E0;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801E9E3C;
    t = t + (v & 0xF) * 8;
    return t;
}

s32 func_801A18F0(s32 x, s32 y) {
    extern void func_800BB024(s32, s32);
    u8 *p = (u8 *)D_801E91D8; u8 v = p[0xD2];
    if (v < 0xC) { p[0xD2] = v + 1; func_800BB024(x, y); return 0; }
    return 1;
}

s32 func_801A1938__impl(void) __asm__("func_801A1938");
s32 func_801A1938__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$t1,$a0\n"
        "	lui	$t0,0x801f\n"
        "	lui	$a0,0x801f\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,-25028\n"
        "	lw	$v1,-28192($t0)\n"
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
        "	lw	$v0,-28192($t0)\n"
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

extern u8 *D_801E91D8__19E4 __asm__("D_801E91D8");
extern u8 *D_801E91D0__19E4 __asm__("D_801E91D0");
extern u32 D_801E8C6C__19E4[] __asm__("D_801E8C6C");
extern u16 *D_801E91EC__19E4 __asm__("D_801E91EC");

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
    __asm__("lui $2, %%hi(D_801E91D8)\n\t"
            "lui $3, %%hi(D_801E91D0)\n\t"
            "lw $7, %%lo(D_801E91D8)($2)\n\t"
            "lw $6, %%lo(D_801E91D0)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801E8C6C__19E4;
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
                "lui $2,%%hi(D_801E91EC)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2,%%lo(D_801E91EC)($2)\n\t"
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
    extern func_801A1AA8_Dest *D_801E91D0__91AA8 __asm__("D_801E91D0");
    extern func_801A1AA8_State *D_801E91D8__91AA8 __asm__("D_801E91D8");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801E91D8__91AA8->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801F8C6C__b44[temp_a3];
    temp_v1 = temp_v0 + ((func_801A1AA8_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_801A1AA8_Data *)temp_v0)->unk0;
    D_801E91D0__91AA8->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801E91D0__91AA8->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801E91D8__91AA8->unk9C);
}

extern u8 *D_801E91D8__801A1B14 __asm__("D_801E91D8");
extern u8 *D_801E91D0__801A1B14 __asm__("D_801E91D0");
extern u8 *D_801E91EC__801A1B14 __asm__("D_801E91EC");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
void func_801A1B14(s16 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801E91D8)\n"
                     "\tlw $2,%%lo(D_801E91D8)($2)\n"
                     "\tlui $7,%%hi(D_801E91D8)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801E91D0)\n"
                     "\tlw $8,%%lo(D_801E91D0)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801E91EC)($7)\n"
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

extern s16 * D_801E91D8;

u32 func_801A1B8C(s32 arg0) {
    u8 *r = *(u8 **)(((u8 *)D_801E91D8) + 0x9C);
    u32 a = *(u16 *)(r + arg0 * 8);
    u32 b = *(u16 *)(r + arg0 * 8 + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

extern u8 *D_801E91D0__c1f0c __asm__("D_801E91D0");
extern void func_801A19E4__c1f0c(void) __asm__("func_801A19E4");
void func_801A1BC4(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_801A19E4__c1f0c();
    state = D_801E91D0__c1f0c;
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

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801F\n\t.word 0x8C4391D0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801F\n\t.word 0x8C4391D0\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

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
    extern func_801A1DC4__impl_State *D_801E91D0__1dc4 __asm__("D_801E91D0");
    register u32 col asm("a2") = D_801E91D0__1dc4->uF0.w;
    register s32 factor asm("v0") = D_801E91D0__1dc4->uF4.w;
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
    temp_lo = gsrc * D_801E91D0__1dc4->uF4.w;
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
    temp_lo = bsrc * D_801E91D0__1dc4->uF4.w;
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
    D_801E91D0__1dc4->uFC.w = r | g | b | col;
}

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801F\n\t.word 0x8C8391D0\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C8391D0\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C8291D0\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801F\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801F\n\t.L801A1F88:\n\t.word 0x8C4291D0\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801F\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801F\n\t.L801A1FD4:\n\t.word 0x8C4291D0\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801F\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C4291D0\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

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
    extern u8 *D_801E91D0;
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = *(s32 *)(D_801E91D0 + 0xF0);
    if (var_a2 >= 0x100) { var_a2 = 0xFF; } else if (var_a2 < 0) { var_a2 = 0; }
    var_a1 = *(s32 *)(D_801E91D0 + 0xF4);
    if (var_a1 >= 0x100) { var_a1 = 0xFF; } else if (var_a1 < 0) { var_a1 = 0; }
    var_v1 = *(s32 *)(D_801E91D0 + 0xF8);
    if (var_v1 >= 0x100) { var_v1 = 0xFF; } else if (var_v1 < 0) { var_v1 = 0; }
    *(s32 *)(D_801E91D0 + 0xF8) = var_v1;
    *(s32 *)(D_801E91D0 + 0xF0) = var_a2;
    *(s32 *)(D_801E91D0 + 0xF4) = var_a1;
    *(s32 *)(D_801E91D0 + 0xFC) = var_a2 | (var_a1 << 8) | (var_v1 << 16);
}

void func_801A218C(void) {
}

s32 func_801A2194(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801E91D0;
    extern s32 SquareRoot0(s32);
    extern s32 ratan2(s32, s32);

    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);
    *(s32 *)(D_801E91D0 + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

void *func_801A21F8(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_G1_21F8 __asm__("D_801E91D0");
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
extern u8 *D_801E91D0__80192630 __asm__("D_801E91D0");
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

    p = D_801E91D0__80192630;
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
extern u8 *D_801E93D8__t247c __asm__("D_801E91D0");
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
extern u8 *D_801E91D0__b26e8 __asm__("D_801E91D0");

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E91D0__b26e8;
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

    *(s32 *)(D_801E91D0__b26e8 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801E91D0__b26e8 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801E91D0__b26e8 + 0xF8) = arg1[2] - arg0[2];
    angle = func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]);
    biased = angle + 0x400;
    angle = biased & 0xFFF;
    if (angle < 0x800) {
        *(s32 *)(D_801E91D0__b26e8 + 0xF4) = ~*(s32 *)(D_801E91D0__b26e8 + 0xF4) + 1;
    }
    *(s32 *)(D_801E91D0__b26e8 + 0xF8) = ~*(s32 *)(D_801E91D0__b26e8 + 0xF8) + 1;
    angle = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    ret = 0;
    if (angle < 0x401) {
        ret = 0; // keeps this comparison separate in the generated code
    } else if (angle < 0xC00) {
        ret = -1;
    }
    func_801A247C(D_801E91D0__b26e8 + 0xF0, arg2);
    return ret;
}

extern u8 D_801EA0BA__nw54 __asm__("D_801EA0BA");
extern u8 D_801EA0BC__nw54[] __asm__("D_801EA0BC");
extern void func_800BB024__nw54(u16 *, s32) __asm__("func_800BB024");
extern void func_800BB0DC__nw54(u16 *, s32) __asm__("func_800BB0DC");

void func_801A2818(void *arg0, s32 arg1) {
    u8 *temp = D_801EA0BC__nw54 + ((D_801EA0BA__nw54 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB024__nw54((u16 *)temp, arg1);
    D_801EA0BA__nw54++;
}

void func_801A2894(void *arg0, s32 arg1) {
    u8 *temp = D_801EA0BC__nw54 + ((D_801EA0BA__nw54 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB0DC__nw54((u16 *)temp, arg1);
    D_801EA0BA__nw54++;
}


void func_801A2910(void *arg0, s32 arg1, s32 arg2) {
    extern u8 D_801EA0BA;
    extern u8 D_801EA0BC[];
    void func_800BB140(u16 *, s32, s32, void *);
    u8 *temp = D_801EA0BC + ((D_801EA0BA & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801EA0BA++;
}

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801E91EC + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801E91EC + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801E91EC + 0x94;
}


extern u8 *D_801E91EC__a2a48 __asm__("D_801E91EC");
extern u8 *D_801E91D0__a2a48 __asm__("D_801E91D0");
void func_801A2A48(void) {
    extern void *func_801A13B4(u16);
    extern void ScaleMatrix__2a48(void *, void *) __asm__("ScaleMatrix");
    u8 *v0 = func_801A13B4(*(u16 *)(D_801E91EC__a2a48 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801E91EC__a2a48 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801E91EC__a2a48;
        u8 *p = D_801E91D0__a2a48;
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

extern void *func_801A13B4__a2bb4(u16) __asm__("func_801A13B4");
extern void ScaleMatrix__a2bb4(void *, void *) __asm__("ScaleMatrix");
extern u8 *D_801E91EC__a2bb4 __asm__("D_801E91EC");
extern u8 *D_801E91D0__a2bb4 __asm__("D_801E91D0");

void func_801A2BB4(void) {
    u8 *m = func_801A13B4__a2bb4(*(u16 *)(D_801E91EC__a2bb4 + 0x9C));

    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801E91EC__a2bb4 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801E91D0__a2bb4;
        u8 *dst = q + 0xD0;

        *(s32 *)(q + 0xD4) = *(s32 *)(q + 0xF0);
        *(s32 *)(q + 0xD8) = *(s32 *)(q + 0xF4);
        *(s32 *)(q + 0xDC) = *(s32 *)(q + 0xF8);
        *(s32 *)(dst + 0) = *(s32 *)(m + 0);
        *(s32 *)(dst + 4) = *(s32 *)(m + 4);
        *(s32 *)(dst + 8) = *(s32 *)(m + 8);
        *(s32 *)(dst + 12) = *(s32 *)(m + 12);
        *(s32 *)(dst + 16) = *(s32 *)(m + 16);
        *(s32 *)(dst + 20) = *(s32 *)(m + 20);
        *(s32 *)(dst + 24) = *(s32 *)(m + 24);
        *(s32 *)(dst + 28) = *(s32 *)(m + 28);
        ScaleMatrix__a2bb4(dst, q + 0xF0);
    }
}

__asm__(".globl D_801E91EC__a2ce8\nD_801E91EC__a2ce8 = 0x801E91EC");
__asm__(".globl D_801E92FC__a2ce8\nD_801E92FC__a2ce8 = 0x801E92FC");
__asm__(".globl D_801E91D0__a2ce8\nD_801E91D0__a2ce8 = 0x801E91D0");
extern u8 *D_801E91EC__a2ce8;
extern u8 *D_801E91D0__a2ce8;
extern u8 D_801E92FC__a2ce8[32];

void func_801A2CE8(void) {
    register u8 *m asm("v0");
    register u8 *state asm("a1");
    register u8 *prim asm("s0");
    register u8 *src asm("a2");

    m = func_801A13B4(*(u16 *)(D_801E91EC__a2ce8 + 0x9C));
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801E92FC__a2ce8);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    state = D_801E91D0__a2ce8;
    prim = state + 0xE0;
    src = D_801E91EC__a2ce8;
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
    extern u8 *D_801E91EC;
    extern u8 *D_801E91D0;
    extern void *func_801A13B4(u16);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void ScaleMatrix(void *, void *);
    u8 *m = func_801A13B4(*(u16 *)(D_801E91EC + 0x9C));
    u8 *dst;

    SetRotMatrix(m);
    SetTransMatrix(m);
    RotTrans(arg0, D_801E91D0 + 0xF4, D_801E91D0 + 0xD4);
    dst = D_801E91D0 + 0xE0;
    *(s32 *)dst = *(s32 *)m;
    *(s32 *)(dst + 4) = *(s32 *)(m + 4);
    *(s32 *)(dst + 8) = *(s32 *)(m + 8);
    *(s32 *)(dst + 12) = *(s32 *)(m + 12);
    *(s32 *)(dst + 16) = *(s32 *)(m + 16);
    *(s32 *)(D_801E91D0 + 0xDC) = arg1;
    *(s32 *)(D_801E91D0 + 0xD8) = arg1;
    *(s32 *)(D_801E91D0 + 0xD4) = arg1;
    ScaleMatrix(dst, D_801E91D0 + 0xD4);
}


void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801E91EC;
    extern u8 *D_801E91D0__b37 __asm__("D_801E91D0");
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801E91EC + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801E91D0__b37 + 0xF4, D_801E91D0__b37 + 0xC0);
    MulMatrix2(temp_v0, D_801E91D0__b37 + 0xE0);
    *(s32 *)(D_801E91D0__b37 + 0xC8) = arg2;
    *(s32 *)(D_801E91D0__b37 + 0xC4) = arg2;
    *(s32 *)(D_801E91D0__b37 + 0xC0) = arg2;
    ScaleMatrix(D_801E91D0__b37 + 0xE0, D_801E91D0__b37 + 0xC0);
    SetRotMatrix(D_801E91D0__b37 + 0xE0);
    SetTransMatrix(D_801E91D0__b37 + 0xE0);
}

extern u8 *func_801A11DC__b13() __asm__("func_801A11DC");
extern u8 *func_801A13B4__b13(u16) __asm__("func_801A13B4");


void func_801A2FF4(void) {
    u8 *p = func_801A11DC__b13();
    u8 *v = func_801A13B4__b13(*(u16 *)(D_801E91EC + 0x9C));
    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


extern s32 D_801E91F4;

void func_801A30A0(void) {
    u8 *a2 = D_801E91EC;
    u8 *a0 = D_801E91D0__b26e8;
    u8 *v1 = (u8 *)D_801E91D8;
    s32 *a1 = *(s32 **)(a2 + 0xD8);
    void *v0;
    u16 n;

    D_801E91F4 = (s32)a1;
    *(s32 *)(a0 + 0x6C) = a1[0];
    *(s32 *)(a0 + 0x64) = *(s32 *)(v1 + 0x7C);
    n = *(u16 *)(a2 + 0x9C);
    D_801E91F4 = (s32)(++a1);
    v0 = func_801A13B4(n);

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801E91EC + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

void func_801A3184(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801E91EC + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    __asm__ volatile ("mtc2 $zero, $0; mtc2 $zero, $1");
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801F\n\t.word 0x8CC491D4\n\t.word 0x3C02801F\n\t.word 0x90830044\n\t.word 0x244291FC\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801F\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801F\n\t.word 0xA0820042\n\t.word 0x3C02801F\n\t.word 0x8CC391D4\n\t.word 0x8C4491D8\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA491EC\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA491EC\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA291EC\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x2463ECD0\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.L801A33E4:\n\t.word 0x8C4391D4\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801E91EC;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801E91EC;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_801A3460(void) {
    extern s32 func_801A11DC(s16);
    extern u8 *D_801E91EC;
    s32 ret;

    ret = func_801A11DC(*(s16 *)(*(u8 **)(D_801E91EC + 0xA0)));
    *(u16 *)(D_801E91EC + 0x94) = *(u16 *)(ret + 0x94);
    *(u16 *)(D_801E91EC + 0x96) = *(u16 *)(ret + 0x96);
    *(u16 *)(D_801E91EC + 0x98) = *(u16 *)(ret + 0x98);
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
extern func_801A34C4_State *D_801E91EC__801A34C4 __asm__("D_801E91EC");

void func_801A34C4(void) {
    func_801A34C4_State *p;
    s32 a;
    s32 b;
    s32 c;

    p = func_801A11DC__801A34C4(*(s16 *)D_801E91EC__801A34C4->unkA0);
    a = D_801E91EC__801A34C4->unk5E;
    b = D_801E91EC__801A34C4->unk62;
    c = D_801E91EC__801A34C4->unk66;
    D_801E91EC__801A34C4->unk94 = p->unk94 + a;
    D_801E91EC__801A34C4->unk96 = p->unk96 + b;
    D_801E91EC__801A34C4->unk98 = p->unk98 + c;
}

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E0291EC\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801F\n\t.word 0x8E0291EC\n\t.word 0x8C6391D0\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801F\n\t.word 0x8E0491EC\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463ECD0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8C4291D0\n\t.word 0x8E0391EC\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801A11DC(s16);
extern u8 *D_801E91EC;

void func_801A3688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801E91EC + 0xB0));
    angle = *(s16 *)(D_801E91EC + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801E91EC + 0x5C) >> 8);
    *(u16 *)(D_801E91EC + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801E91EC + 0x5C) >> 8);
    extra = *(s16 *)(D_801E91EC + 0x62);
    *(u16 *)(D_801E91EC + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801E91EC + 0x96) = *(u16 *)(ret + 0x96) + extra;
}
 /* 0xD0 */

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

    slot = *(u8 **)(D_801E91EC + 0xA0);
    p = (u8 *)func_801A11DC(*(s16 *)(slot + 0));
    q = (u8 *)func_801A11DC(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801E91EC + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801E91EC + 0x5e);
    *(u16 *)(D_801E91EC + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801E91EC + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801E91EC + 0x62);
    *(u16 *)(D_801E91EC + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801E91EC + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801E91EC + 0x66);
    *(u16 *)(D_801E91EC + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_801A3874(void) {
}

void func_801A387C(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_v0;
    u8 *p = D_801E91EC;

    temp_a1 = *(s16 *)(p + 0x5E);
    temp_a2 = *(s16 *)(*(u32 *)(p + 0xA0));
    temp_v1 = *(u32 *)(*(u32 *)(*(u32 *)((*(u8 *)(p + 0x1B) << 2) + 0x60 + D_801E91E0) + 0x64));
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
    s16 *p = *(s16 **)0x801E91EC;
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

__asm__(".globl func_801A39B8\nfunc_801A39B8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8E2291EC\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C12801F\n\t.word 0x8E4491D0\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E2391EC\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C068631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E4491D0\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E4291D0\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C068631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E4491D0\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L801A3AF8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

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

__asm__(".globl func_801A3BB8\nfunc_801A3BB8:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x3C03801F\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C6391E0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C510060\n\t.word 0x0C068581\n\t.word 0x24040020\n\t.word 0x00402821\n\t.word 0x3C06801B\n\t.word 0x24C6F580\n\t.word 0x0C02CED5\n\t.word 0x02202021\n\t.word 0x3C10801F\n\t.word 0x8E0291F0\n\t.word 0x00000000\n\t.word 0x84450002\n\t.word 0x0C030AAC\n\t.word 0x02202021\n\t.word 0x8E0291F0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0291F0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A3C44(void) {
}

void func_801A3C4C(void) {
}

extern s32 D_801E91F0;

void func_801A3C54(void) {
    D_801E91F0 += 8;
}

void func_801A3C6C(void) {
}

void func_801A3C74(void) {
}

void func_801A3C7C(void) {
}

void func_801A3C84(void) {
}

void func_801A3C8C(void) {
}

__asm__(".globl func_801A3C94\nfunc_801A3C94:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801F\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C4291D8\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A3D10:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3DB4:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3DC8:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A3DDC:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A3EA4:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A3EBC:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A3EE0:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3FAC:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3FC0:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A3FD4:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A3FE8:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A408C:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A40CC:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A40F0:\n\t.word 0x3C02801F\n\t.word 0x8C4291D8\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A4134(void) {
}

void func_801A413C(void) {
}

void func_801A4144(void) {
}

void func_801A414C(void) {
}

void func_801A4154(void) {
}

void func_801A415C(void) {
}

typedef struct {
    u8 unk0[0x4C];
    u32 *unk4C;
} func_801A4164_State;

extern func_801A4164_State *D_801E91D4__801A4164 __asm__("D_801E91D4");

void func_801A4164(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801E91D4__801A4164->unk4C);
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

void func_801A41C8(void) {
}

void func_801A41D0(void) {
}

void func_801A41D8(void) {
}

void func_801A41E0(void) {
}

void func_801A41E8(void) {
}

void func_801A41F0(void) {
}

void func_801A41F8(void) {
}

void func_801A4200(void) {
}

void func_801A4208(void) {
}

void func_801A4210(void) {
}

void func_801A4218(void) {
}

void func_801A4220(void) {
}

void func_801A4228(void) {
}

void func_801A4230(void) {
}

void func_801A4238(void) {
}

void func_801A4240(void) {
}

void func_801A4248(void) {
}

void func_801A4250(void) {
}

void func_801A4258(void) {
}

void func_801A4260(void) {
}

void func_801A4268(void) {
}

void func_801A4270(void) {
}

void func_801A4278(void) {
}

void func_801A4280(void) {
}

void func_801A4288(void) {
}

void func_801A4290(void) {
    extern u8 *D_801E91EC;
    extern s32 D_801E91F0;
    extern void func_801A1188(s32);
    *(u8 *)(D_801E91EC + 0x18) = 0;
    *(u16 *)(D_801E91EC + 0x48) = 0;
    func_801A1188(0x4);
    D_801E91F0 += 2;
}

__asm__(".globl func_801A42D4\nfunc_801A42D4:\n\t.word 0x3C02801F\n\t.word 0x8C4391EC\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A430C:\n\t.word 0x3C02801F\n\t.word 0x8C4791D0\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A4340:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A434C:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801F\n\t.word 0x8C4391D0\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A436C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A4378:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801F\n\t.word 0x8C4391D0\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A4398:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A43A4:\n\t.word 0x00042200\n\t.word 0x3C13801F\n\t.word 0x8E6291D8\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801F\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E0291D4\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801F\n\t.word 0x8C4291D0\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E0291D4\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E6291D8\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A44BC:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A44DC(void) {
}

void func_801A44E4(void) {
}

void func_801A44EC(void) {
}

void func_801A44F4(void) {
}

void func_801A44FC(void) {
    extern u8 *D_801E91D0;
    extern u8 *D_801E91EC;
extern void *func_801A299C(void);
    extern void func_801A4788(s32);
    u8 *p = D_801E91D0, *q = D_801E91EC;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A299C();
    func_801A4788(0);
}

void func_801A4544(void) {
    extern u8 *D_801E91D0;
    extern u8 *D_801E91EC;
    extern void func_801A2A48(void);
    extern void func_801A4788(s32);
    u8 *s = D_801E91D0, *r = D_801E91EC;
    *(u32*)(s+0x4C)=*(u32*)(r+0xBC);
    *(u32*)(s+0x48)=0; *(u32*)(s+0x44)=0; *(u32*)(s+0x40)=0;
    func_801A2A48();
    func_801A4788(0);
}

void func_801A458C(void) {
    extern u8 *D_801E91D0__458c __asm__("D_801E91D0");
    extern void func_801A4788__458c(u8 *) __asm__("func_801A4788");
    void func_801A2CE8(void);
    u8 **p5C;
    u8 **p78;
    s32 v;
    u8 *a0;

    p5C = &D_801E91D0__458c;
    p78 = &D_801E91EC;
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
    func_801A4788__458c(a0);
}

extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void RotMatrix(void *, void *);
extern void *MulMatrix2(void *, void *);
extern u8 D_801E937C[];
extern u8 *D_801E91D0__b30 __asm__("D_801E91D0");

void func_801A4614(void) {
    u8 *rot;
    s32 value;

    SetRotMatrix(&D_801E937C);
    SetTransMatrix(&D_801E937C);
    gte_ldv0(D_801E91EC + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801E91D0__b30 + 0x20;
    RotMatrix(D_801E91EC + 0x8C, rot);
    MulMatrix2(&D_801E937C, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801E91EC + 0xB8);
    *(s32 *)(D_801E91D0__b30 + 0x48) = value;
    *(s32 *)(D_801E91D0__b30 + 0x44) = value;
    *(s32 *)(D_801E91D0__b30 + 0x40) = value;
    *(s32 *)(D_801E91D0__b30 + 0x4C) = *(s32 *)(D_801E91EC + 0xBC);
    func_801A4788(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_801A46F8_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_801A46F8_Dst;

extern func_801A46F8_Src *D_801E91EC__801a46f8 __asm__("D_801E91EC");
extern func_801A46F8_Dst *D_801E91D0__801a46f8 __asm__("D_801E91D0");
extern void func_801A2F20__801a46f8(void *, void *, s32, s32) __asm__("func_801A2F20");
extern void func_801A4788__801a46f8(s32) __asm__("func_801A4788");

void func_801A46F8(void) {
    func_801A46F8_Src *s = D_801E91EC__801a46f8;
    u8 *q = (u8 *)D_801E91D0__801a46f8 + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_801A2F20__801a46f8(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801E91D0__801a46f8->unk48 = 0;
    D_801E91D0__801a46f8->unk44 = 0;
    D_801E91D0__801a46f8->unk40 = 0;
    D_801E91D0__801a46f8->unk4C = D_801E91EC__801a46f8->unkBC;
    func_801A4788__801a46f8(0);
}

void func_801A4780(void) {
}

__asm__(".globl func_801A4788\nfunc_801A4788:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801F\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4791D8\n\t.word 0x8E8491D0\n\t.word 0x8C6591EC\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801F\n\t.word 0x8CA300CC\n\t.word 0x8C4291D4\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E8491D0\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801F\n\t.word 0x8CE791D0\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A497C:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A4A00:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E8391D0\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A4A48:\n\t.word 0x85840000\n\t.word 0x8DA291D0\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A4A78:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA691D0\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A4AB0:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A4AE4:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A4B0C:\n\t.word 0x1260003F\n\t.word 0x3C02801F\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801F\n\t.word 0x8C4291D0\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801F\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A4B60:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080692E0\n\t.word 0xA4A4FFFE\n\t.L801A4B7C:\n\t.word 0xA4A3FFFE\n\t.L801A4B80:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08069303\n\t.word 0x3C02801F\n\t.L801A4BB0:\n\t.word 0x19200016\n\t.word 0x3C02801F\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A4BC0:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080692F8\n\t.word 0xA4A4FFFE\n\t.L801A4BDC:\n\t.word 0xA4A3FFFE\n\t.L801A4BE0:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A4C08:\n\t.word 0x3C02801F\n\t.L801A4C0C:\n\t.word 0x8C4291D0\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801F\n\t.word 0x8CE791D0\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A4C7C:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069335\n\t.word 0x004E1020\n\t.L801A4CC8:\n\t.word 0x08069335\n\t.word 0x01C01021\n\t.L801A4CD0:\n\t.word 0x00021083\n\t.L801A4CD4:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x080693B2\n\t.word 0x3C02801F\n\t.L801A4CF4:\n\t.word 0x3C07801F\n\t.word 0x8CE791D0\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A4D24:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069360\n\t.word 0x35080002\n\t.L801A4D7C:\n\t.word 0x35080008\n\t.L801A4D80:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069368\n\t.word 0x35080001\n\t.L801A4D9C:\n\t.word 0x35080004\n\t.L801A4DA0:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069373\n\t.word 0x004E1020\n\t.L801A4DC0:\n\t.word 0x08069373\n\t.word 0x01C01021\n\t.L801A4DC8:\n\t.word 0x00021083\n\t.L801A4DCC:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x080693B2\n\t.word 0x3C02801F\n\t.L801A4DE4:\n\t.word 0x3C07801F\n\t.word 0x8CE791D0\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A4E20:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080693AB\n\t.word 0x004E1020\n\t.L801A4EA0:\n\t.word 0x080693AB\n\t.word 0x01C01021\n\t.L801A4EA8:\n\t.word 0x00021083\n\t.L801A4EAC:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801F\n\t.L801A4EC8:\n\t.word 0x8C4291EC\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801F\n\t.word 0x8C4491D0\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801F\n\t.word 0x8CE791D0\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A4F24:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A4F4C:\n\t.word 0x3C10801F\n\t.word 0x8E0491D0\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801F\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442EE08\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A4FCC:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A4FD8:\n\t.word 0x2463ED18\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0391D0\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x080693D3\n\t.word 0xAC62006C\n\t.L801A5008:\n\t.word 0x3C02801F\n\t.word 0x8C4291D0\n\t.word 0x8C6391D8\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A5044(void) {
}

void func_801A504C(void) {
}

void func_801A5054(void) {
}

void func_801A505C(void) {
}

void func_801A5064(void) {
}

void func_801A506C(void) {
}

void func_801A5074(void) {
}

__asm__(".globl func_801A507C\nfunc_801A507C:\n\t.word 0x3C02801F\n\t.word 0x8C4291D0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06967A\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF91D0\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A50C4:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A5124:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A521C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_801A5240\nfunc_801A5240:\n\t.word 0x3C02801F\n\t.word 0x8C4291D0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06967A\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF91D0\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5288:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801A52E8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A53F0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

void func_801A5414(void) {
}

void func_801A541C(void) {
}

void func_801A5424(void) {
}

void func_801A542C(void) {
}

void func_801A5434(void) {
}

void func_801A543C(void) {
}

void func_801A5444(void) {
}

__asm__(".globl func_801A544C\nfunc_801A544C:\n\t.word 0x3C02801F\n\t.word 0x8C4291D0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06967A\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF91D0\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A5494:\n\t.word 0x8DE2007C\n\t.word 0x95C80004\n\t.word 0x95C90006\n\t.word 0x95CA0008\n\t.word 0x95CB000A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40014\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA7001C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002F\n\t.L801A5504:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020025\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A55C0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB3\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A55E4\nfunc_801A55E4:\n\t.word 0x3C02801F\n\t.word 0x8C4291D0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06967A\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF91D0\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A562C:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A569C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A57A0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A57C4\nfunc_801A57C4:\n\t.word 0x3C02801F\n\t.word 0x8C4291D0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06967A\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF91D0\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A580C:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A587C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A5980:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

void func_801A59A8(void) {
}

void func_801A59B0(void) {
}

void func_801A59B8(void) {
}

void func_801A59C0(void) {
}

void func_801A59C8(void) {
}

void func_801A59D0(void) {
}

void func_801A59D8(void) {
}

void func_801A59E0(void) {
}

void func_801A59E8(s32 arg0) {
    extern u8 *D_801E91D0;
    extern void SetLightMatrix(u8 *);
    extern void SetColorMatrix(u8 *);
    extern void SetBackColor(s32, s32, s32);

    *(s32 *)(D_801E91D0 + 0xE0) = 0x1000;
    *(s32 *)(D_801E91D0 + 0xE4) = 0x10000000;
    *(s32 *)(D_801E91D0 + 0xE8) = 0;
    *(s32 *)(D_801E91D0 + 0xEC) = 0x1000;
    *(s32 *)(D_801E91D0 + 0xF0) = 0;
    SetLightMatrix(D_801E91D0 + 0xE0);

    *(s32 *)(D_801E91D0 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801E91D0 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801E91D0 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801E91D0 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801E91D0 + 0xE0) = 0x10001000;
    *(s32 *)(D_801E91D0 + 0xE4) = 0x1000;
    gte_ldv0(D_801E91D0 + 0xE0);
}

void func_801A5AA8(void) {
}

void func_801A5AB0(void) {
}

void func_801A5AB8(void) {
}

void func_801A5AC0(void) {
}

void func_801A5AC8(void) {
}

void func_801A5AD0(void) {
}

void func_801A5AD8(void) {
}

void func_801A5AE0(void) {
}

void func_801A5AE8(void) {
}

void func_801A5AF0(void) {
}

void func_801A5AF8(void) {
}

void func_801A5B00(void) {
}

void func_801A5B08(void) {
}

void func_801A5B10(void) {
}

void func_801A5B18(void) {
}

void func_801A5B20(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801E91EC;
    extern u8 D_801E9D3C;
    u8 *p;
    u8 *base;

    p = D_801E91EC;
    base = &D_801E9D3C;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801E9D3C[];
extern s32 D_801E91D0;
extern u8 *D_801E91EC;
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_801A5B5C(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801E9D3C;
    base += (*(u8 *)(D_801E91EC + 0xDE) & 3) << 5;
    dst = (u8 *)D_801E91D0 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801E91EC + 0xB8) << 4;
    *(s32 *)((u8 *)D_801E91D0 + 0xF8) = scale;
    *(s32 *)((u8 *)D_801E91D0 + 0xF4) = scale;
    *(s32 *)((u8 *)D_801E91D0 + 0xF0) = scale;
    ScaleMatrix(dst, (u8 *)D_801E91D0 + 0xF0);
    SetRotMatrix(dst);
}

void func_801A5C04(void) {
}

void func_801A5C0C(void) {
}

void func_801A5C14(void) {
}

void func_801A5C1C(void) {
    extern u8 *D_801E91D0_local __asm__("D_801E91D0");
    extern u8 *D_801E91EC;
    extern void *func_801A13B4(u16);
    extern void *MulMatrix2(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    void RotMatrix3(void *, void *, void *) __asm__("RotMatrix");
    u8 *temp_s2 = D_801E91D0_local;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801A13B4(*(u16 *)(D_801E91EC + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801E91D0_local;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801E91EC + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801E91EC + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801E91EC + 0x90);
    RotMatrix3(temp_a0, temp_s1, D_801E91EC);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_801A5CD8(void) {
    extern void *func_801A13B4(u16);
    void *func_801A1440(u8 *, s32, u8 *);
    extern void *MulMatrix2(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    extern u8 *D_801E91EC;
    extern u8 *D_801E91D0_801A5CD8 __asm__("D_801E91D0");
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801E91D0_801A5CD8;
    temp_v0 = func_801A13B4(*(u16 *)(D_801E91EC + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801E91EC + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801E91EC + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801E91EC + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801E91EC + 0x90);
    temp_v0_2 = func_801A1440(temp_a0, 1, D_801E91EC);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

extern u8 *D_801E91D0__a5d8c __asm__("D_801E91D0");
void func_801A5D8C(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801E91EC;
    q = D_801E91D0__a5d8c;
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
    v = (s32)(D_801E9D3C + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix(a0, s0);
    MulMatrix2((void *)v, s0);
    ScaleMatrix(s0, q + 0xD0);
    SetRotMatrix(s0);
}

__asm__(".globl func_801A5E44\nfunc_801A5E44:\n\t.word 0x3C07801F\n\t.word 0x8CE291D4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801F\n\t.word 0x3C02801F\n\t.word 0x8C4591EC\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE291D4\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8C4391D0\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08069802\n\t.word 0xAC620000\n\t.L801A5F20:\n\t.word 0x14820005\n\t.word 0x3C02801F\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A5F34:\n\t.word 0x3C02801F\n\t.L801A5F38:\n\t.word 0x8C4391EC\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801F\n\t.L801A5F48:\n\t.word 0x8E2291EC\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E2391EC\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x2463EE1C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8E2391EC\n\t.word 0x8C4491D0\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C069808\n\t.word 0xAC82009C\n\t.L801A6008:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A6020\nfunc_801A6020:\n\t.word 0x3C04801F\n\t.word 0x3C02801F\n\t.word 0x8C8391D0\n\t.word 0x8C4291D8\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801F\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A6074:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F0291D0\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806983A\n\t.word 0x00591025\n\t.L801A6098:\n\t.word 0x8E0391EC\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F0291D0\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806983A\n\t.word 0x00591025\n\t.L801A60C8:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A60E8:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A6148:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A6198:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F0291D0\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F0291D0\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F0891D0\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E0291EC\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x080698C4\n\t.word 0x3045FFFF\n\t.L801A6304:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A6310:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x080698D5\n\t.word 0x256B0028\n\t.L801A6338:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A6354:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A6364:\n\t.word 0x3C02801F\n\t.word 0x8C4291D8\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A6384(void) {
}

void func_801A638C(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent_6394;
extern u8 *func_801A1604__6394(s32) __asm__("func_801A1604");

void func_801A6394(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent_6394 *e;

    n = *(s16 *)(D_801E91F0 + 2);
    p = func_801A1604__6394(n * 0x50 + 0x10);
    e = (Ent_6394 *)p;
    *(u32 *)(D_801E91EC + 0xB8) = (u32)p;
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
    D_801E91F0 += 4;
}


__asm__(".globl func_801A6440\nfunc_801A6440:\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801F\n\t.word 0x8E0291F0\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6391D8\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801F\n\t.word 0x8E0291F0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806992D\n\t.word 0xAE0291F0\n\t.L801A64AC:\n\t.word 0x3C02801F\n\t.word 0x8C4891EC\n\t.L801A64B4:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A64DC:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A64F4:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801F\n\t.word 0x8C4291F0\n\t.word 0x3C03801F\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C6391D0\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A6554:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801F\n\t.word 0x8C4391EC\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801F\n\t.L801A65D4:\n\t.word 0x8C6291F0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6291F0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A65F8\nfunc_801A65F8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801F\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E8291D4\n\t.word 0x8E2391D0\n\t.word 0x8E0491EC\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E2391D0\n\t.word 0x8E0491EC\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801F\n\t.word 0x3C02801B\n\t.word 0x2456EE48\n\t.word 0x24B10058\n\t.L801A66B4:\n\t.word 0x8E4391D0\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E8291D4\n\t.word 0xAEB091F0\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08069A5F\n\t.word 0x00000000\n\t.L801A6720:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x080699EF\n\t.word 0xA630FFBA\n\t.L801A6744:\n\t.word 0x8EA291F0\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E8291D4\n\t.word 0x2463EE5C\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E8491D4\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E4291D0\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA391F0\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A67BC:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A6878:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A6884:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A68A4:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A68B0:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A68D0:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A68DC:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E4291D0\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A6918:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A6960:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A6978:\n\t.word 0xAE22FFC0\n\t.L801A697C:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E4291D0\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E4291D0\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E4291D0\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801F\n\t.word 0x24849D3C\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A6A24:\n\t.word 0x8E4391D0\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C069808\n\t.word 0xAC62009C\n\t.L801A6A58:\n\t.word 0x8E4391D0\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A6A78:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

void func_801A6AA4(void) {
    extern u8 *D_801E91D0__clone __asm__("D_801E91D0");
    u8 *p = D_801E91D0__clone;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}

extern s32 rcos__m10_07(s32) __asm__("rcos");
extern s32 rsin__m10_07(s32) __asm__("rsin");
extern u8 *D_801E91D0__m10_07 __asm__("D_801E91D0");

void func_801A6AF4(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801E91D0__m10_07 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos__m10_07(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801E91D0__m10_07 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin__m10_07(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801E91D0__m10_07 + 0x38);
    *(s16 *)(D_801E91D0__m10_07 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801E91D0__m10_07 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801E91D0__m10_07 + 0x3C);
}

__asm__(".globl func_801A6BB8\nfunc_801A6BB8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801F\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x8E4391D0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E4391D0\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6C74:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6C8C:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E4491D0\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6CF8:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6D10:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E4491D0\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */


extern u8 * D_801E91D4;
extern s32 D_801E91F0;
void func_801A6D6C(void) {
    u8 *a = (u8 *)D_801E91D0;
    u8 *b = D_801E91D4;
    u8 *e;
    u16 v;
    e = *(u8 **)(a + 0x44);
    *(u16 *)(e + 0) = 0;
    v = *(u16 *)(a + 0x24);
    ((u8 *)D_801E91F0) = 0;
    *(u16 *)(b + 0x3E) = v;
    *(u32 *)(e + 0x30) = 0;
    *(u32 *)(e + 0x8) = 0;
}

extern u8 *D_801E91D4;
extern s32 D_801E91F0;
void func_801A6DA4(void) {
    u8 *p = D_801E91D4;
    u16 v = *(u16 *)(p + 0x4A);
    D_801E91F0 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801E91F0;
void func_801A6DD0(void) {
    D_801E91F0 += *(s16 *)(D_801E91F0 + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801E91D4");
extern u8 *D_801CCF5C__t6514 __asm__("D_801E91D0");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_801A1674");
extern s32 D_801CCF7C__t6514 __asm__("D_801E91F0");

void func_801A6DF0__impl(void) __asm__("func_801A6DF0");
void func_801A6DF0__impl(void) {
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


void func_801A6E54__impl(void) __asm__("func_801A6E54");
extern u8 *D_801E91D0__a9040 __asm__("D_801E91D0");
extern u8 *D_801E91D4__a9040 __asm__("D_801E91D4");
extern s32 D_801E91F0__a9040 __asm__("D_801E91F0");

void func_801A6E54__impl(void) {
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

    var_t0 = *(u16 *)((u8 *)D_801E91D4__a9040 + 0x4A);
    temp_v1 = var_t0 & 0x300;
    temp_a0 = *(s32 *)((u8 *)D_801E91D0__a9040 + 0x44);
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
    temp_v0 = D_801E91F0__a9040;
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
    D_801E91F0__a9040 = (s32)var_a2;
}

void func_801A6F18(void) {
    extern u8 *BITS_pA53 __asm__("D_801E91D4");
    extern u8 *BASE_pA53 __asm__("D_801E91D0");
    extern s16 *SCRIPT_pA53 __asm__("D_801E91F0");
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

void func_801A7050(void) {
    extern u8 *D_801E91D0__7050 __asm__("D_801E91D0");
    extern s32 D_801E91F0;
    s32 i = 0;
    u16 *p = (u16 *)(D_801E91F0 + 2);
    u8 *base = *(u8 **)(D_801E91D0__7050 + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801E91D4 + 0x4A);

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
    D_801E91F0 = (s32)p;
}

extern void (*D_801AEE48[])(void);
void func_801A70CC(void) {
    u8 *s = *(u8 **)((u8 *)D_801E91D0 + 0x44);
    u16 a4;
    s32 counter;
    u16 off3c;

    *(s16 *)(s + 0x42) = 0;
    *(u16 *)(s + 0x44) = 0;
    *(s16 *)(s + 0x46) = 0;
    D_801AEE48[*(s8 *)(s + 0x37)]();
    *(s16 *)(s + 0x42) = *(u16 *)((u8 *)D_801E91D0 + 0xA0) + *(u16 *)((u8 *)D_801E91D0 + 0x38);
    *(u16 *)(s + 0x44) = *(u16 *)((u8 *)D_801E91D0 + 0xA2);
    a4 = *(u16 *)((u8 *)D_801E91D0 + 0xA4);
    counter = D_801E91F0;
    off3c = *(u16 *)((u8 *)D_801E91D0 + 0x3C);
    D_801E91F0 = counter + 2;
    *(s16 *)(s + 0x46) = a4 + off3c;
}

extern s32 D_801E91D0;
void func_801A7174(void) {
    *(u8*)(*(u8**)(D_801E91D0 + 0x44) + 0x37) = 2;
    D_801E91F0 += 2;
}


extern s32 D_801E91F0;


void func_801A71A4(void) {
    u16 vy; s32 r; s32 c;
    *(u8 *)(*(u8 **)(D_801E91D0 + 0x44) + 0x37) = 3;
    c = D_801E91F0;
    r = ((s32)D_801E91EC);
    vy = *(u16 *)((u8 *)c + 2);
    D_801E91F0 = c + 4;
    *(u16 *)((u8 *)r + 0xB6) = vy;
}

extern u8 *D_801E91D4__cae1c __asm__("D_801E91D4");
extern u8 *D_801E91D0__cae1c __asm__("D_801E91D0");
extern u8 *D_801E91EC__cae1c __asm__("D_801E91EC");
extern u8 *D_801E91F0__cae1c __asm__("D_801E91F0");
extern s32 func_801A1768__cae1c(s32) __asm__("func_801A1768");
extern s32 func_801A1768__cae1c(s32);
void func_801A71DC(void) {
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

    mode = *(u16 *)(D_801E91D4__cae1c + 0x4A);
    gp = &D_801E91D0__cae1c;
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
    baseA = &D_801E91F0__cae1c;
    v1 = *(u16 *)(D_801E91EC__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_801A727C(void) {
    extern u8 *D_801E91D4;
    extern s32 D_801E91F0;
    u8 *child = *(u8 **)((u8 *)D_801E91D0 + 0x44);
    int v;
    child[0x38] = *(u16 *)(D_801E91D4 + 0x4A) >> 8;
    v = *(u16 *)((u8 *)D_801E91F0 + 2);
    child[0x39] = v;
    child[0x3A] = v >> 8;
    D_801E91F0 += 4;
}

void func_801A72D0(void) {
    extern u8 *D_801E91D4;
    extern s32 D_801E91F0;
    u8 *child = *(u8 **)((u8 *)D_801E91D0 + 0x44);
    int v;
    child[0x3C] = *(u16 *)(D_801E91D4 + 0x4A) >> 8;
    v = *(u16 *)((u8 *)D_801E91F0 + 2);
    child[0x3D] = v;
    child[0x3E] = v >> 8;
    D_801E91F0 += 4;
}

void func_801A7324(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801E91D0)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801E91F0)\n"
                     "\tlw $2,%%lo(D_801E91F0)($17)\n"
                     "\tlw $3,%%lo(D_801E91D0)($3)\n"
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
                     "\tlw $3,%%lo(D_801E91F0)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801E91F0)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_801A739C(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801E91F0;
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
} func_801A73F8_Flags;

typedef struct {
    u8 pad0[0x44];
    u8 *ptr44;
} func_801A73F8_Holder;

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
} func_801A73F8_Record;

typedef struct {
    u32 unk0;
    u16 unk4;
} func_801A73F8_Entry;

extern u8 *D_801E91D4__801A73F8 __asm__("D_801E91D4");
extern u8 *D_801E91D0__801A73F8 __asm__("D_801E91D0");
extern u8 *D_801E91F0__801A73F8 __asm__("D_801E91F0");
extern s32 func_801A16CC(s32);

void func_801A73F8(void) {
    s32 index = ((func_801A73F8_Flags *)D_801E91D4__801A73F8)->unk4A >> 8;
    func_801A73F8_Record *rec = (func_801A73F8_Record *)((func_801A73F8_Holder *)D_801E91D0__801A73F8)->ptr44;
    func_801A73F8_Entry *entry;

    if (index & 0x80) {
        index = func_801A16CC(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_801A73F8_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801E91F0__801A73F8 += 2;
    rec->unk34 = entry->unk4;
}

void func_801A748C(void) {
    u8 **dst = (u8 **)(D_801E91D0 + 0x44);

    D_801E91F0 += 2;
    *(s16 *)(*dst + 0x34) = 0x7F80;
}

void func_801A74B4(void) {
    extern s32 call_801911DC(s16) __asm__("func_801A11DC");
    extern s32 call_80191674(s16) __asm__("func_801A1674");
    s16 *src = (s16 *)(call_801911DC(*(s16 *)(D_801E91F0 + 2)) + 0x94);
    u8 *b = D_801E91D0;
    u8 *f = D_801E91D4;
    s32 flags = *(u16 *)(f + 0x4A) << 1;
    s32 *dst = (s32 *)(*(s32 *)(b + 0x44) + 0x14);
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((flags << 16) < 0) {
            s16 v = *src;
            if (v != 0) {
                *dst += call_80191674(v) << 8;
            }
        }
        dst++;
        src++;
        flags <<= 1;
    }
    D_801E91F0 += 4;
}


typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801A7584_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_801A7584_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_801A7584_Dst;

extern func_801A7584_Src *D_801E91D4__abce4_801A7584 __asm__("D_801E91D4");
extern func_801A7584_State *D_801E91D0__abce4_801A7584 __asm__("D_801E91D0");
extern u8 *D_801E91F0__abce4_801A7584 __asm__("D_801E91F0");
extern s32 func_801A1B14__abce4_801A7584(s32) __asm__("func_801A1B14");
extern s32 func_801A1B8C__abce4_801A7584(s32) __asm__("func_801A1B8C");

void func_801A7584(void) {
    func_801A7584_Src *s = D_801E91D4__abce4_801A7584;
    func_801A7584_Dst *d = (func_801A7584_Dst *)D_801E91D0__abce4_801A7584->unk44;
    s32 v = s->unk4A >> 8;

    func_801A1B14__abce4_801A7584(v);
    d->unk40 = D_801E91D0__abce4_801A7584->unkFC;
    d->unk48 = func_801A1B8C__abce4_801A7584(v);
    D_801E91F0__abce4_801A7584 += 2;
}

extern u8 *D_801E91D0__a01c __asm__("D_801E91D0");
extern s32 D_801E91F0__a01c __asm__("D_801E91F0");
extern u8 *D_801E91D4__a01c __asm__("D_801E91D4");
extern s32 func_801A11DC__a01c(s16) __asm__("func_801A11DC");
void func_801A7604__impl(void) __asm__("func_801A7604");
void func_801A7604__impl(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0");
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0");
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801E91D0__a01c + 0x44);
    temp_v0 = func_801A11DC__a01c(*(s16 *)(D_801E91F0__a01c + 2));
    temp_v0_2 = *(s16 *)(D_801E91D4__a01c + 0x4A);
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
    D_801E91F0__a01c += 4;
}

extern u8 *D_801E91D0__801A76C4 __asm__("D_801E91D0");
extern u8 *D_801E91D4__801A76C4 __asm__("D_801E91D4");
extern s32 D_801E91F0__801A76C4 __asm__("D_801E91F0");
extern s32 func_801A11DC__801A76C4(s16) __asm__("func_801A11DC");

void func_801A76C4(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801E91D0__801A76C4 + 0x44);
    ret = func_801A11DC__801A76C4(*(s16 *)(D_801E91F0__801A76C4 + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801E91D4__801A76C4 + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801E91F0__801A76C4 += 4;
}

void func_801A7758(void) {
}

__asm__(".globl func_801A7760\nfunc_801A7760:\n\t.word 0x3C05801F\n\t.word 0x3C06801F\n\t.word 0x8CA391D0\n\t.word 0x8CC291D8\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801F\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x2491927C\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801F\n\t.word 0x00A08021\n\t.word 0x3C15801F\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x2452EEBC\n\t.L801A77D0:\n\t.word 0x8E0291D0\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E8391D4\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E8491D4\n\t.word 0x8E6591D8\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA691EC\n\t.word 0x8E0391D0\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E6391D8\n\t.word 0x8E0491D0\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x08069E31\n\t.word 0xAC62007C\n\t.L801A7894:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A78C4:\n\t.word 0x8E0391D0\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A78F0:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801E91F0;

void func_801A7918(void) {
    D_801E91F0 += 2;
}

extern s32 D_801E91F0;
void func_801A7930(void) {
    D_801E91F0 += *(s16 *)(D_801E91F0 + 0x2);
}


extern u8 *D_801E91D4__7950 __asm__("D_801E91D4");
extern s32 D_801E91EC__7950 __asm__("D_801E91EC");
extern s32 D_801E91F0__7950 __asm__("D_801E91F0");
void func_801A7950(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");

    p = (u8 *)D_801E91EC__7950;
    p += *(u8 *)(D_801E91D4__7950 + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801E91F0__7950;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801E91D4__7950 + 0x43) << 3) + D_801E91EC__7950 + packed + 0x24) = val;
    D_801E91F0__7950 = ptr + delta;
}

void func_801A79B8(void) {
    u8 v;
    u8 *b = D_801E91EC;
    u8 *q = b + D_801E91D4[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801E91F0 = *(s32 *)(D_801E91EC + D_801E91D4[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801A7A14(void) {
    u16 shift = *(u16 *)((u8 *)D_801E91D4 + 0x4A);
    u8 *dst = D_801E91EC + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801E91F0 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801E91F0 += 4;
}

extern s32 D_801E91F0;

void func_801A7A54(void) {
    D_801E91F0 += 4;
}

extern s32 D_801E91F0;

void func_801A7A6C(void) {
    D_801E91F0 += 4;
}

extern s32 D_801E91F0;
extern u8 * D_801E91E0;

void func_801A7A84(void) {
    u8 *r = (u8 *)D_801E91F0;
    s32 b = *(s16 *)(r + 4);
    *(u8 *)(D_801E91E0 + *(s16 *)(r + 2) + 0x14) = b;
    D_801E91F0 += 6;
}

void func_801A7AB8(void) {
    register s32 a0 asm("a0");
    u8 *dst = D_801E91EC + (*(u16 *)(D_801E91D4 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801E91F0 + 2); D_801E91F0 += a0; }
    else D_801E91F0 += 4;
}

void func_801A7B18(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801E91F0;
    a = *(s16 *)(*p + 2);
    dst = D_801E91E0 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

void func_801A7B78(void) {
    u8 *p = D_801E91EC;
    u16 v = *(u16 *)(D_801E91F0 + 2);
    D_801E91F0 += 4;
    *(u16 *)(p + 0x12) = v;
}

extern u8 *D_801E91EC;
void func_801A7B9C(void) {
    u8 *p = D_801E91EC;
    u16 v = *(u16 *)(D_801E91F0 + 2) + p[0x1B];
    D_801E91F0 += 4;
    *(u16 *)(p + 0x12) = v;
}

void func_801A7BC8(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801E91F0;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A7C24(void) {
}

void func_801A7C2C(void) {
}

void func_801A7C34(void) {
    u16 v = *(u16 *)(D_801E91D4 + 0x4A);

    if (v & 0x8000) {
        *(u8 *)(D_801E91EC + 0x1B) = **(u8 **)((u8 *)D_801E91D8 + 0xC0);
    } else if (v & 0x1000) {
        *(u8 *)(D_801E91EC + 0x1B) = *(u8 *)(D_801E91F0 + 2);
        D_801E91F0 += 2;
    } else {
        *(u8 *)(D_801E91EC + 0x1B) = *(u8 *)(D_801E91E0 + 0x48);
    }
    D_801E91F0 += 2;
}

extern s32 D_801E91F0;

void func_801A7CDC(void) {
    D_801E91F0 += 2;
}

extern s16 *D_801E91E8;
void func_801A7CF4(void) {
    (*(u8 *)((u8 *)((u8 *)D_801E91E8) + 0x6)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801E91F0) + 0x2));
    D_801E91F0 += 4;
}

void func_801A7D24(void) {
    u8 *p = D_801E91EC;
    u16 v = *(u16 *)(D_801E91F0 + 2);

    D_801E91F0 += 4;
    *(u16 *)(p + 0x48) = v;
}

void func_801A7D48(void) {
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
extern u8 *D_801F5784__801A844C__t844c __asm__("D_801E91F0");
extern u8 *D_801F5780__801A844C__t844c __asm__("D_801E91EC");
extern void func_801A1188__801A844C__t844c(s32) __asm__("func_801A1188");
void func_801A7D50__impl(void) __asm__("func_801A7D50");
void func_801A7D50__impl(void) {
    s32 step;
    u8 *cur;
    func_801A96CC_Dest *d;

    func_801A1188__801A844C__t844c(((func_801A96CC_Cursor *)D_801F5784__801A844C__t844c)->unk2);
    step = ((func_801A96CC_Cursor *)D_801F5784__801A844C__t844c)->unk4;
    cur = D_801F5784__801A844C__t844c;
    d = (func_801A96CC_Dest *)D_801F5780__801A844C__t844c;
    d->unkB8 = (s32)(cur + 6);
    d->unkBC = 0;
    d->unkC0 = 0;
    d->unkC4 = 0;
    D_801F5784__801A844C__t844c += step * 2 + 6;
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801A9FA4_Cursor;
typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
    s32 unkBC;
} func_801A9FA4_Dest;
extern u8 *D_801E91F0__801A7DB8 __asm__("D_801E91F0");
extern u8 *D_801E91EC__801A7DB8 __asm__("D_801E91EC");
extern void func_801A1188__801A7DB8(s32) __asm__("func_801A1188");
void func_801A7DB8(void) {
    s32 step = ((func_801A9FA4_Cursor *)D_801E91F0__801A7DB8)->unk2;
    u8 *cur;

    func_801A1188__801A7DB8(step);
    cur = D_801E91F0__801A7DB8;
    D_801E91F0__801A7DB8 += ((func_801A9FA4_Cursor *)D_801E91F0__801A7DB8)->unk4 * 2 + 6;
    ((func_801A9FA4_Dest *)D_801E91EC__801A7DB8)->unkB8 = (s32)(cur + 6);
    ((func_801A9FA4_Dest *)D_801E91EC__801A7DB8)->unkBC = 0;
}

void func_801A7E18(void) {
}

void func_801A7E20(void) {
}

typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} func_801A7E28_arg0;

extern func_801A7E28_arg0 D_800ED148__7E28[] __asm__("D_800ED148");
extern u8 *D_801E91D4__7E28 __asm__("D_801E91D4");
extern u8 *D_801E91D8__7E28 __asm__("D_801E91D8");
extern u8 *D_801E91EC__7E28 __asm__("D_801E91EC");
extern s32 D_801E91F0__7E28 __asm__("D_801E91F0");

void func_801A7E28(void) {
    u8 *block = *(u8 **)(D_801E91D8__7E28 + 0xCC);
    register s32 key asm("$6") = *(u8 *)(D_801E91EC__7E28 + 0x1B);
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
    modeWord = *(u16 *)(D_801E91D4__7E28 + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    /* Pinning the temporaries keeps the original branch-delay scheduling. */
    switch (mode) {
    case 4:
        if (D_800ED148__7E28[D_801E91EC__7E28[0x1B]].field1C & 0x2000) goto advance;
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
    p = D_801E91F0__7E28;
    delta = *(s16 *)(p + 2);
    D_801E91F0__7E28 = p + delta;
    goto end;
skip:
    p = D_801E91F0__7E28;
    D_801E91F0__7E28 = p + 4;
end:
    ;
}

extern u8 *D_801E91D4__7F68 __asm__("D_801E91D4");
extern u8 *D_801E91D8__7F68 __asm__("D_801E91D8");
extern s32 D_801E91F0__7F68 __asm__("D_801E91F0");

void func_801A7F68(void) {
    register u8 *p64 asm("$3") = D_801E91D8__7F68;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    switch (*(u16 *)(D_801E91D4__7F68 + 0x4A) >> 9) {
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
        if (*(u8 *)(D_801E91D8__7F68 + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = D_801E91F0__7F68;
    D_801E91F0__7F68 = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = D_801E91F0__7F68;
    D_801E91F0__7F68 = p + 4;
end:
    ;
}

extern s32 D_801E91F0;
extern s16 * D_801E91D8;
s32 func_801A805C(void) {
    s32 p, delta, q;
    p = D_801E91F0;
    delta = *(s16 *)(p + 2);
    D_801E91F0 = p + 4;
    q = (s32)((u8 *)D_801E91D8);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 *D_801E91F0__801A808C __asm__("D_801E91F0");
extern u8 *D_801E91D4__801A808C __asm__("D_801E91D4");
extern u8 *D_801E91D8__801A808C __asm__("D_801E91D8");
extern u8 *D_801E8C70__801A808C __asm__("D_801E8C70");
extern u8 func_801A0000[];

#define EFFECT_FLAG_8000 0x8000
#define EFFECT_MODE_MASK 0x7000

void func_801A808C(void) {
    u8 *script;
    u8 *params;
    u8 *base;
    s32 offset;
    s32 flags;
    u8 *factorPtr;
    volatile unsigned long pad; // unused, but the compiled code needs the stack frame

    script = D_801E91F0__801A808C;
    params = D_801E91D4__801A808C;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801E8C70__801A808C;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = func_801A0000;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801E91D8__801A808C + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801E91D8__801A808C + 0xD4) = offset + (s32)base;
        factorPtr = D_801E91D4__801A808C + 0x41;
        offset = *(s16 *)(D_801E91F0__801A808C + 6) << 7;
        *(u32 *)(D_801E91D8__801A808C + 0xDC) = offset;
        *(u32 *)(D_801E91D8__801A808C + 0xD8) = *(u32 *)(D_801E91D8__801A808C + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801E91D8__801A808C + 0x74) = offset + (s32)base;
        *(u32 *)(D_801E91D8__801A808C + 0x70) = offset + (s32)base;
        break;
    }
    D_801E91F0__801A808C += 8;
}


extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_801A818C(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801E91D8) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801E91D4 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801E91EC + 0x1B);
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
    D_801E91F0 += 2;
}

void func_801A8230(void) {
}

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad[0x9A];
} func_801A8238_slot;

extern func_801A8238_slot D_800EF2D0[];
extern u8 *D_801E91E0__fA8238 __asm__("D_801E91E0");

#define SLOT_FLAG_UNK04 4

void func_801A8238(s32 arg0, s32 arg1) {
    func_801A8238_slot *slot = &D_800EF2D0[arg0];
    u8 **flagTable = &D_801E91E0__fA8238;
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

__asm__("\t.section .text\n\t.globl func_801A82B4\n\tfunc_801A82B4:\n\t.word 0x3C02801F\n\t.word 0x8C4291D8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A82E4:\n\t.word 0x3C02801F\n\t.word 0x8C4291F0\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442EB18\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A8328:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A8334:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A113\n\t.word 0x3C03801F\n\t.L801A8354:\n\t.word 0x00002021\n\t.word 0x0806A110\n\t.word 0x24050007\n\t.L801A8360:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A0DE\n\t.word 0x24050003\n\t.L801A8374:\n\t.word 0x24050004\n\t.L801A8378:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A839C:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A113\n\t.word 0x3C03801F\n\t.L801A83BC:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A110\n\t.word 0x24050004\n\t.L801A83CC:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A0F9\n\t.word 0x24050003\n\t.L801A83DC:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A83E4:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A8408:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A113\n\t.word 0x3C03801F\n\t.L801A8428:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A8430:\n\t.word 0x00002021\n\t.word 0x0806A110\n\t.word 0x24050003\n\t.L801A843C:\n\t.word 0x24050004\n\t.L801A8440:\n\t.word 0x0C06A08E\n\t.word 0x00000000\n\t.L801A8448:\n\t.word 0x3C03801F\n\t.L801A844C:\n\t.word 0x8C6291F0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC6291F0\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */
extern char L801A83CC__t230_0[] __asm__(".L801A83CC");
extern char L801A83BC__t230_0[] __asm__(".L801A83BC");
extern char L801A8360__t230_0[] __asm__(".L801A8360");
extern char L801A8354__t230_0[] __asm__(".L801A8354");
extern char L801A8328__t230_0[] __asm__(".L801A8328");
void *const jtbl_801AEB18__tbl[] __asm__("jtbl_801AEB18") __attribute__((aligned(8))) = {
    &L801A83CC__t230_0, &L801A83BC__t230_0, &L801A8360__t230_0, &L801A8354__t230_0, &L801A8328__t230_0,
};
__asm__(".section .text");

void func_801A8468(void) {
}

__asm__(".globl func_801A8470\nfunc_801A8470:\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x2442EB30\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806A1AA\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C508C6C\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806A1AA\n\t.word 0x3C03801F\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x24060080\n\t.word 0x8C4291F0\n\t.word 0x8C708C6C\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801F\n\t.word 0x8C6491E0\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806A1A9\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801F\n\t.L801A8540:\n\t.word 0x8E4391E0\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A8564:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801F\n\t.word 0x0806A1AA\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806A1A9\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806A1AA\n\t.word 0x3C03801F\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806A1AA\n\t.word 0x3C03801F\n\t.L801A8620:\n\t.word 0x3C02801F\n\t.word 0x8C4291E8\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4491EC\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801F\n\t.word 0x9483008E\n\t.word 0x8C4491F0\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801A86A4:\n\t.word 0x3C03801F\n\t.L801A86A8:\n\t.word 0x8C6291F0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6291F0\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801A86D4(void) {
    extern s32 D_801E91F0;
    extern u8 *D_801E91EC;
    s32 p2, w;
    u8 *p1 = D_801E91EC;
    p2 = D_801E91F0;
    {
        s32 t = *(s16 *)(p2 + 2);
        p2 += 6;
        *(s32 *)(p1 + (t << 2) + 0xB8) = p2;
    }
    w = (*(s16 *)(D_801E91F0 + 4) << 1) + 6;
    D_801E91F0 += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_801A871C_State;
extern s8 *D_801E91F0__801A871C __asm__("D_801E91F0");
extern func_801A871C_State *D_801E91E8__801A871C __asm__("D_801E91E8");

void func_801A871C(void) {
    register s32 value asm("a0");
    register func_801A871C_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801E91F0__801A871C + 2);
    if (value & 0x8000) {
        state = D_801E91E8__801A871C;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801E91E8__801A871C;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801E91F0__801A871C += 4;
}

void func_801A8784(void) {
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
    extern u8 *D_801E91EC;
    extern s32 D_801E91F0;
    extern D D_800F02C0;
    u16 a, b, c;

    a = ((S *)D_801E91EC)->unk94;
    D_801E91F0 += 2;
    D_800F02C0.unk0 = a;
    b = ((S *)D_801E91EC)->unk96;
    c = ((S *)D_801E91EC)->unk98;
    D_800F02C0.unk2 = b;
    D_800F02C0.unk4 = c;
}

__asm__(".globl func_801A87C0\nfunc_801A87C0:\n\t.word 0x3C04801F\n\t.word 0x9082A0B8\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x8C6391D4\n\t.word 0x944200C8\n\t.word 0x0806A25E\n\t.word 0xA462003E\n\t.L801A87F0:\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA082A0B8\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801F\n\t.word 0x30637FFF\n\t.word 0x8C4291D8\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801F\n\t.word 0x30C6001F\n\t.word 0x0806A249\n\t.word 0x24C6016B\n\t.L801A883C:\n\t.word 0x3C02801F\n\t.word 0x8C4291F0\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801F\n\t.word 0x8C4291D8\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806A23D\n\t.word 0x3C02801F\n\t.L801A8874:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801F\n\t.word 0x3063007F\n\t.word 0x24428C6C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806A23C\n\t.word 0x00A72821\n\t.L801A88A0:\n\t.word 0x24428C6C\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x2442EB64\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801A88F0:\n\t.word 0x3C02801F\n\t.L801A88F4:\n\t.word 0x8C4491D8\n\t.word 0x3C03801F\n\t.word 0x908200A2\n\t.word 0x24638C6C\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801F\n\t.L801A8924:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C4291D8\n\t.word 0x24E78988\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801F\n\t.word 0x8C6291F0\n\t.word 0x0806A25D\n\t.word 0x24420004\n\t.L801A8968:\n\t.word 0x8C6291F0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801A8974:\n\t.word 0xAC6291F0\n\t.L801A8978:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801EA0B8;
extern u8 D_801EA0B9;

void func_801A8988(void) {
    D_801EA0B8 = 0;
}

void func_801A8994(void) {
    (*(u8 *)((u8 *)((u8 *)D_801E91D8) + 0xA2)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801E91F0) + 0x2));
    D_801E91F0 += 4;
}

__asm__(".globl func_801A89C4\nfunc_801A89C4:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801F\n\t.word 0x9043A0B9\n\t.word 0x2445A0B9\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x8C6391D4\n\t.word 0x944200C8\n\t.word 0x0806A289\n\t.word 0xA462003E\n\t.L801A89F8:\n\t.word 0x3C02801F\n\t.word 0x8C4291D8\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6291F0\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6291F0\n\t.L801A8A24:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void func_801A8A34(void) {
    if (D_801EA0B8 == 0) {
        if (D_801EA0B9 != 0) { D_801E91F0 += 2; return; }
    }
    *(u16 *)(D_801E91D4 + 0x3E) = *(u16 *)(D_801E91EC + 0xC8);
}

typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_801A8A94_Flags;
typedef struct { u8 unk0; } func_801A8A94_Entry;

extern func_801A8A94_Flags *D_801E91D4__c814_801A8A94 __asm__("D_801E91D4");
extern u8 D_801E91FC__c814_801A8A94[] __asm__("D_801E91FC");
extern u8 *D_801E91F0__c814_801A8A94 __asm__("D_801E91F0");

void func_801A8A94(void) {
    func_801A8A94_Flags *flags = D_801E91D4__c814_801A8A94;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801E91D4__c814_801A8A94->unk45 = 0;
    value = D_801E91D4__c814_801A8A94->unk44;
    ((func_801A8A94_Entry *)(D_801E91FC__c814_801A8A94 + value))->unk0 |= 0x80;
    D_801E91F0__c814_801A8A94 += 2;
}

extern u16 D_800EF724;
extern s32 D_801E91F0;

void func_801A8B0C(void) {
    D_800EF724 |= 0x8000;
    D_801E91F0 += 2;
}

extern u8 *D_801E91EC;
extern u8 *D_801E91E0;
extern u8 *D_801E91D4;
extern s32 D_801E91F0;

void func_801A8B30(void) {
    u8 id = D_801E91EC[0x1B];
    u16 *field = *(u16 **)(D_801E91E0 + id * 4 + 0x60);
    s32 mask = *(s16 *)(D_801E91F0 + 2);
    s32 other = *(s16 *)(D_801E91E0 + id * 2 + 0x4E);
    u16 mode = *(u16 *)(D_801E91D4 + 0x4A) >> 12;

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
    D_801E91F0 += 4;
}

__asm__(".globl func_801A8BF0\nfunc_801A8BF0:\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0x8C4291F0\n\t.word 0x8C6391EC\n\t.word 0x8C8491E0\n\t.word 0x84450002\n\t.word 0x3C02801F\n\t.word 0x9063001B\n\t.word 0x8C4291D4\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801F\n\t.word 0x0806A31E\n\t.word 0x00000000\n\t.L801A8C50:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.L801A8C64:\n\t.word 0x8C6291F0\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A321\n\t.word 0x00451021\n\t.L801A8C78:\n\t.word 0x8C6291F0\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A8C84:\n\t.word 0x03E00008\n\t.word 0xAC6291F0"); /* 0x9C */

extern u8 *D_800EF738__801A8C8C __asm__("D_800EF738");
extern u8 *D_801E91D4__801A8C8C __asm__("D_801E91D4");
void func_801A8C8C(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801E91D4)\n"
                     "\tlw $2,%%lo(D_801E91D4)($2)\n"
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
                     "\tlui $3,0x801F\n"
                     "2:\n"
                     "\tlw $2,0($3)\n"
                     "\taddiu $4,$4,-1\n"
                     "\tori $2,$2,0x200\n"
                     "\tsw $2,0($3)\n"
                     "\tbgtz $4,2b\n"
                     "\taddiu $3,$3,44\n"
                     "\tlui $3,0x801F\n"
                     "4:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5");
    script[-7044] += 2;
}

extern u8 *D_801E91EC__cm84 __asm__("D_801E91EC");
extern s32 D_801E91F0__cm84 __asm__("D_801E91F0");
extern u8 *D_801E91D4__cm84 __asm__("D_801E91D4");

void func_801A8D04(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801E91F0__cm84;
    dst = D_801E91EC__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801E91D4__cm84 + 0x4A) >> 9;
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

extern s32 D_801E91F0;

void func_801A8D64(void) {
    D_801E91F0 += 4;
}

extern s32 D_801E91F0;

void func_801A8D7C(void) {
    D_801E91F0 += 6;
}

extern u8 *D_801E91D4__801A8D94 __asm__("D_801E91D4");
extern u8 *D_801E91EC__801A8D94 __asm__("D_801E91EC");
extern u8 *D_801E91F0__801A8D94 __asm__("D_801E91F0");
void func_801A8D94(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801E91D4)\n"
                     "\tlw $2,%%lo(D_801E91D4)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801E91EC)\n"
                     "\tlw $2,%%lo(D_801E91EC)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801E91F0)\n"
                     "\tlw $2,%%lo(D_801E91F0)($2)\n"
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
                     "\tlui $3,%%hi(D_801E91F0)\n"
                     "\tlw $2,%%lo(D_801E91F0)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801E91F0)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801E91F0)\n"
                     "\tlw $3,%%lo(D_801E91F0)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801E91F0)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_801A8E20(void) {
    extern u8 *D_801E91D8__a8e20 __asm__("D_801E91D8");
    s32 a = *(s16 *)(D_801E91F0 + 2);
    s32 b = *(u16 *)(D_801E91E0 + 0x38);
    s32 n = a - b;

    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)((u8 *)D_801E91D8__a8e20 + 0x90) + (b << 8));

        do {
            *p = 0;
            n--;
            p = (u32 *)((u8 *)p + 0x100);
        } while (n > 0);
        *(u16 *)(D_801E91E0 + 0x38) = a;
    }
    D_801E91F0 += 4;
}


extern void func_800B8FE4__tcc14(s16) __asm__("func_800B8FE4");
extern void func_800B9048__tcc14(s32) __asm__("func_800B9048");
extern void func_800D056C__tcc14(s32) __asm__("func_800D056C");
extern u8 *D_801A7588__tcc14 __asm__("D_801E91D4");
extern s16 *D_801A758C__tcc14 __asm__("D_801E91D8");
extern s32 D_801A75A4__tcc14 __asm__("D_801E91F0");

void func_801A8E94__impl(void) __asm__("func_801A8E94");
void func_801A8E94__impl(void) {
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


typedef struct { s16 unk0, unk2, unk4, unk6; } func_801A8FA4_Cursor;
typedef struct { u8 pad[0x1B]; u8 flag; } func_801A8FA4_State;
typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } func_801A8FA4_Flags;
extern u8 *D_801E91EC__801A8FA4 __asm__("D_801E91EC");
extern u8 *D_801E91D4__801A8FA4 __asm__("D_801E91D4");
extern u8 *D_801E91E0__801A8FA4 __asm__("D_801E91E0");
extern s32 D_801E91F0__801A8FA4 __asm__("D_801E91F0");

void func_801A8FA4(void) {
    u8 *e = *(u8 **)(D_801E91E0__801A8FA4 + (((func_801A8FA4_State *)D_801E91EC__801A8FA4)->flag * 4) + 0x60);
    s32 idx = ((func_801A8FA4_Cursor *)D_801E91F0__801A8FA4)->unk2;
    s32 v;
    if (((func_801A8FA4_Flags *)D_801E91D4__801A8FA4)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801E91F0__801A8FA4 += 4;
}

void func_801A9020(void) {
}

void func_801A9028(void) {
}

void func_801A9030(void) {
}

__asm__(".globl func_801A9038\nfunc_801A9038:\n\t.word 0x3C0E801F\n\t.word 0x8DCE91D4\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801F\n\t.word 0x8DAD91F0\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x24639080\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801A9098\n\t.word 0x801A90A8\n\t.word 0x801A90BC\n\t.word 0x801A90D8\n\t.word 0x801A90F4\n\t.word 0x801A9124\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806A44E\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806A44E\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A44E\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A44E\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801A9100:\n\t.word 0x3C04801F\n\t.word 0x8C8491EC\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806A44E\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806A440\n\t.word 0x00000000\n\t.L801A9138:\n\t.word 0x3C01801F\n\t.word 0xAC2D91F0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */


extern u8 *D_801E8498__E2B4 __asm__("D_801E91EC");
extern u8 *D_801E8480__E2B4 __asm__("D_801E91D4");
extern s32 D_801E849C__E2B4 __asm__("D_801E91F0");
extern void *const jtbl_801AEB50[] __asm__("jtbl_801AEB50");

void func_801AE2B4__impl(void) __asm__("func_801A9148");
void func_801AE2B4__impl(void) {
    static void *const labelAnchor[] __attribute__((section(".discard.jtbl"))) = {
        &&case1, &&case2, &&case3, &&case4, &&case5,
    };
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
    __asm__("lui $2, %%hi(D_801E91EC)\n\t"
            "lui $3, %%hi(D_801E91F0)\n\t"
            "lw $6, %%lo(D_801E91EC)($2)\n\t"
            "lui $2, %%hi(D_801E91D4)\n\t"
            "lw $2, %%lo(D_801E91D4)($2)\n\t"
            "lw $3, %%lo(D_801E91F0)($3)"
            : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));

    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801AEB50[index];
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
    *(u16 *)(D_801E8498__E2B4 + 0x4A) = paramFlags;
    goto add4;
caseDefault:
    paramFlags |= value;
    *(u16 *)(params + 0x4A) = paramFlags;
    goto add4;
addDelta:
    tailScript = D_801E849C__E2B4;
    delta = *(s16 *)(tailScript + 4);
    __asm__("" : "+r"(tailScript), "+r"(delta));
    D_801E849C__E2B4 = tailScript + delta;
    return;
add6:
    D_801E849C__E2B4 += 6;
    return;
setField:
    *(u16 *)(D_801E8480__E2B4 + 0x3E) = *(u16 *)(D_801E8498__E2B4 + 0xC8);
    return;
add4:
    D_801E849C__E2B4 += 4;
}




void func_801A9264(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801E91F0 + 2));
    raw = *(u16 *)((u8 *)D_801E91F0 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801E91D4 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801E91D4 + 0x3E) = *(u16 *)((u8 *)D_801E91EC + 0xC8);
    return;
add_6:
    D_801E91F0 = (u8 *)D_801E91F0 + 6;
}


extern s32 D_801E91F0;

void func_801A9310(void) {
    D_801E91F0 += 4;
}

extern u8 *D_801E91EC__fam __asm__("D_801E91EC");
extern s32 D_801E91F0__fam __asm__("D_801E91F0");
extern u8 *D_801E91D4__fam __asm__("D_801E91D4");
#include "common.h"
extern u8 *D_801E91EC__fam;
extern s32 D_801E91F0__fam;
extern u8 *D_801E91D4__fam;
void func_801A9328(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801E91F0__fam;
    u8 *b = D_801E91EC__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801E91D4__fam + 0x3E) = *(u16 *)(D_801E91EC__fam + 0xC8);
        return;
    }
    D_801E91F0__fam = a + 6;
}

#include "common.h"
extern u8 *D_801E91EC__fam;
extern s32 D_801E91F0__fam;
extern u8 *D_801E91D4__fam;
void func_801A937C(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801E91F0__fam;
    u8 *b = D_801E91EC__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801E91D4__fam + 0x3E) = *(u16 *)(D_801E91EC__fam + 0xC8);
        return;
    }
    D_801E91F0__fam = a + 6;
}

extern u8 *D_801E91F0__801A93D0 __asm__("D_801E91F0");
extern s32 func_801A11DC__801A93D0(s16) __asm__("func_801A11DC");
extern u8 *D_801E91EC__801A93D0 __asm__("D_801E91EC");
extern u8 *D_801E91D4__801A93D0 __asm__("D_801E91D4");

void func_801A93D0(void) {
    u8 *a = D_801E91F0__801A93D0;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801A11DC__801A93D0(*(s16 *)(a + 4));
    u8 *b = D_801E91EC__801A93D0;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801E91D4__801A93D0 + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801E91F0__801A93D0 = D_801E91F0__801A93D0 + 6;
}


extern u8 *D_801CCF7C__a8b7c __asm__("D_801E91F0");
extern u8 *D_801CCF78__a8b7c __asm__("D_801E91EC");
void func_801A8B7C__impl(void) __asm__("func_801A9458");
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
    __asm__ volatile("lui $2, %%hi(D_801E91EC)\n\tlui $6, %%hi(D_801E91F0)\n\tlw $4, %%lo(D_801E91F0)($6)\n\tlw $2, %%lo(D_801E91EC)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801E91F0)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801E91F0)($6)\n2:\n\tlui $3,%hi(D_801E91F0)\n3:\n\tlw $2,%lo(D_801E91F0)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801E91F0)($3)\n1:\n\t.set\treorder");
    return;
}



extern s32 D_801E91F0__a244 __asm__("D_801E91F0");
extern u8 *D_801E91D4__a244 __asm__("D_801E91D4");
extern u8 *D_801E91EC__a244 __asm__("D_801E91EC");
void func_801A94C4__impl(void) __asm__("func_801A94C4");
void func_801A94C4__impl(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801E91F0__a244;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801E91D4__a244) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801E91EC__a244 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801E91EC__a244;
    field[0x26] |= x;
    *p += step;
}

void func_801A9524(void) {
}

extern s32 D_801E91F0;

void func_801A952C(void) {
    D_801E91F0 += 2;
}

extern u8 *D_801E91EC__d2c4 __asm__("D_801E91EC");
extern u8 *D_801E91F0__d2c4 __asm__("D_801E91F0");
extern void (*D_801AECD0__d2c4[])(void) __asm__("D_801AECD0");
void func_801A9544__impl(void) __asm__("func_801A9544");
void func_801A9544__impl(void) {
    *(u8 *)(D_801E91EC__d2c4 + 0x18) = *(u8 *)(D_801E91F0__d2c4 + 2);
    D_801AECD0__d2c4[*(u8 *)(D_801E91EC__d2c4 + 0x18)]();
    D_801E91F0__d2c4 += 4;
}

s32 func_801A95B8__impl(void) __asm__("func_801A95B8");
s32 func_801A95B8__impl(void) {
    register s32 spv __asm__("sp");
    __asm__ volatile("" : "+r"(spv));
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$a0,$zero\n"
        "	lui	$v0,0x801f\n"
        "	lw	$v0,-28180($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$v1,5\n"
        "	sw	$ra,16($sp)\n"
        "	addiu	$v0,$v0,80\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A95B8_7:\n"
        "	sw	$a0,0($v0)\n"
        "	addiu	$v1,$v1,-1\n"
        "	bgez $3,.Lfunc_801A95B8_7\n"
        "	addiu	$v0,$v0,4\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801f\n"
        "	lw	$v0,-28180($v0)\n"
        "	lui	$v1,0x801b\n"
        "	lbu	$a0,24($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,-4912\n"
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
        "	lui	$v1,0x801f\n"
        "	lw	$v0,-28176($v1)\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v0,$v0,2\n"
        "	lw	$ra,16($sp)\n"
        "	sw	$v0,-28176($v1)\n"
        : : : "memory");
    spv = spv + 24;
}
__asm__(".set\treorder");

__asm__(".globl func_801A9638\nfunc_801A9638:\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x2442F030\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801F\n\t.word 0x9070FFF6\n\t.word 0x8C4491D0\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x2442F040\n\t.word 0x0202A821\n\t.word 0x3C02801F\n\t.word 0x8C4691F0\n\t.word 0x3C02801F\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C4291EC\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801A9714:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A9728:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806A5D7\n\t.word 0xAC620000\n\t.L801A9754:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801A975C:\n\t.word 0x26B50002\n\t.L801A9760:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806A67D\n\t.word 0x3C02801F\n\t.L801A977C:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806A5E8\n\t.word 0x02C28007\n\t.L801A9794:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801A97A0:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A97B0:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806A5F4\n\t.word 0xAC700000\n\t.L801A97CC:\n\t.word 0xA4700000\n\t.L801A97D0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806A67C\n\t.word 0x26B50002\n\t.L801A97EC:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801A9800:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A612\n\t.word 0xAC820000\n\t.L801A9838:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801A9848:\n\t.word 0x26B50002\n\t.L801A984C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806A67D\n\t.word 0x3C02801F\n\t.L801A9868:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801A9874:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806A631\n\t.word 0xAE420000\n\t.L801A98B4:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801A98C4:\n\t.word 0x26B50002\n\t.L801A98C8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806A67D\n\t.word 0x3C02801F\n\t.L801A98E4:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806A641\n\t.word 0x02D08007\n\t.L801A9900:\n\t.word 0x02D08004\n\t.L801A9904:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801A9914:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806A653\n\t.word 0xAC620000\n\t.L801A993C:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801A994C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801A9960:\n\t.word 0x0806A67C\n\t.word 0x26B50002\n\t.L801A9968:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801A9970:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801A999C:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806A676\n\t.word 0xAE420000\n\t.L801A99C8:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801A99D8:\n\t.word 0x26B50004\n\t.L801A99DC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801A99F0:\n\t.word 0x3C02801F\n\t.L801A99F4:\n\t.word 0x8C4391D0\n\t.word 0x3C02801F\n\t.word 0xAC5591F0\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463ECD0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A9A48:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06AC0A\n\t.word 0x00000000\n\t.L801A9A58:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

extern u8 *D_801E91EC__w5b0 __asm__("D_801E91EC");
extern u8 *D_801E91E0__w5b0 __asm__("D_801E91E0");
extern u8 *D_801E91F0__w5b0 __asm__("D_801E91F0");
extern void (*D_801AECD4__w5b0)(void) __asm__("D_801AECD4");

void func_801A9A8C(void) {
    u8 *p;
    u8 *a3;
    s32 val;
    u8 *dst;

    p = *(u8 **)(D_801E91E0__w5b0 + *(u8 *)(D_801E91EC__w5b0 + 0x1B) * 4 + 0x60);
    val = *(s16 *)(D_801E91F0__w5b0 + 2);
    a3 = p + 0x1C;
    if (val != 0x7654) {
        val += *(s16 *)(p + 0x1C);
        *(s32 *)(D_801E91EC__w5b0 + 0x5C) = val << 16;
    }
    val = *(s16 *)(D_801E91F0__w5b0 + 4);
    if (val != 0x7654) {
        dst = D_801E91EC__w5b0;
        val += *(s16 *)(a3 + 2);
        *(s32 *)(dst + 0x60) = val << 16;
    }
    val = *(s16 *)(D_801E91F0__w5b0 + 6);
    if (val != 0x7654) {
        val += *(s16 *)(a3 + 4);
        *(s32 *)(D_801E91EC__w5b0 + 0x64) = val << 16;
    }
    *(u8 *)(D_801E91EC__w5b0 + 0x18) = 1;
    D_801AECD4__w5b0();
    D_801E91F0__w5b0 += 8;
}

extern u8 *D_801E91E0__ae470 __asm__("D_801E91E0");
extern u8 *D_801E91EC__ae470 __asm__("D_801E91EC");
extern s32 D_801E91F0__ae470 __asm__("D_801E91F0");
extern void func_801A3410__ae470(u8 *) __asm__("func_801A3410");
void func_801A9B84(void) {
    u8 *p = D_801E91EC__ae470;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801E91E0__ae470 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_801A3410__ae470(p);
    D_801E91F0__ae470 += 2;
}

void func_801A9C04(void) {
    extern u8 *D_801E91E0;
    extern u8 *D_801E91EC;
    extern void (*D_801AECD0__a9c04[])(u8 *) __asm__("D_801AECD0");
    u8 *tmp = D_801E91E0 + 0x84;
    u8 *a0 = D_801E91EC;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_801AECD0__a9c04[a0[0x18]](a0);
    func_801A3410();
    D_801E91F0 += 2;
}


extern u8 *D_801E91EC;
extern s32 D_801E91F0;
extern void func_801AB028(void);
void func_801A9CA4(void) {
    s32 *p = (s32 *)(D_801E91EC + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) {
        *p++ = 0;
    }
    func_801AB028();
    D_801E91F0 += 2;
}


extern s32 func_801A11DC(s16);
extern s32 D_801E91F0;
extern u8 *D_801E91EC;

typedef struct {
    u8 pad0[0x5C];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 pad1[0x74 - 0x68];
    s32 unk74;
    s32 unk78;
    s32 unk7C;
} func_801A9CF4_State;

void func_801A9CF4(void) {
    s32 new_var2;
    func_801A9CF4_State *src = (func_801A9CF4_State *)func_801A11DC(*(s16 *)(D_801E91F0 + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801E91F0;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801A9CF4_State *)D_801E91EC)->unk5C;
    ((func_801A9CF4_State *)D_801E91EC)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801A9CF4_State *)D_801E91EC)->unk60;
    ((func_801A9CF4_State *)D_801E91EC)->unk78 = new_var2 / divisor;
    ((func_801A9CF4_State *)D_801E91EC)->unk7C = (new_var2 = src->unk64 - ((func_801A9CF4_State *)D_801E91EC)->unk64) / divisor;
    script += 6;
    D_801E91F0 = (s32)script;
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
} func_801A9E04_State;

extern void *func_801A11DC__x9u16(u16) __asm__("func_801A11DC");

void func_801A9E04(void) {
    s32 new_var2;
    func_801A9E04_State *src = (func_801A9E04_State *)func_801A11DC__x9u16(*(u16 *)((u8 *)D_801E91EC + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801E91F0;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801A9E04_State *)D_801E91EC)->unk5C;
    ((func_801A9E04_State *)D_801E91EC)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801A9E04_State *)D_801E91EC)->unk60;
    ((func_801A9E04_State *)D_801E91EC)->unk78 = new_var2 / divisor;
    ((func_801A9E04_State *)D_801E91EC)->unk7C = (new_var2 = src->unk64 - ((func_801A9E04_State *)D_801E91EC)->unk64) / divisor;
    script += 4;
    D_801E91F0 = (s32)script;
}


void func_801A9F14(void) {
    extern u8 *D_801E91E0;
    extern u8 *D_801E91EC;
    extern u8 *D_801E91D4;
    extern s32 D_801E91F0;
    u8 *p;
    u8 *q;
    s32 v;
    u8 *a1 = D_801E91EC;
    u8 *a2 = D_801E91D4;
    u8 *v1 = D_801E91E0;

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
    D_801E91F0 += 2;
}


extern void (*D_801AECD0[])(void);

void func_801A9FD0(void) {
    register u8 *base asm("v1") = (u8 *)D_801E91EC + 0x50;
    s16 idx = *(s16 *)(D_801E91F0 + 2);
    s32 *v = (s32 *)(base + (idx << 2));
    s32 val = *v;

    if (idx > 0) {
        *v = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AECD0[*(u8 *)((u8 *)D_801E91EC + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801E91F0 += 4;
}

void func_801AA078(void) {
    register u8 *base asm("v1") = (u8 *)D_801E91EC + 0x50;
    s16 idx = *(s16 *)(D_801E91F0 + 2);
    s32 *v = (s32 *)(base + (idx << 2));
    s32 val = *v;

    if (idx < 0) {
        *v = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AECD0[*(u8 *)((u8 *)D_801E91EC + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801E91F0 += 4;
}

extern void (*D_801AECD0__a9844[])(void) __asm__("D_801AECD0");
extern u8 *D_801E91EC__a9844 __asm__("D_801E91EC");
extern u8 *D_801E91F0__a9844 __asm__("D_801E91F0");
extern void func_801A3410__a9844(void) __asm__("func_801A3410");
void func_801AA120__impl(void) __asm__("func_801AA120");
void func_801AA120__impl(void) {
    u8 *entry = (u8 *)D_801E91EC__a9844 + 0x50;
    s32 idx = *(s16 *)(D_801E91F0__a9844 + 2);
    s32 *p = (s32 *)(entry + idx * 4);

    *p = ~*p + 1;
    D_801AECD0__a9844[*(u8 *)(D_801E91EC__a9844 + 0x18)]();
    func_801A3410__a9844();
    D_801E91F0__a9844 += 4;
}

void func_801AA1B4(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_801AA1BC_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_801AA1BC_Script;
extern func_801AA1BC_Actor *D_801E91EC__801AA1BC __asm__("D_801E91EC");
extern func_801AA1BC_Script *D_801E91F0__801AA1BC __asm__("D_801E91F0");
extern void (*D_801AECD0__801AA1BC[])(s32) __asm__("D_801AECD0");
void func_801AA1BC(void) {
    func_801AA1BC_Actor *s;
    func_801AA1BC_Actor *s2;
    u16 value;
    s = D_801E91EC__801AA1BC;
    value = D_801E91F0__801AA1BC->unk2;
    s->unk18 = 7;
    s2 = D_801E91EC__801AA1BC;
    s->unkB0 = value;
    D_801AECD0__801AA1BC[s2->unk18](value);
    D_801E91F0__801AA1BC = (func_801AA1BC_Script *)((u8 *)D_801E91F0__801AA1BC + 4);
}

void func_801AA234(void) {
}

void func_801AA23C(void) {
}

typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S_D;
void func_801AA244(void) {
    extern u8 *D_801E91EC;
    extern s32 D_801E91F0;
    S_D *p=(S_D*)D_801E91EC;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801E91F0+=0x2;
}

typedef struct { u8 pad[0x18]; u8 unk18; u8 pad2[0x43]; s32 unk5C; s32 unk60; s32 unk64; } Ent_801AA28C;
extern u8 *D_801E91F0_801AA28C __asm__("D_801E91F0");
extern Ent_801AA28C *D_801E91EC_801AA28C __asm__("D_801E91EC");
extern void (*D_801AECD0_801AA28C[])(void) __asm__("D_801AECD0");
extern void *func_801A11DC_801AA28C(unsigned int) __asm__("func_801A11DC");

void func_801AA28C(void) {
    Ent_801AA28C *a = func_801A11DC_801AA28C(*(s16 *)(D_801E91F0_801AA28C + 2));
    Ent_801AA28C *b = func_801A11DC_801AA28C(*(s16 *)(D_801E91F0_801AA28C + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801E91EC_801AA28C->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801E91EC_801AA28C->unk5C = ((new_var - x) / 2) + x;
    D_801E91EC_801AA28C->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801E91EC_801AA28C->unk64 = new_var2;
    D_801E91F0_801AA28C += 6;
    D_801AECD0_801AA28C[x = D_801E91EC_801AA28C->unk18]();
}

extern u8 *D_801E91F0__ec70 __asm__("D_801E91F0");
extern u8 *D_801E91D4__ec70 __asm__("D_801E91D4");
extern u8 *D_801E91EC__ec70 __asm__("D_801E91EC");
extern void (*D_801AECD0__ec70[])(void) __asm__("D_801AECD0");
extern u8 *func_801A11DC__ec70(s16) __asm__("func_801A11DC");
extern void func_801A3410__ec70(s32, s32, s32, s32) __asm__("func_801A3410");
void func_801AA384__impl(void) __asm__("func_801AA384");
void func_801AA384__impl(void) {
    u8 *src;
    u8 *p;
    s32 dst;
    s32 n;
    s32 bit;
    s32 i;

    p = func_801A11DC__ec70(*(s16 *)(D_801E91F0__ec70 + 4));
    __asm__("");
    dst = *(u16 *)(D_801E91D4__ec70 + 0x4A);
    n = dst - 0x61;
    dst = (s32)p;
    if (n == 0) {
        src = (u8 *)dst + 0x50;
        dst = (s32)((u8 *)D_801E91EC__ec70 + 0x50);
    } else {
        src = (u8 *)dst + 0x68;
        dst = (s32)((u8 *)D_801E91EC__ec70 + 0x68);
    }
    n = *(s16 *)(D_801E91F0__ec70 + 2);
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
    n = *(u8 *)((u8 *)D_801E91EC__ec70 + 0x18);
    D_801AECD0__ec70[n]();
    D_801E91F0__ec70 += 6;
}

extern u8 *D_801E91EC_801AA480 __asm__("D_801E91EC");
extern s32 D_801E91F0_801AA480 __asm__("D_801E91F0");
extern void (*D_801AECD0_801AA480[])(void) __asm__("D_801AECD0");
extern void *func_801A11DC_801AA480(unsigned int) __asm__("func_801A11DC");
extern void func_801A3410_801AA480(s32, s32, s32, s32) __asm__("func_801A3410");

void func_801AA480(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801A11DC_801AA480(*(s16 *)(D_801E91F0_801AA480 + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801E91EC_801AA480 + 0x50);
    mask = *(s16 *)(D_801E91F0_801AA480 + 2);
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
    func_801A3410_801AA480((s32)src, (s32)dst, bit, mask);
    mask = *(u8 *)(D_801E91EC_801AA480 + 0x18);
    D_801AECD0_801AA480[mask]();
    D_801E91F0_801AA480 += 6;
}

void func_801AA564(void) {
}

void func_801AA56C(void) {
}

__asm__(".globl func_801AA574\nfunc_801AA574:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801F\n\t.word 0xAFB3001C\n\t.word 0x3C13801F\n\t.word 0x8EA291EC\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801F\n\t.word 0x8C4391E0\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E6291F0\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801F\n\t.word 0x8E6291F0\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801F\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AA634:\n\t.word 0x00033C03\n\t.word 0x8E8291D0\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA391EC\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AA67C:\n\t.word 0x8E8391D0\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA491EC\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E6291F0\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE6291F0\n\t.word 0x00071400\n\t.word 0x0806A9BD\n\t.word 0xAC820060\n\t.L801AA6B4:\n\t.word 0x8C4391D0\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA491EC\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E6291F0\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE6291F0\n\t.word 0xAC830064\n\t.L801AA6F4:\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463ECD0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AA748\nfunc_801AA748:\n\t.word 0x3C03801F\n\t.word 0x3C04801F\n\t.word 0x8C8291E0\n\t.word 0x8C6391F0\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AA798:\n\t.word 0x8E8391E0\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801F\n\t.word 0x8C4491D0\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E8291E0\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AA800:\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801F\n\t.word 0x8C4291E0\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA840:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA858:\n\t.word 0x00008812\n\t.word 0x3C02801F\n\t.word 0x8C4391EC\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AA870:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA888:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA8A0:\n\t.word 0x00009812\n\t.word 0x3C02801F\n\t.word 0x8C4391EC\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AA8B8:\n\t.word 0x10400011\n\t.word 0x3C02801F\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AA8D0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AA8E8:\n\t.word 0x00009012\n\t.word 0x3C02801F\n\t.word 0x8C4391EC\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801F\n\t.L801AA900:\n\t.word 0x8C4291EC\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463ECD0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6291F0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6291F0\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

extern s32 D_801E91F0;
extern u8 *D_801E91EC;
void func_801AA964(void) {
    s32 t = *(u16 *)(D_801E91F0 + 2) << 16;
    s32 off = (((u32)t >> 15) & 0x1E) + 4;
    *(s8 *)(D_801E91EC + 0x18) = t >> 24;
    *(s32 *)(D_801E91EC + 0xA0) = D_801E91F0 + 4;
    D_801E91F0 += off;
}


__asm__(".globl func_801AA9AC\nfunc_801AA9AC:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801F\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x3C03801F\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C6391E0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C8391D4\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801F\n\t.word 0x8C4291D0\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AAA3C:\n\t.word 0x10400003\n\t.word 0x3C02801F\n\t.word 0x00809021\n\t.L801AAA48:\n\t.word 0x3C02801F\n\t.L801AAA4C:\n\t.word 0x8C4291F0\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AAA78:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AAA88:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463ECD0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6291F0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6291F0\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern u8 *D_801E91D4__adb10 __asm__("D_801E91D4");
extern u8 *D_801E91F0__adb10 __asm__("D_801E91F0");
extern u8 *D_801E91EC__adb10 __asm__("D_801E91EC");
extern u8 D_801AF058__adb10[] __asm__("D_801AF058");
extern u8 D_801AF050__adb10[] __asm__("D_801AF050");
extern void (*D_801AECD0__adb10[])(void) __asm__("D_801AECD0");
extern u8 *func_801A11DC__adb10(s16) __asm__("func_801A11DC");
extern s32 func_801A1674__adb10(s32) __asm__("func_801A1674");
extern void func_801A3410__adb10(void) __asm__("func_801A3410");
void func_801AAAFC__impl(void) __asm__("func_801AAAFC");
void func_801AAAFC__impl(void) {
    typedef struct { u8 pad00[0x4A]; s16 f4A; } func_801ADB10_Dc;
    typedef struct { u8 pad00[2]; s16 f2; } func_801ADB10_F8;
    typedef struct { u8 pad00[0x18]; u8 f18; u8 pad19[0x37]; u8 f50[1]; } func_801ADB10_Ent;
    typedef struct { u8 pad00[0x8C]; u8 f8C[1]; } func_801ADB10_A;
    extern u8 D_801AF050__adb10[];
    extern u8 D_801AF058__adb10[];
    extern s32 func_801A1674__adb10(s32);
    s32 mask;
    s16 value;
    s32 result;
    u8 *src;
    u8 *base;
    s32 *dst;
    s32 i;
    s32 idx;

    mask = ((func_801ADB10_Dc *)D_801E91D4__adb10)->f4A;
    src = ((func_801ADB10_A *)func_801A11DC__adb10(((func_801ADB10_F8 *)D_801E91F0__adb10)->f2))->f8C;
    base = ((func_801ADB10_Ent *)D_801E91EC__adb10)->f50;
    for (i = 0; i < 6; i++) {
        if (mask & 0x8000) {
            idx = D_801AF058__adb10[i];
            value = *(s16 *)(src + idx);
            result = func_801A1674__adb10(value);
            idx = D_801AF050__adb10[i];
            dst = (s32 *)(base + idx);
            *dst += result << 16;
        }
        mask <<= 1;
    }
    D_801AECD0__adb10[((func_801ADB10_Ent *)D_801E91EC__adb10)->f18]();
    func_801A3410__adb10();
    D_801E91F0__adb10 += 4;
}

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801A1674(s32);
void func_801AAC20(void) {
    s32 s2, a, t;

    s2 = func_801A1674(0x1000);
    a = func_801A1674(*(s16 *)(D_801E91F0 + 4));
    t = a + *(s16 *)(D_801E91F0 + 2);
    ((s32 *)D_801E91EC)[0x19] += (rcos(s2) * t) << 4;
    a = func_801A1674(*(s16 *)(D_801E91F0 + 8));
    t = a + *(s16 *)(D_801E91F0 + 6);
    ((s32 *)D_801E91EC)[0x17] += (rsin(s2) * t) << 4;
    D_801E91F0 += 0xA;
}

void func_801AAD00(void) {
    u8 *src = D_801E91EC + 0x50;
    u8 *dst = D_801E91EC + 0x68;
    s32 off = 0;
    s32 mask = *(u16 *)(D_801E91D4 + 0x4A) << 16;
    s16 mul = *(s16 *)((u8 *)D_801E91F0 + 2);
    s16 div = *(s16 *)((u8 *)D_801E91F0 + 4);
    s16 val;

    do {
        if (mask < 0) {
            val = *(s16 *)((u8 *)src + off + 2);
            *(s32 *)(dst + off) = ((val * mul - (val << 8)) << 8) / div;
        }
        off += 4;
        mask <<= 1;
    } while (off < 0x18);
    D_801E91F0 += 6;
}

extern u8 *D_801E91F0__aadb4 __asm__("D_801E91F0");

void func_801AADB4(void) {
    u8 *src;
    u8 *dst;
    u8 *script;
    s32 x;
    s32 xlo;
    s32 cx;
    s32 xhi;
    s32 y;
    s32 cy;

    src = (u8 *)func_801A11DC(*(s16 *)(D_801E91F0__aadb4 + 2));
    dst = D_801E91EC;
    script = D_801E91F0__aadb4;
    x = *(s16 *)(src + 0x94);
    xlo = *(s16 *)(script + 4);
    cx = *(s16 *)(dst + 0x94);
    xhi = *(s16 *)(script + 6);
    if (x >= cx - xlo && cx + xlo >= x) {
        y = *(s16 *)(src + 0x98);
        cy = *(s16 *)(dst + 0x98);
        if (y >= cy - xhi && cy + xhi >= y) {
            D_801E91F0__aadb4 = script + *(s16 *)(script + 8);
            return;
        }
    }
    D_801E91F0__aadb4 += 0xA;
}

__asm__(".globl func_801AAE70\nfunc_801AAE70:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801F\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8C4291D4\n\t.word 0x8E2391F0\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806ABB8\n\t.word 0xAE2291F0\n\t.L801AAEC4:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E2391F0\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE2391F0\n\t.L801AAEE0:\n\t.word 0x00004021\n\t.word 0x3C02801F\n\t.word 0x3C0A801F\n\t.word 0x8C4391EC\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AAF04:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D4391F0\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAF50:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAF68:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD4391F0\n\t.word 0x0806ABF7\n\t.word 0x000421C3\n\t.L801AAF7C:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AAFB8:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAFD0:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AAFDC:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AAFE4:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06AC0A\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_801AB028(void) {
    extern u8 *D_801E91EC__9ecf4 __asm__("D_801E91EC");
    u8 *p = D_801E91EC__9ecf4;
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

extern void func_801AB5D0();

void func_801AB0A4(void) {
    s32 i = *(s16 *)((u8 *)D_801E91F0 + 2);
    s32 *p;

    if (i == 0) {
        i = 1;
        p = (s32 *)((u8 *)D_801E91EC + 4);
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
            u8 *rr = (u8 *)D_801E91F0;
            u8 *oo = (u8 *)D_801E91EC;
            u8 *cc = (u8 *)D_801E91D0;
            s32 v = *(s16 *)(rr + 4) + (s32)rr;

            *(s32 *)(oo + i * 4) = v;
            *(s32 *)(cc + 0xF0) = i;
            func_801AB5D0(cc, oo, i);
        }
    }
    D_801E91F0 += 6;
}

void func_801AB14C(void) {
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(D_801E91F0 + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801E91EC + 4;
        do {
            if (*(s32 *)p == 0) {
                goto common;
            }
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(D_801E91F0 + 4) + (u32)D_801E91F0) & 0x7FFFFFFF;
    p28 = D_801E91EC;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801E91D0 + 0xF0) = a2;
    func_801AB5D0(D_801E91D0, p28, a2);
tail:
    D_801E91F0 += 6;
}

void func_801AB200(void) {
    extern u8 *D_801E91D4;
    extern u8 *D_801E91EC;
    extern s32 D_801E91F0;
    s32 n = *(u16 *)(D_801E91D4 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801E91EC + 0x8) = 0; *(u32 *)(D_801E91EC + 0x4) = 0; }
    else { *(u32 *)(D_801E91EC + n * 4) = 0; }
    D_801E91F0 += 2;
}

void func_801AB25C(void) {
    s32 v = *(s16 *)(D_801E91F0 + 2);

    D_801E91F0 += 2;
    *(s16 *)(D_801E91EC + 0x12) = v;
}

__asm__(".globl func_801AB280\nfunc_801AB280:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801F\n\t.word 0x8C4291E0\n\t.word 0x3C03801F\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x246391FC\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801F\n\t.word 0x00002821\n\t.L801AB2C0:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801F\n\t.word 0x0806ACB0\n\t.word 0x24A50001\n\t.L801AB2DC:\n\t.word 0x8C4291D8\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801AB2E8:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806ACBA\n\t.word 0x24E70001\n\t.L801AB308:\n\t.word 0xA0470000\n\t.word 0x3C02801F\n\t.word 0x8C4391F0\n\t.word 0x3C02801F\n\t.word 0x84660002\n\t.word 0x8C4491E0\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801F\n\t.word 0x8C8391EC\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C8391EC\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C8291EC\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801AB3CC:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801F\n\t.word 0x8E0591EC\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801F\n\t.word 0x94A30014\n\t.word 0x8C4491E0\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE1291EC\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x2463ECD0\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE1191EC\n\t.word 0x3C02801F\n\t.L801AB458:\n\t.word 0x3C04801F\n\t.word 0x8C4391D0\n\t.word 0x8C8291F0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC8291F0\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801AB490(void) {
    extern void func_801AB280(void);
    extern s32 D_801E91D0;
    extern s32 D_801E91F0;
    u8 *dst;
    u16 v;

    func_801AB280();
    dst = *(u8 **)((u8 *)D_801E91D0 + 0xFC);
    v = *(u16 *)((u8 *)D_801E91F0);
    D_801E91F0 += 2;
    *(u16 *)(dst + 0x12) = v;
}

extern void func_801AB280(void);
void func_801AB4D0(void) {
    extern u8 *D_801E91D0__ab4d0 __asm__("D_801E91D0");
    extern u8 *D_801E91E0__ab4d0 __asm__("D_801E91E0");
    extern s32 D_801E91F0__ab4d0 __asm__("D_801E91F0");
    s32 i;
    s32 n = *(s8 *)(D_801E91E0__ab4d0 + 0x41);

    i = 0;
    if (n > 0) {
        do {
            func_801AB280();
            *(u8 *)(*(u8 **)(D_801E91D0__ab4d0 + 0xFC) + 0x1B) =
                *(u8 *)(D_801E91E0__ab4d0 + i + 0x48);
            i++;
            D_801E91F0__ab4d0 -= 4;
        } while (--n > 0);
    }
    D_801E91F0__ab4d0 += 4;
}

extern void func_801AB280(void);
extern s32 D_801E91D0;
void func_801AB580(void) {
    func_801AB280();
    { u8 *p = (u8*)D_801E91D0; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801AB5C8(void) {
}

extern s32 D_801E91D0;
void func_801AB5D0(void) {
    u32 n = *(u32 *)(D_801E91D0 + 0xF0);
    u8 *p = D_801E91EC;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801E91EC__801AB5FC __asm__("D_801E91EC");
extern s32 D_801E91F0__801AB5FC __asm__("D_801E91F0");
extern void (*D_801AECD0__801AB5FC[])(void) __asm__("D_801AECD0");

void func_801AB5FC(void) {
    *(u8 *)(D_801E91EC__801AB5FC + 0x18) = *(u8 *)(D_801E91F0__801AB5FC + 2);
    *(u16 *)(D_801E91EC__801AB5FC + 0xB0) = *(u16 *)((u8 *)D_801E91F0__801AB5FC + 4);
    D_801AECD0__801AB5FC[*(u8 *)(D_801E91EC__801AB5FC + 0x18)]();
    D_801E91F0__801AB5FC += 6;
}

extern s32 D_801E91F0__b67c __asm__("D_801E91F0");
extern u8 *D_801E91EC__b67c __asm__("D_801E91EC");
extern u8 *D_801E91D0__b67c __asm__("D_801E91D0");
extern void (*D_801AECD0__b67c[])(void) __asm__("D_801AECD0");
extern u8 *func_801A11DC__b67c(s16) __asm__("func_801A11DC");
extern s32 func_801A2194__b67c(s16, s16, s16, s16) __asm__("func_801A2194");

void func_801AB67C(void) {
    s32 temp_s0 = *(s16 *)(D_801E91F0__b67c + 2);
    u8 *new_var;
    s32 temp_a0;
    u8 *temp_s1;

    *(u8 *)(D_801E91EC__b67c + 0x18) = temp_s0;
    temp_a0 = *(s16 *)(D_801E91F0__b67c + 4);
    *(u16 *)(D_801E91EC__b67c + 0xB0) = temp_a0;
    temp_s1 = func_801A11DC__b67c(temp_a0);
    if (temp_s0 == 3) {
        s32 angle = func_801A2194__b67c(*(s16 *)(temp_s1 + 0x94), *(s16 *)(temp_s1 + 0x98),
            *(s16 *)(D_801E91EC__b67c + 0x94), *(s16 *)(D_801E91EC__b67c + 0x98));
        u8 *q = D_801E91EC__b67c;
        u8 *pd = D_801E91D0__b67c;
        new_var = pd;
        *(u32 *)(q + 0x64) = angle << 16;
        *(u32 *)(q + 0x5C) = *(u32 *)(new_var + 0xFC) << 16;
        temp_s0 = *(s16 *)(q + 0x96) - *(s16 *)(temp_s1 + 0x96);
        *(u32 *)(q + 0x60) = temp_s0 << 16;
    }
    D_801AECD0__b67c[*(u8 *)(D_801E91EC__b67c + 0x18)]();
    D_801E91F0__b67c += 6;
}

void func_801AB784(void) {
}

func_801AB78C(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801E91F0;
    extern u8 *D_801E91EC;
    func_801A17B8(*(s16 *)(D_801E91F0 + 2));
    *(u8 *)((u8 *)D_801E91EC + 0x1E) = 1;
    D_801E91F0 += 4;
}
; /* 0x54 */

extern u8 *D_801E91EC;
void func_801AB7E0(void) {
    func_801AB78C();
    D_801E91EC[0x1C] = 0x16;
}

extern u8 *D_801E91EC;
extern s32 D_801E91F0;
void func_801AB80C(void) {
    func_801AB78C();
    D_801E91EC[0x1E] = 0x2;
    { s32 p2=D_801E91F0; u8 *p1=D_801E91EC; s32 t=*(s16*)p2; D_801E91F0=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801E91D4;
extern u8 * D_801E91EC;

void func_801AB854(void) {
    u16 tmp;
    func_801AB78C();
    tmp = *(u16 *)(D_801E91D4 + 0x4A);
    *(D_801E91EC + 0x1E) = tmp >> 12;
}

extern u8 *D_801E91EC;
void func_801AB88C(void) {
    func_801AB78C();
    D_801E91EC[0x1E] = 0x9;
}

extern u8 *D_801E91EC;
void func_801AB8B8(void) {
    func_801AB78C();
    D_801E91EC[0x1C] = 0x5;
}

extern u8 *D_801E91EC;
void func_801AB8E4(void) {
    func_801AB78C();
    D_801E91EC[0x1C] = 0x6;
}

void func_801AB910(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801E91D4 + 0x4A);
    b = *(u8 *)((u8 *)D_801E91EC + 0xDE);
    *(u8 *)((u8 *)D_801E91EC + 0xDE) = b & ~(v >> 9);
    D_801E91F0 += 2;
}

void func_801AB950(void) {
    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801E91D4 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801E91EC + 0xDE) = v;
    else *(s8 *)(D_801E91EC + 0xDE) = *(u8 *)(D_801E91EC + 0xDE) | v;
    D_801E91F0 += 2;
}

void func_801AB9B0(void) {
    extern u8 *D_801E91D4;
    extern u8 *D_801E91EC;
    extern s32 D_801E91F0;
    s32 x = *(u16 *)(D_801E91D4 + 0x4A) >> 9;
    D_801E91EC[0xde] |= x;
    *(u16 *)(D_801E91EC + 0xc0) = *(u16 *)(D_801E91F0 + 0x2);
    D_801E91F0 += 0x4;
}

void func_801AB9F4(void) {
    u8 *p = D_801E91EC;
    u16 v = *(u16 *)(p + 0xCA);
    D_801E91F0 += 2;
    *(u16 *)(p + 0xCA) = v | 0x8000;
}

void func_801ABA1C(void) {
    extern s32 D_801E91F0;
    u8 *p = D_801E91EC;
    u16 v = *(u16 *)(p + 0xCA);
    D_801E91F0 += 2;
    *(u16 *)(p + 0xCA) = v & 0x7FFF;
}

extern u8 *D_801E91D4;
extern s32 D_801E91F0;
extern void func_801A10EC(s32 arg0);
void func_801ABA44(void) {
    func_801A10EC(D_801E91D4[0x42]);
    D_801E91F0 += 0x2;
}


extern u8 *D_801E91D4;
extern s32 D_801E91F0;
extern void func_801A10EC(s32 arg0);
void func_801ABA80(void) {
    func_801A10EC(D_801E91D4[0x42]);
    D_801E91F0 += 0x2;
}


void func_801ABABC(void) {
    extern u8 * D_801E91D4;
    extern s32 D_801E91F0;

    func_801A114C(*(u8 *)((u8 *)D_801E91D4 + 0x42));
    D_801E91F0 += 2;
}

void func_801ABAF8(void) {
    extern s32 D_801E91F0;
    u8 *dst = D_801E91EC;
    u16 v = *(u16 *)(D_801E91F0 + 2);

    D_801E91F0 += 4;
    *(u16 *)(dst + 0xCA) = v;
}

void func_801ABB1C(void) {
}

void func_801ABB24(void) {
}

void func_801ABB2C(void) {
}

void func_801ABB34(void) {
    u16 *slot = *(u16 **)(D_801E91E0 + *(u8 *)(D_801E91EC + 0x1B) * 4 + 0x60);
    u8 *state = D_801E91D4;

    if (!(*(u16 *)(state + 0x4A) & 0x8000)) {
        *slot |= 0x20;
        *(s32 *)((u8 *)D_801E91D8 + 0x7C) = func_800BC060(slot,
            *(s32 *)(state + 0x4C), 4, *(s32 *)((u8 *)D_801E91D8 + 0x7C));
    } else {
        *slot &= 0xFFDF;
    }
    D_801E91F0 += 2;
}

void func_801ABBE0(void) {
    extern u8 *D_801E91EC;
    extern s32 D_801E91F0;
    u8 *mid;
    u8 *b;
    s32 v0;
    s32 a1;
    s32 a0;
    s32 v1;

    mid = (u8 *)func_801A11DC(*(s16 *)(D_801E91F0 + 2));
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
    b = D_801E91EC;
    D_801E91F0 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}


void func_801ABCC0(void) {
    extern s32 D_801E91F0;
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801E91D4 + 0x4A) & 0x8000) {
        v1 = D_801E91F0;
        a2 = *(s16 *)(v1 + 2);
        D_801E91F0 = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801E91F0;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801E91F0 = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801E91EC + 0xCC) & 0xFF000000;
    *(s32 *)(D_801E91EC + 0xCC) = a2 | a1;
}

void func_801ABD4C(void) {
    extern u8 *D_801E91EC;
    extern s32 D_801E91F0;
    u8 *mid;
    u8 *b;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;

    mid = (u8 *)func_801A11DC(*(s16 *)(D_801E91F0 + 2));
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
    b = D_801E91EC;
    D_801E91F0 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a3 | v1;
}


void func_801ABE70(void) {
    extern u8 *D_801E91EC;
    extern s32 D_801E91F0;
    s32 a1;
    s32 a0;
    s32 v1;
    u8 *b;

    a1 = *(s16 *)(D_801E91EC + 0x8C);
    if (a1 >= 0x100) { a1 = 0xFF; } else if (a1 < 0) { a1 = 0; }
    a0 = *(s16 *)(D_801E91EC + 0x8E);
    if (a0 >= 0x100) { a0 = 0xFF; } else if (a0 < 0) { a0 = 0; }
    v1 = *(s16 *)(D_801E91EC + 0x90);
    if (v1 >= 0x100) { v1 = 0xFF; } else if (v1 < 0) { v1 = 0; }
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    b = D_801E91EC;
    D_801E91F0 += 2;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}


extern u8 *D_801E91D4;
extern u8 *D_801E91EC;
extern s32 D_801E91F0;
extern u8 *D_801E91D4__801ABF4C __asm__("D_801E91D4");
extern u8 *D_801E91EC__801ABF4C __asm__("D_801E91EC");
extern s32 D_801E91F0__801ABF4C __asm__("D_801E91F0");
void func_801ABF4C(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801E91D4)\n\tlw $2,%%lo(D_801E91D4)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801E91EC)\n"
                     "\tlw $4,%%lo(D_801E91EC)($2)\n"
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
                     "\tlw $3,%%lo(D_801E91EC)($2)\n"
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
    D_801E91F0__801ABF4C += 2;
}

void func_801ABFE0(void) {
    extern s32 D_801E91F0;
    extern u8 *D_801E91E0;
    extern u8 *D_801E91EC;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801E91F0 + 2);
    D_801E91F0 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801E91E0;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801E91EC + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801AC028\nfunc_801AC028:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8E2291F0\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x2442A13C\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C6591D0\n\t.word 0x8E2691F0\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801F\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C6391D4\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801F\n\t.word 0x0806B054\n\t.word 0x3C03801F\n\t.L801AC0D8:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E2291F0\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B062\n\t.word 0xAE2291F0\n\t.L801AC118:\n\t.word 0x3C02801F\n\t.word 0x84C30006\n\t.word 0x8C4291EC\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E2291F0\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B062\n\t.word 0xAE2291F0\n\t.L801AC150:\n\t.word 0x8C4491D0\n\t.word 0x8C6391EC\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C6291F0\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6291F0\n\t.L801AC188:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801AC1A0(void) {
}

void func_801AC1A8(void) {
}

extern u8 *D_801E91D4__b11 __asm__("D_801E91D4");
extern u8 *D_801E91EC__b11 __asm__("D_801E91EC");
extern u8 *D_801E91D0__b11 __asm__("D_801E91D0");
extern u8 *D_801E91E0__b11 __asm__("D_801E91E0");
extern s32 D_801E91F0__b11 __asm__("D_801E91F0");
extern u32 D_800E3D10;
extern void func_801A20C4__b11(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");

void func_801AC1B0(void) {
    u32 color = D_800E3D10;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801E91D4__b11 + 0x4A) >> 9) != 0) {
        p = D_801E91EC__b11 + 0x8C;
    } else {
        p = D_801E91EC__b11 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801E91D0__b11 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801E91D0__b11 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801E91D0__b11 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801A20C4__b11(D_801E91D0__b11, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801E91E0__b11 + *(u8 *)(D_801E91EC__b11 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801E91D0__b11 + 0xFC);
    D_801E91F0__b11 += 2;
}

void func_801AC298(void) {
    extern u8 *D_801E91D0_ent __asm__("D_801E91D0");
    extern u8 *D_801E91EC;
    extern u8 D_800EF738;
    extern s32 D_801E91F0;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v1;
    s32 var_a1;
    u8 *var_v0;
    u8 *base;

    *(s32 *)(D_801E91D0_ent + 0xF0) = *(s16 *)(D_801E91EC + 0x94);
    *(s32 *)(D_801E91D0_ent + 0xF4) = *(s16 *)(D_801E91EC + 0x96);
    *(s32 *)(D_801E91D0_ent + 0xF8) = *(s16 *)(D_801E91EC + 0x98);
    func_801A20C4();
    temp_v0 = *(s16 *)(D_801E91EC + 0x8C);
    var_a0 = temp_v0 * 0x10;
    var_a1 = *(s32 *)(D_801E91D0_ent + 0xFC);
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
    D_801E91F0 += 2;
}

void func_801AC360(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801E91F0)\n"
                     "\tlw $5,%%lo(D_801E91F0)($16)\n"
                     "\tlui $3,%%hi(D_801E91EC)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801E91EC)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801F\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,-24260\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_801A1188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801E91F0)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801E91F0)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_801AC3EC(void) {
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801ABA64_Cursor;
extern u8 *D_801CCF7C__aba64__tba64 __asm__("D_801E91F0");
extern u32 D_801CDEC8__aba64__tba64[] __asm__("D_801EA13C");

void func_801AC3F4__impl(s32 arg0, u32 *arg1, u32 *arg2) __asm__("func_801AC3F4");
void func_801AC3F4__impl(s32 arg0, u32 *arg1, u32 *arg2) {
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


__asm__(".globl func_801AC460\nfunc_801AC460:\n\t.word 0x3C02801F\n\t.word 0x9042A0B8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801F\n\t.word 0x3C02801F\n\t.word 0x8E0391F0\n\t.word 0x8C4291D8\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E0291F0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B166\n\t.word 0xAE0291F0\n\t.L801AC4D0:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801F\n\t.word 0x8E0591F0\n\t.word 0x8C4291D8\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801F\n\t.word 0x24638C6C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E0291F0\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B166\n\t.word 0xAE0291F0\n\t.L801AC534:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801F\n\t.word 0x3C02801F\n\t.word 0x8C4291D8\n\t.word 0x8E0491F0\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E0291F0\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B166\n\t.word 0xAE0291F0\n\t.L801AC56C:\n\t.word 0x0C06B1E3\n\t.word 0x00000000\n\t.word 0x0806B166\n\t.word 0x00000000\n\t.L801AC57C:\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x8C6391D4\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AC598:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AC818();                                  /* extern */

void func_801AC5AC(void) {
    func_801AC818();
}

__asm__(".globl func_801AC5CC\nfunc_801AC5CC:\n\t.word 0x3C02801F\n\t.word 0x9042A0B8\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06B1E3\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801F\n\t.word 0x3C03801F\n\t.word 0x8C6291F0\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06B206\n\t.word 0xAC6291F0\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801AC610:\n\t.word 0x3C03801F\n\t.L801AC614:\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x8C6391D4\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AC62C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801E91F0;

void func_801AC63C(void) {
    D_801E91F0 += 8;
}

extern s32 D_801E91F0;

void func_801AC654(void) {
    D_801E91F0 += 6;
}

extern s32 D_801E91F0;

void func_801AC66C(void) {
    D_801E91F0 += 0xA;
}

void func_801AC684(void) {
}

extern void func_801A1B14(s16);

void func_801AC68C(void) {
    s16 t = *(s16 *)(D_801E91F0 + 2);

    if (t != -1) {
        func_801A1B14(t);
        *(u16 *)(D_801E91EC + 0x92) = *(u16 *)((u8 *)D_801E91D0 + 0xFC);
        *(u16 *)(D_801E91EC + 0x9E) = *(u16 *)((u8 *)D_801E91D0 + 0xF8);
        *(u16 *)(D_801E91EC + 0x9A) = func_801A1B8C(t);
    } else {
        *(u16 *)(D_801E91EC + 0x92) = 0;
        *(u16 *)(D_801E91EC + 0x9A) = 0;
        *(u16 *)(D_801E91EC + 0x9E) = 0;
    }
    D_801E91F0 += 4;
}

void func_801AC734(void) {
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801E91EC) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801E91F0) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801E91F0) + 0x4));
    D_801E91F0 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801E91EC) + 0x9A)) = temp_v1;
}

void func_801AC764(void) {
}

void func_801AC76C(void) {
}

void func_801AC774(void) {
}

void func_801AC77C(void) {
}

void func_801AC784(void) {
}

s32 func_801AC78C(void) {
    extern u8 *D_801E91D0__c78c __asm__("D_801E91D0");
    extern s32 D_801E91F0;
    s32 temp_v0;

    func_801A19E4(*(s16 *)(D_801E91F0 + 2));
    temp_v0 = func_801A18F0(*(s32 *)(D_801E91D0__c78c + 0xF0), *(s32 *)(D_801E91D0__c78c + 0xFC));
    if (temp_v0 == 0) {
        D_801E91F0 = D_801E91F0 + 4;
    } else {
        *(u16 *)(D_801E91D4 + 0x3E) = *(u16 *)(D_801E91EC + 0xC8);
    }
    return temp_v0;
}

s32 func_801AC818(s32 arg0) {
    extern u8 *D_801E91D0__c818 __asm__("D_801E91D0");
    extern void func_801A1AA8(s32);
    extern s32 D_801E91F0;

    if (D_801EA0B8 != 0) {
        *(s16 *)(D_801E91D4 + 0x3E) = *(u16 *)(D_801E91EC + 0xC8);
    } else {
        func_801A1AA8(*(s16 *)(D_801E91F0 + 2));
        arg0 = func_801A18F0(*(s32 *)(D_801E91D0__c818 + 0xF0), *(s32 *)(D_801E91D0__c818 + 0xFC));
        if (arg0 == 0) {
            D_801E91F0 += 4;
        } else {
            *(s16 *)(D_801E91D4 + 0x3E) = *(u16 *)(D_801E91EC + 0xC8);
        }
    }
    return arg0;
}

void func_801AC8B8(void) {
    extern s32 D_801E9390[];
    extern u8 *func_801A1324__c8b8(void) __asm__("func_801A1324");
    extern void RotMatrix__c8b8(s32, u8 *) __asm__("RotMatrix");
    extern void MulMatrix2__c8b8(u8 *, u8 *, s32 *) __asm__("MulMatrix2");
    u8 *s0 = func_801A1324__c8b8();
    s32 *a2;

    RotMatrix__c8b8((s32)(D_801E91EC + 0x94), s0);
    *(s32 *)(s0 + 0x14) = D_801E9390[0];
    a2 = (s32 *)(s0 + 0x14);
    a2[1] = D_801E9390[1];
    a2[2] = D_801E9390[2];
    MulMatrix2__c8b8((u8 *)D_801E9390 - 0x14, s0, a2);
    *(s16 *)(s0 + 0x48) = 0;
    D_801E91F0 += 4;
}

void func_801AC93C(void) {
    extern u8 *alloc_01AC93C(void) __asm__("func_801A1324");
    extern void SetRotMatrix_01AC93C(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix_01AC93C(void *) __asm__("SetTransMatrix");
    extern void RotTrans_01AC93C(void *, void *, void *) __asm__("RotTrans");
    extern u8 *D_801E91EC;
    extern u8 *D_801E91D0_01AC93C __asm__("D_801E91D0");
    extern u8 *D_801E91D8_01AC93C __asm__("D_801E91D8");
    extern s32 D_801E91F0;
    extern u8 D_801E937C[];
    u8 *s0 = alloc_01AC93C();

    SetRotMatrix_01AC93C(D_801E937C);
    SetTransMatrix_01AC93C(D_801E937C);
    RotTrans_01AC93C(D_801E91EC + 0x94, s0 + 0x14, D_801E91D0_01AC93C + 0xF0);
    *(s32 *)(s0 + 0x00) = *(s32 *)(D_801E937C + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(D_801E937C + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(D_801E937C + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(D_801E937C + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(D_801E937C + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)(D_801E91D8_01AC93C + 0x02);
    D_801E91F0 += 4;
}

void func_801ACA10(void) {
    extern u8 *func_801A1324__b8e230(void) __asm__("func_801A1324");
    extern void *func_801A1440__b8e230(void *, s32) __asm__("func_801A1440");
    extern u8 *D_801E91D4__b8e230 __asm__("D_801E91D4");
    extern u8 *D_801E91D8__b8e230 __asm__("D_801E91D8");
    extern u8 *D_801E91EC__b8e230 __asm__("D_801E91EC");
    extern s32 D_801E91F0__b8e230 __asm__("D_801E91F0");
    extern u8 D_801E937C__b8e230[] __asm__("D_801E937C");
    extern void *MulMatrix0__b8e230(void *, void *, void *) __asm__("MulMatrix0");
    u8 *s0 = func_801A1324__b8e230();
    s32 mode = *(u16 *)(D_801E91D4__b8e230 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__b8e230(D_801E91EC__b8e230 + 0x8C, mode);

    MulMatrix0__b8e230(D_801E937C__b8e230, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801E91EC__b8e230 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801E91EC__b8e230 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801E91EC__b8e230 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801E91D8__b8e230 + 0x2);
    D_801E91F0__b8e230 += 4;
}

void func_801ACAC8(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801E91D0__b7 __asm__("D_801E91D0");
    extern u8 *D_801E91D4;
    extern u8 *D_801E91EC;
    extern u8 D_801E937C[];
    extern s32 D_801E91F0;
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801E937C);
    SetTransMatrix(D_801E937C);
    RotTrans(D_801E91EC + 0x94, s1 + 0x14, D_801E91D0__b7 + 0xF0);
    MulMatrix0(D_801E937C,
               func_801A1440((s32)(D_801E91EC + 0x8C), *(u16 *)(D_801E91D4 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801E91F0 += 4;
}

void func_801ACB7C(void) {
    extern void RotMatrix(void *, void *);
    extern void MulMatrix(void *, void *);
    extern void *func_801A1324(void);
    extern void *func_801A13B4_local(s16) __asm__("func_801A13B4");
    extern u8 *D_801E91EC;
    extern s32 D_801E91F0;
    extern u8 D_801E937C[];
    u8 *s1;
    u8 *s3;
    u8 *m;
    u8 *temp_a0;

    s1 = func_801A1324();
    s3 = func_801A13B4_local(*(s16 *)((u8 *)D_801E91F0 + 4));
    m = D_801E937C;
    RotMatrix((s16 *)((u8 *)D_801E91EC + 0x8C), s1);
    MulMatrix(s1, m);
    MulMatrix(s1, s3);
    *(s32 *)(s1 + 0x14) = *(s16 *)((u8 *)D_801E91EC + 0x94);
    temp_a0 = s1 + 0x14;
    *(s32 *)(temp_a0 + 4) = *(s16 *)((u8 *)D_801E91EC + 0x96);
    *(s32 *)(temp_a0 + 8) = *(s16 *)((u8 *)D_801E91EC + 0x98);
    *(u16 *)(s1 + 0x12) = 0;
    D_801E91F0 += 6;
}

void func_801ACC50(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, u32);
    extern u8 *D_801E91D4;
    extern u8 *D_801E91EC;
    extern s16 *D_801E91D8;
    extern s32 D_801E91F0;
    u8 *s0;
    u8 *src;
    u16 rot;

    s0 = func_801A1324();
    rot = *(u16 *)(D_801E91D4 + 0x4A) >> 0xC;
    src = func_801A1440(D_801E91EC + 0x8C, rot);
    *(u32 *)(s0 + 0x00) = *(u32 *)(src + 0x00);
    *(u32 *)(s0 + 0x04) = *(u32 *)(src + 0x04);
    *(u32 *)(s0 + 0x08) = *(u32 *)(src + 0x08);
    *(u32 *)(s0 + 0x0C) = *(u32 *)(src + 0x0C);
    *(u32 *)(s0 + 0x10) = *(u32 *)(src + 0x10);
    *(u32 *)(s0 + 0x14) = *(s16 *)(D_801E91EC + 0x94);
    *(u32 *)(s0 + 0x18) = *(s16 *)(D_801E91EC + 0x96);
    *(u32 *)(s0 + 0x1C) = *(s16 *)(D_801E91EC + 0x98);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801E91D8 + 0x02);
    D_801E91F0 += 4;
}

void func_801ACD30(void) {
    extern u8 *D_801E91D0__cd30 __asm__("D_801E91D0");
    extern u8 *func_801A1324(void);
    extern u8 D_801E937C[];
    extern s32 D_801E91F0;
    u8 *v0 = func_801A1324();

    SetRotMatrix(D_801E937C);
    SetTransMatrix(D_801E937C);
    RotTrans((s32)(D_801E91EC + 0x94), v0 + 0x14, (s32)(D_801E91D0__cd30 + 0xF0));
    RotMatrix((s32)(D_801E91EC + 0x8C), v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801E91F0 += 4;
}

extern s32 D_801E91F0;

void func_801ACDC0(void) {
    D_801E91F0 += 4;
}

void func_801ACDD8(void) {
    extern u8 *func_801A1324__cdd8(void) __asm__("func_801A1324");
    extern void CompMatrix__cdd8(u8 *, u8 *, u8 *) __asm__("CompMatrix");
    extern u8 *D_801E91D8__cdd8 __asm__("D_801E91D8");
    s16 id = *(s16 *)(D_801E91F0 + 2);
    s32 newMatrix = func_801A11DC(id);
    u8 *m = func_801A1324__cdd8();
    s32 saved = (s32)D_801E91EC;
    u8 *source;
    u8 *other;

    D_801E91EC = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801E937C;
    } else {
        source = func_801A1324__cdd8();
    }
    D_801E91EC = (u8 *)saved;
    saved = *(s16 *)(D_801E91F0 + 4);
    other = m;
    if (saved != 0) {
        other = D_801E91EC + saved;
    }
    CompMatrix__cdd8(source, other, m);
    if (*(u16 *)(D_801E91D4 + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)((u8 *)D_801E91D8__cdd8 + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801E91F0 += 6;
}

void func_801ACED0(void) {
    extern void func_801A15C0(s32 *, s32 *);
    s32 v, prev;
    s32 *s0, *a0;
    s16 h4, h6;

    v = func_801A11DC(*(s16 *)(D_801E91F0 + 2));
    prev = (s32)D_801E91EC;
    D_801E91EC = (u8 *)v;
    h4 = *(s16 *)(D_801E91F0 + 4);
    if (h4 == 0) s0 = (s32 *)func_801A1324(); else s0 = (s32 *)(v + h4);
    D_801E91EC = (u8 *)prev;
    h6 = *(s16 *)(D_801E91F0 + 6);
    if (h6 == 0) a0 = (s32 *)func_801A1324(); else a0 = (s32 *)(prev + h6);
    func_801A15C0(a0, s0);
    D_801E91F0 += 8;
}

void func_801ACF8C(void) {
    s32 temp_a1 = *(s16 *)(D_801E91F0 + 2);

    D_801E91F0 += 4;
    *(s16 *)(D_801E91EC + 0x9C) = temp_a1;
}

extern u8 *D_801E91F0__dcc __asm__("D_801E91F0");
extern u8 *D_801E91EC__dcc __asm__("D_801E91EC");
extern u8 *D_801E91D4__dcc __asm__("D_801E91D4");
extern u8 D_801E937C__dcc[] __asm__("D_801E937C");
extern u8 *func_801A11DC__dcc(s16) __asm__("func_801A11DC");
extern u8 *func_801A1324__dcc(void) __asm__("func_801A1324");
extern void func_801A26E8__dcc(s16 *, s16 *, s32) __asm__("func_801A26E8");
extern void CompMatrix__dcc(void *, void *, void *) __asm__("CompMatrix");
void func_801ACFB0__impl(void) __asm__("func_801ACFB0");
void func_801ACFB0__impl(void) {
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801E91F0__dcc + 2);
    if (id == 0) {
        var_s2 = D_801E91EC__dcc;
    } else {
        var_s2 = (u8 *)func_801A11DC__dcc(id);
    }
    id = *(s16 *)(D_801E91F0__dcc + 4);
    if (id == 0) {
        var_s1 = D_801E91EC__dcc;
    } else {
        var_s1 = (u8 *)func_801A11DC__dcc(id);
    }
    var_s0 = (u8 *)func_801A1324__dcc();
    func_801A26E8__dcc((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801E91D4__dcc + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix__dcc((void *)D_801E937C__dcc, (void *)var_s0, (void *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801E91F0__dcc += 6;
}

extern u8 *D_801E91EC__d0f4 __asm__("D_801E91EC");
extern u8 *D_801E91D0__d0f4 __asm__("D_801E91D0");
extern u8 D_801E9DBC__d0f4[] __asm__("D_801E9DBC");
extern u8 D_801E933C__d0f4[] __asm__("D_801E933C");

void func_801AD0F4(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801E9DBC__d0f4;
    s5 = &D_801E91EC__d0f4;
    s4 = &D_801E91D0__d0f4;
    s3 = &D_801E91F0;
    s0 = D_801E933C__d0f4;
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
    D_801E91F0 += 4;
}

void func_801AD1D0(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void func_801AD1D0_RotTrans(void *, void *, void *) __asm__("RotTrans");
    extern void func_801AD1D0_MulMatrix0(void *, void *, void *) __asm__("MulMatrix0");
    extern u8 *D_801E91EC;
    extern u8 *D_801E91D0__b40 __asm__("D_801E91D0");
    extern u8 *D_801E91D4;
    extern s32 D_801E91F0;
    extern u8 D_801E9DBC[];
    u8 *s1 = func_801A1324();
    u8 *s0 = D_801E9DBC;

    s0 += *(s16 *)(D_801E91F0 + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    func_801AD1D0_RotTrans(D_801E91EC + 0x94, s1 + 0x14, D_801E91D0__b40 + 0xF0);
    func_801AD1D0_MulMatrix0(s0,
               func_801A1440((s32)(D_801E91EC + 0x8C), *(u16 *)(D_801E91D4 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801E91F0 += 6;
}

void func_801AD29C(void) {
}

void func_801AD2A4(void) {
}

void func_801AD2AC(void) {
}

s32 func_801AD2B4__impl(void) __asm__("func_801AD2B4");
s32 func_801AD2B4__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	sw	$s0,16($sp)\n"
        "	lui	$s0,0x801f\n"
        "	lui	$v1,0x801f\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a3,$v1,-27860\n"
        "	lw	$a0,-28176($s0)\n"
        "	lh	$v1,-27860($v1)\n"
        "	lui	$a1,0x801f\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$ra,20($sp)\n"
        "	lh	$a2,2($a3)\n"
        "	lh	$v0,2($a0)\n"
        "	lw	$a1,-28180($a1)\n"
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
        "	lw	$v0,-28176($s0)\n"
        "	nop\n"
        "	addiu	$v0,$v0,8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,-28176($s0)\n"
        "	lw	$ra,20($sp)\n"
        "	lw	$s0,16($sp)\n"
        "	addiu	$sp,$sp,24\n"
        ".set reorder\n"
        : : : "memory");
}
__asm__(".set\treorder");

#define gte_ldtr_sv_ad33c(r0) __asm__ volatile( \
    "lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
    "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
    : : "r"(r0) : "at", "$2", "$3")

extern u8 *D_801E91F0__ad33c __asm__("D_801E91F0");
extern u8 *D_801E91EC__ad33c __asm__("D_801E91EC");
extern u8 *D_801E91D0__ad33c __asm__("D_801E91D0");
extern void (*D_801AECD0__ad33c[])(void) __asm__("D_801AECD0");
extern void *func_801A11DC__ad33c(s32) __asm__("func_801A11DC");
extern void *func_801A1440__ad33c(void *, s16) __asm__("func_801A1440");
extern void SetRotMatrix__ad33c(void *) __asm__("SetRotMatrix");
extern void RotTrans__ad33c(void *, void *, void *) __asm__("RotTrans");

void func_801AD33C(void) {
    u8 *s1 = D_801E91EC__ad33c;
    u8 *v0 = func_801A11DC__ad33c(*(s16 *)(D_801E91F0__ad33c + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    KEEP_ALIVE(s1);
    D_801E91EC__ad33c = v0;
    s0 = func_801A11DC__ad33c(a0);
    SetRotMatrix__ad33c(func_801A1440__ad33c(s0 + 0x8C, *(s16 *)(D_801E91F0__ad33c + 4)));
    tr = s0 + 0x94;
    gte_ldtr_sv_ad33c(tr);
    RotTrans__ad33c(D_801E91EC__ad33c + 0x94, D_801E91D0__ad33c + 0xF0, D_801E91D0__ad33c + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(D_801E91D0__ad33c + 0xF0) << 16;
    t = *(s32 *)(D_801E91D0__ad33c + 0xF4);
    D_801E91EC__ad33c = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(D_801E91D0__ad33c + 0xF8) << 16;
    D_801AECD0__ad33c[*(u8 *)(s1 + 0x18)]();
    D_801E91F0__ad33c += 6;
}

__asm__(".globl func_801AD458\nfunc_801AD458:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801F\n\t.word 0x8E4291D4\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x3C03801F\n\t.word 0x9042001B\n\t.word 0x8C6391E0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806B53C\n\t.word 0x24510040\n\t.L801AD4C0:\n\t.word 0x3C10801F\n\t.word 0x8E0291F0\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801AD4F0:\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801F\n\t.word 0x8C6291F0\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC6291F0\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806B558\n\t.word 0x0004A900\n\t.L801AD53C:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0x8C4391EC\n\t.word 0x8C8291F0\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC8291F0\n\t.L801AD560:\n\t.word 0x1620002B\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C4591D0\n\t.word 0x8C629D3C\n\t.word 0x24709D3C\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801F\n\t.word 0x8C4391EC\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801AD610:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801F\n\t.word 0x8C6391D4\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801F\n\t.word 0x16400005\n\t.word 0x3C02801F\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B59E\n\t.word 0x00408021\n\t.L801AD66C:\n\t.word 0x8C4291EC\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801AD678:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801F\n\t.word 0x8C4391D0\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806B5E8\n\t.word 0xAE02001C\n\t.L801AD6B4:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801F\n\t.word 0x8C4291D0\n\t.word 0x3C04801F\n\t.word 0x8C4300F0\n\t.word 0x2484937C\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806B5E8\n\t.word 0xA6000012\n\t.L801AD708:\n\t.word 0x8C4491D0\n\t.word 0x3C03801F\n\t.word 0x8C8200F0\n\t.word 0x8C6391EC\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x2463ECD0\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B5E8\n\t.word 0x00000000\n\t.L801AD768:\n\t.word 0x8E4291D4\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E0291F0\n\t.word 0x0806B5E7\n\t.word 0x24420008\n\t.L801AD790:\n\t.word 0x8E0291F0\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AD79C:\n\t.word 0xAE0291F0\n\t.L801AD7A0:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801AD7C8(void) {
}

void func_801AD7D0(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AD7D8_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801AD7D8_B;

extern func_801AD7D8_A *D_801E91EC__a15f4_801AD7D8 __asm__("D_801E91EC");
extern func_801AD7D8_B *D_801E91F0__a15f4_801AD7D8 __asm__("D_801E91F0");
extern s32 func_801A16FC__a15f4_801AD7D8(s32) __asm__("func_801A16FC");
extern void func_801A1188__a15f4_801AD7D8(s32) __asm__("func_801A1188");

void func_801AD7D8(void) {
    func_801AD7D8_B *b = D_801E91F0__a15f4_801AD7D8;

    D_801E91EC__a15f4_801AD7D8->unkBC = 0;
    D_801E91EC__a15f4_801AD7D8->unkCC = D_801E91EC__a15f4_801AD7D8->unkCC & 0x02FFFFFF;
    D_801E91EC__a15f4_801AD7D8->unkD8 = func_801A16FC__a15f4_801AD7D8(b->unk2);
    func_801A1188__a15f4_801AD7D8(1);
    D_801E91F0__a15f4_801AD7D8 = (func_801AD7D8_B *)((u8 *)D_801E91F0__a15f4_801AD7D8 + 4);
}

extern void func_801AD7D8(void);
extern u8 *D_801E91EC;
void func_801AD854(void) {
    func_801AD7D8();
    D_801E91EC[0x1C] = 0x2;
}

extern void func_801AD7D8(void);
extern u8 *D_801E91EC;
extern s32 D_801E91F0;
void func_801AD880(void) {
    func_801AD7D8();
    D_801E91EC[0x1C] = 0x9;
    { s32 p2=D_801E91F0; u8 *p1=D_801E91EC; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801E91F0=p2+0x2; }
}

typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AD8C8_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_801AD8C8_B;

extern func_801AD8C8_A *D_801E91EC__a16e4_801AD8C8 __asm__("D_801E91EC");
extern func_801AD8C8_B *D_801E91F0__a16e4_801AD8C8 __asm__("D_801E91F0");
extern s32 func_801A16FC__a16e4_801AD8C8(s32) __asm__("func_801A16FC");
extern s32 func_801A1188__a16e4_801AD8C8(s32) __asm__("func_801A1188");

void func_801AD8C8(void) {
    s32 v;

    D_801E91EC__a16e4_801AD8C8->unkCC = (D_801E91EC__a16e4_801AD8C8->unkCC & 0x02000000) | 0x00808080;
    D_801E91EC__a16e4_801AD8C8->unkD8 = func_801A16FC__a16e4_801AD8C8(D_801E91F0__a16e4_801AD8C8->unk4);
    v = D_801E91F0__a16e4_801AD8C8->unk6;
    D_801E91EC__a16e4_801AD8C8->unkBC = 0;
    D_801E91EC__a16e4_801AD8C8->unkB8 = v << 4;
    func_801A1188__a16e4_801AD8C8(D_801E91F0__a16e4_801AD8C8->unk2);
    D_801E91F0__a16e4_801AD8C8 = (func_801AD8C8_B *)((u8 *)D_801E91F0__a16e4_801AD8C8 + 8);
}

void func_801AD960(void) {
    extern u8 *func_801A16FC(s32);
    extern void func_801A1188(s32);
    extern u8 *D_801E91D4;
    extern u8 *D_801E91EC;
    extern u8 *func_801A16FC(s32);
    extern void func_801A1188(s32);
    register u8 **pp78 asm("s1") = &D_801E91EC;
    register u8 **pp7c asm("s0") = &D_801E91F0;
    register u8 *p60 asm("v1");
    u8 *p7c = *pp7c;
    u8 *temp;

    *(s32 *)(*pp78 + 0xBC) = 0;
    temp = *(s32 *)(*pp78 + 0xCC) & 0x2FFFFFF;
    *(s32 *)(*pp78 + 0xCC) = temp;
    temp = func_801A16FC(*(s16 *)(p7c + 2));
    p60 = D_801E91D4;
    *(s32 *)(*pp78 + 0xD8) = temp;
    func_801A1188(*(u16 *)(p60 + 0x4A) >> 9);
    *pp7c += 4;
}

void func_801AD9E8(void) {
    u8 *p = D_801E91EC;
    s32 pos = D_801E91F0;
    *(s32 *)(p + 0xBC) = pos + 2;
    D_801E91F0 = pos + 8;
}

void func_801ADA0C(void) {
}

void func_801ADA14(void) {
}

void func_801ADA1C(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801E91F0");
extern void func_801A1188__td094__t1348(s32) __asm__("func_801A1188");
extern u8 *D_801CCF78__td094 __asm__("D_801E91EC");

void func_801ADA24__impl(void) __asm__("func_801ADA24");
void func_801ADA24__impl(void) {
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


extern void func_801ADA24(void);
extern u8 *D_801E91EC;
void func_801ADA8C(void) {
    func_801ADA24();
    D_801E91EC[0x1C] = 0x3;
}

void func_801ADAB8(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801E91EC)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801E91F0)\n"
                     "\tlui $3,%%hi(D_801E91D4)\n"
                     "\tlw $2,%%lo(D_801E91F0)($16)\n"
                     "\tlw $4,%%lo(D_801E91EC)($17)\n"
                     "\tlw $3,%%lo(D_801E91D4)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_801A114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801E91EC)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801E91F0)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801E91F0)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

extern s32 D_801E91F0;
extern u8 *D_801E91D4;
extern void *func_801A11DC__adb30(s16) __asm__("func_801A11DC");
extern void *func_801A114C__adb30(s32) __asm__("func_801A114C");
extern s32 func_801A1674__adb30(s16) __asm__("func_801A1674");

void func_801ADB30(void) {
    s32 n;
    u8 *p;
    u8 *p2;
    s32 r;
    s32 newc;

    n = *(s16 *)(D_801E91F0 + 2);
    *(s32 *)(D_801E91EC + 0xB8) = n;
    p = func_801A11DC__adb30(n);
    func_801A114C__adb30(D_801E91D4[0x42]);
    p2 = D_801E91EC;
    p2[0x1C] = 4;
    *(u32 *)(p2 + 0xCC) = (*(u32 *)(p2 + 0xCC) & 0x02000000) | 0x20000000;
    n = *(s16 *)(p + 0x8E);
    *(s32 *)(D_801E91EC + 0xBC) = func_801A1674__adb30(n);
    *(s32 *)(D_801E91EC + 0xC0) = func_801A1674__adb30(n);
    r = func_801A1674__adb30(n);
    newc = D_801E91F0 + 4;
    p2 = (u8 *)(D_801E91EC + 0xC4);
    *(s32 *)p2 = r;
    D_801E91F0 = newc;
}

void func_801ADBF8(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801ADBF8_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801E91EC;
    u8 *src = (u8 *)D_801E91F0;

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
    ((func_801ADBF8_C0 *) dst)->unkC0 = v0 | t1;
    D_801E91EC[0x18] = 0;
    func_801A114C(*((u8 *) (D_801E91D4 + 0x42)));
    D_801E91F0 = (s32)((u8 *)D_801E91F0 + 0x10);
}

void func_801ADCC4(void) {
}

void func_801ADCCC(void) {
    s32 var_v1;

    var_v1 = (*(s16 *)((u8 *)(D_801E91F0) + 0x2));
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    (*(u8 *)((u8 *)(D_801E91EC) + 0xE1)) = (u8) var_v1;
    D_801E91F0 += 4;
}

void func_801ADD0C(void) {
    extern void SetFogNear(s16, s16);
    extern s32 D_801E91F0;
    u8 **pg = &D_801E91EC;
    u8 *e = *pg;

    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801E91F0 += 2;
}

void func_801ADD74(void) {
    extern void SetFogFar(s16, s16);
    extern s32 D_801E91F0;
    u8 **pg = &D_801E91EC;
    u8 *e = *pg;

    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801E91F0 += 2;
}

void func_801ADDDC(void) {
    extern s32 D_801E91F0;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801E91F0;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801E91F0 = d;
}

__asm__(".globl func_801ADDF4\nfunc_801ADDF4:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801F\n\t.word 0x8C4391E8\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801F\n\t.word 0x8C4391D8\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801F\n\t.word 0x8C478C70\n\t.word 0x3C02801F\n\t.word 0x2446927C\n\t.word 0x8CE8001C\n\t.word 0x3C02801F\n\t.word 0x00E82021\n\t.word 0x244791FC\n\t.word 0x2408FFFF\n\t.word 0x3C02801F\n\t.word 0xAC640090\n\t.word 0xAC4491EC\n\t.L801ADE54:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801F\n\t.word 0x8CC391E0\n\t.word 0x3C02801F\n\t.word 0xA04091FC\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801F\n\t.word 0xAC600040\n\t.word 0x8C4491E8\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA040A0B8\n\t.word 0x3C02801F\n\t.word 0x8C4391D4\n\t.word 0x240200FF\n\t.word 0xA082A0B9\n\t.word 0x3C02801F\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C4291D8\n\t.word 0x3C03801F\n\t.word 0xA04000A2\n\t.word 0x8CC291E0\n\t.word 0x24679B7C\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801ADF08:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0x8C8391E0\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C4791EC\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801ADF38:\n\t.word 0xACE00000\n\t.word 0x8C8291E0\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801ADF58:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801F\n\t.word 0x8C4291EC\n\t.word 0x0C06B895\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801F\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D0291E0\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801ADF94:\n\t.word 0x8D0391E0\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C4291D8\n\t.word 0x8C6391EC\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801ADDF4();                                  /* extern */
extern s16 *D_801E91E8;

void func_801AE020(void) {
    *D_801E91E8 = 1;
    func_801ADDF4();
}

__asm__(".globl func_801AE04C\nfunc_801AE04C:\n\t.word 0x3C02801F\n\t.word 0x8C4391D8\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801F\n\t.word 0x3C11801F\n\t.word 0x8E1391F0\n\t.word 0x8E3291EC\n\t.word 0x24820001\n\t.word 0x0C06B77D\n\t.word 0xA06200D0\n\t.word 0x3C04801F\n\t.word 0x02601021\n\t.word 0xAE1391F0\n\t.word 0xAE3291EC\n\t.word 0x86730002\n\t.word 0x8C8391D4\n\t.word 0x00531021\n\t.word 0xAE0291F0\n\t.word 0xA0600044\n\t.word 0x8C8291D4\n\t.word 0x0806B84F\n\t.word 0xA440003E\n\t.L801AE0CC:\n\t.word 0x3C02801F\n\t.word 0x244291FC\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801AE0DC:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801F\n\t.word 0x8C4291E8\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801F\n\t.word 0x8C4391EC\n\t.word 0x3C02801F\n\t.word 0xAC4091F0\n\t.word 0x3C02801F\n\t.word 0x8C4491D4\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801F\n\t.word 0x8C6391E0\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801AE13C:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

extern u8 *D_801E91E0__fAE15C __asm__("D_801E91E0");
extern u8 *D_801E91D8__fAE15C __asm__("D_801E91D8");
extern void func_801AE234(void);

void func_801AE15C(void) {
    s32 timer = *(s16 *)(D_801E91E0__fAE15C + 0x1A);

    if (timer > 0) {
        *(s16 *)(D_801E91E0__fAE15C + 0x1A) = timer - 1;
        return;
    }
    func_801AE234();
    if (*(u32 *)(D_801E91D8__fAE15C + 0x70) != 0) {
        *(u32 *)(D_801E91D8__fAE15C + 0x74) = 0;
        *(u32 *)(D_801E91D8__fAE15C + 0x70) = 0;
    }
}

void func_801AE1C0(void) {
    extern u8 *D_801E91D8__ae1c0 __asm__("D_801E91D8");
    extern void func_801AE254__ae1c0(u8) __asm__("func_801AE254");
    s32 v = *(u8 *)((u8 *)D_801E91D8__ae1c0 + 0xD0);

    if ((u32)v >= (u32)*(u8 *)((u8 *)D_801E91D8__ae1c0 + 0xD1)) {
        D_801E91F0 += *(s16 *)((u8 *)D_801E91F0 + 2);
        return;
    }
    *(u8 *)((u8 *)D_801E91D8__ae1c0 + 0xD0) = (u8)(v + 1);
    func_801AE254__ae1c0((u8)v);
    D_801E91F0 += 4;
}

void func_801AE234(void) {
    extern u8 *D_801E91E8__e234 __asm__("D_801E91E8");
    extern u8 *D_801E91E0;
    u8 *p74 = D_801E91E8__e234;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801E91E0;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

__asm__(".globl func_801AE254\nfunc_801AE254:\n\t.word 0x3C02801F\n\t.word 0x8C4391D8\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801F\n\t.word 0x8C6491E0\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C6491E0\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C6291E0\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801AE2BC:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801F\n\t.L801AE2F0:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D2291E0\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D2291E0\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801AE32C:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801AE338:\n\t.word 0x3C03801F\n\t.word 0x3C04801F\n\t.word 0x8C8291E0\n\t.word 0x8C6391EC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C8291E0\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801AE360\nfunc_801AE360:\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801AE388:\n\t.word 0x3C06801F\n\t.word 0x8CC591D4\n\t.word 0x3C02801F\n\t.word 0x90A30044\n\t.word 0x244291FC\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801F\n\t.L801AE3C8:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801F\n\t.word 0x3C02801F\n\t.word 0x8CC491D4\n\t.word 0x8C4391D8\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA291EC\n\t.word 0xA0800043\n\t.word 0x3C02801F\n\t.L801AE3FC:\n\t.word 0x8C4491D4\n\t.word 0x3C03801F\n\t.word 0x90820043\n\t.word 0x8C6591EC\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801F\n\t.word 0x04600016\n\t.word 0xAC4391F0\n\t.L801AE424:\n\t.word 0x3C04801F\n\t.word 0x8C8391D4\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C8291D4\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801F\n\t.L801AE45C:\n\t.word 0x8C4391D4\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806B8E2\n\t.word 0xA0620044\n\t.L801AE478:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801F\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806B909\n\t.word 0xA464000C\n\t.L801AE4AC:\n\t.word 0x3C11801F\n\t.L801AE4B0:\n\t.word 0x3C10801F\n\t.word 0x8E2291F0\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E0291D4\n\t.word 0x2463F060\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0691D4\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801F\n\t.word 0x90C30043\n\t.word 0x8C4591EC\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E2391F0\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806B909\n\t.word 0xAC430000\n\t.L801AE540:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801E91D4;
extern s32 D_801E91F0;
void func_801AE558(void) {
    u8 *p = D_801E91D4;
    u16 v = *(u16 *)(p + 0x4A);
    D_801E91F0 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801AE584_P;

typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801AE584_Z;

typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801AE584_Q;

extern func_801AE584_P *D_801E91D4__a __asm__("D_801E91D4");
extern func_801AE584_Z *D_801E91EC__a __asm__("D_801E91EC");
extern func_801AE584_Q *D_801E91E0__a __asm__("D_801E91E0");
extern s32 D_801E91F0__a __asm__("D_801E91F0");
extern u16 D_801E9B7C__a[] __asm__("D_801E9B7C");
extern void func_801A1030(s32);
extern void func_801A10EC(s32);

void func_801AE584(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801E91D4__a->f43 == 0) {
        D_801E91EC__a->f0 = 0;
        D_801E91EC__a->f4 = 0;
        D_801E91EC__a->f8 = 0;
        D_801E91EC__a->fC = 0;
        val = D_801E91D4__a->f42;
        func_801A1030(val);
        func_801A10EC(val);
        D_801E91E0__a->f18 = D_801E91E0__a->f18 - 1;
        table = D_801E9B7C__a;
        D_801E91D4__a->f3E = D_801E91EC__a->fC8;
        D_801E91F0__a = 0;
        D_801E91D4__a->f44 = D_801E91D4__a->f44 - 1;
        val = D_801E91EC__a->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801E91F0__a = 0;
        *(s16 *)&D_801E91D4__a->f3E = -0x8000;
    }
}

void func_801AE680(void) {
    extern s32 func_801A11DC(s16);
    extern void func_801AE584(void);

    if (func_801A11DC(*(s16 *)((u8 *)D_801E91F0 + 2)) == *(s32 *)((u8 *)D_801E91D8 + 0x90)) {
        func_801AE584();
    } else {
        *(u16 *)(D_801E91D4 + 0x3E) = 0x80;
    }
}


void func_801AE6E4(void) {
}

void func_801AE6EC(void) {
    if (*D_801E91D8 & 0x8000) {
        D_801E91F0 += 4;
    } else {
        D_801E91F0 += *(s16 *)(D_801E91F0 + 2);
    }
}

void func_801AE744(void) {
    if (*D_801E91D8 & 0x8000) {
        D_801E91F0 += *(s16 *)(D_801E91F0 + 2);
    } else {
        D_801E91F0 += 4;
    }
}

extern s32 D_801E91F0;

void func_801AE79C(void) {
    D_801E91F0 += 4;
}

void func_801AE7B4(void) {
    extern s16 *D_801E91D8;
    extern s32 D_801E91F0;
    if (*(u16 *)D_801E91D8 & 0x2000) {
        D_801E91F0 += 4;
    } else {
        D_801E91F0 += *(s16 *)(D_801E91F0 + 2);
    }
}

extern s32 D_801E91F0__801AE80C __asm__("D_801E91F0");
extern u8 *D_801E91EC__801AE80C __asm__("D_801E91EC");
extern u8 *D_801E91D4__801AE80C __asm__("D_801E91D4");
extern s32 func_801A16CC__801AE80C(s16) __asm__("func_801A16CC");
void func_801AE80C(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801E91F0__801AE80C;
    v = func_801A16CC__801AE80C(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801E91EC__801AE80C + 0xC8);
    D_801E91F0__801AE80C = D_801E91F0__801AE80C + 4;
    if (r != 0) {
        *(s16 *)(D_801E91D4__801AE80C + 0x3E) = r;
    }
}

void func_801AE880(void) {
    s32 v = *(s16 *)(D_801E91F0 + 2);
    u8 *t = D_801E91E0;
    u8 i = *(u8 *)(D_801E91EC + 0x1B);

    v *= *(u8 *)(t + i + 0xCC);
    D_801E91F0 += 4;
    *(u16 *)(D_801E91D4 + 0x3E) = v << 7;
}

void func_801AE8D0(void) {
    extern s32 D_801E91D0;
    extern u8 *D_801E91EC;
    extern s32 D_801E91F0;
    extern void func_801A1638(void);
    *(u32 *)(D_801E91D0 + 0xF0) = *(u32 *)(D_801E91EC + 0xC4);
    func_801A1638();
    D_801E91F0 += 2;
}

__asm__(".globl func_801AE914\nfunc_801AE914:\n\t.word 0x3C02801F\n\t.word 0x8C4291D4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801AE934:\n\t.word 0x3C06801F\n\t.word 0x8CC591D4\n\t.word 0x3C02801F\n\t.word 0x90A30044\n\t.word 0x244291FC\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801F\n\t.L801AE974:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801F\n\t.word 0x3C02801F\n\t.word 0x8CC491D4\n\t.word 0x8C4391D8\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA291EC\n\t.word 0xA0800043\n\t.word 0x3C02801F\n\t.L801AE9A8:\n\t.word 0x8C4491D4\n\t.word 0x3C03801F\n\t.word 0x90820043\n\t.word 0x8C6591EC\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801F\n\t.word 0x1C600016\n\t.word 0xAC4391F0\n\t.L801AE9D0:\n\t.word 0x3C04801F\n\t.word 0x8C8391D4\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C8291D4\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801F\n\t.L801AEA08:\n\t.word 0x8C4391D4\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BA4D\n\t.word 0xA0620044\n\t.L801AEA24:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801F\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BA74\n\t.word 0xA464000C\n\t.L801AEA58:\n\t.word 0x3C11801F\n\t.L801AEA5C:\n\t.word 0x3C10801F\n\t.word 0x8E2291F0\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E0291D4\n\t.word 0x2463F060\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0691D4\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801F\n\t.word 0x90C30043\n\t.word 0x8C4591EC\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E2391F0\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BA74\n\t.word 0xAC430000\n\t.L801AEAEC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801AEB04(void) {
    extern s16 * D_801E91D8;
    (*(u16 *)((u8 *)((u8 *)D_801E91D8) + 0xA0)) = 0x233;
}
