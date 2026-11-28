/**
 * @file effect_211.c
 * @brief Adel Death
 */
#include "common.h"
#include "psxsdk/inline_c.h"

extern void *func_801A13B4(u16);
extern u8 *D_801E8498;
extern s32 D_801E849C;
extern void *func_800B3698(s32);


extern void (*D_801B3ECC[])(void);
extern void func_801B0688__b4w3(u8 *, u8 *, s32) __asm__("func_801B0688");

typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ u8 unk12[2];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 unk1C[0x24];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ u8 unk44[0xC];
} func_801AB4B4_ent;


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
        "	addiu	$v0,$v0,18300\n"
        "	lui	$v1,0x801e\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,32536($v1)\n"
        "	lui	$v0,0x801c\n"
        "	addiu	$v0,$v0,-5504\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,32536\n"
        "	jal 0x001A008C\n"
        "	sw	$v0,4($v1)\n"
        "	jal 0x001B3C78\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$s0,0x801e\n"
        "	jal 0x001B3194\n"
        "	addiu	$s0,$s0,32520\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$a1,0x801e\n"
        "	addiu	$a1,$a1,32504\n"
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
    extern u8 *D_801E8484;
    func_801A0184();
    *(u8 **)((u8 *)D_801E8484 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801E8484 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801E8484;

void func_801A00DC(void) {
    *D_801E8484 = 0x5C00;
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
extern s16 *D_801E8484;

void func_801A0120(void) {
    if (*D_801E8484 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

void func_801A0184(void) {
    extern s32 D_801B3E9C[];
    extern u8 *D_801E847C;
    extern u8 *D_801E8480;
    extern s32 D_801E8484__w __asm__("D_801E8484");
    extern s32 D_801E8488;
    extern s32 D_801E848C__w __asm__("D_801E848C");
    extern s32 D_801E8490;
    extern s32 D_801E8494__w __asm__("D_801E8494");
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801E847C = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801B3E9C[2];
    D_801E8480 = p;
    *(s32 *)(p + 8) = t1;
    D_801E8484__w = t1;
    t2 = D_801B3E9C[3];
    *(s32 *)(p + 0xC) = t2;
    D_801E8488 = t2;
    t3 = D_801B3E9C[4];
    *(s32 *)(p + 0x10) = t3;
    D_801E848C__w = t3;
    t4 = D_801B3E9C[5];
    *(s32 *)(p + 0x14) = t4;
    D_801E8490 = t4;
    t5 = D_801B3E9C[6];
    *(s32 *)(p + 0x18) = t5;
    D_801E8494__w = t5;
}



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801F\n\t.word 0x244685A8\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801F\n\t.word 0x34634000\n\t.word 0x8C448484\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801F\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C428480\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801F\n\t.word 0x8C43848C\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801E\n\t.word 0x8C477F18\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24663D38\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C623D38\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801F\n\t.word 0xA44385D8\n\t.word 0x244285D8\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801F\n\t.word 0x244285C8\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801F\n\t.word 0xAC450008\n\t.word 0x3C02801F\n\t.word 0x24708FE8\n\t.word 0x8C44847C\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801F\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC58484\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801F\n\t.word 0x8C438490\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801F\n\t.word 0x8C438494\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C428494\n\t.word 0x8CC58484\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801F\n\t.word 0xAC438528\n\t.word 0x8C840004\n\t.word 0x3C02801F\n\t.word 0xAC4384A8\n\t.word 0xA0A000D0\n\t.word 0x8CC38484\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0xA0409364\n\t.word 0x240200FF\n\t.word 0xA0629365\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct { s16 unk0; s16 unk2; } FileStruct;

void func_801A0500(void) {
    extern u8 D_801E9168[];
    extern u8 D_801E9228[];
    extern void SetGeomOffset(s32, s32);
    extern void SetGeomScreen(s32);
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((FileStruct *)D_801E8484)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((FileStruct *)D_801E8484)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801E9168, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801E9168 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801E9228, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801E9228 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801E9168 + 0x74) = 1;
        *(u8 *)(D_801E9168 + 0x18) = 1;
        *(u16 *)(D_801E9228 + 0x1E) = 8;
        *(u16 *)(D_801E9228 + 0xA) = 8;
        *(u16 *)(D_801E9228 + 0x22) = 0xE0;
        *(u16 *)(D_801E9228 + 0xE) = 0xE0;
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
    extern func_801A0608_State *D_801E8484__st __asm__("D_801E8484");
    extern func_801A0608_Shorts D_801E85D8;
    extern func_801A0608_Longs D_801E85C8;
    s32 control;
    s32 flags;

    flags = D_801E8484__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801E8484__st->unk40;
        if (control & 0x8000) {
            D_801E85D8.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801E85D8.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801E85D8.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801E85D8.unk0 += 0x20;
        }
        if (control & 4) {
            D_801E85D8.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801E85D8.unk4 += 0x20;
        }
        if (control & 1) {
            D_801E85C8.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801E85C8.unk8 += 0x20;
        }
    }
    flags = D_801E8484__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801E8484__st->unk40;
        if (control & 0x8000) {
            D_801E85C8.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801E85C8.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801E85C8.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801E85C8.unk4 += 0x100;
        }
        if (control & 1) {
            D_801E85C8.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801E85C8.unk8 += 0x100;
        }
        if (control & 4) {
            D_801E85C8.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801E85C8.unk8 += 0x10;
        }
    }
}

s32 func_801A0850(void) {
    extern s16 * D_801E8484;
    return (*(u8 *)((u8 *)((u8 *)D_801E8484) + 0x61)) & 1;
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
extern func_801A0868_S60 *D_801E8480__801A0868 __asm__("D_801E8480");
extern func_801A0868_S64 *D_801E8484__801A0868 __asm__("D_801E8484");
extern func_801A0868_Slot *volatile D_801E849C__801A0868 __asm__("D_801E849C");
extern void func_800C4764(u8 *, s32, s32);

void func_801A0868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_801A0868_Slot *cur asm("v1");
    table = D_801E8484__801A0868->unkC4;
    offset = (D_801E8480__801A0868->unk4A >> 9) * 4;
    cur = D_801E849C__801A0868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801E849C__801A0868 = (func_801A0868_Slot *)((u8 *)D_801E849C__801A0868 + 4);
}

void func_801A08D8(void) {
    extern u8 D_801E9364;
    extern s16 *D_801E8484;
    extern u8 *D_801E8480;
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    extern u8 D_800F1B7C;
    extern s32 func_801A0B44(s32);
    extern void func_800C49A8(s32, s32, s32);
    s32 ret;
    u32 p;

    if (D_801E9364 == 0) {
        u8 **pp = &D_801E8480;
        ret = func_801A0B44((*(u16 *)(*pp + 0x4A) >> 9) & 0xF);
        p = (u32)D_801E8484 + 0xA3;
        if (*(u16 *)(*pp + 0x4A) & 0x8000) {
            D_800F1B7C = 0;
        }
        func_800C49A8(ret, p, ret);
        D_801E849C += 2;
    } else {
        *(u16 *)(D_801E8480 + 0x3E) = *(u16 *)(D_801E8498 + 0xC8);
    }
}

void func_801A098C(void) {
    extern u8 *D_801E8480;
    extern s32 D_801E849C;

    if (*(u8 *)((u8 *)D_801E8484 + 0xA3) == 0) {
        *(s16 *)((u8 *)D_801E8480 + 0x3E) = *(u16 *)((u8 *)D_801E8498 + 0xC8);
        return;
    }
    D_801E849C += 2;
}

void func_801A09DC(void) {
    extern u8 *D_801E8480;
    extern s32 D_801E849C;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801E8480 + 0x4A) >> 9);
    D_801E849C += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801E8480;
    extern s32 D_801E849C;
    s32 v = *(u16 *)(D_801E8480 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801E849C += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

void func_801A0A74(void) {
    extern u8 *D_801E8480;
    extern s32 D_801E849C;
    extern void sndCmdC1(s32, s32, s32);
    extern void func_8009B0F8(s32);

    s32 v = *(s16 *)(D_801E849C + 2);

    if (*(u16 *)(D_801E8480 + 0x4A) & 0x8000) {
        sndCmdC1(0, v, 0);
    } else {
        func_8009B0F8(v);
    }
    D_801E849C += 4;
}

void func_801A0AD8(void) {
    extern u8 *D_801E8480;
    extern s32 D_801E849C;
    extern void sndDisableReverb(s32);
    extern void sndEnableReverb(s32);

    if (*(u16 *)(D_801E8480 + 0x4A) & 0x8000) {
        sndDisableReverb(2);
        sndDisableReverb(3);
    } else {
        sndEnableReverb(2);
        sndEnableReverb(3);
    }
    D_801E849C += 2;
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

extern func_801A0B44_State *D_801F8484__0B44;
__asm__(".globl D_801F8484__0B44\n.set D_801F8484__0B44,D_801E8484");
extern s32 D_801E7F18__0B44[] __asm__("D_801E7F18");

s32 func_801A0B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801F8484__0B44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801E7F18__0B44[value];
    base = p + ((func_801A0B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_801A0B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801F8484__0B44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E038484\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801F\n\t.word 0x8C638480\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E028484\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801F\n\t.word 0x8C438490\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E038484\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E028484\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801F\n\t.word 0x8C838480\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D8480\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801F\n\t.word 0xADA30038\n\t.word 0xAC4A8628\n\t.word 0x8D890004\n\t.word 0x244B8628\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801F\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801F\n\t.word 0xAD63001C\n\t.word 0x244B85E8\n\t.word 0xAC4A85E8\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E048484\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E028484\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801F\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E028484\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E028484\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801F\n\t.word 0x0C06CD35\n\t.word 0x00000000\n\t.word 0x0C068ED0\n\t.word 0x00000000\n\t.word 0x0C06CEA2\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.L801A0DD8:\n\t.word 0x3C02801F\n\t.word 0x8C428490\n\t.word 0x8C638480\n\t.word 0xA4400004\n\t.word 0x0C06B220\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E028484\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801F\n\t.word 0x8C428494\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

void func_801A0E70(void) {
    extern s32 D_801B3E70;
    extern u8 *D_801E847C;
    s32 *var_v1 = &D_801B3E70;
    s32 var_a0;
    s32 val = *(s32 *)(D_801E847C + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = &D_801B3E70;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)(D_801E847C + 0xF0);
            return;
        }
    }
}

void func_801A0EF4(void) {
    extern u8 D_801B3E70[];
    extern u8 *D_801E847C;
    u32 *p = (u32 *)D_801B3E70;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801E847C + 0xF0)) { *p = 0; return; } }
}

extern s32 D_801B3E70;

void func_801A0F3C(void) {
    s32 *p = &D_801B3E70;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

void func_801A0F70(s32 arg0) {
    extern u8 *D_801E847C;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801E847C)[4]++;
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
    extern func_801A0FB4_Base *D_801E8484__90fb4 __asm__("D_801E8484");
    extern func_801A0FB4_SourceC *D_801E8494__90fb4 __asm__("D_801E8494");
    extern func_801A0FB4_Source94 *D_801E848C__90fb4 __asm__("D_801E848C");
    func_801A0FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_801A0FB4_Entry *)((arg0 << 8) + D_801E8484__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801E8494__90fb4->unkC;
    entry->fields.unkCA = D_801E8494__90fb4->unkE;
    entry->fields.unk9A = D_801E848C__90fb4->unk1C;
}

extern u8 D_801E84A8__a1030[] __asm__("D_801E84A8");
extern s16 D_801E8E28__a1030[] __asm__("D_801E8E28");
extern s32 D_801E8484__a1030 __asm__("D_801E8484");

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
    v0 = (s32)D_801E84A8__a1030;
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
    v0 = (s32)D_801E8E28__a1030;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801E8484__a1030;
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

extern u8 D_801E8528[];
extern u8 D_801E8528[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801E8528);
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


extern u8 D_801E8528[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801E8528;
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

extern u8 *D_801E8498__b3alias __asm__("D_801E8498");
extern u8 *D_801E8480__b3alias __asm__("D_801E8480");
extern u8 D_801E8528__b3alias[] __asm__("D_801E8528");

void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;
    u8 val;

    *(u8 *)(D_801E8498__b3alias + 0x1C) = arg0;
    val = *(u8 *)(D_801E8480__b3alias + 0x42);
    i = 0;
    base = D_801E8528__b3alias;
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

extern func_801A11DC_State *D_801E8498__11dc __asm__("D_801E8498");
extern func_801A11DC_Base *D_801E8484__11dc __asm__("D_801E8484");
extern s8 D_801E84A8__11dc[] __asm__("D_801E84A8");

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
            var_a2 = D_801E8498__11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801E8498__11dc->unk16;
            goto block_14;
        }
        var_a3 = D_801E84A8__11dc;
        target = D_801E8498__11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801E8484__11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801E84A8__11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801E8498__11dc->unk1B;
    }
block_14:
    var_a3 = D_801E84A8__11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801E8484__11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801A11DC_Entry *)D_801E8484__11dc->unk90;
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
        "	lw	$v0,-31592($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a1,$v1,-29144\n"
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
        "	lw	$v0,-31592($v0)\n"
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
        "	addiu	%1,$v0,-31192\n"
        : "+r"(a0r), "+r"(v1r) : : "memory");
    return a0r + v1r;
}
__asm__(".set\treorder");

extern u8 *func_801A11DC__801a13b4(s32) __asm__("func_801A11DC");
extern u16 D_801E8E28__801a13b4[] __asm__("D_801E8E28");
extern u8 D_801E8628__801a13b4[] __asm__("D_801E8628");
extern s16 D_800FA500__801a13b4 __asm__("D_800FA500");
void *func_801A13B4__impl(s32 arg0) __asm__("func_801A13B4");
void *func_801A13B4__impl(s32 arg0) {
    u8 *head = func_801A11DC__801a13b4(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801E8E28__801a13b4;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801E8628__801a13b4;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_800FA500__801a13b4;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801F\n\t.word 0x24458FE8\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801F\n\t.word 0x8EB0847C\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA5847C\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801F\n\t.L801A1574:\n\t.word 0x3C02801F\n\t.word 0x8C45847C\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801F\n\t.L801A158C:\n\t.word 0x8C42847C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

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

extern s16 * D_801E8484;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801E8484 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801E8484 + 0x74) = v + arg0;
    return v;
}

void func_801A1638(void) {
    extern s16 * D_801E8484;
    extern u8 * D_801E847C;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801E8484) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801E847C) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801E8484) + 0x74)) = var_v1;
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

extern u32 D_801E7F18__c34[] __asm__("D_801E7F18");
extern u8 *D_801E847C__c34 __asm__("D_801E847C");

u8 *func_801A16FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = ((func_801A16FC_State *)D_801E8484)->unkAC + arg0;
    p = (u8 *)D_801E7F18__c34[*p];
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
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801E8484 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801E7F18__c34);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801E847C__c34 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}

void func_801A17B8(s32 arg0) {
    extern u8 *D_801E847C;
    register u8 *var_a1 asm("$5") = (u8 *)arg0;
    register u32 a3arg asm("$7");
    s32 *ret;
    register u32 idx asm("$16");
    register u32 off asm("$16");
    register u8 *p asm("$4");
    register u32 high asm("$4");
    register u16 v asm("$2");
    u32 fc;

    p = D_801E8498;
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
        var_a1 = D_801E847C;
        p50 = D_801E8498;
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
        hip60 = (u32)D_801E847C;
        do { tmpRet = (s32)ret; off = idx * 8; off += (u32)tmpRet; } while (0);
        p60 = (u8 *)hip60;
        p50 = D_801E8498;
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

extern u8 *D_801E848C;
extern u8 D_801E90E8[];
u8 *func_801A18C4(void) {
    u8 *p = D_801E848C;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801E90E8;
    t = t + (v & 0xF) * 8;
    return t;
}

s32 func_801A18F0(s32 x, s32 y) {
    extern s16 *D_801E8484;
    extern void func_800BB024(s32, s32);
    u8 *p = (u8 *)D_801E8484;
    u8 v = p[0xD2];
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
        "	addiu	$a0,$a0,-28440\n"
        "	lw	$v1,-31604($t0)\n"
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
        "	lw	$v0,-31604($t0)\n"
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

extern u32 D_801E7F18[];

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

    // Pin the global loads to their original registers.
    __asm__("lui $2, %%hi(D_801E8484)\n\t"
            "lui $3, %%hi(D_801E847C)\n\t"
            "lw $7, %%lo(D_801E8484)($2)\n\t"
            "lw $6, %%lo(D_801E847C)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801E7F18;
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
                "lui $2,%%hi(D_801E8498)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2,%%lo(D_801E8498)($2)\n\t"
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

extern u32 D_801E7F18__1AA8[] __asm__("D_801E7F18");
extern func_801A1AA8_Dest *D_801F847C__1AA8;
extern func_801A1AA8_State *D_801F8484__1AA8;
__asm__(".globl D_801F847C__1AA8\n.set D_801F847C__1AA8,D_801E847C");
__asm__(".globl D_801F8484__1AA8\n.set D_801F8484__1AA8,D_801E8484");

void func_801A1AA8(s32 arg0) {
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801F8484__1AA8->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801E7F18__1AA8[temp_a3];
    temp_v1 = temp_v0 + ((func_801A1AA8_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_801A1AA8_Data *)temp_v0)->unk0;
    D_801F847C__1AA8->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801F847C__1AA8->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801F8484__1AA8->unk9C);
}

extern u8 *D_801E8484__801A1B14 __asm__("D_801E8484");
extern u8 *D_801E847C__801A1B14 __asm__("D_801E847C");
extern u8 *D_801E8498__801A1B14 __asm__("D_801E8498");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
void func_801A1B14(s16 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801E8484)\n"
                     "\tlw $2,%%lo(D_801E8484)($2)\n"
                     "\tlui $7,%%hi(D_801E8484)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801E847C)\n"
                     "\tlw $8,%%lo(D_801E847C)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801E8498)($7)\n"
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

extern s16 * D_801E8484;
u32 func_801A1B8C(s32 arg0) {
    u32 base = *(u32 *)((u8 *)((s32)D_801E8484) + 0x9C);
    u8 *p = (u8 *)((arg0 << 3) + base);
    u16 a = *(u16 *)(p + 0);
    u16 b = *(u16 *)(p + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

extern u8 *D_801E847C__c1f0c __asm__("D_801E847C");
extern void func_801A19E4__c1f0c(void) __asm__("func_801A19E4");
void func_801A1BC4(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_801A19E4__c1f0c();
    state = D_801E847C__c1f0c;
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

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801F\n\t.word 0x8C43847C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801F\n\t.word 0x8C43847C\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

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
    extern func_801A1DC4__impl_State *D_801E847C__1dc4 __asm__("D_801E847C");
    register u32 col asm("a2") = D_801E847C__1dc4->uF0.w;
    register s32 factor asm("v0") = D_801E847C__1dc4->uF4.w;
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
    temp_lo = gsrc * D_801E847C__1dc4->uF4.w;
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
    temp_lo = bsrc * D_801E847C__1dc4->uF4.w;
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
    D_801E847C__1dc4->uFC.w = r | g | b | col;
}

__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801F\n\t.word 0x8C83847C\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C83847C\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C82847C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801F\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801F\n\t.L801A1F88:\n\t.word 0x8C42847C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801F\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801F\n\t.L801A1FD4:\n\t.word 0x8C42847C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801F\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C42847C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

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

typedef struct {
    u8 pad[0xF0];
    s32 unkF0;
    s32 unkF4;
    s32 unkF8;
    s32 unkFC;
} func_801A20C4_State;

extern u8 *D_801E847C;

void func_801A20C4(void * arg0) {
    extern func_801A20C4_State *D_801DE418__20c4 __asm__("D_801E847C");
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = D_801DE418__20c4->unkF0;
    if (var_a2 >= 0x100) {
        var_a2 = 0xFF;
    } else if (var_a2 < 0) {
        var_a2 = 0;
    }
    var_a1 = D_801DE418__20c4->unkF4;
    if (var_a1 >= 0x100) {
        var_a1 = 0xFF;
    } else if (var_a1 < 0) {
        var_a1 = 0;
    }
    var_v1 = D_801DE418__20c4->unkF8;
    if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
    } else if (var_v1 < 0) {
        var_v1 = 0;
    }
    D_801DE418__20c4->unkF8 = var_v1;
    D_801DE418__20c4->unkF0 = var_a2;
    D_801DE418__20c4->unkF4 = var_a1;
    D_801DE418__20c4->unkFC = var_a2 | (var_a1 << 8) | (var_v1 << 0x10);
}

void func_801A218C(void) {
}

s32 func_801A2194(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801E847C;
    extern s32 SquareRoot0(s32);
    extern s32 ratan2(s32, s32);

    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);
    *(s32 *)(D_801E847C + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

void *func_801A21F8(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_G1_21F8 __asm__("D_801E847C");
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
extern u8 *D_801E847C;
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

    p = D_801E847C;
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
extern u8 *D_801E93D8__t247c __asm__("D_801E847C");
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
extern u8 *D_801E847C;
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801E847C;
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

    *(s32 *)(D_801E847C + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801E847C + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801E847C + 0xF8) = arg1[2] - arg0[2];
    angle = func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]);
    biased = angle + 0x400;
    angle = biased & 0xFFF;
    if (angle < 0x800) {
        *(s32 *)(D_801E847C + 0xF4) = ~*(s32 *)(D_801E847C + 0xF4) + 1;
    }
    *(s32 *)(D_801E847C + 0xF8) = ~*(s32 *)(D_801E847C + 0xF8) + 1;
    angle = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    ret = 0;
    if (angle < 0x401) {
        ret = 0; // keeps this comparison separate in the generated code
    } else if (angle < 0xC00) {
        ret = -1;
    }
    func_801A247C(D_801E847C + 0xF0, arg2);
    return ret;
}

extern u8 D_801E9366__nw53b8 __asm__("D_801E9366");
extern u8 D_801E9368__nw53b8[] __asm__("D_801E9368");
extern void func_800BB024__nw53b8(u16 *, void *) __asm__("func_800BB024");
extern void func_800BB0DC__nw53b8(u16 *, s32) __asm__("func_800BB0DC");

void func_801A2818(u8 *arg0, void *arg1) {
    u8 *temp = D_801E9368__nw53b8 + ((D_801E9366__nw53b8 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)(arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)(arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)(arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)(arg0 + 6);
    func_800BB024__nw53b8((u16 *)temp, arg1);
    D_801E9366__nw53b8++;
}

void func_801A2894(u8 *arg0, s32 arg1) {
    u8 *temp = D_801E9368__nw53b8 + ((D_801E9366__nw53b8 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)(arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)(arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)(arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)(arg0 + 6);
    func_800BB0DC__nw53b8((u16 *)temp, arg1);
    D_801E9366__nw53b8++;
}


void func_801A2910(void *arg0, s32 arg1, s32 arg2) {
    extern u8 D_801E9366;
    extern u8 D_801E9368[];
    void func_800BB140(u16 *, s32, s32, void *);
    u8 *temp = D_801E9368 + ((D_801E9366 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801E9366++;
}

void func_801A2994(void) {
}

__asm__(".globl func_801A299C\nfunc_801A299C:\n\t.word 0x18C00078\n\t.word 0x00000000\n\t.word 0x24AD0004\n\t.L801A29A8:\n\t.word 0x84890000\n\t.word 0x00000000\n\t.word 0x312B001F\n\t.word 0x312203E0\n\t.word 0x00025143\n\t.word 0x31237C00\n\t.word 0x31228000\n\t.word 0x01404821\n\t.word 0xA5A20002\n\t.word 0x016A102A\n\t.word 0x14400002\n\t.word 0x00036283\n\t.word 0x01604821\n\t.L801A29DC:\n\t.word 0x012C102A\n\t.word 0x10400002\n\t.word 0x014B102A\n\t.word 0x01804821\n\t.L801A29EC:\n\t.word 0x14400002\n\t.word 0x01401821\n\t.word 0x01601821\n\t.L801A29F8:\n\t.word 0x0183102A\n\t.word 0x10400003\n\t.word 0x01234021\n\t.word 0x01801821\n\t.word 0x01234021\n\t.L801A2A0C:\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x01233823\n\t.word 0x14E00004\n\t.word 0x00027043\n\t.word 0x00004021\n\t.word 0x08068AD8\n\t.word 0x01001821\n\t.L801A2A2C:\n\t.word 0x29C20011\n\t.word 0x1040000E\n\t.word 0x00071200\n\t.word 0x0048001A\n\t.word 0x15000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2A48:\n\t.word 0x2401FFFF\n\t.word 0x15010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2A60:\n\t.word 0x00004012\n\t.word 0x08068AA9\n\t.word 0x00000000\n\t.L801A2A6C:\n\t.word 0x00071A00\n\t.word 0x24020040\n\t.word 0x00481023\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2A88:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2AA0:\n\t.word 0x00004012\n\t.L801A2AA4:\n\t.word 0x1569000F\n\t.word 0x014C1023\n\t.word 0x000211C0\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2AC0:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2AD8:\n\t.word 0x00001812\n\t.word 0x08068AD9\n\t.word 0x24840002\n\t.L801A2AE4:\n\t.word 0x15490010\n\t.word 0x016A1023\n\t.word 0x018B1023\n\t.word 0x000211C0\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2B04:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2B1C:\n\t.word 0x00001012\n\t.word 0x08068AD8\n\t.word 0x24430100\n\t.L801A2B28:\n\t.word 0x000211C0\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2B3C:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2B54:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x24430200\n\t.L801A2B60:\n\t.word 0x24840002\n\t.L801A2B64:\n\t.word 0xA4A30000\n\t.word 0xA5AEFFFE\n\t.word 0xA5A80000\n\t.word 0x25AD0008\n\t.word 0x24C6FFFF\n\t.word 0x1CC0FF8B\n\t.word 0x24A50008\n\t.L801A2B80:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

__asm__(".globl func_801A2B88\nfunc_801A2B88:\n\t.word 0x27BDFFF8\n\t.word 0x00C06821\n\t.word 0x3C02801F\n\t.word 0x8C47847C\n\t.word 0x3C022AAA\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8CE600F0\n\t.word 0x3442AAAB\n\t.word 0x00C20018\n\t.word 0x8CEF00F4\n\t.word 0x8CF000F8\n\t.word 0x8CF900FC\n\t.word 0x000617C3\n\t.word 0x00008810\n\t.word 0x001119C3\n\t.word 0x00627023\n\t.word 0x000E1040\n\t.word 0x004E1021\n\t.word 0x00021200\n\t.word 0x00C27023\n\t.word 0x29E20101\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068AFF\n\t.word 0x240F0100\n\t.L801A2BF0:\n\t.word 0x05210002\n\t.word 0x00000000\n\t.word 0x00007821\n\t.L801A2BFC:\n\t.word 0x19A00092\n\t.word 0x24180280\n\t.word 0x248C0006\n\t.L801A2C08:\n\t.word 0x84890000\n\t.word 0x00000000\n\t.word 0x01C91023\n\t.word 0x004F0018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A2C28:\n\t.word 0x00021203\n\t.word 0x01224821\n\t.word 0x29220300\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068B14\n\t.word 0x2529FD00\n\t.L801A2C44:\n\t.word 0x05210002\n\t.word 0x00000000\n\t.word 0x25290300\n\t.L801A2C50:\n\t.word 0x8582FFFC\n\t.word 0x00000000\n\t.word 0x00503821\n\t.word 0x28E20021\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068B1F\n\t.word 0x24070020\n\t.L801A2C70:\n\t.word 0x04E10002\n\t.word 0x00000000\n\t.word 0x00003821\n\t.L801A2C7C:\n\t.word 0x8582FFFE\n\t.word 0x00000000\n\t.word 0x00591821\n\t.word 0x28620101\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068B2A\n\t.word 0x24030100\n\t.L801A2C9C:\n\t.word 0x04610003\n\t.word 0x28E20011\n\t.word 0x00001821\n\t.L801A2CA8:\n\t.word 0x28E20011\n\t.L801A2CAC:\n\t.word 0x10400004\n\t.word 0x24020100\n\t.word 0x00431023\n\t.word 0x00E20018\n\t.word 0x00008812\n\t.L801A2CC0:\n\t.word 0x24020020\n\t.word 0x00471023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A2CDC:\n\t.word 0x00021203\n\t.word 0x00474021\n\t.word 0x25260100\n\t.word 0x00E23823\n\t.word 0x28C20301\n\t.word 0x14400003\n\t.word 0x28C20080\n\t.word 0x2526FE00\n\t.word 0x28C20080\n\t.L801A2D00:\n\t.word 0x10400003\n\t.word 0x01071023\n\t.word 0x08068B4C\n\t.word 0x00460018\n\t.L801A2D10:\n\t.word 0x28C20180\n\t.word 0x1440000E\n\t.word 0x01005821\n\t.word 0x28C20280\n\t.word 0x1040000A\n\t.word 0x01071823\n\t.word 0x03061023\n\t.word 0x00620018\n\t.L801A2D30:\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A2D40:\n\t.word 0x00021203\n\t.word 0x08068B54\n\t.word 0x00E25821\n\t.L801A2D4C:\n\t.word 0x00E05821\n\t.L801A2D50:\n\t.word 0x01203021\n\t.word 0x28C20080\n\t.word 0x10400003\n\t.word 0x01071023\n\t.word 0x08068B62\n\t.word 0x00460018\n\t.L801A2D68:\n\t.word 0x28C20180\n\t.word 0x1440000E\n\t.word 0x01005021\n\t.word 0x28C20280\n\t.word 0x1040000A\n\t.word 0x01071823\n\t.word 0x03061023\n\t.word 0x00620018\n\t.L801A2D88:\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A2D98:\n\t.word 0x00021203\n\t.word 0x08068B6A\n\t.word 0x00E25021\n\t.L801A2DA4:\n\t.word 0x00E05021\n\t.L801A2DA8:\n\t.word 0x2526FF00\n\t.word 0x04C10003\n\t.word 0x28C20080\n\t.word 0x25260200\n\t.word 0x28C20080\n\t.L801A2DBC:\n\t.word 0x10400003\n\t.word 0x01071023\n\t.word 0x08068B7B\n\t.word 0x00460018\n\t.L801A2DCC:\n\t.word 0x28C20180\n\t.word 0x1440000E\n\t.word 0x01001821\n\t.word 0x28C20280\n\t.word 0x1040000A\n\t.word 0x01071823\n\t.word 0x03061023\n\t.word 0x00620018\n\t.L801A2DEC:\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A2DFC:\n\t.word 0x00021203\n\t.word 0x08068B83\n\t.word 0x00E21821\n\t.L801A2E08:\n\t.word 0x00E01821\n\t.L801A2E0C:\n\t.word 0x316B001F\n\t.word 0x3142001F\n\t.word 0x00025140\n\t.word 0x3062001F\n\t.word 0x00021A80\n\t.word 0x95880000\n\t.word 0x258C0008\n\t.word 0x24840008\n\t.word 0x25ADFFFF\n\t.word 0x016A1025\n\t.word 0x00431025\n\t.word 0x00481025\n\t.word 0xA4A20000\n\t.word 0x1DA0FF71\n\t.word 0x24A50002\n\t.L801A2E48:\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2D4 */

__asm__(".globl func_801A2E5C\nfunc_801A2E5C:\n\t.word 0x18C00065\n\t.word 0x00000000\n\t.word 0x24AD0004\n\t.L801A2E68:\n\t.word 0x84880000\n\t.word 0x00000000\n\t.word 0x310A001F\n\t.word 0x310203E0\n\t.word 0x00024943\n\t.word 0x31037C00\n\t.word 0x31028000\n\t.word 0x01204021\n\t.word 0xA5A20002\n\t.word 0x0149102A\n\t.word 0x14400002\n\t.word 0x00031A83\n\t.word 0x01404021\n\t.L801A2E9C:\n\t.word 0x0103102A\n\t.word 0x10400002\n\t.word 0x012A102A\n\t.word 0x00604021\n\t.L801A2EAC:\n\t.word 0x14400002\n\t.word 0x01203821\n\t.word 0x01403821\n\t.L801A2EB8:\n\t.word 0x0067102A\n\t.word 0x10400002\n\t.word 0x01005821\n\t.word 0x00603821\n\t.L801A2EC8:\n\t.word 0x01673823\n\t.word 0x14E00003\n\t.word 0x00006021\n\t.word 0x08068BF5\n\t.word 0x01801821\n\t.L801A2EDC:\n\t.word 0x15600003\n\t.word 0x00071200\n\t.word 0x08068BC6\n\t.word 0x00006021\n\t.L801A2EEC:\n\t.word 0x004B001A\n\t.word 0x15600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2EFC:\n\t.word 0x2401FFFF\n\t.word 0x15610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2F14:\n\t.word 0x00006012\n\t.L801A2F18:\n\t.word 0x1548000F\n\t.word 0x01231023\n\t.word 0x000211C0\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2F34:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2F4C:\n\t.word 0x00001812\n\t.word 0x08068BF6\n\t.word 0x24840002\n\t.L801A2F58:\n\t.word 0x15280010\n\t.word 0x01491023\n\t.word 0x006A1023\n\t.word 0x000211C0\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2F78:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2F90:\n\t.word 0x00001012\n\t.word 0x08068BF5\n\t.word 0x24430100\n\t.L801A2F9C:\n\t.word 0x000211C0\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2FB0:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2FC8:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x24430200\n\t.L801A2FD4:\n\t.word 0x24840002\n\t.L801A2FD8:\n\t.word 0xA4A30000\n\t.word 0xA5ACFFFE\n\t.word 0xA5AB0000\n\t.word 0x25AD0008\n\t.word 0x24C6FFFF\n\t.word 0x1CC0FF9E\n\t.word 0x24A50008\n\t.L801A2FF4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

__asm__(".globl func_801A2FFC\nfunc_801A2FFC:\n\t.word 0x27BDFFF0\n\t.word 0x00C0C021\n\t.word 0x3C02801F\n\t.word 0x8C47847C\n\t.word 0x3C022AAA\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8CE600F0\n\t.word 0x3442AAAB\n\t.word 0x00C20018\n\t.word 0x8CF900F4\n\t.word 0x8CF200F8\n\t.word 0x8CF100FC\n\t.word 0x000617C3\n\t.word 0x00009810\n\t.word 0x001319C3\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021200\n\t.word 0x00C21823\n\t.word 0x2B220101\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068C1E\n\t.word 0x24190100\n\t.L801A306C:\n\t.word 0x07210002\n\t.word 0x00000000\n\t.word 0x0000C821\n\t.L801A3078:\n\t.word 0x1B00008A\n\t.word 0x34108000\n\t.word 0x248F0006\n\t.L801A3084:\n\t.word 0x84860000\n\t.word 0x00000000\n\t.word 0x00C3102A\n\t.word 0x10400006\n\t.word 0x00663823\n\t.word 0x28E20180\n\t.word 0x14400009\n\t.word 0x00661023\n\t.word 0x08068C30\n\t.word 0x24C60300\n\t.L801A30AC:\n\t.word 0x00C33823\n\t.word 0x28E20180\n\t.word 0x14400003\n\t.word 0x00661023\n\t.word 0x24630300\n\t.L801A30C0:\n\t.word 0x00661023\n\t.L801A30C4:\n\t.word 0x00590018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A30D8:\n\t.word 0x00021203\n\t.word 0x00C23021\n\t.word 0x28C20300\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068C40\n\t.word 0x24C6FD00\n\t.L801A30F4:\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C60300\n\t.L801A3100:\n\t.word 0x85E2FFFC\n\t.word 0x00000000\n\t.word 0x00525021\n\t.word 0x29420101\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068C4B\n\t.word 0x240A0100\n\t.L801A3120:\n\t.word 0x05410002\n\t.word 0x00000000\n\t.word 0x00005021\n\t.L801A312C:\n\t.word 0x85E2FFFE\n\t.word 0x00000000\n\t.word 0x00514821\n\t.word 0x29220021\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068C56\n\t.word 0x24090020\n\t.L801A314C:\n\t.word 0x05210002\n\t.word 0x00000000\n\t.word 0x00004821\n\t.L801A3158:\n\t.word 0x04C10002\n\t.word 0x00C04021\n\t.word 0x24C8007F\n\t.L801A3164:\n\t.word 0x24020100\n\t.word 0x004A1023\n\t.word 0x01220018\n\t.word 0x000841C3\n\t.word 0x000811C0\n\t.word 0x00003812\n\t.word 0x04E10002\n\t.word 0x00C25823\n\t.word 0x24E700FF\n\t.L801A3188:\n\t.word 0x014B0018\n\t.word 0x00001012\n\t.word 0x02021023\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00073A03\n\t.word 0x24C67FFF\n\t.L801A31AC:\n\t.word 0x24020080\n\t.word 0x004B1023\n\t.word 0x01420018\n\t.word 0x00001012\n\t.word 0x02021023\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x000653C3\n\t.word 0x24427FFF\n\t.L801A31D8:\n\t.word 0x15000005\n\t.word 0x000233C3\n\t.word 0x01207021\n\t.word 0x00C06821\n\t.word 0x08068C9A\n\t.word 0x00E06021\n\t.L801A31F0:\n\t.word 0x24020001\n\t.word 0x15020005\n\t.word 0x24020002\n\t.word 0x01407021\n\t.word 0x01206821\n\t.word 0x08068C9A\n\t.word 0x00E06021\n\t.L801A320C:\n\t.word 0x15020005\n\t.word 0x24020003\n\t.word 0x00E07021\n\t.word 0x01206821\n\t.word 0x08068C9A\n\t.word 0x00C06021\n\t.L801A3224:\n\t.word 0x15020005\n\t.word 0x24020004\n\t.word 0x00E07021\n\t.word 0x01406821\n\t.word 0x08068C9A\n\t.word 0x01206021\n\t.L801A323C:\n\t.word 0x15020005\n\t.word 0x24020005\n\t.word 0x00C07021\n\t.word 0x00E06821\n\t.word 0x08068C9A\n\t.word 0x01206021\n\t.L801A3254:\n\t.word 0x15020005\n\t.word 0x31CE001F\n\t.word 0x01207021\n\t.word 0x00E06821\n\t.word 0x01406021\n\t.L801A3268:\n\t.word 0x31CE001F\n\t.L801A326C:\n\t.word 0x31A2001F\n\t.word 0x00026940\n\t.word 0x3182001F\n\t.word 0x00026280\n\t.word 0x95E70000\n\t.word 0x25EF0008\n\t.word 0x24840008\n\t.word 0x2718FFFF\n\t.word 0x01CD1025\n\t.word 0x004C1025\n\t.word 0x00471025\n\t.word 0xA4A20000\n\t.word 0x1F00FF79\n\t.word 0x24A50002\n\t.L801A32A4:\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C4 */


void *func_801A32C0(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801E8498 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801E8498 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801E8498 + 0x94;
}


extern u8 *D_801D43E4__801E8498h __asm__("D_801E8498");
extern u8 *D_801D43C8__801E847Ch __asm__("D_801E847C");
void func_801A336C__clone(u8 * arg0) __asm__("func_801A336C");
void func_801A336C__clone(u8 * arg0) {
    extern void *func_801A13B4(u16);
    extern void ScaleMatrix__2a48(void *, void *) __asm__("ScaleMatrix");
    u8 *v0 = func_801A13B4(*(u16 *)(D_801D43E4__801E8498h + 0x9C));
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801D43E4__801E8498h + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801D43E4__801E8498h;
        u8 *p = D_801D43C8__801E847Ch;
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

extern void *func_801A13B4__x9b(u16) __asm__("func_801A13B4");
extern u8 *D_801E8498__x9b __asm__("D_801E8498");
extern u8 *D_801E847C__x9b __asm__("D_801E847C");
extern void ScaleMatrix__x9b(void *, void *) __asm__("ScaleMatrix");

void func_801A34D8(void) {
    u8 *m = func_801A13B4__x9b(*(u16 *)(D_801E8498__x9b + 0x9C));
    u8 *p;
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801E8498__x9b + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    *(s32 *)(D_801E847C__x9b + 0xD4) = *(s32 *)(D_801E847C__x9b + 0xF0);
    *(s32 *)(D_801E847C__x9b + 0xD8) = *(s32 *)(D_801E847C__x9b + 0xF4);
    *(s32 *)(D_801E847C__x9b + 0xDC) = *(s32 *)(D_801E847C__x9b + 0xF8);
    *(s32 *)(D_801E847C__x9b + 0xD0) = *(s32 *)(m + 0);
    p = D_801E847C__x9b + 0xD0;
    *(s32 *)(p + 4) = *(s32 *)(m + 4);
    *(s32 *)(p + 8) = *(s32 *)(m + 8);
    *(s32 *)(p + 0xC) = *(s32 *)(m + 0xC);
    *(s32 *)(p + 0x10) = *(s32 *)(m + 0x10);
    *(s32 *)(p + 0x14) = *(s32 *)(m + 0x14);
    *(s32 *)(p + 0x18) = *(s32 *)(m + 0x18);
    *(s32 *)(p + 0x1C) = *(s32 *)(m + 0x1C);
    ScaleMatrix__x9b(D_801E847C__x9b + 0xD0, D_801E847C__x9b + 0xF0);
}


__asm__(".globl D_801E8498__a2ce8\nD_801E8498__a2ce8 = 0x801E8498");
__asm__(".globl D_801E85A8__a2ce8\nD_801E85A8__a2ce8 = 0x801E85A8");
__asm__(".globl D_801E847C__a2ce8\nD_801E847C__a2ce8 = 0x801E847C");
extern u8 *D_801E8498__a2ce8;
extern u8 *D_801E847C__a2ce8;
extern u8 D_801E85A8__a2ce8[32];

void func_801A360C(void) {
    register u8 *m asm("v0");
    register u8 *state asm("a1");
    register u8 *prim asm("s0");
    register u8 *src asm("a2");

    m = func_801A13B4(*(u16 *)(D_801E8498__a2ce8 + 0x9C));
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801E85A8__a2ce8);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    state = D_801E847C__a2ce8;
    prim = state + 0xE0;
    src = D_801E8498__a2ce8;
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

extern u8 *D_801E8498__f3778 __asm__("D_801E8498");
extern u8 *D_801E847C__f3778 __asm__("D_801E847C");
extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void RotTrans(void *, void *, void *);
extern void ScaleMatrix(void *, void *);

void func_801A3778(u8 *arg0, s32 arg1) {
    u8 *m = func_801A13B4(*(u16 *)(D_801E8498__f3778 + 0x9C));
    u8 *dst;

    SetRotMatrix(m);
    SetTransMatrix(m);
    RotTrans(arg0, D_801E847C__f3778 + 0xF4, D_801E847C__f3778 + 0xD4);
    dst = D_801E847C__f3778 + 0xE0;
    *(s32 *)dst = *(s32 *)m;
    *(s32 *)(dst + 4) = *(s32 *)(m + 4);
    *(s32 *)(dst + 8) = *(s32 *)(m + 8);
    *(s32 *)(dst + 12) = *(s32 *)(m + 12);
    *(s32 *)(dst + 16) = *(s32 *)(m + 16);
    *(s32 *)(D_801E847C__f3778 + 0xDC) = arg1;
    *(s32 *)(D_801E847C__f3778 + 0xD8) = arg1;
    *(s32 *)(D_801E847C__f3778 + 0xD4) = arg1;
    ScaleMatrix(dst, D_801E847C__f3778 + 0xD4);
}

void func_801A3844(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801E8498;
    extern u8 *D_801E847C;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801E8498 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801E847C + 0xF4, D_801E847C + 0xC0);
    MulMatrix2(temp_v0, D_801E847C + 0xE0);
    *(s32 *)(D_801E847C + 0xC8) = arg2;
    *(s32 *)(D_801E847C + 0xC4) = arg2;
    *(s32 *)(D_801E847C + 0xC0) = arg2;
    ScaleMatrix(D_801E847C + 0xE0, D_801E847C + 0xC0);
    SetRotMatrix(D_801E847C + 0xE0);
    SetTransMatrix(D_801E847C + 0xE0);
}

extern u8 *func_801A11DC__b13(void) __asm__("func_801A11DC");
extern u8 *func_801A13B4__b13(u16) __asm__("func_801A13B4");


void func_801A3918(void) {
    u8 *p = func_801A11DC__b13();
    u8 *v = func_801A13B4__b13(*(u16 *)(D_801E8498 + 0x9C));

    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


extern u8 *D_801E8498_C10 __asm__("D_801E8498");
extern u8 *D_801E847C_C10 __asm__("D_801E847C");
extern u8 *D_801E8484_C10 __asm__("D_801E8484");
extern s32 *D_801E84A0_C10 __asm__("D_801E84A0");

void func_801A39C4(void) {
    u8 *d78 = D_801E8498_C10;
    u8 *d5c = D_801E847C_C10;
    u8 *d64 = D_801E8484_C10;
    s32 *temp_a1;
    s32 arg;
    u8 *v0;

    temp_a1 = *(s32 **)(d78 + 0xD8);
    D_801E84A0_C10 = temp_a1;
    *(s32 *)(d5c + 0x6C) = *temp_a1;
    *(s32 *)(d5c + 0x64) = *(s32 *)(d64 + 0x7C);
    arg = *(u16 *)(d78 + 0x9C);
    D_801E84A0_C10 = temp_a1 + 1;
    v0 = func_801A13B4(arg);
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801E8498_C10 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

void func_801A3AA8(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801E8498 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    __asm__ volatile ("mtc2 $zero, $0; mtc2 $zero, $1");
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_801A3B40\nfunc_801A3B40:\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3B54:\n\t.word 0x3C06801F\n\t.word 0x8CC48480\n\t.word 0x3C02801F\n\t.word 0x90830044\n\t.word 0x244284A8\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801F\n\t.L801A3B94:\n\t.word 0x3102007F\n\t.word 0x3C05801F\n\t.word 0xA0820042\n\t.word 0x3C02801F\n\t.word 0x8CC38480\n\t.word 0x8C448484\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA48498\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A3C14:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA48498\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A3C60:\n\t.word 0x8CA28498\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x24633ECC\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.L801A3D08:\n\t.word 0x8C438480\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068ED5\n\t.word 0xA0620044\n\t.L801A3D24:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3D34(void) {
    s16 *p = *(s16 **)0x801E8498;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3D5C(void) {
    s16 *p = *(s16 **)0x801E8498;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_801A3D84(void) {
    extern s32 func_801A11DC(s16);
    extern u8 *D_801E8498;
    s32 ret;

    ret = func_801A11DC(*(s16 *)(*(u8 **)(D_801E8498 + 0xA0)));
    *(u16 *)(D_801E8498 + 0x94) = *(u16 *)(ret + 0x94);
    *(u16 *)(D_801E8498 + 0x96) = *(u16 *)(ret + 0x96);
    *(u16 *)(D_801E8498 + 0x98) = *(u16 *)(ret + 0x98);
}


void func_801A3DE8(void) {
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
    } func_801A3DE8_func_801A34C4_G20_State;
    extern func_801A3DE8_func_801A34C4_G20_State *D_801CCF78__g20__t34c4 __asm__("D_801E8498");
    extern func_801A3DE8_func_801A34C4_G20_State *func_801A11DC__801A3DE8(s16) __asm__("func_801A11DC");
    func_801A3DE8_func_801A34C4_G20_State *p;
    s32 a; s32 b; s32 c;
    p = func_801A11DC__801A3DE8(*(s16 *)D_801CCF78__g20__t34c4->unkA0);
    a = D_801CCF78__g20__t34c4->unk5E;
    b = D_801CCF78__g20__t34c4->unk62;
    c = D_801CCF78__g20__t34c4->unk66;
    D_801CCF78__g20__t34c4->unk94 = p->unk94 + a;
    D_801CCF78__g20__t34c4->unk96 = p->unk96 + b;
    D_801CCF78__g20__t34c4->unk98 = p->unk98 + c;
}

__asm__(".globl func_801A3E64\nfunc_801A3E64:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E028498\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801F\n\t.word 0x8E028498\n\t.word 0x8C63847C\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3EBC:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801F\n\t.word 0x8E048498\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x24633ECC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x8E038498\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3F7C:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801A11DC(s16);
extern u8 *D_801E8498;

void func_801A3FAC(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801E8498 + 0xB0));
    angle = *(s16 *)(D_801E8498 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801E8498 + 0x5C) >> 8);
    *(u16 *)(D_801E8498 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801E8498 + 0x5C) >> 8);
    extra = *(s16 *)(D_801E8498 + 0x62);
    *(u16 *)(D_801E8498 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801E8498 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}
 /* 0xD0 */

void func_801A407C(void) {
}

void func_801A4084(void) {
}

void func_801A408C(void) {
    u8 *a = *(u8 **)(D_801E8498 + 0xA0);
    u8 *p1 = (u8 *)func_801A11DC(*(s16 *)(a + 0));
    u8 *p2 = (u8 *)func_801A11DC(*(s16 *)(a + 2));
    s32 diff;
    s32 prod;
    s32 sum;
    s32 off;

    diff = *(s16 *)(p2 + 0x94) - *(s16 *)(p1 + 0x94);
    sum = *(u16 *)(p1 + 0x94);
    prod = diff * *(s16 *)(D_801E8498 + 0x52) / 256;
    off = *(s16 *)(D_801E8498 + 0x5E);
    sum += prod;
    sum += off;
    *(s16 *)(D_801E8498 + 0x94) = sum;
    diff = *(s16 *)(p2 + 0x96) - *(s16 *)(p1 + 0x96);
    sum = *(u16 *)(p1 + 0x96);
    prod = diff * *(s16 *)(D_801E8498 + 0x56) / 256;
    off = *(s16 *)(D_801E8498 + 0x62);
    sum += prod;
    sum += off;
    *(s16 *)(D_801E8498 + 0x96) = sum;
    diff = *(s16 *)(p2 + 0x98) - *(s16 *)(p1 + 0x98);
    sum = *(u16 *)(p1 + 0x98);
    prod = diff * *(s16 *)(D_801E8498 + 0x5A) / 256;
    off = *(s16 *)(D_801E8498 + 0x66);
    sum += prod;
    sum += off;
    *(s16 *)(D_801E8498 + 0x98) = sum;
}

void func_801A4198(void) {
}

void func_801A41A0(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_v0;
    u8 *p = D_801E8498;

    temp_a1 = *(s16 *)(p + 0x5E);
    temp_a2 = *(s16 *)(*(u32 *)(p + 0xA0));
    temp_v1 = *(u32 *)(*(u32 *)(*(u32 *)((*(u8 *)(p + 0x1B) << 2) + 0x60 + D_801E848C) + 0x64));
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

void func_801A429C(void) {
    s16 *p = *(s16 **)0x801E8498;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A42C4(void) {
}

__asm__(".globl func_801A42CC\nfunc_801A42CC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801F\n\t.word 0x8E428498\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C13801F\n\t.word 0x8E62847C\n\t.word 0x8E448498\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0xAC430064\n\t.word 0x8C8300BC\n\t.word 0x8C5100F0\n\t.word 0x1460000B\n\t.word 0x00000000\n\t.word 0x86260004\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004012\n\t.word 0x0C068581\n\t.word 0x00082040\n\t.word 0x8E438498\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L801A434C:\n\t.word 0x8E428498\n\t.word 0x8E63847C\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x0C068631\n\t.word 0xAC620080\n\t.word 0x8E63847C\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x96030004\n\t.word 0x00000000\n\t.word 0xA4430002\n\t.word 0x96230004\n\t.word 0x8E65847C\n\t.word 0xA4430004\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xACA30078\n\t.word 0x96240006\n\t.word 0x00603021\n\t.word 0xA4440006\n\t.word 0x00042400\n\t.word 0x8E428498\n\t.word 0x00042403\n\t.word 0xACA4007C\n\t.word 0x24C4FFFF\n\t.word 0xACA4006C\n\t.word 0x84430094\n\t.word 0x00061040\n\t.word 0xACA20084\n\t.word 0x8CA2007C\n\t.word 0x00641824\n\t.word 0x1840002B\n\t.word 0xACA30070\n\t.word 0x02603821\n\t.L801A43E8:\n\t.word 0x8CE2847C\n\t.word 0x00000000\n\t.word 0x8C500060\n\t.word 0x8C430070\n\t.word 0x8C510064\n\t.word 0x8C420078\n\t.word 0x00032840\n\t.word 0x00433023\n\t.word 0x18C00007\n\t.word 0x02058021\n\t.L801A4410:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L801A4428:\n\t.word 0x8CE2847C\n\t.word 0x00000000\n\t.word 0x8C460070\n\t.word 0x8C500060\n\t.word 0x18C00007\n\t.word 0x00000000\n\t.L801A4440:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L801A4458:\n\t.word 0x8CE3847C\n\t.word 0x00000000\n\t.word 0x8C650084\n\t.word 0x8C620060\n\t.word 0x8C64007C\n\t.word 0x00451021\n\t.word 0xAC620060\n\t.word 0x8C620064\n\t.word 0x2484FFFF\n\t.word 0xAC64007C\n\t.word 0x00451021\n\t.word 0x1C80FFD8\n\t.word 0xAC620064\n\t.L801A448C:\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x00000000\n\t.word 0x8C440068\n\t.word 0x8C450080\n\t.word 0x0C02EC09\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

void func_801A44C8(void) {
}

__asm__(".globl func_801A44D0\nfunc_801A44D0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8E228498\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C12801F\n\t.word 0x8E44847C\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E238498\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C068631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E44847C\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E42847C\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C068631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E44847C\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L801A4610:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_801A4630(void) {
}

void func_801A4638(void) {
}

void func_801A4640(void) {
}

void func_801A4648(void) {
}

void func_801A4650(void) {
}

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
    s32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28;
} Count6CMatrix;

typedef struct { s32 a, b, c, d; } Count6CV4;

typedef struct {
    u8 pad0[4];
    Count6CSource **src;
} Count6CArg;

void func_801A4658(Count6CArg *arg0) {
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

__asm__(".globl func_801A49C0\nfunc_801A49C0:\n\t.word 0x3C02801F\n\t.word 0x8C43847C\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xAC6200F0\n\t.word 0xAC6400F4\n\t.word 0xAC6500F8\n\t.word 0x3C07801F\n\t.word 0x8CE7847C\n\t.word 0x00000000\n\t.word 0x8CE400F4\n\t.word 0x8CE500F8\n\t.word 0x8CE600F0\n\t.L801A49F4:\n\t.word 0x94810000\n\t.word 0x94820002\n\t.word 0x94830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840006\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0x24A50008\n\t.word 0x1CC0FFF0\n\t.word 0xACA20004\n\t.word 0xACE500FC\n\t.word 0xACE400F8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A4A48\nfunc_801A4A48:\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C46847C\n\t.word 0x8C820000\n\t.word 0x8C688498\n\t.word 0xACC200F0\n\t.word 0xACC700F4\n\t.word 0x910200DE\n\t.word 0xACC500E0\n\t.word 0xACC200FC\n\t.word 0x8C820004\n\t.word 0x3C0302FF\n\t.word 0xACC200E4\n\t.word 0x8D0200CC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACC200E8\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA4C200D0\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x3C0F801F\n\t.word 0x8DEF847C\n\t.word 0x00000000\n\t.word 0x8DE500F4\n\t.word 0x8DEE00F0\n\t.word 0x8DEC00E0\n\t.word 0x95ED00D0\n\t.word 0xADF000F0\n\t.word 0x8DF000FC\n\t.L801A4AD0:\n\t.word 0x8DE200E4\n\t.word 0x95C90000\n\t.word 0x95CA0002\n\t.word 0x95CB0004\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002B\n\t.L801A4B48:\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0x95C60008\n\t.word 0xA4A3000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000C\n\t.word 0x95C80006\n\t.word 0x8DE200E8\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xACA20004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x00021102\n\t.word 0x00021080\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A4BF4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB5\n\t.word 0x25CE0010\n\t.word 0x3C0302FF\n\t.word 0x3404FFFF\n\t.word 0x8DE200E8\n\t.word 0x00641825\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xADE200E8\n\t.word 0x95ED00D2\n\t.L801A4C24:\n\t.word 0x8DE200E4\n\t.word 0x95C80000\n\t.word 0x95C90002\n\t.word 0x95CA0004\n\t.word 0x95CB0006\n\t.word 0x31080FFF\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400029\n\t.L801A4CB4:\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031982\n\t.word 0x00031880\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0xA4A3000E\n\t.word 0x95C60008\n\t.word 0x95C7000C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x8DE200E8\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0xACA20004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A4D58:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB1\n\t.word 0x25CE0014\n\t.word 0x8DF000F0\n\t.word 0xADE500F4\n\t.word 0xADEE00F0\n\t.word 0x00A01021\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

__asm__(".globl func_801A4D7C\nfunc_801A4D7C:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x8FBE0050\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB70034\n\t.word 0x0000B821\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C960004\n\t.word 0x9284001C\n\t.word 0x9285001D\n\t.word 0x8FA80040\n\t.word 0x9286001E\n\t.word 0x8D020000\n\t.word 0x8EC80000\n\t.word 0x24420010\n\t.word 0xAFA80014\n\t.word 0x0C010229\n\t.word 0xAFA20010\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x19000041\n\t.word 0x26D60004\n\t.L801A4DFC:\n\t.word 0x8FA80040\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x8E830020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x10600031\n\t.word 0x26D60004\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x8E930004\n\t.word 0x1AA00018\n\t.word 0x00009021\n\t.L801A4E3C:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA80010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01108021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C069270\n\t.word 0x02602821\n\t.word 0x3C08801F\n\t.word 0x8D02847C\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0255102A\n\t.word 0x1440FFEA\n\t.word 0x00000000\n\t.L801A4E98:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x02802021\n\t.word 0x8FA50048\n\t.word 0x8FA6004C\n\t.word 0x03C03821\n\t.word 0xA6820008\n\t.word 0x96230000\n\t.word 0x2631000A\n\t.word 0x2402FFFF\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xAE910000\n\t.word 0xAE820010\n\t.word 0x0C069292\n\t.word 0xA683000A\n\t.word 0x0040F021\n\t.L801A4EE8:\n\t.word 0x8FA80014\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FFC1\n\t.word 0x00000000\n\t.L801A4EFC:\n\t.word 0x03C01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A4F34\nfunc_801A4F34:\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x00005821\n\t.word 0xAC4000FC\n\t.word 0xAC4000F8\n\t.word 0x8C890004\n\t.word 0x01605021\n\t.word 0x8D2C0000\n\t.word 0x00000000\n\t.word 0x19800026\n\t.word 0x25290004\n\t.word 0x240DFFFC\n\t.word 0x00404021\n\t.L801A4F68:\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0x8C820004\n\t.word 0x00003021\n\t.word 0x00431821\n\t.word 0x84670000\n\t.word 0x00000000\n\t.word 0x18E0000C\n\t.word 0x24630002\n\t.L801A4F8C:\n\t.word 0x24630002\n\t.word 0x84650000\n\t.word 0x24630002\n\t.word 0x24C60001\n\t.word 0x01455021\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00022840\n\t.word 0x00C7102A\n\t.word 0x1440FFF6\n\t.word 0x00651821\n\t.L801A4FB8:\n\t.word 0x24620003\n\t.word 0x004D1824\n\t.word 0x84650000\n\t.word 0x8D0200FC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xAD0200FC\n\t.word 0x84630002\n\t.word 0x8D0200F8\n\t.word 0x256B0001\n\t.word 0x00431021\n\t.word 0xAD0200F8\n\t.word 0x016C102A\n\t.word 0x1440FFDE\n\t.word 0x00000000\n\t.L801A4FF4:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0xC8 */

__asm__(".globl func_801A4FFC\nfunc_801A4FFC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0x0C02F108\n\t.word 0xAFB20028\n\t.word 0x8E100004\n\t.word 0xAFA00014\n\t.word 0x02002021\n\t.word 0x0C0693CD\n\t.word 0xAFB00018\n\t.word 0x0220B021\n\t.word 0x3C03801F\n\t.word 0x8FA80018\n\t.word 0x000210C0\n\t.word 0x8D1E0004\n\t.word 0x8C638484\n\t.word 0x8FC90000\n\t.word 0x27DE0004\n\t.word 0xAFA9001C\n\t.word 0x8C630074\n\t.word 0x8D040000\n\t.word 0x0062A821\n\t.word 0x24840010\n\t.word 0x192000B1\n\t.word 0xAFA40010\n\t.L801A5084:\n\t.word 0x8FC30000\n\t.word 0x27DE0004\n\t.word 0x8FA80018\n\t.word 0x02A09021\n\t.word 0x8D020004\n\t.word 0x00009821\n\t.word 0x00438821\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800029\n\t.word 0x26310002\n\t.L801A50B0:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86300000\n\t.word 0x00000000\n\t.word 0x1A000015\n\t.word 0x26250002\n\t.L801A50F0:\n\t.word 0x94A10000\n\t.word 0x94A20002\n\t.word 0x94A30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4801C800\n\t.word 0x4802D000\n\t.word 0xA6410000\n\t.word 0x4801D800\n\t.word 0xA6420002\n\t.word 0xA6410004\n\t.word 0x26520008\n\t.word 0x2610FFFF\n\t.word 0x1E00FFED\n\t.word 0x24A50006\n\t.L801A5140:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD9\n\t.word 0x00A08821\n\t.L801A5150:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x86300000\n\t.word 0x26310002\n\t.word 0x86370000\n\t.word 0x2631000A\n\t.word 0x1A000037\n\t.word 0x0220A021\n\t.word 0x26330004\n\t.L801A5178:\n\t.word 0x9663FFFE\n\t.word 0x96640000\n\t.word 0x26730010\n\t.word 0x96820000\n\t.word 0x26940010\n\t.word 0x3C08801F\n\t.word 0x2610FFFF\n\t.word 0x8D07847C\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801F\n\t.word 0x8D24847C\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1E00FFCC\n\t.word 0x00000000\n\t.L801A524C:\n\t.word 0x1AE00037\n\t.word 0x02809821\n\t.word 0x26700004\n\t.L801A5258:\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x26100014\n\t.word 0x96620000\n\t.word 0x26730014\n\t.word 0x3C08801F\n\t.word 0x26F7FFFF\n\t.word 0x8D07847C\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801F\n\t.word 0x8D24847C\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1EE0FFCC\n\t.word 0x00000000\n\t.L801A532C:\n\t.word 0x8FA80014\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF51\n\t.word 0xAFA80014\n\t.L801A5344:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */

void *func_801A5378(s16 arg0) {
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

__asm__(".globl func_801A5450\nfunc_801A5450:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C068581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C069584\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

s32 func_801A54E0(u8 *arg0) {
    extern u8 *D_801E8480;
    extern void func_800BC420(u8 *anim);
    extern s32 func_800BCA3C(u8 *anim, u8 *state);
    extern void func_800BCF6C(u8 *anim, u8 *state, s16 frame);
    extern void func_800BD1B4(u8 *, u8 *);
    u8 *s1 = arg0 + 0x10;
    u8 *s2 = arg0 + 0x20;
    u16 v1;
    u16 v0;

    if (*(s8 *)(D_801E8480 + 0x45) == 0 && ((v1 = *(u16 *)(arg0 + 2)) & 1) == 0) {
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
    func_800BD1B4(s1, D_801E847C + 0xE0);
    v0 = *(u16 *)arg0;
    if (v0 == 0) {
        *(u16 *)arg0 = v0 + 1;
    }
}

void func_801A55C4(s32 arg0) {
    extern void func_801A336C(u8 *);
    extern s32 func_801A54E0(u8 *);
    func_801A336C(arg0);
    *(u16 *)(arg0 + 2) &= 0xFFFD;
    func_801A54E0(arg0);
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

void func_801A5610(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

void func_801A5660(void) {
    extern s32 D_801E849C;
    extern u8 *D_801E8498__b3alias __asm__("D_801E8498");
    extern u8 *D_801E8498;
    s32 r = func_801A5378(*(s16 *)(D_801E849C + 0x2));
    *(s32 *)(D_801E8498 + 0xBC) = r;
    func_801A1188(3);
    D_801E849C += 4;
}

extern u8 *D_801E8480;
extern s32 D_801E849C;

void func_801A56B8(void) {
    s32 arg = *(s16 *)(D_801E849C + 2);
    u16 mode = *(u16 *)(D_801E8480 + 0x4A) >> 12;
    u8 *ent = *(u8 **)(D_801E8498 + 0xBC);
    u32 val;
    s32 next;

    switch (mode) {
    case 1:
        val = D_801E849C + 2;
        *(u32 *)(ent + 0x7C) = val;
        val = *(u16 *)(ent + 2);
        next = D_801E849C + 6;
        D_801E849C = next;
        *(u16 *)(ent + 2) = val | 4;
        break;
    case 8:
        val = *(u16 *)(ent + 2);
        next = D_801E849C + 4;
        D_801E849C = next;
        *(u16 *)(ent + 2) = val | arg;
        break;
    case 0:
        arg = ~arg;
        val = *(u16 *)(ent + 2);
        next = D_801E849C + 4;
        D_801E849C = next;
        *(u16 *)(ent + 2) = val & arg;
        break;
    }
}

void func_801A5760(void) {
    extern u8 * D_801E8498;
    extern s32 D_801E849C;
    extern void func_801A55C4(s32);

    func_801A55C4(*(s32 *)((u8 *)D_801E8498 + 0xBC));
    D_801E849C += 2;
}

void func_801A579C(void) {
}

__asm__(".globl func_801A57A4\nfunc_801A57A4:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C068CDB\n\t.word 0xAFB00018\n\t.word 0x3C10801F\n\t.word 0x8E028498\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C069538\n\t.word 0x3C11801F\n\t.word 0x3C03801F\n\t.word 0x8E028498\n\t.word 0x8E278484\n\t.word 0x8C638480\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E238484\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A582C(void) {
}

extern s32 D_801E849C;

void func_801A5834(void) {
    D_801E849C += 8;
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

__asm__(".globl func_801A5874\nfunc_801A5874:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801F\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C428484\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A58F0:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A5994:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A59A8:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A59BC:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5A84:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A5A9C:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A5AC0:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A5B8C:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A5BA0:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A5BB4:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A5BC8:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A5C6C:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5CAC:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A5CD0:\n\t.word 0x3C02801F\n\t.word 0x8C428484\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A5D14(void) {
}

void func_801A5D1C(void) {
}

void func_801A5D24(void) {
}

void func_801A5D2C(void) {
}

void func_801A5D34(void) {
}

void func_801A5D3C(void) {
}

typedef struct {
    u8 unk0[0x4C];
    u32 *unk4C;
} func_801A5D44_State;

extern func_801A5D44_State *D_801E8480__801A5D44 __asm__("D_801E8480");

void func_801A5D44(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801E8480__801A5D44->unk4C);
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

__asm__(".globl func_801A5DA8\nfunc_801A5DA8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E058498\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x14400086\n\t.word 0x3C03801F\n\t.word 0x90A2001B\n\t.word 0x8C63848C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x8CB400B8\n\t.word 0x0C069514\n\t.word 0x00000000\n\t.word 0x8E038498\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.word 0x9692000A\n\t.word 0x00000000\n\t.word 0x00122100\n\t.word 0x00922021\n\t.word 0x00042080\n\t.word 0x0C068581\n\t.word 0x24840020\n\t.word 0x00409821\n\t.word 0x8E038498\n\t.word 0x2642FFFF\n\t.word 0xAC7300C0\n\t.word 0xA6600000\n\t.word 0xA6620002\n\t.word 0xA6600006\n\t.word 0x86820000\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAE620008\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAE62000C\n\t.word 0x86820004\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAE620010\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0xA660001C\n\t.word 0x9691002E\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x00912023\n\t.word 0x0C068581\n\t.word 0x00042080\n\t.word 0x8E038498\n\t.word 0x1A200005\n\t.word 0xAC6200A0\n\t.L801A5EAC:\n\t.word 0xA0400018\n\t.word 0x2631FFFF\n\t.word 0x1E20FFFD\n\t.word 0x2442001C\n\t.L801A5EBC:\n\t.word 0x3C10801F\n\t.word 0x8E028498\n\t.word 0x00000000\n\t.word 0x8C5500BC\n\t.word 0x0C0693CD\n\t.word 0x26A40030\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x00000000\n\t.word 0x8C4300FC\n\t.word 0x8C4200F8\n\t.word 0x00008821\n\t.word 0x00629021\n\t.word 0x26430004\n\t.word 0x2402FFFC\n\t.word 0xA6720004\n\t.word 0x00629024\n\t.word 0x0C068581\n\t.word 0x02402021\n\t.word 0x8E038498\n\t.word 0x00402821\n\t.word 0x1A400007\n\t.word 0xAC6500C4\n\t.word 0x00B11021\n\t.L801A5F1C:\n\t.word 0xAC400000\n\t.word 0x26310004\n\t.word 0x0232102A\n\t.word 0x1440FFFC\n\t.word 0x00B11021\n\t.L801A5F30:\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x24510001\n\t.word 0x1A200005\n\t.word 0x26630020\n\t.L801A5F44:\n\t.word 0xAC600000\n\t.word 0x2631FFFF\n\t.word 0x1E20FFFD\n\t.word 0x24630044\n\t.L801A5F54:\n\t.word 0x96830008\n\t.word 0x24020005\n\t.word 0x14620009\n\t.word 0x3C02801F\n\t.word 0x96640004\n\t.word 0x0C068581\n\t.word 0x00042080\n\t.word 0x26A40010\n\t.word 0x00402821\n\t.word 0x0C069DC5\n\t.word 0xAE650018\n\t.word 0x3C02801F\n\t.L801A5F84:\n\t.word 0x8C428498\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x3C02801F\n\t.word 0x96640004\n\t.word 0x0C068581\n\t.word 0x000420C0\n\t.word 0x00402821\n\t.word 0x26A40010\n\t.word 0x0C0693FF\n\t.word 0xAE650014\n\t.word 0x080697F1\n\t.word 0x3C02801F\n\t.L801A5FC0:\n\t.word 0xAE600014\n\t.L801A5FC4:\n\t.word 0x8C428498\n\t.word 0x3C03801F\n\t.word 0x9042001B\n\t.word 0x8C63848C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A5FF4:\n\t.word 0x3C10801F\n\t.word 0x3C11801F\n\t.word 0x8E248498\n\t.word 0x8E03847C\n\t.word 0x8C8200B8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x8C8200BC\n\t.word 0x00000000\n\t.word 0xAC620080\n\t.word 0x8C8500C0\n\t.word 0x00000000\n\t.word 0xAC650084\n\t.word 0x8C8200C4\n\t.word 0x00000000\n\t.word 0xAC620088\n\t.word 0x8C8200A0\n\t.word 0x00A09821\n\t.word 0xAC62008C\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAC620048\n\t.word 0x8E62000C\n\t.word 0x00000000\n\t.word 0xAC62004C\n\t.word 0x8C8400BC\n\t.word 0x0C069584\n\t.word 0x00000000\n\t.word 0x8E02847C\n\t.word 0x00000000\n\t.word 0x8C550080\n\t.word 0x0C02F108\n\t.word 0x26A40010\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x00000000\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1440003A\n\t.word 0x00000000\n\t.word 0x8E05847C\n\t.word 0x00000000\n\t.word 0x8CB40090\n\t.word 0x8E238498\n\t.word 0x96820008\n\t.word 0x00000000\n\t.word 0xACA20050\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xACA20054\n\t.word 0x84620098\n\t.word 0xACA0005C\n\t.word 0xACA20058\n\t.word 0x84720098\n\t.word 0x8CB30084\n\t.word 0x1240001E\n\t.word 0x3C02801F\n\t.word 0x96710004\n\t.word 0x8CA50088\n\t.word 0x1A200009\n\t.word 0x00001821\n\t.L801A60E8:\n\t.word 0x80A20000\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24630001\n\t.L801A60FC:\n\t.word 0x2631FFFF\n\t.word 0x1E20FFF9\n\t.word 0x24A50001\n\t.L801A6108:\n\t.word 0x26420001\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A611C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6134:\n\t.word 0x00009012\n\t.word 0x00000000\n\t.word 0x16400004\n\t.word 0x3C02801F\n\t.word 0x08069854\n\t.word 0x24120001\n\t.L801A614C:\n\t.word 0x24127FFF\n\t.L801A6150:\n\t.word 0x3C04801F\n\t.word 0x8C43847C\n\t.word 0x8C828498\n\t.word 0xAC720044\n\t.word 0xAC720040\n\t.word 0x84420096\n\t.word 0x0C069890\n\t.word 0xAC6200F0\n\t.word 0x0C069EBB\n\t.word 0x00000000\n\t.L801A6178:\n\t.word 0x3C10801F\n\t.word 0x8E02847C\n\t.word 0x00000000\n\t.word 0x8C550080\n\t.word 0x0C068D83\n\t.word 0x26B10010\n\t.word 0x8E05847C\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x3C02801F\n\t.word 0x8C428484\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x0C06A041\n\t.word 0xAEA20044\n\t.word 0x0C069F76\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A20000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x450 */

s32 func_801A61F8(s32 a) {
    extern u8 *D_801E8498;
    u8 *p = D_801E8498;
    u8 *q;
    *(s32 *)(p + 0xB8) = a;
    q = *(u8 **)(p + 0xC0);
    *(s32 *)(q + 0x8) = *(s16 *)(a + 0x0) + a;
    *(s32 *)(q + 0xC) = *(s16 *)(a + 0x2) + a;
    *(s32 *)(q + 0x10) = *(s16 *)(a + 0x4) + a;
    return 0x4C;
}

__asm__("\t.section .text\n\t.globl func_801A6240\n\tfunc_801A6240:\n\t.word 0x3C04801F\n\t.word 0x8C82847C\n\t.word 0x27BDFFA8\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C480084\n\t.word 0x8C560088\n\t.word 0xAFA80024\n\t.word 0x8C4300F0\n\t.word 0xAFA00018\n\t.word 0xAC4300E4\n\t.word 0x8C420080\n\t.word 0x8D090018\n\t.word 0x24480030\n\t.word 0xAFA90028\n\t.word 0xAFA8002C\n\t.word 0x8D090004\n\t.word 0x8C420030\n\t.word 0x8D280000\n\t.word 0x25290004\n\t.word 0x24420010\n\t.word 0xAFA90014\n\t.word 0xAFA20010\n\t.word 0x19000233\n\t.word 0xAFA8001C\n\t.L801A62C4:\n\t.word 0x0000F021\n\t.word 0x8FA90014\n\t.word 0x8FA8002C\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0xAFA90014\n\t.word 0x8D020004\n\t.word 0x3C08801F\n\t.word 0x00438821\n\t.word 0x86290000\n\t.word 0x26310002\n\t.word 0x3C02801F\n\t.word 0x8D03847C\n\t.word 0x8C428484\n\t.word 0xAFA90020\n\t.word 0x8C570074\n\t.word 0x19200029\n\t.word 0x247400F0\n\t.L801A630C:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x1AA00014\n\t.word 0x02209021\n\t.word 0x26300004\n\t.word 0x02802021\n\t.L801A6354:\n\t.word 0x02E02821\n\t.word 0x26F70008\n\t.word 0x86420000\n\t.word 0x26520006\n\t.word 0xA6820000\n\t.word 0x8602FFFE\n\t.word 0x26B5FFFF\n\t.word 0xA6820002\n\t.word 0x86020000\n\t.word 0x3C08801F\n\t.word 0xA6820004\n\t.word 0x8D06847C\n\t.word 0x26100006\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x1EA0FFF0\n\t.word 0x02802021\n\t.L801A6398:\n\t.word 0x8FA90020\n\t.word 0x27DE0001\n\t.word 0x03C9102A\n\t.word 0x1440FFD9\n\t.word 0x02408821\n\t.L801A63AC:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x3C08801F\n\t.word 0x8D03847C\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0xAC6200E8\n\t.word 0x86220000\n\t.word 0x8C640050\n\t.word 0xAC6200EC\n\t.word 0x2C820008\n\t.word 0x104001E5\n\t.word 0x2631000A\n\t.word 0x3C02801B\n\t.word 0x24423C8C\n\t.word 0x00041880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A6404:\n\t.word 0x3C09801F\n\t.word 0x8D24847C\n\t.word 0x00000000\n\t.word 0x8C880084\n\t.word 0x00000000\n\t.word 0xAFA80024\n\t.word 0x8C8300E4\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00439021\n\t.word 0x95020002\n\t.word 0x8C9500E8\n\t.word 0x24420001\n\t.word 0xAC8200E0\n\t.word 0x95130006\n\t.word 0x1AA00041\n\t.word 0x25100020\n\t.L801A6448:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C069AF3\n\t.word 0x02202021\n\t.word 0x0052102A\n\t.word 0x10400018\n\t.word 0x3C09801F\n\t.word 0x8D22847C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104001C2\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A649C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A64B0:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069B23\n\t.word 0x02C03021\n\t.word 0x0806994D\n\t.word 0x26100044\n\t.L801A64C8:\n\t.word 0x3C08801F\n\t.word 0x8D02847C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104001AA\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A64FC:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A6514:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069CD2\n\t.word 0x00003821\n\t.word 0x24090001\n\t.word 0x14490003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6534:\n\t.word 0x26730001\n\t.L801A6538:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310010\n\t.L801A6548:\n\t.word 0x3C08801F\n\t.word 0x8FA90024\n\t.word 0x8D03847C\n\t.word 0xA5330006\n\t.word 0x8C6200E4\n\t.word 0x8C7500EC\n\t.word 0x00000000\n\t.word 0x1AA00180\n\t.word 0x00029080\n\t.L801A656C:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C069B08\n\t.word 0x02202021\n\t.word 0x0052102A\n\t.word 0x10400018\n\t.word 0x3C08801F\n\t.word 0x8D02847C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400179\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A65C0:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A65D4:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069BD0\n\t.word 0x02C03021\n\t.word 0x08069996\n\t.word 0x26100044\n\t.L801A65EC:\n\t.word 0x3C09801F\n\t.word 0x8D22847C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400161\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A6620:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A6638:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069CD2\n\t.word 0x24070001\n\t.word 0x24080001\n\t.word 0x14480003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6658:\n\t.word 0x26730001\n\t.L801A665C:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310014\n\t.word 0x08069ADA\n\t.word 0x00000000\n\t.L801A6674:\n\t.word 0x3C02801F\n\t.word 0x3C08801F\n\t.word 0x8D03847C\n\t.word 0x8C428498\n\t.word 0x8C690084\n\t.word 0x84520096\n\t.word 0xAFA90024\n\t.word 0x95220002\n\t.word 0x8C7500E8\n\t.word 0x24420001\n\t.word 0xAC6200E0\n\t.word 0x95330006\n\t.word 0x1AA00046\n\t.word 0x25300020\n\t.L801A66AC:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x1440003B\n\t.word 0x00000000\n\t.word 0x8FA80028\n\t.word 0x00000000\n\t.word 0x85020002\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C09801F\n\t.word 0x8D22847C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400127\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A6708:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A6720:\n\t.word 0x02202821\n\t.word 0x0C069B23\n\t.word 0x02C03021\n\t.word 0x080699E8\n\t.word 0x26100044\n\t.L801A6734:\n\t.word 0x3C08801F\n\t.word 0x8D02847C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1040010F\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A6768:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A6780:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069CD2\n\t.word 0x00003821\n\t.word 0x24090001\n\t.word 0x14490003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A67A0:\n\t.word 0x26730001\n\t.L801A67A4:\n\t.word 0x26D60001\n\t.word 0x26310010\n\t.word 0x8FA80028\n\t.word 0x26B5FFFF\n\t.word 0x25080004\n\t.word 0x1EA0FFBC\n\t.word 0xAFA80028\n\t.L801A67C0:\n\t.word 0x3C09801F\n\t.word 0x8FA80024\n\t.word 0x8D22847C\n\t.word 0xA5130006\n\t.word 0x8C5500EC\n\t.word 0x00000000\n\t.word 0x1AA00046\n\t.word 0x00000000\n\t.L801A67E0:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x1440003B\n\t.word 0x00000000\n\t.word 0x8FA90028\n\t.word 0x00000000\n\t.word 0x85220002\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C08801F\n\t.word 0x8D02847C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104000DA\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A683C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A6854:\n\t.word 0x02202821\n\t.word 0x0C069BD0\n\t.word 0x02C03021\n\t.word 0x08069A35\n\t.word 0x26100044\n\t.L801A6868:\n\t.word 0x3C09801F\n\t.word 0x8D22847C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104000C2\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A689C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A68B4:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069CD2\n\t.word 0x24070001\n\t.word 0x24080001\n\t.word 0x14480003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A68D4:\n\t.word 0x26730001\n\t.L801A68D8:\n\t.word 0x26D60001\n\t.word 0x26310014\n\t.word 0x8FA90028\n\t.word 0x26B5FFFF\n\t.word 0x25290004\n\t.word 0x1EA0FFBC\n\t.word 0xAFA90028\n\t.L801A68F4:\n\t.word 0x8FA80024\n\t.word 0x08069ADD\n\t.word 0xA5130006\n\t.L801A6900:\n\t.word 0x3C09801F\n\t.word 0x8D24847C\n\t.word 0x00000000\n\t.word 0x8C880084\n\t.word 0x00000000\n\t.word 0xAFA80024\n\t.word 0x8C8300E4\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00439021\n\t.word 0x95020002\n\t.word 0x8C9500E8\n\t.word 0x24420001\n\t.word 0xAC8200E0\n\t.word 0x95130006\n\t.word 0x1AA00041\n\t.word 0x25100020\n\t.L801A6944:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C069AF3\n\t.word 0x02202021\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C09801F\n\t.word 0x8D22847C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400083\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6998:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A69AC:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069B23\n\t.word 0x02C03021\n\t.word 0x08069A8C\n\t.word 0x26100044\n\t.L801A69C4:\n\t.word 0x3C08801F\n\t.word 0x8D02847C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1040006B\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A69F8:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A6A10:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069CD2\n\t.word 0x00003821\n\t.word 0x24090001\n\t.word 0x14490003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6A30:\n\t.word 0x26730001\n\t.L801A6A34:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310010\n\t.L801A6A44:\n\t.word 0x3C08801F\n\t.word 0x8FA90024\n\t.word 0x8D03847C\n\t.word 0xA5330006\n\t.word 0x8C6200E4\n\t.word 0x8C7500EC\n\t.word 0x00000000\n\t.word 0x1AA00041\n\t.word 0x00029080\n\t.L801A6A68:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C069B08\n\t.word 0x02202021\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C08801F\n\t.word 0x8D02847C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1040003A\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6ABC:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A6AD0:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069BD0\n\t.word 0x02C03021\n\t.word 0x08069AD5\n\t.word 0x26100044\n\t.L801A6AE8:\n\t.word 0x3C09801F\n\t.word 0x8D22847C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400022\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A6B1C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A6B34:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069CD2\n\t.word 0x24070001\n\t.word 0x24080001\n\t.word 0x14480003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6B54:\n\t.word 0x26730001\n\t.L801A6B58:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310014\n\t.L801A6B68:\n\t.word 0x8FA90024\n\t.word 0x00000000\n\t.word 0xA5330006\n\t.L801A6B74:\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FDCF\n\t.word 0xAFA80018\n\t.L801A6B8C:\n\t.word 0x8FA80024\n\t.word 0x00000000\n\t.word 0xA5130006\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA88 + table */

extern s16 *D_801E8484__6bcc __asm__("D_801E8484");
s32 func_801A6BCC(u16 *arg0) {
    u8 *vtx = *(u8 **)((u8 *)D_801E8484__6bcc + 0x74);
    s32 v0;

    v0 = *(s16 *)(vtx + ((arg0[0] & 0xFFF) << 3) + 2);
    v0 += *(s16 *)(vtx + ((arg0[1] & 0xFFF) << 3) + 2);
    v0 += *(s16 *)(vtx + ((arg0[2] & 0xFFF) << 3) + 2);
    return v0;
}

s32 func_801A6C20(u16 *arg0) {
    u8 *base = (u8 *)D_801E8484;
    u8 *tbl = *(u8 **)(base + 0x74);
    s32 acc = *(s16 *)(tbl + ((arg0[0] & 0xFFF) << 3) + 2);

    acc += *(s16 *)(tbl + ((arg0[1] & 0xFFF) << 3) + 2);
    acc += *(s16 *)(tbl + ((arg0[2] & 0xFFF) << 3) + 2);
    acc += *(s16 *)(tbl + ((arg0[3] & 0xFFF) << 3) + 2);
    return acc;
}

__asm__(".globl func_801A6C8C\nfunc_801A6C8C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801F\n\t.word 0x8E42847C\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x8C510090\n\t.word 0x24020001\n\t.word 0xA2600026\n\t.word 0xAE700000\n\t.word 0xA0C20000\n\t.word 0x8E42847C\n\t.word 0x00000000\n\t.word 0x8C420088\n\t.word 0x02602821\n\t.word 0x00C21823\n\t.word 0xA6630030\n\t.word 0x9222000C\n\t.word 0x02202021\n\t.word 0x0C069C9D\n\t.word 0xA262002E\n\t.word 0x3C03801F\n\t.word 0x96020000\n\t.word 0x8C638484\n\t.word 0x8E45847C\n\t.word 0x30420FFF\n\t.word 0x8C630074\n\t.word 0x000210C0\n\t.word 0x00623821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0xA4A200C0\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0xA4A200C2\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0xA4A200C4\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00623821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0xA4A200C8\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0xA4A200CA\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0xA4A200CC\n\t.word 0x96020004\n\t.word 0x3C065555\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00623821\n\t.word 0x94E20000\n\t.word 0x84A300C8\n\t.word 0x34C65556\n\t.word 0xA4A200D0\n\t.word 0x84A200C0\n\t.word 0x84A400D0\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00460018\n\t.word 0x94E30002\n\t.word 0x00000000\n\t.word 0xA4A300D2\n\t.word 0x94E30004\n\t.word 0x000217C3\n\t.word 0xA4A300D4\n\t.word 0x00004010\n\t.word 0x01021823\n\t.word 0x00031200\n\t.word 0xAE620004\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620010\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620018\n\t.word 0x84A200D0\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620020\n\t.word 0x84A200C2\n\t.word 0x84A300CA\n\t.word 0x84A400D2\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00460018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021823\n\t.word 0x00031200\n\t.word 0xAE620008\n\t.word 0x84A200C2\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620012\n\t.word 0x84A200CA\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA662001A\n\t.word 0x84A200D2\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620022\n\t.word 0x84A200C4\n\t.word 0x84A300CC\n\t.word 0x84A400D4\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00460018\n\t.word 0x000217C3\n\t.word 0x8E660004\n\t.word 0x00002021\n\t.word 0x00063203\n\t.word 0x00004010\n\t.word 0x01021823\n\t.word 0x00031200\n\t.word 0xAE62000C\n\t.word 0x84A200C4\n\t.word 0x8E67000C\n\t.word 0x00431023\n\t.word 0xA6620014\n\t.word 0x84A200CC\n\t.word 0x00073A03\n\t.word 0x00431023\n\t.word 0xA662001C\n\t.word 0x84A200D4\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C068865\n\t.word 0xA6620024\n\t.word 0x8E43847C\n\t.word 0xA6620032\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA6620036\n\t.word 0x8624002C\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x9623002A\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6630034\n\t.word 0x96300030\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.L801A6F04:\n\t.word 0x0C069CFF\n\t.word 0x02602021\n\t.word 0x2610FFFF\n\t.word 0x1E00FFFC\n\t.word 0x00000000\n\t.L801A6F18:\n\t.word 0x0C069D6F\n\t.word 0x02602021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2B4 */

__asm__(".globl func_801A6F40\nfunc_801A6F40:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801F\n\t.word 0x8E62847C\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0x8C520090\n\t.word 0x24020001\n\t.word 0xA2220026\n\t.word 0xAE300000\n\t.word 0xA0C20000\n\t.word 0x8E62847C\n\t.word 0x00000000\n\t.word 0x8C420088\n\t.word 0x02202821\n\t.word 0x00C23023\n\t.word 0xA6260030\n\t.word 0x9242000C\n\t.word 0x02402021\n\t.word 0x0C069C9D\n\t.word 0xA222002E\n\t.word 0x3C03801F\n\t.word 0x96020000\n\t.word 0x8C638484\n\t.word 0x8E65847C\n\t.word 0x30420FFF\n\t.word 0x8C630074\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A200C0\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200C2\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A200C4\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A200C8\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200CA\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A200CC\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A200D0\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200D2\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A200D4\n\t.word 0x96020006\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x84A300C8\n\t.word 0xA4A200D8\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200DA\n\t.word 0x84A200C0\n\t.word 0x84A400D0\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x84A300D8\n\t.word 0x94C40004\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xA4A400DC\n\t.word 0x24420003\n\t.L801A70AC:\n\t.word 0x00023083\n\t.word 0x00061200\n\t.word 0xAE220004\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220010\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220018\n\t.word 0x84A200D0\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220020\n\t.word 0x84A200D8\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220028\n\t.word 0x84A200C2\n\t.word 0x84A300CA\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x84A300D2\n\t.word 0x84A400DA\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x04410003\n\t.word 0x00023083\n\t.word 0x24420003\n\t.word 0x00023083\n\t.L801A7128:\n\t.word 0x00061200\n\t.word 0xAE220008\n\t.word 0x84A200C2\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220012\n\t.word 0x84A200CA\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA622001A\n\t.word 0x84A200D2\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220022\n\t.word 0x84A200DA\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA622002A\n\t.word 0x84A200C4\n\t.word 0x84A300CC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x84A300D4\n\t.word 0x84A400DC\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A719C:\n\t.word 0x00023083\n\t.word 0x00061200\n\t.word 0xAE22000C\n\t.word 0x84A200C4\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220014\n\t.word 0x84A200CC\n\t.word 0x00002021\n\t.word 0x00461023\n\t.word 0xA622001C\n\t.word 0x84A200D4\n\t.word 0x8E27000C\n\t.word 0x00461023\n\t.word 0xA6220024\n\t.word 0x84A200DC\n\t.word 0x00073A03\n\t.word 0x00461023\n\t.word 0x8E260004\n\t.word 0x00802821\n\t.word 0xA622002C\n\t.word 0x0C068865\n\t.word 0x00063203\n\t.word 0x8E63847C\n\t.word 0xA6220032\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA6220036\n\t.word 0x8644002C\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x9643002A\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230034\n\t.word 0x96500030\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.L801A7238:\n\t.word 0x0C069CFF\n\t.word 0x02202021\n\t.word 0x2610FFFF\n\t.word 0x1E00FFFC\n\t.word 0x00000000\n\t.L801A724C:\n\t.word 0x0C069D6F\n\t.word 0x02202021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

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
} struct_801A7274_0;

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
} struct_801A7274_1;

void func_801A7274(struct_801A7274_0 *arg0, struct_801A7274_1 *arg1) {
    extern s32 func_801A1674(s32);

    arg1->unk3C = arg0->unk12 + func_801A1674(arg0->unk14);
    arg1->unk3E = arg0->unk16 + func_801A1674(arg0->unk18);
    arg1->unk16 = arg0->unk1A + func_801A1674(arg0->unk1C);
    arg1->unk1E = arg0->unk1E + func_801A1674(arg0->unk20);
    arg1->unk40 = arg0->unk22 + func_801A1674(arg0->unk24);
    arg1->unk42 = arg0->unk26 + func_801A1674(arg0->unk28);
}

extern u8 *D_801E847C;

s32 func_801A7348(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A6C8C(void);
    void func_801A6F40(s32);
    void func_801A73FC(s32);
    u8 *base = D_801E847C;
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
                func_801A6C8C();
            } else {
                func_801A6F40(arg0);
            }
            n = *(u16 *)(p + 0x30);
            while ((s32)n > 0) {
                func_801A73FC(arg0);
                n--;
            }
        }
    }
    return result;
}

__asm__(".globl func_801A73FC\nfunc_801A73FC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801F\n\t.word 0x8E45847C\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA30084\n\t.word 0x00000000\n\t.word 0x9466001C\n\t.word 0x8CB00090\n\t.word 0x24C20001\n\t.word 0xA462001C\n\t.word 0x9602002E\n\t.word 0x00000000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7448:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7460:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x8CA3008C\n\t.word 0x00021080\n\t.word 0x00438821\n\t.word 0x24020001\n\t.word 0xA2220018\n\t.word 0x92020032\n\t.word 0x00000000\n\t.word 0xA2220019\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0xAE220000\n\t.word 0x8C820008\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C82000C\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x86040036\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030034\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA623000C\n\t.word 0x8604003A\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030038\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA623000E\n\t.word 0x8604003E\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x9603003C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230010\n\t.word 0x86040042\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030040\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230012\n\t.word 0x86040046\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030044\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230014\n\t.word 0x8604004A\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030048\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230016\n\t.word 0x96030008\n\t.word 0x24020006\n\t.word 0x1462000E\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x8E260000\n\t.word 0x8E270008\n\t.word 0x00063203\n\t.word 0x0C068865\n\t.word 0x00073A03\n\t.word 0x8E43847C\n\t.word 0x00000000\n\t.word 0x8C6300FC\n\t.word 0x00021100\n\t.word 0xAE220008\n\t.word 0x00031A00\n\t.word 0xAE230000\n\t.L801A75A0:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

__asm__(".globl func_801A75BC\nfunc_801A75BC:\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C500090\n\t.word 0x00000000\n\t.word 0x8611000E\n\t.word 0x8C530084\n\t.word 0x12200041\n\t.word 0x00809021\n\t.word 0x0C0685B3\n\t.word 0x24040100\n\t.word 0x86030010\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x1460003A\n\t.word 0x00000000\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x00403821\n\t.word 0x8CE300B8\n\t.word 0x00000000\n\t.word 0x94660002\n\t.word 0x94620000\n\t.word 0x24C40001\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7640:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7658:\n\t.word 0x00003010\n\t.word 0x24050001\n\t.word 0xA4650008\n\t.word 0xA4640002\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xA4450010\n\t.word 0x24450010\n\t.word 0xA4A00002\n\t.word 0x8E630010\n\t.word 0x00000000\n\t.word 0xACA30004\n\t.word 0x8E430004\n\t.word 0x00000000\n\t.word 0xACA30014\n\t.word 0x8E430008\n\t.word 0x2406000C\n\t.word 0xACA30018\n\t.word 0x8E43000C\n\t.word 0x2442003C\n\t.word 0xACA3001C\n\t.L801A76B4:\n\t.word 0xAC400000\n\t.word 0x24C6FFFC\n\t.word 0x04C1FFFD\n\t.word 0x2442FFFC\n\t.word 0x94E20092\n\t.word 0x3C0402FF\n\t.word 0xA4A20040\n\t.word 0x94E2009A\n\t.word 0x3484FFFF\n\t.word 0xA4A20048\n\t.word 0x8CE300CC\n\t.word 0x24020001\n\t.word 0xACA0003C\n\t.word 0xA0A20037\n\t.word 0x00641824\n\t.word 0xACA30038\n\t.L801A76F4:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A7714\nfunc_801A7714:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0xAFB60040\n\t.word 0x00A0B021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0x0C02F108\n\t.word 0xAFB1002C\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x24061000\n\t.word 0x3C07801F\n\t.word 0x0C06887E\n\t.word 0x24E78FE8\n\t.word 0x3C06801F\n\t.word 0x8CC2847C\n\t.word 0x00000000\n\t.word 0x944300F0\n\t.word 0x944400F4\n\t.word 0x944500F8\n\t.word 0xA44300D0\n\t.word 0xA44400D2\n\t.word 0xA44500D4\n\t.word 0x8E100004\n\t.word 0xAFA0001C\n\t.word 0xAFB00010\n\t.word 0x8E080004\n\t.word 0x8E020000\n\t.word 0x8D090000\n\t.word 0x25080004\n\t.word 0x24420010\n\t.word 0xAFA80020\n\t.word 0xAFA20014\n\t.word 0x192000C1\n\t.word 0xAFA90018\n\t.word 0x00C0F021\n\t.word 0x3C085555\n\t.word 0x35085556\n\t.word 0xAFA80024\n\t.L801A77C8:\n\t.word 0x8FA90020\n\t.word 0x8FA80010\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0xAFA90020\n\t.word 0x8D020004\n\t.word 0x0000A821\n\t.word 0x00438821\n\t.word 0x86370000\n\t.word 0x26310002\n\t.word 0x3C02801F\n\t.word 0x8FC3847C\n\t.word 0x8C428484\n\t.word 0x00000000\n\t.word 0x8C540074\n\t.word 0x1AE00027\n\t.word 0x247300F0\n\t.L801A780C:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90014\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86320000\n\t.word 0x26310002\n\t.word 0x1A400013\n\t.word 0x02208021\n\t.word 0x26310004\n\t.word 0x02602021\n\t.L801A7854:\n\t.word 0x02802821\n\t.word 0x86020000\n\t.word 0x26940008\n\t.word 0xA6620000\n\t.word 0x8622FFFE\n\t.word 0x26100006\n\t.word 0xA6620002\n\t.word 0x86220000\n\t.word 0x2652FFFF\n\t.word 0xA6620004\n\t.word 0x8FC6847C\n\t.word 0x26310006\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x1E40FFF1\n\t.word 0x02602021\n\t.L801A7894:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFDB\n\t.word 0x02008821\n\t.L801A78A4:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x8FC3847C\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0xAC6200E8\n\t.word 0x86220000\n\t.word 0x2631000A\n\t.word 0x02209821\n\t.word 0x0C009B3C\n\t.word 0xAC6200EC\n\t.word 0x3C02801F\n\t.word 0x8FC3847C\n\t.word 0x8C428484\n\t.word 0x8C6300E8\n\t.word 0x8C540074\n\t.word 0x18600030\n\t.word 0x00000000\n\t.word 0x26310004\n\t.L801A78F4:\n\t.word 0x96620000\n\t.word 0x96230000\n\t.word 0x8FA80024\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x86120000\n\t.word 0x9622FFFE\n\t.word 0x86070004\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x86040000\n\t.word 0x86050004\n\t.word 0x00748021\n\t.word 0x86020000\n\t.word 0x02449021\n\t.word 0x02429021\n\t.word 0x02480018\n\t.word 0x86020004\n\t.word 0x00001810\n\t.word 0x00E53821\n\t.word 0x00E23821\n\t.word 0x00E80018\n\t.word 0x8FC2847C\n\t.word 0x001237C3\n\t.word 0x844400D0\n\t.word 0x844500D4\n\t.word 0x00663023\n\t.word 0x00073FC3\n\t.word 0x00005010\n\t.word 0x0C068865\n\t.word 0x01473823\n\t.word 0x8FC3847C\n\t.word 0x26310010\n\t.word 0xA6C20000\n\t.word 0x946200FC\n\t.word 0x26730010\n\t.word 0xA6C20002\n\t.word 0x8C6200E8\n\t.word 0x26D60004\n\t.word 0x2442FFFF\n\t.word 0x1C40FFD3\n\t.word 0xAC6200E8\n\t.L801A79AC:\n\t.word 0x8FC2847C\n\t.word 0x00000000\n\t.word 0x8C4200EC\n\t.word 0x00000000\n\t.word 0x18400038\n\t.word 0x00000000\n\t.word 0x26710006\n\t.L801A79C8:\n\t.word 0x96620000\n\t.word 0x9623FFFE\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x86120000\n\t.word 0x9622FFFC\n\t.word 0x86070004\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x86050000\n\t.word 0x86060004\n\t.word 0x00748021\n\t.word 0x96220000\n\t.word 0x86030000\n\t.word 0x86040004\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x02459021\n\t.word 0x00E63821\n\t.word 0x02439021\n\t.word 0x00E43821\n\t.word 0x86020000\n\t.word 0x86030004\n\t.word 0x02429021\n\t.word 0x00E33821\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420003\n\t.L801A7A4C:\n\t.word 0x00029083\n\t.word 0x04E10002\n\t.word 0x00E01821\n\t.word 0x24E30003\n\t.L801A7A5C:\n\t.word 0x8FC2847C\n\t.word 0x02403021\n\t.word 0x844400D0\n\t.word 0x844500D4\n\t.word 0x0C068865\n\t.word 0x00033883\n\t.word 0x8FC3847C\n\t.word 0x26310014\n\t.word 0xA6C20000\n\t.word 0x946200FC\n\t.word 0x26730014\n\t.word 0xA6C20002\n\t.word 0x8C6200EC\n\t.word 0x26D60004\n\t.word 0x2442FFFF\n\t.word 0x1C40FFCB\n\t.word 0xAC6200EC\n\t.L801A7AA0:\n\t.word 0x8FA8001C\n\t.word 0x8FA90018\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF45\n\t.word 0xAFA8001C\n\t.L801A7AB8:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D8 */

__asm__("\t.section .text\n\t.globl func_801A7AEC\n\tfunc_801A7AEC:\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x00000000\n\t.word 0x8C4900C0\n\t.word 0x8C4200B8\n\t.word 0x25270020\n\t.word 0x95230002\n\t.word 0x94440008\n\t.word 0x00000000\n\t.word 0x2C820008\n\t.word 0x104000AE\n\t.word 0x24680001\n\t.word 0x3C02801B\n\t.word 0x24423CAC\n\t.word 0x00041880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A7B3C:\n\t.word 0x190000A4\n\t.word 0x24E50030\n\t.word 0x3C0A801F\n\t.word 0x2406FFFF\n\t.L801A7B4C:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x1060001E\n\t.word 0x00000000\n\t.word 0x94A2FFE6\n\t.word 0x94A3FFEE\n\t.word 0x94A40004\n\t.word 0x00431021\n\t.word 0xA4A2FFE6\n\t.word 0x00021400\n\t.word 0x8CA3FFD8\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x94A20002\n\t.word 0xACA3FFD8\n\t.word 0x90A3FFFE\n\t.word 0x00441021\n\t.word 0xA4A20002\n\t.word 0x2462FFFF\n\t.word 0x00031E00\n\t.word 0x1C60000C\n\t.word 0xA0A2FFFE\n\t.word 0xACE00000\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA5220006\n\t.word 0x8D42847C\n\t.word 0x94A30000\n\t.word 0x8C420088\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA0660000\n\t.L801A7BD0:\n\t.word 0x24A50044\n\t.word 0x2508FFFF\n\t.word 0x1D00FFDC\n\t.word 0x24E70044\n\t.word 0x08069F74\n\t.word 0x00000000\n\t.L801A7BE8:\n\t.word 0x19000079\n\t.word 0x00000000\n\t.word 0x24E60030\n\t.L801A7BF4:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x10600036\n\t.word 0x00000000\n\t.word 0x94C2000C\n\t.word 0x94C3000E\n\t.word 0x8CC4FFD4\n\t.word 0x94C50012\n\t.word 0x00431021\n\t.word 0xA4C2000C\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x94C30010\n\t.word 0x00822021\n\t.word 0xACC4FFD4\n\t.word 0x8CC4FFDC\n\t.word 0x94C2FFE6\n\t.word 0x00651821\n\t.word 0xA4C30010\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00832021\n\t.word 0x94C5FFEE\n\t.word 0x8CC3FFD8\n\t.word 0xACC4FFDC\n\t.word 0x00451021\n\t.word 0xA4C2FFE6\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x18600007\n\t.word 0xACC3FFD8\n\t.word 0xA4C0FFEE\n\t.word 0xA4C0FFE6\n\t.word 0xA4C0000E\n\t.word 0xA4C0000C\n\t.word 0xA4C00012\n\t.word 0xA4C00010\n\t.L801A7C8C:\n\t.word 0x90C3FFFE\n\t.word 0x00000000\n\t.word 0x2462FFFF\n\t.word 0x00031E00\n\t.word 0x1C60000E\n\t.word 0xA0C2FFFE\n\t.word 0xACE00000\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA5220006\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x94C30000\n\t.word 0x8C420088\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0xA0620000\n\t.L801A7CD8:\n\t.word 0x24C60044\n\t.word 0x2508FFFF\n\t.word 0x1D00FFC4\n\t.word 0x24E70044\n\t.word 0x08069F74\n\t.word 0x00000000\n\t.L801A7CF0:\n\t.word 0x19000037\n\t.word 0x00000000\n\t.word 0x3C0B801F\n\t.word 0x240AFFFF\n\t.word 0x24E60030\n\t.L801A7D04:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x1060002C\n\t.word 0x00000000\n\t.word 0x94C2000C\n\t.word 0x94C3000E\n\t.word 0x94C4FFE6\n\t.word 0x94C5FFEE\n\t.word 0x00431021\n\t.word 0xA4C2000C\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00852021\n\t.word 0xA4C4FFE6\n\t.word 0x00042400\n\t.word 0x8CC3FFD4\n\t.word 0x94C50012\n\t.word 0x00621821\n\t.word 0x8CC2FFD8\n\t.word 0x00042303\n\t.word 0xACC3FFD4\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C30010\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0xACC2FFD8\n\t.word 0x8CC2FFDC\n\t.word 0x90C4FFFE\n\t.word 0x00431021\n\t.word 0xACC2FFDC\n\t.word 0x2482FFFF\n\t.word 0x00042600\n\t.word 0x1C80000C\n\t.word 0xA0C2FFFE\n\t.word 0xACE00000\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA5220006\n\t.word 0x8D62847C\n\t.word 0x94C30000\n\t.word 0x8C420088\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA06A0000\n\t.L801A7DC0:\n\t.word 0x24C60044\n\t.word 0x2508FFFF\n\t.word 0x1D00FFCE\n\t.word 0x24E70044\n\t.L801A7DD0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x318 + table */

__asm__("\t.section .text\n\t.globl func_801A7DD8\n\tfunc_801A7DD8:\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C55008C\n\t.word 0x8C420090\n\t.word 0x3C03801F\n\t.word 0xAFA20010\n\t.word 0x8FA80010\n\t.word 0x8C628484\n\t.word 0x951E002E\n\t.word 0x8C5600D8\n\t.word 0x1BC000A5\n\t.word 0x3C02801F\n\t.word 0x26B20008\n\t.word 0x26D70008\n\t.L801A7E3C:\n\t.word 0x82420010\n\t.word 0x00000000\n\t.word 0x1040009A\n\t.word 0x00000000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x95030008\n\t.word 0x00000000\n\t.word 0x2C620008\n\t.word 0x10400054\n\t.word 0x00031080\n\t.word 0x3C08801B\n\t.word 0x25083CCC\n\t.word 0x00481021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A7E84:\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA2420011\n\t.word 0x00021600\n\t.word 0x04400025\n\t.word 0x00000000\n\t.word 0x96420004\n\t.word 0x96430006\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420004\n\t.word 0x00021400\n\t.word 0x8EA30000\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xAEA30000\n\t.word 0x96420008\n\t.word 0x9643000A\n\t.word 0x8E44FFFC\n\t.word 0x9645000E\n\t.word 0x00431021\n\t.word 0xA6420008\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00822021\n\t.word 0x9643000C\n\t.word 0x8E420000\n\t.word 0xAE44FFFC\n\t.word 0x00651821\n\t.word 0xA643000C\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x08069FED\n\t.word 0xAE420000\n\t.L801A7F14:\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA2420011\n\t.word 0x00021600\n\t.word 0x04410003\n\t.word 0x00000000\n\t.L801A7F30:\n\t.word 0x0806A02C\n\t.word 0xA2400010\n\t.L801A7F38:\n\t.word 0x96420004\n\t.word 0x96430006\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420004\n\t.word 0x00021400\n\t.word 0x8EA30000\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xAEA30000\n\t.word 0x9642000C\n\t.word 0x9643000E\n\t.word 0x8E440000\n\t.word 0x9645000A\n\t.word 0x00431021\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00822021\n\t.word 0x96430008\n\t.word 0x8E42FFFC\n\t.word 0xAE440000\n\t.word 0x00651821\n\t.word 0xA6430008\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x18400003\n\t.word 0xAE42FFFC\n\t.word 0xA640000A\n\t.word 0xA6400008\n\t.L801A7FB4:\n\t.word 0x34020002\n\t.word 0xA2C20003\n\t.word 0x3C02801F\n\t.word 0x8C54847C\n\t.word 0x82420011\n\t.word 0x8E93004C\n\t.word 0x00021080\n\t.word 0x02629821\n\t.word 0x8E710000\n\t.word 0x3C026A00\n\t.word 0x02221025\n\t.word 0xAEE2FFFC\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x95030008\n\t.word 0x24020006\n\t.word 0x14620016\n\t.word 0x269300F0\n\t.word 0x8E420000\n\t.word 0x8EB00000\n\t.word 0x00028903\n\t.word 0x02202021\n\t.word 0x0C00FB59\n\t.word 0x00108203\n\t.word 0x02020018\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA68200F0\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6620004\n\t.word 0x8E42FFFC\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0x0806A020\n\t.word 0xA6620002\n\t.L801A8050:\n\t.word 0x8EA20000\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA68200F0\n\t.word 0x8E42FFFC\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6620002\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6620004\n\t.L801A8080:\n\t.word 0x02602021\n\t.word 0x02E02821\n\t.word 0x3C02801F\n\t.word 0x8C46847C\n\t.word 0x26F7000C\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x00022083\n\t.word 0x0C069751\n\t.word 0x02C02821\n\t.word 0x26D6000C\n\t.L801A80B0:\n\t.word 0x2652001C\n\t.word 0x27DEFFFF\n\t.word 0x1FC0FF60\n\t.word 0x26B5001C\n\t.word 0x3C02801F\n\t.L801A80C4:\n\t.word 0x8C428484\n\t.word 0x00000000\n\t.word 0xAC5600D8\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x354 + table */

void func_801A8104(void) {
    extern void func_800BB368(s16 **, s32 *);
    extern void func_801A82F8(u16);
    extern void func_801A8620(void);
    extern s32 func_801A8A70(s32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void SetFarColor(s16, s16, s16);
    extern u8 *D_801E847C;
    extern u8 * const volatile D_801E8498__cv __asm__("D_801E8498");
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

    var_s6 = *(s32 *)(*(u8 **)(D_801E847C + 0x84) + 0x14);
    v0 = *(u8 **)(D_801E847C + 0x80);
    var_s5 = 0;
    *(s32 *)(D_801E847C + 0x60) = 0;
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
                b = D_801E8498__cv;
                aligned += 12;
                sp10 = (s16 *)aligned;
                *(u8 **)(s2) = (u8 *)aligned;
                *(u16 *)(s2 + 0xE) = temp_a0_2;
                if (*(s8 *)(b + 0xE1)) {
                    var_s6 = func_801A8A70(var_s6);
                } else {
                    func_801A82F8(temp_a0_2);
                }
                func_801A8620();
            }
            var_s5++;
        } while (var_s5 < n);
    }
}

__asm__(".globl func_801A82F8\nfunc_801A82F8:\n\t.word 0x3C02801F\n\t.word 0x8C43847C\n\t.word 0x3C02801F\n\t.word 0x8C428484\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C770088\n\t.word 0x8C630080\n\t.word 0x8C53007C\n\t.word 0x247E0040\n\t.word 0x8C750040\n\t.word 0x97D40008\n\t.word 0x8FD60004\n\t.word 0x1A800048\n\t.word 0x00000000\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A8360:\n\t.word 0x82E20000\n\t.word 0x00000000\n\t.word 0x1440003D\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x9642FFF8\n\t.word 0x94710004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x94C20004\n\t.word 0x8C660000\n\t.word 0x02228821\n\t.word 0xAE06000A\n\t.word 0x94620004\n\t.word 0x8E050002\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020007\n\t.word 0xA2620003\n\t.word 0x3C0300FF\n\t.word 0x8FC2001C\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022400\n\t.word 0x01221025\n\t.word 0x3C035555\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x34635556\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x02230018\n\t.word 0xA6020006\n\t.word 0x9642FFFC\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420004\n\t.word 0x02602821\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x26730020\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0x001117C3\n\t.word 0x00005010\n\t.word 0x01428823\n\t.word 0x0C069751\n\t.word 0x00112103\n\t.L801A8460:\n\t.word 0x26520010\n\t.word 0x26B50010\n\t.word 0x2694FFFF\n\t.word 0x1E80FFBC\n\t.word 0x26F70001\n\t.L801A8474:\n\t.word 0x97D4000A\n\t.word 0x00000000\n\t.word 0x1A800056\n\t.word 0x3C02801F\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A848C:\n\t.word 0x82E20000\n\t.word 0x00000000\n\t.word 0x1440004A\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x94710004\n\t.word 0x9642FFF8\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E050002\n\t.word 0x94680004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93821\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0xAE02000A\n\t.word 0x9642FFFC\n\t.word 0x8E06000A\n\t.word 0x94E70004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x02288821\n\t.word 0xAE020012\n\t.word 0x94620004\n\t.word 0x02278821\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020009\n\t.word 0xA2620003\n\t.word 0x3C0300FF\n\t.word 0x8FC2001C\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022C00\n\t.word 0x01221025\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0xA6020006\n\t.word 0x96420006\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0xA6020016\n\t.word 0x96420004\n\t.word 0x00000000\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x02202021\n\t.word 0x06210002\n\t.word 0xA6020000\n\t.word 0x26240003\n\t.L801A85AC:\n\t.word 0x00042182\n\t.word 0x0C069751\n\t.word 0x02602821\n\t.word 0x26100028\n\t.word 0x26730028\n\t.L801A85C0:\n\t.word 0x26520014\n\t.word 0x26B50014\n\t.word 0x2694FFFF\n\t.word 0x1E80FFAF\n\t.word 0x26F70001\n\t.word 0x3C02801F\n\t.L801A85D8:\n\t.word 0x3C03801F\n\t.word 0x8C428484\n\t.word 0x8C63847C\n\t.word 0xAC53007C\n\t.word 0xAC770088\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

__asm__(".globl func_801A8620\nfunc_801A8620:\n\t.word 0x27BDFFB8\n\t.word 0xAFB10024\n\t.word 0x3C11801F\n\t.word 0x3C02801F\n\t.word 0x8C428484\n\t.word 0x8E23847C\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8C5E007C\n\t.word 0x8C700084\n\t.word 0x0C068D83\n\t.word 0x00000000\n\t.word 0x96020002\n\t.word 0x26080020\n\t.word 0xAFA8001C\n\t.word 0x24420001\n\t.word 0x184000EB\n\t.word 0xAFA20010\n\t.word 0x2613004E\n\t.word 0x27D6000E\n\t.L801A868C:\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x8D150000\n\t.word 0x00000000\n\t.word 0x12A000DD\n\t.word 0x25080044\n\t.word 0x9262FFF8\n\t.word 0x00000000\n\t.word 0x14400062\n\t.word 0x3C08801F\n\t.word 0x8D10847C\n\t.word 0x8E62FFD6\n\t.word 0x27C50008\n\t.word 0xAFB50014\n\t.word 0x8E63FFDE\n\t.word 0x261200F0\n\t.word 0x0002AA03\n\t.word 0x8E62FFDA\n\t.word 0x00038A03\n\t.word 0x0002BA03\n\t.word 0x9662FFE2\n\t.word 0x02402021\n\t.word 0x00551021\n\t.word 0xA60200F0\n\t.word 0x9662FFE4\n\t.word 0x260600FC\n\t.word 0x00571021\n\t.word 0xA6420002\n\t.word 0x9662FFE6\n\t.word 0x00C03821\n\t.word 0x00511021\n\t.word 0x0C010379\n\t.word 0xA6420004\n\t.word 0x9663FFEA\n\t.word 0x0040A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFEC\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFEE\n\t.word 0x3C08801F\n\t.word 0x00511021\n\t.word 0xA6420004\n\t.word 0x8D06847C\n\t.word 0x27C50010\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x9663FFF2\n\t.word 0x0282A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFF4\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFF6\n\t.word 0x3C08801F\n\t.word 0x00511021\n\t.word 0xA4820004\n\t.word 0x8D06847C\n\t.word 0x27C50018\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x0282A021\n\t.word 0x03C01821\n\t.word 0x34020007\n\t.word 0xA0620003\n\t.word 0x3C08801F\n\t.word 0x8D03847C\n\t.word 0x82620000\n\t.word 0x8C720048\n\t.word 0x00021080\n\t.word 0x02429021\n\t.word 0x8E550000\n\t.word 0x3C022600\n\t.word 0x02A21025\n\t.word 0xAEC2FFF6\n\t.word 0x8FA80014\n\t.word 0x3C035555\n\t.word 0x95020008\n\t.word 0x34635556\n\t.word 0xA6C2FFFE\n\t.word 0x9502000C\n\t.word 0x02830018\n\t.word 0xA6C20006\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0xA6C2000E\n\t.word 0x9502000E\n\t.word 0x03C02821\n\t.word 0x34420020\n\t.word 0xA6C20008\n\t.word 0x9502000A\n\t.word 0x27DE0020\n\t.word 0xA6C20000\n\t.word 0x26D60020\n\t.word 0x001417C3\n\t.word 0x00004010\n\t.word 0x0102A023\n\t.word 0x0C069751\n\t.word 0x00142083\n\t.word 0x0806A282\n\t.word 0x00000000\n\t.L801A8838:\n\t.word 0x8D10847C\n\t.word 0x8E62FFD6\n\t.word 0x27C50008\n\t.word 0xAFB50018\n\t.word 0x8E63FFDE\n\t.word 0x261200F0\n\t.word 0x0002AA03\n\t.word 0x8E62FFDA\n\t.word 0x00038A03\n\t.word 0x0002BA03\n\t.word 0x9662FFE2\n\t.word 0x02402021\n\t.word 0x00551021\n\t.word 0xA60200F0\n\t.word 0x9662FFE4\n\t.word 0x260600FC\n\t.word 0x00571021\n\t.word 0xA6420002\n\t.word 0x9662FFE6\n\t.word 0x00C03821\n\t.word 0x00511021\n\t.word 0x0C010379\n\t.word 0xA6420004\n\t.word 0x9663FFEA\n\t.word 0x0040A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFEC\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFEE\n\t.word 0x3C08801F\n\t.word 0x00511021\n\t.word 0xA6420004\n\t.word 0x8D06847C\n\t.word 0x27C50010\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x9663FFF2\n\t.word 0x0282A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFF4\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFF6\n\t.word 0x3C08801F\n\t.word 0x00511021\n\t.word 0xA6420004\n\t.word 0x8D06847C\n\t.word 0x27C50018\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x9663FFFA\n\t.word 0x0282A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFFC\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFFE\n\t.word 0x3C08801F\n\t.word 0x00511021\n\t.word 0xA4820004\n\t.word 0x8D06847C\n\t.word 0x27C50020\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x0282A021\n\t.word 0x03C01821\n\t.word 0x34020009\n\t.word 0xA0620003\n\t.word 0x3C08801F\n\t.word 0x8D03847C\n\t.word 0x82620000\n\t.word 0x8C720048\n\t.word 0x00021080\n\t.word 0x02429021\n\t.word 0x8E550000\n\t.word 0x3C022E00\n\t.word 0x02A21025\n\t.word 0xAEC2FFF6\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x95020008\n\t.word 0x00000000\n\t.word 0xA6C2FFFE\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0xA6C20006\n\t.word 0x95020010\n\t.word 0x00000000\n\t.word 0xA6C2000E\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0xA6C20016\n\t.word 0x9502000E\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA6C20008\n\t.word 0x9502000A\n\t.word 0x02802021\n\t.word 0x06810002\n\t.word 0xA6C20000\n\t.word 0x26840003\n\t.L801A89F4:\n\t.word 0x00042103\n\t.word 0x0C069751\n\t.word 0x03C02821\n\t.word 0x26D60028\n\t.word 0x27DE0028\n\t.L801A8A08:\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x25080044\n\t.L801A8A14:\n\t.word 0xAFA8001C\n\t.word 0x8FA80010\n\t.word 0x26730044\n\t.word 0x2508FFFF\n\t.word 0x1D00FF19\n\t.word 0xAFA80010\n\t.L801A8A2C:\n\t.word 0x3C02801F\n\t.word 0x8C428484\n\t.word 0x00000000\n\t.word 0xAC5E007C\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x450 */

__asm__(".globl func_801A8A70\nfunc_801A8A70:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0x3C04801F\n\t.word 0x3C02801F\n\t.word 0x8C83847C\n\t.word 0x8C428484\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C7E0088\n\t.word 0x8C630080\n\t.word 0x8C53007C\n\t.word 0x8C750040\n\t.word 0x24630040\n\t.word 0xAFA30010\n\t.word 0x94740008\n\t.word 0x8C760004\n\t.word 0x1A800052\n\t.word 0x00000000\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A8AE0:\n\t.word 0x83C20000\n\t.word 0x00000000\n\t.word 0x14400046\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x9642FFF8\n\t.word 0x94710004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x94C20004\n\t.word 0x8C660000\n\t.word 0x02228821\n\t.word 0xAE06000A\n\t.word 0x94620004\n\t.word 0x8E050002\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020007\n\t.word 0xA2620003\n\t.word 0x3C0A801F\n\t.word 0x8D46847C\n\t.word 0x8FAA0010\n\t.word 0x02E02021\n\t.word 0x2545001C\n\t.word 0x0C01027E\n\t.word 0x24C600FC\n\t.word 0x3C0A801F\n\t.word 0x8D42847C\n\t.word 0x3C0300FF\n\t.word 0x8C4200FC\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022400\n\t.word 0x01221025\n\t.word 0x3C035555\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x34635556\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x02230018\n\t.word 0xA6020006\n\t.word 0x9642FFFC\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420004\n\t.word 0x02602821\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x26730020\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0x001117C3\n\t.word 0x00005010\n\t.word 0x01428823\n\t.word 0x0C069751\n\t.word 0x00112103\n\t.L801A8C04:\n\t.word 0x26520010\n\t.word 0x26B50010\n\t.word 0x27DE0001\n\t.word 0x2694FFFF\n\t.word 0x1E80FFB2\n\t.word 0x26F70008\n\t.L801A8C1C:\n\t.word 0x8FAA0010\n\t.word 0x00000000\n\t.word 0x9554000A\n\t.word 0x00000000\n\t.word 0x1A800060\n\t.word 0x3C02801F\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A8C3C:\n\t.word 0x83C20000\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x94710004\n\t.word 0x9642FFF8\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E050002\n\t.word 0x94680004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93821\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0xAE02000A\n\t.word 0x9642FFFC\n\t.word 0x8E06000A\n\t.word 0x94E70004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x02288821\n\t.word 0xAE020012\n\t.word 0x94620004\n\t.word 0x02278821\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020009\n\t.word 0xA2620003\n\t.word 0x3C0A801F\n\t.word 0x8D46847C\n\t.word 0x8FAA0010\n\t.word 0x02E02021\n\t.word 0x2545001C\n\t.word 0x0C01027E\n\t.word 0x24C600FC\n\t.word 0x3C0A801F\n\t.word 0x8D42847C\n\t.word 0x3C0300FF\n\t.word 0x8C4200FC\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022C00\n\t.word 0x01221025\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0xA6020006\n\t.word 0x96420006\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0xA6020016\n\t.word 0x96420004\n\t.word 0x00000000\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x02202021\n\t.word 0x06210002\n\t.word 0xA6020000\n\t.word 0x26240003\n\t.L801A8D80:\n\t.word 0x00042182\n\t.word 0x0C069751\n\t.word 0x02602821\n\t.word 0x26100028\n\t.word 0x26730028\n\t.L801A8D94:\n\t.word 0x26520014\n\t.word 0x26B50014\n\t.word 0x27DE0001\n\t.word 0x2694FFFF\n\t.word 0x1E80FFA5\n\t.word 0x26F70008\n\t.word 0x3C02801F\n\t.L801A8DB0:\n\t.word 0x3C03801F\n\t.word 0x8C448484\n\t.word 0x8C63847C\n\t.word 0x02E01021\n\t.word 0xAC93007C\n\t.word 0xAC7E0088\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

void func_801A8DFC(void) {
}

void func_801A8E04(void) {
}

void func_801A8E0C(void) {
}

void func_801A8E14(void) {
}

void func_801A8E1C(void) {
}

void func_801A8E24(void) {
}

void func_801A8E2C(void) {
}

void func_801A8E34(void) {
}

void func_801A8E3C(void) {
}

void func_801A8E44(void) {
}

void func_801A8E4C(void) {
}

void func_801A8E54(void) {
}

void func_801A8E5C(void) {
}

void func_801A8E64(void) {
}

void func_801A8E6C(void) {
}

void func_801A8E74(void) {
}

void func_801A8E7C(void) {
}

void func_801A8E84(void) {
}

void func_801A8E8C(void) {
}

void func_801A8E94(void) {
}

void func_801A8E9C(void) {
}

void func_801A8EA4(void) {
}

void func_801A8EAC(void) {
    u8 *prim;
    u8 *e;
    s32 n;

    if (*(s32 *)(D_801E8498 + 0xBC) == 0) {
        u8 *p;

        e = *(u8 **)(D_801E8498 + 0xB8);
        n = *(s16 *)(e + 4) * *(s16 *)(e + 6);
        p = (u8 *)func_801A1604(n * 8);
        *(u8 **)(D_801E8498 + 0xBC) = p;
        func_801A2E5C(*(u8 **)(D_801E8498 + 0xC4), p, n);
    }
    e = *(u8 **)(D_801E8498 + 0xB8);
    n = *(s16 *)(e + 4) * *(s16 *)(e + 6);
    prim = (u8 *)D_801E847C;
    *(s32 *)(prim + 0xF0) = *(s16 *)(D_801E8498 + 0x94);
    *(s32 *)(prim + 0xF8) = *(s16 *)(D_801E8498 + 0x96);
    *(s32 *)(prim + 0xFC) = *(s16 *)(D_801E8498 + 0x98);
    *(s32 *)(prim + 0xF4) = *(s16 *)(D_801E8498 + 0x8C);
    func_801A2FFC(*(u8 **)(D_801E8498 + 0xBC), *(u8 **)(D_801E8498 + 0xC4), n);
    func_801A2818(e, *(u8 **)(D_801E8498 + 0xC4));
}

void func_801A8F98(void) {
}

void func_801A8FA0(void) {
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    extern void func_801A1188(s32);
    *(u8 *)(D_801E8498 + 0x18) = 0;
    *(u16 *)(D_801E8498 + 0x48) = 0;
    func_801A1188(0x4);
    D_801E849C += 2;
}

__asm__(".globl func_801A8FE4\nfunc_801A8FE4:\n\t.word 0x3C02801F\n\t.word 0x8C438498\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A901C:\n\t.word 0x3C02801F\n\t.word 0x8C47847C\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A9050:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A905C:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801F\n\t.word 0x8C43847C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A907C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A9088:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801F\n\t.word 0x8C43847C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A90A8:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A90B4:\n\t.word 0x00042200\n\t.word 0x3C13801F\n\t.word 0x8E628484\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801F\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E028480\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E028480\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E628484\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A91CC:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A91EC(void) {
}

void func_801A91F4(void) {
}

void func_801A91FC(void) {
}

void func_801A9204(void) {
}

void func_801A920C(void) {
    extern u8 *D_801E847C;
    extern u8 *D_801E8498;
extern void *func_801A32C0(void);
    extern void func_801A9498(s32);
    u8 *q, *p;
    p = D_801E847C;
    q = D_801E8498;
    *(s32 *)(p + 0x48) = 0;
    *(s32 *)(p + 0x44) = 0;
    *(s32 *)(p + 0x40) = 0;
    *(s32 *)(p + 0x4C) = *(s32 *)(q + 0xBC);
    func_801A32C0();
    func_801A9498(0);
}

void func_801A9254(void) {
    extern u8 *D_801E847C;
    extern u8 *D_801E8498;
    extern void func_801A336C(void);
    extern void func_801A9498(s32);
    u8 *p = D_801E847C;
    u8 *q = D_801E8498;
    s32 v = *(s32 *)(q + 0xBC);
    *(s32 *)(p + 0x48) = 0;
    *(s32 *)(p + 0x44) = 0;
    *(s32 *)(p + 0x40) = 0;
    *(s32 *)(p + 0x4C) = v;
    func_801A336C();
    func_801A9498(0);
}

void func_801A929C(void) {
    extern u8 *D_801E847C;
    extern u8 *D_801E8498;
    void func_801A360C(void);
    s32 func_801A9498(u8 *);
    u8 **p5C;
    u8 **p78;
    s32 v;
    u8 *a0;

    p5C = &D_801E847C;
    p78 = &D_801E8498;
    v = *(s32 *)(*p78 + 0xBC);
    *(s32 *)(*p5C + 0x48) = 0;
    *(s32 *)(*p5C + 0x44) = 0;
    *(s32 *)(*p5C + 0x40) = 0;
    *(s32 *)(*p5C + 0x4C) = v;
    func_801A360C();
    a0 = *p5C;
    *(u16 *)(a0 + 0x20) = *(u16 *)(*p78 + 0x94);
    a0 += 0x20;
    *(u16 *)(a0 + 2) = *(u16 *)(*p78 + 0x96);
    *(u16 *)(a0 + 4) = *(u16 *)(*p78 + 0x98);
    *(u16 *)(a0 + 6) = *(u16 *)(*p78 + 0xC2);
    func_801A9498(a0);
}

extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void RotMatrix(void *, void *);
extern void *MulMatrix2(void *, void *);
extern u8 D_801E8628[];

void func_801A9324(void) {
    u8 *rot;
    s32 value;

    SetRotMatrix(&D_801E8628);
    SetTransMatrix(&D_801E8628);
    gte_ldv0(D_801E8498 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801E847C + 0x20;
    RotMatrix(D_801E8498 + 0x8C, rot);
    MulMatrix2(&D_801E8628, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801E8498 + 0xB8);
    *(s32 *)(D_801E847C + 0x48) = value;
    *(s32 *)(D_801E847C + 0x44) = value;
    *(s32 *)(D_801E847C + 0x40) = value;
    *(s32 *)(D_801E847C + 0x4C) = *(s32 *)(D_801E8498 + 0xBC);
    func_801A9498(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_801A5AD0_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_801A5AD0_Dst;
extern func_801A5AD0_Src *D_801E8498__801A9408 __asm__("D_801E8498");
extern func_801A5AD0_Dst *D_801E847C__801A9408 __asm__("D_801E847C");
extern void func_801A3844__801A9408(void *, void *, s32, s32) __asm__("func_801A3844");
extern void func_801A9498__801A9408(s32) __asm__("func_801A9498");
void func_801A9408(void) {
    func_801A5AD0_Src *s = D_801E8498__801A9408;
    u8 *q = (u8 *)D_801E847C__801A9408 + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_801A3844__801A9408(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801E847C__801A9408->unk48 = 0;
    D_801E847C__801A9408->unk44 = 0;
    D_801E847C__801A9408->unk40 = 0;
    D_801E847C__801A9408->unk4C = D_801E8498__801A9408->unkBC;
    func_801A9498__801A9408(0);
}

void func_801A9490(void) {
}

__asm__(".globl func_801A9498\nfunc_801A9498:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801F\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C478484\n\t.word 0x8E84847C\n\t.word 0x8C658498\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801F\n\t.word 0x8CA300CC\n\t.word 0x8C428480\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E84847C\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801F\n\t.word 0x8CE7847C\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A968C:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A9710:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E83847C\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A9758:\n\t.word 0x85840000\n\t.word 0x8DA2847C\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A9788:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA6847C\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A97C0:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A97F4:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A981C:\n\t.word 0x1260003F\n\t.word 0x3C02801F\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801F\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A9870:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806A624\n\t.word 0xA4A4FFFE\n\t.L801A988C:\n\t.word 0xA4A3FFFE\n\t.L801A9890:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x0806A647\n\t.word 0x3C02801F\n\t.L801A98C0:\n\t.word 0x19200016\n\t.word 0x3C02801F\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A98D0:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806A63C\n\t.word 0xA4A4FFFE\n\t.L801A98EC:\n\t.word 0xA4A3FFFE\n\t.L801A98F0:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A9918:\n\t.word 0x3C02801F\n\t.L801A991C:\n\t.word 0x8C42847C\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801F\n\t.word 0x8CE7847C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A998C:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806A679\n\t.word 0x004E1020\n\t.L801A99D8:\n\t.word 0x0806A679\n\t.word 0x01C01021\n\t.L801A99E0:\n\t.word 0x00021083\n\t.L801A99E4:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x0806A6F6\n\t.word 0x3C02801F\n\t.L801A9A04:\n\t.word 0x3C07801F\n\t.word 0x8CE7847C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A9A34:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806A6A4\n\t.word 0x35080002\n\t.L801A9A8C:\n\t.word 0x35080008\n\t.L801A9A90:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806A6AC\n\t.word 0x35080001\n\t.L801A9AAC:\n\t.word 0x35080004\n\t.L801A9AB0:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806A6B7\n\t.word 0x004E1020\n\t.L801A9AD0:\n\t.word 0x0806A6B7\n\t.word 0x01C01021\n\t.L801A9AD8:\n\t.word 0x00021083\n\t.L801A9ADC:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x0806A6F6\n\t.word 0x3C02801F\n\t.L801A9AF4:\n\t.word 0x3C07801F\n\t.word 0x8CE7847C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A9B30:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806A6EF\n\t.word 0x004E1020\n\t.L801A9BB0:\n\t.word 0x0806A6EF\n\t.word 0x01C01021\n\t.L801A9BB8:\n\t.word 0x00021083\n\t.L801A9BBC:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801F\n\t.L801A9BD8:\n\t.word 0x8C428498\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801F\n\t.word 0x8C44847C\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801F\n\t.word 0x8CE7847C\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A9C34:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A9C5C:\n\t.word 0x3C10801F\n\t.word 0x8E04847C\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801F\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24424004\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A9CDC:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A9CE8:\n\t.word 0x24633F14\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E03847C\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x0806A717\n\t.word 0xAC62006C\n\t.L801A9D18:\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x8C638484\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A9D54(void) {
}

void func_801A9D5C(void) {
}

void func_801A9D64(void) {
}

void func_801A9D6C(void) {
}

void func_801A9D74(void) {
}

void func_801A9D7C(void) {
}

void func_801A9D84(void) {
}

__asm__(".globl func_801A9D8C\nfunc_801A9D8C:\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06AAC2\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF847C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9DD4:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A9E34:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A9F2C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_801A9F50\nfunc_801A9F50:\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06AAC2\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF847C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9F98:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801A9FF8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801AA100:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AA124\nfunc_801AA124:\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06AAC2\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF847C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801AA16C:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L801AA1CC:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801AA2F4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801AA318(void) {
}

void func_801AA320(void) {
}

void func_801AA328(void) {
}

void func_801AA330(void) {
}

void func_801AA338(void) {
}

void func_801AA340(void) {
}

__asm__(".globl func_801AA348\nfunc_801AA348:\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06AAC2\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF847C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801AA390:\n\t.word 0x8DE2007C\n\t.word 0x95C80004\n\t.word 0x95C90006\n\t.word 0x95CA0008\n\t.word 0x95CB000A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40014\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA7001C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002F\n\t.L801AA400:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020025\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801AA4BC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB3\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801AA4E0\nfunc_801AA4E0:\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06AAC2\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF847C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801AA528:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801AA598:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801AA69C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801AA6C0\nfunc_801AA6C0:\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06AAC2\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF847C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801AA708:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801AA778:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801AA87C:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801AA8A4\nfunc_801AA8A4:\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06AAC2\n\t.word 0x00000000\n\t.word 0x3C0F801F\n\t.word 0x8DEF847C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801AA8EC:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801AA95C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801AAAAC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801AAAD0(void) {
}

void func_801AAAD8(void) {
}

void func_801AAAE0(void) {
}

void func_801AAAE8(void) {
}

void func_801AAAF0(void) {
}

void func_801AAAF8(void) {
}

void func_801AAB00(void) {
}

void func_801AAB08(s32 arg0) {
    extern u8 *D_801E847C;
    extern void SetLightMatrix(u8 *);
    extern void SetColorMatrix(u8 *);
    extern void SetBackColor(s32, s32, s32);

    *(s32 *)(D_801E847C + 0xE0) = 0x1000;
    *(s32 *)(D_801E847C + 0xE4) = 0x10000000;
    *(s32 *)(D_801E847C + 0xE8) = 0;
    *(s32 *)(D_801E847C + 0xEC) = 0x1000;
    *(s32 *)(D_801E847C + 0xF0) = 0;
    SetLightMatrix(D_801E847C + 0xE0);

    *(s32 *)(D_801E847C + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801E847C + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801E847C + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801E847C + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801E847C + 0xE0) = 0x10001000;
    *(s32 *)(D_801E847C + 0xE4) = 0x1000;
    gte_ldv0(D_801E847C + 0xE0);
}

void func_801AABC8(void) {
}

void func_801AABD0(void) {
}

void func_801AABD8(void) {
}

void func_801AABE0(void) {
}

void func_801AABE8(void) {
}

void func_801AABF0(void) {
}

void func_801AABF8(void) {
}

void func_801AAC00(void) {
}

void func_801AAC08(void) {
}

void func_801AAC10(void) {
}

void func_801AAC18(void) {
}

void func_801AAC20(void) {
}

void func_801AAC28(void) {
}

void func_801AAC30(void) {
}

void func_801AAC38(void) {
}

void func_801AAC40(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801E8498;
    extern u8 D_801E8FE8;
    u8 *p;
    u8 *base;

    p = D_801E8498;
    base = &D_801E8FE8;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);
extern u8 *D_801E847C;
extern u8 *D_801E8498;
extern u8 D_801E8FE8;

void func_801AAC7C(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = &D_801E8FE8;
    base += (*(u8 *)(D_801E8498 + 0xDE) & 3) << 5;
    dst = D_801E847C + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801E8498 + 0xB8) << 4;
    *(s32 *)(D_801E847C + 0xF8) = scale;
    *(s32 *)(D_801E847C + 0xF4) = scale;
    *(s32 *)(D_801E847C + 0xF0) = scale;
    ScaleMatrix(dst, D_801E847C + 0xF0);
    SetRotMatrix(dst);
}

void func_801AAD24(void) {
}

void func_801AAD2C(void) {
}

void func_801AAD34(void) {
}

void func_801AAD3C(void) {
    extern u8 *D_801E847C;
    extern u8 *D_801E8498;
    extern void *func_801A13B4(u16);
    extern void *MulMatrix2(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    void RotMatrix3(void *, void *, void *) __asm__("RotMatrix");
    u8 *temp_s2 = D_801E847C;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801A13B4(*(u16 *)(D_801E8498 + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801E847C;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801E8498 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801E8498 + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801E8498 + 0x90);
    RotMatrix3(temp_a0, temp_s1, D_801E8498);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_801AADF8(void) {
    extern void *func_801A13B4(u16);
    void *func_801A1440(u8 *, s32, u8 *);
    extern void *MulMatrix2(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    extern u8 *D_801E8498;
    extern u8 *D_801E847C;
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801E847C;
    temp_v0 = func_801A13B4(*(u16 *)(D_801E8498 + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801E8498 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801E8498 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801E8498 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801E8498 + 0x90);
    temp_v0_2 = func_801A1440(temp_a0, 1, D_801E8498);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

extern u8 D_801E8FE8__aaeac[] __asm__("D_801E8FE8");
void func_801AAEAC(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801E8498;
    q = D_801E847C;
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
    v = (s32)(D_801E8FE8__aaeac + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix(a0, s0);
    MulMatrix2((void *)v, s0);
    ScaleMatrix(s0, q + 0xD0);
    SetRotMatrix(s0);
}

__asm__(".globl func_801AAF64\nfunc_801AAF64:\n\t.word 0x3C07801F\n\t.word 0x8CE28480\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801F\n\t.word 0x3C02801F\n\t.word 0x8C458498\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE28480\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8C43847C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x0806AC4A\n\t.word 0xAC620000\n\t.L801AB040:\n\t.word 0x14820005\n\t.word 0x3C02801F\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801AB054:\n\t.word 0x3C02801F\n\t.L801AB058:\n\t.word 0x8C438498\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801F\n\t.L801AB068:\n\t.word 0x8E228498\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E238498\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x24634018\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x8E238498\n\t.word 0x8C44847C\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C06AC50\n\t.word 0xAC82009C\n\t.L801AB128:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801AB140\nfunc_801AB140:\n\t.word 0x3C04801F\n\t.word 0x3C02801F\n\t.word 0x8C83847C\n\t.word 0x8C428484\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801F\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801AB194:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F02847C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806AC82\n\t.word 0x00591025\n\t.L801AB1B8:\n\t.word 0x8E038498\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F02847C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806AC82\n\t.word 0x00591025\n\t.L801AB1E8:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801AB208:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801AB268:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801AB2B8:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F02847C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F02847C\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F08847C\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E028498\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x0806AD0C\n\t.word 0x3045FFFF\n\t.L801AB424:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801AB430:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x0806AD1D\n\t.word 0x256B0028\n\t.L801AB458:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801AB474:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801AB484:\n\t.word 0x3C02801F\n\t.word 0x8C428484\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801AB4A4(void) {
}

void func_801AB4AC(void) {
}

void func_801AB4B4(void) {
    s32 n;
    s32 p;
    u8 *a0;
    func_801AB4B4_ent *e;

    n = *(s16 *)((u8 *)D_801E849C + 2);
    p = func_801A1604(n * 0x50 + 0x10);
    e = (func_801AB4B4_ent *)p;
    *(u32 *)(D_801E8498 + 0xB8) = p;
    e->unk0 = n;
    e->unk2 = 0;
    e->unk4 = 0;
    e->unk6 = 0;
    a0 = (u8 *)p + 0x10;
    if (n > 0) {
        do {
            *(s16 *)a0 = 0;
            e->unk18 = 0;
            e->unk40 = 0;
            e->unk14 = 0;
            e++;
            n--;
            a0 += 0x50;
        } while (n > 0);
    }
    func_801A1188(6);
    D_801E849C = (s32)((u8 *)D_801E849C + 4);
}

__asm__(".globl func_801AB560\nfunc_801AB560:\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801F\n\t.word 0x8E02849C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C638484\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801F\n\t.word 0x8E02849C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806AD75\n\t.word 0xAE02849C\n\t.L801AB5CC:\n\t.word 0x3C02801F\n\t.word 0x8C488498\n\t.L801AB5D4:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB5FC:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB614:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801F\n\t.word 0x8C42849C\n\t.word 0x3C03801F\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C63847C\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801AB674:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801F\n\t.word 0x8C438498\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801F\n\t.L801AB6F4:\n\t.word 0x8C62849C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62849C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801AB718\nfunc_801AB718:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801F\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x8E828480\n\t.word 0x8E23847C\n\t.word 0x8E048498\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E23847C\n\t.word 0x8E048498\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801F\n\t.word 0x3C02801B\n\t.word 0x24564044\n\t.word 0x24B10058\n\t.L801AB7D4:\n\t.word 0x8E43847C\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E828480\n\t.word 0xAEB0849C\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806AEA7\n\t.word 0x00000000\n\t.L801AB840:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x0806AE37\n\t.word 0xA630FFBA\n\t.L801AB864:\n\t.word 0x8EA2849C\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E828480\n\t.word 0x24634058\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E848480\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E42847C\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA3849C\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801AB8DC:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AB998:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AB9A4:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AB9C4:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AB9D0:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AB9F0:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AB9FC:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E42847C\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801ABA38:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801ABA80:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801ABA98:\n\t.word 0xAE22FFC0\n\t.L801ABA9C:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E42847C\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E42847C\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E42847C\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801F\n\t.word 0x24848FE8\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801ABB44:\n\t.word 0x8E43847C\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C06AC50\n\t.word 0xAC62009C\n\t.L801ABB78:\n\t.word 0x8E43847C\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801ABB98:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

void func_801ABBC4(void) {
    extern u8 *D_801E847C;
    u8 *p = D_801E847C;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}

extern s32 rcos(s32);
extern s32 rsin(s32);
extern u8 *D_801E847C__abc14 __asm__("D_801E847C");

void func_801ABC14(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801E847C__abc14 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801E847C__abc14 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801E847C__abc14 + 0x38);
    *(s16 *)(D_801E847C__abc14 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801E847C__abc14 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801E847C__abc14 + 0x3C);
}

__asm__(".globl func_801ABCD8\nfunc_801ABCD8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801F\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x8E43847C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E43847C\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ABD94:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ABDAC:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E44847C\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ABE18:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ABE30:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E44847C\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801E847C;
extern u8 * D_801E8480;
extern s32 D_801E849C;
void func_801ABE8C(void) {
    u8 *a = D_801E847C;
    u8 *b = D_801E8480;
    u8 *e;
    u16 v;
    e = *(u8 **)(a + 0x44);
    *(u16 *)(e + 0) = 0;
    v = *(u16 *)(a + 0x24);
    D_801E849C = 0;
    *(u16 *)(b + 0x3E) = v;
    *(u32 *)(e + 0x30) = 0;
    *(u32 *)(e + 0x8) = 0;
}

extern u8 *D_801E8480;
extern s32 D_801E849C;
void func_801ABEC4(void) {
    u8 *p = D_801E8480;
    u16 v = *(u16 *)(p + 0x4A);
    D_801E849C += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801E849C;
void func_801ABEF0(void) {
    D_801E849C += *(s16 *)(D_801E849C + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801E8480");
extern u8 *D_801CCF5C__t6514 __asm__("D_801E847C");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_801A1674");
extern s32 D_801CCF7C__t6514 __asm__("D_801E849C");

void func_801ABF10__impl(void) __asm__("func_801ABF10");
void func_801ABF10__impl(void) {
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


void func_801ABF74__impl(void) __asm__("func_801ABF74");
extern u8 *D_801E847C__a9040 __asm__("D_801E847C");
extern u8 *D_801E8480__a9040 __asm__("D_801E8480");
extern s32 D_801E849C__a9040 __asm__("D_801E849C");

void func_801ABF74__impl(void) {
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

    var_t0 = *(u16 *)((u8 *)D_801E8480__a9040 + 0x4A);
    temp_v1 = var_t0 & 0x300;
    temp_a0 = *(s32 *)((u8 *)D_801E847C__a9040 + 0x44);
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
    temp_v0 = D_801E849C__a9040;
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
    D_801E849C__a9040 = (s32)var_a2;
}

extern u8 *D_801E847C;
extern u8 *D_801E8480;
extern s32 D_801E849C;

void func_801AC038(void) {
    extern u8 *BITS_pA53 __asm__("D_801E8480");
    extern u8 *BASE_pA53 __asm__("D_801E847C");
    extern s16 *SCRIPT_pA53 __asm__("D_801E849C");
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

void func_801AC170(void) {
    extern u8 *D_801E847C;
    extern u8 *D_801E8480;
    extern s32 D_801E849C;
    s32 i = 0;
    u16 *p = (u16 *)(D_801E849C + 2);
    u8 *base = *(u8 **)(D_801E847C + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801E8480 + 0x4A);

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
    D_801E849C = (s32)p;
}

extern void (*D_801B4044[])(void);

void func_801AC1EC(void) {
    u8 *p;
    s32 idx;
    u16 v;

    p = *(u8 **)(D_801E847C + 0x44);
    idx = *(s8 *)(p + 0x37);
    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801B4044[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801E847C + 0xA0) + *(u16 *)(D_801E847C + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801E847C + 0xA2);
    v = *(u16 *)(D_801E847C + 0xA4) + *(u16 *)(D_801E847C + 0x3C);
    D_801E849C += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801E847C;
void func_801AC294(void) {
    *(u8 *)(*(u8 **)(D_801E847C + 0x44) + 0x37) = 2;
    D_801E849C += 2;
}

extern u8 * D_801E847C;
extern s32 D_801E849C;
extern u8 * D_801E8498;
void func_801AC2C4(void) {
    u8 *q;
    u16 v;
    *(u8 *)(*(u8 **)(D_801E847C + 0x44) + 0x37) = 3;
    q = (u8 *)((s16 *)D_801E8498);
    v = *(u16 *)((u8 *)D_801E849C + 2);
    D_801E849C += 4;
    *(u16 *)(q + 0xB6) = v;
}

extern u8 *D_801E8480__cae1c __asm__("D_801E8480");
extern u8 *D_801E847C__cae1c __asm__("D_801E847C");
extern u8 *D_801E8498__cae1c __asm__("D_801E8498");
extern u8 *D_801E849C__cae1c __asm__("D_801E849C");
extern s32 func_801A1768__cae1c(s32) __asm__("func_801A1768");
extern s32 func_801A1768__cae1c(s32);
void func_801AC2FC(void) {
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

    mode = *(u16 *)(D_801E8480__cae1c + 0x4A);
    gp = &D_801E847C__cae1c;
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
    baseA = &D_801E849C__cae1c;
    v1 = *(u16 *)(D_801E8498__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_801AC39C(void) {
    u8 *child = *(u8 **)(D_801E847C + 0x44);
    int v;
    child[0x38] = *(u16 *)(D_801E8480 + 0x4A) >> 8;
    v = *(u16 *)(D_801E849C + 2);
    child[0x39] = v;
    child[0x3A] = v >> 8;
    D_801E849C += 4;
}

void func_801AC3F0(void) {
    u8 *child = *(u8 **)(D_801E847C + 0x44);
    int v;
    child[0x3C] = *(u16 *)(D_801E8480 + 0x4A) >> 8;
    v = *(u16 *)(D_801E849C + 2);
    child[0x3D] = v;
    child[0x3E] = v >> 8;
    D_801E849C += 4;
}

void func_801AC444(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801E847C)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801E849C)\n"
                     "\tlw $2,%%lo(D_801E849C)($17)\n"
                     "\tlw $3,%%lo(D_801E847C)($3)\n"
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
                     "\tlw $3,%%lo(D_801E849C)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801E849C)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_801AC4BC(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801E849C;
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
} func_801AC518_Flags;

typedef struct {
    u8 pad0[0x44];
    u8 *ptr44;
} func_801AC518_Holder;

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
} func_801AC518_Record;

typedef struct {
    u32 unk0;
    u16 unk4;
} func_801AC518_Entry;

extern u8 *D_801E8480__801AC518 __asm__("D_801E8480");
extern u8 *D_801E847C__801AC518 __asm__("D_801E847C");
extern u8 *D_801E849C__801AC518 __asm__("D_801E849C");
extern s32 func_801A16CC(s32);

void func_801AC518(void) {
    s32 index = ((func_801AC518_Flags *)D_801E8480__801AC518)->unk4A >> 8;
    func_801AC518_Record *rec = (func_801AC518_Record *)((func_801AC518_Holder *)D_801E847C__801AC518)->ptr44;
    func_801AC518_Entry *entry;

    if (index & 0x80) {
        index = func_801A16CC(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_801AC518_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801E849C__801AC518 += 2;
    rec->unk34 = entry->unk4;
}

extern s32 D_801E849C___801AC5AC __asm__("D_801E849C");
extern u8 *D_801E847C___801AC5AC __asm__("D_801E847C");
void func_801AC5AC(void) {
    u8 *p = D_801E847C___801AC5AC;

    D_801E849C___801AC5AC += 2;
    *(u16 *)(*(u8 **)(p + 0x44) + 0x34) = 0x7F80;
}

extern s32 D_801E849C__fac5d4 __asm__("D_801E849C");
extern u8 *D_801E847C__fac5d4 __asm__("D_801E847C");
extern u8 *D_801E8480__fac5d4 __asm__("D_801E8480");
extern s32 func_801A11DC(s16);
extern s32 helper_801AC5D4(s16) __asm__("func_801A1674");

void func_801AC5D4(void) {
    s16 *src = (s16 *)(func_801A11DC(*(s16 *)(D_801E849C__fac5d4 + 2)) + 0x94);
    u8 *b = D_801E847C__fac5d4;
    u8 *f = D_801E8480__fac5d4;
    s32 flags = *(u16 *)(f + 0x4A) << 1;
    s32 *dst = (s32 *)(*(s32 *)(b + 0x44) + 0x14);
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((flags << 16) < 0) {
            s16 v = *src;
            if (v != 0) {
                *dst += helper_801AC5D4(v) << 8;
            }
        }
        dst++;
        src++;
        flags <<= 1;
    }
    D_801E849C__fac5d4 += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801AC6A4_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_801AC6A4_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_801AC6A4_Dst;

extern func_801AC6A4_Src *D_801E8480__abce4_801AC6A4 __asm__("D_801E8480");
extern func_801AC6A4_State *D_801E847C__abce4_801AC6A4 __asm__("D_801E847C");
extern u8 *D_801E849C__abce4_801AC6A4 __asm__("D_801E849C");
extern s32 func_801A1B14__abce4_801AC6A4(s32) __asm__("func_801A1B14");
extern s32 func_801A1B8C__abce4_801AC6A4(s32) __asm__("func_801A1B8C");

void func_801AC6A4(void) {
    func_801AC6A4_Src *s = D_801E8480__abce4_801AC6A4;
    func_801AC6A4_Dst *d = (func_801AC6A4_Dst *)D_801E847C__abce4_801AC6A4->unk44;
    s32 v = s->unk4A >> 8;

    func_801A1B14__abce4_801AC6A4(v);
    d->unk40 = D_801E847C__abce4_801AC6A4->unkFC;
    d->unk48 = func_801A1B8C__abce4_801AC6A4(v);
    D_801E849C__abce4_801AC6A4 += 2;
}

extern u8 *D_801E847C__a01c __asm__("D_801E847C");
extern s32 D_801E849C__a01c __asm__("D_801E849C");
extern u8 *D_801E8480__a01c __asm__("D_801E8480");
extern s32 func_801A11DC__a01c(s16) __asm__("func_801A11DC");
void func_801AC724__impl(void) __asm__("func_801AC724");
void func_801AC724__impl(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0");
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0");
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801E847C__a01c + 0x44);
    temp_v0 = func_801A11DC__a01c(*(s16 *)(D_801E849C__a01c + 2));
    temp_v0_2 = *(s16 *)(D_801E8480__a01c + 0x4A);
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
    D_801E849C__a01c += 4;
}

extern u8 *D_801E847C__801AC7E4 __asm__("D_801E847C");
extern u8 *D_801E8480__801AC7E4 __asm__("D_801E8480");
extern s32 D_801E849C__801AC7E4 __asm__("D_801E849C");
extern s32 func_801A11DC__801AC7E4(s16) __asm__("func_801A11DC");

void func_801AC7E4(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801E847C__801AC7E4 + 0x44);
    ret = func_801A11DC__801AC7E4(*(s16 *)(D_801E849C__801AC7E4 + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801E8480__801AC7E4 + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801E849C__801AC7E4 += 4;
}

void func_801AC878(void) {
}

__asm__(".globl func_801AC880\nfunc_801AC880:\n\t.word 0x3C05801F\n\t.word 0x3C06801F\n\t.word 0x8CA3847C\n\t.word 0x8CC28484\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801F\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24918528\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801F\n\t.word 0x00A08021\n\t.word 0x3C15801F\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x245240B8\n\t.L801AC8F0:\n\t.word 0x8E02847C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E838480\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E848480\n\t.word 0x8E658484\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA68498\n\t.word 0x8E03847C\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E638484\n\t.word 0x8E04847C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806B279\n\t.word 0xAC62007C\n\t.L801AC9B4:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801AC9E4:\n\t.word 0x8E03847C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801ACA10:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801E849C;

void func_801ACA38(void) {
    D_801E849C += 2;
}

extern s32 D_801E849C;
void func_801ACA50(void) {
    D_801E849C += *(s16 *)(D_801E849C + 0x2);
}


extern u8 *D_801E8480__CA70 __asm__("D_801E8480");
extern s32 D_801E8498__CA70 __asm__("D_801E8498");
extern s32 D_801E849C__CA70 __asm__("D_801E849C");
void func_801ACA70(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");

    p = (u8 *)D_801E8498__CA70;
    p += *(u8 *)(D_801E8480__CA70 + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801E849C__CA70;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801E8480__CA70 + 0x43) << 3) + D_801E8498__CA70 + packed + 0x24) = val;
    D_801E849C__CA70 = ptr + delta;
}

void func_801ACAD8(void) {
    u8 v;
    u8 *b = D_801E8498;
    u8 *q = b + D_801E8480[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801E849C = *(s32 *)(D_801E8498 + D_801E8480[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801ACB34(void) {
    u16 shift = *(u16 *)((u8 *)D_801E8480 + 0x4A);
    u8 *dst = D_801E8498 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801E849C + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801E849C += 4;
}

extern s32 D_801E849C;

void func_801ACB74(void) {
    D_801E849C += 4;
}

extern s32 D_801E849C;

void func_801ACB8C(void) {
    D_801E849C += 4;
}

extern s32 D_801E849C;
extern u8 * D_801E848C;
void func_801ACBA4(void) {
    u8 *p = ((u8 *)D_801E849C);
    s16 a = *(s16 *)(p + 2);
    s32 b = *(s16 *)(p + 4);
    *(s8 *)(D_801E848C + a + 0x14) = b;
    ((u8 *)D_801E849C) += 6;
}

void func_801ACBD8(void) {
    register s32 a0 asm("a0");
    u8 *dst = D_801E8498 + (*(u16 *)(D_801E8480 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801E849C + 2); D_801E849C += a0; }
    else D_801E849C += 4;
}

void func_801ACC38(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801E849C;
    a = *(s16 *)(*p + 2);
    dst = D_801E848C + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

extern s32 D_801E849C;
void func_801ACC98(void) {
    u8 *p = D_801E8498;
    u16 v = *(u16 *)(D_801E849C + 2);
    D_801E849C += 4;
    *(u16 *)(p + 0x12) = v;
}

void func_801ACCBC(void) {
    u8 *p = D_801E8498;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801E849C + 2);
    D_801E849C += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801ACCE8(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801E849C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801ACD44(void) {
}

void func_801ACD4C(void) {
}

extern u8 *D_801E8480__b3w7 __asm__("D_801E8480");
extern u8 *D_801E8484__b3w7 __asm__("D_801E8484");
extern u8 *D_801E848C__b3w7 __asm__("D_801E848C");
extern u8 *D_801E8498__b3w7 __asm__("D_801E8498");
extern u8 *D_801E849C__b3w7 __asm__("D_801E849C");

void func_801ACD54(void) {
    u16 flags = *(u16 *)(D_801E8480__b3w7 + 0x4A);

    if (flags & 0x8000) {
        *(u8 *)(D_801E8498__b3w7 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801E8484__b3w7 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801E8498__b3w7 + 0x1B) = *(u8 *)(D_801E849C__b3w7 + 2);
        D_801E849C__b3w7 += 2;
    } else {
        *(u8 *)(D_801E8498__b3w7 + 0x1B) = *(u8 *)(D_801E848C__b3w7 + 0x48);
    }
    D_801E849C__b3w7 += 2;
}

extern s32 D_801E849C;

void func_801ACDFC(void) {
    D_801E849C += 2;
}

extern s16 *D_801E8494;
extern s32 D_801E849C;
void func_801ACE14(void) {
    *(u8 *)((u8 *)D_801E8494 + 0x6) = (u8)(*(u8 *)((u8 *)D_801E849C + 0x2));
    D_801E849C += 4;
}

void func_801ACE44(void) {
    ((u16 *)D_801E8498)[0x24] = *(u16 *)(D_801E849C + 2);
    D_801E849C += 4;
}

void func_801ACE68(void) {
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
extern u8 *D_801F5784__801A844C__t844c __asm__("D_801E849C");
extern u8 *D_801F5780__801A844C__t844c __asm__("D_801E8498");
extern void func_801A1188__801A844C__t844c(s32) __asm__("func_801A1188");
void func_801ACE70__impl(void) __asm__("func_801ACE70");
void func_801ACE70__impl(void) {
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
} func_801AC658_Cursor;
typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
    s32 unkBC;
} func_801AC658_Dest;
extern u8 *D_801E93F8__801AADCC__tadcc __asm__("D_801E849C");
extern u8 *D_801E93F4__801AADCC__tadcc __asm__("D_801E8498");
extern void func_801A1188__801AADCC__tadcc(s32) __asm__("func_801A1188");
void func_801ACED8__impl(void) __asm__("func_801ACED8");
void func_801ACED8__impl(void) {
    s32 step = ((func_801AC658_Cursor *)D_801E93F8__801AADCC__tadcc)->unk2;
    u8 *cur;

    func_801A1188__801AADCC__tadcc(step);
    cur = D_801E93F8__801AADCC__tadcc;
    D_801E93F8__801AADCC__tadcc += ((func_801AC658_Cursor *)D_801E93F8__801AADCC__tadcc)->unk4 * 2 + 6;
    ((func_801AC658_Dest *)D_801E93F4__801AADCC__tadcc)->unkB8 = (s32)(cur + 6);
    ((func_801AC658_Dest *)D_801E93F4__801AADCC__tadcc)->unkBC = 0;
}


void func_801ACF38(void) {
    if (*(s16 *)(D_801E849C + 2) == 0) {
        D_801E849C = D_801E849C + func_801A61F8(D_801E849C + 4) + 4;
    }
}
; /* 0x54 */

void func_801ACF8C(void) {
}

typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} func_801ACF94_Entity;
extern func_801ACF94_Entity D_800ED148__acf94[] __asm__("D_800ED148");
extern u8 *func_801ACF94_block __asm__("D_801E8484");
extern u8 *func_801ACF94_id __asm__("D_801E8498");
extern u8 *func_801ACF94_mode __asm__("D_801E8480");
extern s32 func_801ACF94_script __asm__("D_801E849C");

void func_801ACF94(void) {
    u8 *block = *(u8 **)(func_801ACF94_block + 0xCC);
    register s32 key asm("$6") = *(u8 *)(func_801ACF94_id + 0x1B);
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
    modeWord = *(u16 *)(func_801ACF94_mode + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    /* Pinning the temporaries keeps the original branch-delay scheduling. */
    switch (mode) {
    case 4:
        if (D_800ED148__acf94[func_801ACF94_id[0x1B]].field1C & 0x2000) goto advance;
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
    p = func_801ACF94_script;
    delta = *(s16 *)(p + 2);
    func_801ACF94_script = p + delta;
    goto end;
skip:
    p = func_801ACF94_script;
    func_801ACF94_script = p + 4;
end:
    ;
}

extern u8 *D_801E8480__AD0D4 __asm__("D_801E8480");
extern u8 *D_801E8484__AD0D4 __asm__("D_801E8484");
extern s32 D_801E849C__AD0D4 __asm__("D_801E849C");

void func_801AD0D4(void) {
    register u8 *p64 asm("$3") = D_801E8484__AD0D4;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    switch (*(u16 *)(D_801E8480__AD0D4 + 0x4A) >> 9) {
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
        if (*(u8 *)(D_801E8484__AD0D4 + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = D_801E849C__AD0D4;
    D_801E849C__AD0D4 = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = D_801E849C__AD0D4;
    D_801E849C__AD0D4 = p + 4;
end:
    ;
}

extern s32 D_801E849C;
extern s16 * D_801E8484;
s32 func_801AD1C8(void) {
    s32 p, delta, q;
    p = D_801E849C;
    delta = *(s16 *)(p + 2);
    D_801E849C = p + 4;
    q = (s32)((u8 *)D_801E8484);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 *D_801E849C__801AD1F8 __asm__("D_801E849C");
extern u8 *D_801E8480__801AD1F8 __asm__("D_801E8480");
extern u8 *D_801E8484__801AD1F8 __asm__("D_801E8484");
extern u8 *D_801E7F1C__801AD1F8 __asm__("D_801E7F1C");
extern u8 func_801A0000[];

#define EFFECT_FLAG_8000 0x8000
#define EFFECT_MODE_MASK 0x7000

void func_801AD1F8(void) {
    u8 *script;
    u8 *params;
    u8 *base;
    s32 offset;
    s32 flags;
    u8 *factorPtr;
    volatile unsigned long pad; // unused, but the compiled code needs the stack frame

    script = D_801E849C__801AD1F8;
    params = D_801E8480__801AD1F8;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801E7F1C__801AD1F8;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = func_801A0000;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801E8484__801AD1F8 + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801E8484__801AD1F8 + 0xD4) = offset + (s32)base;
        factorPtr = D_801E8480__801AD1F8 + 0x41;
        offset = *(s16 *)(D_801E849C__801AD1F8 + 6) << 7;
        *(u32 *)(D_801E8484__801AD1F8 + 0xDC) = offset;
        *(u32 *)(D_801E8484__801AD1F8 + 0xD8) = *(u32 *)(D_801E8484__801AD1F8 + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801E8484__801AD1F8 + 0x74) = offset + (s32)base;
        *(u32 *)(D_801E8484__801AD1F8 + 0x70) = offset + (s32)base;
        break;
    }
    D_801E849C__801AD1F8 += 8;
}


extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_801AD2F8(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801E8484) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801E8480 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801E8498 + 0x1B);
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
    D_801E849C += 2;
}

void func_801AD39C(void) {
}

void func_801AD3A4(s32 id, s32 count) {
    typedef struct {
        /* 0x00 */ u16 flags;
        /* 0x02 */ u8 pad[0x9A];
    } SlotFlags;
    extern SlotFlags D_800EF2D0[];
    extern u8 *D_801E848C__fAD3A4 __asm__("D_801E848C");
    SlotFlags *slot = &D_800EF2D0[id];
    s16 *mark = &((s16 *)D_801E848C__fAD3A4)[id + 0x27];
    s32 i;

    for (i = 0; i < count; i++) {
        s32 m = *mark;
        if (!(m & 4)) {
            slot->flags &= ~4;
        }
        mark++;
        slot++;
    }
}

__asm__("\t.section .text\n\t.globl func_801AD420\n\tfunc_801AD420:\n\t.word 0x3C02801F\n\t.word 0x8C428484\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801AD450:\n\t.word 0x3C02801F\n\t.word 0x8C42849C\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x24423CEC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801AD494:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801AD4A0:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B56E\n\t.word 0x3C03801F\n\t.L801AD4C0:\n\t.word 0x00002021\n\t.word 0x0806B56B\n\t.word 0x24050007\n\t.L801AD4CC:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806B539\n\t.word 0x24050003\n\t.L801AD4E0:\n\t.word 0x24050004\n\t.L801AD4E4:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801AD508:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B56E\n\t.word 0x3C03801F\n\t.L801AD528:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806B56B\n\t.word 0x24050004\n\t.L801AD538:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806B554\n\t.word 0x24050003\n\t.L801AD548:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801AD550:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801AD574:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B56E\n\t.word 0x3C03801F\n\t.L801AD594:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801AD59C:\n\t.word 0x00002021\n\t.word 0x0806B56B\n\t.word 0x24050003\n\t.L801AD5A8:\n\t.word 0x24050004\n\t.L801AD5AC:\n\t.word 0x0C06B4E9\n\t.word 0x00000000\n\t.L801AD5B4:\n\t.word 0x3C03801F\n\t.L801AD5B8:\n\t.word 0x8C62849C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62849C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801AD5D4(void) {
}

__asm__(".globl func_801AD5DC\nfunc_801AD5DC:\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x24423D04\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806B605\n\t.word 0x3C03801F\n\t.word 0x3C02801E\n\t.word 0x8C507F18\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806B605\n\t.word 0x3C03801F\n\t.word 0x3C03801E\n\t.word 0x3C02801F\n\t.word 0x24060080\n\t.word 0x8C42849C\n\t.word 0x8C707F18\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801F\n\t.word 0x8C64848C\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806B604\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801F\n\t.L801AD6AC:\n\t.word 0x8E43848C\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801AD6D0:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801F\n\t.word 0x0806B605\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806B604\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806B605\n\t.word 0x3C03801F\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806B605\n\t.word 0x3C03801F\n\t.L801AD78C:\n\t.word 0x3C02801F\n\t.word 0x8C428494\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C448498\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801F\n\t.word 0x9483008E\n\t.word 0x8C44849C\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801AD810:\n\t.word 0x3C03801F\n\t.L801AD814:\n\t.word 0x8C62849C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62849C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801AD840(void) {
    extern s32 D_801E849C;
    extern u8 *D_801E8498;
    s32 p2, w;
    u8 *p1 = D_801E8498;
    p2 = D_801E849C;
    {
        s32 t = *(s16 *)(p2 + 2);
        p2 += 6;
        *(s32 *)(p1 + (t << 2) + 0xB8) = p2;
    }
    w = (*(s16 *)(D_801E849C + 4) << 1) + 6;
    D_801E849C += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_801AD888_State;
extern s8 *D_801E849C__801AD888 __asm__("D_801E849C");
extern func_801AD888_State *D_801E8494__801AD888 __asm__("D_801E8494");

void func_801AD888(void) {
    register s32 value asm("a0");
    register func_801AD888_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801E849C__801AD888 + 2);
    if (value & 0x8000) {
        state = D_801E8494__801AD888;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801E8494__801AD888;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801E849C__801AD888 += 4;
}

void func_801AD8F0(void) {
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
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    extern D D_800F02C0;
    u16 a, b, c;

    a = ((S *)D_801E8498)->unk94;
    D_801E849C += 2;
    D_800F02C0.unk0 = a;
    b = ((S *)D_801E8498)->unk96;
    c = ((S *)D_801E8498)->unk98;
    D_800F02C0.unk2 = b;
    D_800F02C0.unk4 = c;
}

__asm__(".globl func_801AD92C\nfunc_801AD92C:\n\t.word 0x3C04801F\n\t.word 0x90829364\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x8C638480\n\t.word 0x944200C8\n\t.word 0x0806B6B9\n\t.word 0xA462003E\n\t.L801AD95C:\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0829364\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801F\n\t.word 0x30637FFF\n\t.word 0x8C428484\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801F\n\t.word 0x30C6001F\n\t.word 0x0806B6A4\n\t.word 0x24C6016B\n\t.L801AD9A8:\n\t.word 0x3C02801F\n\t.word 0x8C42849C\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801F\n\t.word 0x8C428484\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806B698\n\t.word 0x3C02801F\n\t.L801AD9E0:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801E\n\t.word 0x3063007F\n\t.word 0x24427F18\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806B697\n\t.word 0x00A72821\n\t.L801ADA0C:\n\t.word 0x24427F18\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x24423D38\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801ADA5C:\n\t.word 0x3C02801F\n\t.L801ADA60:\n\t.word 0x8C448484\n\t.word 0x3C03801E\n\t.word 0x908200A2\n\t.word 0x24637F18\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801F\n\t.L801ADA90:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C428484\n\t.word 0x24E7DAF4\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801F\n\t.word 0x8C62849C\n\t.word 0x0806B6B8\n\t.word 0x24420004\n\t.L801ADAD4:\n\t.word 0x8C62849C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801ADAE0:\n\t.word 0xAC62849C\n\t.L801ADAE4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern s8 D_801E9364;

void func_801ADAF4(void) {
    D_801E9364 = 0;
}

extern s16 *D_801E8484;
extern s32 D_801E849C;
void func_801ADB00(void) {
    *(u8 *)((u8 *)D_801E8484 + 0xA2) = (u8)(*(u8 *)((u8 *)D_801E849C + 0x2));
    D_801E849C += 4;
}

__asm__(".globl func_801ADB30\nfunc_801ADB30:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801F\n\t.word 0x90439365\n\t.word 0x24459365\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x8C638480\n\t.word 0x944200C8\n\t.word 0x0806B6E4\n\t.word 0xA462003E\n\t.L801ADB64:\n\t.word 0x3C02801F\n\t.word 0x8C428484\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C62849C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62849C\n\t.L801ADB90:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801E9365;

void func_801ADBA0(void) {
    u8 f1 = D_801E9364;
    if (f1 == 0) {
        if (D_801E9365 != 0) { D_801E849C += 2; return; }
    }
    *(u16 *)(D_801E8480 + 0x3E) = *(u16 *)(D_801E8498 + 0xC8);
}

typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_801ADC00_Flags;
typedef struct { u8 unk0; } func_801ADC00_Entry;

extern func_801ADC00_Flags *D_801E8480__c814_801ADC00 __asm__("D_801E8480");
extern u8 D_801E84A8__c814_801ADC00[] __asm__("D_801E84A8");
extern u8 *D_801E849C__c814_801ADC00 __asm__("D_801E849C");

void func_801ADC00(void) {
    func_801ADC00_Flags *flags = D_801E8480__c814_801ADC00;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801E8480__c814_801ADC00->unk45 = 0;
    value = D_801E8480__c814_801ADC00->unk44;
    ((func_801ADC00_Entry *)(D_801E84A8__c814_801ADC00 + value))->unk0 |= 0x80;
    D_801E849C__c814_801ADC00 += 2;
}

extern u16 D_800EF724;
extern s32 D_801E849C;

void func_801ADC78(void) {
    D_800EF724 |= 0x8000;
    D_801E849C += 2;
}

extern u8 *D_801E8498;
extern u8 *D_801E848C;
extern u8 *D_801E8480;
extern s32 D_801E849C;

void func_801ADC9C(void) {
    u8 id = D_801E8498[0x1B];
    u16 *field = *(u16 **)(D_801E848C + id * 4 + 0x60);
    s32 mask = *(s16 *)(D_801E849C + 2);
    s32 other = *(s16 *)(D_801E848C + id * 2 + 0x4E);
    u16 mode = *(u16 *)(D_801E8480 + 0x4A) >> 12;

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
    D_801E849C += 4;
}

__asm__(".globl func_801ADD5C\nfunc_801ADD5C:\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0x8C42849C\n\t.word 0x8C638498\n\t.word 0x8C84848C\n\t.word 0x84450002\n\t.word 0x3C02801F\n\t.word 0x9063001B\n\t.word 0x8C428480\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801F\n\t.word 0x0806B779\n\t.word 0x00000000\n\t.L801ADDBC:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801F\n\t.L801ADDD0:\n\t.word 0x8C62849C\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806B77C\n\t.word 0x00451021\n\t.L801ADDE4:\n\t.word 0x8C62849C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801ADDF0:\n\t.word 0x03E00008\n\t.word 0xAC62849C"); /* 0x9C */

extern u8 *D_800EF738__801ADDF8 __asm__("D_800EF738");
extern u8 *D_801E8480__801ADDF8 __asm__("D_801E8480");
void func_801ADDF8(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801E8480)\n"
                     "\tlw $2,%%lo(D_801E8480)($2)\n"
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
    script[-7897] += 2;
}

extern u8 *D_801E8498__cm84 __asm__("D_801E8498");
extern s32 D_801E849C__cm84 __asm__("D_801E849C");
extern u8 *D_801E8480__cm84 __asm__("D_801E8480");

void func_801ADE70(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801E849C__cm84;
    dst = D_801E8498__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801E8480__cm84 + 0x4A) >> 9;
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

extern s32 D_801E849C;

void func_801ADED0(void) {
    D_801E849C += 4;
}

extern s32 D_801E849C;

void func_801ADEE8(void) {
    D_801E849C += 6;
}

extern u8 *D_801E8480__801ADF00 __asm__("D_801E8480");
extern u8 *D_801E8498__801ADF00 __asm__("D_801E8498");
extern u8 *D_801E849C__801ADF00 __asm__("D_801E849C");
void func_801ADF00(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801E8480)\n"
                     "\tlw $2,%%lo(D_801E8480)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801E8498)\n"
                     "\tlw $2,%%lo(D_801E8498)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801E849C)\n"
                     "\tlw $2,%%lo(D_801E849C)($2)\n"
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
                     "\tlui $3,%%hi(D_801E849C)\n"
                     "\tlw $2,%%lo(D_801E849C)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801E849C)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801E849C)\n"
                     "\tlw $3,%%lo(D_801E849C)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801E849C)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_801ADF8C(void) {
    extern u8 *D_801E848C__df8c __asm__("D_801E848C");
    extern u8 *D_801E8484__df8c __asm__("D_801E8484");
    extern s32 D_801E849C__df8c __asm__("D_801E849C");
    s32 a = *(s16 *)((u8 *)D_801E849C__df8c + 2);
    s32 b = *(u16 *)(D_801E848C__df8c + 0x38);
    s32 n = a - b;

    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)((u8 *)D_801E8484__df8c + 0x90) + (b << 8));
        do {
            *p = 0;
            n--;
            p = (u32 *)((u8 *)p + 0x100);
        } while (n > 0);
        *(u16 *)(D_801E848C__df8c + 0x38) = a;
    }
    D_801E849C__df8c += 4;
}


extern void func_800B8FE4__tcc14(s16) __asm__("func_800B8FE4");
extern void func_800B9048__tcc14(s32) __asm__("func_800B9048");
extern void func_800D056C__tcc14(s32) __asm__("func_800D056C");
extern u8 *D_801A7588__tcc14 __asm__("D_801E8480");
extern s16 *D_801A758C__tcc14 __asm__("D_801E8484");
extern s32 D_801A75A4__tcc14 __asm__("D_801E849C");

void func_801AE000__impl(void) __asm__("func_801AE000");
void func_801AE000__impl(void) {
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


typedef struct { s16 unk0, unk2, unk4, unk6; } func_801AE110_Cursor;
typedef struct { u8 pad[0x1B]; u8 flag; } func_801AE110_State;
typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } func_801AE110_Flags;
extern u8 *D_801E8498__801AE110 __asm__("D_801E8498");
extern u8 *D_801E8480__801AE110 __asm__("D_801E8480");
extern u8 *D_801E848C__801AE110 __asm__("D_801E848C");
extern s32 D_801E849C__801AE110 __asm__("D_801E849C");

void func_801AE110(void) {
    u8 *e = *(u8 **)(D_801E848C__801AE110 + (((func_801AE110_State *)D_801E8498__801AE110)->flag * 4) + 0x60);
    s32 idx = ((func_801AE110_Cursor *)D_801E849C__801AE110)->unk2;
    s32 v;
    if (((func_801AE110_Flags *)D_801E8480__801AE110)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801E849C__801AE110 += 4;
}

void func_801AE18C(void) {
}

void func_801AE194(void) {
}

void func_801AE19C(void) {
}

__asm__(".globl func_801AE1A4\nfunc_801AE1A4:\n\t.word 0x3C0E801F\n\t.word 0x8DCE8480\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801F\n\t.word 0x8DAD849C\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463E1EC\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801AE204\n\t.word 0x801AE214\n\t.word 0x801AE228\n\t.word 0x801AE244\n\t.word 0x801AE260\n\t.word 0x801AE290\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806B8A9\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806B8A9\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806B8A9\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806B8A9\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801AE26C:\n\t.word 0x3C04801F\n\t.word 0x8C848498\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806B8A9\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806B89B\n\t.word 0x00000000\n\t.L801AE2A4:\n\t.word 0x3C01801F\n\t.word 0xAC2D849C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

extern u8 *D_801E8498__E2B4 __asm__("D_801E8498");
extern u8 *D_801E8480__E2B4 __asm__("D_801E8480");
extern s32 D_801E849C__E2B4 __asm__("D_801E849C");
extern void *const jtbl_801B3D24[] __asm__("jtbl_801B3D24");

void func_801AE2B4(void) {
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
    __asm__("lui $2, %%hi(D_801E8498)\n\t"
            "lui $3, %%hi(D_801E849C)\n\t"
            "lw $6, %%lo(D_801E8498)($2)\n\t"
            "lui $2, %%hi(D_801E8480)\n\t"
            "lw $2, %%lo(D_801E8480)($2)\n\t"
            "lw $3, %%lo(D_801E849C)($3)"
            : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));

    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801B3D24[index];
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

extern s32 func_801A11DC(s16);

void func_801AE3D0(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801E849C + 2));
    raw = *(u16 *)((u8 *)D_801E849C + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801E8480 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801E8480 + 0x3E) = *(u16 *)((u8 *)D_801E8498 + 0xC8);
    return;
add_6:
    D_801E849C = (u8 *)D_801E849C + 6;
}


extern s32 D_801E849C;

void func_801AE47C(void) {
    D_801E849C += 4;
}

extern u8 *D_801E8498__fam __asm__("D_801E8498");
extern s32 D_801E849C__fam __asm__("D_801E849C");
extern u8 *D_801E8480__fam __asm__("D_801E8480");
#include "common.h"
extern u8 *D_801E8498__fam;
extern s32 D_801E849C__fam;
extern u8 *D_801E8480__fam;
void func_801AE494(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801E849C__fam;
    u8 *b = D_801E8498__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801E8480__fam + 0x3E) = *(u16 *)(D_801E8498__fam + 0xC8);
        return;
    }
    D_801E849C__fam = a + 6;
}

#include "common.h"
extern u8 *D_801E8498__fam;
extern s32 D_801E849C__fam;
extern u8 *D_801E8480__fam;
void func_801AE4E8(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801E849C__fam;
    u8 *b = D_801E8498__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801E8480__fam + 0x3E) = *(u16 *)(D_801E8498__fam + 0xC8);
        return;
    }
    D_801E849C__fam = a + 6;
}

extern u8 *D_801E849C__801AE53C __asm__("D_801E849C");
extern s32 func_801A11DC__801AE53C(s16) __asm__("func_801A11DC");
extern u8 *D_801E8498__801AE53C __asm__("D_801E8498");
extern u8 *D_801E8480__801AE53C __asm__("D_801E8480");

void func_801AE53C(void) {
    u8 *a = D_801E849C__801AE53C;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801A11DC__801AE53C(*(s16 *)(a + 4));
    u8 *b = D_801E8498__801AE53C;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801E8480__801AE53C + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801E849C__801AE53C = D_801E849C__801AE53C + 6;
}

extern u8 *D_801CCF7C__a8b7c __asm__("D_801E849C");
extern u8 *D_801CCF78__a8b7c __asm__("D_801E8498");
void func_801A8B7C__impl(void) __asm__("func_801AE5C4");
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
    __asm__ volatile("lui $2, %%hi(D_801E8498)\n\tlui $6, %%hi(D_801E849C)\n\tlw $4, %%lo(D_801E849C)($6)\n\tlw $2, %%lo(D_801E8498)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801E849C)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801E849C)($6)\n2:\n\tlui $3,%hi(D_801E849C)\n3:\n\tlw $2,%lo(D_801E849C)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801E849C)($3)\n1:\n\t.set\treorder");
    return;
}

extern s32 D_801E849C__a244 __asm__("D_801E849C");
extern u8 *D_801E8480__a244 __asm__("D_801E8480");
extern u8 *D_801E8498__a244 __asm__("D_801E8498");
void func_801AE630__impl(void) __asm__("func_801AE630");
void func_801AE630__impl(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801E849C__a244;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801E8480__a244) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801E8498__a244 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801E8498__a244;
    field[0x26] |= x;
    *p += step;
}

void func_801AE690(void) {
}

extern s32 D_801E849C;

void func_801AE698(void) {
    D_801E849C += 2;
}

extern u8 *D_801E8498__d2c4 __asm__("D_801E8498");
extern u8 *D_801E849C__d2c4 __asm__("D_801E849C");
extern void (*D_801B3ECC__d2c4[])(void) __asm__("D_801B3ECC");
void func_801AE6B0__impl(void) __asm__("func_801AE6B0");
void func_801AE6B0__impl(void) {
    *(u8 *)(D_801E8498__d2c4 + 0x18) = *(u8 *)(D_801E849C__d2c4 + 2);
    D_801B3ECC__d2c4[*(u8 *)(D_801E8498__d2c4 + 0x18)]();
    D_801E849C__d2c4 += 4;
}

s32 func_801AE724__impl(void) __asm__("func_801AE724");
s32 func_801AE724__impl(void) {
    register s32 spv __asm__("sp");
    __asm__ volatile("" : "+r"(spv));
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$a0,$zero\n"
        "	lui	$v0,0x801f\n"
        "	lw	$v0,-31592($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$v1,5\n"
        "	sw	$ra,16($sp)\n"
        "	addiu	$v0,$v0,80\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801AE724_7:\n"
        "	sw	$a0,0($v0)\n"
        "	addiu	$v1,$v1,-1\n"
        "	bgez $3,.Lfunc_801AE724_7\n"
        "	addiu	$v0,$v0,4\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801f\n"
        "	lw	$v0,-31592($v0)\n"
        "	lui	$v1,0x801b\n"
        "	lbu	$a0,24($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,16076\n"
        "	sll	$v0,$a0,0x2\n"
        "	addu	$v0,$v0,$v1\n"
        "	lw	$v0,0($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	nop\n"
        "	jalr	$v0\n"
        "	nop\n"
        "	jal 0x001A3D34\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	nop\n"
        "	lui	$v1,0x801f\n"
        "	lw	$v0,-31588($v1)\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v0,$v0,2\n"
        "	lw	$ra,16($sp)\n"
        "	sw	$v0,-31588($v1)\n"
        : : : "memory");
    spv = spv + 24;
}
__asm__(".set\treorder");

__asm__(".globl func_801AE7A4\nfunc_801AE7A4:\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x2442422C\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801F\n\t.word 0x9070FFF6\n\t.word 0x8C44847C\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x2442423C\n\t.word 0x0202A821\n\t.word 0x3C02801F\n\t.word 0x8C46849C\n\t.word 0x3C02801F\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C428498\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801AE880:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AE894:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806BA32\n\t.word 0xAC620000\n\t.L801AE8C0:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AE8C8:\n\t.word 0x26B50002\n\t.L801AE8CC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806BAD8\n\t.word 0x3C02801F\n\t.L801AE8E8:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806BA43\n\t.word 0x02C28007\n\t.L801AE900:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AE90C:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AE91C:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806BA4F\n\t.word 0xAC700000\n\t.L801AE938:\n\t.word 0xA4700000\n\t.L801AE93C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806BAD7\n\t.word 0x26B50002\n\t.L801AE958:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AE96C:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806BA6D\n\t.word 0xAC820000\n\t.L801AE9A4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AE9B4:\n\t.word 0x26B50002\n\t.L801AE9B8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806BAD8\n\t.word 0x3C02801F\n\t.L801AE9D4:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AE9E0:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806BA8C\n\t.word 0xAE420000\n\t.L801AEA20:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AEA30:\n\t.word 0x26B50002\n\t.L801AEA34:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806BAD8\n\t.word 0x3C02801F\n\t.L801AEA50:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806BA9C\n\t.word 0x02D08007\n\t.L801AEA6C:\n\t.word 0x02D08004\n\t.L801AEA70:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AEA80:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806BAAE\n\t.word 0xAC620000\n\t.L801AEAA8:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AEAB8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AEACC:\n\t.word 0x0806BAD7\n\t.word 0x26B50002\n\t.L801AEAD4:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AEADC:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AEB08:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806BAD1\n\t.word 0xAE420000\n\t.L801AEB34:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AEB44:\n\t.word 0x26B50004\n\t.L801AEB48:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AEB5C:\n\t.word 0x3C02801F\n\t.L801AEB60:\n\t.word 0x8C43847C\n\t.word 0x3C02801F\n\t.word 0xAC55849C\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24633ECC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068F4D\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AEBB4:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06C038\n\t.word 0x00000000\n\t.L801AEBC4:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

void func_801AEBF8(void) {
    extern u8 *D_801E8498;
    extern u8 *D_801E848C;
    extern s32 D_801E849C;
    extern void (*D_801B3ED0)(void);
    u8 *inner = *((u8 **)((D_801E848C + (D_801E8498[0x1B] * 4)) + 0x60));
    s16 *a3 = (s16 *)(inner + 0x1C);
    s32 b;
    s32 c;

    b = *(s16 *)(D_801E849C + 2);
    if (b != 0x7654) {
        b = b + a3[0];
        *(u32 *)(D_801E8498 + 0x5C) = b << 0x10;
    }
    b = *(s16 *)(D_801E849C + 4);
    if (b != 0x7654) {
        b = b + a3[1];
        *(u32 *)(D_801E8498 + 0x60) = b << 0x10;
    }
    c = *(s16 *)(D_801E849C + 6);
    if (c != 0x7654) {
        c = c + a3[2];
        *(u32 *)(D_801E8498 + 0x64) = c << 0x10;
    }
    D_801E8498[0x18] = 1;
    D_801B3ED0();
    D_801E849C += 8;
}

extern u8 *D_801E848C__ae470 __asm__("D_801E848C");
extern u8 *D_801E8498__ae470 __asm__("D_801E8498");
extern s32 D_801E849C__ae470 __asm__("D_801E849C");
extern void func_801A3D34__ae470(u8 *) __asm__("func_801A3D34");
void func_801AECF0(void) {
    u8 *p = D_801E8498__ae470;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801E848C__ae470 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_801A3D34__ae470(p);
    D_801E849C__ae470 += 2;
}

void func_801AED70(void) {
    extern u8 *D_801E848C;
    extern s32 D_801E849C;
    extern void (*D_801B3ECC__aed70[])(u8 *) __asm__("D_801B3ECC");
    u8 *tmp = D_801E848C + 0x84;
    u8 *a0 = D_801E8498;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_801B3ECC__aed70[a0[0x18]](a0);
    func_801A3D34();
    D_801E849C += 2;
}

void func_801AEE10(void) {
    extern void func_801B00E0(void);
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    s32 *p = (s32 *)(D_801E8498 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_801B00E0();
    D_801E849C += 2;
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
} func_801AEE60_State;

extern void *func_801A11DC__aee60(s16) __asm__("func_801A11DC");
extern u8 *D_801E849C__aee60 __asm__("D_801E849C");
extern u8 *D_801E8498__aee60 __asm__("D_801E8498");

void func_801AEE60(void) {
    s32 diff;
    func_801AEE60_State *src = (func_801AEE60_State *)func_801A11DC__aee60(*(s16 *)((u8 *)D_801E849C__aee60 + 2));
    u8 *script = D_801E849C__aee60;
    s16 divisor = *(s16 *)(script + 4);
    func_801AEE60_State *dst = (func_801AEE60_State *)D_801E8498__aee60;

    diff = src->unk5C - dst->unk5C;
    dst->unk74 = diff / divisor;
    diff = src->unk60 - dst->unk60;
    dst->unk78 = diff / divisor;
    diff = src->unk64 - dst->unk64;
    dst->unk7C = diff / divisor;
    script += 6;
    D_801E849C__aee60 = script;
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
} func_801AEF70_State;

extern void *func_801A11DC__aef70(u16) __asm__("func_801A11DC");
extern u8 *D_801E8498__aef70 __asm__("D_801E8498");
extern s32 D_801E849C__aef70 __asm__("D_801E849C");

void func_801AEF70(void) {
    s32 new_var2;
    func_801AEF70_State *src = (func_801AEF70_State *)func_801A11DC__aef70(*(u16 *)(D_801E8498__aef70 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801E849C__aef70;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AEF70_State *)D_801E8498__aef70)->unk5C;
    ((func_801AEF70_State *)D_801E8498__aef70)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AEF70_State *)D_801E8498__aef70)->unk60;
    ((func_801AEF70_State *)D_801E8498__aef70)->unk78 = new_var2 / divisor;
    ((func_801AEF70_State *)D_801E8498__aef70)->unk7C = (new_var2 = src->unk64 - ((func_801AEF70_State *)D_801E8498__aef70)->unk64) / divisor;
    script += 4;
    D_801E849C__aef70 = (s32)script;
}

extern u8 *D_801E8498__faf080 __asm__("D_801E8498");
extern u8 *D_801E8480__faf080 __asm__("D_801E8480");
extern u8 *D_801E848C__faf080 __asm__("D_801E848C");
extern s32 D_801E849C__faf080 __asm__("D_801E849C");

void func_801AF080(void) {
    u8 *p;
    u8 *q;
    s32 v;
    u8 *a1 = D_801E8498__faf080;
    u8 *a2 = D_801E8480__faf080;
    u8 *v1 = D_801E848C__faf080;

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
    D_801E849C__faf080 += 2;
}

void func_801AF13C(void) {
    register u8 *base asm("v1") = D_801E8498 + 0x50;
    s16 idx = *(s16 *)(D_801E849C + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B3ECC[*(u8 *)(D_801E8498 + 0x18)]();
        goto done;
call_a:
        func_801A3D34();
    }
done:
    D_801E849C += 4;
}


void func_801AF1E4(void) {
    register u8 *base asm("v1") = D_801E8498 + 0x50;
    s16 idx = *(s16 *)(D_801E849C + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B3ECC[*(u8 *)(D_801E8498 + 0x18)]();
        goto done;
call_a:
        func_801A3D34();
    }
done:
    D_801E849C += 4;
}


extern void (*D_801B3ECC__a9844[])(void) __asm__("D_801B3ECC");
extern u8 *D_801E8498__a9844 __asm__("D_801E8498");
extern u8 *D_801E849C__a9844 __asm__("D_801E849C");
extern void func_801A3D34__a9844(void) __asm__("func_801A3D34");
void func_801AF28C__impl(void) __asm__("func_801AF28C");
void func_801AF28C__impl(void) {
    u8 *entry = (u8 *)D_801E8498__a9844 + 0x50;
    s32 idx = *(s16 *)(D_801E849C__a9844 + 2);
    s32 *p = (s32 *)(entry + idx * 4);

    *p = ~*p + 1;
    D_801B3ECC__a9844[*(u8 *)(D_801E8498__a9844 + 0x18)]();
    func_801A3D34__a9844();
    D_801E849C__a9844 += 4;
}

void func_801AF320(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_801AF328_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_801AF328_Script;
extern func_801AF328_Actor *D_801E8498__801AF328 __asm__("D_801E8498");
extern func_801AF328_Script *D_801E849C__801AF328 __asm__("D_801E849C");
extern void (*D_801B3ECC__801AF328[])(s32) __asm__("D_801B3ECC");
void func_801AF328(void) {
    func_801AF328_Actor *s;
    func_801AF328_Actor *s2;
    u16 value;
    s = D_801E8498__801AF328;
    value = D_801E849C__801AF328->unk2;
    s->unk18 = 7;
    s2 = D_801E8498__801AF328;
    s->unkB0 = value;
    D_801B3ECC__801AF328[s2->unk18](value);
    D_801E849C__801AF328 = (func_801AF328_Script *)((u8 *)D_801E849C__801AF328 + 4);
}

void func_801AF3A0(void) {
}

void func_801AF3A8(void) {
}

void func_801AF3B0(void) {
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
    S *p=(S*)D_801E8498;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801E849C+=0x2;
}

typedef struct { u8 pad[0x18]; u8 unk18; u8 pad2[0x43]; s32 unk5C; s32 unk60; s32 unk64; } Ent_801AF3F8;
extern u8 *D_801E849C_801AF3F8 __asm__("D_801E849C");
extern Ent_801AF3F8 *D_801E8498_801AF3F8 __asm__("D_801E8498");
extern void (*D_801B3ECC_801AF3F8[])(void) __asm__("D_801B3ECC");
extern void *func_801A11DC_801AF3F8(unsigned int) __asm__("func_801A11DC");

void func_801AF3F8(void) {
    Ent_801AF3F8 *a = func_801A11DC_801AF3F8(*(s16 *)(D_801E849C_801AF3F8 + 2));
    Ent_801AF3F8 *b = func_801A11DC_801AF3F8(*(s16 *)(D_801E849C_801AF3F8 + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801E8498_801AF3F8->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801E8498_801AF3F8->unk5C = ((new_var - x) / 2) + x;
    D_801E8498_801AF3F8->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801E8498_801AF3F8->unk64 = new_var2;
    D_801E849C_801AF3F8 += 6;
    D_801B3ECC_801AF3F8[x = D_801E8498_801AF3F8->unk18]();
}

extern u8 *D_801E849C__ec70 __asm__("D_801E849C");
extern u8 *D_801E8480__ec70 __asm__("D_801E8480");
extern u8 *D_801E8498__ec70 __asm__("D_801E8498");
extern void (*D_801B3ECC__ec70[])(void) __asm__("D_801B3ECC");
extern u8 *func_801A11DC__ec70(s16) __asm__("func_801A11DC");
extern void func_801A3D34__ec70(s32, s32, s32, s32) __asm__("func_801A3D34");
void func_801AF4F0__impl(void) __asm__("func_801AF4F0");
void func_801AF4F0__impl(void) {
    u8 *src;
    u8 *p;
    s32 dst;
    s32 n;
    s32 bit;
    s32 i;

    p = func_801A11DC__ec70(*(s16 *)(D_801E849C__ec70 + 4));
    __asm__("");
    dst = *(u16 *)(D_801E8480__ec70 + 0x4A);
    n = dst - 0x61;
    dst = (s32)p;
    if (n == 0) {
        src = (u8 *)dst + 0x50;
        dst = (s32)((u8 *)D_801E8498__ec70 + 0x50);
    } else {
        src = (u8 *)dst + 0x68;
        dst = (s32)((u8 *)D_801E8498__ec70 + 0x68);
    }
    n = *(s16 *)(D_801E849C__ec70 + 2);
    bit = 1;
    for (i = 0; i < 6; i++) {
        if (n & bit) {
            *(s32 *)dst = *(s32 *)src;
        }
        bit <<= 1;
        dst += 4;
        src += 4;
    }
    func_801A3D34__ec70(n, (s32)src, i, bit);
    n = *(u8 *)((u8 *)D_801E8498__ec70 + 0x18);
    D_801B3ECC__ec70[n]();
    D_801E849C__ec70 += 6;
}

extern u8 *D_801E849C__af5ec __asm__("D_801E849C");
extern void func_801A3D34__af5ec(s32, s32, s32, s32) __asm__("func_801A3D34");

void func_801AF5EC(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801A11DC(*(s16 *)(D_801E849C__af5ec + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801E8498 + 0x50);
    mask = *(s16 *)(D_801E849C__af5ec + 2);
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
    func_801A3D34__af5ec((s32)src, (s32)dst, bit, mask);
    mask = *(u8 *)(D_801E8498 + 0x18);
    D_801B3ECC[mask]();
    D_801E849C__af5ec += 6;
}

void func_801AF6D0(void) {
}

void func_801AF6D8(void) {
}

__asm__(".globl func_801AF6E0\nfunc_801AF6E0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801F\n\t.word 0xAFB3001C\n\t.word 0x3C13801F\n\t.word 0x8EA28498\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801F\n\t.word 0x8C43848C\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E62849C\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801F\n\t.word 0x8E62849C\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801F\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AF7A0:\n\t.word 0x00033C03\n\t.word 0x8E82847C\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA38498\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AF7E8:\n\t.word 0x8E83847C\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA48498\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E62849C\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE62849C\n\t.word 0x00071400\n\t.word 0x0806BE18\n\t.word 0xAC820060\n\t.L801AF820:\n\t.word 0x8C43847C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA48498\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E62849C\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE62849C\n\t.word 0xAC830064\n\t.L801AF860:\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24633ECC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AF8B4\nfunc_801AF8B4:\n\t.word 0x3C03801F\n\t.word 0x3C04801F\n\t.word 0x8C82848C\n\t.word 0x8C63849C\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AF904:\n\t.word 0x8E83848C\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801F\n\t.word 0x8C44847C\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E82848C\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AF96C:\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801F\n\t.word 0x8C42848C\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF9AC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF9C4:\n\t.word 0x00008812\n\t.word 0x3C02801F\n\t.word 0x8C438498\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AF9DC:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF9F4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AFA0C:\n\t.word 0x00009812\n\t.word 0x3C02801F\n\t.word 0x8C438498\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AFA24:\n\t.word 0x10400011\n\t.word 0x3C02801F\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AFA3C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AFA54:\n\t.word 0x00009012\n\t.word 0x3C02801F\n\t.word 0x8C438498\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801F\n\t.L801AFA6C:\n\t.word 0x8C428498\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24633ECC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C62849C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62849C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

extern s32 D_801E849C;
extern u8 *D_801E8498;
void func_801AFAD0(void) {
    s32 t = *(u16 *)((u8 *)D_801E849C + 2) << 16;
    s32 off = (((u32)t >> 15) & 0x1E) + 4;
    *(s8 *)(D_801E8498 + 0x18) = (s8)(t >> 24);
    *(u32 *)(D_801E8498 + 0xA0) = (u32)((u8 *)D_801E849C + 4);
    D_801E849C = (s32)((u8 *)D_801E849C + off);
}


__asm__(".globl func_801AFB18\nfunc_801AFB18:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801F\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x3C03801F\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C63848C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C838480\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AFBA8:\n\t.word 0x10400003\n\t.word 0x3C02801F\n\t.word 0x00809021\n\t.L801AFBB4:\n\t.word 0x3C02801F\n\t.L801AFBB8:\n\t.word 0x8C42849C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AFBE4:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AFBF4:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x24633ECC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068F4D\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C62849C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62849C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern u8 *D_801E8480__adb10 __asm__("D_801E8480");
extern u8 *D_801E849C__adb10 __asm__("D_801E849C");
extern u8 *D_801E8498__adb10 __asm__("D_801E8498");
extern u8 D_801B4254__adb10[] __asm__("D_801B4254");
extern u8 D_801B424C__adb10[] __asm__("D_801B424C");
extern void (*D_801B3ECC__adb10[])(void) __asm__("D_801B3ECC");
extern u8 *func_801A11DC__adb10(s16) __asm__("func_801A11DC");
extern s32 func_801A1674__adb10(s32) __asm__("func_801A1674");
extern void func_801A3D34__adb10(void) __asm__("func_801A3D34");
void func_801AFC68__impl(void) __asm__("func_801AFC68");
void func_801AFC68__impl(void) {
    typedef struct { u8 pad00[0x4A]; s16 f4A; } func_801ADB10_Dc;
    typedef struct { u8 pad00[2]; s16 f2; } func_801ADB10_F8;
    typedef struct { u8 pad00[0x18]; u8 f18; u8 pad19[0x37]; u8 f50[1]; } func_801ADB10_Ent;
    typedef struct { u8 pad00[0x8C]; u8 f8C[1]; } func_801ADB10_A;
    extern u8 D_801B424C__adb10[];
    extern u8 D_801B4254__adb10[];
    extern s32 func_801A1674__adb10(s32);
    s32 mask;
    s16 value;
    s32 result;
    u8 *src;
    u8 *base;
    s32 *dst;
    s32 i;
    s32 idx;

    mask = ((func_801ADB10_Dc *)D_801E8480__adb10)->f4A;
    src = ((func_801ADB10_A *)func_801A11DC__adb10(((func_801ADB10_F8 *)D_801E849C__adb10)->f2))->f8C;
    base = ((func_801ADB10_Ent *)D_801E8498__adb10)->f50;
    for (i = 0; i < 6; i++) {
        if (mask & 0x8000) {
            idx = D_801B4254__adb10[i];
            value = *(s16 *)(src + idx);
            result = func_801A1674__adb10(value);
            idx = D_801B424C__adb10[i];
            dst = (s32 *)(base + idx);
            *dst += result << 16;
        }
        mask <<= 1;
    }
    D_801B3ECC__adb10[((func_801ADB10_Ent *)D_801E8498__adb10)->f18]();
    func_801A3D34__adb10();
    D_801E849C__adb10 += 4;
}

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801A1674(s32);
void func_801AFD8C(void) {
    s32 s2, a, t;

    s2 = func_801A1674(0x1000);
    a = func_801A1674(*(s16 *)(D_801E849C + 4));
    t = a + *(s16 *)(D_801E849C + 2);
    ((s32 *)D_801E8498)[0x19] += (rcos(s2) * t) << 4;
    a = func_801A1674(*(s16 *)(D_801E849C + 8));
    t = a + *(s16 *)(D_801E849C + 6);
    ((s32 *)D_801E8498)[0x17] += (rsin(s2) * t) << 4;
    D_801E849C += 0xA;
}

void func_801AFE6C(void) {
    u8 *src = D_801E8498 + 0x50;
    u8 *dst = D_801E8498 + 0x68;
    s32 off = 0;
    s32 mask = *(u16 *)(D_801E8480 + 0x4A) << 16;
    s16 mul = *(s16 *)((u8 *)D_801E849C + 2);
    s16 div = *(s16 *)((u8 *)D_801E849C + 4);
    s16 val;

    do {
        if (mask < 0) {
            val = *(s16 *)((u8 *)src + off + 2);
            *(s32 *)(dst + off) = ((val * mul - (val << 8)) << 8) / div;
        }
        off += 4;
        mask <<= 1;
    } while (off < 0x18);
    D_801E849C += 6;
}

void func_801AFF20(void) {
}

__asm__(".globl func_801AFF28\nfunc_801AFF28:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801F\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8C428480\n\t.word 0x8E23849C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806BFE6\n\t.word 0xAE22849C\n\t.L801AFF7C:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E23849C\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE23849C\n\t.L801AFF98:\n\t.word 0x00004021\n\t.word 0x3C02801F\n\t.word 0x3C0A801F\n\t.word 0x8C438498\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AFFBC:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D43849C\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B0008:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B0020:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD43849C\n\t.word 0x0806C025\n\t.word 0x000421C3\n\t.L801B0034:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801B0070:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801B0088:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801B0094:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801B009C:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06C038\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_801B00E0(void) {
    extern u8 *D_801E8498__9ecf4 __asm__("D_801E8498");
    u8 *p = D_801E8498__9ecf4;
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

void func_801B015C(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801E849C + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801E8498 + 4);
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
    p742C = D_801E8498;
    p7410 = D_801E847C;
    val = *(s16 *)(D_801E849C + 4) + D_801E849C;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_801B0688__b4w3(p7410, p742C, var_a2);
skip:
    D_801E849C += 6;
}

void func_801B0204(void) {
    extern u8 *ptr_0204 __asm__("D_801E849C");
    extern u8 *D_801E8498__0204 __asm__("D_801E8498");
    extern u8 *D_801E847C__0204 __asm__("D_801E847C");
    extern void func_801B0688__0204(u8 *, u8 *, s32) __asm__("func_801B0688");
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(ptr_0204 + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801E8498__0204 + 4;
        do {
            if (*(s32 *)p == 0) goto common;
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(ptr_0204 + 4) + (u32)ptr_0204) & 0x7FFFFFFF;
    p28 = D_801E8498__0204;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801E847C__0204 + 0xF0) = a2;
    func_801B0688__0204(D_801E847C__0204, p28, a2);
tail:
    ptr_0204 += 6;
}

void func_801B02B8(void) {
    extern u8 *D_801E8480;
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    s32 n = *(u16 *)(D_801E8480 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801E8498 + 0x8) = 0; *(u32 *)(D_801E8498 + 0x4) = 0; }
    else { *(u32 *)(D_801E8498 + n * 4) = 0; }
    D_801E849C += 2;
}

void func_801B0314(void) {
    extern s32 D_801E849C;
    s32 v;

    v = *(s16 *)(D_801E849C + 2);
    D_801E849C += 2;
    *(s16 *)(D_801E8498 + 0x12) = v;
}

__asm__(".globl func_801B0338\nfunc_801B0338:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801F\n\t.word 0x8C42848C\n\t.word 0x3C03801F\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x246384A8\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801F\n\t.word 0x00002821\n\t.L801B0378:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801F\n\t.word 0x0806C0DE\n\t.word 0x24A50001\n\t.L801B0394:\n\t.word 0x8C428484\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801B03A0:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806C0E8\n\t.word 0x24E70001\n\t.L801B03C0:\n\t.word 0xA0470000\n\t.word 0x3C02801F\n\t.word 0x8C43849C\n\t.word 0x3C02801F\n\t.word 0x84660002\n\t.word 0x8C44848C\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801F\n\t.word 0x8C838498\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C838498\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C828498\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801B0484:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801F\n\t.word 0x8E058498\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801F\n\t.word 0x94A30014\n\t.word 0x8C44848C\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE128498\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x24633ECC\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068F4D\n\t.word 0x00000000\n\t.word 0xAE118498\n\t.word 0x3C02801F\n\t.L801B0510:\n\t.word 0x3C04801F\n\t.word 0x8C43847C\n\t.word 0x8C82849C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC82849C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801B0548(void) {
    extern void func_801B0338(void);
    extern u8 * D_801E847C;
    extern s32 D_801E849C;
    u8 *dst;
    u16 v;

    func_801B0338();
    dst = *(u8 **)((u8 *)D_801E847C + 0xFC);
    v = *(u16 *)((u8 *)D_801E849C);
    D_801E849C += 2;
    *(u16 *)(dst + 0x12) = v;
}

extern void func_801B0338__b0588(void) __asm__("func_801B0338");
extern u8 *D_801E848C__b0588 __asm__("D_801E848C");
extern u8 *D_801E847C__b0588 __asm__("D_801E847C");
extern s32 D_801E849C__b0588 __asm__("D_801E849C");

void func_801B0588(void) {
    s32 i;
    s32 n = *(s8 *)(D_801E848C__b0588 + 0x41);

    i = 0;
    if (n > 0) {
        do {
            n--;
            func_801B0338__b0588();
            *(u8 *)(*(u8 **)(D_801E847C__b0588 + 0xFC) + 0x1B) =
                *(u8 *)(D_801E848C__b0588 + i + 0x48);
            i++;
            D_801E849C__b0588 -= 4;
        } while (n > 0);
    }
    D_801E849C__b0588 += 4;
}

extern void func_801B0338(void);
extern u8 *D_801E847C;
void func_801B0638(void) {
    func_801B0338();
    { u8 *p = D_801E847C; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801B0680(void) {
}

extern u8 *D_801E847C;
extern u8 *D_801E8498;
void func_801B0688(void) {
    u32 n = *(u32 *)(D_801E847C + 0xF0);
    u8 *p = D_801E8498;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801E8498__801B06B4 __asm__("D_801E8498");
extern s32 D_801E849C__801B06B4 __asm__("D_801E849C");
extern void (*D_801B3ECC__801B06B4[])(void) __asm__("D_801B3ECC");

void func_801B06B4(void) {
    *(u8 *)(D_801E8498__801B06B4 + 0x18) = *(u8 *)(D_801E849C__801B06B4 + 2);
    *(u16 *)(D_801E8498__801B06B4 + 0xB0) = *(u16 *)((u8 *)D_801E849C__801B06B4 + 4);
    D_801B3ECC__801B06B4[*(u8 *)(D_801E8498__801B06B4 + 0x18)]();
    D_801E849C__801B06B4 += 6;
}

extern u8 *D_801E849C__b0734 __asm__("D_801E849C");
extern u8 *func_801A11DC__b0734(s16) __asm__("func_801A11DC");

void func_801B0734(void) {
    s32 temp_s0;
    s32 temp_a0;
    u8 *temp_s1;

    temp_s0 = *(s16 *)(D_801E849C__b0734 + 2);
    *(u8 *)(D_801E8498 + 0x18) = temp_s0;
    temp_a0 = *(s16 *)(D_801E849C__b0734 + 4);
    *(s16 *)(D_801E8498 + 0xB0) = temp_a0;
    temp_s1 = func_801A11DC__b0734(temp_a0);
    if (temp_s0 == 3) {
        s32 angle;
        u8 *q;
        u8 *pd;

        angle = func_801A2194(*(s16 *)(temp_s1 + 0x94), *(s16 *)(temp_s1 + 0x98),
                              *(s16 *)(D_801E8498 + 0x94), *(s16 *)(D_801E8498 + 0x98));
        q = D_801E8498;
        pd = D_801E847C;
        *(u32 *)(q + 0x64) = angle << 16;
        *(u32 *)(q + 0x5C) = *(u32 *)(pd + 0xFC) << 16;
        temp_s0 = *(s16 *)(q + 0x96) - *(s16 *)(temp_s1 + 0x96);
        *(u32 *)(q + 0x60) = temp_s0 << 16;
    }
    D_801B3ECC[*(u8 *)(D_801E8498 + 0x18)]();
    D_801E849C__b0734 += 6;
}

void func_801B083C(void) {
}

func_801B0844(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801E849C;
    extern u8 *D_801E8498;
    func_801A17B8(*(s16 *)(D_801E849C + 2));
    *(u8 *)((u8 *)D_801E8498 + 0x1E) = 1;
    D_801E849C += 4;
}
; /* 0x54 */

extern u8 *D_801E8498;
void func_801B0898(void) {
    func_801B0844();
    D_801E8498[0x1C] = 0x16;
}

extern u8 *D_801E8498;
extern s32 D_801E849C;
void func_801B08C4(void) {
    func_801B0844();
    D_801E8498[0x1E] = 0x2;
    { s32 p2=D_801E849C; u8 *p1=D_801E8498; s32 t=*(s16*)p2; D_801E849C=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801E8480;
extern u8 * D_801E8498;
void func_801B090C(void) {
    u32 v;
    func_801B0844();
    v = *(u16 *)(D_801E8480 + 0x4A) >> 12;
    *(u8 *)(D_801E8498 + 0x1E) = v;
}

extern u8 *D_801E8498;
void func_801B0944(void) {
    func_801B0844();
    D_801E8498[0x1E] = 0x9;
}

extern u8 *D_801E8498;
void func_801B0970(void) {
    func_801B0844();
    D_801E8498[0x1C] = 0x5;
}

extern u8 *D_801E8498;
void func_801B099C(void) {
    func_801B0844();
    D_801E8498[0x1C] = 0x6;
}

void func_801B09C8(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801E8480 + 0x4A);
    b = *(u8 *)((u8 *)D_801E8498 + 0xDE);
    *(u8 *)((u8 *)D_801E8498 + 0xDE) = b & ~(v >> 9);
    D_801E849C += 2;
}

void func_801B0A08(void) {
    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801E8480 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801E8498 + 0xDE) = v;
    else *(s8 *)(D_801E8498 + 0xDE) = *(u8 *)(D_801E8498 + 0xDE) | v;
    D_801E849C += 2;
}

void func_801B0A68(void) {
    extern u8 *D_801E8480;
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    s32 x = *(u16 *)(D_801E8480 + 0x4A) >> 9;
    D_801E8498[0xde] |= x;
    *(u16 *)(D_801E8498 + 0xc0) = *(u16 *)(D_801E849C + 0x2);
    D_801E849C += 0x4;
}

void func_801B0AAC(void) {
    u16 v = *(u16 *)(D_801E8498 + 0xCA);
    D_801E849C += 2;
    *(u16 *)(D_801E8498 + 0xCA) = v | 0x8000;
}

void func_801B0AD4(void) {
    u16 v = *(u16 *)(D_801E8498 + 0xCA);
    D_801E849C += 2;
    *(u16 *)(D_801E8498 + 0xCA) = v & 0x7FFF;
}

extern u8 *D_801E8480;
extern s32 D_801E849C;
extern void func_801A10EC(s32 arg0);
void func_801B0AFC(void) {
    func_801A10EC(D_801E8480[0x42]);
    D_801E849C += 0x2;
}


extern u8 *D_801E8480;
extern s32 D_801E849C;
extern void func_801A10EC(s32 arg0);
void func_801B0B38(void) {
    func_801A10EC(D_801E8480[0x42]);
    D_801E849C += 0x2;
}


void func_801B0B74(void) {
    extern u8 * D_801E8480;
    extern s32 D_801E849C;

    func_801A114C(*(u8 *)((u8 *)D_801E8480 + 0x42));
    D_801E849C += 2;
}

extern u8 *D_801E849C__b0bb0 __asm__("D_801E849C");
void func_801B0BB0(void) {
    u8 *p = D_801E8498;
    u16 v = *(u16 *)(D_801E849C__b0bb0 + 2);

    D_801E849C__b0bb0 += 4;
    *(u16 *)(p + 0xCA) = v;
}

void func_801B0BD4(void) {
}

void func_801B0BDC(void) {
}

void func_801B0BE4(void) {
}

void func_801B0BEC(void) {
    extern s32 func_800BC060(u16 *, s32, s32, s32);
    extern u8 *D_801E8498__b0bec __asm__("D_801E8498");
    extern u8 *D_801E848C__b0bec __asm__("D_801E848C");
    extern u8 *D_801E8480__b0bec __asm__("D_801E8480");
    extern u8 *D_801E8484__b0bec __asm__("D_801E8484");
    extern s32 D_801E849C__b0bec __asm__("D_801E849C");
    u16 *temp_a0 = *(u16 **)(D_801E8498__b0bec[0x1B] * 4 + D_801E848C__b0bec + 0x60);
    u8 *p = D_801E8480__b0bec;

    if (!(*(u16 *)(p + 0x4A) & 0x8000)) {
        *temp_a0 |= 0x20;
        *(s32 *)(D_801E8484__b0bec + 0x7C) = func_800BC060(temp_a0, *(s32 *)(p + 0x4C), 4, *(s32 *)(D_801E8484__b0bec + 0x7C));
    } else {
        *temp_a0 &= 0xFFDF;
    }
    D_801E849C__b0bec += 2;
}

extern u8 *D_801E8498__fb0c98 __asm__("D_801E8498");
extern s32 D_801E849C__fb0c98 __asm__("D_801E849C");
extern s32 func_801A11DC(s16);

void func_801B0C98(void) {
    u8 *mid;
    u8 *b;
    s32 v0;
    s32 a1;
    s32 a0;
    s32 v1;

    mid = (u8 *)func_801A11DC(*(s16 *)(D_801E849C__fb0c98 + 2));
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
    b = D_801E8498__fb0c98;
    D_801E849C__fb0c98 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

void func_801B0D78(void) {
    extern u8 *D_801E8480;
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801E8480 + 0x4A) & 0x8000) {
        v1 = D_801E849C;
        a2 = *(s16 *)(v1 + 2);
        D_801E849C = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801E849C;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801E849C = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801E8498 + 0xCC) & 0xFF000000;
    *(s32 *)(D_801E8498 + 0xCC) = a2 | a1;
}

extern u8 *D_801E8498__fb0e04 __asm__("D_801E8498");
extern s32 D_801E849C__fb0e04 __asm__("D_801E849C");
extern s32 func_801A11DC(s16);

void func_801B0E04(void) {
    u8 *mid;
    u8 *b;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;

    mid = (u8 *)func_801A11DC(*(s16 *)(D_801E849C__fb0e04 + 2));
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
    b = D_801E8498__fb0e04;
    D_801E849C__fb0e04 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a3 | v1;
}

extern u8 *D_801E8498__fb0f28 __asm__("D_801E8498");
extern s32 D_801E849C__fb0f28 __asm__("D_801E849C");
extern s32 func_801A11DC(s16);

void func_801B0F28(void) {
    s32 a1;
    s32 a0;
    s32 v1;
    u8 *b;

    a1 = *(s16 *)(D_801E8498__fb0f28 + 0x8C);
    if (a1 >= 0x100) { a1 = 0xFF; } else if (a1 < 0) { a1 = 0; }
    a0 = *(s16 *)(D_801E8498__fb0f28 + 0x8E);
    if (a0 >= 0x100) { a0 = 0xFF; } else if (a0 < 0) { a0 = 0; }
    v1 = *(s16 *)(D_801E8498__fb0f28 + 0x90);
    if (v1 >= 0x100) { v1 = 0xFF; } else if (v1 < 0) { v1 = 0; }
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    b = D_801E8498__fb0f28;
    D_801E849C__fb0f28 += 2;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

extern u8 *D_801E8480;
extern u8 *D_801E8498;
extern s32 D_801E849C;
extern u8 *D_801E8480__801B1004 __asm__("D_801E8480");
extern u8 *D_801E8498__801B1004 __asm__("D_801E8498");
extern s32 D_801E849C__801B1004 __asm__("D_801E849C");
void func_801B1004(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801E8480)\n\tlw $2,%%lo(D_801E8480)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801E8498)\n"
                     "\tlw $4,%%lo(D_801E8498)($2)\n"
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
                     "\tlw $3,%%lo(D_801E8498)($2)\n"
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
    D_801E849C__801B1004 += 2;
}

void func_801B1098(void) {
    extern s32 D_801E849C;
    extern u8 *D_801E848C;
    extern u8 *D_801E8498;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801E849C + 2);
    D_801E849C += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801E848C;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801E8498 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801B10E0\nfunc_801B10E0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801F\n\t.word 0x8E22849C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x244293E8\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C65847C\n\t.word 0x8E26849C\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801F\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C638480\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801F\n\t.word 0x0806C482\n\t.word 0x3C03801F\n\t.L801B1190:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E22849C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806C490\n\t.word 0xAE22849C\n\t.L801B11D0:\n\t.word 0x3C02801F\n\t.word 0x84C30006\n\t.word 0x8C428498\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E22849C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806C490\n\t.word 0xAE22849C\n\t.L801B1208:\n\t.word 0x8C44847C\n\t.word 0x8C638498\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x8C62849C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62849C\n\t.L801B1240:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801B1258(void) {
}

void func_801B1260(void) {
}

extern u8 *D_801E8480__b11 __asm__("D_801E8480");
extern u8 *D_801E8498__b11 __asm__("D_801E8498");
extern u8 *D_801E847C__b11 __asm__("D_801E847C");
extern u8 *D_801E848C__b11 __asm__("D_801E848C");
extern s32 D_801E849C__b11 __asm__("D_801E849C");
extern u32 D_800E3D10;
extern void func_801A20C4__b11(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");

void func_801B1268(void) {
    u32 color = D_800E3D10;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801E8480__b11 + 0x4A) >> 9) != 0) {
        p = D_801E8498__b11 + 0x8C;
    } else {
        p = D_801E8498__b11 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801E847C__b11 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801E847C__b11 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801E847C__b11 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801A20C4__b11(D_801E847C__b11, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801E848C__b11 + *(u8 *)(D_801E8498__b11 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801E847C__b11 + 0xFC);
    D_801E849C__b11 += 2;
}

void func_801B1350(void) {
    extern u8 *D_801E847C;
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    extern u8 D_800EF738[];
    extern void func_801A20C4(void *);
    s16 t;
    s32 v, i, a1;
    u8 *p;

    *(s32 *)(D_801E847C + 0xF0) = *(s16 *)(D_801E8498 + 0x94);
    *(s32 *)(D_801E847C + 0xF4) = *(s16 *)(D_801E8498 + 0x96);
    *(s32 *)(D_801E847C + 0xF8) = *(s16 *)(D_801E8498 + 0x98);
    func_801A20C4(D_801E847C);
    t = *(s16 *)(D_801E8498 + 0x8C);
    v = t * 16;
    a1 = *(s32 *)(D_801E847C + 0xFC);
    if (v < 0) {
        v = 0;
        goto block_4;
    }
    i = 4;
    if (v > 0x1000) {
        v = 0x1000;
block_4:
        i = 4;
    }
    p = D_800EF738;
    p += 0x28;
    do {
        *(s16 *)(p - 0x26) = v;
        *(s32 *)p = a1;
        p += 0x2C;
    } while (--i > 0);
    D_801E849C += 2;
}

void func_801B1418(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801E849C)\n"
                     "\tlw $5,%%lo(D_801E849C)($16)\n"
                     "\tlui $3,%%hi(D_801E8498)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801E8498)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801F\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,-27672\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_801A1188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801E849C)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801E849C)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_801B14A4(void) {
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801ABA64_Cursor;
extern u8 *D_801CCF7C__aba64__tba64 __asm__("D_801E849C");
extern u32 D_801CDEC8__aba64__tba64[] __asm__("D_801E93E8");

void func_801B14AC__impl(s32 arg0, u32 *arg1, u32 *arg2) __asm__("func_801B14AC");
void func_801B14AC__impl(s32 arg0, u32 *arg1, u32 *arg2) {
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


__asm__(".globl func_801B1518\nfunc_801B1518:\n\t.word 0x3C02801F\n\t.word 0x90429364\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801F\n\t.word 0x3C02801F\n\t.word 0x8E03849C\n\t.word 0x8C428484\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E02849C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806C594\n\t.word 0xAE02849C\n\t.L801B1588:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801F\n\t.word 0x8E05849C\n\t.word 0x8C428484\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801E\n\t.word 0x24637F18\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E02849C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806C594\n\t.word 0xAE02849C\n\t.L801B15EC:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801F\n\t.word 0x3C02801F\n\t.word 0x8C428484\n\t.word 0x8E04849C\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E02849C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806C594\n\t.word 0xAE02849C\n\t.L801B1624:\n\t.word 0x0C06C640\n\t.word 0x00000000\n\t.word 0x0806C594\n\t.word 0x00000000\n\t.L801B1634:\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x8C638480\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B1650:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801B198C();                                  /* extern */

void func_801B1664(void) {
    func_801B198C();
}

__asm__(".globl func_801B1684\nfunc_801B1684:\n\t.word 0x3C02801F\n\t.word 0x90429364\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06C640\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801F\n\t.word 0x3C03801F\n\t.word 0x8C62849C\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06C663\n\t.word 0xAC62849C\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801B16C8:\n\t.word 0x3C03801F\n\t.L801B16CC:\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x8C638480\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B16E4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801E849C;

void func_801B16F4(void) {
    D_801E849C += 8;
}

extern s32 D_801E849C;

void func_801B170C(void) {
    D_801E849C += 6;
}

extern s32 D_801E849C;

void func_801B1724(void) {
    D_801E849C += 0xA;
}

void func_801B173C(void) {
}

extern void func_801A1B14(s16);
extern s32 func_801A1B8C__b3w7(s16, void *) __asm__("func_801A1B8C");
extern u8 *D_801E847C__b3w7 __asm__("D_801E847C");
extern u8 *D_801E8498__b3w7 __asm__("D_801E8498");
extern u8 *D_801E849C__b3w7 __asm__("D_801E849C");

void func_801B1744(void) {
    s16 angle = *(s16 *)(D_801E849C__b3w7 + 2);

    if (angle != -1) {
        func_801A1B14(angle);
        *(u16 *)(D_801E8498__b3w7 + 0x92) = *(u16 *)(D_801E847C__b3w7 + 0xFC);
        *(u16 *)(D_801E8498__b3w7 + 0x9E) = *(u16 *)(D_801E847C__b3w7 + 0xF8);
        *(u16 *)(D_801E8498__b3w7 + 0x9A) = func_801A1B8C__b3w7(angle, D_801E8498__b3w7);
    } else {
        *(u16 *)(D_801E8498__b3w7 + 0x92) = 0;
        *(u16 *)(D_801E8498__b3w7 + 0x9A) = 0;
        *(u16 *)(D_801E8498__b3w7 + 0x9E) = 0;
    }
    D_801E849C__b3w7 += 4;
}

extern u8 *D_801E8498;
extern s32 D_801E849C;
void func_801B17EC(void) {
    u16 temp_v1;
    *(u16 *)((u8 *)D_801E8498 + 0x92) = (u16)(*(u16 *)((u8 *)D_801E849C + 0x2));
    temp_v1 = *(u16 *)((u8 *)D_801E849C + 0x4);
    D_801E849C += 6;
    *(u16 *)((u8 *)D_801E8498 + 0x9A) = temp_v1;
}

void func_801B181C(void) {
}

__asm__(".globl func_801B1824\nfunc_801B1824:\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000C\n\t.word 0x3C05801F\n\t.word 0x3C02801A\n\t.word 0x8CA3849C\n\t.word 0x24470000\n\t.word 0x84660002\n\t.word 0x84640004\n\t.word 0x24620006\n\t.word 0xACA2849C\n\t.word 0x00668821\n\t.word 0x00043100\n\t.word 0x0806C631\n\t.word 0x00C73821\n\t.L801B187C:\n\t.word 0x3C10801F\n\t.word 0x8E02849C\n\t.word 0x00000000\n\t.word 0x84460006\n\t.word 0x84430008\n\t.word 0x00000000\n\t.word 0x00C30018\n\t.word 0x24510002\n\t.word 0x00004012\n\t.word 0x0C068581\n\t.word 0x00082040\n\t.word 0x3C03801F\n\t.word 0x8C648498\n\t.word 0x8E03849C\n\t.word 0x00403821\n\t.word 0x2463000A\n\t.word 0xAC8700C4\n\t.word 0xAE03849C\n\t.L801B18C4:\n\t.word 0x02202021\n\t.word 0x0C068A25\n\t.word 0x00E02821\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

void func_801B18E8(void) {
}

void func_801B18F0(void) {
}

void func_801B18F8(void) {
}

s32 func_801B1900(void) {
    extern s32 func_801A18F0(s32, s32);
    extern void func_801A19E4(s32);
    extern u8 *D_801E847C;
    extern u8 *D_801E8480;
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    s32 temp_v0;

    func_801A19E4(*(s16 *)(D_801E849C + 2));
    temp_v0 = func_801A18F0(*(s32 *)(D_801E847C + 0xF0),
                            *(s32 *)(D_801E847C + 0xFC));
    if (temp_v0 == 0) {
        D_801E849C = (u8 *)D_801E849C + 4;
    } else {
        *(u16 *)(D_801E8480 + 0x3E) = *(u16 *)(D_801E8498 + 0xC8);
    }
    return temp_v0;
}

s32 func_801B198C(s32 arg0) {
    extern s32 func_801A18F0(s32, s32);
    extern void func_801A1AA8(s32);
    extern u8 *D_801E847C;
    extern u8 *D_801E8480;
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    extern u8 D_801E9364__b198c __asm__("D_801E9364");

    if (D_801E9364__b198c != 0) {
        *(s16 *)(D_801E8480 + 0x3E) = *(u16 *)(D_801E8498 + 0xC8);
    } else {
        func_801A1AA8(*(s16 *)(D_801E849C + 2));
        arg0 = func_801A18F0(*(s32 *)(D_801E847C + 0xF0), *(s32 *)(D_801E847C + 0xFC));
        if (arg0 == 0) {
            D_801E849C += 4;
        } else {
            *(s16 *)(D_801E8480 + 0x3E) = *(u16 *)(D_801E8498 + 0xC8);
        }
    }
    return arg0;
}

void func_801B1A2C(void) {
    extern u8 *func_801A1324__b1a2c(void) __asm__("func_801A1324");
    extern u8 *D_801E8498__b1a2c __asm__("D_801E8498");
    extern s32 D_801E863C[];
    extern s32 D_801E849C__b1a2c __asm__("D_801E849C");
    extern void RotMatrix_b1a2c(s32, void *) __asm__("RotMatrix");
    extern void MulMatrix2_b1a2c(void *, void *, void *) __asm__("MulMatrix2");
    u8 *v0 = func_801A1324__b1a2c();
    s32 *a2;

    RotMatrix_b1a2c((s32)(D_801E8498__b1a2c + 0x94), v0);
    *(s32 *)(v0 + 0x14) = D_801E863C[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801E863C[1];
    a2[2] = D_801E863C[2];
    MulMatrix2_b1a2c((u8 *)D_801E863C - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    D_801E849C__b1a2c += 4;
}

void func_801B1AB0(void) {
    extern u8 *alloc_01B1AB0(void) __asm__("func_801A1324");
    extern void SetRotMatrix_01B1AB0(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix_01B1AB0(void *) __asm__("SetTransMatrix");
    extern void RotTrans_01B1AB0(void *, void *, void *) __asm__("RotTrans");
    extern u8 *D_801E8498;
    extern u8 *D_801E847C;
    extern u8 *D_801E8484_01B1AB0 __asm__("D_801E8484");
    extern s32 D_801E849C;
    extern u8 D_801E8628[];
    u8 *s0 = alloc_01B1AB0();

    SetRotMatrix_01B1AB0(D_801E8628);
    SetTransMatrix_01B1AB0(D_801E8628);
    RotTrans_01B1AB0(D_801E8498 + 0x94, s0 + 0x14, D_801E847C + 0xF0);
    *(s32 *)(s0 + 0x00) = *(s32 *)(D_801E8628 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(D_801E8628 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(D_801E8628 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(D_801E8628 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(D_801E8628 + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)(D_801E8484_01B1AB0 + 0x02);
    D_801E849C += 4;
}

void func_801B1B84(void) {
    extern u8 *func_801A1324__b8e211(void) __asm__("func_801A1324");
    extern void *func_801A1440__b8e211(void *, s32) __asm__("func_801A1440");
    extern u8 *D_801E8480__b8e211 __asm__("D_801E8480");
    extern u8 *D_801E8484__b8e211 __asm__("D_801E8484");
    extern u8 *D_801E8498__b8e211 __asm__("D_801E8498");
    extern s32 D_801E849C__b8e211 __asm__("D_801E849C");
    extern u8 D_801E8628__b8e211[] __asm__("D_801E8628");
    extern void *MulMatrix0__b8e211(void *, void *, void *) __asm__("MulMatrix0");
    u8 *s0 = func_801A1324__b8e211();
    s32 mode = *(u16 *)(D_801E8480__b8e211 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__b8e211(D_801E8498__b8e211 + 0x8C, mode);

    MulMatrix0__b8e211(D_801E8628__b8e211, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801E8498__b8e211 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801E8498__b8e211 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801E8498__b8e211 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801E8484__b8e211 + 0x2);
    D_801E849C__b8e211 += 4;
}

void func_801B1C3C(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801E847C;
    extern u8 *D_801E8480;
    extern u8 *D_801E8498;
    extern u8 D_801E8628[];
    extern s32 D_801E849C;
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801E8628);
    SetTransMatrix(D_801E8628);
    RotTrans(D_801E8498 + 0x94, s1 + 0x14, D_801E847C + 0xF0);
    MulMatrix0(D_801E8628,
               func_801A1440((s32)(D_801E8498 + 0x8C), *(u16 *)(D_801E8480 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801E849C += 4;
}

void func_801B1CF0(void) {
    extern void RotMatrix(void *, void *);
    extern void MulMatrix(void *, void *);
    extern void *func_801A1324(void);
    extern void *func_801A13B4_local(s16) __asm__("func_801A13B4");
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    extern u8 D_801E8628[];
    u8 *s1;
    u8 *s3;
    u8 *m;
    u8 *temp_a0;

    s1 = func_801A1324();
    s3 = func_801A13B4_local(*(s16 *)((u8 *)D_801E849C + 4));
    m = D_801E8628;
    RotMatrix((s16 *)((u8 *)D_801E8498 + 0x8C), s1);
    MulMatrix(s1, m);
    MulMatrix(s1, s3);
    *(s32 *)(s1 + 0x14) = *(s16 *)((u8 *)D_801E8498 + 0x94);
    temp_a0 = s1 + 0x14;
    *(s32 *)(temp_a0 + 4) = *(s16 *)((u8 *)D_801E8498 + 0x96);
    *(s32 *)(temp_a0 + 8) = *(s16 *)((u8 *)D_801E8498 + 0x98);
    *(u16 *)(s1 + 0x12) = 0;
    D_801E849C += 6;
}

void func_801B1DC4(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, u32);
    extern u8 *D_801E8480;
    extern u8 *D_801E8498;
    extern s16 *D_801E8484;
    extern s32 D_801E849C;
    u8 *s0;
    u8 *src;
    u16 rot;

    s0 = func_801A1324();
    rot = *(u16 *)(D_801E8480 + 0x4A) >> 0xC;
    src = func_801A1440(D_801E8498 + 0x8C, rot);
    *(u32 *)(s0 + 0x00) = *(u32 *)(src + 0x00);
    *(u32 *)(s0 + 0x04) = *(u32 *)(src + 0x04);
    *(u32 *)(s0 + 0x08) = *(u32 *)(src + 0x08);
    *(u32 *)(s0 + 0x0C) = *(u32 *)(src + 0x0C);
    *(u32 *)(s0 + 0x10) = *(u32 *)(src + 0x10);
    *(u32 *)(s0 + 0x14) = *(s16 *)(D_801E8498 + 0x94);
    *(u32 *)(s0 + 0x18) = *(s16 *)(D_801E8498 + 0x96);
    *(u32 *)(s0 + 0x1C) = *(s16 *)(D_801E8498 + 0x98);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801E8484 + 0x02);
    D_801E849C += 4;
}

void func_801B1EA4(void) {
    extern u8 *alloc_b1ea4(void) __asm__("func_801A1324");
    extern void SetRotMatrix_b1ea4(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix_b1ea4(void *) __asm__("SetTransMatrix");
    extern void RotTrans_b1ea4(void *, void *, void *) __asm__("RotTrans");
    extern void RotMatrix_b1ea4(void *, void *) __asm__("RotMatrix");
    extern u8 D_801E8628[];
    extern u8 *D_801E847C;
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    u8 *v0 = alloc_b1ea4();

    SetRotMatrix_b1ea4(D_801E8628);
    SetTransMatrix_b1ea4(D_801E8628);
    RotTrans_b1ea4(D_801E8498 + 0x94, v0 + 0x14, D_801E847C + 0xF0);
    RotMatrix_b1ea4(D_801E8498 + 0x8C, v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801E849C += 4;
}

extern s32 D_801E849C;

void func_801B1F34(void) {
    D_801E849C += 4;
}

void func_801B1F4C(void) {
    extern u8 *func_801A1324__b1f4c(void) __asm__("func_801A1324");
    extern u8 *D_801E8498__b1f4c __asm__("D_801E8498");
    extern s32 D_801E849C__b1f4c __asm__("D_801E849C");
    extern u8 *D_801E8480__b1f4c __asm__("D_801E8480");
    extern u8 *D_801E8484__b1f4c __asm__("D_801E8484");
    extern u8 D_801E8628[];
    s16 id = *(s16 *)((u8 *)D_801E849C__b1f4c + 2);
    s32 newMatrix = func_801A11DC(id);
    u8 *m = func_801A1324__b1f4c();
    s32 saved = (s32)D_801E8498__b1f4c;
    u8 *source;
    u8 *other;

    D_801E8498__b1f4c = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801E8628;
    } else {
        source = func_801A1324__b1f4c();
    }
    D_801E8498__b1f4c = (u8 *)saved;
    saved = *(s16 *)((u8 *)D_801E849C__b1f4c + 4);
    other = m;
    if (saved != 0) {
        other = D_801E8498__b1f4c + saved;
    }
    CompMatrix((Family1Matrix *)source, (Family1Matrix *)other, (Family1Matrix *)m);
    if (*(u16 *)((u8 *)D_801E8480__b1f4c + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)((u8 *)D_801E8484__b1f4c + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801E849C__b1f4c += 6;
}

void func_801B2044(void) {
    extern void func_801A15C0(s32 *, s32 *);
    s32 v, prev;
    s32 *s0, *a0;
    s16 h4, h6;

    v = func_801A11DC(*(s16 *)(D_801E849C + 2));
    prev = (s32)D_801E8498;
    D_801E8498 = (u8 *)v;
    h4 = *(s16 *)(D_801E849C + 4);
    if (h4 == 0) s0 = (s32 *)func_801A1324(); else s0 = (s32 *)(v + h4);
    D_801E8498 = (u8 *)prev;
    h6 = *(s16 *)(D_801E849C + 6);
    if (h6 == 0) a0 = (s32 *)func_801A1324(); else a0 = (s32 *)(prev + h6);
    func_801A15C0(a0, s0);
    D_801E849C += 8;
}

void func_801B2100(void) {
    extern s32 D_801E849C;
    s32 val = *(s16 *)(D_801E849C + 2);

    D_801E849C += 4;
    *(s16 *)(D_801E8498 + 0x9C) = val;
}

extern u8 *D_801E849C__dcc __asm__("D_801E849C");
extern u8 *D_801E8498__dcc __asm__("D_801E8498");
extern u8 *D_801E8480__dcc __asm__("D_801E8480");
extern u8 D_801E8628__dcc[] __asm__("D_801E8628");
extern u8 *func_801A11DC__dcc(s16) __asm__("func_801A11DC");
extern u8 *func_801A1324__dcc(void) __asm__("func_801A1324");
extern void func_801A26E8__dcc(s16 *, s16 *, s32) __asm__("func_801A26E8");
extern void CompMatrix__dcc(void *, void *, void *) __asm__("CompMatrix");
void func_801B2124__impl(void) __asm__("func_801B2124");
void func_801B2124__impl(void) {
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801E849C__dcc + 2);
    if (id == 0) {
        var_s2 = D_801E8498__dcc;
    } else {
        var_s2 = (u8 *)func_801A11DC__dcc(id);
    }
    id = *(s16 *)(D_801E849C__dcc + 4);
    if (id == 0) {
        var_s1 = D_801E8498__dcc;
    } else {
        var_s1 = (u8 *)func_801A11DC__dcc(id);
    }
    var_s0 = (u8 *)func_801A1324__dcc();
    func_801A26E8__dcc((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801E8480__dcc + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix__dcc((void *)D_801E8628__dcc, (void *)var_s0, (void *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801E849C__dcc += 6;
}

extern u8 D_801E9068[];
extern u8 D_801E85E8[];

void func_801B2268(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801E9068;
    s5 = &D_801E8498;
    s4 = &D_801E847C;
    s3 = &D_801E849C;
    s0 = D_801E85E8;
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
    D_801E849C += 4;
}

void func_801B2344(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void func_801B2344_RotTrans(void *, void *, void *) __asm__("RotTrans");
    extern void func_801B2344_MulMatrix0(void *, void *, void *) __asm__("MulMatrix0");
    extern u8 *D_801E8498;
    extern u8 *D_801E847C;
    extern u8 *D_801E8480;
    extern s32 D_801E849C;
    extern u8 D_801E9068[];
    u8 *s1 = func_801A1324();
    u8 *s0 = D_801E9068;

    s0 += *(s16 *)(D_801E849C + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    func_801B2344_RotTrans(D_801E8498 + 0x94, s1 + 0x14, D_801E847C + 0xF0);
    func_801B2344_MulMatrix0(s0,
               func_801A1440((s32)(D_801E8498 + 0x8C), *(u16 *)(D_801E8480 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801E849C += 6;
}

void func_801B2410(void) {
}

void func_801B2418(void) {
}

void func_801B2420(void) {
}

s32 func_801B2428__impl(void) __asm__("func_801B2428");
s32 func_801B2428__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	sw	$s0,16($sp)\n"
        "	lui	$s0,0x801f\n"
        "	lui	$v1,0x801f\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a3,$v1,-31272\n"
        "	lw	$a0,-31588($s0)\n"
        "	lh	$v1,-31272($v1)\n"
        "	lui	$a1,0x801f\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$ra,20($sp)\n"
        "	lh	$a2,2($a3)\n"
        "	lh	$v0,2($a0)\n"
        "	lw	$a1,-31592($a1)\n"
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
        "	jal 0x001A3D34\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$a0,88($a1)\n"
        "	lw	$v0,-31588($s0)\n"
        "	nop\n"
        "	addiu	$v0,$v0,8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,-31588($s0)\n"
        "	lw	$ra,20($sp)\n"
        "	lw	$s0,16($sp)\n"
        "	addiu	$sp,$sp,24\n"
        ".set reorder\n"
        : : : "memory");
}
__asm__(".set\treorder");

#define gte_ldtr_sv_m10b(r0) __asm__ volatile( \
    "lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
    "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
    : : "r"(r0) : "at", "$2", "$3")

extern u8 *D_801E849C__m10b __asm__("D_801E849C");
extern u8 *D_801E8498__m10b __asm__("D_801E8498");
extern u8 *D_801E847C__m10b __asm__("D_801E847C");
extern void (*D_801B3ECC__m10b[])(void) __asm__("D_801B3ECC");
extern void *func_801A11DC__m10b(s32) __asm__("func_801A11DC");
extern void *func_801A1440__m10b(void *, s16) __asm__("func_801A1440");
extern void SetRotMatrix__m10b(void *) __asm__("SetRotMatrix");
extern void RotTrans__m10b(void *, void *, void *) __asm__("RotTrans");

void func_801B24B0(void) {
    u8 *s1 = D_801E8498__m10b;
    u8 *v0 = func_801A11DC__m10b(*(s16 *)(D_801E849C__m10b + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    KEEP_ALIVE(s1);
    D_801E8498__m10b = v0;
    s0 = func_801A11DC__m10b(a0);
    SetRotMatrix__m10b(func_801A1440__m10b(s0 + 0x8C, *(s16 *)(D_801E849C__m10b + 4)));
    tr = s0 + 0x94;
    gte_ldtr_sv_m10b(tr);
    RotTrans__m10b(D_801E8498__m10b + 0x94, D_801E847C__m10b + 0xF0, D_801E847C__m10b + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(D_801E847C__m10b + 0xF0) << 16;
    t = *(s32 *)(D_801E847C__m10b + 0xF4);
    D_801E8498__m10b = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(D_801E847C__m10b + 0xF8) << 16;
    D_801B3ECC__m10b[*(u8 *)(s1 + 0x18)]();
    D_801E849C__m10b += 6;
}

__asm__(".globl func_801B25CC\nfunc_801B25CC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801F\n\t.word 0x8E428480\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x3C03801F\n\t.word 0x9042001B\n\t.word 0x8C63848C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806C999\n\t.word 0x24510040\n\t.L801B2634:\n\t.word 0x3C10801F\n\t.word 0x8E02849C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801B2664:\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801F\n\t.word 0x8C62849C\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC62849C\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806C9B5\n\t.word 0x0004A900\n\t.L801B26B0:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0x8C438498\n\t.word 0x8C82849C\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC82849C\n\t.L801B26D4:\n\t.word 0x1620002B\n\t.word 0x3C02801F\n\t.word 0x3C03801F\n\t.word 0x8C45847C\n\t.word 0x8C628FE8\n\t.word 0x24708FE8\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801F\n\t.word 0x8C438498\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801B2784:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801F\n\t.word 0x8C638480\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801F\n\t.word 0x16400005\n\t.word 0x3C02801F\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806C9FB\n\t.word 0x00408021\n\t.L801B27E0:\n\t.word 0x8C428498\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801B27EC:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801F\n\t.word 0x8C43847C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806CA45\n\t.word 0xAE02001C\n\t.L801B2828:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801F\n\t.word 0x8C42847C\n\t.word 0x3C04801F\n\t.word 0x8C4300F0\n\t.word 0x24848628\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806CA45\n\t.word 0xA6000012\n\t.L801B287C:\n\t.word 0x8C44847C\n\t.word 0x3C03801F\n\t.word 0x8C8200F0\n\t.word 0x8C638498\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x24633ECC\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806CA45\n\t.word 0x00000000\n\t.L801B28DC:\n\t.word 0x8E428480\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E02849C\n\t.word 0x0806CA44\n\t.word 0x24420008\n\t.L801B2904:\n\t.word 0x8E02849C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801B2910:\n\t.word 0xAE02849C\n\t.L801B2914:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801B293C(void) {
}

void func_801B2944(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801B294C_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801B294C_B;

extern func_801B294C_A *D_801E8498__a15f4_801B294C __asm__("D_801E8498");
extern func_801B294C_B *D_801E849C__a15f4_801B294C __asm__("D_801E849C");
extern s32 func_801A16FC__a15f4_801B294C(s32) __asm__("func_801A16FC");
extern void func_801A1188__a15f4_801B294C(s32) __asm__("func_801A1188");

void func_801B294C(void) {
    func_801B294C_B *b = D_801E849C__a15f4_801B294C;

    D_801E8498__a15f4_801B294C->unkBC = 0;
    D_801E8498__a15f4_801B294C->unkCC = D_801E8498__a15f4_801B294C->unkCC & 0x02FFFFFF;
    D_801E8498__a15f4_801B294C->unkD8 = func_801A16FC__a15f4_801B294C(b->unk2);
    func_801A1188__a15f4_801B294C(1);
    D_801E849C__a15f4_801B294C = (func_801B294C_B *)((u8 *)D_801E849C__a15f4_801B294C + 4);
}

extern void func_801B294C(void);
extern u8 *D_801E8498;
void func_801B29C8(void) {
    func_801B294C();
    D_801E8498[0x1C] = 0x2;
}

extern void func_801B294C(void);
extern u8 *D_801E8498;
extern s32 D_801E849C;
void func_801B29F4(void) {
    func_801B294C();
    D_801E8498[0x1C] = 0x9;
    { s32 p2=D_801E849C; u8 *p1=D_801E8498; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801E849C=p2+0x2; }
}

typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801B2A3C_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_801B2A3C_B;

extern func_801B2A3C_A *D_801E8498__a16e4_801B2A3C __asm__("D_801E8498");
extern func_801B2A3C_B *D_801E849C__a16e4_801B2A3C __asm__("D_801E849C");
extern s32 func_801A16FC__a16e4_801B2A3C(s32) __asm__("func_801A16FC");
extern s32 func_801A1188__a16e4_801B2A3C(s32) __asm__("func_801A1188");

void func_801B2A3C(void) {
    s32 v;

    D_801E8498__a16e4_801B2A3C->unkCC = (D_801E8498__a16e4_801B2A3C->unkCC & 0x02000000) | 0x00808080;
    D_801E8498__a16e4_801B2A3C->unkD8 = func_801A16FC__a16e4_801B2A3C(D_801E849C__a16e4_801B2A3C->unk4);
    v = D_801E849C__a16e4_801B2A3C->unk6;
    D_801E8498__a16e4_801B2A3C->unkBC = 0;
    D_801E8498__a16e4_801B2A3C->unkB8 = v << 4;
    func_801A1188__a16e4_801B2A3C(D_801E849C__a16e4_801B2A3C->unk2);
    D_801E849C__a16e4_801B2A3C = (func_801B2A3C_B *)((u8 *)D_801E849C__a16e4_801B2A3C + 8);
}

void func_801B2AD4(void) {
    extern u8 *func_801A16FC(s32);
    extern void func_801A1188(s32);
    extern u8 *D_801E8480;
    extern u8 *D_801E8498;
    extern u8 *func_801A16FC(s32);
    extern void func_801A1188(s32);
    register u8 **pp78 asm("s1") = &D_801E8498;
    register u8 **pp7c asm("s0") = &D_801E849C;
    register u8 *p60 asm("v1");
    u8 *p7c = *pp7c;
    u8 *temp;

    *(s32 *)(*pp78 + 0xBC) = 0;
    temp = *(s32 *)(*pp78 + 0xCC) & 0x2FFFFFF;
    *(s32 *)(*pp78 + 0xCC) = temp;
    temp = func_801A16FC(*(s16 *)(p7c + 2));
    p60 = D_801E8480;
    *(s32 *)(*pp78 + 0xD8) = temp;
    func_801A1188(*(u16 *)(p60 + 0x4A) >> 9);
    *pp7c += 4;
}

typedef struct {
    /* 0x00 */ u8 pad00[0xBC];
    /* 0xBC */ s32 unkBC;
} func_801B2B5C_arg0;

extern func_801B2B5C_arg0 *D_801E8498__b5c __asm__("D_801E8498");
extern s32 D_801E849C;

void func_801B2B5C(void) {
    D_801E8498__b5c->unkBC = D_801E849C + 2;
    D_801E849C += 8;
}

void func_801B2B80(void) {
}

void func_801B2B88(void) {
}

void func_801B2B90(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801E849C");
extern void func_801A1188__td094__t1348(s32) __asm__("func_801A1188");
extern u8 *D_801CCF78__td094 __asm__("D_801E8498");

void func_801B2B98__impl(void) __asm__("func_801B2B98");
void func_801B2B98__impl(void) {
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


extern void func_801B2B98(void);
extern u8 *D_801E8498;
void func_801B2C00(void) {
    func_801B2B98();
    D_801E8498[0x1C] = 0x3;
}

void func_801B2C2C(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801E8498)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801E849C)\n"
                     "\tlui $3,%%hi(D_801E8480)\n"
                     "\tlw $2,%%lo(D_801E849C)($16)\n"
                     "\tlw $4,%%lo(D_801E8498)($17)\n"
                     "\tlw $3,%%lo(D_801E8480)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_801A114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801E8498)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801E849C)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801E849C)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x1C];
    /* 0x1C */ u8 unk1C;
    /* 0x1D */ u8 pad1D[0xB8 - 0x1D];
    /* 0xB8 */ s32 unkB8;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s32 unkC0;
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ u8 padC8[0xCC - 0xC8];
    /* 0xCC */ u32 unkCC;
} func_801B2CA4_arg0;

extern func_801B2CA4_arg0 *D_801E8498_pB __asm__("D_801E8498");
extern u8 *D_801E8480;
extern s32 D_801E849C;
extern s32 func_801A11DC(s16);
extern void func_801A114C(s32);
extern s32 func_801A1674(s32);

void func_801B2CA4(void) {
    s16 arg;
    void *entity;
    s16 v;

    arg = *(s16 *)((u8 *)D_801E849C + 2);
    D_801E8498_pB->unkB8 = arg;
    entity = (void *)func_801A11DC(arg);
    func_801A114C(D_801E8480[0x42]);
    {
        func_801B2CA4_arg0 *p = D_801E8498_pB;
        p->unk1C = 4;
        p->unkCC = (p->unkCC & 0x02000000) | 0x20000000;
    }
    v = *(s16 *)((u8 *)entity + 0x8E);
    D_801E8498_pB->unkBC = func_801A1674(v);
    D_801E8498_pB->unkC0 = func_801A1674(v);
    D_801E8498_pB->unkC4 = func_801A1674(v);
    D_801E849C += 4;
}

void func_801B2D6C(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801B2D6C_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    extern s32 D_801E849C;
    extern u8 *D_801E8498__p __asm__("D_801E8498");
    extern u8 *D_801E8480__p __asm__("D_801E8480");
    extern void func_801A114C(s32);
    u8 *dst = D_801E8498__p;
    u8 *src = (u8 *)D_801E849C;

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
    ((func_801B2D6C_C0 *) dst)->unkC0 = v0 | t1;
    D_801E8498__p[0x18] = 0;
    func_801A114C(*((u8 *) (D_801E8480__p + 0x42)));
    D_801E849C = D_801E849C + 0x10;
}

void func_801B2E38(void) {
}

void func_801B2E40(void) {
    s32 var_v1;

    var_v1 = *(s16 *)((u8 *)D_801E849C + 0x2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)((u8 *)D_801E8498 + 0xE1) = (u8)var_v1;
    D_801E849C += 4;
}

void func_801B2E80(void) {
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    extern void SetFarColor(s32, s32, s32);
    extern void SetFogNear(s16, s16);
    u8 **pg = &D_801E8498;
    u8 *e = *pg;

    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801E849C += 2;
}

void func_801B2EE8(void) {
    extern u8 *D_801E8498;
    extern s32 D_801E849C;
    extern void SetFarColor(s32, s32, s32);
    extern void SetFogFar(s16, s16);
    u8 **pg = &D_801E8498;
    u8 *e = *pg;

    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801E849C += 2;
}

void func_801B2F50(void) {
    extern s32 D_801E849C;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801E849C;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801E849C = d;
}

__asm__(".globl func_801B2F68\nfunc_801B2F68:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801F\n\t.word 0x8C438494\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801F\n\t.word 0x8C438484\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801E\n\t.word 0x8C477F1C\n\t.word 0x3C02801F\n\t.word 0x24468528\n\t.word 0x8CE8001C\n\t.word 0x3C02801F\n\t.word 0x00E82021\n\t.word 0x244784A8\n\t.word 0x2408FFFF\n\t.word 0x3C02801F\n\t.word 0xAC640090\n\t.word 0xAC448498\n\t.L801B2FC8:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801F\n\t.word 0x8CC3848C\n\t.word 0x3C02801F\n\t.word 0xA04084A8\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801F\n\t.word 0xAC600040\n\t.word 0x8C448494\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0409364\n\t.word 0x3C02801F\n\t.word 0x8C438480\n\t.word 0x240200FF\n\t.word 0xA0829365\n\t.word 0x3C02801F\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C428484\n\t.word 0x3C03801F\n\t.word 0xA04000A2\n\t.word 0x8CC2848C\n\t.word 0x24678E28\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801B307C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801F\n\t.word 0x3C04801F\n\t.word 0x8C83848C\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C478498\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801B30AC:\n\t.word 0xACE00000\n\t.word 0x8C82848C\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801B30CC:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801F\n\t.word 0x8C428498\n\t.word 0x0C06CCF2\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801F\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D02848C\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801B3108:\n\t.word 0x8D03848C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801F\n\t.word 0x3C02801F\n\t.word 0x8C428484\n\t.word 0x8C638498\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801B2F68();                                  /* extern */
extern s16 *D_801E8494;

void func_801B3194(void) {
    *D_801E8494 = 1;
    func_801B2F68();
}

__asm__(".globl func_801B31C0\nfunc_801B31C0:\n\t.word 0x3C02801F\n\t.word 0x8C438484\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801F\n\t.word 0x3C11801F\n\t.word 0x8E13849C\n\t.word 0x8E328498\n\t.word 0x24820001\n\t.word 0x0C06CBDA\n\t.word 0xA06200D0\n\t.word 0x3C04801F\n\t.word 0x02601021\n\t.word 0xAE13849C\n\t.word 0xAE328498\n\t.word 0x86730002\n\t.word 0x8C838480\n\t.word 0x00531021\n\t.word 0xAE02849C\n\t.word 0xA0600044\n\t.word 0x8C828480\n\t.word 0x0806CCAC\n\t.word 0xA440003E\n\t.L801B3240:\n\t.word 0x3C02801F\n\t.word 0x244284A8\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801B3250:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801F\n\t.word 0x8C428494\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801F\n\t.word 0x8C438498\n\t.word 0x3C02801F\n\t.word 0xAC40849C\n\t.word 0x3C02801F\n\t.word 0x8C448480\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801F\n\t.word 0x8C63848C\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801B32B0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

void func_801B32D0(void) {
    extern void func_801B33A8(void);
    extern u8 *D_801E848C__fB32D0 __asm__("D_801E848C");
    extern u8 *D_801E8484__fB32D0 __asm__("D_801E8484");
    s32 v = *(s16 *)(D_801E848C__fB32D0 + 0x1A);

    if (v > 0) {
        *(s16 *)(D_801E848C__fB32D0 + 0x1A) = v - 1;
        return;
    }
    func_801B33A8();
    if (*(s32 *)((u8 *)D_801E8484__fB32D0 + 0x70) != 0) {
        *(s32 *)((u8 *)D_801E8484__fB32D0 + 0x74) = 0;
        *(s32 *)((u8 *)D_801E8484__fB32D0 + 0x70) = 0;
    }
}

void func_801B3334(void) {
    extern void func_801B33C8__b3334(u8) __asm__("func_801B33C8");
    extern u8 *D_801E8484__b3334 __asm__("D_801E8484");
    extern s32 D_801E849C__b3334 __asm__("D_801E849C");
    s32 v = *(u8 *)((u8 *)D_801E8484__b3334 + 0xD0);

    if ((u32)v >= (u32)*(u8 *)((u8 *)D_801E8484__b3334 + 0xD1)) {
        D_801E849C__b3334 += *(s16 *)((u8 *)D_801E849C__b3334 + 2);
        return;
    }
    *(u8 *)((u8 *)D_801E8484__b3334 + 0xD0) = (u8)(v + 1);
    func_801B33C8__b3334((u8)v);
    D_801E849C__b3334 += 4;
}

void func_801B33A8(void) {
    extern u8 *D_801E8494__p __asm__("D_801E8494");
    extern u8 *D_801E848C__p __asm__("D_801E848C");
    u8 *p74 = D_801E8494__p;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801E848C__p;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

__asm__(".globl func_801B33C8\nfunc_801B33C8:\n\t.word 0x3C02801F\n\t.word 0x8C438484\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801F\n\t.word 0x8C64848C\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C64848C\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C62848C\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801B3430:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801F\n\t.L801B3464:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D22848C\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D22848C\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801B34A0:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801B34AC:\n\t.word 0x3C03801F\n\t.word 0x3C04801F\n\t.word 0x8C82848C\n\t.word 0x8C638498\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C82848C\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801B34D4\nfunc_801B34D4:\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801B34FC:\n\t.word 0x3C06801F\n\t.word 0x8CC58480\n\t.word 0x3C02801F\n\t.word 0x90A30044\n\t.word 0x244284A8\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801F\n\t.L801B353C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801F\n\t.word 0x3C02801F\n\t.word 0x8CC48480\n\t.word 0x8C438484\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA28498\n\t.word 0xA0800043\n\t.word 0x3C02801F\n\t.L801B3570:\n\t.word 0x8C448480\n\t.word 0x3C03801F\n\t.word 0x90820043\n\t.word 0x8C658498\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801F\n\t.word 0x04600016\n\t.word 0xAC43849C\n\t.L801B3598:\n\t.word 0x3C04801F\n\t.word 0x8C838480\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C828480\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801F\n\t.L801B35D0:\n\t.word 0x8C438480\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806CD3F\n\t.word 0xA0620044\n\t.L801B35EC:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801F\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806CD66\n\t.word 0xA464000C\n\t.L801B3620:\n\t.word 0x3C11801F\n\t.L801B3624:\n\t.word 0x3C10801F\n\t.word 0x8E22849C\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E028480\n\t.word 0x2463425C\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E068480\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801F\n\t.word 0x90C30043\n\t.word 0x8C458498\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23849C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806CD66\n\t.word 0xAC430000\n\t.L801B36B4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801E8480;
extern s32 D_801E849C;
void func_801B36CC(void) {
    u8 *p = D_801E8480;
    u16 v = *(u16 *)(p + 0x4A);
    D_801E849C += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801B36F8_pA_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801B36F8_pA_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801B36F8_pA_Q;
extern func_801B36F8_pA_P *D_801E8480_pA __asm__("D_801E8480");
extern func_801B36F8_pA_Z *D_801E8498_pA __asm__("D_801E8498");
extern func_801B36F8_pA_Q *D_801E848C_pA __asm__("D_801E848C");
extern s32 D_801E849C_pA __asm__("D_801E849C");
extern u16 D_801E8E28_pA[] __asm__("D_801E8E28");
void func_801B36F8(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801E8480_pA->f43 == 0) {
        D_801E8498_pA->f0 = 0;
        D_801E8498_pA->f4 = 0;
        D_801E8498_pA->f8 = 0;
        D_801E8498_pA->fC = 0;
        val = D_801E8480_pA->f42;
        func_801A1030(val);
        func_801A10EC(val);
        D_801E848C_pA->f18 = D_801E848C_pA->f18 - 1;
        table = D_801E8E28_pA;
        D_801E8480_pA->f3E = D_801E8498_pA->fC8;
        D_801E849C_pA = 0;
        D_801E8480_pA->f44 = D_801E8480_pA->f44 - 1;
        val = D_801E8498_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801E849C_pA = 0;
        *(s16 *)&D_801E8480_pA->f3E = -0x8000;
    }
}

void func_801B37F4(void) {
    extern s32 func_801A11DC(s16);
    extern void func_801B36F8(void);

    if (func_801A11DC(*(s16 *)((u8 *)D_801E849C + 2)) == *(s32 *)((u8 *)D_801E8484 + 0x90)) {
        func_801B36F8();
    } else {
        *(u16 *)(D_801E8480 + 0x3E) = 0x80;
    }
}

void func_801B3858(void) {
}

void func_801B3860(void) {
    if (*D_801E8484 & 0x8000) {
        D_801E849C += 4;
    } else {
        D_801E849C += *(s16 *)(D_801E849C + 2);
    }
}

void func_801B38B8(void) {
    if (*D_801E8484 & 0x8000) {
        D_801E849C += *(s16 *)(D_801E849C + 2);
    } else {
        D_801E849C += 4;
    }
}

extern s32 D_801E849C;

void func_801B3910(void) {
    D_801E849C += 4;
}

void func_801B3928(void) {
    if (*(u16 *)D_801E8484 & 0x2000) {
        D_801E849C += 4;
    } else {
        D_801E849C += *(s16 *)(D_801E849C + 2);
    }
}

extern s32 D_801E849C__801B3980 __asm__("D_801E849C");
extern u8 *D_801E8498__801B3980 __asm__("D_801E8498");
extern u8 *D_801E8480__801B3980 __asm__("D_801E8480");
extern s32 func_801A16CC__801B3980(s16) __asm__("func_801A16CC");
void func_801B3980(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801E849C__801B3980;
    v = func_801A16CC__801B3980(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801E8498__801B3980 + 0xC8);
    D_801E849C__801B3980 = D_801E849C__801B3980 + 4;
    if (r != 0) {
        *(s16 *)(D_801E8480__801B3980 + 0x3E) = r;
    }
}

void func_801B39F4(void) {
    extern u8 *D_801E848C__f20 __asm__("D_801E848C");
    extern s32 D_801E849C__f20 __asm__("D_801E849C");
    extern u8 *D_801E8498__f20 __asm__("D_801E8498");
    extern u8 *D_801E8480__f20 __asm__("D_801E8480");
    s32 v = *(s16 *)(D_801E849C__f20 + 2);
    u8 *t = D_801E848C__f20;
    u8 i = *(u8 *)(D_801E8498__f20 + 0x1B);
    v *= *(u8 *)(t + i + 0xCC);
    D_801E849C__f20 += 4;
    *(u16 *)(D_801E8480__f20 + 0x3E) = v << 7;
}


void func_801B3A44(void) {
    extern u8 *D_801E847C, *D_801E8498;
    extern s32 D_801E849C;
    extern void func_801A1638(void);
    *(u32 *)(D_801E847C + 0xF0) = *(u32 *)(D_801E8498 + 0xC4);
    func_801A1638();
    D_801E849C += 2;
}

__asm__(".globl func_801B3A88\nfunc_801B3A88:\n\t.word 0x3C02801F\n\t.word 0x8C428480\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801B3AA8:\n\t.word 0x3C06801F\n\t.word 0x8CC58480\n\t.word 0x3C02801F\n\t.word 0x90A30044\n\t.word 0x244284A8\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801F\n\t.L801B3AE8:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801F\n\t.word 0x3C02801F\n\t.word 0x8CC48480\n\t.word 0x8C438484\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA28498\n\t.word 0xA0800043\n\t.word 0x3C02801F\n\t.L801B3B1C:\n\t.word 0x8C448480\n\t.word 0x3C03801F\n\t.word 0x90820043\n\t.word 0x8C658498\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801F\n\t.word 0x1C600016\n\t.word 0xAC43849C\n\t.L801B3B44:\n\t.word 0x3C04801F\n\t.word 0x8C838480\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C828480\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801F\n\t.L801B3B7C:\n\t.word 0x8C438480\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806CEAA\n\t.word 0xA0620044\n\t.L801B3B98:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801F\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806CED1\n\t.word 0xA464000C\n\t.L801B3BCC:\n\t.word 0x3C11801F\n\t.L801B3BD0:\n\t.word 0x3C10801F\n\t.word 0x8E22849C\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E028480\n\t.word 0x2463425C\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E068480\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801F\n\t.word 0x90C30043\n\t.word 0x8C458498\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23849C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806CED1\n\t.word 0xAC430000\n\t.L801B3C60:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801B3C78(void) {
    extern s16 * D_801E8484;
    (*(u16 *)((u8 *)((u8 *)D_801E8484) + 0xA0)) = 0x233;
}
extern char L801A6404__t211_0[] __asm__(".L801A6404");
extern char L801A6B74__t211_0[] __asm__(".L801A6B74");
extern char L801A6674__t211_0[] __asm__(".L801A6674");
extern char L801A6900__t211_0[] __asm__(".L801A6900");
void *const jtbl_801B3C8C__tbl[] __asm__("jtbl_801B3C8C") __attribute__((aligned(8))) = {
    &L801A6404__t211_0, &L801A6404__t211_0, &L801A6404__t211_0, &L801A6404__t211_0, &L801A6B74__t211_0, &L801A6674__t211_0, &L801A6404__t211_0, &L801A6900__t211_0,
};
extern char L801A7B3C__t211_1[] __asm__(".L801A7B3C");
extern char L801A7BE8__t211_1[] __asm__(".L801A7BE8");
extern char L801A7CF0__t211_1[] __asm__(".L801A7CF0");
extern char L801A7DD0__t211_1[] __asm__(".L801A7DD0");
void *const jtbl_801B3CAC__tbl[] __asm__("jtbl_801B3CAC") __attribute__((aligned(8))) = {
    &L801A7B3C__t211_1, &L801A7BE8__t211_1, &L801A7CF0__t211_1, &L801A7BE8__t211_1, &L801A7DD0__t211_1, &L801A7B3C__t211_1, &L801A7B3C__t211_1, &L801A7B3C__t211_1,
};
extern char L801A7E84__t211_2[] __asm__(".L801A7E84");
extern char L801A7F14__t211_2[] __asm__(".L801A7F14");
extern char L801A7FB4__t211_2[] __asm__(".L801A7FB4");
void *const jtbl_801B3CCC__tbl[] __asm__("jtbl_801B3CCC") __attribute__((aligned(8))) = {
    &L801A7E84__t211_2, &L801A7F14__t211_2, &L801A7E84__t211_2, &L801A7F14__t211_2, &L801A7FB4__t211_2, &L801A7E84__t211_2, &L801A7E84__t211_2, &L801A7E84__t211_2,
};
extern char L801AD538__t211_3[] __asm__(".L801AD538");
extern char L801AD528__t211_3[] __asm__(".L801AD528");
extern char L801AD4CC__t211_3[] __asm__(".L801AD4CC");
extern char L801AD4C0__t211_3[] __asm__(".L801AD4C0");
extern char L801AD494__t211_3[] __asm__(".L801AD494");
void *const jtbl_801B3CEC__tbl[] __asm__("jtbl_801B3CEC") __attribute__((aligned(8))) = {
    &L801AD538__t211_3, &L801AD528__t211_3, &L801AD4CC__t211_3, &L801AD4C0__t211_3, &L801AD494__t211_3,
};
