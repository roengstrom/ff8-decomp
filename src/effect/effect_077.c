/**
 * @file effect_077.c
 * @brief Ultimecia Final Form Death
 */
#include "common.h"
#include "psxsdk/inline_c.h"

extern void *func_801A1414(s32);
extern u8 *D_801C742C;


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
        "	addiu	$v0,$v0,20780\n"
        "	lui	$v1,0x801c\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,28332($v1)\n"
        "	lui	$v0,0x801d\n"
        "	addiu	$v0,$v0,-31872\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,28332\n"
        "	jal 0x001A008C\n"
        "	sw	$v0,4($v1)\n"
        "	jal 0x001B4600\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$s0,0x801c\n"
        "	jal 0x001B3B1C\n"
        "	addiu	$s0,$s0,28316\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$a1,0x801c\n"
        "	addiu	$a1,$a1,28300\n"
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
        "	addiu	$a1,$a1,3084\n"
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
    extern u8 *D_801C7418;
    func_801A0184();
    *(u8 **)((u8 *)D_801C7418 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801C7418 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801C7418;

void func_801A00DC(void) {
    *D_801C7418 = 0x5C00;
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
extern s16 *D_801C7418;

void func_801A0120(void) {
    if (*D_801C7418 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

void func_801A0184(void) {
    extern s32 D_801B484C[];
    extern u8 *D_801C7410;
    extern u8 *D_801C7414;
    extern s32 D_801C7418__w __asm__("D_801C7418");
    extern s32 D_801C741C;
    extern s32 D_801C7420__w __asm__("D_801C7420");
    extern s32 D_801C7424;
    extern s32 D_801C7428__w __asm__("D_801C7428");
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801C7410 = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801B484C[2];
    D_801C7414 = p;
    *(s32 *)(p + 8) = t1;
    D_801C7418__w = t1;
    t2 = D_801B484C[3];
    *(s32 *)(p + 0xC) = t2;
    D_801C741C = t2;
    t3 = D_801B484C[4];
    *(s32 *)(p + 0x10) = t3;
    D_801C7420__w = t3;
    t4 = D_801B484C[5];
    *(s32 *)(p + 0x14) = t4;
    D_801C7424 = t4;
    t5 = D_801B484C[6];
    *(s32 *)(p + 0x18) = t5;
    D_801C7428__w = t5;
}



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683E7\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x2446753C\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801C\n\t.word 0x34634000\n\t.word 0x8C447418\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801C\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C427414\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801C\n\t.word 0x8C437420\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801C\n\t.word 0x8C476EAC\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x246646C0\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C6246C0\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801C\n\t.word 0xA443756C\n\t.word 0x2442756C\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801C\n\t.word 0x2442755C\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801C\n\t.word 0xAC450008\n\t.word 0x3C02801C\n\t.word 0x24707F7C\n\t.word 0x8C447410\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801C\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC57418\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801C\n\t.word 0x8C437424\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801C\n\t.word 0x8C437428\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C427428\n\t.word 0x8CC57418\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801C\n\t.word 0xAC4374BC\n\t.word 0x8C840004\n\t.word 0x3C02801C\n\t.word 0xAC43743C\n\t.word 0xA0A000D0\n\t.word 0x8CC37418\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0xA04082F8\n\t.word 0x240200FF\n\t.word 0xA06282F9\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} FileStruct;

void func_801A0500(void) {
    extern u8 D_801C80FC[];
    extern u8 D_801C81BC[];
    extern s16 *D_801C7418;
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32);
    extern void *SetDefDrawEnv(void *, s32, s32, s32, s32);
    extern void *SetDefDispEnv(void *, s32, s32, s32, s32);

    if (((FileStruct *)D_801C7418)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((FileStruct *)D_801C7418)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801C80FC, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801C80FC + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C81BC, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801C81BC + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801C80FC + 0x74) = 1;
        *(u8 *)(D_801C80FC + 0x18) = 1;
        *(u16 *)(D_801C81BC + 0x1E) = 8;
        *(u16 *)(D_801C81BC + 0xA) = 8;
        *(u16 *)(D_801C81BC + 0x22) = 0xE0;
        *(u16 *)(D_801C81BC + 0xE) = 0xE0;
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
    extern func_801A0608_State *D_801C7418__st __asm__("D_801C7418");
    extern func_801A0608_Shorts D_801C756C;
    extern func_801A0608_Longs D_801C755C;
    s32 control;
    s32 flags;

    flags = D_801C7418__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801C7418__st->unk40;
        if (control & 0x8000) {
            D_801C756C.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801C756C.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801C756C.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801C756C.unk0 += 0x20;
        }
        if (control & 4) {
            D_801C756C.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801C756C.unk4 += 0x20;
        }
        if (control & 1) {
            D_801C755C.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801C755C.unk8 += 0x20;
        }
    }
    flags = D_801C7418__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801C7418__st->unk40;
        if (control & 0x8000) {
            D_801C755C.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801C755C.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801C755C.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801C755C.unk4 += 0x100;
        }
        if (control & 1) {
            D_801C755C.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801C755C.unk8 += 0x100;
        }
        if (control & 4) {
            D_801C755C.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801C755C.unk8 += 0x10;
        }
    }
}

s32 func_801A0850(void) {
    extern s16 * D_801C7418;
    return (*(u8 *)((u8 *)((u8 *)D_801C7418) + 0x61)) & 1;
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
extern func_801A0868_S60 *D_801C7414__801A0868 __asm__("D_801C7414");
extern func_801A0868_S64 *D_801C7418__801A0868 __asm__("D_801C7418");
extern func_801A0868_Slot *volatile D_801C7430__801A0868 __asm__("D_801C7430");
extern void func_800C4764(u8 *, s32, s32);

void func_801A0868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_801A0868_Slot *cur asm("v1");
    table = D_801C7418__801A0868->unkC4;
    offset = (D_801C7414__801A0868->unk4A >> 9) * 4;
    cur = D_801C7430__801A0868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801C7430__801A0868 = (func_801A0868_Slot *)((u8 *)D_801C7430__801A0868 + 4);
}

void func_801A08D8(void) {
    extern u8 D_801C82F8;
    extern u8 *D_801C7414;
    extern s16 *D_801C7418;
    extern s32 D_801C7430;
    extern u8 D_800F1B7C;
    extern u8 *D_801C742C;
    extern s32 func_801A0BA4(s32);
    extern void func_800C49A8(s32, s32, s32);
    s32 v;

    if (D_801C82F8 != 0) goto block_2;
    {
        u8 **pp60 = &D_801C7414;
        u8 *p60;
        s32 p64;
        s32 a1val;

        v = func_801A0BA4(*(u16 *)(*pp60 + 0x4A) >> 9 & 0xF);
        p64 = (s32)D_801C7418;
        p60 = *pp60;
        a1val = p64 + 0xA3;
        if (*(u16 *)(p60 + 0x4A) & 0x8000) {
            D_800F1B7C = 0;
        }
        func_800C49A8(v, a1val, v);
        D_801C7430 += 2;
    }
    return;
block_2:
    *(s16 *)(D_801C7414 + 0x3E) = *(u16 *)(D_801C742C + 0xC8);
}

void func_801A098C(void) {
    extern u8 *D_801C7414;
    extern s32 D_801C7430;

    if (*(u8 *)((u8 *)D_801C7418 + 0xA3) == 0) {
        *(u16 *)(D_801C7414 + 0x3E) = *(u16 *)(D_801C742C + 0xC8);
    } else {
        D_801C7430 += 2;
    }
}

void func_801A09DC(void) {
    extern u8 *D_801C7414;
    extern s32 D_801C7430;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801C7414 + 0x4A) >> 9);
    D_801C7430 += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801C7414;
    extern s32 D_801C7430;
    s32 v = *(u16 *)(D_801C7414 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801C7430 += 0x2;
}

void func_801A0A64(void) {
}

__asm__(".globl func_801A0A6C\nfunc_801A0A6C:\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020001\n\t.word 0x1462000B\n\t.word 0x3C10801C\n\t.word 0x8E027430\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x84450004\n\t.word 0x0C0050E6\n\t.word 0x00000000\n\t.word 0x8E027430\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE027430\n\t.L801A0AC0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

void func_801A0AD4(void) {
    extern u8 *D_801C7414;
    extern s32 D_801C7430;
    extern void sndCmdC1(s32, s32, s32);
    extern void func_8009B0F8(s32);
    s32 v = *(s16 *)(D_801C7430 + 2);

    if (*(u16 *)(D_801C7414 + 0x4A) & 0x8000) {
        sndCmdC1(0, v, 0);
    } else {
        func_8009B0F8(v);
    }
    D_801C7430 += 4;
}

void func_801A0B38(void) {
    extern u8 *D_801C7414;
    extern s32 D_801C7430;
    extern void sndDisableReverb(s32);
    extern void sndEnableReverb(s32);

    if (*(u16 *)(D_801C7414 + 0x4A) & 0x8000) {
        sndDisableReverb(2);
        sndDisableReverb(3);
    } else {
        sndEnableReverb(2);
        sndEnableReverb(3);
    }
    D_801C7430 += 2;
}

typedef struct {
    u8 pad0[0x18];
    s32 unk18;
} func_801A0BA4_Entry;

typedef struct {
    s32 unk0;
} func_801A0BA4_Data;

typedef struct {
    u8 pad0[0xB0];
    u8 *unkB0;
    u8 padB4[4];
    u8 *unkB8;
} func_801A0BA4_State;

extern func_801A0BA4_State *D_801C7418__ba4 __asm__("D_801C7418");
extern s32 D_801C6EAC__ba4[] __asm__("D_801C6EAC");

s32 func_801A0BA4(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801C7418__ba4->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801C6EAC__ba4[value];
    base = p + ((func_801A0BA4_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_801A0BA4_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801C7418__ba4->unkB8;
done:
    return arg0;
}

__asm__(".globl func_801A0C0C\nfunc_801A0C0C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E037418\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801C\n\t.word 0x8C637414\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E027418\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801C\n\t.word 0x8C437424\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C80:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E037418\n\t.word 0x0806832C\n\t.word 0xA0620035\n\t.L801A0CA4:\n\t.word 0x8E027418\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0CB0:\n\t.word 0x3C04801C\n\t.word 0x8C837414\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D7414\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801C\n\t.word 0xADA30038\n\t.word 0xAC4A75BC\n\t.word 0x8D890004\n\t.word 0x244B75BC\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801C\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801C\n\t.word 0xAD63001C\n\t.word 0x244B757C\n\t.word 0xAC4A757C\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E047418\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E027418\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801C\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0DF8:\n\t.word 0x8E027418\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E027418\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0C06CF97\n\t.word 0x00000000\n\t.word 0x0C068C9F\n\t.word 0x00000000\n\t.word 0x0C06D104\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.L801A0E38:\n\t.word 0x3C02801C\n\t.word 0x8C427424\n\t.word 0x8C637414\n\t.word 0xA4400004\n\t.word 0x0C06B3E0\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E027418\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801C\n\t.word 0x8C427428\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0EB0(void) {
    func_801A0214();
}

void func_801A0ED0(void) {
    extern s32 D_801B4820__ed0 __asm__("D_801B4820");
    extern void *D_801C7410;
    s32 *var_v1 = &D_801B4820__ed0;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_801C7410 + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = &D_801B4820__ed0;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_801C7410 + 0xF0);
            return;
        }
    }
}

void func_801A0F54(void) {
    extern u8 D_801B4820[];
    extern u8 *D_801C7410;
    u32 *p = (u32 *)D_801B4820;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801C7410 + 0xF0)) { *p = 0; return; } }
}

extern u8 D_801B4820[];

void func_801A0F9C(void) {
    s32 *p = &D_801B4820;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}

void func_801A0FC0(void) {
}

void func_801A0FC8(void) {
}

extern u8 *D_801C7410;
extern void SystemError(s32, s32);

void func_801A0FD0(s32 arg0) {
    register u8 *p asm("v1");

    SystemError(0x6F, arg0);
    p = D_801C7410;
    while (1) {
        (*(s32 *)((u8 *)p + 0x10))++;
    }
}

typedef struct {
    u8 pad0[0x90];
    u32 unk90;
} func_801A1014_Base;

typedef struct {
    u32 unk0;
    u32 unk4[63];
} func_801A1014_Words;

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
} func_801A1014_Fields;

typedef union {
    func_801A1014_Words words;
    func_801A1014_Fields fields;
} func_801A1014_Entry;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
} func_801A1014_SourceC;

typedef struct {
    u8 pad0[0x1C];
    u16 unk1C;
} func_801A1014_Source94;

void func_801A1014(s32 arg0) {
    extern func_801A1014_Base *D_801C7418__90fb4 __asm__("D_801C7418");
    extern func_801A1014_SourceC *D_801C7428__90fb4 __asm__("D_801C7428");
    extern func_801A1014_Source94 *D_801C7420__90fb4 __asm__("D_801C7420");
    func_801A1014_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_801A1014_Entry *)((arg0 << 8) + D_801C7418__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801C7428__90fb4->unkC;
    entry->fields.unkCA = D_801C7428__90fb4->unkE;
    entry->fields.unk9A = D_801C7420__90fb4->unk1C;
}

extern u8 D_801C743C[];
extern s16 D_801C7DBC[];

void func_801A1090(s32 arg0) {
    s32 i;
    s32 m;
    s32 t0;
    u8 *base;
    s32 v0;
    s32 v1;
    s32 key;

    i = 0;
    m = arg0 & 0x7F;
    v0 = (s32)D_801C743C;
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
    v0 = (s32)D_801C7DBC;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801C7418;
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

extern u8 D_801C74BC[];
extern u8 D_801C74BC[];
extern void func_801A114C(s32 arg0);

void func_801A114C(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801C74BC);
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


extern u8 D_801C74BC[];
void func_801A11AC(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801C74BC;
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

extern u8 *D_801C742C__b3alias __asm__("D_801C742C");
extern u8 *D_801C7414__b3alias __asm__("D_801C7414");
extern u8 D_801C74BC__b3alias[] __asm__("D_801C74BC");

void func_801A11E8(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;
    u8 val;

    *(u8 *)(D_801C742C__b3alias + 0x1C) = arg0;
    val = *(u8 *)(D_801C7414__b3alias + 0x42);
    i = 0;
    base = D_801C74BC__b3alias;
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
} func_801A123C_State;

typedef struct {
    u8 pad0[0x90];
    u32 unk90;
} func_801A123C_Base;

typedef struct {
    u8 pad0[0x12];
    u16 unk12;
    u16 unk14;
    u16 unk16;
} func_801A123C_Entry;

s32 func_801A123C(s16 arg0) {
    extern func_801A123C_State *D_801C742C__123c __asm__("D_801C742C");
    extern func_801A123C_Base *D_801C7418__123c __asm__("D_801C7418");
    extern s8 D_801C743C__123c[] __asm__("D_801C743C");
    s32 temp_a0;
    s32 var_a1;
    s32 var_a2;
    s8 *var_a3;
    s32 target;
    func_801A123C_Entry *temp_v1;
    func_801A123C_Entry *var_v1;

    var_a2 = arg0 & 0xFFFF;
    if (var_a2 > 0xFFEF) {
        var_a2 = ~var_a2 & 3;
        if (var_a2 == 0) {
            var_a2 = D_801C742C__123c->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801C742C__123c->unk16;
            goto block_14;
        }
        var_a3 = D_801C743C__123c;
        target = D_801C742C__123c->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801A123C_Entry *)(((temp_a0 & 0x7F) << 8) + D_801C7418__123c->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801C743C__123c;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801C742C__123c->unk1B;
    }
block_14:
    var_a3 = D_801C743C__123c;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801A123C_Entry *)(((temp_a0 & 0x7F) << 8) + D_801C7418__123c->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801A123C_Entry *)D_801C7418__123c->unk90;
block_return:
    return (s32)var_v1;
}

s32 func_801A1384__impl(void) __asm__("func_801A1384");
s32 func_801A1384__impl(void) {
    register s32 a0r __asm__("a0");
    register s32 v1r __asm__("v1");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a0,2\n"
        "	lui	$v0,0x801c\n"
        "	lui	$v1,0x801c\n"
        "	lw	$v0,29740($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a1,$v1,32188\n"
        "	lhu	$v1,18($v0)\n"
        "	addu	$v0,$a1,$a0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A1384_7:\n"
        "	lhu	$v0,0($v0)\n"
        "	nop\n"
        "	beq $2,$3,.Lfunc_801A1384_31\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,2\n"
        "	slti	$v0,$a0,128\n"
        "	bne $2,$0,.Lfunc_801A1384_7\n"
        "	addu	$v0,$a1,$a0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a0,2\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A1384_16:\n"
        "	addu	$v0,$a1,$a0\n"
        "	lhu	$v0,0($v0)\n"
        "	nop\n"
        "	beq $2,$0,.Lfunc_801A1384_26\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801c\n"
        "	addiu	$a0,$a0,2\n"
        "	slti	$v0,$a0,128\n"
        "	bne $2,$0,.Lfunc_801A1384_16\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801c\n"
        "	li	$a0,126\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A1384_26:\n"
        "	lw	$v0,29740($v0)\n"
        "	nop\n"
        "	lhu	$v1,18($v0)\n"
        "	addu	$v0,$a1,$a0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sh	$v1,0($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A1384_31:\n"
        "	sll	%0,%0,0x4\n"
        "	lui	$v0,0x801c\n"
        "	addiu	%1,$v0,30140\n"
        : "+r"(a0r), "+r"(v1r) : : "memory");
    return a0r + v1r;
}
__asm__(".set\treorder");

void *func_801A1414(s32 arg0) {
    extern u8 *func_801A123C__1414(s32) __asm__("func_801A123C");
    extern u16 D_801C7DBC__1414[] __asm__("D_801C7DBC");
    extern u8 D_801C75BC__1414[] __asm__("D_801C75BC");
    extern s16 D_800FA500__1414 __asm__("D_800FA500");
    extern void SetGeomScreen(s32);
    u8 *head = (u8 *)func_801A123C__1414(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801C7DBC__1414;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801C75BC__1414;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_800FA500__1414;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_801A14A0\nfunc_801A14A0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x24457F7C\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A14E8:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801C\n\t.word 0x8EB07410\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x0806857E\n\t.word 0x00000000\n\t.L801A156C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x0806857E\n\t.word 0x00000000\n\t.L801A1580:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x0806857E\n\t.word 0x02001021\n\t.L801A15A0:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x0806857E\n\t.word 0x02001021\n\t.L801A15C0:\n\t.word 0x8EA57410\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x0806857B\n\t.word 0x3C02801C\n\t.L801A15D4:\n\t.word 0x3C02801C\n\t.word 0x8C457410\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801C\n\t.L801A15EC:\n\t.word 0x8C427410\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A15F8:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A1620(s32 *arg0, s32 *arg1) {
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

extern s16 * D_801C7418;
s32 func_801A1664(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801C7418 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801C7418 + 0x74) = v + arg0;
    return v;
}

void func_801A1698(void) {
    extern u8 * D_801C7410;
    extern s16 * D_801C7418;
    s32 var_v1;
    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801C7418) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801C7410) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801C7418) + 0x74)) = var_v1;
}

s32 func_801A16D4(s32 arg0) {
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

s32 func_801A172C(s32 arg0) {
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
} func_801A175C_Entry;

typedef struct {
    s32 unk0;
    s32 unk4;
} func_801A175C_Data;

typedef struct {
    u8 pad0[0xAC];
    u8 *unkAC;
} func_801A175C_State;

extern func_801A175C_State *D_801C7418__175C __asm__("D_801C7418");
extern u32 D_801C6EAC[];

u8 *func_801A175C(s32 arg0) {
    u8 *p;
    u8 *base;

    p = D_801C7418__175C->unkAC + arg0;
    p = (u8 *)D_801C6EAC[*p];
    base = p + ((func_801A175C_Entry *)p)->unkC;
    p = (u8 *)(arg0 * 4 + (s32)base);
    return (u8 *)(((func_801A175C_Data *)p)->unk4 + (s32)base);
}

void func_801A17A8(void) {
}

void func_801A17B0(void) {
}

void func_801A17B8(void) {
}

void func_801A17C0(void) {
}

s32 *func_801A17C8(u32 arg0) {
    extern u8 *D_801C7410__17C8 __asm__("D_801C7410");
    extern u8 *D_801C7418__17C8 __asm__("D_801C7418");
    extern u32 D_801C6EAC__17C8[] __asm__("D_801C6EAC");
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801C7418__17C8 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801C6EAC__17C8);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801C7410__17C8 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}

void func_801A1818(s32 arg0) {
    extern u8 *D_801C742C__b2_1818_p __asm__("D_801C742C");
    extern u8 *D_801C7410__b2_1818_q __asm__("D_801C7410");
    register u8 *var_a1 asm("$5") = (u8 *)arg0;
    register u32 a3arg asm("$7");
    s32 *ret;
    register u32 idx asm("$16");
    register u32 off asm("$16");
    register u8 *p asm("$4");
    register u32 high asm("$4");
    register u16 v asm("$2");
    u32 fc;

    p = D_801C742C__b2_1818_p;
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
        ret = func_801A17C8(callarg);
        var_a1 = D_801C7410__b2_1818_q;
        p50 = D_801C742C__b2_1818_p;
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
        ret = func_801A17C8(high >> 8);
        hip60 = (u32)D_801C7410__b2_1818_q;
        do { tmpRet = (s32)ret; off = idx * 8; off += (u32)tmpRet; } while (0);
        p60 = (u8 *)hip60;
        p50 = D_801C742C__b2_1818_p;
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
    func_801A11E8(5);
}

extern u8 *D_801C7420;
extern u8 D_801C807C[];
u8 *func_801A1924(void) {
    u8 *p = D_801C7420;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801C807C;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801C7418;
extern void func_800BB024(s32,s32);
s32 func_801A1950(s32 x, s32 y) {
    u8 *p=(u8*)D_801C7418; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

s32 func_801A1998__impl(void) __asm__("func_801A1998");
s32 func_801A1998__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$t1,$a0\n"
        "	lui	$t0,0x801c\n"
        "	lui	$a0,0x801d\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,-32644\n"
        "	lw	$v1,29728($t0)\n"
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
        "	lw	$v0,29728($t0)\n"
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

extern void func_801A1998(s32, s32, s32);

void func_801A1A24(s32 arg0, s32 arg1) {
    func_801A1998(arg0, arg1, 0x100);
}

void func_801A1A44(s32 arg0) {
    register u8 *actor asm("a3");
    register u8 *dest asm("a2");
    register s32 idx asm("a1");
    register u8 *entry asm("v0");
    register u8 *base asm("a1");
    register s32 x asm("t0");
    register s32 mask asm("v1");
    u32 *tableBase;
    u8 v;

    // Pin the global loads to their original registers.
    __asm__("lui $2, %%hi(D_801C7418)\n\t"
            "lui $3, %%hi(D_801C7410)\n\t"
            "lw $7, %%lo(D_801C7418)($2)\n\t"
            "lw $6, %%lo(D_801C7410)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801C6EAC;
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
    // Keep the word load address arithmetic in its original registers.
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
                "lui $2,%%hi(D_801C742C)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2,%%lo(D_801C742C)($2)\n\t"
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
} func_801A1B08_Entry;

typedef struct {
    s32 unk0;
} func_801A1B08_Data;

typedef struct {
    u8 pad0[0x9C];
    u8 *unk9C;
    u8 pad_A0[8];
    u8 *unkA8;
} func_801A1B08_State;

typedef struct {
    u8 pad0[0xF0];
    u8 *unkF0;
    u8 pad_F4[8];
    u8 *unkFC;
} func_801A1B08_Dest;

void func_801A1B08(s32 arg0) {
    extern u32 D_801C6EAC__1B08[] __asm__("D_801C6EAC");
    extern func_801A1B08_Dest *D_801C7410__1B08 __asm__("D_801C7410");
    extern func_801A1B08_State *D_801C7418__1B08 __asm__("D_801C7418");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801C7418__1B08->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801C6EAC__1B08[temp_a3];
    temp_v1 = temp_v0 + ((func_801A1B08_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_801A1B08_Data *)temp_v0)->unk0;
    D_801C7410__1B08->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801C7410__1B08->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801C7418__1B08->unk9C);
}

extern u8 *D_801C7418__801A1B74 __asm__("D_801C7418");
extern u8 *D_801C7410__801A1B74 __asm__("D_801C7410");
extern u8 *D_801C742C__801A1B74 __asm__("D_801C742C");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
void func_801A1B74(s32 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801C7418)\n"
                     "\tlw $2,%%lo(D_801C7418)($2)\n"
                     "\tlui $7,%%hi(D_801C7418)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801C7410)\n"
                     "\tlw $8,%%lo(D_801C7410)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801C742C)($7)\n"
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

extern s16 * D_801C7418;
s32 func_801A1BEC(s32 arg0) {
    u8 *base = *(u8 **)(((u8 *)D_801C7418) + 0x9C);
    u16 a = *(u16 *)(base + arg0 * 8);
    u16 b = *(u16 *)(base + arg0 * 8 + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

extern u8 *D_801C7410__c1f0c __asm__("D_801C7410");
extern void func_801A1A44__c1f0c(void) __asm__("func_801A1A44");
void func_801A1C24(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_801A1A44__c1f0c();
    state = D_801C7410__c1f0c;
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

__asm__(".globl func_801A1CC4\nfunc_801A1CC4:\n\t.word 0x3C02801C\n\t.word 0x8C437410\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1CE8:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1D04:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1D14:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1D24:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1D2C:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068757\n\t.word 0x2404001F\n\t.L801A1D50:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1D5C:\n\t.word 0x306203E0\n\t.L801A1D60:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068761\n\t.word 0x240503E0\n\t.L801A1D78:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D84:\n\t.word 0x30627C00\n\t.L801A1D88:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x0806876B\n\t.word 0x24067C00\n\t.L801A1DA0:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1DAC:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1DD0:\n\t.word 0x3C02801C\n\t.word 0x8C437410\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068689\n\t.word 0x00000000\n\t.word 0x08068785\n\t.word 0x00000000\n\t.L801A1E04:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068666\n\t.word 0x00000000\n\t.L801A1E14:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

extern u8 *D_801BBE00__t2020 __asm__("D_801C7410");

void func_801A1E24__impl(void) __asm__("func_801A1E24");
void func_801A1E24__impl(void) {
    register s32 color asm("a2") = *(s32 *)(D_801BBE00__t2020 + 0xF0);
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
    prodR = rv * *(s32 *)(D_801BBE00__t2020 + 0xF4);
    if (prodR < 0) prodR += 0xFF;
    r = prodR >> 8;
    if (r >= 0x100) { r = 0xFF; } else if (r <= 0) { r = 0; }
    prod = gv * *(s32 *)(D_801BBE00__t2020 + 0xF4);
    if (prod < 0) prod += 0xFF;
    g = prod >> 8;
    if (g >= 0x100) { g = 0xFF; } else if (g <= 0) { g = 0; }
    prod = bv * *(s32 *)(D_801BBE00__t2020 + 0xF4);
    if (prod < 0) prod += 0xFF;
    b = prod >> 8;
    if (b >= 0x100) { b = 0xFF; } else if (b <= 0) { b = 0; }
    gs = g << 8;
    bs = b << 16;
    dst = D_801BBE00__t2020;
    *(u32 *)(dst + 0xFC) = r | gs | bs | color;
}


__asm__(".globl func_801A1F44\nfunc_801A1F44:\n\t.word 0x3C04801C\n\t.word 0x8C837410\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C837410\n\t.L801A1F6C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F84:\n\t.word 0x8C827410\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1FC0:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F9\n\t.word 0x240300FF\n\t.L801A1FD8:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L801A1FE4:\n\t.word 0x3C02801C\n\t.L801A1FE8:\n\t.word 0x8C427410\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A2010:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806880C\n\t.word 0x240500FF\n\t.L801A2024:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801A2030:\n\t.word 0x3C02801C\n\t.L801A2034:\n\t.word 0x8C427410\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A205C:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806881F\n\t.word 0x240400FF\n\t.L801A2070:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A207C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C427410\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

u32 func_801A20A0_impl(u32 arg0, u32 arg1) __asm__("func_801A20A0");
u32 func_801A20A0_impl(u32 arg0, u32 arg1) {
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

void func_801A2124(void) {
    extern u8 *D_801C7410;
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = *(s32 *)(D_801C7410 + 0xF0);
    if (var_a2 >= 0x100) { var_a2 = 0xFF; } else if (var_a2 < 0) { var_a2 = 0; }
    var_a1 = *(s32 *)(D_801C7410 + 0xF4);
    if (var_a1 >= 0x100) { var_a1 = 0xFF; } else if (var_a1 < 0) { var_a1 = 0; }
    var_v1 = *(s32 *)(D_801C7410 + 0xF8);
    if (var_v1 >= 0x100) { var_v1 = 0xFF; } else if (var_v1 < 0) { var_v1 = 0; }
    *(s32 *)(D_801C7410 + 0xF8) = var_v1;
    *(s32 *)(D_801C7410 + 0xF0) = var_a2;
    *(s32 *)(D_801C7410 + 0xF4) = var_a1;
    *(s32 *)(D_801C7410 + 0xFC) = var_a2 | (var_a1 << 8) | (var_v1 << 16);
}

void func_801A21EC(void) {
}

s32 func_801A21F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);

    *(s32 *)(D_801C7410 + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

void *func_801A2258_impl(u8 *arg0, s32 arg1, s32 arg2, void *arg3) __asm__("func_801A2258");

void *func_801A2258_impl(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_801C7410__a2258 __asm__("D_801C7410");
    extern void CompMatrix__a2258(void *, void *, void *) __asm__("CompMatrix");
    extern void SetRotMatrix__a2258(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix__a2258(void *) __asm__("SetTransMatrix");
    extern void RotTrans__a2258(void *, void *, void *) __asm__("RotTrans");
    u8 *p;
    u8 *base;
    u8 *temp_a0;
    u8 *temp_a1;
    u8 *p2;
    s16 temp_v1_2;
    s32 var_a1;

    var_a1 = arg1;
    p = *(u8 **)(arg0 + 4);
    *(s32 *)(D_801C7410__a2258 + 0xC0) = 0;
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
        *(s16 *)(D_801C7410__a2258 + 0xC4) = (s16)(((s32)*(s16 *)(p2 + 2) * arg2) >> 12);
    } else {
        *(s16 *)(D_801C7410__a2258 + 0xC4) = 0;
    }
    CompMatrix__a2258(arg3, temp_a1 + 0x10, D_801C7410__a2258 + 0xD0);
    SetRotMatrix__a2258(D_801C7410__a2258 + 0xD0);
    SetTransMatrix__a2258(D_801C7410__a2258 + 0xD0);
    RotTrans__a2258(D_801C7410__a2258 + 0xC0, D_801C7410__a2258 + 0xF0, D_801C7410__a2258 + 0xFC);
    return D_801C7410__a2258 + 0xD0;
}

extern s32 SquareRoot0(s32);
extern u8 *D_801C7410;
extern s32 VectorNormal(void *, void *);
extern void OuterProduct12(void *, void *, void *);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

void func_801A2348(s16 *arg0, s16 *arg1, u8 *arg2) {
    u8 *p;
    u8 *m;
    u8 *a;
    u8 *b;
    u8 *c;
    u8 *uninitialized;
    s32 temp0;

    p = D_801C7410;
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
extern u8 *D_801C3BD4__t247c __asm__("D_801C7410");
s32 func_801A24DC__impl(s16 *arg0, s32 arg1) __asm__("func_801A24DC");
s32 func_801A24DC__impl(s16 *arg0, s32 arg1) {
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

s32 func_801A24DC(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_801A2688(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 temp_v0;

    *(s32 *)(D_801C7410 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C7410 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C7410 + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_801A24DC((s16 *)(D_801C7410 + 0xF0), arg2);
    *(s32 *)(D_801C7410 + 0xF0) = -arg0[0];
    *(s32 *)(D_801C7410 + 0xF4) = -arg0[1];
    *(s32 *)(D_801C7410 + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801C7410 + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_801A2748(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801C7410;
    extern s32 func_801A21F4(s32, s32, s32, s32);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801C7410 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801C7410 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801C7410 + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_801A21F4(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801C7410 + 0xF4) = ~*(s32 *)(D_801C7410 + 0xF4) + 1;
    }
    *(s32 *)(D_801C7410 + 0xF8) = ~*(s32 *)(D_801C7410 + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801A21F4(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801A24DC((s16 *)(D_801C7410 + 0xF0), arg2);
    return var_s0;
}

extern u8 D_801C82FA__a2878 __asm__("D_801C82FA");
extern u8 D_801C82FC__a2878[] __asm__("D_801C82FC");
extern void func_800BB024__a2878(u16 *, s32) __asm__("func_800BB024");

void func_801A2878(void *arg0, s32 arg1) {
    u8 *temp = D_801C82FC__a2878 + ((D_801C82FA__a2878 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB024__a2878((u16 *)temp, arg1);
    D_801C82FA__a2878++;
}

extern void func_800BB0DC__a28f4(u16 *, s32) __asm__("func_800BB0DC");

void func_801A28F4(void *arg0, s32 arg1) {
    u8 *temp = D_801C82FC__a2878 + ((D_801C82FA__a2878 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB0DC__a28f4((u16 *)temp, arg1);
    D_801C82FA__a2878++;
}

void func_801A2970(void *arg0, s32 arg1, s32 arg2) {
    extern u8 D_801C82FA;
    extern u8 D_801C82FC[];
    extern void func_800BB140(u16 *, s32, s32, void *);
    u8 *temp = D_801C82FC + ((D_801C82FA & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801C82FA++;
}

void func_801A29F4(void) {
}


void *func_801A29FC(void) {
    u8 *v0 = func_801A1414(*(u16 *)(D_801C742C + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C742C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    return D_801C742C + 0x94;
}


__asm__(".globl func_801A2AA8\nfunc_801A2AA8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02742C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C068505\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E06742C\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C857410\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

extern u8 *D_801C7410;
extern void ScaleMatrix(void *, void *);

void func_801A2C14(void) {
    u8 *v0 = func_801A1414(*(u16 *)(D_801C742C + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C742C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    {
        u8 *dst = D_801C7410 + 0xD0;
        u8 *p = D_801C7410;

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

__asm__(".globl func_801A2D48\nfunc_801A2D48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02742C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C068505\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801C\n\t.word 0x24E7753C\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E06742C\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C857410\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

extern u8 *D_801C742C__b10_2EB4 __asm__("D_801C742C");
extern u8 *D_801C7410__b10_2EB4 __asm__("D_801C7410");
extern void *func_801A1414__b10_2EB4(u16) __asm__("func_801A1414");
extern void SetRotMatrix__b10_2EB4(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__b10_2EB4(void *) __asm__("SetTransMatrix");
extern void RotTrans__b10_2EB4(void *, void *, void *) __asm__("RotTrans");
extern void ScaleMatrix__b10_2EB4(void *, void *) __asm__("ScaleMatrix");

void func_801A2EB4(u8 *arg0, s32 arg1) {
    u8 *dst;
    u8 *v0 = (u8 *)func_801A1414__b10_2EB4(*(u16 *)(D_801C742C__b10_2EB4 + 0x9C));

    SetRotMatrix__b10_2EB4(v0);
    SetTransMatrix__b10_2EB4(v0);
    RotTrans__b10_2EB4(arg0, D_801C7410__b10_2EB4 + 0xF4, D_801C7410__b10_2EB4 + 0xD4);
    dst = D_801C7410__b10_2EB4 + 0xE0;
    *(s32 *)(dst + 0) = *(s32 *)(v0 + 0x0);
    *(s32 *)(dst + 4) = *(s32 *)(v0 + 0x4);
    *(s32 *)(dst + 8) = *(s32 *)(v0 + 0x8);
    *(s32 *)(dst + 12) = *(s32 *)(v0 + 0xC);
    *(s32 *)(dst + 16) = *(s32 *)(v0 + 0x10);
    *(s32 *)(D_801C7410__b10_2EB4 + 0xDC) = arg1;
    *(s32 *)(D_801C7410__b10_2EB4 + 0xD8) = arg1;
    *(s32 *)(D_801C7410__b10_2EB4 + 0xD4) = arg1;
    ScaleMatrix__b10_2EB4(D_801C7410__b10_2EB4 + 0xE0, D_801C7410__b10_2EB4 + 0xD4);
}

void func_801A2F80(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A14A0(s32, s32);
    extern u8 *D_801C742C;
    extern u8 *D_801C7410;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_801A14A0(arg1, arg3);
    temp_v0 = func_801A1414(*(u16 *)(D_801C742C + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801C7410 + 0xF4, D_801C7410 + 0xC0);
    MulMatrix2(temp_v0, D_801C7410 + 0xE0);
    *(s32 *)(D_801C7410 + 0xC8) = arg2;
    *(s32 *)(D_801C7410 + 0xC4) = arg2;
    *(s32 *)(D_801C7410 + 0xC0) = arg2;
    ScaleMatrix(D_801C7410 + 0xE0, D_801C7410 + 0xC0);
    SetRotMatrix(D_801C7410 + 0xE0);
    SetTransMatrix(D_801C7410 + 0xE0);
}

extern u8 *func_801A123C__b13(void) __asm__("func_801A123C");
extern u8 *func_801A1414__b13(u16) __asm__("func_801A1414");


void func_801A3054(void) {
    u8 *p = func_801A123C__b13();
    u8 *v = func_801A1414__b13(*(u16 *)(D_801C742C + 0x9C));
    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
}


extern u8 *D_801C742C__b50 __asm__("D_801C742C");
extern u8 *D_801C7410__b50 __asm__("D_801C7410");
extern u8 *D_801C7418__b50 __asm__("D_801C7418");
extern s32 *D_801C7434;

void func_801A3100(void) {
    u8 *d78 = D_801C742C__b50;
    u8 *d5c = D_801C7410__b50;
    u8 *d64 = D_801C7418__b50;
    s32 *temp_a1;
    s32 arg;
    u8 *v0;

    temp_a1 = *(s32 **)(d78 + 0xD8);
    D_801C7434 = temp_a1;
    *(s32 *)(d5c + 0x6C) = *temp_a1;
    *(s32 *)(d5c + 0x64) = *(s32 *)(d64 + 0x7C);
    arg = *(u16 *)(d78 + 0x9C);
    D_801C7434 = temp_a1 + 1;
    v0 = func_801A1414(arg);
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801C742C__b50 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
}

void func_801A31E4(void) {
    u8 *v0 = func_801A1414(*(u16 *)(D_801C742C + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0z();
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
}

__asm__(".globl func_801A327C\nfunc_801A327C:\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3290:\n\t.word 0x3C06801C\n\t.word 0x8CC47414\n\t.word 0x3C02801C\n\t.word 0x90830044\n\t.word 0x2442743C\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801C\n\t.L801A32D0:\n\t.word 0x3102007F\n\t.word 0x3C05801C\n\t.word 0xA0820042\n\t.word 0x3C02801C\n\t.word 0x8CC37414\n\t.word 0x8C447418\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA4742C\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A3350:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA4742C\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A339C:\n\t.word 0x8CA2742C\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x2463487C\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.L801A3444:\n\t.word 0x8C437414\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068CA4\n\t.word 0xA0620044\n\t.L801A3460:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3470(void) {
    s16 *p = *(s16 **)0x801C742C;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3498(void) {
    s16 *p = *(s16 **)0x801C742C;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

extern u8 *func_801A34C0__801A123C(s16) __asm__("func_801A123C");

void func_801A34C0(void) {
    u8 *slot;
    u8 *p;

    slot = *(u8 **)(D_801C742C + 0xA0);
    p = func_801A34C0__801A123C(*(s16 *)(slot + 0));
    *(u16 *)(D_801C742C + 0x94) = *(u16 *)(p + 0x94);
    *(u16 *)(D_801C742C + 0x96) = *(u16 *)(p + 0x96);
    *(u16 *)(D_801C742C + 0x98) = *(u16 *)(p + 0x98);
}


void func_801A3524(void) {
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
    } func_801A3524_func_801A34C4_G20_State;
    extern func_801A3524_func_801A34C4_G20_State *D_801CCF78__g20__t34c4 __asm__("D_801C742C");
    extern func_801A3524_func_801A34C4_G20_State *func_801A123C__801A3524(s16) __asm__("func_801A123C");
    func_801A3524_func_801A34C4_G20_State *p;
    s32 a; s32 b; s32 c;
    p = func_801A123C__801A3524(*(s16 *)D_801CCF78__g20__t34c4->unkA0);
    a = D_801CCF78__g20__t34c4->unk5E;
    b = D_801CCF78__g20__t34c4->unk62;
    c = D_801CCF78__g20__t34c4->unk66;
    D_801CCF78__g20__t34c4->unk94 = p->unk94 + a;
    D_801CCF78__g20__t34c4->unk96 = p->unk96 + b;
    D_801CCF78__g20__t34c4->unk98 = p->unk98 + c;
}

__asm__(".globl func_801A35A0\nfunc_801A35A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E02742C\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C06848F\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801C\n\t.word 0x8E02742C\n\t.word 0x8C637410\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A35F8:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801C\n\t.word 0x8E04742C\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463487C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x8E03742C\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A36B8:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin_p5(s32) __asm__("rsin");
extern s32 rcos_p5(s32) __asm__("rcos");
extern s32 func_801A123C_p5(s16) __asm__("func_801A123C");

void func_801A36E8(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A123C_p5(*(s16 *)(D_801C742C + 0xB0));
    angle = *(s16 *)(D_801C742C + 0x66);
    a = rcos_p5(angle) >> 4;
    a = a * (*(s32 *)(D_801C742C + 0x5C) >> 8);
    *(u16 *)(D_801C742C + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin_p5(angle) >> 4;
    a = a * (*(s32 *)(D_801C742C + 0x5C) >> 8);
    extra = *(s16 *)(D_801C742C + 0x62);
    *(u16 *)(D_801C742C + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801C742C + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801A37B8(void) {
}

void func_801A37C0(void) {
}

extern u8 *func_801A123C__37c8(s16) __asm__("func_801A123C");

void func_801A37C8(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801C742C + 0xA0);
    p = func_801A123C__37c8(*(s16 *)(slot + 0));
    q = func_801A123C__37c8(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801C742C + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801C742C + 0x5e);
    *(u16 *)(D_801C742C + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801C742C + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801C742C + 0x62);
    *(u16 *)(D_801C742C + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801C742C + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801C742C + 0x66);
    *(u16 *)(D_801C742C + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_801A38D4(void) {
}

void func_801A38DC(void) {
    extern u8 *D_801C742C;
    extern u8 *D_801C7420;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_v0;
    u8 *p = D_801C742C;

    temp_a1 = *(s16 *)(p + 0x5E);
    temp_a2 = *(s16 *)(*(u32 *)(p + 0xA0));
    temp_v1 = *(u32 *)(*(u32 *)(*(u32 *)((*(u8 *)(p + 0x1B) << 2) + 0x60 + D_801C7420) + 0x64));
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

void func_801A39D8(void) {
    s16 *p = *(s16 **)0x801C742C;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3A00(void) {
}

void func_801A3A08(void) {
}

void func_801A3A10(void) {
}

__asm__(".globl func_801A3A18\nfunc_801A3A18:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E22742C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068691\n\t.word 0x3C12801C\n\t.word 0x8E447410\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E23742C\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C068649\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E447410\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E427410\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C068649\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E447410\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L801A3B58:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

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

typedef struct {
    u16 flags;
    s16 unk2;
    u8 pad4[4];
    s16 unk8;
    s16 unkA;
    s16 unkC;
} W6S4Source;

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
} W6S4Part;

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
} W6S4Matrix;

typedef struct { s32 a, b, c, d; } W6S4V4;

typedef struct {
    u8 pad0[4];
    W6S4Source **src;
} W6S4Arg;



void func_801A3BA0(W6S4Arg *arg0) {
    extern void *func_800B3698(s32);
    extern void func_800B36B8(s32);
    extern void W6S4RotMatrixYXZ(void *, void *) __asm__("RotMatrixYXZ");
    extern void W6S4ScaleMatrix(void *, void *) __asm__("ScaleMatrix");
    extern void W6S4ScaleMatrixL(void *, void *) __asm__("ScaleMatrixL");
    extern void W6S4CompMatrix(void *, void *, void *) __asm__("CompMatrix");
    W6S4Source *src;
    W6S4Matrix *m;
    W6S4Part *parts;
    W6S4Part *part;
    W6S4Part *parentPart;
    s32 i;
    s32 scale;
    s16 parentUnk2;

    m = func_800B3698(0x30);
    src = *arg0->src;
    parts = (W6S4Part *)((u8 *)src + 0x10);

    if (!(src->flags & 0x100)) {
        for (i = 0; i < (u8)src->flags; i++) {
            part = &parts[i];
            if (part->parent == -1) {
                W6S4RotMatrixYXZ(&part->rotX, &part->f10);
                scale = src->unk2;
                m->f28 = scale;
                m->f24 = scale;
                m->f20 = scale;
                W6S4ScaleMatrix(&part->f10, &m->f20);
                part->f24 = (src->unk8 * src->unk2) >> 8;
                part->f28 = (src->unkA * src->unk2) >> 8;
                part->f2C = (src->unkC * src->unk2) >> 8;
            } else {
                W6S4RotMatrixYXZ(&part->rotX, m);
                parentPart = &parts[part->parent];
                m->f14 = 0;
                m->f18 = 0;
                parentUnk2 = parentPart->unk2;
                m->f1C = parentUnk2;
                W6S4CompMatrix(&parentPart->f10, m, &part->f10);
            }
        }
    } else {
        for (i = 0; i < (u8)src->flags; i++) {
            part = &parts[i];
            W6S4RotMatrixYXZ(&part->rotX, m);
            m->f20 = part->posX;
            m->f24 = part->posY;
            m->f28 = part->posZ;
            W6S4ScaleMatrixL(m, &m->f20);
            if (part->parent == -1) {
                scale = src->unk2;
                m->f28 = scale;
                m->f24 = scale;
                m->f20 = scale;
                W6S4ScaleMatrix(m, &m->f20);
                m->f14 = (src->unk8 * src->unk2) >> 8;
                m->f18 = (src->unkA * src->unk2) >> 8;
                m->f1C = (src->unkC * src->unk2) >> 8;
                *(W6S4V4 *)((u8 *)part + 0x10) = *(W6S4V4 *)m;
                *(W6S4V4 *)((u8 *)part + 0x20) = *(W6S4V4 *)((u8 *)m + 0x10);
            } else {
                parentPart = &parts[part->parent];
                m->f14 = 0;
                m->f18 = 0;
                parentUnk2 = parentPart->unk2;
                m->f1C = parentUnk2;
                W6S4CompMatrix(&parentPart->f10, m, &part->f10);
            }
            m->f28 = 0x4000;
            m->f24 = 0x4000;
            m->f20 = 0x4000;
            W6S4ScaleMatrix(&part->f10, &m->f20);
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

__asm__(".globl func_801A3F08\nfunc_801A3F08:\n\t.word 0x3C02801C\n\t.word 0x8C437410\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xAC6200F0\n\t.word 0xAC6400F4\n\t.word 0xAC6500F8\n\t.word 0x3C07801C\n\t.word 0x8CE77410\n\t.word 0x00000000\n\t.word 0x8CE400F4\n\t.word 0x8CE500F8\n\t.word 0x8CE600F0\n\t.L801A3F3C:\n\t.word 0x94810000\n\t.word 0x94820002\n\t.word 0x94830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840006\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0x24A50008\n\t.word 0x1CC0FFF0\n\t.word 0xACA20004\n\t.word 0xACE500FC\n\t.word 0xACE400F8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A3F90\nfunc_801A3F90:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C467410\n\t.word 0x8C820000\n\t.word 0x8C68742C\n\t.word 0xACC200F0\n\t.word 0xACC700F4\n\t.word 0x910200DE\n\t.word 0xACC500E0\n\t.word 0xACC200FC\n\t.word 0x8C820004\n\t.word 0x3C0302FF\n\t.word 0xACC200E4\n\t.word 0x8D0200CC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACC200E8\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA4C200D0\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x3C0F801C\n\t.word 0x8DEF7410\n\t.word 0x00000000\n\t.word 0x8DE500F4\n\t.word 0x8DEE00F0\n\t.word 0x8DEC00E0\n\t.word 0x95ED00D0\n\t.word 0xADF000F0\n\t.word 0x8DF000FC\n\t.L801A4018:\n\t.word 0x8DE200E4\n\t.word 0x95C90000\n\t.word 0x95CA0002\n\t.word 0x95CB0004\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002B\n\t.L801A4090:\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0x95C60008\n\t.word 0xA4A3000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000C\n\t.word 0x95C80006\n\t.word 0x8DE200E8\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xACA20004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x00021102\n\t.word 0x00021080\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A413C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB5\n\t.word 0x25CE0010\n\t.word 0x3C0302FF\n\t.word 0x3404FFFF\n\t.word 0x8DE200E8\n\t.word 0x00641825\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xADE200E8\n\t.word 0x95ED00D2\n\t.L801A416C:\n\t.word 0x8DE200E4\n\t.word 0x95C80000\n\t.word 0x95C90002\n\t.word 0x95CA0004\n\t.word 0x95CB0006\n\t.word 0x31080FFF\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400029\n\t.L801A41FC:\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031982\n\t.word 0x00031880\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0xA4A3000E\n\t.word 0x95C60008\n\t.word 0x95C7000C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x8DE200E8\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0xACA20004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A42A0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB1\n\t.word 0x25CE0014\n\t.word 0x8DF000F0\n\t.word 0xADE500F4\n\t.word 0xADEE00F0\n\t.word 0x00A01021\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

__asm__(".globl func_801A42C4\nfunc_801A42C4:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x8FBE0050\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB70034\n\t.word 0x0000B821\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C960004\n\t.word 0x9284001C\n\t.word 0x9285001D\n\t.word 0x8FA80040\n\t.word 0x9286001E\n\t.word 0x8D020000\n\t.word 0x8EC80000\n\t.word 0x24420010\n\t.word 0xAFA80014\n\t.word 0x0C010229\n\t.word 0xAFA20010\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x19000041\n\t.word 0x26D60004\n\t.L801A4344:\n\t.word 0x8FA80040\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x8E830020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x10600031\n\t.word 0x26D60004\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x8E930004\n\t.word 0x1AA00018\n\t.word 0x00009021\n\t.L801A4384:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA80010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01108021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C068FC2\n\t.word 0x02602821\n\t.word 0x3C08801C\n\t.word 0x8D027410\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0255102A\n\t.word 0x1440FFEA\n\t.word 0x00000000\n\t.L801A43E0:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x02802021\n\t.word 0x8FA50048\n\t.word 0x8FA6004C\n\t.word 0x03C03821\n\t.word 0xA6820008\n\t.word 0x96230000\n\t.word 0x2631000A\n\t.word 0x2402FFFF\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xAE910000\n\t.word 0xAE820010\n\t.word 0x0C068FE4\n\t.word 0xA683000A\n\t.word 0x0040F021\n\t.L801A4430:\n\t.word 0x8FA80014\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FFC1\n\t.word 0x00000000\n\t.L801A4444:\n\t.word 0x03C01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A447C\nfunc_801A447C:\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x00005821\n\t.word 0xAC4000FC\n\t.word 0xAC4000F8\n\t.word 0x8C890004\n\t.word 0x01605021\n\t.word 0x8D2C0000\n\t.word 0x00000000\n\t.word 0x19800026\n\t.word 0x25290004\n\t.word 0x240DFFFC\n\t.word 0x00404021\n\t.L801A44B0:\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0x8C820004\n\t.word 0x00003021\n\t.word 0x00431821\n\t.word 0x84670000\n\t.word 0x00000000\n\t.word 0x18E0000C\n\t.word 0x24630002\n\t.L801A44D4:\n\t.word 0x24630002\n\t.word 0x84650000\n\t.word 0x24630002\n\t.word 0x24C60001\n\t.word 0x01455021\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00022840\n\t.word 0x00C7102A\n\t.word 0x1440FFF6\n\t.word 0x00651821\n\t.L801A4500:\n\t.word 0x24620003\n\t.word 0x004D1824\n\t.word 0x84650000\n\t.word 0x8D0200FC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xAD0200FC\n\t.word 0x84630002\n\t.word 0x8D0200F8\n\t.word 0x256B0001\n\t.word 0x00431021\n\t.word 0xAD0200F8\n\t.word 0x016C102A\n\t.word 0x1440FFDE\n\t.word 0x00000000\n\t.L801A453C:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0xC8 */

__asm__(".globl func_801A4544\nfunc_801A4544:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0x0C02F108\n\t.word 0xAFB20028\n\t.word 0x8E100004\n\t.word 0xAFA00014\n\t.word 0x02002021\n\t.word 0x0C06911F\n\t.word 0xAFB00018\n\t.word 0x0220B021\n\t.word 0x3C03801C\n\t.word 0x8FA80018\n\t.word 0x000210C0\n\t.word 0x8D1E0004\n\t.word 0x8C637418\n\t.word 0x8FC90000\n\t.word 0x27DE0004\n\t.word 0xAFA9001C\n\t.word 0x8C630074\n\t.word 0x8D040000\n\t.word 0x0062A821\n\t.word 0x24840010\n\t.word 0x192000B1\n\t.word 0xAFA40010\n\t.L801A45CC:\n\t.word 0x8FC30000\n\t.word 0x27DE0004\n\t.word 0x8FA80018\n\t.word 0x02A09021\n\t.word 0x8D020004\n\t.word 0x00009821\n\t.word 0x00438821\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800029\n\t.word 0x26310002\n\t.L801A45F8:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86300000\n\t.word 0x00000000\n\t.word 0x1A000015\n\t.word 0x26250002\n\t.L801A4638:\n\t.word 0x94A10000\n\t.word 0x94A20002\n\t.word 0x94A30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4801C800\n\t.word 0x4802D000\n\t.word 0xA6410000\n\t.word 0x4801D800\n\t.word 0xA6420002\n\t.word 0xA6410004\n\t.word 0x26520008\n\t.word 0x2610FFFF\n\t.word 0x1E00FFED\n\t.word 0x24A50006\n\t.L801A4688:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD9\n\t.word 0x00A08821\n\t.L801A4698:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x86300000\n\t.word 0x26310002\n\t.word 0x86370000\n\t.word 0x2631000A\n\t.word 0x1A000037\n\t.word 0x0220A021\n\t.word 0x26330004\n\t.L801A46C0:\n\t.word 0x9663FFFE\n\t.word 0x96640000\n\t.word 0x26730010\n\t.word 0x96820000\n\t.word 0x26940010\n\t.word 0x3C08801C\n\t.word 0x2610FFFF\n\t.word 0x8D077410\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801C\n\t.word 0x8D247410\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1E00FFCC\n\t.word 0x00000000\n\t.L801A4794:\n\t.word 0x1AE00037\n\t.word 0x02809821\n\t.word 0x26700004\n\t.L801A47A0:\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x26100014\n\t.word 0x96620000\n\t.word 0x26730014\n\t.word 0x3C08801C\n\t.word 0x26F7FFFF\n\t.word 0x8D077410\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801C\n\t.word 0x8D247410\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1EE0FFCC\n\t.word 0x00000000\n\t.L801A4874:\n\t.word 0x8FA80014\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF51\n\t.word 0xAFA80014\n\t.L801A488C:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */

s32 func_801A48C0(s16 arg0) {
    u8 *src = func_801A175C(arg0 & 0xFF);
    u8 *entity = func_801A1664(0x80);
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

__asm__(".globl func_801A4998\nfunc_801A4998:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C068599\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C0692D6\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

s32 func_801A4A28(u8 *arg0) {
    extern s8 *D_801C7414__a28 __asm__("D_801C7414");
    extern u8 *D_801C7410;
    extern void func_800BC420(u8 *anim);
    extern s32 func_800BCA3C(u8 *anim, u8 *state);
    extern void func_800BCF6C(u8 *anim, u8 *state, s16 frame);
    extern void func_800BD1B4(u8 *, u8 *) __asm__("func_800BD1B4");
    u8 *s1 = arg0 + 0x10;
    u8 *s2 = arg0 + 0x20;
    u16 v1;
    u16 v0;

    if (D_801C7414__a28[0x45] == 0 && ((v1 = *(u16 *)(arg0 + 2)) & 1) == 0) {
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
    func_800BD1B4(s1, D_801C7410 + 0xE0);
    v0 = *(u16 *)arg0;
    if (v0 == 0) {
        *(u16 *)arg0 = v0 + 1;
    }
}

void func_801A4B0C(u8 *a0) {
    extern void func_801A2AA8(u8 *);
    extern s32 func_801A4A28(u8 *);
    func_801A2AA8(a0);
    *(u16 *)(a0 + 2) &= 0xFFFD;
    func_801A4A28(a0);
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

void func_801A4B58(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

extern s32 func_801A48C0(s16);
void func_801A4BA8(void) {
    extern s32 D_801C7430;
    extern u8 *D_801C742C__b3alias __asm__("D_801C742C");
    extern u8 *D_801C742C;
    s32 r = func_801A48C0(*(s16 *)(D_801C7430 + 0x2));
    *(s32 *)(D_801C742C + 0xBC) = r;
    func_801A11E8(3);
    D_801C7430 += 4;
}

void func_801A4C00(void) {
    extern u8 *D_801C7414;
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    s32 arg = *(s16 *)(D_801C7430 + 2);
    u16 mode = *(u16 *)(D_801C7414 + 0x4A) >> 12;
    u8 *ent = *(u8 **)(D_801C742C + 0xBC);
    u32 val;
    s32 next;

    switch (mode) {
    case 1:
        val = D_801C7430 + 2;
        *(u32 *)(ent + 0x7C) = val;
        val = *(u16 *)(ent + 2);
        next = D_801C7430 + 6;
        D_801C7430 = next;
        *(u16 *)(ent + 2) = val | 4;
        break;
    case 8:
        val = *(u16 *)(ent + 2);
        next = D_801C7430 + 4;
        D_801C7430 = next;
        *(u16 *)(ent + 2) = val | arg;
        break;
    case 0:
        arg = ~arg;
        val = *(u16 *)(ent + 2);
        next = D_801C7430 + 4;
        D_801C7430 = next;
        *(u16 *)(ent + 2) = val & arg;
        break;
    }
}

extern u8 * D_801C742C;
extern s32 D_801C7430;
void func_801A4CA8(void) {
    func_801A4B0C(*(s32 *)((u8 *)D_801C742C + 0xBC));
    D_801C7430 += 2;
}

void func_801A4CE4(void) {
}

__asm__(".globl func_801A4CEC\nfunc_801A4CEC:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C068AAA\n\t.word 0xAFB00018\n\t.word 0x3C10801C\n\t.word 0x8E02742C\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C06928A\n\t.word 0x3C11801C\n\t.word 0x3C03801C\n\t.word 0x8E02742C\n\t.word 0x8E277418\n\t.word 0x8C637414\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E237418\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A4D74(void) {
}

extern s32 D_801C7430;

void func_801A4D7C(void) {
    D_801C7430 += 8;
}

void func_801A4D94(void) {
}

void func_801A4D9C(void) {
}

void func_801A4DA4(void) {
}

void func_801A4DAC(void) {
}

__asm__(".globl func_801A4DB4\nfunc_801A4DB4:\n\t.word 0x27BDFFA0\n\t.word 0xAFB00038\n\t.word 0x3C10801C\n\t.word 0x8E04742C\n\t.word 0x3C03801C\n\t.word 0xAFB40048\n\t.word 0x3C14801C\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0x9082001B\n\t.word 0x8C637420\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8E837410\n\t.word 0xAFA2001C\n\t.word 0x8C4D0064\n\t.word 0x00000000\n\t.word 0xAFAD0020\n\t.word 0x84820094\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x84820096\n\t.word 0x00000000\n\t.word 0xAC620064\n\t.word 0x84820098\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x8C8200BC\n\t.word 0x00000000\n\t.word 0x144000D2\n\t.word 0x00000000\n\t.word 0x8FB1001C\n\t.word 0x00000000\n\t.word 0x96220000\n\t.word 0x02202021\n\t.word 0x34420004\n\t.word 0x0C069266\n\t.word 0xA6220000\n\t.word 0x3C03801C\n\t.word 0x8E04742C\n\t.word 0x8C637418\n\t.word 0xAC8200BC\n\t.word 0x8C630074\n\t.word 0xAFA00018\n\t.word 0xAFA30024\n\t.word 0xAC8300C0\n\t.word 0x8FAE0024\n\t.word 0x00000000\n\t.word 0x25C20200\n\t.word 0xADC20004\n\t.word 0x8C9300BC\n\t.word 0xAFA0002C\n\t.word 0x26720010\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x26250040\n\t.word 0x8FAD0020\n\t.word 0x8FAE0024\n\t.word 0x8DA20000\n\t.word 0x8DBE0004\n\t.word 0x8DD50004\n\t.word 0x24420010\n\t.word 0xAFA20028\n\t.word 0x8FCD0000\n\t.word 0x27DE0004\n\t.word 0x19A0007A\n\t.word 0xAFAD0030\n\t.L801A4EE4:\n\t.word 0x8FC30000\n\t.word 0x8FAE0020\n\t.word 0x27DE0004\n\t.word 0x8DC20004\n\t.word 0x00009821\n\t.word 0x00431021\n\t.word 0xAFA20010\n\t.word 0x84570000\n\t.word 0x24420002\n\t.word 0x1AE00056\n\t.word 0xAFA20010\n\t.word 0x8FAD0018\n\t.word 0x8FAE0024\n\t.word 0x000D1040\n\t.word 0x004EB021\n\t.L801A4F20:\n\t.word 0x8FA20010\n\t.word 0x8FAD0028\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01A21021\n\t.word 0x24500010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8FAE0024\n\t.word 0x8FAD0018\n\t.word 0x95C20004\n\t.word 0x25AD0001\n\t.word 0xAFAD0018\n\t.word 0x02A21023\n\t.word 0xA6C20010\n\t.word 0x8FA30010\n\t.word 0x26D60002\n\t.word 0x24620002\n\t.word 0x84740000\n\t.word 0x00409021\n\t.word 0x1A800032\n\t.word 0xAFB20010\n\t.word 0x24700006\n\t.L801A4F94:\n\t.word 0x3C0E801C\n\t.word 0x8DC27410\n\t.word 0x96430000\n\t.word 0x244400D0\n\t.word 0xA44300D0\n\t.word 0x9603FFFE\n\t.word 0x244500F0\n\t.word 0xA44300D2\n\t.word 0x96030000\n\t.word 0x244600FC\n\t.word 0x0C01039D\n\t.word 0xA44300D4\n\t.word 0x3C0D801C\n\t.word 0x8DA37410\n\t.word 0x00000000\n\t.word 0x8C6400F0\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0x00828823\n\t.word 0x02310018\n\t.word 0x8C6400F4\n\t.word 0x8C620064\n\t.word 0x00002812\n\t.word 0x00823023\n\t.word 0x00000000\n\t.word 0x00C60018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00A32021\n\t.word 0x00420018\n\t.word 0x3C0D801C\n\t.word 0x8DA27410\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x8C420068\n\t.word 0x00002012\n\t.word 0x00623023\n\t.word 0x00000000\n\t.word 0x00C60018\n\t.word 0x26520006\n\t.word 0x2694FFFF\n\t.word 0x26100006\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00832021\n\t.word 0xA6A20000\n\t.word 0x1E80FFD1\n\t.word 0x26B50002\n\t.L801A5054:\n\t.word 0x26730001\n\t.word 0x0277102A\n\t.word 0x1440FFB0\n\t.word 0xAFB20010\n\t.L801A5064:\n\t.word 0x2402FFFC\n\t.word 0x8FA30010\n\t.word 0x8FAD002C\n\t.word 0x8FAE0030\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0x24620002\n\t.word 0xAFA30010\n\t.word 0x84710000\n\t.word 0x25AD0001\n\t.word 0xAFA20010\n\t.word 0x94620002\n\t.word 0x2463000C\n\t.word 0xAFAD002C\n\t.word 0x00021400\n\t.word 0x00023403\n\t.word 0x00118900\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x00023080\n\t.word 0x02261021\n\t.word 0x00621821\n\t.word 0x01AE102A\n\t.word 0x1440FF88\n\t.word 0xAFA30010\n\t.L801A50C8:\n\t.word 0x8FAD0024\n\t.word 0x3C03801C\n\t.word 0x8DA20004\n\t.word 0x8C63742C\n\t.word 0x02A28823\n\t.word 0x26B50004\n\t.word 0x2402FFFC\n\t.word 0x02A2A824\n\t.word 0x001117C2\n\t.word 0x02221021\n\t.word 0x00021043\n\t.word 0xA5A20000\n\t.word 0xADB5000C\n\t.word 0x8C7200B8\n\t.word 0x00000000\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0xA5A20008\n\t.word 0x86440000\n\t.word 0x0C0686C2\n\t.word 0x00000000\n\t.word 0x00003821\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x26A30002\n\t.word 0x8C5200FC\n\t.L801A5130:\n\t.word 0x00000000\n\t.word 0x02471021\n\t.word 0x84510000\n\t.word 0x24E70002\n\t.word 0x3222001F\n\t.word 0x000230C0\n\t.word 0x322203E0\n\t.word 0xA2A60000\n\t.word 0x00023083\n\t.word 0x32227C00\n\t.word 0xA066FFFF\n\t.word 0x000231C3\n\t.word 0xA0660000\n\t.word 0x24630004\n\t.word 0x28E20200\n\t.word 0x1440FFF0\n\t.word 0x26B50004\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x00000000\n\t.word 0x8C4400C0\n\t.word 0x0C068599\n\t.word 0x02A42023\n\t.word 0x3C10801C\n\t.L801A5190:\n\t.word 0x8E02742C\n\t.word 0x00000000\n\t.word 0x8C4200C0\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x84440008\n\t.word 0x0C06848F\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x8FAE001C\n\t.word 0x84A30094\n\t.word 0x8E02742C\n\t.word 0x8DD10028\n\t.word 0x8447008C\n\t.word 0x844D0090\n\t.word 0x322400FF\n\t.word 0x00835021\n\t.word 0x29430100\n\t.word 0xAFAD0018\n\t.word 0x844C008E\n\t.word 0x14600003\n\t.word 0x00000000\n\t.word 0x0806947F\n\t.word 0x240A00FF\n\t.L801A51F0:\n\t.word 0x05410003\n\t.word 0x3222FF00\n\t.word 0x00005021\n\t.L801A51FC:\n\t.word 0x3222FF00\n\t.L801A5200:\n\t.word 0x84A30096\n\t.word 0x00021203\n\t.word 0x00434821\n\t.word 0x29220100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806948B\n\t.word 0x240900FF\n\t.L801A5220:\n\t.word 0x05210003\n\t.word 0x00111402\n\t.word 0x00004821\n\t.L801A522C:\n\t.word 0x00111402\n\t.L801A5230:\n\t.word 0x84A30098\n\t.word 0x304200FF\n\t.word 0x00433021\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08069497\n\t.word 0x240600FF\n\t.L801A5250:\n\t.word 0x04C10003\n\t.word 0x3C02801C\n\t.word 0x00003021\n\t.L801A525C:\n\t.word 0x3C02801C\n\t.L801A5260:\n\t.word 0x8C427418\n\t.word 0x3C03801C\n\t.word 0x8C420074\n\t.word 0x8C637410\n\t.word 0x0040A821\n\t.word 0xAC750070\n\t.word 0x8FAE0024\n\t.word 0x00000000\n\t.word 0x8DD20004\n\t.word 0x85D40000\n\t.word 0x8DCB000C\n\t.word 0x1A80005B\n\t.word 0x26A80002\n\t.L801A5294:\n\t.word 0x86510000\n\t.word 0x00000000\n\t.word 0x0227102A\n\t.word 0x14400003\n\t.word 0x00112300\n\t.word 0x080694FA\n\t.word 0xAEA00000\n\t.L801A52B0:\n\t.word 0x0087001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A52C0:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A52D8:\n\t.word 0x00002012\n\t.word 0x00111A00\n\t.word 0x00000000\n\t.word 0x0067001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A52F4:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A530C:\n\t.word 0x00001812\n\t.word 0x24021000\n\t.word 0x00448823\n\t.word 0x022C0018\n\t.word 0x8FAD0018\n\t.word 0x00000000\n\t.word 0x006D1821\n\t.word 0x306300FF\n\t.word 0x00031880\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x01632821\n\t.word 0x248400FF\n\t.L801A5340:\n\t.word 0x90A20000\n\t.word 0x00048A03\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A5360:\n\t.word 0x006A1821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A5374:\n\t.word 0xA2A30000\n\t.word 0x90A20001\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A5398:\n\t.word 0x00691821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A53AC:\n\t.word 0xA103FFFF\n\t.word 0x90A20002\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A53D0:\n\t.word 0x00661821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A53E4:\n\t.word 0xA1030000\n\t.L801A53E8:\n\t.word 0x25080004\n\t.word 0x26B50004\n\t.word 0x2694FFFF\n\t.word 0x1E80FFA7\n\t.word 0x26520002\n\t.L801A53FC:\n\t.word 0x3C02801C\n\t.word 0x8C44742C\n\t.word 0x3C02801C\n\t.word 0x8C437418\n\t.word 0x8FAD0024\n\t.word 0xAFA00018\n\t.word 0x8C9300BC\n\t.word 0xAFA0002C\n\t.word 0x85A20000\n\t.word 0x8C630074\n\t.word 0x26720010\n\t.word 0x26710040\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0xAE230004\n\t.word 0x8C8400BC\n\t.word 0x266E0030\n\t.word 0x0C0692D6\n\t.word 0xAFAE0020\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x8FA4001C\n\t.word 0x0C02EF92\n\t.word 0x3C10801C\n\t.word 0x3C04801C\n\t.word 0x248475BC\n\t.word 0x8FAD001C\n\t.word 0x8E067410\n\t.word 0x25A50040\n\t.word 0x0C00FF09\n\t.word 0x24C600E0\n\t.word 0x8E057410\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x8E620030\n\t.word 0x8FAE0020\n\t.word 0x9224001C\n\t.word 0x9225001D\n\t.word 0x9226001E\n\t.word 0x8DDE0004\n\t.word 0x24420010\n\t.word 0xAFA20028\n\t.word 0x8FCD0000\n\t.word 0x0C010229\n\t.word 0xAFAD0030\n\t.word 0x8FAE0030\n\t.word 0x00000000\n\t.word 0x19C0004F\n\t.word 0x27DE0004\n\t.L801A54C4:\n\t.word 0x8FAD0020\n\t.word 0x8FC20000\n\t.word 0x8DA30004\n\t.word 0x8FAE002C\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E230020\n\t.word 0x01C21004\n\t.word 0x00621824\n\t.word 0x1060003D\n\t.word 0x27DE0004\n\t.word 0x8E220004\n\t.word 0x00009821\n\t.word 0xAFA20014\n\t.word 0x84970000\n\t.word 0x24820002\n\t.word 0x1AE00017\n\t.word 0xAFA20010\n\t.word 0x26730001\n\t.L801A5514:\n\t.word 0x8FA20010\n\t.word 0x8FAD0028\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01A21021\n\t.word 0x24500010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x27A40010\n\t.word 0x0C02ECDA\n\t.word 0x27A50014\n\t.word 0x0277102A\n\t.word 0x1440FFED\n\t.word 0x26730001\n\t.word 0x2673FFFF\n\t.L801A5568:\n\t.word 0x2402FFFC\n\t.word 0x8FA60018\n\t.word 0x8FA30010\n\t.word 0x00C07021\n\t.word 0x25CE0001\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAFAE0018\n\t.word 0xAFA30010\n\t.word 0x94640000\n\t.word 0x24620002\n\t.word 0xAFA20010\n\t.word 0xA6240008\n\t.word 0x94640002\n\t.word 0x24620004\n\t.word 0xAFA20010\n\t.word 0xA624000A\n\t.word 0x94640004\n\t.word 0x24620006\n\t.word 0xAFA20010\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0xA624000C\n\t.word 0x94640006\n\t.word 0x2463000C\n\t.word 0xAE230000\n\t.word 0xA624000E\n\t.word 0x8C4400BC\n\t.word 0x8C4500C0\n\t.word 0x0C069598\n\t.word 0xAFA30010\n\t.L801A55E4:\n\t.word 0x8FAD002C\n\t.word 0x8FAE0030\n\t.word 0x25AD0001\n\t.word 0x01AE102A\n\t.word 0x1440FFB3\n\t.word 0xAFAD002C\n\t.L801A55FC:\n\t.word 0x2406001F\n\t.word 0x3C038010\n\t.word 0x3C10801C\n\t.word 0x8FA4001C\n\t.word 0x8E027418\n\t.word 0x8C71A5E8\n\t.word 0x8C47007C\n\t.word 0x0C02F018\n\t.word 0x26254064\n\t.word 0x8E037418\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8AC */

__asm__(".globl func_801A5660\nfunc_801A5660:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801C\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C427418\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A56DC:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A5780:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A5794:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A57A8:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5870:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A5888:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A58AC:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A5978:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A598C:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A59A0:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A59B4:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A5A58:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5A98:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A5ABC:\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A5B00(void) {
}

void func_801A5B08(void) {
}

void func_801A5B10(void) {
}

void func_801A5B18(void) {
}

void func_801A5B20(void) {
}

void func_801A5B28(void) {
}

typedef struct {
    u8 unk0[0x4C];
    u32 *unk4C;
} func_801A5B30_State;

extern func_801A5B30_State *D_801C7414__5b30 __asm__("D_801C7414");

void func_801A5B30(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801C7414__5b30->unk4C);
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

__asm__(".globl func_801A5B94\nfunc_801A5B94:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E05742C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x14400086\n\t.word 0x3C03801C\n\t.word 0x90A2001B\n\t.word 0x8C637420\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x8CB400B8\n\t.word 0x0C069266\n\t.word 0x00000000\n\t.word 0x8E03742C\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.word 0x9692000A\n\t.word 0x00000000\n\t.word 0x00122100\n\t.word 0x00922021\n\t.word 0x00042080\n\t.word 0x0C068599\n\t.word 0x24840020\n\t.word 0x00409821\n\t.word 0x8E03742C\n\t.word 0x2642FFFF\n\t.word 0xAC7300C0\n\t.word 0xA6600000\n\t.word 0xA6620002\n\t.word 0xA6600006\n\t.word 0x86820000\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAE620008\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAE62000C\n\t.word 0x86820004\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAE620010\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0xA660001C\n\t.word 0x9691002E\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x00912023\n\t.word 0x0C068599\n\t.word 0x00042080\n\t.word 0x8E03742C\n\t.word 0x1A200005\n\t.word 0xAC6200A0\n\t.L801A5C98:\n\t.word 0xA0400018\n\t.word 0x2631FFFF\n\t.word 0x1E20FFFD\n\t.word 0x2442001C\n\t.L801A5CA8:\n\t.word 0x3C10801C\n\t.word 0x8E02742C\n\t.word 0x00000000\n\t.word 0x8C5500BC\n\t.word 0x0C06911F\n\t.word 0x26A40030\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x00000000\n\t.word 0x8C4300FC\n\t.word 0x8C4200F8\n\t.word 0x00008821\n\t.word 0x00629021\n\t.word 0x26430004\n\t.word 0x2402FFFC\n\t.word 0xA6720004\n\t.word 0x00629024\n\t.word 0x0C068599\n\t.word 0x02402021\n\t.word 0x8E03742C\n\t.word 0x00402821\n\t.word 0x1A400007\n\t.word 0xAC6500C4\n\t.word 0x00B11021\n\t.L801A5D08:\n\t.word 0xAC400000\n\t.word 0x26310004\n\t.word 0x0232102A\n\t.word 0x1440FFFC\n\t.word 0x00B11021\n\t.L801A5D1C:\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x24510001\n\t.word 0x1A200005\n\t.word 0x26630020\n\t.L801A5D30:\n\t.word 0xAC600000\n\t.word 0x2631FFFF\n\t.word 0x1E20FFFD\n\t.word 0x24630044\n\t.L801A5D40:\n\t.word 0x96830008\n\t.word 0x24020005\n\t.word 0x14620009\n\t.word 0x3C02801C\n\t.word 0x96640004\n\t.word 0x0C068599\n\t.word 0x00042080\n\t.word 0x26A40010\n\t.word 0x00402821\n\t.word 0x0C069D40\n\t.word 0xAE650018\n\t.word 0x3C02801C\n\t.L801A5D70:\n\t.word 0x8C42742C\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x3C02801C\n\t.word 0x96640004\n\t.word 0x0C068599\n\t.word 0x000420C0\n\t.word 0x00402821\n\t.word 0x26A40010\n\t.word 0x0C069151\n\t.word 0xAE650014\n\t.word 0x0806976C\n\t.word 0x3C02801C\n\t.L801A5DAC:\n\t.word 0xAE600014\n\t.L801A5DB0:\n\t.word 0x8C42742C\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C637420\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A5DE0:\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E24742C\n\t.word 0x8E037410\n\t.word 0x8C8200B8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x8C8200BC\n\t.word 0x00000000\n\t.word 0xAC620080\n\t.word 0x8C8500C0\n\t.word 0x00000000\n\t.word 0xAC650084\n\t.word 0x8C8200C4\n\t.word 0x00000000\n\t.word 0xAC620088\n\t.word 0x8C8200A0\n\t.word 0x00A09821\n\t.word 0xAC62008C\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAC620048\n\t.word 0x8E62000C\n\t.word 0x00000000\n\t.word 0xAC62004C\n\t.word 0x8C8400BC\n\t.word 0x0C0692D6\n\t.word 0x00000000\n\t.word 0x8E027410\n\t.word 0x00000000\n\t.word 0x8C550080\n\t.word 0x0C02F108\n\t.word 0x26A40010\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x00000000\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1440003A\n\t.word 0x00000000\n\t.word 0x8E057410\n\t.word 0x00000000\n\t.word 0x8CB40090\n\t.word 0x8E23742C\n\t.word 0x96820008\n\t.word 0x00000000\n\t.word 0xACA20050\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xACA20054\n\t.word 0x84620098\n\t.word 0xACA0005C\n\t.word 0xACA20058\n\t.word 0x84720098\n\t.word 0x8CB30084\n\t.word 0x1240001E\n\t.word 0x3C02801C\n\t.word 0x96710004\n\t.word 0x8CA50088\n\t.word 0x1A200009\n\t.word 0x00001821\n\t.L801A5ED4:\n\t.word 0x80A20000\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24630001\n\t.L801A5EE8:\n\t.word 0x2631FFFF\n\t.word 0x1E20FFF9\n\t.word 0x24A50001\n\t.L801A5EF4:\n\t.word 0x26420001\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5F08:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5F20:\n\t.word 0x00009012\n\t.word 0x00000000\n\t.word 0x16400004\n\t.word 0x3C02801C\n\t.word 0x080697CF\n\t.word 0x24120001\n\t.L801A5F38:\n\t.word 0x24127FFF\n\t.L801A5F3C:\n\t.word 0x3C04801C\n\t.word 0x8C437410\n\t.word 0x8C82742C\n\t.word 0xAC720044\n\t.word 0xAC720040\n\t.word 0x84420096\n\t.word 0x0C06980B\n\t.word 0xAC6200F0\n\t.word 0x0C069E36\n\t.word 0x00000000\n\t.L801A5F64:\n\t.word 0x3C10801C\n\t.word 0x8E027410\n\t.word 0x00000000\n\t.word 0x8C550080\n\t.word 0x0C068B52\n\t.word 0x26B10010\n\t.word 0x8E057410\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x0C069FBC\n\t.word 0xAEA20044\n\t.word 0x0C069EF1\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A20000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x450 */

extern u8 *D_801C742C;
s32 func_801A5FE4(u8 *a) {
    u8 *p=D_801C742C; u8 *q;
    *(u8**)(p+0xB8)=a;
    q=*(u8**)(p+0xC0);
    *(u32*)(q+8)=*(s16*)a+(u32)a;
    *(u32*)(q+0xC)=*(s16*)(a+2)+(u32)a;
    *(u32*)(q+0x10)=*(s16*)(a+4)+(u32)a;
    return 0x4C;
}

extern char lbl_L801A61F0__t801B4614[] __asm__(".L801A61F0");
extern char lbl_L801A6960__t801B4614[] __asm__(".L801A6960");
extern char lbl_L801A6460__t801B4614[] __asm__(".L801A6460");
extern char lbl_L801A66EC__t801B4614[] __asm__(".L801A66EC");
void *const jtbl_801B4614__tbl[] __asm__("jtbl_801B4614") __attribute__((aligned(8))) = {
    &lbl_L801A61F0__t801B4614, &lbl_L801A61F0__t801B4614, &lbl_L801A61F0__t801B4614, &lbl_L801A61F0__t801B4614, &lbl_L801A6960__t801B4614, &lbl_L801A6460__t801B4614, &lbl_L801A61F0__t801B4614, &lbl_L801A66EC__t801B4614,
};
extern char lbl_L801A7928__t801B4634[] __asm__(".L801A7928");
extern char lbl_L801A79D4__t801B4634[] __asm__(".L801A79D4");
extern char lbl_L801A7ADC__t801B4634[] __asm__(".L801A7ADC");
extern char lbl_L801A7BBC__t801B4634[] __asm__(".L801A7BBC");
void *const jtbl_801B4634__tbl[] __asm__("jtbl_801B4634") __attribute__((aligned(8))) = {
    &lbl_L801A7928__t801B4634, &lbl_L801A79D4__t801B4634, &lbl_L801A7ADC__t801B4634, &lbl_L801A79D4__t801B4634, &lbl_L801A7BBC__t801B4634, &lbl_L801A7928__t801B4634, &lbl_L801A7928__t801B4634, &lbl_L801A7928__t801B4634,
};
extern char lbl_L801A7C70__t801B4654[] __asm__(".L801A7C70");
extern char lbl_L801A7D00__t801B4654[] __asm__(".L801A7D00");
extern char lbl_L801A7DA0__t801B4654[] __asm__(".L801A7DA0");
void *const jtbl_801B4654__tbl[] __asm__("jtbl_801B4654") __attribute__((aligned(8))) = {
    &lbl_L801A7C70__t801B4654, &lbl_L801A7D00__t801B4654, &lbl_L801A7C70__t801B4654, &lbl_L801A7D00__t801B4654, &lbl_L801A7DA0__t801B4654, &lbl_L801A7C70__t801B4654, &lbl_L801A7C70__t801B4654, &lbl_L801A7C70__t801B4654,
};
extern char lbl_L801ADC38__t801B4674[] __asm__(".L801ADC38");
extern char lbl_L801ADC28__t801B4674[] __asm__(".L801ADC28");
extern char lbl_L801ADBCC__t801B4674[] __asm__(".L801ADBCC");
extern char lbl_L801ADBC0__t801B4674[] __asm__(".L801ADBC0");
extern char lbl_L801ADB94__t801B4674[] __asm__(".L801ADB94");
void *const jtbl_801B4674__tbl[] __asm__("jtbl_801B4674") __attribute__((aligned(8))) = {
    &lbl_L801ADC38__t801B4674, &lbl_L801ADC28__t801B4674, &lbl_L801ADBCC__t801B4674, &lbl_L801ADBC0__t801B4674, &lbl_L801ADB94__t801B4674,
};
__asm__("\t.section .text\n\t.globl func_801A602C\n\tfunc_801A602C:\n\t.word 0x3C04801C\n\t.word 0x8C827410\n\t.word 0x27BDFFA8\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C480084\n\t.word 0x8C560088\n\t.word 0xAFA80024\n\t.word 0x8C4300F0\n\t.word 0xAFA00018\n\t.word 0xAC4300E4\n\t.word 0x8C420080\n\t.word 0x8D090018\n\t.word 0x24480030\n\t.word 0xAFA90028\n\t.word 0xAFA8002C\n\t.word 0x8D090004\n\t.word 0x8C420030\n\t.word 0x8D280000\n\t.word 0x25290004\n\t.word 0x24420010\n\t.word 0xAFA90014\n\t.word 0xAFA20010\n\t.word 0x19000233\n\t.word 0xAFA8001C\n\t.L801A60B0:\n\t.word 0x0000F021\n\t.word 0x8FA90014\n\t.word 0x8FA8002C\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0xAFA90014\n\t.word 0x8D020004\n\t.word 0x3C08801C\n\t.word 0x00438821\n\t.word 0x86290000\n\t.word 0x26310002\n\t.word 0x3C02801C\n\t.word 0x8D037410\n\t.word 0x8C427418\n\t.word 0xAFA90020\n\t.word 0x8C570074\n\t.word 0x19200029\n\t.word 0x247400F0\n\t.L801A60F8:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x1AA00014\n\t.word 0x02209021\n\t.word 0x26300004\n\t.word 0x02802021\n\t.L801A6140:\n\t.word 0x02E02821\n\t.word 0x26F70008\n\t.word 0x86420000\n\t.word 0x26520006\n\t.word 0xA6820000\n\t.word 0x8602FFFE\n\t.word 0x26B5FFFF\n\t.word 0xA6820002\n\t.word 0x86020000\n\t.word 0x3C08801C\n\t.word 0xA6820004\n\t.word 0x8D067410\n\t.word 0x26100006\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x1EA0FFF0\n\t.word 0x02802021\n\t.L801A6184:\n\t.word 0x8FA90020\n\t.word 0x27DE0001\n\t.word 0x03C9102A\n\t.word 0x1440FFD9\n\t.word 0x02408821\n\t.L801A6198:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x3C08801C\n\t.word 0x8D037410\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0xAC6200E8\n\t.word 0x86220000\n\t.word 0x8C640050\n\t.word 0xAC6200EC\n\t.word 0x2C820008\n\t.word 0x104001E5\n\t.word 0x2631000A\n\t.word 0x3C02801B\n\t.word 0x24424614\n\t.word 0x00041880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A61F0:\n\t.word 0x3C09801C\n\t.word 0x8D247410\n\t.word 0x00000000\n\t.word 0x8C880084\n\t.word 0x00000000\n\t.word 0xAFA80024\n\t.word 0x8C8300E4\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00439021\n\t.word 0x95020002\n\t.word 0x8C9500E8\n\t.word 0x24420001\n\t.word 0xAC8200E0\n\t.word 0x95130006\n\t.word 0x1AA00041\n\t.word 0x25100020\n\t.L801A6234:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C069A6E\n\t.word 0x02202021\n\t.word 0x0052102A\n\t.word 0x10400018\n\t.word 0x3C09801C\n\t.word 0x8D227410\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104001C2\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6288:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A629C:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069A9E\n\t.word 0x02C03021\n\t.word 0x080698C8\n\t.word 0x26100044\n\t.L801A62B4:\n\t.word 0x3C08801C\n\t.word 0x8D027410\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104001AA\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A62E8:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A6300:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069C4D\n\t.word 0x00003821\n\t.word 0x24090001\n\t.word 0x14490003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6320:\n\t.word 0x26730001\n\t.L801A6324:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310010\n\t.L801A6334:\n\t.word 0x3C08801C\n\t.word 0x8FA90024\n\t.word 0x8D037410\n\t.word 0xA5330006\n\t.word 0x8C6200E4\n\t.word 0x8C7500EC\n\t.word 0x00000000\n\t.word 0x1AA00180\n\t.word 0x00029080\n\t.L801A6358:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C069A83\n\t.word 0x02202021\n\t.word 0x0052102A\n\t.word 0x10400018\n\t.word 0x3C08801C\n\t.word 0x8D027410\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400179\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A63AC:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A63C0:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069B4B\n\t.word 0x02C03021\n\t.word 0x08069911\n\t.word 0x26100044\n\t.L801A63D8:\n\t.word 0x3C09801C\n\t.word 0x8D227410\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400161\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A640C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A6424:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069C4D\n\t.word 0x24070001\n\t.word 0x24080001\n\t.word 0x14480003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6444:\n\t.word 0x26730001\n\t.L801A6448:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310014\n\t.word 0x08069A55\n\t.word 0x00000000\n\t.L801A6460:\n\t.word 0x3C02801C\n\t.word 0x3C08801C\n\t.word 0x8D037410\n\t.word 0x8C42742C\n\t.word 0x8C690084\n\t.word 0x84520096\n\t.word 0xAFA90024\n\t.word 0x95220002\n\t.word 0x8C7500E8\n\t.word 0x24420001\n\t.word 0xAC6200E0\n\t.word 0x95330006\n\t.word 0x1AA00046\n\t.word 0x25300020\n\t.L801A6498:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x1440003B\n\t.word 0x00000000\n\t.word 0x8FA80028\n\t.word 0x00000000\n\t.word 0x85020002\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C09801C\n\t.word 0x8D227410\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400127\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A64F4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A650C:\n\t.word 0x02202821\n\t.word 0x0C069A9E\n\t.word 0x02C03021\n\t.word 0x08069963\n\t.word 0x26100044\n\t.L801A6520:\n\t.word 0x3C08801C\n\t.word 0x8D027410\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1040010F\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A6554:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A656C:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069C4D\n\t.word 0x00003821\n\t.word 0x24090001\n\t.word 0x14490003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A658C:\n\t.word 0x26730001\n\t.L801A6590:\n\t.word 0x26D60001\n\t.word 0x26310010\n\t.word 0x8FA80028\n\t.word 0x26B5FFFF\n\t.word 0x25080004\n\t.word 0x1EA0FFBC\n\t.word 0xAFA80028\n\t.L801A65AC:\n\t.word 0x3C09801C\n\t.word 0x8FA80024\n\t.word 0x8D227410\n\t.word 0xA5130006\n\t.word 0x8C5500EC\n\t.word 0x00000000\n\t.word 0x1AA00046\n\t.word 0x00000000\n\t.L801A65CC:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x1440003B\n\t.word 0x00000000\n\t.word 0x8FA90028\n\t.word 0x00000000\n\t.word 0x85220002\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C08801C\n\t.word 0x8D027410\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104000DA\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A6628:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A6640:\n\t.word 0x02202821\n\t.word 0x0C069B4B\n\t.word 0x02C03021\n\t.word 0x080699B0\n\t.word 0x26100044\n\t.L801A6654:\n\t.word 0x3C09801C\n\t.word 0x8D227410\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104000C2\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A6688:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A66A0:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069C4D\n\t.word 0x24070001\n\t.word 0x24080001\n\t.word 0x14480003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A66C0:\n\t.word 0x26730001\n\t.L801A66C4:\n\t.word 0x26D60001\n\t.word 0x26310014\n\t.word 0x8FA90028\n\t.word 0x26B5FFFF\n\t.word 0x25290004\n\t.word 0x1EA0FFBC\n\t.word 0xAFA90028\n\t.L801A66E0:\n\t.word 0x8FA80024\n\t.word 0x08069A58\n\t.word 0xA5130006\n\t.L801A66EC:\n\t.word 0x3C09801C\n\t.word 0x8D247410\n\t.word 0x00000000\n\t.word 0x8C880084\n\t.word 0x00000000\n\t.word 0xAFA80024\n\t.word 0x8C8300E4\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00439021\n\t.word 0x95020002\n\t.word 0x8C9500E8\n\t.word 0x24420001\n\t.word 0xAC8200E0\n\t.word 0x95130006\n\t.word 0x1AA00041\n\t.word 0x25100020\n\t.L801A6730:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C069A6E\n\t.word 0x02202021\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C09801C\n\t.word 0x8D227410\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400083\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6784:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A6798:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069A9E\n\t.word 0x02C03021\n\t.word 0x08069A07\n\t.word 0x26100044\n\t.L801A67B0:\n\t.word 0x3C08801C\n\t.word 0x8D027410\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1040006B\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A67E4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A67FC:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069C4D\n\t.word 0x00003821\n\t.word 0x24090001\n\t.word 0x14490003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A681C:\n\t.word 0x26730001\n\t.L801A6820:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310010\n\t.L801A6830:\n\t.word 0x3C08801C\n\t.word 0x8FA90024\n\t.word 0x8D037410\n\t.word 0xA5330006\n\t.word 0x8C6200E4\n\t.word 0x8C7500EC\n\t.word 0x00000000\n\t.word 0x1AA00041\n\t.word 0x00029080\n\t.L801A6854:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C069A83\n\t.word 0x02202021\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C08801C\n\t.word 0x8D027410\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1040003A\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A68A8:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A68BC:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069B4B\n\t.word 0x02C03021\n\t.word 0x08069A50\n\t.word 0x26100044\n\t.L801A68D4:\n\t.word 0x3C09801C\n\t.word 0x8D227410\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400022\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A6908:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A6920:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069C4D\n\t.word 0x24070001\n\t.word 0x24080001\n\t.word 0x14480003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6940:\n\t.word 0x26730001\n\t.L801A6944:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310014\n\t.L801A6954:\n\t.word 0x8FA90024\n\t.word 0x00000000\n\t.word 0xA5330006\n\t.L801A6960:\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FDCF\n\t.word 0xAFA80018\n\t.L801A6978:\n\t.word 0x8FA80024\n\t.word 0x00000000\n\t.word 0xA5130006\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000");

extern s16 *D_801C7418__69b8 __asm__("D_801C7418");

s32 func_801A69B8(u16 *arg0) {
    u8 *vtx = *(u8 **)((u8 *)D_801C7418__69b8 + 0x74);
    s32 v0;

    v0 = *(s16 *)(vtx + ((arg0[0] & 0xFFF) << 3) + 2);
    v0 += *(s16 *)(vtx + ((arg0[1] & 0xFFF) << 3) + 2);
    v0 += *(s16 *)(vtx + ((arg0[2] & 0xFFF) << 3) + 2);
    return v0;
}

extern s16 *D_801C7418__6a0c __asm__("D_801C7418");

s32 func_801A6A0C(u16 *arg0) {
    u8 *vtx = *(u8 **)((u8 *)D_801C7418__6a0c + 0x74);
    s32 v0;

    v0 = *(s16 *)(vtx + ((arg0[0] & 0xFFF) << 3) + 2);
    v0 += *(s16 *)(vtx + ((arg0[1] & 0xFFF) << 3) + 2);
    v0 += *(s16 *)(vtx + ((arg0[2] & 0xFFF) << 3) + 2);
    v0 += *(s16 *)(vtx + ((arg0[3] & 0xFFF) << 3) + 2);
    return v0;
}

__asm__(".globl func_801A6A78\nfunc_801A6A78:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E427410\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x8C510090\n\t.word 0x24020001\n\t.word 0xA2600026\n\t.word 0xAE700000\n\t.word 0xA0C20000\n\t.word 0x8E427410\n\t.word 0x00000000\n\t.word 0x8C420088\n\t.word 0x02602821\n\t.word 0x00C21823\n\t.word 0xA6630030\n\t.word 0x9222000C\n\t.word 0x02202021\n\t.word 0x0C069C18\n\t.word 0xA262002E\n\t.word 0x3C03801C\n\t.word 0x96020000\n\t.word 0x8C637418\n\t.word 0x8E457410\n\t.word 0x30420FFF\n\t.word 0x8C630074\n\t.word 0x000210C0\n\t.word 0x00623821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0xA4A200C0\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0xA4A200C2\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0xA4A200C4\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00623821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0xA4A200C8\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0xA4A200CA\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0xA4A200CC\n\t.word 0x96020004\n\t.word 0x3C065555\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00623821\n\t.word 0x94E20000\n\t.word 0x84A300C8\n\t.word 0x34C65556\n\t.word 0xA4A200D0\n\t.word 0x84A200C0\n\t.word 0x84A400D0\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00460018\n\t.word 0x94E30002\n\t.word 0x00000000\n\t.word 0xA4A300D2\n\t.word 0x94E30004\n\t.word 0x000217C3\n\t.word 0xA4A300D4\n\t.word 0x00004010\n\t.word 0x01021823\n\t.word 0x00031200\n\t.word 0xAE620004\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620010\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620018\n\t.word 0x84A200D0\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620020\n\t.word 0x84A200C2\n\t.word 0x84A300CA\n\t.word 0x84A400D2\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00460018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021823\n\t.word 0x00031200\n\t.word 0xAE620008\n\t.word 0x84A200C2\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620012\n\t.word 0x84A200CA\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA662001A\n\t.word 0x84A200D2\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620022\n\t.word 0x84A200C4\n\t.word 0x84A300CC\n\t.word 0x84A400D4\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00460018\n\t.word 0x000217C3\n\t.word 0x8E660004\n\t.word 0x00002021\n\t.word 0x00063203\n\t.word 0x00004010\n\t.word 0x01021823\n\t.word 0x00031200\n\t.word 0xAE62000C\n\t.word 0x84A200C4\n\t.word 0x8E67000C\n\t.word 0x00431023\n\t.word 0xA6620014\n\t.word 0x84A200CC\n\t.word 0x00073A03\n\t.word 0x00431023\n\t.word 0xA662001C\n\t.word 0x84A200D4\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C06887D\n\t.word 0xA6620024\n\t.word 0x8E437410\n\t.word 0xA6620032\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA6620036\n\t.word 0x8624002C\n\t.word 0x0C0685B5\n\t.word 0x00000000\n\t.word 0x9623002A\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6630034\n\t.word 0x96300030\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.L801A6CF0:\n\t.word 0x0C069C7A\n\t.word 0x02602021\n\t.word 0x2610FFFF\n\t.word 0x1E00FFFC\n\t.word 0x00000000\n\t.L801A6D04:\n\t.word 0x0C069CEA\n\t.word 0x02602021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2B4 */

__asm__(".globl func_801A6D2C\nfunc_801A6D2C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8E627410\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0x8C520090\n\t.word 0x24020001\n\t.word 0xA2220026\n\t.word 0xAE300000\n\t.word 0xA0C20000\n\t.word 0x8E627410\n\t.word 0x00000000\n\t.word 0x8C420088\n\t.word 0x02202821\n\t.word 0x00C23023\n\t.word 0xA6260030\n\t.word 0x9242000C\n\t.word 0x02402021\n\t.word 0x0C069C18\n\t.word 0xA222002E\n\t.word 0x3C03801C\n\t.word 0x96020000\n\t.word 0x8C637418\n\t.word 0x8E657410\n\t.word 0x30420FFF\n\t.word 0x8C630074\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A200C0\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200C2\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A200C4\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A200C8\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200CA\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A200CC\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A200D0\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200D2\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A200D4\n\t.word 0x96020006\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x84A300C8\n\t.word 0xA4A200D8\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200DA\n\t.word 0x84A200C0\n\t.word 0x84A400D0\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x84A300D8\n\t.word 0x94C40004\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xA4A400DC\n\t.word 0x24420003\n\t.L801A6E98:\n\t.word 0x00023083\n\t.word 0x00061200\n\t.word 0xAE220004\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220010\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220018\n\t.word 0x84A200D0\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220020\n\t.word 0x84A200D8\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220028\n\t.word 0x84A200C2\n\t.word 0x84A300CA\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x84A300D2\n\t.word 0x84A400DA\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x04410003\n\t.word 0x00023083\n\t.word 0x24420003\n\t.word 0x00023083\n\t.L801A6F14:\n\t.word 0x00061200\n\t.word 0xAE220008\n\t.word 0x84A200C2\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220012\n\t.word 0x84A200CA\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA622001A\n\t.word 0x84A200D2\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220022\n\t.word 0x84A200DA\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA622002A\n\t.word 0x84A200C4\n\t.word 0x84A300CC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x84A300D4\n\t.word 0x84A400DC\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A6F88:\n\t.word 0x00023083\n\t.word 0x00061200\n\t.word 0xAE22000C\n\t.word 0x84A200C4\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220014\n\t.word 0x84A200CC\n\t.word 0x00002021\n\t.word 0x00461023\n\t.word 0xA622001C\n\t.word 0x84A200D4\n\t.word 0x8E27000C\n\t.word 0x00461023\n\t.word 0xA6220024\n\t.word 0x84A200DC\n\t.word 0x00073A03\n\t.word 0x00461023\n\t.word 0x8E260004\n\t.word 0x00802821\n\t.word 0xA622002C\n\t.word 0x0C06887D\n\t.word 0x00063203\n\t.word 0x8E637410\n\t.word 0xA6220032\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA6220036\n\t.word 0x8644002C\n\t.word 0x0C0685B5\n\t.word 0x00000000\n\t.word 0x9643002A\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230034\n\t.word 0x96500030\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.L801A7024:\n\t.word 0x0C069C7A\n\t.word 0x02202021\n\t.word 0x2610FFFF\n\t.word 0x1E00FFFC\n\t.word 0x00000000\n\t.L801A7038:\n\t.word 0x0C069CEA\n\t.word 0x02202021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

typedef struct {
    u16 unk00[9];
    u16 unk12;
    s16 unk14;
    u16 unk16;
    s16 unk18;
    u16 unk1A;
    s16 unk1C;
    u16 unk1E;
    s16 unk20;
    u16 unk22;
    s16 unk24;
    u16 unk26;
    s16 unk28;
} struct_801A6950_0;
typedef struct {
    u16 unk00[11];
    s16 unk16;
    u16 unk18[3];
    s16 unk1E;
    u16 unk20[14];
    s16 unk3C;
    s16 unk3E;
    s16 unk40;
    s16 unk42;
} struct_801A6950_1;

void func_801A7060(struct_801A6950_0 *arg0, struct_801A6950_1 *arg1) {
    extern s32 func_801A16D4(s32);

    arg1->unk3C = arg0->unk12 + func_801A16D4(arg0->unk14);
    arg1->unk3E = arg0->unk16 + func_801A16D4(arg0->unk18);
    arg1->unk16 = arg0->unk1A + func_801A16D4(arg0->unk1C);
    arg1->unk1E = arg0->unk1E + func_801A16D4(arg0->unk20);
    arg1->unk40 = arg0->unk22 + func_801A16D4(arg0->unk24);
    arg1->unk42 = arg0->unk26 + func_801A16D4(arg0->unk28);
}

s32 func_801A7134(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A6A78(void);
    void func_801A6D2C(s32);
    void func_801A71E8(s32);
    u8 *base = D_801C7410;
    u8 *p = *(u8 **)(base + 0x90);
    s32 result = 0;
    s32 v;
    s32 n;

    if (*(u16 *)(p + 0x2E) != 0) {
        v = *(s32 *)(base + 0x44) - 1;
        *(s32 *)(base + 0x44) = v;
        if (v <= 0) {
            result = 1;
            *(s32 *)(base + 0x44) = *(s32 *)(base + 0x40);
            if (arg3 == 0) {
                func_801A6A78();
            } else {
                func_801A6D2C(arg0);
            }
            n = *(u16 *)(p + 0x30);
            while ((s32)n > 0) {
                func_801A71E8(arg0);
                n--;
            }
        }
    }
    return result;
}

__asm__(".globl func_801A71E8\nfunc_801A71E8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E457410\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA30084\n\t.word 0x00000000\n\t.word 0x9466001C\n\t.word 0x8CB00090\n\t.word 0x24C20001\n\t.word 0xA462001C\n\t.word 0x9602002E\n\t.word 0x00000000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7234:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A724C:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x8CA3008C\n\t.word 0x00021080\n\t.word 0x00438821\n\t.word 0x24020001\n\t.word 0xA2220018\n\t.word 0x92020032\n\t.word 0x00000000\n\t.word 0xA2220019\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0xAE220000\n\t.word 0x8C820008\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C82000C\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x86040036\n\t.word 0x0C0685B5\n\t.word 0x00000000\n\t.word 0x96030034\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA623000C\n\t.word 0x8604003A\n\t.word 0x0C0685B5\n\t.word 0x00000000\n\t.word 0x96030038\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA623000E\n\t.word 0x8604003E\n\t.word 0x0C0685B5\n\t.word 0x00000000\n\t.word 0x9603003C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230010\n\t.word 0x86040042\n\t.word 0x0C0685B5\n\t.word 0x00000000\n\t.word 0x96030040\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230012\n\t.word 0x86040046\n\t.word 0x0C0685B5\n\t.word 0x00000000\n\t.word 0x96030044\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230014\n\t.word 0x8604004A\n\t.word 0x0C0685B5\n\t.word 0x00000000\n\t.word 0x96030048\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230016\n\t.word 0x96030008\n\t.word 0x24020006\n\t.word 0x1462000E\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x8E260000\n\t.word 0x8E270008\n\t.word 0x00063203\n\t.word 0x0C06887D\n\t.word 0x00073A03\n\t.word 0x8E437410\n\t.word 0x00000000\n\t.word 0x8C6300FC\n\t.word 0x00021100\n\t.word 0xAE220008\n\t.word 0x00031A00\n\t.word 0xAE230000\n\t.L801A738C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

__asm__(".globl func_801A73A8\nfunc_801A73A8:\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C500090\n\t.word 0x00000000\n\t.word 0x8611000E\n\t.word 0x8C530084\n\t.word 0x12200041\n\t.word 0x00809021\n\t.word 0x0C0685CB\n\t.word 0x24040100\n\t.word 0x86030010\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x1460003A\n\t.word 0x00000000\n\t.word 0x0C06848F\n\t.word 0x02202021\n\t.word 0x00403821\n\t.word 0x8CE300B8\n\t.word 0x00000000\n\t.word 0x94660002\n\t.word 0x94620000\n\t.word 0x24C40001\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A742C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7444:\n\t.word 0x00003010\n\t.word 0x24050001\n\t.word 0xA4650008\n\t.word 0xA4640002\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xA4450010\n\t.word 0x24450010\n\t.word 0xA4A00002\n\t.word 0x8E630010\n\t.word 0x00000000\n\t.word 0xACA30004\n\t.word 0x8E430004\n\t.word 0x00000000\n\t.word 0xACA30014\n\t.word 0x8E430008\n\t.word 0x2406000C\n\t.word 0xACA30018\n\t.word 0x8E43000C\n\t.word 0x2442003C\n\t.word 0xACA3001C\n\t.L801A74A0:\n\t.word 0xAC400000\n\t.word 0x24C6FFFC\n\t.word 0x04C1FFFD\n\t.word 0x2442FFFC\n\t.word 0x94E20092\n\t.word 0x3C0402FF\n\t.word 0xA4A20040\n\t.word 0x94E2009A\n\t.word 0x3484FFFF\n\t.word 0xA4A20048\n\t.word 0x8CE300CC\n\t.word 0x24020001\n\t.word 0xACA0003C\n\t.word 0xA0A20037\n\t.word 0x00641824\n\t.word 0xACA30038\n\t.L801A74E0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A7500\nfunc_801A7500:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0xAFB60040\n\t.word 0x00A0B021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0x0C02F108\n\t.word 0xAFB1002C\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x24061000\n\t.word 0x3C07801C\n\t.word 0x0C068896\n\t.word 0x24E77F7C\n\t.word 0x3C06801C\n\t.word 0x8CC27410\n\t.word 0x00000000\n\t.word 0x944300F0\n\t.word 0x944400F4\n\t.word 0x944500F8\n\t.word 0xA44300D0\n\t.word 0xA44400D2\n\t.word 0xA44500D4\n\t.word 0x8E100004\n\t.word 0xAFA0001C\n\t.word 0xAFB00010\n\t.word 0x8E080004\n\t.word 0x8E020000\n\t.word 0x8D090000\n\t.word 0x25080004\n\t.word 0x24420010\n\t.word 0xAFA80020\n\t.word 0xAFA20014\n\t.word 0x192000C1\n\t.word 0xAFA90018\n\t.word 0x00C0F021\n\t.word 0x3C085555\n\t.word 0x35085556\n\t.word 0xAFA80024\n\t.L801A75B4:\n\t.word 0x8FA90020\n\t.word 0x8FA80010\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0xAFA90020\n\t.word 0x8D020004\n\t.word 0x0000A821\n\t.word 0x00438821\n\t.word 0x86370000\n\t.word 0x26310002\n\t.word 0x3C02801C\n\t.word 0x8FC37410\n\t.word 0x8C427418\n\t.word 0x00000000\n\t.word 0x8C540074\n\t.word 0x1AE00027\n\t.word 0x247300F0\n\t.L801A75F8:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90014\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86320000\n\t.word 0x26310002\n\t.word 0x1A400013\n\t.word 0x02208021\n\t.word 0x26310004\n\t.word 0x02602021\n\t.L801A7640:\n\t.word 0x02802821\n\t.word 0x86020000\n\t.word 0x26940008\n\t.word 0xA6620000\n\t.word 0x8622FFFE\n\t.word 0x26100006\n\t.word 0xA6620002\n\t.word 0x86220000\n\t.word 0x2652FFFF\n\t.word 0xA6620004\n\t.word 0x8FC67410\n\t.word 0x26310006\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x1E40FFF1\n\t.word 0x02602021\n\t.L801A7680:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFDB\n\t.word 0x02008821\n\t.L801A7690:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x8FC37410\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0xAC6200E8\n\t.word 0x86220000\n\t.word 0x2631000A\n\t.word 0x02209821\n\t.word 0x0C009B3C\n\t.word 0xAC6200EC\n\t.word 0x3C02801C\n\t.word 0x8FC37410\n\t.word 0x8C427418\n\t.word 0x8C6300E8\n\t.word 0x8C540074\n\t.word 0x18600030\n\t.word 0x00000000\n\t.word 0x26310004\n\t.L801A76E0:\n\t.word 0x96620000\n\t.word 0x96230000\n\t.word 0x8FA80024\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x86120000\n\t.word 0x9622FFFE\n\t.word 0x86070004\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x86040000\n\t.word 0x86050004\n\t.word 0x00748021\n\t.word 0x86020000\n\t.word 0x02449021\n\t.word 0x02429021\n\t.word 0x02480018\n\t.word 0x86020004\n\t.word 0x00001810\n\t.word 0x00E53821\n\t.word 0x00E23821\n\t.word 0x00E80018\n\t.word 0x8FC27410\n\t.word 0x001237C3\n\t.word 0x844400D0\n\t.word 0x844500D4\n\t.word 0x00663023\n\t.word 0x00073FC3\n\t.word 0x00005010\n\t.word 0x0C06887D\n\t.word 0x01473823\n\t.word 0x8FC37410\n\t.word 0x26310010\n\t.word 0xA6C20000\n\t.word 0x946200FC\n\t.word 0x26730010\n\t.word 0xA6C20002\n\t.word 0x8C6200E8\n\t.word 0x26D60004\n\t.word 0x2442FFFF\n\t.word 0x1C40FFD3\n\t.word 0xAC6200E8\n\t.L801A7798:\n\t.word 0x8FC27410\n\t.word 0x00000000\n\t.word 0x8C4200EC\n\t.word 0x00000000\n\t.word 0x18400038\n\t.word 0x00000000\n\t.word 0x26710006\n\t.L801A77B4:\n\t.word 0x96620000\n\t.word 0x9623FFFE\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x86120000\n\t.word 0x9622FFFC\n\t.word 0x86070004\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x86050000\n\t.word 0x86060004\n\t.word 0x00748021\n\t.word 0x96220000\n\t.word 0x86030000\n\t.word 0x86040004\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x02459021\n\t.word 0x00E63821\n\t.word 0x02439021\n\t.word 0x00E43821\n\t.word 0x86020000\n\t.word 0x86030004\n\t.word 0x02429021\n\t.word 0x00E33821\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420003\n\t.L801A7838:\n\t.word 0x00029083\n\t.word 0x04E10002\n\t.word 0x00E01821\n\t.word 0x24E30003\n\t.L801A7848:\n\t.word 0x8FC27410\n\t.word 0x02403021\n\t.word 0x844400D0\n\t.word 0x844500D4\n\t.word 0x0C06887D\n\t.word 0x00033883\n\t.word 0x8FC37410\n\t.word 0x26310014\n\t.word 0xA6C20000\n\t.word 0x946200FC\n\t.word 0x26730014\n\t.word 0xA6C20002\n\t.word 0x8C6200EC\n\t.word 0x26D60004\n\t.word 0x2442FFFF\n\t.word 0x1C40FFCB\n\t.word 0xAC6200EC\n\t.L801A788C:\n\t.word 0x8FA8001C\n\t.word 0x8FA90018\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF45\n\t.word 0xAFA8001C\n\t.L801A78A4:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D8 */

__asm__("\t.section .text\n\t.globl func_801A78D8\n\tfunc_801A78D8:\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x00000000\n\t.word 0x8C4900C0\n\t.word 0x8C4200B8\n\t.word 0x25270020\n\t.word 0x95230002\n\t.word 0x94440008\n\t.word 0x00000000\n\t.word 0x2C820008\n\t.word 0x104000AE\n\t.word 0x24680001\n\t.word 0x3C02801B\n\t.word 0x24424634\n\t.word 0x00041880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A7928:\n\t.word 0x190000A4\n\t.word 0x24E50030\n\t.word 0x3C0A801C\n\t.word 0x2406FFFF\n\t.L801A7938:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x1060001E\n\t.word 0x00000000\n\t.word 0x94A2FFE6\n\t.word 0x94A3FFEE\n\t.word 0x94A40004\n\t.word 0x00431021\n\t.word 0xA4A2FFE6\n\t.word 0x00021400\n\t.word 0x8CA3FFD8\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x94A20002\n\t.word 0xACA3FFD8\n\t.word 0x90A3FFFE\n\t.word 0x00441021\n\t.word 0xA4A20002\n\t.word 0x2462FFFF\n\t.word 0x00031E00\n\t.word 0x1C60000C\n\t.word 0xA0A2FFFE\n\t.word 0xACE00000\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA5220006\n\t.word 0x8D427410\n\t.word 0x94A30000\n\t.word 0x8C420088\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA0660000\n\t.L801A79BC:\n\t.word 0x24A50044\n\t.word 0x2508FFFF\n\t.word 0x1D00FFDC\n\t.word 0x24E70044\n\t.word 0x08069EEF\n\t.word 0x00000000\n\t.L801A79D4:\n\t.word 0x19000079\n\t.word 0x00000000\n\t.word 0x24E60030\n\t.L801A79E0:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x10600036\n\t.word 0x00000000\n\t.word 0x94C2000C\n\t.word 0x94C3000E\n\t.word 0x8CC4FFD4\n\t.word 0x94C50012\n\t.word 0x00431021\n\t.word 0xA4C2000C\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x94C30010\n\t.word 0x00822021\n\t.word 0xACC4FFD4\n\t.word 0x8CC4FFDC\n\t.word 0x94C2FFE6\n\t.word 0x00651821\n\t.word 0xA4C30010\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00832021\n\t.word 0x94C5FFEE\n\t.word 0x8CC3FFD8\n\t.word 0xACC4FFDC\n\t.word 0x00451021\n\t.word 0xA4C2FFE6\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x18600007\n\t.word 0xACC3FFD8\n\t.word 0xA4C0FFEE\n\t.word 0xA4C0FFE6\n\t.word 0xA4C0000E\n\t.word 0xA4C0000C\n\t.word 0xA4C00012\n\t.word 0xA4C00010\n\t.L801A7A78:\n\t.word 0x90C3FFFE\n\t.word 0x00000000\n\t.word 0x2462FFFF\n\t.word 0x00031E00\n\t.word 0x1C60000E\n\t.word 0xA0C2FFFE\n\t.word 0xACE00000\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA5220006\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x94C30000\n\t.word 0x8C420088\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0xA0620000\n\t.L801A7AC4:\n\t.word 0x24C60044\n\t.word 0x2508FFFF\n\t.word 0x1D00FFC4\n\t.word 0x24E70044\n\t.word 0x08069EEF\n\t.word 0x00000000\n\t.L801A7ADC:\n\t.word 0x19000037\n\t.word 0x00000000\n\t.word 0x3C0B801C\n\t.word 0x240AFFFF\n\t.word 0x24E60030\n\t.L801A7AF0:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x1060002C\n\t.word 0x00000000\n\t.word 0x94C2000C\n\t.word 0x94C3000E\n\t.word 0x94C4FFE6\n\t.word 0x94C5FFEE\n\t.word 0x00431021\n\t.word 0xA4C2000C\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00852021\n\t.word 0xA4C4FFE6\n\t.word 0x00042400\n\t.word 0x8CC3FFD4\n\t.word 0x94C50012\n\t.word 0x00621821\n\t.word 0x8CC2FFD8\n\t.word 0x00042303\n\t.word 0xACC3FFD4\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C30010\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0xACC2FFD8\n\t.word 0x8CC2FFDC\n\t.word 0x90C4FFFE\n\t.word 0x00431021\n\t.word 0xACC2FFDC\n\t.word 0x2482FFFF\n\t.word 0x00042600\n\t.word 0x1C80000C\n\t.word 0xA0C2FFFE\n\t.word 0xACE00000\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA5220006\n\t.word 0x8D627410\n\t.word 0x94C30000\n\t.word 0x8C420088\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA06A0000\n\t.L801A7BAC:\n\t.word 0x24C60044\n\t.word 0x2508FFFF\n\t.word 0x1D00FFCE\n\t.word 0x24E70044\n\t.L801A7BBC:\n\t.word 0x03E00008\n\t.word 0x00000000");

__asm__("\t.section .text\n\t.globl func_801A7BC4\n\tfunc_801A7BC4:\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C55008C\n\t.word 0x8C420090\n\t.word 0x3C03801C\n\t.word 0xAFA20010\n\t.word 0x8FA80010\n\t.word 0x8C627418\n\t.word 0x951E002E\n\t.word 0x8C5600D8\n\t.word 0x1BC000A5\n\t.word 0x3C02801C\n\t.word 0x26B20008\n\t.word 0x26D70008\n\t.L801A7C28:\n\t.word 0x82420010\n\t.word 0x00000000\n\t.word 0x1040009A\n\t.word 0x00000000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x95030008\n\t.word 0x00000000\n\t.word 0x2C620008\n\t.word 0x10400054\n\t.word 0x00031080\n\t.word 0x3C08801B\n\t.word 0x25084654\n\t.word 0x00481021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A7C70:\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA2420011\n\t.word 0x00021600\n\t.word 0x04400025\n\t.word 0x00000000\n\t.word 0x96420004\n\t.word 0x96430006\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420004\n\t.word 0x00021400\n\t.word 0x8EA30000\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xAEA30000\n\t.word 0x96420008\n\t.word 0x9643000A\n\t.word 0x8E44FFFC\n\t.word 0x9645000E\n\t.word 0x00431021\n\t.word 0xA6420008\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00822021\n\t.word 0x9643000C\n\t.word 0x8E420000\n\t.word 0xAE44FFFC\n\t.word 0x00651821\n\t.word 0xA643000C\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x08069F68\n\t.word 0xAE420000\n\t.L801A7D00:\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA2420011\n\t.word 0x00021600\n\t.word 0x04410003\n\t.word 0x00000000\n\t.L801A7D1C:\n\t.word 0x08069FA7\n\t.word 0xA2400010\n\t.L801A7D24:\n\t.word 0x96420004\n\t.word 0x96430006\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420004\n\t.word 0x00021400\n\t.word 0x8EA30000\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xAEA30000\n\t.word 0x9642000C\n\t.word 0x9643000E\n\t.word 0x8E440000\n\t.word 0x9645000A\n\t.word 0x00431021\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00822021\n\t.word 0x96430008\n\t.word 0x8E42FFFC\n\t.word 0xAE440000\n\t.word 0x00651821\n\t.word 0xA6430008\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x18400003\n\t.word 0xAE42FFFC\n\t.word 0xA640000A\n\t.word 0xA6400008\n\t.L801A7DA0:\n\t.word 0x34020002\n\t.word 0xA2C20003\n\t.word 0x3C02801C\n\t.word 0x8C547410\n\t.word 0x82420011\n\t.word 0x8E93004C\n\t.word 0x00021080\n\t.word 0x02629821\n\t.word 0x8E710000\n\t.word 0x3C026A00\n\t.word 0x02221025\n\t.word 0xAEE2FFFC\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x95030008\n\t.word 0x24020006\n\t.word 0x14620016\n\t.word 0x269300F0\n\t.word 0x8E420000\n\t.word 0x8EB00000\n\t.word 0x00028903\n\t.word 0x02202021\n\t.word 0x0C00FB59\n\t.word 0x00108203\n\t.word 0x02020018\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA68200F0\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6620004\n\t.word 0x8E42FFFC\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0x08069F9B\n\t.word 0xA6620002\n\t.L801A7E3C:\n\t.word 0x8EA20000\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA68200F0\n\t.word 0x8E42FFFC\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6620002\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6620004\n\t.L801A7E6C:\n\t.word 0x02602021\n\t.word 0x02E02821\n\t.word 0x3C02801C\n\t.word 0x8C467410\n\t.word 0x26F7000C\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x00022083\n\t.word 0x0C0696CC\n\t.word 0x02C02821\n\t.word 0x26D6000C\n\t.L801A7E9C:\n\t.word 0x2652001C\n\t.word 0x27DEFFFF\n\t.word 0x1FC0FF60\n\t.word 0x26B5001C\n\t.word 0x3C02801C\n\t.L801A7EB0:\n\t.word 0x8C427418\n\t.word 0x00000000\n\t.word 0xAC5600D8\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000");

void func_801A7EF0(void) {
    extern void func_800BB368(s16 **, s32 *);
    extern void func_801A80E4(u16);
    extern void func_801A840C(void);
    extern s32 func_801A885C(s32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void SetFarColor(s16, s16, s16);
    extern u8 *D_801C7410;
    extern u8 * const volatile D_801C742C__cv __asm__("D_801C742C");
    s16 *sp10;
    s32 sp14;
    u32 sp18;
    s32 temp_v1;
    s32 *var_s4;
    s32 temp_s0;
    s32 temp_s7;
    s32 var_s1;
    s32 var_s5;
    s32 var_s6;
    s32 temp_s3;
    u16 temp_a0_2;
    u8 *a3;
    u8 *s2;
    u8 *v0;
    u8 *b;
    s32 mask;
    s32 n;
    s32 aligned;

    var_s6 = *(s32 *)(*(u8 **)(D_801C7410 + 0x84) + 0x14);
    v0 = *(u8 **)(D_801C7410 + 0x80);
    var_s5 = 0;
    *(s32 *)(D_801C7410 + 0x60) = 0;
    a3 = v0 + 0x30;
    s2 = v0 + 0x40;
    sp18 = (u32)a3;
    var_s4 = *(s32 **)(a3 + 4);
    n = *var_s4;
    var_s4++;
    temp_s7 = *(s32 *)(v0 + 0x30) + 0x10;
    SetFarColor(*(u8 *)(s2 + 0x1C), *(u8 *)(s2 + 0x1D), *(u8 *)(s2 + 0x1E));
    if (n > 0) {
        do {
            a3 = (u8 *)sp18;
            sp10 = (s16 *)(*(u8 **)(a3 + 4) + *var_s4);
            var_s4++;
            mask = 1 << var_s5;
            if (*(s32 *)(s2 + 0x20) & mask) {
                sp14 = *(s32 *)(s2 + 4);
                var_s1 = 0;
                temp_s3 = *sp10;
                sp10++;
                if (temp_s3 > 0) {
                    do {
                        var_s1++;
                        temp_v1 = *sp10;
                        sp10++;
                        temp_s0 = temp_s7 + temp_v1 * 0x30 + 0x10;
                        SetRotMatrix((void *)temp_s0);
                        SetTransMatrix((void *)temp_s0);
                        func_800BB368(&sp10, &sp14);
                    } while (var_s1 < temp_s3);
                }
                aligned = (s32)sp10 + 3;
                aligned &= ~3;
                sp10 = (s16 *)aligned;
                temp_a0_2 = *(u16 *)aligned;
                sp10 = (s16 *)(aligned + 2);
                *(u16 *)(s2 + 8) = temp_a0_2;
                temp_a0_2 = *(u16 *)(aligned + 2);
                sp10 = (s16 *)(aligned + 4);
                *(u16 *)(s2 + 0xA) = temp_a0_2;
                temp_a0_2 = *(u16 *)(aligned + 4);
                sp10 = (s16 *)(aligned + 6);
                *(u16 *)(s2 + 0xC) = temp_a0_2;
                temp_a0_2 = *(u16 *)(aligned + 6);
                b = D_801C742C__cv;
                aligned += 12;
                sp10 = (s16 *)aligned;
                *(u8 **)(s2) = (u8 *)aligned;
                *(u16 *)(s2 + 0xE) = temp_a0_2;
                if (*(s8 *)(b + 0xE1)) {
                    var_s6 = func_801A885C(var_s6);
                } else {
                    func_801A80E4(temp_a0_2);
                }
                func_801A840C();
            }
            var_s5++;
        } while (var_s5 < n);
    }
}

__asm__(".globl func_801A80E4\nfunc_801A80E4:\n\t.word 0x3C02801C\n\t.word 0x8C437410\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C770088\n\t.word 0x8C630080\n\t.word 0x8C53007C\n\t.word 0x247E0040\n\t.word 0x8C750040\n\t.word 0x97D40008\n\t.word 0x8FD60004\n\t.word 0x1A800048\n\t.word 0x00000000\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A814C:\n\t.word 0x82E20000\n\t.word 0x00000000\n\t.word 0x1440003D\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x9642FFF8\n\t.word 0x94710004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x94C20004\n\t.word 0x8C660000\n\t.word 0x02228821\n\t.word 0xAE06000A\n\t.word 0x94620004\n\t.word 0x8E050002\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020007\n\t.word 0xA2620003\n\t.word 0x3C0300FF\n\t.word 0x8FC2001C\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022400\n\t.word 0x01221025\n\t.word 0x3C035555\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x34635556\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x02230018\n\t.word 0xA6020006\n\t.word 0x9642FFFC\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420004\n\t.word 0x02602821\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x26730020\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0x001117C3\n\t.word 0x00005010\n\t.word 0x01428823\n\t.word 0x0C0696CC\n\t.word 0x00112103\n\t.L801A824C:\n\t.word 0x26520010\n\t.word 0x26B50010\n\t.word 0x2694FFFF\n\t.word 0x1E80FFBC\n\t.word 0x26F70001\n\t.L801A8260:\n\t.word 0x97D4000A\n\t.word 0x00000000\n\t.word 0x1A800056\n\t.word 0x3C02801C\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A8278:\n\t.word 0x82E20000\n\t.word 0x00000000\n\t.word 0x1440004A\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x94710004\n\t.word 0x9642FFF8\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E050002\n\t.word 0x94680004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93821\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0xAE02000A\n\t.word 0x9642FFFC\n\t.word 0x8E06000A\n\t.word 0x94E70004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x02288821\n\t.word 0xAE020012\n\t.word 0x94620004\n\t.word 0x02278821\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020009\n\t.word 0xA2620003\n\t.word 0x3C0300FF\n\t.word 0x8FC2001C\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022C00\n\t.word 0x01221025\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0xA6020006\n\t.word 0x96420006\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0xA6020016\n\t.word 0x96420004\n\t.word 0x00000000\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x02202021\n\t.word 0x06210002\n\t.word 0xA6020000\n\t.word 0x26240003\n\t.L801A8398:\n\t.word 0x00042182\n\t.word 0x0C0696CC\n\t.word 0x02602821\n\t.word 0x26100028\n\t.word 0x26730028\n\t.L801A83AC:\n\t.word 0x26520014\n\t.word 0x26B50014\n\t.word 0x2694FFFF\n\t.word 0x1E80FFAF\n\t.word 0x26F70001\n\t.word 0x3C02801C\n\t.L801A83C4:\n\t.word 0x3C03801C\n\t.word 0x8C427418\n\t.word 0x8C637410\n\t.word 0xAC53007C\n\t.word 0xAC770088\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

__asm__(".globl func_801A840C\nfunc_801A840C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB10024\n\t.word 0x3C11801C\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x8E237410\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8C5E007C\n\t.word 0x8C700084\n\t.word 0x0C068B52\n\t.word 0x00000000\n\t.word 0x96020002\n\t.word 0x26080020\n\t.word 0xAFA8001C\n\t.word 0x24420001\n\t.word 0x184000EB\n\t.word 0xAFA20010\n\t.word 0x2613004E\n\t.word 0x27D6000E\n\t.L801A8478:\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x8D150000\n\t.word 0x00000000\n\t.word 0x12A000DD\n\t.word 0x25080044\n\t.word 0x9262FFF8\n\t.word 0x00000000\n\t.word 0x14400062\n\t.word 0x3C08801C\n\t.word 0x8D107410\n\t.word 0x8E62FFD6\n\t.word 0x27C50008\n\t.word 0xAFB50014\n\t.word 0x8E63FFDE\n\t.word 0x261200F0\n\t.word 0x0002AA03\n\t.word 0x8E62FFDA\n\t.word 0x00038A03\n\t.word 0x0002BA03\n\t.word 0x9662FFE2\n\t.word 0x02402021\n\t.word 0x00551021\n\t.word 0xA60200F0\n\t.word 0x9662FFE4\n\t.word 0x260600FC\n\t.word 0x00571021\n\t.word 0xA6420002\n\t.word 0x9662FFE6\n\t.word 0x00C03821\n\t.word 0x00511021\n\t.word 0x0C010379\n\t.word 0xA6420004\n\t.word 0x9663FFEA\n\t.word 0x0040A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFEC\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFEE\n\t.word 0x3C08801C\n\t.word 0x00511021\n\t.word 0xA6420004\n\t.word 0x8D067410\n\t.word 0x27C50010\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x9663FFF2\n\t.word 0x0282A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFF4\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFF6\n\t.word 0x3C08801C\n\t.word 0x00511021\n\t.word 0xA4820004\n\t.word 0x8D067410\n\t.word 0x27C50018\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x0282A021\n\t.word 0x03C01821\n\t.word 0x34020007\n\t.word 0xA0620003\n\t.word 0x3C08801C\n\t.word 0x8D037410\n\t.word 0x82620000\n\t.word 0x8C720048\n\t.word 0x00021080\n\t.word 0x02429021\n\t.word 0x8E550000\n\t.word 0x3C022600\n\t.word 0x02A21025\n\t.word 0xAEC2FFF6\n\t.word 0x8FA80014\n\t.word 0x3C035555\n\t.word 0x95020008\n\t.word 0x34635556\n\t.word 0xA6C2FFFE\n\t.word 0x9502000C\n\t.word 0x02830018\n\t.word 0xA6C20006\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0xA6C2000E\n\t.word 0x9502000E\n\t.word 0x03C02821\n\t.word 0x34420020\n\t.word 0xA6C20008\n\t.word 0x9502000A\n\t.word 0x27DE0020\n\t.word 0xA6C20000\n\t.word 0x26D60020\n\t.word 0x001417C3\n\t.word 0x00004010\n\t.word 0x0102A023\n\t.word 0x0C0696CC\n\t.word 0x00142083\n\t.word 0x0806A1FD\n\t.word 0x00000000\n\t.L801A8624:\n\t.word 0x8D107410\n\t.word 0x8E62FFD6\n\t.word 0x27C50008\n\t.word 0xAFB50018\n\t.word 0x8E63FFDE\n\t.word 0x261200F0\n\t.word 0x0002AA03\n\t.word 0x8E62FFDA\n\t.word 0x00038A03\n\t.word 0x0002BA03\n\t.word 0x9662FFE2\n\t.word 0x02402021\n\t.word 0x00551021\n\t.word 0xA60200F0\n\t.word 0x9662FFE4\n\t.word 0x260600FC\n\t.word 0x00571021\n\t.word 0xA6420002\n\t.word 0x9662FFE6\n\t.word 0x00C03821\n\t.word 0x00511021\n\t.word 0x0C010379\n\t.word 0xA6420004\n\t.word 0x9663FFEA\n\t.word 0x0040A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFEC\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFEE\n\t.word 0x3C08801C\n\t.word 0x00511021\n\t.word 0xA6420004\n\t.word 0x8D067410\n\t.word 0x27C50010\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x9663FFF2\n\t.word 0x0282A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFF4\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFF6\n\t.word 0x3C08801C\n\t.word 0x00511021\n\t.word 0xA6420004\n\t.word 0x8D067410\n\t.word 0x27C50018\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x9663FFFA\n\t.word 0x0282A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFFC\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFFE\n\t.word 0x3C08801C\n\t.word 0x00511021\n\t.word 0xA4820004\n\t.word 0x8D067410\n\t.word 0x27C50020\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x0282A021\n\t.word 0x03C01821\n\t.word 0x34020009\n\t.word 0xA0620003\n\t.word 0x3C08801C\n\t.word 0x8D037410\n\t.word 0x82620000\n\t.word 0x8C720048\n\t.word 0x00021080\n\t.word 0x02429021\n\t.word 0x8E550000\n\t.word 0x3C022E00\n\t.word 0x02A21025\n\t.word 0xAEC2FFF6\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x95020008\n\t.word 0x00000000\n\t.word 0xA6C2FFFE\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0xA6C20006\n\t.word 0x95020010\n\t.word 0x00000000\n\t.word 0xA6C2000E\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0xA6C20016\n\t.word 0x9502000E\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA6C20008\n\t.word 0x9502000A\n\t.word 0x02802021\n\t.word 0x06810002\n\t.word 0xA6C20000\n\t.word 0x26840003\n\t.L801A87E0:\n\t.word 0x00042103\n\t.word 0x0C0696CC\n\t.word 0x03C02821\n\t.word 0x26D60028\n\t.word 0x27DE0028\n\t.L801A87F4:\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x25080044\n\t.L801A8800:\n\t.word 0xAFA8001C\n\t.word 0x8FA80010\n\t.word 0x26730044\n\t.word 0x2508FFFF\n\t.word 0x1D00FF19\n\t.word 0xAFA80010\n\t.L801A8818:\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x00000000\n\t.word 0xAC5E007C\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x450 */

__asm__(".globl func_801A885C\nfunc_801A885C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C837410\n\t.word 0x8C427418\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C7E0088\n\t.word 0x8C630080\n\t.word 0x8C53007C\n\t.word 0x8C750040\n\t.word 0x24630040\n\t.word 0xAFA30010\n\t.word 0x94740008\n\t.word 0x8C760004\n\t.word 0x1A800052\n\t.word 0x00000000\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A88CC:\n\t.word 0x83C20000\n\t.word 0x00000000\n\t.word 0x14400046\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x9642FFF8\n\t.word 0x94710004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x94C20004\n\t.word 0x8C660000\n\t.word 0x02228821\n\t.word 0xAE06000A\n\t.word 0x94620004\n\t.word 0x8E050002\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020007\n\t.word 0xA2620003\n\t.word 0x3C0A801C\n\t.word 0x8D467410\n\t.word 0x8FAA0010\n\t.word 0x02E02021\n\t.word 0x2545001C\n\t.word 0x0C01027E\n\t.word 0x24C600FC\n\t.word 0x3C0A801C\n\t.word 0x8D427410\n\t.word 0x3C0300FF\n\t.word 0x8C4200FC\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022400\n\t.word 0x01221025\n\t.word 0x3C035555\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x34635556\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x02230018\n\t.word 0xA6020006\n\t.word 0x9642FFFC\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420004\n\t.word 0x02602821\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x26730020\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0x001117C3\n\t.word 0x00005010\n\t.word 0x01428823\n\t.word 0x0C0696CC\n\t.word 0x00112103\n\t.L801A89F0:\n\t.word 0x26520010\n\t.word 0x26B50010\n\t.word 0x27DE0001\n\t.word 0x2694FFFF\n\t.word 0x1E80FFB2\n\t.word 0x26F70008\n\t.L801A8A08:\n\t.word 0x8FAA0010\n\t.word 0x00000000\n\t.word 0x9554000A\n\t.word 0x00000000\n\t.word 0x1A800060\n\t.word 0x3C02801C\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A8A28:\n\t.word 0x83C20000\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x94710004\n\t.word 0x9642FFF8\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E050002\n\t.word 0x94680004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93821\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0xAE02000A\n\t.word 0x9642FFFC\n\t.word 0x8E06000A\n\t.word 0x94E70004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x02288821\n\t.word 0xAE020012\n\t.word 0x94620004\n\t.word 0x02278821\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020009\n\t.word 0xA2620003\n\t.word 0x3C0A801C\n\t.word 0x8D467410\n\t.word 0x8FAA0010\n\t.word 0x02E02021\n\t.word 0x2545001C\n\t.word 0x0C01027E\n\t.word 0x24C600FC\n\t.word 0x3C0A801C\n\t.word 0x8D427410\n\t.word 0x3C0300FF\n\t.word 0x8C4200FC\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022C00\n\t.word 0x01221025\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0xA6020006\n\t.word 0x96420006\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0xA6020016\n\t.word 0x96420004\n\t.word 0x00000000\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x02202021\n\t.word 0x06210002\n\t.word 0xA6020000\n\t.word 0x26240003\n\t.L801A8B6C:\n\t.word 0x00042182\n\t.word 0x0C0696CC\n\t.word 0x02602821\n\t.word 0x26100028\n\t.word 0x26730028\n\t.L801A8B80:\n\t.word 0x26520014\n\t.word 0x26B50014\n\t.word 0x27DE0001\n\t.word 0x2694FFFF\n\t.word 0x1E80FFA5\n\t.word 0x26F70008\n\t.word 0x3C02801C\n\t.L801A8B9C:\n\t.word 0x3C03801C\n\t.word 0x8C447418\n\t.word 0x8C637410\n\t.word 0x02E01021\n\t.word 0xAC93007C\n\t.word 0xAC7E0088\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

__asm__(".globl func_801A8BE8\nfunc_801A8BE8:\n\t.word 0x27BDFFB8\n\t.word 0xAFB10024\n\t.word 0x3C11801C\n\t.word 0x8E22742C\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x3C02801C\n\t.word 0x0C068599\n\t.word 0x240401B8\n\t.word 0x00408021\n\t.word 0x8E22742C\n\t.word 0x26170008\n\t.word 0x8C4900B8\n\t.word 0x0000A821\n\t.word 0xAFA90014\n\t.word 0xAC5000BC\n\t.word 0x85340004\n\t.L801A8C54:\n\t.word 0x0C0685B5\n\t.word 0x02802021\n\t.word 0x02F51821\n\t.word 0xA4620000\n\t.word 0x26B50002\n\t.word 0x2AA201B0\n\t.word 0x1440FFF9\n\t.word 0x00000000\n\t.word 0x0C0685B5\n\t.word 0x3404EA60\n\t.word 0x3404EA60\n\t.word 0x0C0685B5\n\t.word 0xA6020000\n\t.word 0x3404EA60\n\t.word 0x0C0685B5\n\t.word 0xA6020002\n\t.word 0xA6020004\n\t.word 0x3C02801C\n\t.L801A8C9C:\n\t.word 0x8C43742C\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x8C6900B8\n\t.word 0x0000A821\n\t.word 0xAFA90014\n\t.word 0x8C7000BC\n\t.word 0x84740098\n\t.word 0x8C460074\n\t.word 0x26170008\n\t.word 0x02F51021\n\t.L801A8CC8:\n\t.word 0x84530000\n\t.word 0x00000000\n\t.word 0x02740018\n\t.word 0x00D51021\n\t.word 0x26B50002\n\t.word 0x00004812\n\t.word 0xA4490000\n\t.word 0x2AA201B0\n\t.word 0x1440FFF7\n\t.word 0x02F51021\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C427418\n\t.word 0x8C63742C\n\t.word 0x8C420074\n\t.word 0x84740096\n\t.word 0x2457026C\n\t.word 0x1A800012\n\t.word 0x2446036C\n\t.word 0x2413FF94\n\t.word 0x001410C0\n\t.word 0x00541023\n\t.word 0x00021080\n\t.word 0x00541023\n\t.word 0x00021080\n\t.word 0x00022023\n\t.L801A8D30:\n\t.word 0x00044203\n\t.word 0x02F31021\n\t.word 0x00D31821\n\t.word 0x26730001\n\t.word 0xA0400000\n\t.word 0x2502006C\n\t.word 0xA0620000\n\t.word 0x2A62006C\n\t.word 0x1440FFF7\n\t.word 0x00942021\n\t.L801A8D58:\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x00000000\n\t.word 0x84430096\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x0002A183\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x2403006C\n\t.word 0x8C420074\n\t.word 0x00749823\n\t.word 0x24570200\n\t.word 0x1A600008\n\t.word 0x244602D7\n\t.word 0x2402FF80\n\t.L801A8DA4:\n\t.word 0xA0C20000\n\t.word 0xA2E20000\n\t.word 0x26F70001\n\t.word 0x2673FFFF\n\t.word 0x1E60FFFB\n\t.word 0x24C6FFFF\n\t.L801A8DBC:\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x00000000\n\t.word 0x84420096\n\t.word 0x00000000\n\t.word 0x04410012\n\t.word 0x3C11801C\n\t.word 0x00009821\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x2405FF80\n\t.word 0x8C420074\n\t.word 0x2404006C\n\t.word 0x24570200\n\t.word 0x24460300\n\t.L801A8DF8:\n\t.word 0x02F31021\n\t.word 0x00D31821\n\t.word 0x26730001\n\t.word 0xA0450000\n\t.word 0x2A6200D8\n\t.word 0x1440FFFA\n\t.word 0xA0640000\n\t.word 0xA2E0006C\n\t.word 0x3C11801C\n\t.L801A8E1C:\n\t.word 0x8FA90014\n\t.word 0x96020000\n\t.word 0x95230006\n\t.word 0x8E267410\n\t.word 0x00431021\n\t.word 0x3054FFFF\n\t.word 0xA6020000\n\t.word 0x00141203\n\t.word 0xACC20080\n\t.word 0x96020002\n\t.word 0x95230008\n\t.word 0x3C072480\n\t.word 0x00431021\n\t.word 0x3054FFFF\n\t.word 0xA6020002\n\t.word 0x00141203\n\t.word 0xACC20084\n\t.word 0x96020004\n\t.word 0x9523000A\n\t.word 0x34E74040\n\t.word 0x00431021\n\t.word 0x3054FFFF\n\t.word 0xA6020004\n\t.word 0x00141203\n\t.word 0x3C10801C\n\t.word 0xACC20088\n\t.word 0x95220000\n\t.word 0x8E05742C\n\t.word 0x30420FC0\n\t.word 0x0002A182\n\t.word 0x94A30092\n\t.word 0x95220002\n\t.word 0x30680060\n\t.word 0x30420100\n\t.word 0x00021102\n\t.word 0x02821025\n\t.word 0x00481025\n\t.word 0x34420100\n\t.word 0xACC20064\n\t.word 0x8CA400CC\n\t.word 0x3C020200\n\t.word 0x00822024\n\t.word 0xACC4006C\n\t.word 0x84A5008E\n\t.word 0x0C068828\n\t.word 0x00872025\n\t.word 0x3C062440\n\t.word 0x8E237410\n\t.word 0x34C64060\n\t.word 0xAC620070\n\t.word 0x8E02742C\n\t.word 0x8C64006C\n\t.word 0x8445008E\n\t.word 0x0C068828\n\t.word 0x00862025\n\t.word 0x8E237410\n\t.word 0x8E04742C\n\t.word 0xAC620074\n\t.word 0x84950094\n\t.word 0x00000000\n\t.word 0x2AA200A0\n\t.word 0x1040002C\n\t.word 0x3C13801C\n\t.word 0x240200A0\n\t.word 0x8E637418\n\t.word 0x0055A023\n\t.word 0x8C72007C\n\t.word 0x06810002\n\t.word 0x00000000\n\t.word 0x0040A021\n\t.L801A8F34:\n\t.word 0x34020005\n\t.word 0xA2420003\n\t.word 0x3C102800\n\t.word 0x3C0200D0\n\t.word 0xAE420010\n\t.word 0x02821021\n\t.word 0x3C11801C\n\t.word 0xAE500004\n\t.word 0xAE400008\n\t.word 0xAE54000C\n\t.word 0xAE420014\n\t.word 0x8E227414\n\t.word 0x02402821\n\t.word 0x8C44004C\n\t.word 0x0C013561\n\t.word 0x26520018\n\t.word 0x34020005\n\t.word 0xA2420003\n\t.word 0x3C0300D0\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE420008\n\t.word 0x00541023\n\t.word 0xAE430010\n\t.word 0x00741823\n\t.word 0xAE500004\n\t.word 0xAE42000C\n\t.word 0xAE430014\n\t.word 0x8E227414\n\t.word 0x00000000\n\t.word 0x8C44004C\n\t.word 0x0C013561\n\t.word 0x02402821\n\t.word 0x8E627418\n\t.word 0x26520018\n\t.word 0xAC52007C\n\t.L801A8FC4:\n\t.word 0x0000F021\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x240700FF\n\t.word 0x8444008C\n\t.word 0x3C09801C\n\t.word 0x2482FEC0\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x0002A843\n\t.word 0x3C02801C\n\t.word 0x8D237410\n\t.word 0x8C427418\n\t.word 0x0015A823\n\t.word 0xAC640060\n\t.word 0x8C570074\n\t.word 0x8C56007C\n\t.word 0x26E60200\n\t.word 0x26E90300\n\t.word 0x26D2001D\n\t.word 0xAFA90010\n\t.L801A9018:\n\t.word 0x8FA90010\n\t.word 0x00000000\n\t.word 0x013E1021\n\t.word 0x90530000\n\t.word 0x00000000\n\t.word 0x00D31821\n\t.word 0x80740000\n\t.word 0x90620000\n\t.word 0x1680004F\n\t.word 0x34420001\n\t.word 0x26710001\n\t.word 0xA0620000\n\t.word 0xA653FFF5\n\t.word 0xA653FFED\n\t.word 0xA651FFFD\n\t.word 0x34020007\n\t.word 0xA2C20003\n\t.word 0x3C09801C\n\t.word 0x8D237410\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x02C02821\n\t.word 0xAE42FFE7\n\t.word 0x94620064\n\t.word 0x26D60020\n\t.word 0xA642FFF9\n\t.word 0x96E20000\n\t.word 0x27D00001\n\t.word 0x00021400\n\t.word 0x00021603\n\t.word 0x02A2A021\n\t.word 0xA654FFEB\n\t.word 0x94620060\n\t.word 0x3C09801C\n\t.word 0xA240FFEF\n\t.word 0xA247FFFF\n\t.word 0xA247FFF7\n\t.word 0xA25EFFF8\n\t.word 0xA25EFFF0\n\t.word 0xA2500000\n\t.word 0x8D237414\n\t.word 0x00541021\n\t.word 0xA642FFFB\n\t.word 0xA642FFF3\n\t.word 0x8C64004C\n\t.word 0x26520020\n\t.word 0xAFA60018\n\t.word 0x0C013561\n\t.word 0xAFA7001C\n\t.word 0x34020007\n\t.word 0xA2C20003\n\t.word 0x3C09801C\n\t.word 0x8D237410\n\t.word 0x00000000\n\t.word 0x8C620074\n\t.word 0x00000000\n\t.word 0xAE42FFE7\n\t.word 0x94620064\n\t.word 0x00000000\n\t.word 0xA642FFF9\n\t.word 0x96E20000\n\t.word 0x02C02821\n\t.word 0x00021400\n\t.word 0x00021643\n\t.word 0x02A2A021\n\t.word 0xA654FFEB\n\t.word 0x94620060\n\t.word 0x26D60020\n\t.word 0xA653FFF5\n\t.word 0xA653FFED\n\t.word 0xA651FFFD\n\t.word 0xA240FFEF\n\t.word 0x8FA7001C\n\t.word 0x3C09801C\n\t.word 0xA25EFFF8\n\t.word 0xA25EFFF0\n\t.word 0xA2500000\n\t.word 0xA247FFFF\n\t.word 0xA247FFF7\n\t.word 0x8D237414\n\t.word 0x00541021\n\t.word 0xA642FFFB\n\t.word 0xA642FFF3\n\t.word 0x8C64004C\n\t.word 0x0C013561\n\t.word 0x26520020\n\t.word 0x8FA7001C\n\t.word 0x8FA60018\n\t.L801A9178:\n\t.word 0x27DE0001\n\t.word 0x2BC200D8\n\t.word 0x1440FFA5\n\t.word 0x26F70002\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x00000000\n\t.word 0xAC56007C\n\t.word 0x8FA90014\n\t.word 0x00000000\n\t.word 0x85220006\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x3C032C70\n\t.word 0x3463B0B0\n\t.word 0x24050001\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x02A03021\n\t.word 0x8C47006C\n\t.word 0x8C440080\n\t.word 0x0C06A4A0\n\t.word 0x00E33825\n\t.word 0x8FA90014\n\t.L801A91D8:\n\t.word 0x00000000\n\t.word 0x85220008\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x3C032E70\n\t.word 0x3463C070\n\t.word 0x24050001\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x02A03021\n\t.word 0x8C47006C\n\t.word 0x8C440084\n\t.word 0x0C06A4A0\n\t.word 0x00E33825\n\t.L801A9210:\n\t.word 0x8FA90014\n\t.word 0x00000000\n\t.word 0x8522000A\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x3C032EF0\n\t.word 0x3463F0F0\n\t.word 0x24050001\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x02A03021\n\t.word 0x8C47006C\n\t.word 0x8C440088\n\t.word 0x0C06A4A0\n\t.word 0x00E33825\n\t.L801A924C:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x698 */

__asm__(".globl func_801A9280\nfunc_801A9280:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E237418\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C620074\n\t.word 0x00804821\n\t.word 0x00491021\n\t.word 0x80480200\n\t.word 0x00000000\n\t.word 0x05000027\n\t.word 0x00000000\n\t.word 0x8C70007C\n\t.word 0x34020009\n\t.word 0xA2020003\n\t.word 0x3C02801C\n\t.word 0xAE070004\n\t.word 0x8C427410\n\t.word 0x00000000\n\t.word 0x94430064\n\t.word 0x24C8FFF0\n\t.word 0xA6080018\n\t.word 0xA6080008\n\t.word 0xA6030016\n\t.word 0x01251821\n\t.word 0x94440060\n\t.word 0x240200FF\n\t.word 0xA2020024\n\t.word 0xA2020014\n\t.word 0x3C02801C\n\t.word 0xA200001C\n\t.word 0xA200000C\n\t.word 0xA2090015\n\t.word 0xA209000D\n\t.word 0xA2030025\n\t.word 0xA203001D\n\t.word 0x8C427414\n\t.word 0xA6090012\n\t.word 0xA609000A\n\t.word 0xA6030022\n\t.word 0xA603001A\n\t.word 0x00882021\n\t.word 0xA6040020\n\t.word 0xA6040010\n\t.word 0x8C44004C\n\t.word 0x0C013561\n\t.word 0x02002821\n\t.word 0x8E227418\n\t.word 0x26100028\n\t.word 0xAC50007C\n\t.L801A934C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_801A9364(void) {
}

void func_801A936C(void) {
}

void func_801A9374(void) {
}

void func_801A937C(void) {
}

void func_801A9384(void) {
}

void func_801A938C(void) {
}

void func_801A9394(void) {
}

void func_801A939C(void) {
}

void func_801A93A4(void) {
}

void func_801A93AC(void) {
}

void func_801A93B4(void) {
}

void func_801A93BC(void) {
}

void func_801A93C4(void) {
}

void func_801A93CC(void) {
}

void func_801A93D4(void) {
}

void func_801A93DC(void) {
}

void func_801A93E4(void) {
}

void func_801A93EC(void) {
}

void func_801A93F4(void) {
}

__asm__(".globl func_801A93FC\nfunc_801A93FC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E22742C\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x3C02800E\n\t.word 0x0C068599\n\t.word 0x24040100\n\t.word 0x8E23742C\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.word 0x3C02800E\n\t.L801A9448:\n\t.word 0x90423F78\n\t.word 0x3C03801C\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x02028021\n\t.word 0x8C627418\n\t.word 0x8E23742C\n\t.word 0x8C450074\n\t.word 0x8E020000\n\t.word 0x8C7400B8\n\t.word 0xACA20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xACA20004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E020018\n\t.word 0x3C13801C\n\t.word 0xACA20018\n\t.word 0x8E627414\n\t.word 0x8E23742C\n\t.word 0x80420041\n\t.word 0x8C7200BC\n\t.word 0x96830002\n\t.word 0x000211C0\n\t.word 0x02429021\n\t.word 0xA4A30008\n\t.word 0xA4A30000\n\t.word 0x96820004\n\t.word 0x02402021\n\t.word 0xA4A2000A\n\t.word 0xA4A20002\n\t.word 0x96830006\n\t.word 0x240200E0\n\t.word 0xA4A20006\n\t.word 0x24020101\n\t.word 0xA4A20016\n\t.word 0x24020001\n\t.word 0xA4A30004\n\t.word 0x0C0126DE\n\t.word 0xACA20018\n\t.word 0x26510040\n\t.word 0x02202021\n\t.word 0x0C0126DE\n\t.word 0x02002821\n\t.word 0x02202821\n\t.word 0x8E627414\n\t.word 0x96840000\n\t.word 0x8C42004C\n\t.word 0x30843FFC\n\t.word 0x0C013561\n\t.word 0x00442021\n\t.word 0x8E627414\n\t.word 0x00000000\n\t.word 0x8C44004C\n\t.word 0x02402821\n\t.word 0x0C013561\n\t.word 0x24843FC0\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

__asm__(".globl func_801A9598\nfunc_801A9598:\n\t.word 0x27BDFFC0\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x3C03801C\n\t.word 0xAFB00018\n\t.word 0x00608021\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x3C028010\n\t.word 0x2442A5C0\n\t.word 0x00621821\n\t.word 0x84720000\n\t.word 0x84760002\n\t.word 0x3C03801C\n\t.word 0x8C65742C\n\t.word 0x324203C0\n\t.word 0x00021183\n\t.word 0x32C40100\n\t.word 0x00042103\n\t.word 0x00441025\n\t.word 0x84A30092\n\t.word 0x8E047410\n\t.word 0x00431025\n\t.word 0x34420100\n\t.word 0xAC820080\n\t.word 0x8CA200CC\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0x0C068AAA\n\t.word 0xAC820084\n\t.word 0x3C02801C\n\t.word 0x0000B021\n\t.word 0x8C427418\n\t.word 0x8E037410\n\t.word 0x8C530074\n\t.word 0x2402FF90\n\t.word 0xA46200C2\n\t.word 0xA46000C4\n\t.word 0x00009021\n\t.L801A9664:\n\t.word 0x8E037410\n\t.word 0x2402FF60\n\t.word 0xA46200C0\n\t.L801A9670:\n\t.word 0x8E067410\n\t.word 0x02602821\n\t.word 0x24C400C0\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x8E037410\n\t.word 0x00000000\n\t.word 0x946200C0\n\t.word 0x26520001\n\t.word 0x24420040\n\t.word 0xA46200C0\n\t.word 0x2A420006\n\t.word 0x1440FFF2\n\t.word 0x26730004\n\t.word 0x946200C2\n\t.word 0x26D60001\n\t.word 0x24420038\n\t.word 0xA46200C2\n\t.word 0x2AC20005\n\t.word 0x1440FFE8\n\t.word 0x00009021\n\t.word 0x0000B021\n\t.word 0x3C06801C\n\t.word 0x24030040\n\t.word 0x241E0038\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x02C0B821\n\t.word 0x8C54007C\n\t.word 0x8C530074\n\t.L801A96EC:\n\t.word 0x00009021\n\t.word 0x2671001C\n\t.word 0x8CC27410\n\t.word 0x2690001D\n\t.word 0x8C550080\n\t.L801A9700:\n\t.word 0x34020009\n\t.word 0xA2820003\n\t.word 0x8CC27410\n\t.word 0x00000000\n\t.word 0x8C420084\n\t.word 0x02802821\n\t.word 0xA615FFF9\n\t.word 0xAE02FFE7\n\t.word 0x8E620000\n\t.word 0x26940028\n\t.word 0xAE02FFEB\n\t.word 0x8E22FFE8\n\t.word 0x26520001\n\t.word 0xAE02FFF3\n\t.word 0x8E22FFFC\n\t.word 0x26B50001\n\t.word 0xAE02FFFB\n\t.word 0x8E220000\n\t.word 0x26730004\n\t.word 0xA200FFFF\n\t.word 0xA200FFEF\n\t.word 0xA2030007\n\t.word 0xA203FFF7\n\t.word 0xA217FFF8\n\t.word 0xA217FFF0\n\t.word 0xA21E0008\n\t.word 0xA21E0000\n\t.word 0xAE020003\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x26310004\n\t.word 0x8C44004C\n\t.word 0x26100028\n\t.word 0xAFA30010\n\t.word 0x0C013561\n\t.word 0xAFA60014\n\t.word 0x2A420005\n\t.word 0x8FA30010\n\t.word 0x8FA60014\n\t.word 0x1440FFD8\n\t.word 0x00000000\n\t.word 0x26730004\n\t.word 0x27DE0038\n\t.word 0x26D60001\n\t.word 0x2AC20004\n\t.word 0x1440FFCD\n\t.word 0x26F70038\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x00000000\n\t.word 0xAC54007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

void func_801A9800(void) {
}

void func_801A9808(void) {
}

void func_801A9810(void) {
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    extern void func_801A11E8(s32);
    *(u8 *)(D_801C742C + 0x18) = 0;
    *(u16 *)(D_801C742C + 0x48) = 0;
    func_801A11E8(0x4);
    D_801C7430 += 2;
}

__asm__(".globl func_801A9854\nfunc_801A9854:\n\t.word 0x3C02801C\n\t.word 0x8C43742C\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A988C:\n\t.word 0x3C02801C\n\t.word 0x8C477410\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A98C0:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A98CC:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801C\n\t.word 0x8C437410\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A98EC:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A98F8:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801C\n\t.word 0x8C437410\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A9918:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A9924:\n\t.word 0x00042200\n\t.word 0x3C13801C\n\t.word 0x8E627418\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801C\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E027414\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E027414\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E627418\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A9A3C:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A9A5C(void) {
}

void func_801A9A64(void) {
}

void func_801A9A6C(void) {
}

void func_801A9A74(void) {
}

extern void *func_801A29FC(void);
extern void func_801A9D88(s32);
extern u8 *D_801C7410;
extern u8 *D_801C742C;
void func_801A9A7C(void) {
    u8 *p=D_801C7410, *q=D_801C742C;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A29FC();
    func_801A9D88(0);
}

void func_801A9AC4(void) {
    extern void func_801A2AA8(void);
    extern u8 *D_801C7410;
    extern u8 *D_801C742C;
    u8 *p = D_801C7410;
    u8 *q = D_801C742C;

    *(u32 *)(p + 0x4C) = *(u32 *)(q + 0xBC);
    *(u32 *)(p + 0x48) = 0;
    *(u32 *)(p + 0x44) = 0;
    *(u32 *)(p + 0x40) = 0;
    func_801A2AA8();
    func_801A9D88(0);
}

extern void func_801A9D88__b9b0c(u8 *) __asm__("func_801A9D88");

void func_801A9B0C(void) {
    extern u8 *D_801C7410;
    extern u8 *D_801C742C;
    extern void func_801A2D48(void);
    u8 **p5C;
    u8 **p78;
    s32 v;
    u8 *a0;

    p5C = &D_801C7410;
    p78 = &D_801C742C;
    v = *(s32 *)(*p78 + 0xBC);
    *(s32 *)(*p5C + 0x48) = 0;
    *(s32 *)(*p5C + 0x44) = 0;
    *(s32 *)(*p5C + 0x40) = 0;
    *(s32 *)(*p5C + 0x4C) = v;
    func_801A2D48();
    a0 = *p5C;
    *(u16 *)(a0 + 0x20) = *(u16 *)(*p78 + 0x94);
    a0 += 0x20;
    *(u16 *)(a0 + 2) = *(u16 *)(*p78 + 0x96);
    *(u16 *)(a0 + 4) = *(u16 *)(*p78 + 0x98);
    *(u16 *)(a0 + 6) = *(u16 *)(*p78 + 0xC2);
    func_801A9D88__b9b0c(a0);
}

extern u8 D_801C75BC[];

void func_801A9B94(void) {
    u8 *rot;
    s32 value;
    void SetRotMatrix(void *);

    SetRotMatrix(D_801C75BC);
    SetTransMatrix(D_801C75BC);
    gte_ldv0(D_801C742C + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    rot = D_801C7410 + 0x20;
    RotMatrix(D_801C742C + 0x8C, rot);
    MulMatrix2(D_801C75BC, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801C742C + 0xB8);
    *(s32 *)(D_801C7410 + 0x48) = value;
    *(s32 *)(D_801C7410 + 0x44) = value;
    *(s32 *)(D_801C7410 + 0x40) = value;
    *(s32 *)(D_801C7410 + 0x4C) = *(s32 *)(D_801C742C + 0xBC);
    func_801A9D88(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_801A4674_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_801A4674_Dst;
extern func_801A4674_Src *D_801C742C__801A9C78 __asm__("D_801C742C");
extern func_801A4674_Dst *D_801C7410__801A9C78 __asm__("D_801C7410");
extern void func_801A2F80__801A9C78(void *, void *, s32, s32) __asm__("func_801A2F80");
extern void func_801A9D88__801A9C78(s32) __asm__("func_801A9D88");
void func_801A9C78(void) {
    func_801A4674_Src *s = D_801C742C__801A9C78;
    u8 *q = (u8 *)D_801C7410__801A9C78 + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_801A2F80__801A9C78(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801C7410__801A9C78->unk48 = 0;
    D_801C7410__801A9C78->unk44 = 0;
    D_801C7410__801A9C78->unk40 = 0;
    D_801C7410__801A9C78->unk4C = D_801C742C__801A9C78->unkBC;
    func_801A9D88__801A9C78(0);
}

__asm__(".globl func_801A9D00\nfunc_801A9D00:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E22742C\n\t.word 0x8E057410\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x24070003\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C068BE0\n\t.word 0x00063100\n\t.word 0x8E027410\n\t.word 0x8E23742C\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C06A762\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A9D88\nfunc_801A9D88:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C477418\n\t.word 0x8E847410\n\t.word 0x8C65742C\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801C\n\t.word 0x8CA300CC\n\t.word 0x8C427414\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C06848F\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685D7\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685D7\n\t.word 0x00409021\n\t.word 0x8E847410\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801C\n\t.word 0x8CE77410\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A9F7C:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801AA000:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E837410\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801AA048:\n\t.word 0x85840000\n\t.word 0x8DA27410\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801AA078:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA67410\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801AA0B0:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801AA0E4:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801AA10C:\n\t.word 0x1260003F\n\t.word 0x3C02801C\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801AA160:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806A860\n\t.word 0xA4A4FFFE\n\t.L801AA17C:\n\t.word 0xA4A3FFFE\n\t.L801AA180:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x0806A883\n\t.word 0x3C02801C\n\t.L801AA1B0:\n\t.word 0x19200016\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801AA1C0:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806A878\n\t.word 0xA4A4FFFE\n\t.L801AA1DC:\n\t.word 0xA4A3FFFE\n\t.L801AA1E0:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801AA208:\n\t.word 0x3C02801C\n\t.L801AA20C:\n\t.word 0x8C427410\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801C\n\t.word 0x8CE77410\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801AA27C:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806A8B5\n\t.word 0x004E1020\n\t.L801AA2C8:\n\t.word 0x0806A8B5\n\t.word 0x01C01021\n\t.L801AA2D0:\n\t.word 0x00021083\n\t.L801AA2D4:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x0806A932\n\t.word 0x3C02801C\n\t.L801AA2F4:\n\t.word 0x3C07801C\n\t.word 0x8CE77410\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801AA324:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806A8E0\n\t.word 0x35080002\n\t.L801AA37C:\n\t.word 0x35080008\n\t.L801AA380:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806A8E8\n\t.word 0x35080001\n\t.L801AA39C:\n\t.word 0x35080004\n\t.L801AA3A0:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806A8F3\n\t.word 0x004E1020\n\t.L801AA3C0:\n\t.word 0x0806A8F3\n\t.word 0x01C01021\n\t.L801AA3C8:\n\t.word 0x00021083\n\t.L801AA3CC:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x0806A932\n\t.word 0x3C02801C\n\t.L801AA3E4:\n\t.word 0x3C07801C\n\t.word 0x8CE77410\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801AA420:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806A92B\n\t.word 0x004E1020\n\t.L801AA4A0:\n\t.word 0x0806A92B\n\t.word 0x01C01021\n\t.L801AA4A8:\n\t.word 0x00021083\n\t.L801AA4AC:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801C\n\t.L801AA4C8:\n\t.word 0x8C42742C\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801C\n\t.word 0x8C447410\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801C\n\t.word 0x8CE77410\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801AA524:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801AA54C:\n\t.word 0x3C10801C\n\t.word 0x8E047410\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801C\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x244249B4\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801AA5CC:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801AA5D8:\n\t.word 0x246348C4\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E037410\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x0806A953\n\t.word 0xAC62006C\n\t.L801AA608:\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x8C637418\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801AA644(void) {
}

void func_801AA64C(void) {
}

void func_801AA654(void) {
}

void func_801AA65C(void) {
}

void func_801AA664(void) {
}

void func_801AA66C(void) {
}

void func_801AA674(void) {
}

__asm__(".globl func_801AA67C\nfunc_801AA67C:\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06AC82\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF7410\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801AA6C4:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801AA724:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801AA81C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_801AA840\nfunc_801AA840:\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06AC82\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF7410\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801AA888:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801AA8E8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801AA9F0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

void func_801AAA14(void) {
}

void func_801AAA1C(void) {
}

void func_801AAA24(void) {
}

void func_801AAA2C(void) {
}

void func_801AAA34(void) {
}

__asm__(".globl func_801AAA3C\nfunc_801AAA3C:\n\t.word 0x3C0F801C\n\t.word 0x8DEF7410\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801AAA68:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400037\n\t.L801AAAD8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402002D\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x8DE30054\n\t.word 0xA4A20016\n\t.word 0x95C2000A\n\t.word 0x95C60000\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C70002\n\t.word 0x95C80004\n\t.word 0x95C90006\n\t.word 0xA4A70014\n\t.word 0x8DE20080\n\t.word 0x95C30008\n\t.word 0xA4A8001C\n\t.word 0x00621821\n\t.word 0x8C630000\n\t.word 0x3C0A2C00\n\t.word 0xA4A90024\n\t.word 0x006A1825\n\t.word 0xACA30004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801AABB4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFAB\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

void func_801AABD0(void) {
}

void func_801AABD8(void) {
}

__asm__(".globl func_801AABE0\nfunc_801AABE0:\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06AC82\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF7410\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801AAC28:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801AAC98:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801AAD9C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801AADC0\nfunc_801AADC0:\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06AC82\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF7410\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801AAE08:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801AAE78:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801AAF7C:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801AAFA4\nfunc_801AAFA4:\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06AC82\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF7410\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801AAFEC:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801AB05C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801AB1AC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801AB1D0(void) {
}

void func_801AB1D8(void) {
}

void func_801AB1E0(void) {
}

void func_801AB1E8(void) {
}

void func_801AB1F0(void) {
}

void func_801AB1F8(void) {
}

void func_801AB200(void) {
}

void func_801AB208(s32 arg0) {
    extern u8 *D_801C7410;
    extern void SetLightMatrix(void *);
    extern void SetColorMatrix(void *);
    extern void SetBackColor(s32, s32, s32);

    *(s32 *)(D_801C7410 + 0xE0) = 0x1000;
    *(s32 *)(D_801C7410 + 0xE4) = 0x10000000;
    *(s32 *)(D_801C7410 + 0xE8) = 0;
    *(s32 *)(D_801C7410 + 0xEC) = 0x1000;
    *(s32 *)(D_801C7410 + 0xF0) = 0;
    SetLightMatrix(D_801C7410 + 0xE0);

    *(s32 *)(D_801C7410 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801C7410 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801C7410 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801C7410 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801C7410 + 0xE0) = 0x10001000;
    *(s32 *)(D_801C7410 + 0xE4) = 0x1000;
    gte_ldv0(D_801C7410 + 0xE0);
}

void func_801AB2C8(void) {
}

void func_801AB2D0(void) {
}

void func_801AB2D8(void) {
}

void func_801AB2E0(void) {
}

void func_801AB2E8(void) {
}

void func_801AB2F0(void) {
}

void func_801AB2F8(void) {
}

void func_801AB300(void) {
}

void func_801AB308(void) {
}

void func_801AB310(void) {
}

void func_801AB318(void) {
}

void func_801AB320(void) {
}

void func_801AB328(void) {
}

void func_801AB330(void) {
}

void func_801AB338(void) {
}

void func_801AB340(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801C742C;
    extern u8 D_801C7F7C;
    u8 *ptr;
    u8 *b;

    ptr = D_801C742C;
    b = &D_801C7F7C;
    SetRotMatrix(b + (((*(u8 *)(ptr + 0xDE)) & 3) << 5));
}

extern u8 D_801C7F7C[];
extern u8 *D_801C7410;
extern u8 *D_801C742C;
void ScaleMatrix(void *, void *);
void SetRotMatrix(void *);

void func_801AB37C(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801C7F7C;
    base += (*(u8 *)(D_801C742C + 0xDE) & 3) << 5;
    dst = D_801C7410 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801C742C + 0xB8) << 4;
    *(s32 *)(D_801C7410 + 0xF8) = scale;
    *(s32 *)(D_801C7410 + 0xF4) = scale;
    *(s32 *)(D_801C7410 + 0xF0) = scale;
    ScaleMatrix((void *)dst, (void *)(D_801C7410 + 0xF0));
    SetRotMatrix((void *)dst);
}

void func_801AB424(void) {
}

void func_801AB42C(void) {
}

void func_801AB434(void) {
}

void func_801AB43C(void) {
    extern u8 *D_801C742C;
    extern u8 *D_801C7410;
    extern void *func_801A1414(s32);
    extern void RotMatrix(void *, void *);
    extern s32 MulMatrix2(s32, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    u8 *temp_s2, *temp_a0, *temp_s1;
    s32 temp_s0;

    temp_s2 = D_801C7410;
    temp_s0 = (s32)func_801A1414(*(u16 *)(D_801C742C + 0x9C));
    temp_a0 = temp_s2 + 0xC0;
    temp_s1 = D_801C7410 + 0xE0;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801C742C + 0x8C) << 4;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801C742C + 0x8E) << 4;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801C742C + 0x90);
    RotMatrix(temp_a0, temp_s1);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_801AB4F8(void) {
    void *func_801A14A0(u8 *, s32, u8 *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801C7410;
    temp_v0 = func_801A1414(*(u16 *)(D_801C742C + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801C742C + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801C742C + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801C742C + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801C742C + 0x90);
    temp_v0_2 = func_801A14A0(temp_a0, 1, D_801C742C);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

extern u8 D_801C7F7C_o3[] __asm__("D_801C7F7C");
extern void RotMatrix_o3(void *, void *) __asm__("RotMatrix");
extern s32 MulMatrix2_o3(void *, void *) __asm__("MulMatrix2");
extern void ScaleMatrix_o3(void *, void *) __asm__("ScaleMatrix");
extern void SetRotMatrix_o3(void *) __asm__("SetRotMatrix");

void func_801AB5AC(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801C742C;
    q = D_801C7410;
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
    v = (s32)(D_801C7F7C_o3 + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix_o3(a0, s0);
    MulMatrix2_o3((void *)v, s0);
    ScaleMatrix_o3(s0, q + 0xD0);
    SetRotMatrix_o3(s0);
}

__asm__(".globl func_801AB664\nfunc_801AB664:\n\t.word 0x3C07801C\n\t.word 0x8CE27414\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801C\n\t.word 0x3C02801C\n\t.word 0x8C45742C\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE27414\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C068453\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C437410\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x0806AE0A\n\t.word 0xAC620000\n\t.L801AB740:\n\t.word 0x14820005\n\t.word 0x3C02801C\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801AB754:\n\t.word 0x3C02801C\n\t.L801AB758:\n\t.word 0x8C43742C\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801C\n\t.L801AB768:\n\t.word 0x8E22742C\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C068505\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E23742C\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x246349C8\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E23742C\n\t.word 0x8C447410\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C06AE10\n\t.word 0xAC82009C\n\t.L801AB828:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801AB840\nfunc_801AB840:\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C837410\n\t.word 0x8C427418\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801C\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801AB894:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F027410\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806AE42\n\t.word 0x00591025\n\t.L801AB8B8:\n\t.word 0x8E03742C\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F027410\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806AE42\n\t.word 0x00591025\n\t.L801AB8E8:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801AB908:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801AB968:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801AB9B8:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F027410\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F027410\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F087410\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E02742C\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x0806AECC\n\t.word 0x3045FFFF\n\t.L801ABB24:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801ABB30:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x0806AEDD\n\t.word 0x256B0028\n\t.L801ABB58:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801ABB74:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801ABB84:\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801ABBA4(void) {
}

void func_801ABBAC(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent__b14_52;
extern void func_801A11E8__b14_52(s32) __asm__("func_801A11E8");
extern u8 *func_801A1664__b14_52(s32) __asm__("func_801A1664");
extern u8 *D_801C742C__b14_52 __asm__("D_801C742C");
extern s32 D_801C7430__b14_52 __asm__("D_801C7430");

void func_801ABBB4(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent__b14_52 *e;

    n = *(s16 *)(D_801C7430__b14_52 + 2);
    p = func_801A1664__b14_52(n * 0x50 + 0x10);
    e = (Ent__b14_52 *)p;
    *(u32 *)(D_801C742C__b14_52 + 0xB8) = (u32)p;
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
    func_801A11E8__b14_52(6);
    D_801C7430__b14_52 += 4;
}


__asm__(".globl func_801ABC60\nfunc_801ABC60:\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801C\n\t.word 0x8E027430\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C06848F\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C637418\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801C\n\t.word 0x8E027430\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806AF35\n\t.word 0xAE027430\n\t.L801ABCCC:\n\t.word 0x3C02801C\n\t.word 0x8C48742C\n\t.L801ABCD4:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ABCFC:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ABD14:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801C\n\t.word 0x8C427430\n\t.word 0x3C03801C\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C637410\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801ABD74:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801C\n\t.word 0x8C43742C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801C\n\t.L801ABDF4:\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627430\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801ABE18\nfunc_801ABE18:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E827414\n\t.word 0x8E237410\n\t.word 0x8E04742C\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C068505\n\t.word 0x00000000\n\t.word 0x8E237410\n\t.word 0x8E04742C\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801C\n\t.word 0x3C02801B\n\t.word 0x245649F4\n\t.word 0x24B10058\n\t.L801ABED4:\n\t.word 0x8E437410\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E827414\n\t.word 0xAEB07430\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B067\n\t.word 0x00000000\n\t.L801ABF40:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x0806AFF7\n\t.word 0xA630FFBA\n\t.L801ABF64:\n\t.word 0x8EA27430\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E827414\n\t.word 0x24634A08\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E847414\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E427410\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA37430\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801ABFDC:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AC098:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AC0A4:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AC0C4:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AC0D0:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AC0F0:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AC0FC:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E427410\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801AC138:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801AC180:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801AC198:\n\t.word 0xAE22FFC0\n\t.L801AC19C:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E427410\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E427410\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E427410\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801C\n\t.word 0x24847F7C\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801AC244:\n\t.word 0x8E437410\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C06AE10\n\t.word 0xAC62009C\n\t.L801AC278:\n\t.word 0x8E437410\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801AC298:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

void func_801AC2C4(void) {
    extern u8 *D_801C7410;
    u8 *p = D_801C7410;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}

extern s32 rsin(s32);
extern s32 rcos(s32);
void func_801AC314(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801C7410 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801C7410 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801C7410 + 0x38);
    *(s16 *)(D_801C7410 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801C7410 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801C7410 + 0x3C);
}

__asm__(".globl func_801AC3D8\nfunc_801AC3D8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x8E437410\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C06848F\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E437410\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AC494:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AC4AC:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E447410\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AC518:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AC530:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E447410\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801C7410;
extern u8 * D_801C7414;
extern s32 D_801C7430;
void func_801AC58C(void) {
    u8 *a = D_801C7410;
    u8 *b = D_801C7414;
    u8 *e;
    u16 v;
    e = *(u8 **)(a + 0x44);
    *(u16 *)(e + 0) = 0;
    v = *(u16 *)(a + 0x24);
    ((u8 *)D_801C7430) = 0;
    *(u16 *)(b + 0x3E) = v;
    *(u32 *)(e + 0x30) = 0;
    *(u32 *)(e + 0x8) = 0;
}

extern u8 *D_801C7414;
extern s32 D_801C7430;
void func_801AC5C4(void) {
    u8 *p = D_801C7414;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C7430 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801C7430;
void func_801AC5F0(void) {
    D_801C7430 += *(s16 *)(D_801C7430 + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801C7414");
extern u8 *D_801CCF5C__t6514 __asm__("D_801C7410");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_801A16D4");
extern s32 D_801CCF7C__t6514 __asm__("D_801C7430");

void func_801AC610__impl(void) __asm__("func_801AC610");
void func_801AC610__impl(void) {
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


__asm__(".globl func_801AC674\nfunc_801AC674:\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x0806B1B0\n\t.word 0x24090008\n\t.L801AC6AC:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801AC6B8:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801AC6C0:\n\t.word 0x3C02801C\n\t.word 0x8C427430\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801AC6E4:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x0806B1C5\n\t.word 0xAC820000\n\t.L801AC710:\n\t.word 0xA4820000\n\t.L801AC714:\n\t.word 0x24C60002\n\t.L801AC718:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801AC72C:\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC467430"); /* 0xC4 */

extern u8 *BITS_pA56 __asm__("D_801C7414");
extern u8 *BASE_pA56 __asm__("D_801C7410");
extern s16 *SCRIPT_pA56 __asm__("D_801C7430");
extern s32 HELPER_pA56(s16) __asm__("func_801A16D4");

void func_801AC738(void) {
    s16 *var_s2;
    s16 temp_a0_2;
    s32 temp_a0_3;
    u8 *var_s0;
    u8 *var_v1;
    s32 temp_a0, temp_s6, temp_v1, var_s1, var_s3, var_s5, var_s4;

    var_s4 = *(u16 *)(BITS_pA56 + 0x4A);
    temp_a0 = var_s4 & 0x300;
    temp_v1 = *(s32 *)(BASE_pA56 + 0x44);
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
    var_s2 = SCRIPT_pA56 + 1;
    if (temp_s6 != 0) {
        s32 dummy;
        dummy = 2;
        var_s0 = var_v1;
        do {
            if ((s16)var_s4 < 0) {
                temp_a0_2 = *var_s2;
                temp_a0_3 = temp_a0_2;
                if (temp_a0_2 != 0) {
                    temp_a0_3 = HELPER_pA56(temp_a0_2);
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
    SCRIPT_pA56 = var_s2;
}

void func_801AC870(void) {
    extern u8 *D_801C7410;
    extern u8 *D_801C7414;
    extern s32 D_801C7430;
    s32 i = 0;
    u16 *p = (u16 *)(D_801C7430 + 2);
    u8 *base = *(u8 **)(D_801C7410 + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801C7414 + 0x4A);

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
    D_801C7430 = (s32)p;
}

extern void (*D_801B49F4[])(void);
extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_801AC8EC(void) {
    u8 *p;
    s32 idx;
    u16 v;

    p = *(u8 **)(D_801C7410 + 0x44);
    idx = *(s8 *)(p + 0x37);
    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801B49F4[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801C7410 + 0xA0) + *(u16 *)(D_801C7410 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801C7410 + 0xA2);
    v = *(u16 *)(D_801C7410 + 0xA4) + *(u16 *)(D_801C7410 + 0x3C);
    D_801C7430 += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8* D_801C7410;
void func_801AC994(void) {
    *(u8*)(*(u8**)(D_801C7410 + 0x44) + 0x37) = 2;
    D_801C7430 += 2;
}

extern u8 * D_801C7410;
extern u8 * D_801C742C;
extern s32 D_801C7430;
void func_801AC9C4(void) {
    u8 *p, *q, *r;
    u16 v;
    p = *(u8 **)(D_801C7410 + 0x44);
    *(p + 0x37) = 3;
    r = D_801C742C;
    q = ((u8 *)D_801C7430);
    v = *(u16 *)(q + 2);
    ((u8 *)D_801C7430) = q + 4;
    *(u16 *)(r + 0xB6) = v;
}

extern u8 *D_801C7414__cae1c __asm__("D_801C7414");
extern u8 *D_801C7410__cae1c __asm__("D_801C7410");
extern u8 *D_801C742C__cae1c __asm__("D_801C742C");
extern u8 *D_801C7430__cae1c __asm__("D_801C7430");
extern s32 func_801A17C8__cae1c(s32) __asm__("func_801A17C8");
extern s32 func_801A17C8__cae1c(s32);
void func_801AC9FC(void) {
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

    mode = *(u16 *)(D_801C7414__cae1c + 0x4A);
    gp = &D_801C7410__cae1c;
    st = *gp;
    p = *(u8 **)(st + 0x44);
    v0 = (mode & 0xFF) - 7;
    __asm__ volatile("" : "+r"(v0));
    arg0 = mode >> 8;
    __asm__ volatile("" : "+r"(arg0));
    *(u8 *)(p + 0x4A) = v0;
    ret = func_801A17C8__cae1c(arg0);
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
    baseA = &D_801C7430__cae1c;
    v1 = *(u16 *)(D_801C742C__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_801ACA9C(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C7410 + 0x44);
    dst[0x38] = *(u16 *)(D_801C7414 + 0x4A) >> 8;
    v = *(u16 *)(D_801C7430 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801C7430 = D_801C7430 + 4;
}
; /* 0x54 */

void func_801ACAF0(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C7410 + 0x44);
    dst[0x3C] = *(u16 *)(D_801C7414 + 0x4A) >> 8;
    v = *(u16 *)(D_801C7430 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801C7430 = D_801C7430 + 4;
}
; /* 0x54 */

void func_801ACB44(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801C7410)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801C7430)\n"
                     "\tlw $2,%%lo(D_801C7430)($17)\n"
                     "\tlw $3,%%lo(D_801C7410)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tsw $16,16($29)\n"
                     "\tlhu $4,2($2)\n"
                     "\tlw $16,68($3)\n"
                     "\tjal func_801A123C\n"
                     "\tnop\n"
                     "\tlh $6,148($2)\n"
                     "\tlw $4,20($16)\n"
                     "\tlh $7,152($2)\n"
                     "\tlw $5,28($16)\n"
                     "\tsll $6,$6,8\n"
                     "\tjal func_801A21F4\n"
                     "\tsll $7,$7,8\n"
                     "\tlw $3,%%lo(D_801C7430)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801C7430)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_801ACBBC(void) {
    extern s32 func_801A16D4(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A16D4(0x100);
    g = (void **)&D_801C7430;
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
} func_801ACC18_Flags;

typedef struct {
    u8 pad0[0x44];
    u8 *ptr44;
} func_801ACC18_Holder;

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
} func_801ACC18_Record;

typedef struct {
    u32 unk0;
    u16 unk4;
} func_801ACC18_Entry;

extern u8 *D_801C7414__801ACC18 __asm__("D_801C7414");
extern u8 *D_801C7410__801ACC18 __asm__("D_801C7410");
extern u8 *D_801C7430__801ACC18 __asm__("D_801C7430");
extern s32 func_801A172C(s32);

void func_801ACC18(void) {
    s32 index = ((func_801ACC18_Flags *)D_801C7414__801ACC18)->unk4A >> 8;
    func_801ACC18_Record *rec = (func_801ACC18_Record *)((func_801ACC18_Holder *)D_801C7410__801ACC18)->ptr44;
    func_801ACC18_Entry *entry;

    if (index & 0x80) {
        index = func_801A172C(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_801ACC18_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801C7430__801ACC18 += 2;
    rec->unk34 = entry->unk4;
}

void func_801ACCAC(void) {
    u8 **dst = (u8 **)(D_801C7410 + 0x44);

    D_801C7430 += 2;
    *(s16 *)(*dst + 0x34) = 0x7F80;
}

extern u8 *D_801C7430__99ecc __asm__("D_801C7430");
extern u8 *D_801C7410__99ecc __asm__("D_801C7410");
extern u8 *D_801C7414__99ecc __asm__("D_801C7414");
extern u8 *func_801A123C__99ecc(s16) __asm__("func_801A123C");
extern s32 func_801A16D4__99ecc(s16) __asm__("func_801A16D4");

void func_801ACCD4(void) {
    s16 *src = (s16 *)(func_801A123C__99ecc(*(s16 *)((u8 *)D_801C7430__99ecc + 2)) + 0x94);
    u8 *b = D_801C7410__99ecc;
    u8 *f = D_801C7414__99ecc;
    s32 bits = *(u16 *)(f + 0x4A) << 1;
    s32 *dst = (s32 *)(*(s32 *)(b + 0x44) + 0x14);
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((bits << 16) < 0) {
            s16 v = *src;
            if (v != 0) {
                *dst += func_801A16D4__99ecc(v) << 8;
            }
        }
        dst++;
        src++;
        bits <<= 1;
    }
    D_801C7430__99ecc += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801ACDA4_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_801ACDA4_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_801ACDA4_Dst;

extern func_801ACDA4_Src *D_801C7414__abce4_801ACDA4 __asm__("D_801C7414");
extern func_801ACDA4_State *D_801C7410__abce4_801ACDA4 __asm__("D_801C7410");
extern u8 *D_801C7430__abce4_801ACDA4 __asm__("D_801C7430");
extern s32 func_801A1B74__abce4_801ACDA4(s32) __asm__("func_801A1B74");
extern s32 func_801A1BEC__abce4_801ACDA4(s32) __asm__("func_801A1BEC");

void func_801ACDA4(void) {
    func_801ACDA4_Src *s = D_801C7414__abce4_801ACDA4;
    func_801ACDA4_Dst *d = (func_801ACDA4_Dst *)D_801C7410__abce4_801ACDA4->unk44;
    s32 v = s->unk4A >> 8;

    func_801A1B74__abce4_801ACDA4(v);
    d->unk40 = D_801C7410__abce4_801ACDA4->unkFC;
    d->unk48 = func_801A1BEC__abce4_801ACDA4(v);
    D_801C7430__abce4_801ACDA4 += 2;
}

extern s32 func_801911DC__ta01c() __asm__("func_801A123C");
extern u8 * D_801C3BD4__ta01c __asm__("D_801C7410");
extern u8 *D_801C3BD8__ta01c __asm__("D_801C7414");
extern s32 D_801C3BF4__ta01c __asm__("D_801C7430");

void func_801ACE24__impl(void) __asm__("func_801ACE24");
void func_801ACE24__impl(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0");
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0");
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801C3BD4__ta01c + 0x44);
    temp_v0 = func_801911DC__ta01c(*(s16 *)(D_801C3BF4__ta01c + 2));
    temp_v0_2 = *(s16 *)(D_801C3BD8__ta01c + 0x4A);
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
    D_801C3BF4__ta01c += 4;
}


extern u8 *D_801C7410__801ACEE4 __asm__("D_801C7410");
extern u8 *D_801C7414__801ACEE4 __asm__("D_801C7414");
extern s32 D_801C7430__801ACEE4 __asm__("D_801C7430");
extern s32 func_801A123C__801ACEE4(s16) __asm__("func_801A123C");

void func_801ACEE4(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801C7410__801ACEE4 + 0x44);
    ret = func_801A123C__801ACEE4(*(s16 *)(D_801C7430__801ACEE4 + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801C7414__801ACEE4 + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801C7430__801ACEE4 += 4;
}

void func_801ACF78(void) {
}

__asm__(".globl func_801ACF80\nfunc_801ACF80:\n\t.word 0x3C05801C\n\t.word 0x3C06801C\n\t.word 0x8CA37410\n\t.word 0x8CC27418\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801C\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x249174BC\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801C\n\t.word 0x00A08021\n\t.word 0x3C15801C\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x24524A68\n\t.L801ACFF0:\n\t.word 0x8E027410\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E837414\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E847414\n\t.word 0x8E657418\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA6742C\n\t.word 0x8E037410\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E637418\n\t.word 0x8E047410\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806B439\n\t.word 0xAC62007C\n\t.L801AD0B4:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801AD0E4:\n\t.word 0x8E037410\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801AD110:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801C7430;

void func_801AD138(void) {
    D_801C7430 += 2;
}

extern s32 D_801C7430;
void func_801AD150(void) {
    D_801C7430 += *(s16 *)(D_801C7430 + 0x2);
}




extern u8 *D_801BBE04__B35C__tb35c __asm__("D_801C7414");
extern s32 D_801BBE1C__B35C__tb35c __asm__("D_801C742C");
extern s32 D_801BBE20__B35C__tb35c __asm__("D_801C7430");
void func_801AD170__impl(void) __asm__("func_801AD170");
void func_801AD170__impl(void) {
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


void func_801AD1D8(void) {
    u8 v;
    u8 *b = D_801C742C;
    u8 *q = b + D_801C7414[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801C7430 = *(s32 *)(D_801C742C + D_801C7414[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801AD234(void) {
    u16 shift = *(u16 *)((u8 *)D_801C7414 + 0x4A);
    u8 *dst = D_801C742C + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801C7430 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801C7430 += 4;
}

extern s32 D_801C7430;

void func_801AD274(void) {
    D_801C7430 += 4;
}

extern s32 D_801C7430;

void func_801AD28C(void) {
    D_801C7430 += 4;
}

extern s32 D_801C7430;
extern u8 * D_801C7420;
void func_801AD2A4(void) {
    s16 a = *(s16 *)((u8 *)D_801C7430 + 2);
    s32 b = *(s16 *)((u8 *)D_801C7430 + 4);
    *(u8 *)((u8 *)((s16 *)D_801C7420) + a + 0x14) = b;
    D_801C7430 += 6;
}


void func_801AD2D8(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801C742C + (*(u16 *)(D_801C7414 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801C7430 + 2); D_801C7430 += a0; }
    else D_801C7430 += 4;
}


void func_801AD338(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801C7430;
    a = *(s16 *)(*p + 2);
    dst = D_801C7420 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

extern u8 *D_801C742C;
extern s32 D_801C7430;
void func_801AD398(void) {
    u8 *p = D_801C742C;
    u16 v = *(u16 *)(D_801C7430 + 2);
    D_801C7430 += 4;
    *(u16 *)(p + 0x12) = v;
}
void func_801AD3BC(void) {
    u8 *p = D_801C742C;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801C7430 + 2);
    D_801C7430 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801AD3E8(void) {
    extern s32 func_801A16D4(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A16D4(0x100);
    g = (void **)&D_801C7430;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801AD444(void) {
}

void func_801AD44C(void) {
}

extern u8 *D_801C7414;
extern u8 *D_801C7418__b3w1 __asm__("D_801C7418");
extern u8 *D_801C7420;
extern u8 *D_801C742C;
extern s32 D_801C7430;

void func_801AD454(void) {
    u16 temp_v1;

    temp_v1 = *(u16 *)(D_801C7414 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801C742C + 0x1B) = **(u8 **)(D_801C7418__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801C742C + 0x1B) = *(u8 *)(D_801C7430 + 2);
        D_801C7430 += 2;
    } else {
        *(u8 *)(D_801C742C + 0x1B) = *(u8 *)(D_801C7420 + 0x48);
    }
    D_801C7430 += 2;
}

extern s32 D_801C7430;

void func_801AD4FC(void) {
    D_801C7430 += 2;
}

extern s16 *D_801C7428;
void func_801AD514(void) {
    (*(u8 *)((u8 *)((u8 *)D_801C7428) + 0x6)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801C7430) + 0x2));
    D_801C7430 += 4;
}

void func_801AD544(void) {
    u16 *dst = (u16 *)(D_801C742C + 0x48);
    u16 temp = *(u16 *)(D_801C7430 + 2);
    D_801C7430 += 4;
    *dst = temp;
}

void func_801AD568(void) {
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
extern u8 *D_801C5FC4__801AC068__tc068 __asm__("D_801C7430");
extern u8 *D_801C5FC0__801AC068__tc068 __asm__("D_801C742C");
extern void func_801A1188__801AC068__tc068(s32) __asm__("func_801A11E8");
void func_801AD570__impl(void) __asm__("func_801AD570");
void func_801AD570__impl(void) {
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

extern u8 *D_801C7430__d5d8 __asm__("D_801C7430");
void func_801AD5D8(void) {
    s32 delta;

    func_801A11E8(*(s16 *)(D_801C7430__d5d8 + 2));
    delta = *(s16 *)(D_801C7430__d5d8 + 4);
    *(u32 *)(D_801C742C + 0xB8) = (u32)(D_801C7430__d5d8 + 6);
    *(u32 *)(D_801C742C + 0xBC) = 0;
    D_801C7430__d5d8 += (delta << 1) + 6;
}
extern s32 func_801A5FE4(u8*);
void func_801AD638(void) {
    if (*(s16 *)(D_801C7430 + 2) == 0) {
        D_801C7430 = D_801C7430 + func_801A5FE4(D_801C7430 + 4) + 4;
    }
}
; /* 0x54 */

void func_801AD68C(void) {
}


typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} EntityStubFunc_8019B834;
extern EntityStubFunc_8019B834 D_800ED148__b834__tb834[] __asm__("D_800ED148");

void func_801AD694__impl(void) __asm__("func_801AD694");
void func_801AD694__impl(void) {
    extern u8 *D_801BBE08__b834__tb834 __asm__("D_801C7418");
    extern u8 *D_801BBE1C__b834__tb834 __asm__("D_801C742C");
    extern u8 *D_801BBE04__b834__tb834 __asm__("D_801C7414");
    extern s32 D_801BBE20__b834__tb834 __asm__("D_801C7430");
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



extern u8 *func_8019B974_mode __asm__("D_801C7414");
extern u8 *func_8019B974_p64 __asm__("D_801C7418");
extern s32 func_8019B974_script __asm__("D_801C7430");

void func_801AD7D4__impl(void) __asm__("func_801AD7D4");
void func_801AD7D4__impl(void) {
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


extern s32 D_801C7430;
extern s16 * D_801C7418;
s32 func_801AD8C8(void) {
    s32 p, delta, q;
    p = D_801C7430;
    delta = *(s16 *)(p + 2);
    D_801C7430 = p + 4;
    q = (s32)((u8 *)D_801C7418);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 *D_801C7430__d8f8 __asm__("D_801C7430");
extern u8 *D_801C7414__d8f8 __asm__("D_801C7414");
extern u8 *D_801C6EB0__d8f8 __asm__("D_801C6EB0");
extern u8 D_801A0000__d8f8[] __asm__("func_801A0000");
extern u8 *D_801C7418__d8f8 __asm__("D_801C7418");

#define EFFECT_FLAG_8000 0x8000
#define EFFECT_MODE_MASK 0x7000

void func_801AD8F8(void) {
    u8 *script;
    u8 *params;
    u8 *base;
    s32 offset;
    s32 flags;
    u8 *factorPtr;
    volatile unsigned long pad;

    script = D_801C7430__d8f8;
    params = D_801C7414__d8f8;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801C6EB0__d8f8;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = D_801A0000__d8f8;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801C7418__d8f8 + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801C7418__d8f8 + 0xD4) = offset + (s32)base;
        factorPtr = D_801C7414__d8f8 + 0x41;
        offset = *(s16 *)(D_801C7430__d8f8 + 6) << 7;
        *(u32 *)(D_801C7418__d8f8 + 0xDC) = offset;
        *(u32 *)(D_801C7418__d8f8 + 0xD8) = *(u32 *)(D_801C7418__d8f8 + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801C7418__d8f8 + 0x74) = offset + (s32)base;
        *(u32 *)(D_801C7418__d8f8 + 0x70) = offset + (s32)base;
        break;
    }
    D_801C7430__d8f8 += 8;
}

void func_801AD9F8(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801C7418) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801C7414 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801C742C + 0x1B);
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
    D_801C7430 += 2;
}

void func_801ADA9C(void) {
}

void func_801ADAA4(s32 id, s32 count) {
    typedef struct {
        /* 0x00 */ u16 flags;
        /* 0x02 */ u8 pad[0x9A];
    } SlotFlags;
    extern SlotFlags D_800EF2D0[];
    extern u8 *D_801C7420__f77 __asm__("D_801C7420");
    SlotFlags *slot = &D_800EF2D0[id];
    s16 *mark = (s16 *)(D_801C7420__f77 + (id * 2 + 0x4E));
    s32 i;

    for (i = 0; i < count; i++) {
        s32 v = *mark;

        if (!(v & 4)) {
            slot->flags &= ~4;
        }
        mark++;
        slot++;
    }
}

__asm__("\t.section .text\n\t.globl func_801ADB20\n\tfunc_801ADB20:\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801ADB50:\n\t.word 0x3C02801C\n\t.word 0x8C427430\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x24424674\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801ADB94:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801ADBA0:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B72E\n\t.word 0x3C03801C\n\t.L801ADBC0:\n\t.word 0x00002021\n\t.word 0x0806B72B\n\t.word 0x24050007\n\t.L801ADBCC:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806B6F9\n\t.word 0x24050003\n\t.L801ADBE0:\n\t.word 0x24050004\n\t.L801ADBE4:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801ADC08:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B72E\n\t.word 0x3C03801C\n\t.L801ADC28:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806B72B\n\t.word 0x24050004\n\t.L801ADC38:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806B714\n\t.word 0x24050003\n\t.L801ADC48:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801ADC50:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801ADC74:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B72E\n\t.word 0x3C03801C\n\t.L801ADC94:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801ADC9C:\n\t.word 0x00002021\n\t.word 0x0806B72B\n\t.word 0x24050003\n\t.L801ADCA8:\n\t.word 0x24050004\n\t.L801ADCAC:\n\t.word 0x0C06B6A9\n\t.word 0x00000000\n\t.L801ADCB4:\n\t.word 0x3C03801C\n\t.L801ADCB8:\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC627430\n\t.word 0x03E00008\n\t.word 0x27BD0018");

void func_801ADCD4(void) {
}

__asm__(".globl func_801ADCDC\nfunc_801ADCDC:\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x2442468C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806B7C5\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C506EAC\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806B7C5\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24060080\n\t.word 0x8C427430\n\t.word 0x8C706EAC\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801C\n\t.word 0x8C647420\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806B7C4\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801C\n\t.L801ADDAC:\n\t.word 0x8E437420\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801ADDD0:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801C\n\t.word 0x0806B7C5\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806B7C4\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806B7C5\n\t.word 0x3C03801C\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806B7C5\n\t.word 0x3C03801C\n\t.L801ADE8C:\n\t.word 0x3C02801C\n\t.word 0x8C427428\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C44742C\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801C\n\t.word 0x9483008E\n\t.word 0x8C447430\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C06848F\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801ADF10:\n\t.word 0x3C03801C\n\t.L801ADF14:\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627430\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801ADF40(void) {
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    s32 p2, w;
    u8 *p1 = D_801C742C;

    p2 = D_801C7430;
    {
        s32 t = *(s16 *)(p2 + 2);
        p2 += 6;
        *(s32 *)(p1 + (t << 2) + 0xB8) = p2;
    }
    w = (*(s16 *)(D_801C7430 + 4) << 1) + 6;
    D_801C7430 += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_801ADF88_State;
extern s8 *D_801C7430__801ADF88 __asm__("D_801C7430");
extern func_801ADF88_State *D_801C7428__801ADF88 __asm__("D_801C7428");

void func_801ADF88(void) {
    register s32 value asm("a0");
    register func_801ADF88_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801C7430__801ADF88 + 2);
    if (value & 0x8000) {
        state = D_801C7428__801ADF88;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801C7428__801ADF88;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801C7430__801ADF88 += 4;
}

void func_801ADFF0(void) {
    extern u8 *D_801C742C;
    extern u16 D_800F02C0[3];
    u8 *p = D_801C742C;
    u16 v2, v3;

    D_801C7430 += 2;
    D_800F02C0[0] = *(u16 *)(p + 0x94);
    v2 = *(u16 *)(p + 0x96);
    v3 = *(u16 *)(p + 0x98);
    D_800F02C0[1] = v2;
    D_800F02C0[2] = v3;
}

__asm__(".globl func_801AE02C\nfunc_801AE02C:\n\t.word 0x3C04801D\n\t.word 0x908282F8\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x8C637414\n\t.word 0x944200C8\n\t.word 0x0806B879\n\t.word 0xA462003E\n\t.L801AE05C:\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA08282F8\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801C\n\t.word 0x30637FFF\n\t.word 0x8C427418\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x30C6001F\n\t.word 0x0806B864\n\t.word 0x24C6016B\n\t.L801AE0A8:\n\t.word 0x3C02801C\n\t.word 0x8C427430\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806B858\n\t.word 0x3C02801C\n\t.L801AE0E0:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801C\n\t.word 0x3063007F\n\t.word 0x24426EAC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806B857\n\t.word 0x00A72821\n\t.L801AE10C:\n\t.word 0x24426EAC\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x244246C0\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801AE15C:\n\t.word 0x3C02801C\n\t.L801AE160:\n\t.word 0x8C447418\n\t.word 0x3C03801C\n\t.word 0x908200A2\n\t.word 0x24636EAC\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801C\n\t.L801AE190:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C427418\n\t.word 0x24E7E1F4\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801C\n\t.word 0x8C627430\n\t.word 0x0806B878\n\t.word 0x24420004\n\t.L801AE1D4:\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801AE1E0:\n\t.word 0xAC627430\n\t.L801AE1E4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801C82F8;

void func_801AE1F4(void) {
    D_801C82F8 = 0;
}

void func_801AE200(void) {
    (*(u8 *)((u8 *)((u8 *)D_801C7418) + 0xA2)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801C7430) + 0x2));
    D_801C7430 += 4;
}

__asm__(".globl func_801AE230\nfunc_801AE230:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x904382F9\n\t.word 0x244582F9\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x8C637414\n\t.word 0x944200C8\n\t.word 0x0806B8A4\n\t.word 0xA462003E\n\t.L801AE264:\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC627430\n\t.L801AE290:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801C82F9;

void func_801AE2A0(void) {
    if (D_801C82F8 == 0) {
        if (D_801C82F9 != 0) {
            D_801C7430 += 2;
            return;
        }
    }
    *(u16 *)(D_801C7414 + 0x3E) = *(u16 *)(D_801C742C + 0xC8);
}


typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_801AE300_Flags;
typedef struct { u8 unk0; } func_801AE300_Entry;

extern func_801AE300_Flags *D_801C7414__c814_801AE300 __asm__("D_801C7414");
extern u8 D_801C743C__c814_801AE300[] __asm__("D_801C743C");
extern u8 *D_801C7430__c814_801AE300 __asm__("D_801C7430");

void func_801AE300(void) {
    func_801AE300_Flags *flags = D_801C7414__c814_801AE300;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801C7414__c814_801AE300->unk45 = 0;
    value = D_801C7414__c814_801AE300->unk44;
    ((func_801AE300_Entry *)(D_801C743C__c814_801AE300 + value))->unk0 |= 0x80;
    D_801C7430__c814_801AE300 += 2;
}

extern u16 D_800EF724;
extern s32 D_801C7430;

void func_801AE378(void) {
    D_800EF724 |= 0x8000;
    D_801C7430 += 2;
}

void func_801AE39C(void) {
    extern u8 *D_801C7414;
    extern u8 *D_801C7420;
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    u8 id;
    u8 *bp;
    s32 mode;
    u16 *flags;
    s32 val;
    s32 masked;
    u16 result;

    id = *(u8 *)(D_801C742C + 0x1B);
    bp = D_801C7420;
    flags = *(u16 **)(bp + id * 4 + 0x60);
    val = *(s16 *)((u8 *)D_801C7430 + 2);
    masked = *(s16 *)(bp + id * 2 + 0x4E) & val;
    mode = *(u16 *)(D_801C7414 + 0x4A) >> 12;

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
    D_801C7430 += 4;
}

__asm__(".globl func_801AE45C\nfunc_801AE45C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C427430\n\t.word 0x8C63742C\n\t.word 0x8C847420\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C427414\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0806B939\n\t.word 0x00000000\n\t.L801AE4BC:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L801AE4D0:\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806B93C\n\t.word 0x00451021\n\t.L801AE4E4:\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801AE4F0:\n\t.word 0x03E00008\n\t.word 0xAC627430"); /* 0x9C */

extern u8 *D_800EF738__801AE4F8 __asm__("D_800EF738");
extern u8 *D_801C7414__801AE4F8 __asm__("D_801C7414");
void func_801AE4F8(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801C7414)\n"
                     "\tlw $2,%%lo(D_801C7414)($2)\n"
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
    script[7436] += 2;
}

extern u8 *D_801C742C__cm84 __asm__("D_801C742C");
extern s32 D_801C7430__cm84 __asm__("D_801C7430");
extern u8 *D_801C7414__cm84 __asm__("D_801C7414");

void func_801AE570(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801C7430__cm84;
    dst = D_801C742C__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801C7414__cm84 + 0x4A) >> 9;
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

extern s32 D_801C7430;

void func_801AE5D0(void) {
    D_801C7430 += 4;
}

extern s32 D_801C7430;

void func_801AE5E8(void) {
    D_801C7430 += 6;
}

extern u8 *D_801C7414__801AE600 __asm__("D_801C7414");
extern u8 *D_801C742C__801AE600 __asm__("D_801C742C");
extern u8 *D_801C7430__801AE600 __asm__("D_801C7430");
void func_801AE600(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801C7414)\n"
                     "\tlw $2,%%lo(D_801C7414)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801C742C)\n"
                     "\tlw $2,%%lo(D_801C742C)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801C7430)\n"
                     "\tlw $2,%%lo(D_801C7430)($2)\n"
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
                     "\tlui $3,%%hi(D_801C7430)\n"
                     "\tlw $2,%%lo(D_801C7430)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801C7430)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801C7430)\n"
                     "\tlw $3,%%lo(D_801C7430)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801C7430)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_801AE68C(void) {
    extern u8 *D_801C7430__e68c __asm__("D_801C7430");
    extern u8 *D_801C7420__e68c __asm__("D_801C7420");
    extern u8 *D_801C7418__e68c __asm__("D_801C7418");
    s32 a = *(s16 *)(D_801C7430__e68c + 2);
    s32 b = *(u16 *)(D_801C7420__e68c + 0x38);
    s32 n = a - b;

    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)((u8 *)D_801C7418__e68c + 0x90) + (b << 8));
        do {
            *p = 0;
            n--;
            p = (u32 *)((u8 *)p + 0x100);
        } while (n > 0);
        *(u16 *)(D_801C7420__e68c + 0x38) = a;
    }
    D_801C7430__e68c += 4;
}

void func_801AE700(void) {
    extern void func_800B8FE4(s16);
    extern void func_800B9048(s32);
    extern void func_800D056C(s32);
    extern u8 *D_801C7414;
    extern s32 D_801C7430;
    s32 mode = *(u16 *)(D_801C7414 + 0x4A) >> 12;
    u8 *state;

    switch (mode) {
    case 3:
        func_800D056C(0);
        D_801C7430 += 2;
        return;
    case 2:
        func_800B8FE4(*(s16 *)(D_801C7430 + 2));
        D_801C7430 += 4;
        return;
    case 1:
        func_800B9048(*(s16 *)(D_801C7430 + 2));
        D_801C7430 += 4;
        return;
    default:
        state = *(u8 **)((u8 *)D_801C7418 + 0xC0);
        state[0xB] = *(u8 *)(D_801C7430 + 2) + 1;
        state[0x9] = *(u8 *)(D_801C7430 + 4);
        D_801C7430 += 6;
        return;
    }
}

typedef struct { s16 unk0, unk2, unk4, unk6; } func_801AE810_Cursor;
typedef struct { u8 pad[0x1B]; u8 flag; } func_801AE810_State;
typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } func_801AE810_Flags;
extern u8 *D_801C742C__801AE810 __asm__("D_801C742C");
extern u8 *D_801C7414__801AE810 __asm__("D_801C7414");
extern u8 *D_801C7420__801AE810 __asm__("D_801C7420");
extern s32 D_801C7430__801AE810 __asm__("D_801C7430");

void func_801AE810(void) {
    u8 *e = *(u8 **)(D_801C7420__801AE810 + (((func_801AE810_State *)D_801C742C__801AE810)->flag * 4) + 0x60);
    s32 idx = ((func_801AE810_Cursor *)D_801C7430__801AE810)->unk2;
    s32 v;
    if (((func_801AE810_Flags *)D_801C7414__801AE810)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801C7430__801AE810 += 4;
}

void func_801AE88C(void) {
}

void func_801AE894(void) {
}

void func_801AE89C(void) {
}

__asm__(".globl func_801AE8A4\nfunc_801AE8A4:\n\t.word 0x3C0E801C\n\t.word 0x8DCE7414\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801C\n\t.word 0x8DAD7430\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463E8EC\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801AE904\n\t.word 0x801AE914\n\t.word 0x801AE928\n\t.word 0x801AE944\n\t.word 0x801AE960\n\t.word 0x801AE990\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806BA69\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806BA69\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806BA69\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806BA69\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801AE96C:\n\t.word 0x3C04801C\n\t.word 0x8C84742C\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806BA69\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806BA5B\n\t.word 0x00000000\n\t.L801AE9A4:\n\t.word 0x3C01801C\n\t.word 0xAC2D7430\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */


extern u8 *D_801C5FC0__ad460 __asm__("D_801C742C");
extern s32 D_801C5FC4__ad460 __asm__("D_801C7430");
extern u8 *D_801C5FA8__ad460 __asm__("D_801C7414");
extern void *const jtbl_801B46AC[] __asm__("jtbl_801B46AC");

void func_801AD460__impl(void) __asm__("func_801AE9B4");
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
    __asm__("lui $2, %%hi(D_801C742C)\n\t"
            "lui $3, %%hi(D_801C7430)\n\t"
            "lw $6, %%lo(D_801C742C)($2)\n\t"
            "lui $2, %%hi(D_801C7414)\n\t"
            "lw $2, %%lo(D_801C7414)($2)\n\t"
            "lw $3, %%lo(D_801C7430)($3)"
            : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));
    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801B46AC[index];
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



extern s32 func_801A123C(s16);

void func_801AEAD0(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A123C(*(s16 *)((u8 *)D_801C7430 + 2));
    raw = *(u16 *)((u8 *)D_801C7430 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801C7414 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801C7414 + 0x3E) = *(u16 *)((u8 *)D_801C742C + 0xC8);
    return;
add_6:
    D_801C7430 = (u8 *)D_801C7430 + 6;
}


extern s32 D_801C7430;

void func_801AEB7C(void) {
    D_801C7430 += 4;
}

void func_801AEB94(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801C7430;
    u8 *b = D_801C742C;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801C7414 + 0x3E) = *(u16 *)(D_801C742C + 0xC8);
        return;
    }
    D_801C7430 = a + 6;
}

void func_801AEBE8(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801C7430;
    u8 *b = D_801C742C;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801C7414 + 0x3E) = *(u16 *)(D_801C742C + 0xC8);
        return;
    }
    D_801C7430 = a + 6;
}

extern u8 *D_801C7430__801AEC3C __asm__("D_801C7430");
extern s32 func_801A123C__801AEC3C(s16) __asm__("func_801A123C");
extern u8 *D_801C742C__801AEC3C __asm__("D_801C742C");
extern u8 *D_801C7414__801AEC3C __asm__("D_801C7414");

void func_801AEC3C(void) {
    u8 *a = D_801C7430__801AEC3C;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801A123C__801AEC3C(*(s16 *)(a + 4));
    u8 *b = D_801C742C__801AEC3C;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801C7414__801AEC3C + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801C7430__801AEC3C = D_801C7430__801AEC3C + 6;
}


extern u8 *D_801CCF7C__a8b7c __asm__("D_801C7430");
extern u8 *D_801CCF78__a8b7c __asm__("D_801C742C");
void func_801A8B7C__impl(void) __asm__("func_801AECC4");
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
    __asm__ volatile("lui $2, %%hi(D_801C742C)\n\tlui $6, %%hi(D_801C7430)\n\tlw $4, %%lo(D_801C7430)($6)\n\tlw $2, %%lo(D_801C742C)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801C7430)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801C7430)($6)\n2:\n\tlui $3,%hi(D_801C7430)\n3:\n\tlw $2,%lo(D_801C7430)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801C7430)($3)\n1:\n\t.set\treorder");
    return;
}



void func_801AED30(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801C7430;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801C7414) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801C742C + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801C742C;
    field[0x26] |= x;
    *p += step;
}

__asm__(".globl func_801AED90\nfunc_801AED90:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C42742C\n\t.word 0x8C847420\n\t.word 0x9043001B\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021302\n\t.word 0x94630000\n\t.word 0x14400005\n\t.word 0x3C02801C\n\t.word 0x30620002\n\t.word 0x14400009\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.L801AEDDC:\n\t.word 0x8C437430\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806BB82\n\t.word 0xAC437430\n\t.L801AEDF8:\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627430\n\t.L801AEE08:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

extern u8 *D_801C7414__aee10 __asm__("D_801C7414");
extern u8 *D_801C7420__aee10 __asm__("D_801C7420");
extern u8 *D_801C742C__aee10 __asm__("D_801C742C");
extern s32 D_801C7430__aee10 __asm__("D_801C7430");
extern void func_800D056C__aee10(s32) __asm__("func_800D056C");
extern void func_8009ACEC__aee10(void) __asm__("func_8009ACEC");
extern void func_800B5C10__aee10(void *, s32) __asm__("func_800B5C10");
extern void func_800B56B8__aee10(void *) __asm__("func_800B56B8");

void func_801AEE10(void) {
    u8 *p;
    u8 *v;

    switch (*(u16 *)(D_801C7414__aee10 + 0x4A) >> 12) {
    case 0:
        func_800D056C__aee10(0);
        break;
    case 1:
        func_8009ACEC__aee10();
        break;
    case 2:
        p = D_801C742C__aee10;
        v = *(u8 **)(D_801C7420__aee10 + *(u8 *)(p + 0x1B) * 4 + 0x60);
        func_800B5C10__aee10(v, 0x8000);
        func_800B56B8__aee10(v);
        break;
    }
    D_801C7430__aee10 += 2;
}

extern s32 D_801C7430__aeee0 __asm__("D_801C7430");
extern void (*D_801B487C__aeee0[])(void) __asm__("D_801B487C");

void func_801AEEE0(void) {
    u8 **p;

    p = &D_801C742C;
    *(u8 *)(*p + 0x18) = *(u8 *)(D_801C7430__aeee0 + 2);
    D_801B487C__aeee0[(*p)[0x18]]();
    D_801C7430__aeee0 += 4;
}

s32 func_801AEF54__impl(void) __asm__("func_801AEF54");
s32 func_801AEF54__impl(void) {
    register s32 spv __asm__("sp");
    __asm__ volatile("" : "+r"(spv));
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$a0,$zero\n"
        "	lui	$v0,0x801c\n"
        "	lw	$v0,29740($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$v1,5\n"
        "	sw	$ra,16($sp)\n"
        "	addiu	$v0,$v0,80\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801AEF54_7:\n"
        "	sw	$a0,0($v0)\n"
        "	addiu	$v1,$v1,-1\n"
        "	bgez $3,.Lfunc_801AEF54_7\n"
        "	addiu	$v0,$v0,4\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801c\n"
        "	lw	$v0,29740($v0)\n"
        "	lui	$v1,0x801b\n"
        "	lbu	$a0,24($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,18556\n"
        "	sll	$v0,$a0,0x2\n"
        "	addu	$v0,$v0,$v1\n"
        "	lw	$v0,0($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	nop\n"
        "	jalr	$v0\n"
        "	nop\n"
        "	jal 0x001A3470\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	nop\n"
        "	lui	$v1,0x801c\n"
        "	lw	$v0,29744($v1)\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v0,$v0,2\n"
        "	lw	$ra,16($sp)\n"
        "	sw	$v0,29744($v1)\n"
        : : : "memory");
    spv = spv + 24;
}
__asm__(".set\treorder");

__asm__(".globl func_801AEFD4\nfunc_801AEFD4:\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x24424BDC\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x9070FFF6\n\t.word 0x8C447410\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x24424BEC\n\t.word 0x0202A821\n\t.word 0x3C02801C\n\t.word 0x8C467430\n\t.word 0x3C02801C\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C42742C\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801AF0B0:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AF0C4:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806BC3E\n\t.word 0xAC620000\n\t.L801AF0F0:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AF0F8:\n\t.word 0x26B50002\n\t.L801AF0FC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806BCE4\n\t.word 0x3C02801C\n\t.L801AF118:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806BC4F\n\t.word 0x02C28007\n\t.L801AF130:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AF13C:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AF14C:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806BC5B\n\t.word 0xAC700000\n\t.L801AF168:\n\t.word 0xA4700000\n\t.L801AF16C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806BCE3\n\t.word 0x26B50002\n\t.L801AF188:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AF19C:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806BC79\n\t.word 0xAC820000\n\t.L801AF1D4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AF1E4:\n\t.word 0x26B50002\n\t.L801AF1E8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806BCE4\n\t.word 0x3C02801C\n\t.L801AF204:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AF210:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C0685B5\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806BC98\n\t.word 0xAE420000\n\t.L801AF250:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AF260:\n\t.word 0x26B50002\n\t.L801AF264:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806BCE4\n\t.word 0x3C02801C\n\t.L801AF280:\n\t.word 0x84C40002\n\t.word 0x0C0685B5\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806BCA8\n\t.word 0x02D08007\n\t.L801AF29C:\n\t.word 0x02D08004\n\t.L801AF2A0:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AF2B0:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806BCBA\n\t.word 0xAC620000\n\t.L801AF2D8:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AF2E8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AF2FC:\n\t.word 0x0806BCE3\n\t.word 0x26B50002\n\t.L801AF304:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AF30C:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C0685B5\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AF338:\n\t.word 0x0C0685B5\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806BCDD\n\t.word 0xAE420000\n\t.L801AF364:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AF374:\n\t.word 0x26B50004\n\t.L801AF378:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AF38C:\n\t.word 0x3C02801C\n\t.L801AF390:\n\t.word 0x8C437410\n\t.word 0x3C02801C\n\t.word 0xAC557430\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463487C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D1C\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AF3E4:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06C244\n\t.word 0x00000000\n\t.L801AF3F4:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

extern void (*D_801B4880)(void);

void func_801AF428(void) {
    u8 *temp_v0 = *(u8 **)(D_801C7420 + *(u8 *)(D_801C742C + 0x1B) * 4 + 0x60);
    u8 *temp_a3 = temp_v0 + 0x1C;
    s32 v;

    v = *(s16 *)(D_801C7430 + 2);
    if (v != 0x7654) {
        v += *(s16 *)(temp_v0 + 0x1C);
        *(s32 *)(D_801C742C + 0x5C) = v << 16;
    }
    v = *(s16 *)(D_801C7430 + 4);
    if (v != 0x7654) {
        v += *(s16 *)(temp_a3 + 2);
        *(s32 *)(D_801C742C + 0x60) = v << 16;
    }
    v = *(s16 *)(D_801C7430 + 6);
    if (v != 0x7654) {
        v += *(s16 *)(temp_a3 + 4);
        *(s32 *)(D_801C742C + 0x64) = v << 16;
    }
    *(u8 *)(D_801C742C + 0x18) = 1;
    D_801B4880();
    D_801C7430 += 8;
}

extern u8 *D_801C7420__ae470 __asm__("D_801C7420");
extern u8 *D_801C742C__ae470 __asm__("D_801C742C");
extern s32 D_801C7430__ae470 __asm__("D_801C7430");
extern void func_801A3470__ae470(u8 *) __asm__("func_801A3470");
void func_801AF520(void) {
    u8 *p = D_801C742C__ae470;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801C7420__ae470 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_801A3470__ae470(p);
    D_801C7430__ae470 += 2;
}

void func_801AF5A0(void) {
    extern u8 *D_801C7420;
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    extern void (*D_801B487C__f5a0[])(u8 *) __asm__("D_801B487C");
    extern void func_801A3470(void);
    u8 *tmp = D_801C7420 + 0x84;
    u8 *a0 = D_801C742C;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_801B487C__f5a0[a0[0x18]](a0);
    func_801A3470();
    D_801C7430 += 2;
}

extern void func_801B0910(void);
extern u8 *D_801C742C;
extern s32 D_801C7430;
void func_801AF640(void) {
    s32 *p = (s32 *)(D_801C742C + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) {
        *p++ = 0;
    }
    func_801B0910();
    D_801C7430 += 2;
}


void func_801AF690(void) {
    u8 *ret;
    s16 div;
    u8 *dst;
    s32 diff;

    ret = (u8 *)func_801A123C(*(s16 *)((u8 *)D_801C7430 + 2));
    div = *(s16 *)((u8 *)D_801C7430 + 4);
    dst = D_801C742C;
    diff = *(s32 *)(ret + 0x5C) - *(s32 *)(dst + 0x5C);
    *(s32 *)(dst + 0x74) = diff / div;
    diff = *(s32 *)(ret + 0x60) - *(s32 *)(dst + 0x60);
    *(s32 *)(dst + 0x78) = diff / div;
    diff = *(s32 *)(ret + 0x64) - *(s32 *)(dst + 0x64);
    D_801C7430 += 6;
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
} func_801AF7A0_State;

extern u8 *func_801A123C_w9(u16) __asm__("func_801A123C");
extern u8 *D_801C742C_w9 __asm__("D_801C742C");
extern s32 D_801C7430_w9 __asm__("D_801C7430");

void func_801AF7A0(void) {
    s32 new_var2;
    func_801AF7A0_State *src = (func_801AF7A0_State *)func_801A123C_w9(*(u16 *)((u8 *)D_801C742C_w9 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801C7430_w9;
    s16 divisor = *(s16 *)(script + 2);
    func_801AF7A0_State *dst = (func_801AF7A0_State *)D_801C742C_w9;

    new_var = src->unk5C;
    new_var2 = new_var - dst->unk5C;
    dst->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - dst->unk60;
    dst->unk78 = new_var2 / divisor;
    dst->unk7C = (new_var2 = src->unk64 - dst->unk64) / divisor;
    script += 4;
    D_801C7430_w9 = (s32)script;
}

void func_801AF8B0(void) {
    extern u8 *D_801C7414;
    extern u8 *D_801C7420;
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    u8 *p;
    u8 *q;
    s32 v;
    u8 *a1 = D_801C742C;
    u8 *a2 = D_801C7414;
    u8 *v1 = D_801C7420;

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
    D_801C7430 += 2;
}

extern u32 D_801B487C[];
typedef void (*FnE259)(void);

void func_801AF96C(void) {
    s16 temp_a0;
    s32 *temp_v1;
    s32 temp_v0;

    temp_v1 = (s32 *)(D_801C742C + 0x50);
    temp_a0 = *(s16 *)(D_801C7430 + 2);
    temp_v1 += temp_a0;
    temp_v0 = *temp_v1;
    if (temp_a0 > 0) {
        *temp_v1 = ~temp_v0 + 1;
        if (temp_a0 < 6) {
            if (temp_a0 >= 3) {
                ((FnE259)D_801B487C[*(u8 *)(D_801C742C + 0x18)])();
            } else {
                func_801A3470();
            }
        }
    }
    D_801C7430 += 4;
}

typedef void (*FnE258)(void);

void func_801AFA14(void) {
    s16 temp_a0;
    s32 *temp_v1;
    s32 temp_v0;

    temp_v1 = (s32 *)(D_801C742C + 0x50);
    temp_a0 = *(s16 *)(D_801C7430 + 2);
    temp_v1 += temp_a0;
    temp_v0 = *temp_v1;
    if (temp_a0 < 0) {
        *temp_v1 = ~temp_v0 + 1;
        if (temp_a0 < 6) {
            if (temp_a0 >= 3) {
                ((FnE258)D_801B487C[*(u8 *)(D_801C742C + 0x18)])();
            } else {
                func_801A3470();
            }
        }
    }
    D_801C7430 += 4;
}


extern void (*D_801AE5FC__w37__t9b9c[])(void) __asm__("D_801B487C");
extern u8 *D_801B8AB0__w37__t9b9c __asm__("D_801C742C");
extern s32 D_801B8AB4__w37__t9b9c __asm__("D_801C7430");
extern void func_801A3410__w37__t9b9c(void) __asm__("func_801A3470");
void func_801AFABC__impl(void) __asm__("func_801AFABC");
void func_801AFABC__impl(void) {
    u8 *entry = (u8 *)D_801B8AB0__w37__t9b9c + 0x50;
    s32 idx = *(s16 *)(D_801B8AB4__w37__t9b9c + 2);
    s32 *p = (s32 *)(entry + idx * 4);
    *p = ~*p + 1;
    D_801AE5FC__w37__t9b9c[*(u8 *)(D_801B8AB0__w37__t9b9c + 0x18)]();
    func_801A3410__w37__t9b9c();
    D_801B8AB4__w37__t9b9c += 4;
}


void func_801AFB50(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_801AFB58_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_801AFB58_Script;
extern func_801AFB58_Actor *D_801C742C__801AFB58 __asm__("D_801C742C");
extern func_801AFB58_Script *D_801C7430__801AFB58 __asm__("D_801C7430");
extern void (*D_801B487C__801AFB58[])(s32) __asm__("D_801B487C");
void func_801AFB58(void) {
    func_801AFB58_Actor *s;
    func_801AFB58_Actor *s2;
    u16 value;
    s = D_801C742C__801AFB58;
    value = D_801C7430__801AFB58->unk2;
    s->unk18 = 7;
    s2 = D_801C742C__801AFB58;
    s->unkB0 = value;
    D_801B487C__801AFB58[s2->unk18](value);
    D_801C7430__801AFB58 = (func_801AFB58_Script *)((u8 *)D_801C7430__801AFB58 + 4);
}

void func_801AFBD0(void) {
}

void func_801AFBD8(void) {
}

extern u8 *D_801C742C;
extern s32 D_801C7430;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_801AFBE0(void) {
    S *p=(S*)D_801C742C;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801C7430+=0x2;
}

typedef struct { u8 pad[0x18]; u8 unk18; u8 pad2[0x43]; s32 unk5C; s32 unk60; s32 unk64; } EntV2_801AFC28;
extern u8 *D_801C7430_v2 __asm__("D_801C7430");
extern EntV2_801AFC28 *D_801C742C_v2 __asm__("D_801C742C");
extern void (*D_801B487C_v2[])(void) __asm__("D_801B487C");
extern void *func_801A123C_v2(unsigned int) __asm__("func_801A123C");

void func_801AFC28(void) {
    EntV2_801AFC28 *a = func_801A123C_v2(*(s16 *)(D_801C7430_v2 + 2));
    EntV2_801AFC28 *b = func_801A123C_v2(*(s16 *)(D_801C7430_v2 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801C742C_v2->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801C742C_v2->unk5C = ((new_var - x) / 2) + x;
    D_801C742C_v2->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801C742C_v2->unk64 = new_var2;
    D_801C7430_v2 += 6;
    D_801B487C_v2[x = D_801C742C_v2->unk18]();
}

__asm__(".globl func_801AFD20\nfunc_801AFD20:\n\t.word 0x3C02801C\n\t.word 0x8C427430\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C06848F\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C637414\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x24650050\n\t.word 0x0806BF60\n\t.word 0x24430050\n\t.L801AFD70:\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L801AFD80:\n\t.word 0x24070001\n\t.word 0x3C02801C\n\t.word 0x8C427430\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L801AFD94:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L801AFDB0:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C068D1C\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x3C03801B\n\t.word 0x90440018\n\t.word 0x2463487C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC627430\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

extern void (*D_801B487C__fe1c[])(void) __asm__("D_801B487C");
extern void func_801A3470__fe1c(s32, s32, s32, s32) __asm__("func_801A3470");

void func_801AFE1C(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801A123C(*(s16 *)(D_801C7430 + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801C742C + 0x50);
    mask = *(s16 *)(D_801C7430 + 2);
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
    func_801A3470__fe1c((s32)src, (s32)dst, bit, mask);
    mask = *(u8 *)(D_801C742C + 0x18);
    D_801B487C__fe1c[mask]();
    D_801C7430 += 6;
}

void func_801AFF00(void) {
}

void func_801AFF08(void) {
}

__asm__(".globl func_801AFF10\nfunc_801AFF10:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801C\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8EA2742C\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801C\n\t.word 0x8C437420\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E627430\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C068896\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x8E627430\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AFFD0:\n\t.word 0x00033C03\n\t.word 0x8E827410\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA3742C\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801B0018:\n\t.word 0x8E837410\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA4742C\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E627430\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE627430\n\t.word 0x00071400\n\t.word 0x0806C024\n\t.word 0xAC820060\n\t.L801B0050:\n\t.word 0x8C437410\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA4742C\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E627430\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE627430\n\t.word 0xAC830064\n\t.L801B0090:\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463487C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801B00E4\nfunc_801B00E4:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C827420\n\t.word 0x8C637430\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801B0134:\n\t.word 0x8E837420\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C068896\n\t.word 0x24E70040\n\t.word 0x3C02801C\n\t.word 0x8C447410\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E827420\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801B019C:\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801C\n\t.word 0x8C427420\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B01DC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B01F4:\n\t.word 0x00008812\n\t.word 0x3C02801C\n\t.word 0x8C43742C\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801B020C:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B0224:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B023C:\n\t.word 0x00009812\n\t.word 0x3C02801C\n\t.word 0x8C43742C\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801B0254:\n\t.word 0x10400011\n\t.word 0x3C02801C\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B026C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B0284:\n\t.word 0x00009012\n\t.word 0x3C02801C\n\t.word 0x8C43742C\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801C\n\t.L801B029C:\n\t.word 0x8C42742C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463487C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627430\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_801B0300(void) {
    typedef struct { u8 pad[2]; u16 f2; } T;
    typedef struct { u8 pad[0x18]; u8 f18; } U;
    s32 t;
    u32 off;

    t = *(u16 *)((u8 *)D_801C7430 + 2) << 16;
    off = (((u32)t >> 15) & 0x1E) + 4;
    ((U *)D_801C742C)->f18 = (s8)(t >> 24);
    *(void **)(D_801C742C + 0xA0) = (void *)((u8 *)D_801C7430 + 4);
    D_801C7430 = (s32)((u8 *)D_801C7430 + off);
}

__asm__(".globl func_801B0348\nfunc_801B0348:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C637420\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C837414\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C068896\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801B03D8:\n\t.word 0x10400003\n\t.word 0x3C02801C\n\t.word 0x00809021\n\t.L801B03E4:\n\t.word 0x3C02801C\n\t.L801B03E8:\n\t.word 0x8C427430\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801B0414:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801B0424:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463487C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D1C\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC627430\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */


extern void *func_801A11DC__ee14__tee14(s16) __asm__("func_801A123C");
extern s32 func_801A1674__ee14__tee14(s32) __asm__("func_801A16D4");
extern void func_801A3410__ee14__tee14(void) __asm__("func_801A3470");
extern u8 *D_801C5FC4__ee14__tee14 __asm__("D_801C7430");
extern u8 *D_801C5FA8__ee14__tee14 __asm__("D_801C7414");
extern u8 *D_801C5FC0__ee14__tee14 __asm__("D_801C742C");
extern u8 D_801B36DC__ee14__tee14[] __asm__("D_801B4BFC");
extern u8 D_801B36E4__ee14__tee14[] __asm__("D_801B4C04");
extern void (*D_801B32DC__ee14__tee14[])(void) __asm__("D_801B487C");

void func_801B0498__impl(void) __asm__("func_801B0498");
void func_801B0498__impl(void) {
    s32 i;
    s32 flags;
    u8 *src;
    s32 *dst;

    flags = *(s16 *)(D_801C5FA8__ee14__tee14 + 0x4A);
    src = (u8 *)func_801A11DC__ee14__tee14(*(s16 *)(D_801C5FC4__ee14__tee14 + 2)) + 0x8C;
    dst = (s32 *)(D_801C5FC0__ee14__tee14 + 0x50);
    for (i = 0; i < 6; i++) {
        if (flags & 0x8000) {
            // Hard-register pins reproduce the index loads of the original build.
            register s32 idx2 asm("$3");
            register s32 idx1 asm("$3");
            s32 val;
            idx2 = D_801B36E4__ee14__tee14[i];
            {
                register s32 addr2 asm("$2") = (s32)src + idx2;
                __asm__ volatile("" : "+r"(addr2));
                val = func_801A1674__ee14__tee14(*(s16 *)addr2);
            }
            idx1 = D_801B36DC__ee14__tee14[i];
            {
                register s32 addr1 asm("$4") = (s32)((u8 *)dst + idx1);
                __asm__ volatile("" : "+r"(addr1));
                *(s32 *)addr1 = *(s32 *)addr1 + (val << 16);
            }
        }
        flags *= 2;
    }
    D_801B32DC__ee14__tee14[*(u8 *)(D_801C5FC0__ee14__tee14 + 0x18)]();
    func_801A3410__ee14__tee14();
    D_801C5FC4__ee14__tee14 += 4;
}


void func_801B05BC(void) {
    extern s32 D_801C7430;
    s16 *p2;
    s32 angle;
    s32 radius;
    s32 value;
    s32 value2;

    angle = func_801A16D4(0x1000);
    radius = func_801A16D4(*(s16 *)(D_801C7430 + 4)) + *(s16 *)(D_801C7430 + 2);
    value = rcos(angle) * radius;
    p2 = (s16 *)D_801C7430;
    *(s32 *)(D_801C742C + 0x64) = *(s32 *)(D_801C742C + 0x64) + value * 0x10;
    radius = func_801A16D4(p2[4]) + *(s16 *)(D_801C7430 + 6);
    value2 = rsin(angle) * radius;
    D_801C7430 += 0xA;
    *(s32 *)(D_801C742C + 0x5C) = *(s32 *)(D_801C742C + 0x5C) + value2 * 0x10;
}

extern u8 *D_801C742C__b069c __asm__("D_801C742C");
extern u8 *D_801C7430__b069c __asm__("D_801C7430");
extern u8 *D_801C7414__b069c __asm__("D_801C7414");

void func_801B069C(void) {
    s32 flags = *(u16 *)(D_801C7414__b069c + 0x4A) << 0x10;
    u8 *base = D_801C742C__b069c;
    u8 *src = base + 0x50;
    u8 *dst = base + 0x68;
    u8 *params = D_801C7430__b069c;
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
    D_801C7430__b069c += 6;
}

void func_801B0750(void) {
}

__asm__(".globl func_801B0758\nfunc_801B0758:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C427414\n\t.word 0x8E237430\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806C1F2\n\t.word 0xAE227430\n\t.L801B07AC:\n\t.word 0x84640004\n\t.word 0x0C06848F\n\t.word 0x00000000\n\t.word 0x8E237430\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE237430\n\t.L801B07C8:\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x3C0A801C\n\t.word 0x8C43742C\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801B07EC:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D437430\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B0838:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B0850:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD437430\n\t.word 0x0806C231\n\t.word 0x000421C3\n\t.L801B0864:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B08A0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B08B8:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801B08C4:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801B08CC:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06C244\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_801B0910(void) {
    extern u8 *D_801C742C__9ecf4 __asm__("D_801C742C");
    u8 *p = D_801C742C__9ecf4;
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

extern void func_801B0EB8__b3w1(u8 *, u8 *, s32) __asm__("func_801B0EB8");

void func_801B098C(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801C7430 + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801C742C + 4);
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
    p742C = D_801C742C;
    p7410 = D_801C7410;
    val = *(s16 *)(D_801C7430 + 4) + D_801C7430;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_801B0EB8__b3w1(p7410, p742C, var_a2);
skip:
    D_801C7430 += 6;
}

void func_801B0A34(void) {
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(D_801C7430 + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801C742C + 4;
        do {
            if (*(s32 *)p == 0) goto common;
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(D_801C7430 + 4) + D_801C7430) & 0x7FFFFFFF;
    p28 = D_801C742C;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801C7410 + 0xF0) = a2;
    func_801B0EB8__b3w1(D_801C7410, p28, a2);
tail:
    D_801C7430 += 6;
}

void func_801B0AE8(void) {
    extern u8 *D_801C7414;
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    s32 n = *(u16 *)(D_801C7414 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801C742C + 0x8) = 0; *(u32 *)(D_801C742C + 0x4) = 0; }
    else { *(u32 *)(D_801C742C + n * 4) = 0; }
    D_801C7430 += 2;
}

void func_801B0B44(void) {
    extern s32 D_801C7430;
    s32 value = *(s16 *)(D_801C7430 + 2);

    D_801C7430 += 2;
    *(u16 *)(D_801C742C + 0x12) = value;
}

__asm__(".globl func_801B0B68\nfunc_801B0B68:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0x8C427420\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x2463743C\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L801B0BA8:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801C\n\t.word 0x0806C2EA\n\t.word 0x24A50001\n\t.L801B0BC4:\n\t.word 0x8C427418\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801B0BD0:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806C2F4\n\t.word 0x24E70001\n\t.L801B0BF0:\n\t.word 0xA0470000\n\t.word 0x3C02801C\n\t.word 0x8C437430\n\t.word 0x3C02801C\n\t.word 0x84660002\n\t.word 0x8C447420\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C068405\n\t.word 0x00E02021\n\t.word 0x3C04801C\n\t.word 0x8C83742C\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C83742C\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C82742C\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801B0CB4:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801C\n\t.word 0x8E05742C\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801C\n\t.word 0x94A30014\n\t.word 0x8C447420\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE12742C\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x2463487C\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D1C\n\t.word 0x00000000\n\t.word 0xAE11742C\n\t.word 0x3C02801C\n\t.L801B0D40:\n\t.word 0x3C04801C\n\t.word 0x8C437410\n\t.word 0x8C827430\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC827430\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801B0D78(void) {
    extern void func_801B0B68(void);
    u8 *a1;
    u16 *p;
    u16 v;

    func_801B0B68();
    a1 = *(u8 **)((u8 *)D_801C7410 + 0xFC);
    p = (u16 *)D_801C7430;
    v = *p;
    D_801C7430 = (s32)(p + 1);
    *(u16 *)(a1 + 0x12) = v;
}

extern void func_801B0B68(void);

void func_801B0DB8(void) {
    s32 i;
    s32 n = *(s8 *)(D_801C7420 + 0x41);

    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801B0B68();
            *(u8 *)(*(u8 **)(D_801C7410 + 0xFC) + 0x1B) =
                *(u8 *)(D_801C7420 + i + 0x48);
            i++;
            D_801C7430 -= 4;
        } while (n > 0);
    }
    D_801C7430 += 4;
}

extern u8 *D_801C7410;
void func_801B0E68(void) {
    func_801B0B68();
    { u8 *p = D_801C7410; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801B0EB0(void) {
}

extern u8 *D_801C7410;
extern u8 *D_801C742C;
void func_801B0EB8(void) {
    u32 n = *(u32 *)(D_801C7410 + 0xF0);
    u8 *p = D_801C742C;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801C742C__801B0EE4 __asm__("D_801C742C");
extern s32 D_801C7430__801B0EE4 __asm__("D_801C7430");
extern void (*D_801B487C__801B0EE4[])(void) __asm__("D_801B487C");

void func_801B0EE4(void) {
    *(u8 *)(D_801C742C__801B0EE4 + 0x18) = *(u8 *)(D_801C7430__801B0EE4 + 2);
    *(u16 *)(D_801C742C__801B0EE4 + 0xB0) = *(u16 *)((u8 *)D_801C7430__801B0EE4 + 4);
    D_801B487C__801B0EE4[*(u8 *)(D_801C742C__801B0EE4 + 0x18)]();
    D_801C7430__801B0EE4 += 6;
}

extern u8 *D_801C7430__b0f64 __asm__("D_801C7430");
extern u8 *D_801C7410__b0f64 __asm__("D_801C7410");
extern void (*D_801B487C__b0f64[])(void) __asm__("D_801B487C");
extern u8 *func_801A123C__b0f64(s32) __asm__("func_801A123C");
extern s32 func_801A21F4__b0f64(s16, s16, s16, s16) __asm__("func_801A21F4");

void func_801B0F64(void) {
    s32 temp_s0, temp_a0, temp_v0, d;
    u8 *temp_s1, *base7410, *base742c;

    temp_s0 = *(s16 *)(D_801C7430__b0f64 + 2);
    *(u8 *)(D_801C742C + 0x18) = (u8)temp_s0;
    temp_a0 = *(s16 *)(D_801C7430__b0f64 + 4);
    *(s16 *)(D_801C742C + 0xB0) = temp_a0;
    temp_s1 = func_801A123C__b0f64(temp_a0);
    if (temp_s0 == 3) {
        temp_v0 = func_801A21F4__b0f64(*(s16 *)(temp_s1 + 0x94), *(s16 *)(temp_s1 + 0x98), *(s16 *)(D_801C742C + 0x94), *(s16 *)(D_801C742C + 0x98));
        base742c = D_801C742C;
        base7410 = D_801C7410__b0f64;
        *(s32 *)(base742c + 0x64) = temp_v0 << 16;
        d = *(s16 *)(base742c + 0x96);
        *(s32 *)(base742c + 0x5C) = *(s32 *)(base7410 + 0xFC) << 16;
        temp_s0 = d - *(s16 *)(temp_s1 + 0x96);
        *(s32 *)(base742c + 0x60) = temp_s0 << 16;
    }
    D_801B487C__b0f64[*(u8 *)(D_801C742C + 0x18)]();
    D_801C7430__b0f64 += 6;
}

void func_801B106C(void) {
}

func_801B1074(void) {
    extern void func_801A1818(s32);
    extern s32 D_801C7430;
    extern u8 *D_801C742C;
    func_801A1818(*(s16 *)(D_801C7430 + 2));
    *(u8 *)((u8 *)D_801C742C + 0x1E) = 1;
    D_801C7430 += 4;
}
; /* 0x54 */

extern u8 *D_801C742C;
void func_801B10C8(void) {
    func_801B1074();
    D_801C742C[0x1C] = 0x16;
}

extern u8 *D_801C742C;
extern s32 D_801C7430;
void func_801B10F4(void) {
    func_801B1074();
    D_801C742C[0x1E] = 0x2;
    { s32 p2=D_801C7430; u8 *p1=D_801C742C; s32 t=*(s16*)p2; D_801C7430=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801C7414;
extern u8 * D_801C742C;
void func_801B113C(void) {
    func_801B1074();
    D_801C742C[0x1E] = *(u16 *)(D_801C7414 + 0x4A) >> 12;
}

extern u8 *D_801C742C;
void func_801B1174(void) {
    func_801B1074();
    D_801C742C[0x1E] = 0x9;
}

extern u8 *D_801C742C;
void func_801B11A0(void) {
    func_801B1074();
    D_801C742C[0x1C] = 0x5;
}

extern u8 *D_801C742C;
void func_801B11CC(void) {
    func_801B1074();
    D_801C742C[0x1C] = 0x6;
}

void func_801B11F8(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801C7414 + 0x4A);
    b = *(u8 *)((u8 *)D_801C742C + 0xDE);
    *(u8 *)((u8 *)D_801C742C + 0xDE) = b & ~(v >> 9);
    D_801C7430 += 2;
}

void func_801B1238(void) {
    extern u8 *D_801C7414;
    extern s32 D_801C7430;
    extern u8 *D_801C742C; extern s32 D_801C7430; extern u8 *D_801C7414;

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801C7414 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801C742C + 0xDE) = v;
    else *(s8 *)(D_801C742C + 0xDE) = *(u8 *)(D_801C742C + 0xDE) | v;
    D_801C7430 += 2;
}


void func_801B1298(void) {
    extern u8 *D_801C7414;
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    s32 x = *(u16 *)(D_801C7414 + 0x4A) >> 9;
    D_801C742C[0xde] |= x;
    *(u16 *)(D_801C742C + 0xc0) = *(u16 *)(D_801C7430 + 0x2);
    D_801C7430 += 0x4;
}

extern s32 D_801C7430;
void func_801B12DC(void) {
    u8 *p = D_801C742C;
    u16 v = *(u16 *)(p + 0xCA);
    D_801C7430 += 2;
    *(u16 *)(p + 0xCA) = v | 0x8000;
}

void func_801B1304(void) {
    u8 *p = D_801C742C;
    u16 v = *(u16 *)(p + 0xCA);

    D_801C7430 += 2;
    *(u16 *)(p + 0xCA) = v & 0x7FFF;
}

extern u8 *D_801C7414;
extern s32 D_801C7430;
extern void func_801A114C(s32 arg0);
void func_801B132C(void) {
    func_801A114C(D_801C7414[0x42]);
    D_801C7430 += 0x2;
}


extern u8 *D_801C7414;
extern s32 D_801C7430;
extern void func_801A114C(s32 arg0);
void func_801B1368(void) {
    func_801A114C(D_801C7414[0x42]);
    D_801C7430 += 0x2;
}


extern u8 *D_801C7414;
extern s32 D_801C7430;
extern void func_801A11AC(s32);
void func_801B13A4(void) {
    func_801A11AC(D_801C7414[0x42]);
    D_801C7430 += 0x2;
}

void func_801B13E0(void) {
    ((s16 *)D_801C742C)[0x65] = *(s16 *)((u8 *)D_801C7430 + 2);
    D_801C7430 += 4;
}

void func_801B1404(void) {
}

void func_801B140C(void) {
}

void func_801B1414(void) {
}

extern s32 func_800BC060(u16 *, s32, s32, s32);
extern u8 *D_801C7414__b13 __asm__("D_801C7414");
extern u8 *D_801C7418__b13 __asm__("D_801C7418");
extern u8 *D_801C7420__b13 __asm__("D_801C7420");
extern u8 *D_801C742C__b13 __asm__("D_801C742C");


void func_801B141C(void) {
    u8 *obj = D_801C742C__b13;
    u16 *field = *(u16 **)(D_801C7420__b13 + obj[0x1B] * 4 + 0x60);
    u8 *flags = D_801C7414__b13;

    if (!(*(u16 *)(flags + 0x4A) & 0x8000)) {
        *field |= 0x20;
        *(u32 *)(D_801C7418__b13 + 0x7C) = (u32)func_800BC060(field, *(s32 *)(flags + 0x4C), 4, *(u32 *)(D_801C7418__b13 + 0x7C));
    } else {
        *field &= 0xFFDF;
    }
    D_801C7430 += 2;
}


void func_801B14C8(void) {
    u8 *mid;
    u8 *b;
    s32 v0;
    s32 a1;
    s32 a0;
    s32 v1;

    mid = (u8 *)func_801A123C(*(s16 *)(D_801C7430 + 2));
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
    b = D_801C742C;
    D_801C7430 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

void func_801B15A8(void) {
    extern u8 *D_801C7414;
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801C7414 + 0x4A) & 0x8000) {
        v1 = D_801C7430;
        a2 = *(s16 *)(v1 + 2);
        D_801C7430 = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801C7430;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801C7430 = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801C742C + 0xCC) & 0xFF000000;
    *(s32 *)(D_801C742C + 0xCC) = a2 | a1;
}

void func_801B1634(void) {
    u8 *mid;
    u8 *b;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;

    mid = (u8 *)func_801A123C(*(s16 *)(D_801C7430 + 2));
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
    b = D_801C742C;
    D_801C7430 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a3 | v1;
}

extern u8 *D_801C742C__p9801B1758 __asm__("D_801C742C");
extern u8 *D_801C7430__p9801B1758 __asm__("D_801C7430");

void func_801B1758(void) {
    s32 a1;
    s32 a0;
    s32 v1;
    u8 *b;
    a1 = *(s16 *)(D_801C742C__p9801B1758 + 0x8C);
    if (a1 >= 0x100) { a1 = 0xFF; } else if (a1 < 0) { a1 = 0; }
    a0 = *(s16 *)(D_801C742C__p9801B1758 + 0x8E);
    if (a0 >= 0x100) { a0 = 0xFF; } else if (a0 < 0) { a0 = 0; }
    v1 = *(s16 *)(D_801C742C__p9801B1758 + 0x90);
    if (v1 >= 0x100) { v1 = 0xFF; } else if (v1 < 0) { v1 = 0; }
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    b = D_801C742C__p9801B1758;
    D_801C7430__p9801B1758 += 2;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

extern u8 *D_801C7414;
extern u8 *D_801C742C;
extern s32 D_801C7430;
extern u8 *D_801C7414__801B1834 __asm__("D_801C7414");
extern u8 *D_801C742C__801B1834 __asm__("D_801C742C");
extern s32 D_801C7430__801B1834 __asm__("D_801C7430");
void func_801B1834(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801C7414)\n\tlw $2,%%lo(D_801C7414)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801C742C)\n"
                     "\tlw $4,%%lo(D_801C742C)($2)\n"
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
                     "\tlw $3,%%lo(D_801C742C)($2)\n"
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
    D_801C7430__801B1834 += 2;
}

void func_801B18C8(void) {
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    extern u8 *D_801C7420;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;

    t = *(s16 *)(D_801C7430 + 2);
    D_801C7430 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801C7420;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801C742C + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801B1910\nfunc_801B1910:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E227430\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686C2\n\t.word 0x00108400\n\t.word 0x3C03801C\n\t.word 0x3C02801D\n\t.word 0x2442837C\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C657410\n\t.word 0x8E267430\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801C\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C637414\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801C\n\t.word 0x0806C68E\n\t.word 0x3C03801C\n\t.L801B19C0:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C06848F\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068731\n\t.word 0x00000000\n\t.word 0x8E227430\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806C69C\n\t.word 0xAE227430\n\t.L801B1A00:\n\t.word 0x3C02801C\n\t.word 0x84C30006\n\t.word 0x8C42742C\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068731\n\t.word 0x00000000\n\t.word 0x8E227430\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806C69C\n\t.word 0xAE227430\n\t.L801B1A38:\n\t.word 0x8C447410\n\t.word 0x8C63742C\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068731\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC627430\n\t.L801B1A70:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801B1A88(void) {
}

void func_801B1A90(void) {
}

void func_801B1A98(void) {
    extern u8 *D_801C7414_p47 __asm__("D_801C7414");
    extern u8 *D_801C742C_p47 __asm__("D_801C742C");
    extern u8 *D_801C7410_p47 __asm__("D_801C7410");
    extern u8 *D_801C7420_p47 __asm__("D_801C7420");
    extern s32 D_801C7430_p47 __asm__("D_801C7430");
    extern u32 D_800E3D10_p47 __asm__("D_800E3D10");
    extern void func_801A2124_p47(u8 *, s32, s32, u8 *) __asm__("func_801A2124");

    u32 color = D_800E3D10_p47;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801C7414_p47 + 0x4A) >> 9) != 0) {
        p = D_801C742C_p47 + 0x8C;
    } else {
        p = D_801C742C_p47 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801C7410_p47 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801C7410_p47 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801C7410_p47 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801A2124_p47(D_801C7410_p47, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801C7420_p47 + *(u8 *)(D_801C742C_p47 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801C7410_p47 + 0xFC);
    D_801C7430_p47 += 2;
}

void func_801B1B80(void) {
    extern u8 *D_801C7410;
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    extern void func_801A2124(void);
    extern u8 D_800EF738;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v1;
    s32 var_a1;
    u8 *var_v0;
    u8 *base;

    *(s32 *)((u8 *)D_801C7410 + 0xF0) = *(s16 *)((u8 *)D_801C742C + 0x94);
    *(s32 *)((u8 *)D_801C7410 + 0xF4) = *(s16 *)((u8 *)D_801C742C + 0x96);
    *(s32 *)((u8 *)D_801C7410 + 0xF8) = *(s16 *)((u8 *)D_801C742C + 0x98);
    func_801A2124();
    temp_v0 = *(s16 *)((u8 *)D_801C742C + 0x8C);
    var_a0 = temp_v0 * 0x10;
    var_a1 = *(s32 *)((u8 *)D_801C7410 + 0xFC);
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
    D_801C7430 += 2;
}

void func_801B1C48(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801C7430)\n"
                     "\tlw $5,%%lo(D_801C7430)($16)\n"
                     "\tlui $3,%%hi(D_801C742C)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801C742C)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801D\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,-31876\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_801A11E8\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801C7430)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801C7430)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_801B1CD4(void) {
}


typedef struct {
    u8 pad0[2];
    s16 f2;
    s16 f4;
} func_801ACA1C_src;

extern func_801ACA1C_src *D_801ACA1C_cursor __asm__("D_801C7430");
extern u8 D_801C8A08__tca1c[] __asm__("D_801C837C");

void func_801B1CDC__impl(void *arg0, u8 *arg1, u8 *arg2) __asm__("func_801B1CDC");
void func_801B1CDC__impl(void *arg0, u8 *arg1, u8 *arg2) {
    func_801ACA1C_src *src = D_801ACA1C_cursor;
    u8 *dst = D_801C8A08__tca1c;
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


__asm__(".globl func_801B1D48\nfunc_801B1D48:\n\t.word 0x3C02801D\n\t.word 0x904282F8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E037430\n\t.word 0x8C427418\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E027430\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806C7A0\n\t.word 0xAE027430\n\t.L801B1DB8:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801C\n\t.word 0x8E057430\n\t.word 0x8C427418\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801C\n\t.word 0x24636EAC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E027430\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806C7A0\n\t.word 0xAE027430\n\t.L801B1E1C:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x8E047430\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E027430\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806C7A0\n\t.word 0xAE027430\n\t.L801B1E54:\n\t.word 0x0C06C81D\n\t.word 0x00000000\n\t.word 0x0806C7A0\n\t.word 0x00000000\n\t.L801B1E64:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x8C637414\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B1E80:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801B2100();                                  /* extern */

void func_801B1E94(void) {
    func_801B2100();
}

__asm__(".globl func_801B1EB4\nfunc_801B1EB4:\n\t.word 0x3C02801D\n\t.word 0x904282F8\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06C81D\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06C840\n\t.word 0xAC627430\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801B1EF8:\n\t.word 0x3C03801C\n\t.L801B1EFC:\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x8C637414\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B1F14:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801C7430;

void func_801B1F24(void) {
    D_801C7430 += 8;
}

extern s32 D_801C7430;

void func_801B1F3C(void) {
    D_801C7430 += 6;
}

extern s32 D_801C7430;

void func_801B1F54(void) {
    D_801C7430 += 0xA;
}

void func_801B1F6C(void) {
}

extern void func_801A1B74__b3w1(s16) __asm__("func_801A1B74");
extern s16 func_801A1BEC__b3w1(s16, u8 *) __asm__("func_801A1BEC");

void func_801B1F74(void) {
    s16 temp_s1;

    temp_s1 = *(s16 *)(D_801C7430 + 2);
    if (temp_s1 != -1) {
        func_801A1B74__b3w1(temp_s1);
        *(u16 *)(D_801C742C + 0x92) = *(u16 *)(D_801C7410 + 0xFC);
        *(u16 *)(D_801C742C + 0x9E) = *(u16 *)(D_801C7410 + 0xF8);
        *(u16 *)(D_801C742C + 0x9A) = func_801A1BEC__b3w1(temp_s1, D_801C742C);
    } else {
        *(u16 *)(D_801C742C + 0x92) = 0U;
        *(u16 *)(D_801C742C + 0x9A) = 0U;
        *(u16 *)(D_801C742C + 0x9E) = 0U;
    }
    D_801C7430 += 4;
}

void func_801B201C(void) {
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801C742C) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801C7430) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801C7430) + 0x4));
    D_801C7430 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801C742C) + 0x9A)) = temp_v1;
}

void func_801B204C(void) {
}

void func_801B2054(void) {
}

void func_801B205C(void) {
}

void func_801B2064(void) {
}

void func_801B206C(void) {
}

s32 func_801B2074(void) {
    extern u8 *D_801C7410;
    extern u8 *D_801C7414;
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    s32 temp_v0;

    func_801A1A44(*(s16 *)((u8 *)D_801C7430 + 2));
    temp_v0 = func_801A1950(*(s32 *)((u8 *)D_801C7410 + 0xF0),
                            *(s32 *)((u8 *)D_801C7410 + 0xFC));
    if (temp_v0 == 0) {
        D_801C7430 += 4;
    } else {
        *(u16 *)((u8 *)D_801C7414 + 0x3E) = *(u16 *)((u8 *)D_801C742C + 0xC8);
    }
    return temp_v0;
}

s32 func_801B2100(s32 arg0) {
    extern u8 *D_801C7410;
    extern u8 *D_801C7414;
    extern u8 D_801C82F8;
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    extern void func_801A1B08(s32);

    if (D_801C82F8 != 0) {
        *(s16 *)(D_801C7414 + 0x3E) = *(u16 *)(D_801C742C + 0xC8);
    } else {
        func_801A1B08(*(s16 *)(D_801C7430 + 2));
        arg0 = func_801A1950(*(s32 *)(D_801C7410 + 0xF0), *(s32 *)(D_801C7410 + 0xFC));
        if (arg0 == 0) {
            D_801C7430 += 4;
        } else {
            *(s16 *)(D_801C7414 + 0x3E) = *(u16 *)(D_801C742C + 0xC8);
        }
    }
    return arg0;
}

void func_801B21A0(void) {
    extern u8 *func_801A1384__b21a0(void) __asm__("func_801A1384");
    extern void RotMatrix__b21a0(s32, void *) __asm__("RotMatrix");
    extern void MulMatrix2__b21a0(void *, void *, void *) __asm__("MulMatrix2");
    extern u8 *D_801C742C__b21a0 __asm__("D_801C742C");
    extern s32 D_801C75D0__b21a0[] __asm__("D_801C75D0");
    extern s32 D_801C7430__b21a0 __asm__("D_801C7430");
    u8 *v0 = func_801A1384__b21a0();
    s32 *a2;

    RotMatrix__b21a0((s32)(D_801C742C__b21a0 + 0x94), v0);
    *(s32 *)(v0 + 0x14) = D_801C75D0__b21a0[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801C75D0__b21a0[1];
    a2[2] = D_801C75D0__b21a0[2];
    MulMatrix2__b21a0((u8 *)D_801C75D0__b21a0 - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    D_801C7430__b21a0 += 4;
}

extern void *func_801A1384__e77b(void) __asm__("func_801A1384");
extern void SetRotMatrix__e77b(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__e77b(void *) __asm__("SetTransMatrix");
extern void RotTrans__e77b(void *, void *, void *) __asm__("RotTrans");
extern u8 D_801C75BC__e77b[] __asm__("D_801C75BC");
extern u8 *D_801C742C__e77b __asm__("D_801C742C");
extern u8 *D_801C7410__e77b __asm__("D_801C7410");
extern u8 *D_801C7418__e77b __asm__("D_801C7418");
extern s32 D_801C7430__e77b __asm__("D_801C7430");

void func_801B2224(void) {
    u8 *s0 = func_801A1384__e77b();
    u8 *s1 = D_801C75BC__e77b;

    SetRotMatrix__e77b(s1);
    SetTransMatrix__e77b(s1);
    RotTrans__e77b(D_801C742C__e77b + 0x94, s0 + 0x14, D_801C7410__e77b + 0xF0);
    *(u32 *)(s0 + 0x00) = *(u32 *)(s1 + 0x00);
    *(u32 *)(s0 + 0x04) = *(u32 *)(s1 + 0x04);
    *(u32 *)(s0 + 0x08) = *(u32 *)(s1 + 0x08);
    *(u32 *)(s0 + 0x0C) = *(u32 *)(s1 + 0x0C);
    *(u32 *)(s0 + 0x10) = *(u32 *)(s1 + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)(D_801C7418__e77b + 0x02);
    D_801C7430__e77b += 4;
}

extern u8 *func_801A1384__e77(void) __asm__("func_801A1384");
extern void *func_801A14A0__e77(void *, s32) __asm__("func_801A14A0");
extern u8 *D_801C7414__e77 __asm__("D_801C7414");
extern u8 D_801C75BC__e77[] __asm__("D_801C75BC");
extern u8 *D_801C7418__e77 __asm__("D_801C7418");
extern void MulMatrix0__e77(void *, void *, void *) __asm__("MulMatrix0");

void func_801B22F8(void) {
    u8 *s0 = func_801A1384__e77();
    s32 mode = *(u16 *)(D_801C7414__e77 + 0x4A) >> 12;
    u8 *v0 = func_801A14A0__e77(D_801C742C + 0x8C, mode);

    MulMatrix0__e77(D_801C75BC__e77, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801C742C + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801C742C + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801C742C + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801C7418__e77 + 0x02);
    D_801C7430 += 4;
}

void func_801B23B0(void) {
    extern u8 *alloc_01B23B0(void) __asm__("func_801A1384");
    extern void *buildmat_01B23B0(void *, s32) __asm__("func_801A14A0");
    extern void SetRotMatrix_01B23B0(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix_01B23B0(void *) __asm__("SetTransMatrix");
    extern void RotTrans_01B23B0(void *, void *, void *) __asm__("RotTrans");
    extern void MulMatrix0_01B23B0(void *, void *, void *) __asm__("MulMatrix0");
    extern u8 *D_801C742C;
    extern u8 *D_801C7410;
    extern u8 *D_801C7414_01B23B0 __asm__("D_801C7414");
    extern s32 D_801C7430;
    extern u8 D_801C75BC[];
    u8 *s1 = alloc_01B23B0();

    SetRotMatrix_01B23B0(D_801C75BC);
    SetTransMatrix_01B23B0(D_801C75BC);
    RotTrans_01B23B0(D_801C742C + 0x94, s1 + 0x14, D_801C7410 + 0xF0);
    MulMatrix0_01B23B0(D_801C75BC, buildmat_01B23B0(D_801C742C + 0x8C, *(u16 *)(D_801C7414_01B23B0 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801C7430 += 4;
}

void func_801B2464(void) {
    typedef struct { s16 m[3][3]; s32 t[3]; } LocalMatrix;
    extern void *func_801A1384(void);
    extern void *func_801A1414__s(s16) __asm__("func_801A1414");
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    extern u8 D_801C75BC[];
    LocalMatrix *temp_s1;
    LocalMatrix *temp_s3;
    s32 *temp_a0;
    LocalMatrix *m;

    temp_s1 = func_801A1384();
    temp_s3 = func_801A1414__s(*(s16 *)((u8 *)D_801C7430 + 4));
    m = (LocalMatrix *)&D_801C75BC;
    RotMatrix((s16 *)((u8 *)D_801C742C + 0x8C), temp_s1);
    MulMatrix(temp_s1, m);
    MulMatrix(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801C742C + 0x94);
    temp_a0 = temp_s1->t;
    *(s32 *)((u8 *)temp_a0 + 4) = *(s16 *)((u8 *)D_801C742C + 0x96);
    *(s32 *)((u8 *)temp_a0 + 8) = *(s16 *)((u8 *)D_801C742C + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801C7430 += 6;
}

void func_801B2538(void) {
    extern u8 *func_801A1384__b8e077(void) __asm__("func_801A1384");
    extern void *func_801A14A0__b8e077(void *, s32) __asm__("func_801A14A0");
    extern u8 *D_801C7414__b8e077 __asm__("D_801C7414");
    extern u8 *D_801C7418__b8e077 __asm__("D_801C7418");
    extern u8 *D_801C742C__b8e077 __asm__("D_801C742C");
    extern s32 D_801C7430__b8e077 __asm__("D_801C7430");
    u8 *s0 = func_801A1384__b8e077();
    s32 mode = *(u16 *)(D_801C7414__b8e077 + 0x4A) >> 12;
    u8 *v0 = func_801A14A0__b8e077(D_801C742C__b8e077 + 0x8C, mode);

    *(s32 *)(s0 + 0x00) = *(s32 *)(v0 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(v0 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(v0 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(v0 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(v0 + 0x10);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801C742C__b8e077 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801C742C__b8e077 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801C742C__b8e077 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801C7418__b8e077 + 0x2);
    D_801C7430__b8e077 += 4;
}

extern void SetRotMatrix__b2618(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__b2618(void *) __asm__("SetTransMatrix");
extern void RotTrans__b2618(s32, s32, s32) __asm__("RotTrans");
extern void RotMatrix__b2618(s32, void *) __asm__("RotMatrix");

void func_801B2618(void) {
    extern u8 *D_801C7410;
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    extern u8 D_801C75BC[];
    extern void *func_801A1384(void);
    u8 *v0 = func_801A1384();

    SetRotMatrix__b2618(D_801C75BC);
    SetTransMatrix__b2618(D_801C75BC);
    RotTrans__b2618((s32)(D_801C742C + 0x94), (s32)(v0 + 0x14), (s32)(D_801C7410 + 0xF0));
    RotMatrix__b2618((s32)(D_801C742C + 0x8C), v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801C7430 += 4;
}

extern s32 D_801C7430;

void func_801B26A8(void) {
    D_801C7430 += 4;
}

void func_801B26C0(void) {
    extern s32 func_801A123C__b26c0(s16) __asm__("func_801A123C");
    extern u8 *func_801A1384__b26c0(void) __asm__("func_801A1384");
    extern u8 *D_801C7414;
    extern s32 D_801C7430;
    extern u8 D_801C75BC[];
    s16 id = *(s16 *)(D_801C7430 + 2);
    s32 newMatrix = func_801A123C__b26c0(id);
    u8 *m = func_801A1384__b26c0();
    s32 saved = (s32)D_801C742C;
    u8 *source;
    u8 *other;

    D_801C742C = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801C75BC;
    } else {
        source = func_801A1384__b26c0();
    }
    D_801C742C = (u8 *)saved;
    saved = *(s16 *)(D_801C7430 + 4);
    other = m;
    if (saved != 0) {
        other = D_801C742C + saved;
    }
    CompMatrix((Family1Matrix *)source, (Family1Matrix *)other, (Family1Matrix *)m);
    if (*(u16 *)(D_801C7414 + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)((u8 *)D_801C7418 + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801C7430 += 6;
}

extern s32 func_801A123C__b41s6(s16) __asm__("func_801A123C");
extern void *func_801A1384__b41s6(void) __asm__("func_801A1384");
extern void func_801A1620__b41s6(s32 *, s32 *) __asm__("func_801A1620");
extern s32 D_801C7430__b41s6 __asm__("D_801C7430");
extern s32 D_801C742C__b41s6 __asm__("D_801C742C");

void func_801B27B8(void) {
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801A123C__b41s6(*(s16 *)((u8 *)D_801C7430__b41s6 + 2));
    prev = D_801C742C__b41s6;
    D_801C742C__b41s6 = v;
    h4 = *(s16 *)((u8 *)D_801C7430__b41s6 + 4);
    if (h4 == 0) s0 = (s32)func_801A1384__b41s6(); else s0 = v + h4;
    D_801C742C__b41s6 = prev;
    h6 = *(s16 *)((u8 *)D_801C7430__b41s6 + 6);
    if (h6 == 0) a0 = (s32)func_801A1384__b41s6(); else a0 = prev + h6;
    func_801A1620__b41s6((s32 *)a0, (s32 *)s0);
    D_801C7430__b41s6 += 8;
}

void func_801B2874(void) {
    extern s32 D_801C7430;
    s32 val = *(s16 *)((u8 *)D_801C7430 + 2);

    D_801C7430 += 4;
    *(s16 *)(D_801C742C + 0x9C) = val;
}

extern u8 *func_801A123C__b2898(s16) __asm__("func_801A123C");
extern u8 *func_801A1384__b2898(void) __asm__("func_801A1384");
extern void func_801A2748__b2898(u8 *, u8 *, u8 *) __asm__("func_801A2748");
extern u8 *D_801C7414__b2898 __asm__("D_801C7414");
extern u8 *D_801C7430__b2898 __asm__("D_801C7430");

void func_801B2898(void) {
    u8 *s0;
    u8 *s1;
    u8 *s2;
    s16 h2 = *(s16 *)(D_801C7430__b2898 + 2);

    if (h2 == 0) {
        s2 = D_801C742C;
    } else {
        s2 = func_801A123C__b2898(h2);
    }
    h2 = *(s16 *)(D_801C7430__b2898 + 4);
    if (h2 == 0) {
        s1 = D_801C742C;
    } else {
        s1 = func_801A123C__b2898(h2);
    }
    s0 = func_801A1384__b2898();
    func_801A2748__b2898(s2 + 0x94, s1 + 0x94, s0);
    if (*(u16 *)(D_801C7414__b2898 + 0x4A) & 0x1000) {
        *(s32 *)(s0 + 0x14) = *(s16 *)(s1 + 0x94);
        *(s32 *)(s0 + 0x18) = *(s16 *)(s1 + 0x96);
        *(s32 *)(s0 + 0x1C) = *(s16 *)(s1 + 0x98);
    } else {
        *(s32 *)(s0 + 0x14) = *(s16 *)(s2 + 0x94);
        *(s32 *)(s0 + 0x18) = *(s16 *)(s2 + 0x96);
        *(s32 *)(s0 + 0x1C) = *(s16 *)(s2 + 0x98);
    }
    CompMatrix((Family1Matrix *)D_801C75BC, (Family1Matrix *)s0, (Family1Matrix *)s0);
    *(u16 *)(s0 + 0x12) = 0;
    D_801C7430__b2898 += 6;
}

extern u8 *D_801C742C;
extern u8 *D_801C7410;
extern s32 D_801C7430;
extern u8 D_801C757C[];
extern u8 D_801C7FFC[];
extern void RotMatrix__h1(void *, void *) __asm__("RotMatrix");
extern void MulMatrix0__h1(void *, void *, void *) __asm__("MulMatrix0");
extern void SetRotMatrix__h1(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__h1(void *) __asm__("SetTransMatrix");
extern void RotTrans__h1(void *, void *, void *) __asm__("RotTrans");

void func_801B29DC(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801C7FFC;
    s5 = &D_801C742C;
    s4 = &D_801C7410;
    s3 = &D_801C7430;
    s0 = D_801C757C;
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
    D_801C7430 += 4;
}

void func_801B2AB8(void) {
    extern u8 *func_801A1384(void);
    extern void *func_801A14A0(void *, s32);
    extern u8 *D_801C742C;
    extern u8 *D_801C7410;
    extern u8 *D_801C7414;
    extern u8 D_801C7FFC[];
    u8 *s1;
    u8 *s0;
    s1 = func_801A1384();
    s0 = D_801C7FFC;
    s0 += *(s16 *)(D_801C7430 + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    RotTrans(D_801C742C + 0x94, s1 + 0x14, D_801C7410 + 0xF0);
    MulMatrix0(s0, func_801A14A0(D_801C742C + 0x8C, *(u16 *)(D_801C7414 + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801C7430 += 6;
}

void func_801B2B84(void) {
}

void func_801B2B8C(void) {
}

void func_801B2B94(void) {
}

s32 func_801B2B9C__impl(void) __asm__("func_801B2B9C");
s32 func_801B2B9C__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	sw	$s0,16($sp)\n"
        "	lui	$s0,0x801c\n"
        "	lui	$v1,0x801c\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a3,$v1,30060\n"
        "	lw	$a0,29744($s0)\n"
        "	lh	$v1,30060($v1)\n"
        "	lui	$a1,0x801c\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$ra,20($sp)\n"
        "	lh	$a2,2($a3)\n"
        "	lh	$v0,2($a0)\n"
        "	lw	$a1,29740($a1)\n"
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
        "	jal 0x001A3470\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$a0,88($a1)\n"
        "	lw	$v0,29744($s0)\n"
        "	nop\n"
        "	addiu	$v0,$v0,8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,29744($s0)\n"
        "	lw	$ra,20($sp)\n"
        "	lw	$s0,16($sp)\n"
        "	addiu	$sp,$sp,24\n"
        ".set reorder\n"
        : : : "memory");
}
__asm__(".set\treorder");

extern u8 *D_801C7430__m1 __asm__("D_801C7430");
extern u8 *D_801C742C__m1 __asm__("D_801C742C");
extern u8 *D_801C7410__m1 __asm__("D_801C7410");
extern void (*D_801B487C__m1[])(void) __asm__("D_801B487C");
extern u8 *func_801A123C__m1(s32) __asm__("func_801A123C");
extern u8 *func_801A14A0__m1(void *, s16) __asm__("func_801A14A0");
extern void SetRotMatrix__m1(void *) __asm__("SetRotMatrix");
extern void RotTrans__m1(void *, void *, void *) __asm__("RotTrans");

void func_801B2C24(void) {
    u8 *s1 = D_801C742C__m1;
    u8 *v0 = func_801A123C__m1(*(s16 *)(D_801C7430__m1 + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    KEEP_ALIVE(s1);
    D_801C742C__m1 = v0;
    s0 = func_801A123C__m1(a0);
    SetRotMatrix__m1(func_801A14A0__m1(s0 + 0x8C, *(s16 *)(D_801C7430__m1 + 4)));
    tr = s0 + 0x94;
    __asm__ volatile("lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
        "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
        : : "r"(tr) : "at", "$2", "$3");
    RotTrans__m1(D_801C742C__m1 + 0x94, D_801C7410__m1 + 0xF0, D_801C7410__m1 + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(D_801C7410__m1 + 0xF0) << 16;
    t = *(s32 *)(D_801C7410__m1 + 0xF4);
    D_801C742C__m1 = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(D_801C7410__m1 + 0xF8) << 16;
    D_801B487C__m1[*(u8 *)(s1 + 0x18)]();
    D_801C7430__m1 += 6;
}

__asm__(".globl func_801B2D40\nfunc_801B2D40:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E427414\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C637420\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806CB76\n\t.word 0x24510040\n\t.L801B2DA8:\n\t.word 0x3C10801C\n\t.word 0x8E027430\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C06848F\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801B2DD8:\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801C\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC627430\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806CB92\n\t.word 0x0004A900\n\t.L801B2E24:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C43742C\n\t.word 0x8C827430\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC827430\n\t.L801B2E48:\n\t.word 0x1620002B\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C457410\n\t.word 0x8C627F7C\n\t.word 0x24707F7C\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801C\n\t.word 0x8C43742C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801B2EF8:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C068896\n\t.word 0x02203821\n\t.word 0x3C03801C\n\t.word 0x8C637414\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801C\n\t.word 0x16400005\n\t.word 0x3C02801C\n\t.word 0x0C0684E1\n\t.word 0x00000000\n\t.word 0x0806CBD8\n\t.word 0x00408021\n\t.L801B2F54:\n\t.word 0x8C42742C\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801B2F60:\n\t.word 0x02002021\n\t.word 0x0C068588\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C437410\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806CC22\n\t.word 0xAE02001C\n\t.L801B2F9C:\n\t.word 0x0C0684E1\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068588\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C427410\n\t.word 0x3C04801C\n\t.word 0x8C4300F0\n\t.word 0x248475BC\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806CC22\n\t.word 0xA6000012\n\t.L801B2FF0:\n\t.word 0x8C447410\n\t.word 0x3C03801C\n\t.word 0x8C8200F0\n\t.word 0x8C63742C\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x2463487C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806CC22\n\t.word 0x00000000\n\t.L801B3050:\n\t.word 0x8E427414\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E027430\n\t.word 0x0806CC21\n\t.word 0x24420008\n\t.L801B3078:\n\t.word 0x8E027430\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801B3084:\n\t.word 0xAE027430\n\t.L801B3088:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

extern void func_800BC420__call(void *) __asm__("func_800BC420");
extern void *func_801A2258__call(void *, s16, s32, void *) __asm__("func_801A2258");
extern void SetRotMatrix__call(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__call(void *) __asm__("SetTransMatrix");
extern void RotTrans__call(void *, void *, void *) __asm__("RotTrans");
extern void (*D_801B487C__call[])(void) __asm__("D_801B487C");

void func_801B30B0(void) {
    u8 *entry = *(u8 **)(D_801C7420 + *(u8 *)(D_801C742C + 0x1B) * 4 + 0x60);
    u8 *s0;
    void *v;
    void (*f)(void);

    s0 = entry + 0x60;
    if (*(u16 *)(D_801C7414 + 0x4A) & 0x8000) {
        s0 = *(u8 **)(entry + 0x78);
    }
    func_800BC420__call(s0);
    v = func_801A2258__call(s0, *(s16 *)(D_801C7430 + 2), 0x1000, entry + 0x40);
    SetRotMatrix__call(v);
    SetTransMatrix__call(v);
    RotTrans__call(D_801C742C + 0x94, D_801C7410 + 0xF0, D_801C7410 + 0xFC);
    *(s32 *)(D_801C742C + 0x5C) = *(s32 *)(D_801C7410 + 0xF0) << 16;
    *(s32 *)(D_801C742C + 0x60) = *(s32 *)(D_801C7410 + 0xF4) << 16;
    *(s32 *)(D_801C742C + 0x64) = *(s32 *)(D_801C7410 + 0xF8) << 16;
    f = D_801B487C__call[*(u8 *)(D_801C742C + 0x18)];
    f();
    D_801C7430 += 4;
}

void func_801B31E4(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801B31EC_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801B31EC_B;

extern func_801B31EC_A *D_801C742C__a15f4_801B31EC __asm__("D_801C742C");
extern func_801B31EC_B *D_801C7430__a15f4_801B31EC __asm__("D_801C7430");
extern s32 func_801A175C__a15f4_801B31EC(s32) __asm__("func_801A175C");
extern void func_801A11E8__a15f4_801B31EC(s32) __asm__("func_801A11E8");

void func_801B31EC(void) {
    func_801B31EC_B *b = D_801C7430__a15f4_801B31EC;

    D_801C742C__a15f4_801B31EC->unkBC = 0;
    D_801C742C__a15f4_801B31EC->unkCC = D_801C742C__a15f4_801B31EC->unkCC & 0x02FFFFFF;
    D_801C742C__a15f4_801B31EC->unkD8 = func_801A175C__a15f4_801B31EC(b->unk2);
    func_801A11E8__a15f4_801B31EC(1);
    D_801C7430__a15f4_801B31EC = (func_801B31EC_B *)((u8 *)D_801C7430__a15f4_801B31EC + 4);
}

extern void func_801B31EC(void);
extern u8 *D_801C742C;
void func_801B3268(void) {
    func_801B31EC();
    D_801C742C[0x1C] = 0x2;
}

extern void func_801B31EC(void);
extern u8 *D_801C742C;
extern s32 D_801C7430;
void func_801B3294(void) {
    func_801B31EC();
    D_801C742C[0x1C] = 0x9;
    { s32 p2=D_801C7430; u8 *p1=D_801C742C; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801C7430=p2+0x2; }
}

typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801B32DC_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_801B32DC_B;

extern func_801B32DC_A *D_801C742C__a16e4_801B32DC __asm__("D_801C742C");
extern func_801B32DC_B *D_801C7430__a16e4_801B32DC __asm__("D_801C7430");
extern s32 func_801A175C__a16e4_801B32DC(s32) __asm__("func_801A175C");
extern s32 func_801A11E8__a16e4_801B32DC(s32) __asm__("func_801A11E8");

void func_801B32DC(void) {
    s32 v;

    D_801C742C__a16e4_801B32DC->unkCC = (D_801C742C__a16e4_801B32DC->unkCC & 0x02000000) | 0x00808080;
    D_801C742C__a16e4_801B32DC->unkD8 = func_801A175C__a16e4_801B32DC(D_801C7430__a16e4_801B32DC->unk4);
    v = D_801C7430__a16e4_801B32DC->unk6;
    D_801C742C__a16e4_801B32DC->unkBC = 0;
    D_801C742C__a16e4_801B32DC->unkB8 = v << 4;
    func_801A11E8__a16e4_801B32DC(D_801C7430__a16e4_801B32DC->unk2);
    D_801C7430__a16e4_801B32DC = (func_801B32DC_B *)((u8 *)D_801C7430__a16e4_801B32DC + 8);
}

typedef struct { u8 p0[0xBC]; s32 unkBC; u8 p1[0xC]; s32 unkCC; u8 p2[8]; s32 unkD8; } B3374Ctx;
typedef struct { u8 p0[2]; s16 unk2; } B3374Slot;
typedef struct { u8 p0[0x4A]; u16 unk4A; } B3374Other;
extern B3374Ctx *D_801C742C__b3374 __asm__("D_801C742C");
extern B3374Slot *D_801C7430__b3374 __asm__("D_801C7430");
extern B3374Other *D_801C7414__b3374 __asm__("D_801C7414");
extern s32 func_801A175C__b3374(s32) __asm__("func_801A175C");
extern void func_801A11E8__b3374(s32) __asm__("func_801A11E8");
void func_801B3374(void) {
    D_801C742C__b3374->unkBC = 0;
    D_801C742C__b3374->unkCC = (s32)(D_801C742C__b3374->unkCC & 0x02FFFFFF);
    D_801C742C__b3374->unkD8 = func_801A175C__b3374(D_801C7430__b3374->unk2);
    func_801A11E8__b3374((u16)D_801C7414__b3374->unk4A >> 9);
    D_801C7430__b3374 = (B3374Slot *)((u8 *)D_801C7430__b3374 + 4);
}


extern s32 D_801C7430;
void func_801B33FC(void) {
    u8 *p = D_801C742C;
    s32 pos = D_801C7430;

    *(s32 *)(p + 0xBC) = pos + 2;
    D_801C7430 = pos + 8;
}

void func_801B3420(void) {
}

__asm__(".globl func_801B3428\nfunc_801B3428:\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021A42\n\t.word 0x10600005\n\t.word 0x24020002\n\t.word 0x10620015\n\t.word 0x3C02801C\n\t.word 0x0806CD41\n\t.word 0x00000000\n\t.L801B3460:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C42742C\n\t.word 0x3C10801C\n\t.word 0x9042001B\n\t.word 0x8C637420\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E037430\n\t.word 0x8C440060\n\t.word 0x84650002\n\t.word 0x0C030AAC\n\t.word 0x00000000\n\t.word 0x8E027430\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806CD41\n\t.word 0xAE027430\n\t.L801B34A8:\n\t.word 0x8C42742C\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C637420\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x2442006C\n\t.word 0x90430006\n\t.word 0x90420007\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x3C03801C\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806CD40\n\t.word 0x00441021\n\t.L801B34F4:\n\t.word 0x8C627430\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801B3500:\n\t.word 0xAC627430\n\t.L801B3504:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

void func_801B3518(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801C7430");
extern void func_801A1188__td094__t1348(s32) __asm__("func_801A11E8");
extern u8 *D_801CCF78__td094 __asm__("D_801C742C");

void func_801B3520__impl(void) __asm__("func_801B3520");
void func_801B3520__impl(void) {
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


extern void func_801B3520(void);
extern u8 *D_801C742C;
void func_801B3588(void) {
    func_801B3520();
    D_801C742C[0x1C] = 0x3;
}

void func_801B35B4(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801C742C)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801C7430)\n"
                     "\tlui $3,%%hi(D_801C7414)\n"
                     "\tlw $2,%%lo(D_801C7430)($16)\n"
                     "\tlw $4,%%lo(D_801C742C)($17)\n"
                     "\tlw $3,%%lo(D_801C7414)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_801A11AC\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801C742C)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801C7430)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801C7430)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

extern s32 D_801C7430;
extern u8 *D_801C742C;
extern u8 *D_801C7414;
extern u8 *func_801A123C__ret(s16) __asm__("func_801A123C");
extern void func_801A11AC(s32);
extern s32 func_801A16D4(s32);

void func_801B362C(void) {
    u8 *ret;
    u8 *p;
    s16 val;
    s32 t3;
    s32 newp;

    ret = func_801A123C__ret(*(s32 *)(D_801C742C + 0xB8) = *(s16 *)(D_801C7430 + 2));
    func_801A11AC(D_801C7414[0x42]);
    p = D_801C742C;
    p[0x1C] = 4;
    *(u32 *)(p + 0xCC) = (*(u32 *)(p + 0xCC) & 0x02000000) | 0x20000000;
    val = *(s16 *)(ret + 0x8E);
    *(s32 *)(D_801C742C + 0xBC) = func_801A16D4(val);
    *(s32 *)(D_801C742C + 0xC0) = func_801A16D4(val);
    t3 = func_801A16D4(val);
    newp = D_801C7430 + 4;
    *(s32 *)(D_801C742C + 0xC4) = t3;
    D_801C7430 = newp;
}

void func_801B36F4(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801B36F4_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801C742C;
    u8 *src = (u8 *)D_801C7430;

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
    ((func_801B36F4_C0 *) dst)->unkC0 = v0 | t1;
    D_801C742C[0x18] = 0;
    func_801A11AC(*((u8 *) (D_801C7414 + 0x42)));
    D_801C7430 = (s32)((u8 *)D_801C7430 + 0x10);
}

void func_801B37C0(void) {
}

void func_801B37C8(void) {
    s32 var_v1 = *(s16 *)(D_801C7430 + 2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)(D_801C742C + 0xE1) = (u8)var_v1;
    D_801C7430 += 4;
}

void func_801B3808(void) {
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    extern void SetFarColor(s16, s16, s16);
    extern void SetFogNear(s16, s16);
    u8 **pg = &D_801C742C;
    u8 *e = *pg;

    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801C7430 += 2;
}

void func_801B3870(void) {
    extern u8 *D_801C742C;
    extern s32 D_801C7430;
    extern void SetFarColor(s16, s16, s16);
    extern void SetFogFar(s16, s16);
    u8 **pg = &D_801C742C;
    u8 *e = *pg;

    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801C7430 += 2;
}

void func_801B38D8(void) {
    extern s32 D_801C7430;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801C7430;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801C7430 = d;
}

__asm__(".globl func_801B38F0\nfunc_801B38F0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C437428\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801C\n\t.word 0x8C437418\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801C\n\t.word 0x8C476EB0\n\t.word 0x3C02801C\n\t.word 0x244674BC\n\t.word 0x8CE8001C\n\t.word 0x3C02801C\n\t.word 0x00E82021\n\t.word 0x2447743C\n\t.word 0x2408FFFF\n\t.word 0x3C02801C\n\t.word 0xAC640090\n\t.word 0xAC44742C\n\t.L801B3950:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801C\n\t.word 0x8CC37420\n\t.word 0x3C02801C\n\t.word 0xA040743C\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801C\n\t.word 0xAC600040\n\t.word 0x8C447428\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA04082F8\n\t.word 0x3C02801C\n\t.word 0x8C437414\n\t.word 0x240200FF\n\t.word 0xA08282F9\n\t.word 0x3C02801C\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C427418\n\t.word 0x3C03801C\n\t.word 0xA04000A2\n\t.word 0x8CC27420\n\t.word 0x24677DBC\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801B3A04:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C837420\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C47742C\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801B3A34:\n\t.word 0xACE00000\n\t.word 0x8C827420\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801B3A54:\n\t.word 0x0C068405\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C42742C\n\t.word 0x0C06CF54\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D027420\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801B3A90:\n\t.word 0x8D037420\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C427418\n\t.word 0x8C63742C\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801B38F0();                                  /* extern */
extern s16 *D_801C7428;

void func_801B3B1C(void) {
    *D_801C7428 = 1;
    func_801B38F0();
}

__asm__(".globl func_801B3B48\nfunc_801B3B48:\n\t.word 0x3C02801C\n\t.word 0x8C437418\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E137430\n\t.word 0x8E32742C\n\t.word 0x24820001\n\t.word 0x0C06CE3C\n\t.word 0xA06200D0\n\t.word 0x3C04801C\n\t.word 0x02601021\n\t.word 0xAE137430\n\t.word 0xAE32742C\n\t.word 0x86730002\n\t.word 0x8C837414\n\t.word 0x00531021\n\t.word 0xAE027430\n\t.word 0xA0600044\n\t.word 0x8C827414\n\t.word 0x0806CF0E\n\t.word 0xA440003E\n\t.L801B3BC8:\n\t.word 0x3C02801C\n\t.word 0x2442743C\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801B3BD8:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C427428\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801C\n\t.word 0x8C43742C\n\t.word 0x3C02801C\n\t.word 0xAC407430\n\t.word 0x3C02801C\n\t.word 0x8C447414\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801C\n\t.word 0x8C637420\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801B3C38:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

extern void func_801B3D30(void);

void func_801B3C58(void) {
    extern u8 *D_801C7420__b3c58 __asm__("D_801C7420");
    extern u8 *D_801C7418__b3c58 __asm__("D_801C7418");
    u8 *p = D_801C7420__b3c58;
    s32 v = *(s16 *)(p + 0x1A);

    if (v > 0) {
        *(s16 *)(p + 0x1A) = v - 1;
        return;
    }
    func_801B3D30();
    p = D_801C7418__b3c58;
    if (*(s32 *)(p + 0x70) != 0) {
        *(s32 *)(p + 0x74) = 0;
        *(s32 *)(p + 0x70) = 0;
    }
}

extern void func_801B3D50(u8);

void func_801B3CBC(void) {
    s32 v = *(u8 *)((u8 *)D_801C7418 + 0xD0);

    if ((u32)v >= (u32)*(u8 *)((u8 *)D_801C7418 + 0xD1)) {
        D_801C7430 += *(s16 *)((u8 *)D_801C7430 + 2);
        return;
    }
    *(u8 *)((u8 *)D_801C7418 + 0xD0) = (u8)(v + 1);
    func_801B3D50((u8)v);
    D_801C7430 += 4;
}

void func_801B3D30(void) {
    extern u8 *D_801C7428__p74 __asm__("D_801C7428");
    u8 *p74 = D_801C7428__p74;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801C7420;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

__asm__(".globl func_801B3D50\nfunc_801B3D50:\n\t.word 0x3C02801C\n\t.word 0x8C437418\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801C\n\t.word 0x8C647420\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C647420\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C627420\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801B3DB8:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801C\n\t.L801B3DEC:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D227420\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D227420\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801B3E28:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801B3E34:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C827420\n\t.word 0x8C63742C\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C827420\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801B3E5C\nfunc_801B3E5C:\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801B3E84:\n\t.word 0x3C06801C\n\t.word 0x8CC57414\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x2442743C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801B3EC4:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC47414\n\t.word 0x8C437418\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2742C\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801B3EF8:\n\t.word 0x8C447414\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C65742C\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x04600016\n\t.word 0xAC437430\n\t.L801B3F20:\n\t.word 0x3C04801C\n\t.word 0x8C837414\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827414\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801B3F58:\n\t.word 0x8C437414\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806CFA1\n\t.word 0xA0620044\n\t.L801B3F74:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806CFC8\n\t.word 0xA464000C\n\t.L801B3FA8:\n\t.word 0x3C11801C\n\t.L801B3FAC:\n\t.word 0x3C10801C\n\t.word 0x8E227430\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E027414\n\t.word 0x24634C0C\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067414\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C45742C\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E237430\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806CFC8\n\t.word 0xAC430000\n\t.L801B403C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801C7414;
extern s32 D_801C7430;
void func_801B4054(void) {
    u8 *p = D_801C7414;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C7430 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801B4080_pA_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801B4080_pA_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801B4080_pA_Q;

extern func_801B4080_pA_P *D_801C7414_pA __asm__("D_801C7414");
extern func_801B4080_pA_Z *D_801C742C_pA __asm__("D_801C742C");
extern func_801B4080_pA_Q *D_801C7420_pA __asm__("D_801C7420");
extern s32 D_801C7430_pA __asm__("D_801C7430");
extern u16 D_801C7DBC_pA[] __asm__("D_801C7DBC");

void func_801B4080(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801C7414_pA->f43 == 0) {
        D_801C742C_pA->f0 = 0;
        D_801C742C_pA->f4 = 0;
        D_801C742C_pA->f8 = 0;
        D_801C742C_pA->fC = 0;
        val = D_801C7414_pA->f42;
        func_801A1090(val);
        func_801A114C(val);
        D_801C7420_pA->f18 = D_801C7420_pA->f18 - 1;
        table = D_801C7DBC_pA;
        D_801C7414_pA->f3E = D_801C742C_pA->fC8;
        D_801C7430_pA = 0;
        D_801C7414_pA->f44 = D_801C7414_pA->f44 - 1;
        val = D_801C742C_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801C7430_pA = 0;
        *(s16 *)&D_801C7414_pA->f3E = -0x8000;
    }
}

extern void func_801B4080(void);

void func_801B417C(void) {
    if (func_801A123C(*(s16 *)((u8 *)D_801C7430 + 2)) == *(s32 *)((u8 *)D_801C7418 + 0x90)) {
        func_801B4080();
    } else {
        *(u16 *)(D_801C7414 + 0x3E) = 0x80;
    }
}

void func_801B41E0(void) {
}

void func_801B41E8(void) {
    extern s32 D_801C7430;
    if (*(s16 *)D_801C7418 & 0x8000) { D_801C7430 += 4; } else { D_801C7430 += *(s16 *)(D_801C7430 + 2); }
}

void func_801B4240(void) {
    extern s32 D_801C7430;
    if (*(s16 *)D_801C7418 & 0x8000) { D_801C7430 += *(s16 *)(D_801C7430 + 2); } else { D_801C7430 += 4; }
}

extern s32 D_801C7430;

void func_801B4298(void) {
    D_801C7430 += 4;
}

void func_801B42B0(void) {
    extern s32 D_801C7430;
    if (*(u16 *)D_801C7418 & 0x2000) { D_801C7430 += 4; } else { D_801C7430 += *(s16 *)(D_801C7430 + 2); }
}

extern s32 D_801C7430__801B4308 __asm__("D_801C7430");
extern u8 *D_801C742C__801B4308 __asm__("D_801C742C");
extern u8 *D_801C7414__801B4308 __asm__("D_801C7414");
extern s32 func_801A172C__801B4308(s16) __asm__("func_801A172C");
void func_801B4308(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801C7430__801B4308;
    v = func_801A172C__801B4308(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801C742C__801B4308 + 0xC8);
    D_801C7430__801B4308 = D_801C7430__801B4308 + 4;
    if (r != 0) {
        *(s16 *)(D_801C7414__801B4308 + 0x3E) = r;
    }
}

void func_801B437C(void) {
    s32 v = *(s16 *)(D_801C7430 + 2);
    u8 *t = D_801C7420;
    u8 i = D_801C742C[0x1B];

    v *= *(u8 *)(t + i + 0xCC);
    D_801C7430 += 4;
    *(u16 *)(D_801C7414 + 0x3E) = v << 7;
}

void func_801B43CC(void) {
    extern u8 *D_801C7410, *D_801C742C;
    extern s32 D_801C7430;
    extern void func_801A1698(void);
    *(u32 *)(D_801C7410 + 0xF0) = *(u32 *)(D_801C742C + 0xC4);
    func_801A1698();
    D_801C7430 += 2;
}

__asm__(".globl func_801B4410\nfunc_801B4410:\n\t.word 0x3C02801C\n\t.word 0x8C427414\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801B4430:\n\t.word 0x3C06801C\n\t.word 0x8CC57414\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x2442743C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801B4470:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC47414\n\t.word 0x8C437418\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2742C\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801B44A4:\n\t.word 0x8C447414\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C65742C\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x1C600016\n\t.word 0xAC437430\n\t.L801B44CC:\n\t.word 0x3C04801C\n\t.word 0x8C837414\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827414\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801B4504:\n\t.word 0x8C437414\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806D10C\n\t.word 0xA0620044\n\t.L801B4520:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806D133\n\t.word 0xA464000C\n\t.L801B4554:\n\t.word 0x3C11801C\n\t.L801B4558:\n\t.word 0x3C10801C\n\t.word 0x8E227430\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E027414\n\t.word 0x24634C0C\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067414\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C45742C\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E237430\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806D133\n\t.word 0xAC430000\n\t.L801B45E8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801B4600(void) {
    extern s16 * D_801C7418;
    (*(u16 *)((u8 *)((u8 *)D_801C7418) + 0xA0)) = 0x189;
}
