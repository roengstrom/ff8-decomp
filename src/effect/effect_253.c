/**
 * @file effect_253.c
 * @brief Twin Homing Laser
 */
#include "common.h"
#include "psxsdk/inline_c.h"

extern void *func_801A13B4(s32);
extern u8 *D_801D4198;

extern s32 D_801DA3B8__b4 __asm__("D_801D419C");
extern void (*D_801AFDA0[])(void);
extern void func_801AC598__call(u8 *, u8 *, s32) __asm__("func_801AC598");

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
        "	addiu	$v0,$v0,1616\n"
        "	lui	$v1,0x801d\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,15384($v1)\n"
        "	lui	$v0,0x801b\n"
        "	addiu	$v0,$v0,10648\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,15384\n"
        "	jal 0x001A008C\n"
        "	sw	$v0,4($v1)\n"
        "	jal 0x001AFBF8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$s0,0x801d\n"
        "	jal 0x001AF114\n"
        "	addiu	$s0,$s0,15368\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$a1,0x801d\n"
        "	addiu	$a1,$a1,15352\n"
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
    extern u8 *D_801D4184;
    func_801A0184();
    *(u8 **)((u8 *)D_801D4184 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801D4184 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801D4184;

void func_801A00DC(void) {
    *D_801D4184 = 0x5C00;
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
extern s16 *D_801D4184;

void func_801A0120(void) {
    if (*D_801D4184 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

void func_801A0184(void) {
    extern void *func_800B3698(s32);
    extern s32 D_801AFD70[];
    extern u8 *D_801D417C;
    extern u8 *D_801D4180;
    extern s32 D_801D4184__f0184 __asm__("D_801D4184");
    extern s32 D_801D4188;
    extern s32 D_801D418C;
    extern s32 D_801D4190;
    extern s32 D_801D4194;
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801D417C = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801AFD70[2];
    D_801D4180 = p;
    *(s32 *)(p + 8) = t1;
    D_801D4184__f0184 = t1;
    t2 = D_801AFD70[3];
    *(s32 *)(p + 0xC) = t2;
    D_801D4188 = t2;
    t3 = D_801AFD70[4];
    *(s32 *)(p + 0x10) = t3;
    D_801D418C = t3;
    t4 = D_801AFD70[5];
    *(s32 *)(p + 0x14) = t4;
    D_801D4190 = t4;
    t5 = D_801AFD70[6];
    *(s32 *)(p + 0x18) = t5;
    D_801D4194 = t5;
}



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x244642A8\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801D\n\t.word 0x34634000\n\t.word 0x8C444184\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801D\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C424180\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801D\n\t.word 0x8C43418C\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801D\n\t.word 0x8C473C18\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466FC58\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62FC58\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801D\n\t.word 0xA44342D8\n\t.word 0x244242D8\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801D\n\t.word 0x244242C8\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801D\n\t.word 0xAC450008\n\t.word 0x3C02801D\n\t.word 0x24704CE8\n\t.word 0x8C44417C\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801D\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC54184\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801D\n\t.word 0x8C434190\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801D\n\t.word 0x8C434194\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C424194\n\t.word 0x8CC54184\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801D\n\t.word 0xAC434228\n\t.word 0x8C840004\n\t.word 0x3C02801D\n\t.word 0xAC4341A8\n\t.word 0xA0A000D0\n\t.word 0x8CC34184\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0xA0405064\n\t.word 0x240200FF\n\t.word 0xA0625065\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} FileStruct;

void func_801A0500(void) {
    extern u8 D_801D4E68[];
    extern u8 D_801D4F28[];
    extern void SetGraphDebug(s32 level);
    extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);
    if (((FileStruct *)D_801D4184)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((FileStruct *)D_801D4184)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801D4E68, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801D4E68 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801D4F28, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801D4F28 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801D4E68 + 0x74) = 1;
        *(u8 *)(D_801D4E68 + 0x18) = 1;
        *(u16 *)(D_801D4F28 + 0x1E) = 8;
        *(u16 *)(D_801D4F28 + 0xA) = 8;
        *(u16 *)(D_801D4F28 + 0x22) = 0xE0;
        *(u16 *)(D_801D4F28 + 0xE) = 0xE0;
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

extern func_801A0608_Longs D_801D42C8;
extern func_801A0608_Shorts D_801D42D8;

void func_801A0608(void) {
    extern func_801A0608_State *D_801E93E0__st __asm__("D_801D4184");
    extern func_801A0608_Shorts D_801D42D8;
    extern func_801A0608_Longs D_801D42C8;
    s32 control;
    s32 flags;

    flags = D_801E93E0__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801E93E0__st->unk40;
        if (control & 0x8000) {
            D_801D42D8.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801D42D8.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801D42D8.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801D42D8.unk0 += 0x20;
        }
        if (control & 4) {
            D_801D42D8.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801D42D8.unk4 += 0x20;
        }
        if (control & 1) {
            D_801D42C8.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801D42C8.unk8 += 0x20;
        }
    }
    flags = D_801E93E0__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801E93E0__st->unk40;
        if (control & 0x8000) {
            D_801D42C8.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801D42C8.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801D42C8.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801D42C8.unk4 += 0x100;
        }
        if (control & 1) {
            D_801D42C8.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801D42C8.unk8 += 0x100;
        }
        if (control & 4) {
            D_801D42C8.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801D42C8.unk8 += 0x10;
        }
    }
}

s32 func_801A0850(void) {
    extern s16 * D_801D4184;
    return (*(u8 *)((u8 *)((u8 *)D_801D4184) + 0x61)) & 1;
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
extern func_801A0868_S60 *D_801D4180__801A0868 __asm__("D_801D4180");
extern func_801A0868_S64 *D_801D4184__801A0868 __asm__("D_801D4184");
extern func_801A0868_Slot *volatile D_801D419C__801A0868 __asm__("D_801D419C");
extern void func_800C4764(u8 *, s32, s32);

void func_801A0868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_801A0868_Slot *cur asm("v1");
    table = D_801D4184__801A0868->unkC4;
    offset = (D_801D4180__801A0868->unk4A >> 9) * 4;
    cur = D_801D419C__801A0868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801D419C__801A0868 = (func_801A0868_Slot *)((u8 *)D_801D419C__801A0868 + 4);
}

extern u8 D_801D5064__w89b4 __asm__("D_801D5064");
extern u8 *D_801D4180__w89b4 __asm__("D_801D4180");
extern u8 *D_801D4184__w89b4 __asm__("D_801D4184");
extern u8 D_800F1B7C__w89b4 __asm__("D_800F1B7C");
extern s32 D_801D419C__w89b4 __asm__("D_801D419C");
extern u8 *D_801D4198__w89b4 __asm__("D_801D4198");
extern s32 func_801A0B44__w89b4(s32) __asm__("func_801A0B44");
extern void func_800C49A8__w89b4(s32, s32, s32) __asm__("func_800C49A8");

void func_801A08D8(void) {
    s32 ret;
    u32 p;
    if (D_801D5064__w89b4 == 0) {
        ret = func_801A0B44((*(u16 *)(D_801D4180__w89b4 + 0x4A) >> 9) & 0xF);
        p = (u32)D_801D4184__w89b4 + 0xA3;
        if (*(u16 *)(D_801D4180__w89b4 + 0x4A) & 0x8000) {
            D_800F1B7C__w89b4 = 0;
        }
        func_800C49A8(ret, p, ret);
        D_801D419C__w89b4 += 2;
    } else {
        *(u16 *)(D_801D4180__w89b4 + 0x3E) = *(u16 *)(D_801D4198__w89b4 + 0xC8);
    }
}

void func_801A098C(void) {
    extern u8 *D_801D4180;
    extern s32 D_801D419C;

    if (*(u8 *)((u8 *)D_801D4184 + 0xA3) == 0) {
        *(s16 *)((u8 *)D_801D4180 + 0x3E) = *(u16 *)((u8 *)D_801D4198 + 0xC8);
        return;
    }
    D_801D419C += 2;
}

void func_801A09DC(void) {
    extern u8 *D_801D4180;
    extern s32 D_801D419C;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801D4180 + 0x4A) >> 9);
    D_801D419C += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801D4180;
    extern s32 D_801D419C;
    s32 v = *(u16 *)(D_801D4180 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801D419C += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

extern u8 *D_state_n6_0a74 __asm__("D_801D4180");
extern s32 D_ctr_n6_0a74 __asm__("D_801D419C");
extern void sndCmdC1_n6_0a74(s32, s32, s32) __asm__("sndCmdC1");
extern void func_8009B0F8_n6_0a74(s32) __asm__("func_8009B0F8");

void func_801A0A74(void) {
    s32 v = *(s16 *)(D_ctr_n6_0a74 + 2);

    if (*(u16 *)(D_state_n6_0a74 + 0x4A) & 0x8000) {
        sndCmdC1_n6_0a74(0, v, 0);
    } else {
        func_8009B0F8_n6_0a74(v);
    }
    D_ctr_n6_0a74 += 4;
}

extern u8 *D_state_n6_0ad8 __asm__("D_801D4180");
extern s32 D_ctr_n6_0ad8 __asm__("D_801D419C");
extern void sndDisableReverb_n6_0ad8(s32) __asm__("sndDisableReverb");
extern void sndEnableReverb_n6_0ad8(s32) __asm__("sndEnableReverb");

void func_801A0AD8(void) {
    if (*(u16 *)(D_state_n6_0ad8 + 0x4A) & 0x8000) {
        sndDisableReverb_n6_0ad8(2);
        sndDisableReverb_n6_0ad8(3);
    } else {
        sndEnableReverb_n6_0ad8(2);
        sndEnableReverb_n6_0ad8(3);
    }
    D_ctr_n6_0ad8 += 2;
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

extern func_801A0B44_State *D_801D4184__b44 __asm__("D_801D4184");
extern s32 D_801D3C18__b44[] __asm__("D_801D3C18");

s32 func_801A0B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801D4184__b44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801D3C18__b44[value];
    base = p + ((func_801A0B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_801A0B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801D4184__b44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E034184\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801D\n\t.word 0x8C634180\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E024184\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801D\n\t.word 0x8C434190\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E034184\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E024184\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801D\n\t.word 0x8C834180\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D4180\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801D\n\t.word 0xADA30038\n\t.word 0xAC4A4328\n\t.word 0x8D890004\n\t.word 0x244B4328\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801D\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801D\n\t.word 0xAD63001C\n\t.word 0x244B42E8\n\t.word 0xAC4A42E8\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E044184\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E024184\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801D\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E024184\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E024184\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x0C06BD15\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06BE82\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.L801A0DD8:\n\t.word 0x3C02801D\n\t.word 0x8C424190\n\t.word 0x8C634180\n\t.word 0xA4400004\n\t.word 0x0C06A1F7\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E024184\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801D\n\t.word 0x8C424194\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

extern s32 D_tbl_n6_0e70 __asm__("D_801AFD44");
extern void *D_state_n6_0e70 __asm__("D_801D417C");

void func_801A0E70(void) {
    s32 *var_v1 = (s32 *)&D_tbl_n6_0e70;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_state_n6_0e70 + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = (s32 *)&D_tbl_n6_0e70;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_state_n6_0e70 + 0xF0);
            return;
        }
    }
}

void func_801A0EF4(void) {
    extern u8 D_801AFD44[];
    extern u8 *D_801D417C;
    u32 *p = (u32 *)D_801AFD44;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801D417C + 0xF0)) { *p = 0; return; } }
}

extern s32 D_801AFD44;
void func_801A0F3C(void) {
    s32 *p = &D_801AFD44;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

void func_801A0F70(s32 arg0) {
    extern u8 *D_801D417C;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801D417C)[4]++;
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
    extern func_801A0FB4_Base *D_801D4184__90fb4 __asm__("D_801D4184");
    extern func_801A0FB4_SourceC *D_801D4194__90fb4 __asm__("D_801D4194");
    extern func_801A0FB4_Source94 *D_801D418C__90fb4 __asm__("D_801D418C");
    func_801A0FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_801A0FB4_Entry *)((arg0 << 8) + D_801D4184__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801D4194__90fb4->unkC;
    entry->fields.unkCA = D_801D4194__90fb4->unkE;
    entry->fields.unk9A = D_801D418C__90fb4->unk1C;
}

extern u8 D_801D41A8[];
extern s16 D_801D4B28__a1030[] __asm__("D_801D4B28");
extern s32 D_801D4184__a1030[] __asm__("D_801D4184");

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
    v0 = (s32)D_801D41A8;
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
    v0 = (s32)D_801D4B28__a1030;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801D4184__a1030;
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

extern u8 D_801D4228[];
extern u8 D_801D4228[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801D4228);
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


extern u8 D_801D4228[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801D4228;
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
    extern u8 *D_801D4198;
    extern u8 *D_801D4180;
    s32 i;
    u8 *base, *p;
    u8 c, c2;

    *(u8 *)(D_801D4198 + 0x1C) = arg0;
    c = *(u8 *)(D_801D4180 + 0x42);
    i = 0;
    base = D_801D4228;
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
; /* 0x54 */

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u16 unk16;
    u8 pad18[3];
    u8 unk1B;
} func_801A11DC_n6_State;

typedef struct {
    u8 pad0[0x90];
    u32 unk90;
} func_801A11DC_n6_Base;

typedef struct {
    u8 pad0[0x12];
    u16 unk12;
    u16 unk14;
    u16 unk16;
} func_801A11DC_n6_Entry;

extern func_801A11DC_n6_State *D_state_n6_11dc __asm__("D_801D4198");
extern func_801A11DC_n6_Base *D_base_n6_11dc __asm__("D_801D4184");
extern s8 D_list_n6_11dc[] __asm__("D_801D41A8");

s32 func_801A11DC(s16 arg0) {
    s32 temp_a0;
    s32 var_a1;
    s32 var_a2;
    s8 *var_a3;
    s32 target;
    func_801A11DC_n6_Entry *temp_v1;
    func_801A11DC_n6_Entry *var_v1;

    var_a2 = arg0 & 0xFFFF;
    if (var_a2 > 0xFFEF) {
        var_a2 = ~var_a2 & 3;
        if (var_a2 == 0) {
            var_a2 = D_state_n6_11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_state_n6_11dc->unk16;
            goto block_14;
        }
        var_a3 = D_list_n6_11dc;
        target = D_state_n6_11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801A11DC_n6_Entry *)(((temp_a0 & 0x7F) << 8) + D_base_n6_11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_list_n6_11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_state_n6_11dc->unk1B;
    }
block_14:
    var_a3 = D_list_n6_11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801A11DC_n6_Entry *)(((temp_a0 & 0x7F) << 8) + D_base_n6_11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801A11DC_n6_Entry *)D_base_n6_11dc->unk90;
block_return:
    return (s32)var_v1;
}

s32 func_801A1324__impl(void) __asm__("func_801A1324");
s32 func_801A1324__impl(void) {
    register s32 a0r __asm__("a0");
    register s32 v1r __asm__("v1");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a0,2\n"
        "	lui	$v0,0x801d\n"
        "	lui	$v1,0x801d\n"
        "	lw	$v0,16792($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a1,$v1,19240\n"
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
        "	lui	$v0,0x801d\n"
        "	addiu	$a0,$a0,2\n"
        "	slti	$v0,$a0,128\n"
        "	bne $2,$0,.Lfunc_801A1324_16\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801d\n"
        "	li	$a0,126\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A1324_26:\n"
        "	lw	$v0,16792($v0)\n"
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
        "	lui	$v0,0x801d\n"
        "	addiu	%1,$v0,17192\n"
        : "+r"(a0r), "+r"(v1r) : : "memory");
    return a0r + v1r;
}
__asm__(".set\treorder");

extern u8 *func_801A11DC__a13b4(s32) __asm__("func_801A11DC");
extern u16 D_801D4B28__a13b4[] __asm__("D_801D4B28");
extern u8 D_801D4328__a13b4[] __asm__("D_801D4328");
extern s16 D_800FA500__a13b4 __asm__("D_800FA500");
void *func_801A13B4(s32 arg0) {
    u8 *head = func_801A11DC__a13b4(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801D4B28__a13b4;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801D4328__a13b4;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_800FA500__a13b4;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x24454CE8\n\t.word 0x3C02801D\n\t.word 0x8C42417C\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801D\n\t.word 0x8EB0417C\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA5417C\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801D\n\t.L801A1574:\n\t.word 0x3C02801D\n\t.word 0x8C45417C\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801D\n\t.L801A158C:\n\t.word 0x8C42417C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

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

extern s16 * D_801D4184;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801D4184 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801D4184 + 0x74) = v + arg0;
    return v;
}

void func_801A1638(void) {
    extern u8 *D_801D417C;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801D4184) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801D417C) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801D4184) + 0x74)) = var_v1;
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

extern func_801A16FC_State *D_801D4184__16FC __asm__("D_801D4184");
extern u32 D_801D3C18__16FC[] __asm__("D_801D3C18");

u8 *func_801A16FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = D_801D4184__16FC->unkAC + arg0;
    p = (u8 *)D_801D3C18__16FC[*p];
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
    extern u8 *D_801D417C__1768 __asm__("D_801D417C");
    extern u8 *D_801D4184__1768 __asm__("D_801D4184");
    extern s32 D_801D3C18__1768[] __asm__("D_801D3C18");
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801D4184__1768 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801D3C18__1768);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801D417C__1768 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}

void func_801A17B8(s32 arg0) {
    extern u8 *p17B8_b5 __asm__("D_801D4198");
    extern u8 *q17B8_b5 __asm__("D_801D417C");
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

extern u8 *D_801D418C;
extern u8 D_801D4DE8[];
u8 *func_801A18C4(void) {
    u8 *p = D_801D418C;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801D4DE8;
    t = t + (v & 0xF) * 8;
    return t;
}

s32 func_801A18F0(s32 x, s32 y) {
    extern s16 *D_801D4184;
    extern void func_800BB024(s32,s32);
    u8 *p=(u8*)D_801D4184; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

s32 func_801A1938__impl(void) __asm__("func_801A1938");
s32 func_801A1938__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$t1,$a0\n"
        "	lui	$t0,0x801d\n"
        "	lui	$a0,0x801d\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,19944\n"
        "	lw	$v1,16780($t0)\n"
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
        "	lw	$v0,16780($t0)\n"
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

extern u32 D_801D3C18[];


void func_801A19E4__impl(s32 arg0) __asm__("func_801A19E4");
void func_801A19E4__impl(s32 arg0) {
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
    __asm__("lui $2, %%hi(D_801D4184)\n\t"
            "lui $3, %%hi(D_801D417C)\n\t"
            "lw $7, %%lo(D_801D4184)($2)\n\t"
            "lw $6, %%lo(D_801D417C)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801D3C18;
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
                "lui $2,%%hi(D_801D4198)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2,%%lo(D_801D4198)($2)\n\t"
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
    extern u32 D_801D3C18__1AA8[] __asm__("D_801D3C18");
    extern func_801A1AA8_Dest *D_801D417C__1AA8 __asm__("D_801D417C");
    extern func_801A1AA8_State *D_801D4184__1AA8 __asm__("D_801D4184");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801D4184__1AA8->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801D3C18__1AA8[temp_a3];
    temp_v1 = temp_v0 + ((func_801A1AA8_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_801A1AA8_Data *)temp_v0)->unk0;
    D_801D417C__1AA8->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801D417C__1AA8->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801D4184__1AA8->unk9C);
}

extern u8 *D_801D4184__801A1B14 __asm__("D_801D4184");
extern u8 *D_801D417C__801A1B14 __asm__("D_801D417C");
extern u8 *D_801D4198__801A1B14 __asm__("D_801D4198");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
void func_801A1B14(s16 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801D4184)\n"
                     "\tlw $2,%%lo(D_801D4184)($2)\n"
                     "\tlui $7,%%hi(D_801D4184)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801D417C)\n"
                     "\tlw $8,%%lo(D_801D417C)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801D4198)($7)\n"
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

typedef struct { u16 a; u16 b; u32 c; } B5S_func_801A1B8C_S;
s32 func_801A1B8C(s32 arg0) {
    B5S_func_801A1B8C_S *e = *(B5S_func_801A1B8C_S **)((u8 *)D_801D4184 + 0x9C);
    u16 x = e[arg0].a;
    u16 y = e[arg0].b;
    return ((x & 0x3F0) >> 4) | ((y & 0x1FF) << 6);
}

extern u8 *D_801D417C__c1f0c __asm__("D_801D417C");
extern void func_801A19E4__c1f0c(void) __asm__("func_801A19E4");
void func_801A1BC4(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_801A19E4__c1f0c();
    state = D_801D417C__c1f0c;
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

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801D\n\t.word 0x8C43417C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801D\n\t.word 0x8C43417C\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */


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
    extern func_801A1DC4_State *D_801C9C9C__1dc4__t1dc4 __asm__("D_801D417C");
    register u32 col asm("a2") = D_801C9C9C__1dc4__t1dc4->uF0.w;
    register s32 factor asm("v0") = D_801C9C9C__1dc4__t1dc4->uF4.w;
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
    temp_lo = gsrc * D_801C9C9C__1dc4__t1dc4->uF4.w;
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
    temp_lo = bsrc * D_801C9C9C__1dc4__t1dc4->uF4.w;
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
    D_801C9C9C__1dc4__t1dc4->uFC.w = r | g | b | col;
}


__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801D\n\t.word 0x8C83417C\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C83417C\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C82417C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801D\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801D\n\t.L801A1F88:\n\t.word 0x8C42417C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801D\n\t.L801A1FD4:\n\t.word 0x8C42417C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801D\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C42417C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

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
    extern func_801A20C4_State *D_801D417C__20c4 __asm__("D_801D417C");
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = D_801D417C__20c4->unkF0;
    if (var_a2 >= 0x100) {
        var_a2 = 0xFF;
    } else if (var_a2 < 0) {
        var_a2 = 0;
    }
    var_a1 = D_801D417C__20c4->unkF4;
    if (var_a1 >= 0x100) {
        var_a1 = 0xFF;
    } else if (var_a1 < 0) {
        var_a1 = 0;
    }
    var_v1 = D_801D417C__20c4->unkF8;
    if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
    } else if (var_v1 < 0) {
        var_v1 = 0;
    }
    D_801D417C__20c4->unkF8 = var_v1;
    D_801D417C__20c4->unkF0 = var_a2;
    D_801D417C__20c4->unkF4 = var_a1;
    D_801D417C__20c4->unkFC = var_a2 | (var_a1 << 8) | (var_v1 << 0x10);
}

void func_801A218C(void) {
}

s32 func_801A2194(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801D417C;
    extern s32 SquareRoot0(s32);
    extern s32 ratan2(s32, s32);

    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);
    *(s32 *)(D_801D417C + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

void *func_801A21F8(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_G1_21F8 __asm__("D_801D417C");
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
extern u8 *D_801D417C;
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

    p = D_801D417C;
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
extern u8 *D_801E93D8__t247c __asm__("D_801D417C");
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

extern u8 *D_801D417C;
s32 func_801A247C(u8 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801D417C;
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

s32 func_801A2194(s32, s32, s32, s32);

s32 func_801A26E8(s16 *arg0, s16 *arg1, s32 arg2) {
    s32 angle;
    s32 biased;
    s32 ret;

    *(s32 *)(D_801D417C + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801D417C + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801D417C + 0xF8) = arg1[2] - arg0[2];
    angle = func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]);
    biased = angle + 0x400;
    angle = biased & 0xFFF;
    if (angle < 0x800) {
        *(s32 *)(D_801D417C + 0xF4) = ~*(s32 *)(D_801D417C + 0xF4) + 1;
    }
    *(s32 *)(D_801D417C + 0xF8) = ~*(s32 *)(D_801D417C + 0xF8) + 1;
    angle = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    ret = 0;
    if (angle < 0x401) {
        ret = 0; // keeps this comparison separate in the generated code
    } else if (angle < 0xC00) {
        ret = -1;
    }
    func_801A247C(D_801D417C + 0xF0, arg2);
    return ret;
}

extern u8 D_801D5066__nw54 __asm__("D_801D5066");
extern u8 D_801D5068__nw54[] __asm__("D_801D5068");
extern void func_800BB024__nw54_2818(u16 *, s32) __asm__("func_800BB024");

void func_801A2818(void *arg0, s32 arg1) {
    u8 *temp = D_801D5068__nw54 + ((D_801D5066__nw54 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB024__nw54_2818((u16 *)temp, arg1);
    D_801D5066__nw54++;
}

extern void func_800BB0DC__nw54_2894(u16 *, s32) __asm__("func_800BB0DC");

void func_801A2894(void *arg0, s32 arg1) {
    u8 *temp = D_801D5068__nw54 + ((D_801D5066__nw54 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB0DC__nw54_2894((u16 *)temp, arg1);
    D_801D5066__nw54++;
}

extern u8 D_slot_n6_2910 __asm__("D_801D5066");
extern u8 D_array_n6_2910[] __asm__("D_801D5068");
extern void func_800BB140_n6_2910(u16 *, s32, s32, void *) __asm__("func_800BB140");

void func_801A2910(void *arg0, s32 arg1, s32 arg2) {
    u8 *temp = D_array_n6_2910 + ((D_slot_n6_2910 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140_n6_2910((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_slot_n6_2910++;
}

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801D4198 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801D4198 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801D4198 + 0x94;
}


extern u8 *D_801D4198__a2a48 __asm__("D_801D4198");
extern u8 *D_801D417C__a2a48 __asm__("D_801D417C");
void func_801A2A48(void) {
    extern void *func_801A13B4(s32);
    extern void ScaleMatrix__2a48(void *, void *) __asm__("ScaleMatrix");
    u8 *v0 = func_801A13B4(*(u16 *)(D_801D4198__a2a48 + 0x9C));
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801D4198__a2a48 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801D4198__a2a48;
        u8 *p = D_801D417C__a2a48;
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
extern void ScaleMatrix(void *, void *);

void func_801A2BB4(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801D4198 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801D4198 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *dst = D_801D417C + 0xD0;
        u8 *p = D_801D417C;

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

__asm__(".globl func_801A2CE8\nfunc_801A2CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E024198\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801D\n\t.word 0x24E742A8\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E064198\n\t.word 0x3C04801D\n\t.word 0x84C3008C\n\t.word 0x8C85417C\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

extern u8 *D_state_n6_2e54 __asm__("D_801D4198");
extern u8 *D_dest_n6_2e54 __asm__("D_801D417C");
extern void *func_801A13B4_n6_2e54(u16) __asm__("func_801A13B4");
extern void SetRotMatrix_n6_2e54(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix_n6_2e54(void *) __asm__("SetTransMatrix");
extern void RotTrans_n6_2e54(void *, void *, void *) __asm__("RotTrans");
extern void ScaleMatrix_n6_2e54(void *, void *) __asm__("ScaleMatrix");

void func_801A2E54(u8 *arg0, s32 arg1) {
    u8 *m = func_801A13B4_n6_2e54(*(u16 *)(D_state_n6_2e54 + 0x9C));
    u8 *dst;

    SetRotMatrix_n6_2e54(m);
    SetTransMatrix_n6_2e54(m);
    RotTrans_n6_2e54(arg0, D_dest_n6_2e54 + 0xF4, D_dest_n6_2e54 + 0xD4);
    dst = D_dest_n6_2e54 + 0xE0;
    *(s32 *)dst = *(s32 *)m;
    *(s32 *)(dst + 4) = *(s32 *)(m + 4);
    *(s32 *)(dst + 8) = *(s32 *)(m + 8);
    *(s32 *)(dst + 12) = *(s32 *)(m + 12);
    *(s32 *)(dst + 16) = *(s32 *)(m + 16);
    *(s32 *)(D_dest_n6_2e54 + 0xDC) = arg1;
    *(s32 *)(D_dest_n6_2e54 + 0xD8) = arg1;
    *(s32 *)(D_dest_n6_2e54 + 0xD4) = arg1;
    ScaleMatrix_n6_2e54(dst, D_dest_n6_2e54 + 0xD4);
}

void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    extern u8 *D_801D4198;
    extern u8 *D_801D417C;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801D4198 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801D417C + 0xF4, D_801D417C + 0xC0);
    MulMatrix2(temp_v0, D_801D417C + 0xE0);
    *(s32 *)(D_801D417C + 0xC8) = arg2;
    *(s32 *)(D_801D417C + 0xC4) = arg2;
    *(s32 *)(D_801D417C + 0xC0) = arg2;
    ScaleMatrix(D_801D417C + 0xE0, D_801D417C + 0xC0);
    SetRotMatrix(D_801D417C + 0xE0);
    SetTransMatrix(D_801D417C + 0xE0);
}

extern u8 *func_801A11DC__b12(void) __asm__("func_801A11DC");
extern u8 *func_801A13B4__b12(u16) __asm__("func_801A13B4");


void func_801A2FF4(void) {
    u8 *p = func_801A11DC__b12();
    u8 *v = func_801A13B4__b12(*(u16 *)(D_801D4198 + 0x9C));

    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


void func_801A30A0(void) {
    extern u8 *D_801D417C;
    extern u8 *D_801D4184__801a30a0 __asm__("D_801D4184");
    extern s32 *D_801D41A0;
    u8 *d78 = D_801D4198;
    u8 *d5c = D_801D417C;
    u8 *d64 = D_801D4184__801a30a0;
    s32 *temp_a1;
    s32 arg;
    u8 *v0;

    temp_a1 = *(s32 **)(d78 + 0xD8);
    D_801D41A0 = temp_a1;
    *(s32 *)(d5c + 0x6C) = *temp_a1;
    *(s32 *)(d5c + 0x64) = *(s32 *)(d64 + 0x7C);
    arg = *(u16 *)(d78 + 0x9C);
    D_801D41A0 = temp_a1 + 1;
    v0 = func_801A13B4(arg);
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801D4198 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

void func_801A3184(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801D4198 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    __asm__ volatile ("mtc2 $zero, $0; mtc2 $zero, $1");
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801D\n\t.word 0x8CC44180\n\t.word 0x3C02801D\n\t.word 0x90830044\n\t.word 0x244241A8\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801D\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801D\n\t.word 0xA0820042\n\t.word 0x3C02801D\n\t.word 0x8CC34180\n\t.word 0x8C444184\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA44198\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA44198\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA24198\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x2463FDA0\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.L801A33E4:\n\t.word 0x8C434180\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801D4198;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801D4198;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_801A3460(void) {
    extern s32 func_801A11DC(s16);
    extern u8 *D_801D4198;
    s32 ret;

    ret = func_801A11DC(*(s16 *)(*(u8 **)(D_801D4198 + 0xA0)));
    *(u16 *)(D_801D4198 + 0x94) = *(u16 *)(ret + 0x94);
    *(u16 *)(D_801D4198 + 0x96) = *(u16 *)(ret + 0x96);
    *(u16 *)(D_801D4198 + 0x98) = *(u16 *)(ret + 0x98);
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
    extern func_801A34C4_G20_State *D_801CCF78__g20__t34c4 __asm__("D_801D4198");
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

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E024198\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801D\n\t.word 0x8E024198\n\t.word 0x8C63417C\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801D\n\t.word 0x8E044198\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463FDA0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C42417C\n\t.word 0x8E034198\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rcos__b9(s32) __asm__("rcos");
extern s32 rsin__b9(s32) __asm__("rsin");
extern s32 func_801A11DC__b9(s16) __asm__("func_801A11DC");

void func_801A3688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC__b9(*(s16 *)(D_801D4198 + 0xB0));
    angle = *(s16 *)(D_801D4198 + 0x66);
    a = rcos__b9(angle) >> 4;
    a = a * (*(s32 *)(D_801D4198 + 0x5C) >> 8);
    *(u16 *)(D_801D4198 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin__b9(angle) >> 4;
    a = a * (*(s32 *)(D_801D4198 + 0x5C) >> 8);
    extra = *(s16 *)(D_801D4198 + 0x62);
    *(u16 *)(D_801D4198 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801D4198 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801A3758(void) {
}

void func_801A3760(void) {
}

extern s32 func_801A11DC(s16);

void func_801A3768(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801D4198 + 0xA0);
    p = (u8 *)func_801A11DC(*(s16 *)(slot + 0));
    q = (u8 *)func_801A11DC(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801D4198 + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801D4198 + 0x5E);
    *(u16 *)(D_801D4198 + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801D4198 + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801D4198 + 0x62);
    *(u16 *)(D_801D4198 + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801D4198 + 0x5A);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801D4198 + 0x66);
    *(u16 *)(D_801D4198 + 0x98) = *(u16 *)(p + 0x98) + a + extra;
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

    d = D_801D4198;
    temp_a1 = *(s16 *)(d + 0x5E);
    temp_a2 = *(s16 *)(*(u8 **)(d + 0xA0));
    p1 = *(u8 **)(D_801D418C + *(u8 *)(d + 0x1B) * 4 + 0x60);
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
    s16 *p = *(s16 **)0x801D4198;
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

void func_801A39E8(void) {
}

void func_801A39F0(void) {
}

void func_801A39F8(void) {
}

void func_801A3A00(void) {
}

void func_801A3A08(void) {
}

void func_801A3A10(void) {
}

void func_801A3A18(void) {
}

void func_801A3A20(void) {
}

void func_801A3A28(void) {
}

void func_801A3A30(void) {
}

void func_801A3A38(void) {
}

void func_801A3A40(void) {
}

void func_801A3A48(void) {
}

void func_801A3A50(void) {
}

void func_801A3A58(void) {
}

void func_801A3A60(void) {
}

void func_801A3A68(void) {
}

void func_801A3A70(void) {
}

extern s32 D_801D419C;

void func_801A3A78(void) {
    D_801D419C += 8;
}

void func_801A3A90(void) {
}

void func_801A3A98(void) {
}

void func_801A3AA0(void) {
}

void func_801A3AA8(void) {
}

void func_801A3AB0(void) {
}

__asm__(".globl func_801A3AB8\nfunc_801A3AB8:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801D\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C424184\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A3B34:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3BD8:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3BEC:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A3C00:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A3CC8:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A3CE0:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A3D04:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A3DD0:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A3DE4:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A3DF8:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A3E0C:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A3EB0:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A3EF0:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A3F14:\n\t.word 0x3C02801D\n\t.word 0x8C424184\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A3F58(void) {
}

void func_801A3F60(void) {
}

void func_801A3F68(void) {
}

void func_801A3F70(void) {
}

void func_801A3F78(void) {
}

void func_801A3F80(void) {
}

typedef struct {
    u8 unk0[0x4C];
    u32 *unk4C;
} func_801A3F88_State;

extern func_801A3F88_State *D_801D4180__801A3F88 __asm__("D_801D4180");

void func_801A3F88(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801D4180__801A3F88->unk4C);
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

void func_801A3FEC(void) {
}

void func_801A3FF4(void) {
}

void func_801A3FFC(void) {
}

void func_801A4004(void) {
}

void func_801A400C(void) {
}

void func_801A4014(void) {
}

void func_801A401C(void) {
}

void func_801A4024(void) {
}

void func_801A402C(void) {
}

void func_801A4034(void) {
}

void func_801A403C(void) {
}

void func_801A4044(void) {
}

void func_801A404C(void) {
}

void func_801A4054(void) {
}

void func_801A405C(void) {
}

void func_801A4064(void) {
}

__asm__(".globl func_801A406C\nfunc_801A406C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x3C17801D\n\t.word 0x8EE54198\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x144000A1\n\t.word 0x0040A821\n\t.word 0x8CB300B8\n\t.word 0x00000000\n\t.word 0x96710008\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x00912021\n\t.word 0x000420C0\n\t.word 0x0C068581\n\t.word 0x24840020\n\t.word 0x0040A821\n\t.word 0x8EE34198\n\t.word 0x24020001\n\t.word 0xAC7500BC\n\t.word 0xA6B10002\n\t.word 0xA6A20000\n\t.word 0xA6A20004\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0xA6A20008\n\t.word 0x9662000A\n\t.word 0x00000000\n\t.word 0xA6A2000A\n\t.word 0x9662000C\n\t.word 0xA6A0000E\n\t.word 0xA6A2000C\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0xA6A20010\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x0C068477\n\t.word 0xA6A20006\n\t.word 0x3C11801D\n\t.word 0x8E23417C\n\t.word 0x8EE74198\n\t.word 0x0040B021\n\t.word 0xAC760098\n\t.word 0x84E80094\n\t.word 0x84F20096\n\t.word 0x84F00098\n\t.word 0x26B40020\n\t.word 0xA6A80020\n\t.word 0xA6920002\n\t.word 0xA6900004\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400011\n\t.word 0x02002821\n\t.word 0x01002021\n\t.word 0x84E60076\n\t.word 0x84E7007E\n\t.word 0x00863021\n\t.word 0x0C068865\n\t.word 0x02073821\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x8EE34198\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x8466007A\n\t.word 0x8467007E\n\t.word 0x0806907B\n\t.word 0x02402021\n\t.L801A41B4:\n\t.word 0x01002021\n\t.word 0x86660002\n\t.word 0x86670006\n\t.word 0x00863021\n\t.word 0x0C068865\n\t.word 0x02073821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x86660004\n\t.word 0x86670006\n\t.L801A41EC:\n\t.word 0x00863021\n\t.word 0x0C068865\n\t.word 0x00A73821\n\t.word 0x00409021\n\t.word 0x02402021\n\t.word 0x30820FFF\n\t.word 0xA602000E\n\t.word 0x0C00FB59\n\t.word 0xA682000E\n\t.word 0x8E23417C\n\t.word 0x00000000\n\t.word 0xA46200D2\n\t.word 0x86920006\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E23417C\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0xA46200D4\n\t.word 0x8E23417C\n\t.word 0x00000000\n\t.word 0xA46200D0\n\t.word 0x3C04801D\n\t.word 0x3C10801D\n\t.word 0x8E06417C\n\t.word 0x248442A8\n\t.word 0x24C500D0\n\t.word 0x0C0689BA\n\t.word 0x24C600A0\n\t.word 0x8E04417C\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x00002821\n\t.word 0x3C10801D\n\t.word 0x8E024198\n\t.word 0x02803021\n\t.word 0x84440090\n\t.word 0x0C069471\n\t.word 0x02203821\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400004\n\t.word 0x00009021\n\t.word 0x8E024198\n\t.word 0x00000000\n\t.word 0x8452008C\n\t.L801A42C4:\n\t.word 0x00000000\n\t.word 0x02402821\n\t.word 0x3C02801D\n\t.word 0x26900048\n\t.word 0x8C424198\n\t.word 0x02003021\n\t.word 0x84440090\n\t.word 0x0C069471\n\t.word 0x02203821\n\t.word 0x3C11801D\n\t.word 0x8E23417C\n\t.word 0x00000000\n\t.word 0xAC740068\n\t.word 0xAC70006C\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E23417C\n\t.word 0x080691B7\n\t.word 0xAC62009C\n\t.L801A432C:\n\t.word 0x96A40006\n\t.word 0x0C068477\n\t.word 0x3C10801D\n\t.word 0x8E03417C\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x96A40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8E04417C\n\t.word 0x8C634180\n\t.word 0xAC82009C\n\t.word 0x80620045\n\t.word 0x00000000\n\t.word 0x144000DD\n\t.word 0x3C02801D\n\t.word 0x8EE24198\n\t.word 0x00000000\n\t.word 0x8443008C\n\t.word 0x00000000\n\t.word 0x0461001C\n\t.word 0x2402FFFE\n\t.word 0x10620008\n\t.word 0x00000000\n\t.word 0x96A2000E\n\t.word 0x96A30002\n\t.word 0x24420001\n\t.word 0x3052FFFF\n\t.word 0x0243182A\n\t.word 0x106002C9\n\t.word 0xA6A2000E\n\t.L801A43AC:\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A43C8:\n\t.word 0x00001810\n\t.word 0x8E04417C\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x8EE34198\n\t.word 0x000210C0\n\t.word 0x8C6300BC\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x080691B7\n\t.word 0xAC83006C\n\t.L801A43F4:\n\t.word 0x96A20004\n\t.word 0x96A30002\n\t.word 0x24520001\n\t.word 0x96A20000\n\t.word 0x0243182A\n\t.word 0x24420001\n\t.word 0x10600002\n\t.word 0xA6A20000\n\t.word 0xA6B20004\n\t.L801A4418:\n\t.word 0x8EE54198\n\t.word 0x00000000\n\t.word 0x8CB500BC\n\t.word 0x8E03417C\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96B10002\n\t.word 0x00000000\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A444C:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A4464:\n\t.word 0x00003810\n\t.word 0x2652FFFF\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A4484:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A449C:\n\t.word 0x00003810\n\t.word 0x8C760098\n\t.word 0x26B40020\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC62006C\n\t.word 0x8C73006C\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC620068\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A20010\n\t.word 0x8C740068\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x24A40094\n\t.word 0x02802821\n\t.word 0x0C06944C\n\t.word 0x02603021\n\t.word 0x8E03417C\n\t.word 0x08069146\n\t.word 0xAC620094\n\t.L801A4508:\n\t.word 0x26C40094\n\t.word 0x02802821\n\t.word 0x0C0693D8\n\t.word 0x02603021\n\t.L801A4518:\n\t.word 0x3C12801D\n\t.word 0x3C04801D\n\t.word 0x8E46417C\n\t.word 0x248442A8\n\t.word 0x24C500E0\n\t.word 0x0C0689BA\n\t.word 0x24C600A0\n\t.word 0x8E44417C\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400024\n\t.word 0x02603021\n\t.word 0x3C10801D\n\t.word 0x8E024198\n\t.word 0x8E43417C\n\t.word 0x84440090\n\t.word 0x8C650094\n\t.word 0x0C069471\n\t.word 0x02203821\n\t.word 0x00004021\n\t.word 0x26660004\n\t.word 0x8E024198\n\t.word 0x86630000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x00839023\n\t.word 0x86630002\n\t.word 0x84440098\n\t.word 0x86620004\n\t.word 0x00A38823\n\t.word 0x00823823\n\t.L801A45BC:\n\t.word 0x96620000\n\t.word 0x25080001\n\t.word 0x00521021\n\t.word 0xA6620000\n\t.word 0x26730008\n\t.word 0x94C2FFFE\n\t.word 0x94C30000\n\t.word 0x00511021\n\t.word 0x00671821\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.word 0x29020009\n\t.word 0x1440FFF3\n\t.word 0x24C60008\n\t.word 0x080691B8\n\t.word 0x3C02801D\n\t.L801A45FC:\n\t.word 0x3C10801D\n\t.word 0x8E024198\n\t.word 0x00000000\n\t.word 0x84440090\n\t.word 0x8445008C\n\t.word 0x0C069471\n\t.word 0x02203821\n\t.word 0x86720000\n\t.word 0x8E034198\n\t.word 0x00121400\n\t.word 0xA4720094\n\t.word 0xAC62005C\n\t.word 0x86710002\n\t.word 0x00000000\n\t.word 0x00111400\n\t.word 0xA4710096\n\t.word 0xAC620060\n\t.word 0x86670004\n\t.word 0x00000000\n\t.word 0x00071400\n\t.word 0xA4670098\n\t.word 0xAC620064\n\t.word 0x86C20094\n\t.word 0x00000000\n\t.word 0x00529023\n\t.word 0x02520018\n\t.word 0x86C20096\n\t.word 0x00009012\n\t.word 0x00518823\n\t.word 0x00000000\n\t.word 0x02310018\n\t.word 0x86C20098\n\t.word 0x00008812\n\t.word 0x00473823\n\t.word 0x00000000\n\t.word 0x00E70018\n\t.word 0x02512021\n\t.word 0x00003812\n\t.word 0x0C00FD29\n\t.word 0x00872021\n\t.word 0x86C3008E\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600006\n\t.word 0x00000000\n\t.word 0x8E034198\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x080691B6\n\t.word 0x34420001\n\t.L801A46C4:\n\t.word 0x8E034198\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x3042FFFE\n\t.L801A46D8:\n\t.word 0xA462004A\n\t.L801A46DC:\n\t.word 0x3C02801D\n\t.L801A46E0:\n\t.word 0x8C434198\n\t.word 0x00000000\n\t.word 0x8C7500BC\n\t.word 0x00000000\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x8463008E\n\t.word 0x080691C5\n\t.word 0x00000000\n\t.L801A4710:\n\t.word 0x86C3008C\n\t.L801A4714:\n\t.word 0x8C42417C\n\t.word 0x00031900\n\t.word 0xAC430090\n\t.word 0x3C11801D\n\t.word 0x3C10801D\n\t.word 0x8E23417C\n\t.word 0x8E024184\n\t.word 0x8C670090\n\t.word 0x8C76009C\n\t.word 0x8C420074\n\t.word 0x86C40094\n\t.word 0x86C80096\n\t.word 0x86C90098\n\t.word 0x86C5008C\n\t.word 0x86CA008E\n\t.word 0x86CB0090\n\t.word 0x24420100\n\t.word 0xAC620084\n\t.word 0x00403021\n\t.word 0x96A2000A\n\t.word 0x00084200\n\t.word 0x00882025\n\t.word 0x00094C00\n\t.word 0x00892025\n\t.word 0x3C080200\n\t.word 0x00882025\n\t.word 0x000A5200\n\t.word 0x00AA2825\n\t.word 0x000B5C00\n\t.word 0xAC6200F0\n\t.word 0x96A2000C\n\t.word 0x00AB2825\n\t.word 0xAC6200F4\n\t.word 0x96A20002\n\t.word 0x00A82825\n\t.word 0x0C0694E0\n\t.word 0xAC6200F8\n\t.word 0x0C068C61\n\t.word 0x00009021\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A47CC:\n\t.word 0x00002010\n\t.word 0x8E054184\n\t.word 0x02208021\n\t.word 0x3C03801D\n\t.word 0x8C634198\n\t.word 0x8CB1007C\n\t.word 0x8C6300BC\n\t.word 0x000410C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x8E02417C\n\t.word 0x0060A021\n\t.word 0xAC54006C\n\t.word 0x8CB30074\n\t.L801A480C:\n\t.word 0x02802021\n\t.word 0x02602821\n\t.word 0x26940008\n\t.word 0x8E06417C\n\t.word 0x26520001\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0xAE620004\n\t.word 0x2A420009\n\t.word 0x1440FFF5\n\t.word 0x26730008\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C45417C\n\t.word 0x8C644198\n\t.word 0xACA0007C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033800\n\t.word 0x00431025\n\t.word 0xACA20060\n\t.word 0x84820092\n\t.word 0x3C03E100\n\t.word 0x00431025\n\t.word 0xACA20064\n\t.word 0x96A30004\n\t.word 0x00000000\n\t.word 0xACA30088\n\t.word 0x96A2000E\n\t.word 0x8CB60084\n\t.word 0x10400005\n\t.word 0x00409021\n\t.word 0x001210C0\n\t.word 0x02C2B021\n\t.word 0x00721023\n\t.word 0xACA20088\n\t.L801A48A4:\n\t.word 0x3C02801D\n\t.L801A48A8:\n\t.word 0x8C45417C\n\t.word 0x00000000\n\t.word 0x8CA3007C\n\t.word 0x8CA20088\n\t.word 0x24640001\n\t.word 0x0044102A\n\t.word 0x1440017E\n\t.word 0xACA4007C\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A48E4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A48FC:\n\t.word 0x00003810\n\t.word 0x00801021\n\t.word 0x3C03801D\n\t.word 0x8C634198\n\t.word 0x30520001\n\t.word 0x8C6300BC\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x3C02801D\n\t.word 0x8C424184\n\t.word 0x0060A021\n\t.word 0xACB40068\n\t.word 0x8C430074\n\t.word 0x001211C0\n\t.word 0x16400005\n\t.word 0x00629821\n\t.word 0x24620080\n\t.word 0xACA30070\n\t.word 0x08069259\n\t.word 0xACA20074\n\t.L801A4958:\n\t.word 0x24620080\n\t.word 0xACA30074\n\t.word 0xACA20070\n\t.L801A4964:\n\t.word 0x00009021\n\t.L801A4968:\n\t.word 0x96810000\n\t.word 0x96820002\n\t.word 0x96830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA6E0000\n\t.word 0x26620004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26730008\n\t.word 0x26520001\n\t.word 0x2A420009\n\t.word 0x1440FFED\n\t.word 0x26940008\n\t.word 0x3C10801D\n\t.word 0x8E03417C\n\t.word 0x00000000\n\t.word 0x8C730070\n\t.word 0x8C740074\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620018\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684000C\n\t.word 0x9682001C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662000C\n\t.word 0x9663001C\n\t.word 0x00822021\n\t.word 0x0C0693BF\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E03417C\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620020\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840014\n\t.word 0x96820024\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620014\n\t.word 0x96630024\n\t.word 0x00822021\n\t.word 0x0C0693BF\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E02417C\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684001C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662001C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0693BF\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E02417C\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620020\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840024\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620024\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0693BF\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E03417C\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820028\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620028\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620038\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684002C\n\t.word 0x9682003C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662002C\n\t.word 0x9663003C\n\t.word 0x00822021\n\t.word 0x0C0693BF\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E03417C\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840034\n\t.word 0x96820044\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620034\n\t.word 0x96630044\n\t.word 0x00822021\n\t.word 0x0C0693BF\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E02417C\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620038\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684003C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662003C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0693BF\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E02417C\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x26D60008\n\t.word 0xAE220028\n\t.word 0x96840044\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620044\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0693BF\n\t.word 0x00832021\n\t.word 0x0806922A\n\t.word 0x3C02801D\n\t.L801A4EBC:\n\t.word 0x3C02801D\n\t.word 0x8C424184\n\t.word 0x00000000\n\t.word 0xAC51007C\n\t.L801A4ECC:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE90 */

typedef struct { u8 unk0[0x4C]; u32 *unk4C; } func_80195908_State;
extern func_80195908_State *D_801D4180__801A4EFC __asm__("D_801D4180");
void func_801A4EFC(s32 arg0, u32 *arg1) {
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
    p = (u32 *)((arg0 >> 6 << 2) + (u32)D_801D4180__801A4EFC->unk4C);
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

extern s32 func_801A2194(s32, s32, s32, s32);
extern s16 func_801A50A0(s16, s32, s16);
extern s32 rsin(s32);
extern s32 rcos(s32);

void func_801A4F60(u8 *arg0, u8 *arg1, u8 *arg2) {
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

    *(s16 *)(arg2 + 6) = func_801A50A0(*(s16 *)(arg1 + 6), func_801A2194(s7, *(s16 *)(arg1 + 4), *(s16 *)arg0, s3), *(s16 *)(D_801D4198 + 0x8E));
    v = func_801A50A0(*(s16 *)(arg1 + 0xE), func_801A2194(s2, s5, s4, s3), *(s16 *)(D_801D4198 + 0x8E));
    *(s16 *)(arg2 + 0xE) = v;
    base = D_801D417C;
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

__asm__(".globl func_801A50A0\nfunc_801A50A0:\n\t.word 0x30840FFF\n\t.word 0x30A50FFF\n\t.word 0x00A01821\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801A50C0:\n\t.word 0x28420800\n\t.word 0x1440000D\n\t.word 0x00A01821\n\t.word 0x00861023\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801A50E8:\n\t.word 0x28420800\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x0806944A\n\t.word 0x00602021\n\t.L801A50FC:\n\t.word 0x00861021\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801A5118:\n\t.word 0x28420800\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00602021\n\t.L801A5128:\n\t.word 0x03E00008\n\t.word 0x30820FFF"); /* 0x90 */

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 pad;
} func_801A5130_Vector;

typedef struct {
    u8 pad0[0xE0];
    func_801A5130_Vector unkE0;
    u8 padE8[8];
    func_801A5130_Vector unkF0;
} func_801A5130_State;

extern s32 SquareRoot0(s32);
extern func_801A5130_State *D_801D417C__5130 __asm__("D_801D417C");

void func_801A5130(func_801A5130_Vector *arg0, func_801A5130_Vector *arg1) {
    s32 bx = arg1->unk0;
    s32 by = arg1->unk2;
    s32 x = arg0->unk0;
    s32 y = arg0->unk2;
    s32 z = arg0->unk4;
    s32 bz = arg1->unk4;
    s32 dx = x - bx;
    func_801A5130_Vector *from = &D_801D417C__5130->unkF0;
    s32 dy = y - by;
    func_801A5130_Vector *delta = &D_801D417C__5130->unkE0;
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

__asm__(".globl func_801A51C4\nfunc_801A51C4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x3C16801D\n\t.word 0xAFB30024\n\t.word 0x8ED3417C\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x96A80006\n\t.word 0x00A01821\n\t.word 0xA7A80010\n\t.word 0x96A8000E\n\t.word 0x267200F0\n\t.word 0x10E00003\n\t.word 0xA7A80012\n\t.word 0x00141027\n\t.word 0x24540001\n\t.L801A5224:\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x266600FC\n\t.word 0x0003B823\n\t.word 0xA66000F0\n\t.word 0xA6400002\n\t.word 0x0C010339\n\t.word 0xA6570004\n\t.word 0x02402021\n\t.word 0xA67400F0\n\t.word 0xA6400002\n\t.word 0xA6570004\n\t.word 0x8EC6417C\n\t.word 0x26A50008\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x0014F023\n\t.word 0xA67E00F0\n\t.word 0x8EC6417C\n\t.word 0x26A50010\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021240\n\t.word 0x04410002\n\t.word 0x02402021\n\t.word 0x24420FFF\n\t.L801A5298:\n\t.word 0x00028303\n\t.word 0xA67000F0\n\t.word 0x8EC6417C\n\t.word 0x26A50018\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x00108823\n\t.word 0xA67100F0\n\t.word 0x8EC6417C\n\t.word 0x26A50020\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA66000F0\n\t.word 0xA6540002\n\t.word 0xA6570004\n\t.word 0x8EC6417C\n\t.word 0x26A50028\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA65E0002\n\t.word 0x8EC6417C\n\t.word 0x26A50030\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA6500002\n\t.word 0x8EC6417C\n\t.word 0x26A50038\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA4910002\n\t.word 0x8EC6417C\n\t.word 0x26A50040\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x97A80010\n\t.word 0x00000000\n\t.word 0xA6A80006\n\t.word 0x97A80012\n\t.word 0x00000000\n\t.word 0xA6A8000E\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

__asm__(".globl func_801A5380\nfunc_801A5380:\n\t.word 0x3C0B3A00\n\t.word 0x488B3000\n\t.word 0x00C04021\n\t.word 0x3C0602FF\n\t.word 0x3C02801D\n\t.word 0x34C6FFFF\n\t.word 0x00862024\n\t.word 0x3C033800\n\t.word 0x00832025\n\t.word 0x00A62824\n\t.word 0x00A32825\n\t.word 0x8C42417C\n\t.word 0x2406003A\n\t.word 0x244A00E0\n\t.word 0x8C4700F0\n\t.word 0x244900E4\n\t.word 0xAC4400E0\n\t.word 0x10E00038\n\t.word 0xAC4500E4\n\t.word 0x24021000\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A53E0:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A53F8:\n\t.word 0x00002812\n\t.word 0x18E0002A\n\t.word 0x00001821\n\t.word 0x25040007\n\t.L801A5408:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651821\n\t.L801A54A8:\n\t.word 0x3C02801D\n\t.word 0x8C42417C\n\t.word 0x00000000\n\t.word 0x8C4400F4\n\t.word 0x8C4300F0\n\t.word 0x00000000\n\t.word 0x00833823\n\t.word 0x8C4300E0\n\t.word 0x8C4200E4\n\t.word 0x18E00006\n\t.word 0x00000000\n\t.L801A54D4:\n\t.word 0xAD030000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L801A54E8:\n\t.word 0x3C02801D\n\t.word 0x8C42417C\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00623823\n\t.word 0x10E0003A\n\t.word 0x3C02801D\n\t.word 0x24031000\n\t.word 0x00601021\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5524:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A553C:\n\t.word 0x00002812\n\t.word 0x18E0002B\n\t.word 0x3C02801D\n\t.word 0x25040007\n\t.L801A554C:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651823\n\t.word 0x3C02801D\n\t.L801A55F0:\n\t.word 0x8C42417C\n\t.word 0x00000000\n\t.word 0x8C4700F8\n\t.word 0x00000000\n\t.word 0x18E00007\n\t.word 0x00000000\n\t.word 0x3C023A00\n\t.L801A560C:\n\t.word 0xAD020000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L801A5620:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

void func_801A5628(void) {
}

void func_801A5630(void) {
}

void func_801A5638(void) {
}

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
    extern u8 *D_801D4198;
    extern s32 D_801D419C;
    extern void func_801A1188(s32);
    *(u8 *)(D_801D4198 + 0x18) = 0;
    *(u16 *)(D_801D4198 + 0x48) = 0;
    func_801A1188(0x4);
    D_801D419C += 2;
}

__asm__(".globl func_801A56AC\nfunc_801A56AC:\n\t.word 0x3C02801D\n\t.word 0x8C434198\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A56E4:\n\t.word 0x3C02801D\n\t.word 0x8C47417C\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A5718:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A5724:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801D\n\t.word 0x8C43417C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A5744:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A5750:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801D\n\t.word 0x8C43417C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A5770:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A577C:\n\t.word 0x00042200\n\t.word 0x3C13801D\n\t.word 0x8E624184\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801D\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E024180\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x8C42417C\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E024180\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E624184\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A5894:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A58B4(void) {
}

void func_801A58BC(void) {
}

void func_801A58C4(void) {
}

void func_801A58CC(void) {
}

extern void *func_801A299C(void);
extern void func_801A5B60(s32);
extern u8 *D_801D417C;
extern u8 *D_801D4198;
void func_801A58D4(void) {
    u8 *p=D_801D417C, *q=D_801D4198;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_801A299C();
    func_801A5B60(0);
}

void func_801A591C(void) {
    extern u8 *D_801D417C;
    extern u8 *D_801D4198;
    extern void func_801A2A48(void);
    extern void func_801A5B60(s32);
    u8 *p=D_801D417C, *q=D_801D4198;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    func_801A2A48();
    func_801A5B60(0);
}

extern u8 *D_base_n6_a5964 __asm__("D_801D417C");
extern u8 *D_state_n6_a5964 __asm__("D_801D4198");
extern s32 func_801A2CE8_n6_a5964(void) __asm__("func_801A2CE8");
extern void func_801A5B60_n6_a5964(u8 *) __asm__("func_801A5B60");

void func_801A5964(void) {
    u8 **p5C = &D_base_n6_a5964;
    u8 **p78 = &D_state_n6_a5964;
    s32 v;
    u8 *a0;

    v = *(s32 *)(*p78 + 0xBC);
    *(s32 *)(*p5C + 0x48) = 0;
    *(s32 *)(*p5C + 0x44) = 0;
    *(s32 *)(*p5C + 0x40) = 0;
    *(s32 *)(*p5C + 0x4C) = v;
    func_801A2CE8_n6_a5964();
    a0 = *p5C;
    *(u16 *)(a0 + 0x20) = *(u16 *)(*p78 + 0x94);
    a0 += 0x20;
    *(u16 *)(a0 + 2) = *(u16 *)(*p78 + 0x96);
    *(u16 *)(a0 + 4) = *(u16 *)(*p78 + 0x98);
    *(u16 *)(a0 + 6) = *(u16 *)(*p78 + 0xC2);
    func_801A5B60_n6_a5964(a0);
}

void func_801A59EC(void) {
    extern u8 D_801D4328[];
    extern u8 *D_801D4198;
    extern u8 *D_801D417C;
    extern void func_801A5B60(s32);
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotMatrix(void *, void *);
    void MulMatrix2(void *, void *);
    u8 *rot;
    s32 value;

    SetRotMatrix(D_801D4328);
    SetTransMatrix(D_801D4328);
    gte_ldv0(D_801D4198 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801D417C + 0x20;
    RotMatrix(D_801D4198 + 0x8C, rot);
    MulMatrix2(D_801D4328, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801D4198 + 0xB8);
    *(s32 *)(D_801D417C + 0x48) = value;
    *(s32 *)(D_801D417C + 0x44) = value;
    *(s32 *)(D_801D417C + 0x40) = value;
    *(s32 *)(D_801D417C + 0x4C) = *(s32 *)(D_801D4198 + 0xBC);
    func_801A5B60(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_801A5AD0_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_801A5AD0_Dst;

extern func_801A5AD0_Src *D_801D4198__801a5ad0 __asm__("D_801D4198");
extern func_801A5AD0_Dst *D_801D417C__801a5ad0 __asm__("D_801D417C");
extern void func_801A2F20__801a5ad0(void *, void *, s32, s32) __asm__("func_801A2F20");
extern void func_801A5B60__801a5ad0(s32) __asm__("func_801A5B60");

void func_801A5AD0(void) {
    func_801A5AD0_Src *s = D_801D4198__801a5ad0;
    u8 *q = (u8 *)D_801D417C__801a5ad0 + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_801A2F20__801a5ad0(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801D417C__801a5ad0->unk48 = 0;
    D_801D417C__801a5ad0->unk44 = 0;
    D_801D417C__801a5ad0->unk40 = 0;
    D_801D417C__801a5ad0->unk4C = D_801D4198__801a5ad0->unkBC;
    func_801A5B60__801a5ad0(0);
}

void func_801A5B58(void) {
}

__asm__(".globl func_801A5B60\nfunc_801A5B60:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801D\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C474184\n\t.word 0x8E84417C\n\t.word 0x8C654198\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801D\n\t.word 0x8CA300CC\n\t.word 0x8C424180\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E84417C\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801D\n\t.word 0x8CE7417C\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A5D54:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A5DD8:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E83417C\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A5E20:\n\t.word 0x85840000\n\t.word 0x8DA2417C\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5E50:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA6417C\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5E88:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A5EBC:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A5EE4:\n\t.word 0x1260003F\n\t.word 0x3C02801D\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801D\n\t.word 0x8C42417C\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801D\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A5F38:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080697D6\n\t.word 0xA4A4FFFE\n\t.L801A5F54:\n\t.word 0xA4A3FFFE\n\t.L801A5F58:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080697F9\n\t.word 0x3C02801D\n\t.L801A5F88:\n\t.word 0x19200016\n\t.word 0x3C02801D\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A5F98:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080697EE\n\t.word 0xA4A4FFFE\n\t.L801A5FB4:\n\t.word 0xA4A3FFFE\n\t.L801A5FB8:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A5FE0:\n\t.word 0x3C02801D\n\t.L801A5FE4:\n\t.word 0x8C42417C\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801D\n\t.word 0x8CE7417C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A6054:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806982B\n\t.word 0x004E1020\n\t.L801A60A0:\n\t.word 0x0806982B\n\t.word 0x01C01021\n\t.L801A60A8:\n\t.word 0x00021083\n\t.L801A60AC:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x080698A8\n\t.word 0x3C02801D\n\t.L801A60CC:\n\t.word 0x3C07801D\n\t.word 0x8CE7417C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A60FC:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08069856\n\t.word 0x35080002\n\t.L801A6154:\n\t.word 0x35080008\n\t.L801A6158:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806985E\n\t.word 0x35080001\n\t.L801A6174:\n\t.word 0x35080004\n\t.L801A6178:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08069869\n\t.word 0x004E1020\n\t.L801A6198:\n\t.word 0x08069869\n\t.word 0x01C01021\n\t.L801A61A0:\n\t.word 0x00021083\n\t.L801A61A4:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x080698A8\n\t.word 0x3C02801D\n\t.L801A61BC:\n\t.word 0x3C07801D\n\t.word 0x8CE7417C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A61F8:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080698A1\n\t.word 0x004E1020\n\t.L801A6278:\n\t.word 0x080698A1\n\t.word 0x01C01021\n\t.L801A6280:\n\t.word 0x00021083\n\t.L801A6284:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801D\n\t.L801A62A0:\n\t.word 0x8C424198\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801D\n\t.word 0x8C44417C\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801D\n\t.word 0x8CE7417C\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A62FC:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A6324:\n\t.word 0x3C10801D\n\t.word 0x8E04417C\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801D\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442FED8\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A63A4:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A63B0:\n\t.word 0x2463FDE8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E03417C\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x080698C9\n\t.word 0xAC62006C\n\t.L801A63E0:\n\t.word 0x3C02801D\n\t.word 0x8C42417C\n\t.word 0x8C634184\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A641C(void) {
}

void func_801A6424(void) {
}

void func_801A642C(void) {
}

void func_801A6434(void) {
}

void func_801A643C(void) {
}

void func_801A6444(void) {
}

void func_801A644C(void) {
}

__asm__(".globl func_801A6454\nfunc_801A6454:\n\t.word 0x3C02801D\n\t.word 0x8C42417C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069A99\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF417C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A649C:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A64FC:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A65F4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

void func_801A6618(void) {
}

void func_801A6620(void) {
}

void func_801A6628(void) {
}

void func_801A6630(void) {
}

void func_801A6638(void) {
}

void func_801A6640(void) {
}

void func_801A6648(void) {
}

void func_801A6650(void) {
}

void func_801A6658(void) {
}

__asm__(".globl func_801A6660\nfunc_801A6660:\n\t.word 0x3C02801D\n\t.word 0x8C42417C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069A99\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF417C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A66A8:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A6718:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A681C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A6840\nfunc_801A6840:\n\t.word 0x3C02801D\n\t.word 0x8C42417C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C069A99\n\t.word 0x00000000\n\t.word 0x3C0F801D\n\t.word 0x8DEF417C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A6888:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A68F8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A69FC:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

void func_801A6A24(void) {
}

void func_801A6A2C(void) {
}

void func_801A6A34(void) {
}

void func_801A6A3C(void) {
}

void func_801A6A44(void) {
}

void func_801A6A4C(void) {
}

void func_801A6A54(void) {
}

void func_801A6A5C(void) {
}

void func_801A6A64(s32 arg0) {
    extern u8 *D_801D417C;
    void SetLightMatrix(void *);
    void SetColorMatrix(void *);
    void SetBackColor(s32, s32, s32);
    *(s32 *)(D_801D417C + 0xE0) = 0x1000;
    *(s32 *)(D_801D417C + 0xE4) = 0x10000000;
    *(s32 *)(D_801D417C + 0xE8) = 0;
    *(s32 *)(D_801D417C + 0xEC) = 0x1000;
    *(s32 *)(D_801D417C + 0xF0) = 0;
    SetLightMatrix(D_801D417C + 0xE0);

    *(s32 *)(D_801D417C + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801D417C + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801D417C + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801D417C + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801D417C + 0xE0) = 0x10001000;
    *(s32 *)(D_801D417C + 0xE4) = 0x1000;
    gte_ldv0(D_801D417C + 0xE0);
}

void func_801A6B24(void) {
}

void func_801A6B2C(void) {
}

void func_801A6B34(void) {
}

void func_801A6B3C(void) {
}

void func_801A6B44(void) {
}

void func_801A6B4C(void) {
}

void func_801A6B54(void) {
}

void func_801A6B5C(void) {
}

void func_801A6B64(void) {
}

void func_801A6B6C(void) {
}

void func_801A6B74(void) {
}

void func_801A6B7C(void) {
}

void func_801A6B84(void) {
}

void func_801A6B8C(void) {
}

void func_801A6B94(void) {
}

void func_801A6B9C(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801D4198;
    extern u8 D_801D4CE8;
    u8 *p;
    u8 *base;

    p = D_801D4198;
    base = &D_801D4CE8;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801D4CE8[];
void func_801A6BD8(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801D4CE8;
    base += (*(u8 *)(D_801D4198 + 0xDE) & 3) << 5;
    dst = D_801D417C + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801D4198 + 0xB8) << 4;
    *(s32 *)(D_801D417C + 0xF8) = scale;
    *(s32 *)(D_801D417C + 0xF4) = scale;
    *(s32 *)(D_801D417C + 0xF0) = scale;
    ScaleMatrix((void *)dst, (void *)(D_801D417C + 0xF0));
    SetRotMatrix((void *)dst);
}

void func_801A6C80(void) {
}

void func_801A6C88(void) {
}

void func_801A6C90(void) {
}

extern void RotMatrix(void *, void *);
extern void MulMatrix2(void *, void *);
extern void SetRotMatrix(void *);
void func_801A6C98(void) {
    u8 *q;
    u8 *a0;
    u8 *m;
    s32 v;
    void *ret;

    q = D_801D417C;
    ret = func_801A13B4(*(u16 *)(D_801D4198 + 0x9C));
    m = D_801D417C + 0xE0;
    a0 = q + 0xC0;
    *(s32 *)(a0 + 0x10) = *(s16 *)(D_801D4198 + 0x8C) << 4;
    v = *(s16 *)(D_801D4198 + 0x8E) << 4;
    *(s32 *)(a0 + 0x18) = 0x1000;
    *(s32 *)(a0 + 0x14) = v;
    *(u16 *)(q + 0xC0) = 0x400;
    *(u16 *)(a0 + 0x2) = 0;
    *(u16 *)(a0 + 0x4) = *(u16 *)(D_801D4198 + 0x90);
    RotMatrix(a0, m);
    MulMatrix2(ret, m);
    ScaleMatrix(m, q + 0xD0);
    SetRotMatrix(m);
}

void func_801A6D54(void) {
    extern void *func_801A1440(u8 *, s32);
    extern void MulMatrix2(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801D417C;
    temp_v0 = func_801A13B4(*(u16 *)(D_801D4198 + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801D4198 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801D4198 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801D4198 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801D4198 + 0x90);
    temp_v0_2 = func_801A1440(temp_a0, 1);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

void func_801A6E08(void) {
    extern u8 *D_801D417C;
    extern u8 *D_801D4198;
    extern u8 D_801D4CE8[];
    extern void RotMatrix(void *, void *);
    extern void MulMatrix2(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern void SetRotMatrix(void *);
    u8 *ent = D_801D4198;
    u8 *base = D_801D417C;
    s32 tmp;
    u8 *ang = base + 0xC0;
    u8 *rot;

    tmp = *(s16 *)(ent + 0x8C) * 0x10;
    *(s32 *)(ang + 0x10) = tmp;
    tmp = *(s16 *)(ent + 0x8E) * 0x10;
    *(s32 *)(ang + 0x18) = 0x1000;
    *(s32 *)(ang + 0x14) = tmp;
    do {
        *(u16 *)(base + 0xC0) = 0;
        *(u16 *)(ang + 2) = 0;
        *(u16 *)(ang + 4) = *(u16 *)(ent + 0x90);
        rot = base + 0xE0;
        tmp = ((*(u8 *)(ent + 0xDE) & 3) << 5) + (s32)D_801D4CE8;
        RotMatrix(ang, rot);
    } while (0);
    MulMatrix2((void *)tmp, rot);
    ScaleMatrix(rot, base + 0xD0);
    SetRotMatrix(rot);
}

__asm__(".globl func_801A6EC0\nfunc_801A6EC0:\n\t.word 0x3C07801D\n\t.word 0x8CE24180\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801D\n\t.word 0x3C02801D\n\t.word 0x8C454198\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE24180\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C43417C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08069C21\n\t.word 0xAC620000\n\t.L801A6F9C:\n\t.word 0x14820005\n\t.word 0x3C02801D\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801A6FB0:\n\t.word 0x3C02801D\n\t.L801A6FB4:\n\t.word 0x8C434198\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801D\n\t.L801A6FC4:\n\t.word 0x8E224198\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E234198\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x2463FEEC\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8E234198\n\t.word 0x8C44417C\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C069C27\n\t.word 0xAC82009C\n\t.L801A7084:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A709C\nfunc_801A709C:\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C83417C\n\t.word 0x8C424184\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801D\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801A70F0:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F02417C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069C59\n\t.word 0x00591025\n\t.L801A7114:\n\t.word 0x8E034198\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F02417C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08069C59\n\t.word 0x00591025\n\t.L801A7144:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801A7164:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801A71C4:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801A7214:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F02417C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F02417C\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F08417C\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E024198\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08069CE3\n\t.word 0x3045FFFF\n\t.L801A7380:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801A738C:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08069CF4\n\t.word 0x256B0028\n\t.L801A73B4:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801A73D0:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801A73E0:\n\t.word 0x3C02801D\n\t.word 0x8C424184\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801A7400(void) {
}

void func_801A7408(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent__b14_72;
extern void func_801A1188__b14_72(s32) __asm__("func_801A1188");
extern u8 *func_801A1604__b14_72(s32) __asm__("func_801A1604");
extern u8 *D_801D4198__b14_72 __asm__("D_801D4198");
extern u8 *D_801D419C__b14_72 __asm__("D_801D419C");

void func_801A7410(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent__b14_72 *e;

    n = *(s16 *)(D_801D419C__b14_72 + 2);
    p = func_801A1604__b14_72(n * 0x50 + 0x10);
    e = (Ent__b14_72 *)p;
    *(u32 *)(D_801D4198__b14_72 + 0xB8) = (u32)p;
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
    func_801A1188__b14_72(6);
    D_801D419C__b14_72 += 4;
}


__asm__(".globl func_801A74BC\nfunc_801A74BC:\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801D\n\t.word 0x8E02419C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C634184\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801D\n\t.word 0x8E02419C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08069D4C\n\t.word 0xAE02419C\n\t.L801A7528:\n\t.word 0x3C02801D\n\t.word 0x8C484198\n\t.L801A7530:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7558:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7570:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801D\n\t.word 0x8C42419C\n\t.word 0x3C03801D\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C63417C\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801A75D0:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801D\n\t.word 0x8C434198\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801D\n\t.L801A7650:\n\t.word 0x8C62419C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62419C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A7674\nfunc_801A7674:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E824180\n\t.word 0x8E23417C\n\t.word 0x8E044198\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E23417C\n\t.word 0x8E044198\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801D\n\t.word 0x3C02801B\n\t.word 0x2456FF18\n\t.word 0x24B10058\n\t.L801A7730:\n\t.word 0x8E43417C\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E824180\n\t.word 0xAEB0419C\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08069E7E\n\t.word 0x00000000\n\t.L801A779C:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08069E0E\n\t.word 0xA630FFBA\n\t.L801A77C0:\n\t.word 0x8EA2419C\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E824180\n\t.word 0x2463FF2C\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E844180\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E42417C\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA3419C\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801A7838:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A78F4:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A7900:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A7920:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A792C:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801A794C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801A7958:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E42417C\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801A7994:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801A79DC:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801A79F4:\n\t.word 0xAE22FFC0\n\t.L801A79F8:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E42417C\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E42417C\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E42417C\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801D\n\t.word 0x24844CE8\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801A7AA0:\n\t.word 0x8E43417C\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C069C27\n\t.word 0xAC62009C\n\t.L801A7AD4:\n\t.word 0x8E43417C\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801A7AF4:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

void func_801A7B20(void) {
    extern u8 *D_801D417C;
    u8 *p = D_801D417C;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}

extern s32 rcos(s32);
extern s32 rsin(s32);

void func_801A7B70(void) {
    u8 *q = *(u8 **)(D_801D417C + 0x44);
    s32 a = (*(s32 *)(q + 0x1C) >> 4) & 0xFFF;
    s32 b = *(s32 *)(q + 0x14) >> 4;
    s32 c = (rcos(a) * b) >> 16;
    s32 d = (rsin(a) * b) >> 16;

    *(s16 *)(D_801D417C + 0xA0) = *(u16 *)(q + 0x42) + d - *(u16 *)(D_801D417C + 0x38);
    *(s16 *)(D_801D417C + 0xA2) = *(u16 *)(q + 0x44) + (*(s32 *)(q + 0x18) >> 8);
    *(s16 *)(D_801D417C + 0xA4) = *(u16 *)(q + 0x46) + c - *(u16 *)(D_801D417C + 0x3C);
}

__asm__(".globl func_801A7C34\nfunc_801A7C34:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x8E43417C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E43417C\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7CF0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7D08:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E44417C\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7D74:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7D8C:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E44417C\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801D417C;
extern u8 * D_801D4180;
extern s32 D_801D419C;
void func_801A7DE8(void) {
    u8 *src = D_801D417C;
    u8 *dst = D_801D4180;
    u8 *r = *(u8 **)(src + 0x44);
    u16 v;
    *(u16 *)(r + 0) = 0;
    v = *(u16 *)(src + 0x24);
    ((u8 *)D_801D419C) = 0;
    *(u16 *)(dst + 0x3E) = v;
    *(u32 *)(r + 0x30) = 0;
    *(u32 *)(r + 0x8) = 0;
}

extern u8 *D_801D4180;
extern s32 D_801D419C;
void func_801A7E20(void) {
    u8 *p = D_801D4180;
    u16 v = *(u16 *)(p + 0x4A);
    D_801D419C += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801D419C;
void func_801A7E4C(void) {
    D_801D419C += *(s16 *)(D_801D419C + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801D4180");
extern u8 *D_801CCF5C__t6514 __asm__("D_801D417C");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_801A1674");
extern s32 D_801CCF7C__t6514 __asm__("D_801D419C");

void func_801A7E6C__impl(void) __asm__("func_801A7E6C");
void func_801A7E6C__impl(void) {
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


void func_801A7ED0__impl(void) __asm__("func_801A7ED0");
extern u8 *D_801D417C__a9040 __asm__("D_801D417C");
extern u8 *D_801D4180__a9040 __asm__("D_801D4180");
extern s32 D_801D419C__a9040 __asm__("D_801D419C");

void func_801A7ED0__impl(void) {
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

    var_t0 = *(u16 *)((u8 *)D_801D4180__a9040 + 0x4A);
    temp_v1 = var_t0 & 0x300;
    temp_a0 = *(s32 *)((u8 *)D_801D417C__a9040 + 0x44);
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
    temp_v0 = D_801D419C__a9040;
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
    D_801D419C__a9040 = (s32)var_a2;
}

void func_801A7F94(void) {
    extern u8 *BITS_pA53 __asm__("D_801D4180");
    extern u8 *BASE_pA53 __asm__("D_801D417C");
    extern s16 *SCRIPT_pA53 __asm__("D_801D419C");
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

extern u8 *D_base_n6_80cc __asm__("D_801D417C");
extern u8 *D_bits_n6_80cc __asm__("D_801D4180");
extern s32 D_ctr_n6_80cc __asm__("D_801D419C");

void func_801A80CC(void) {
    s32 i = 0;
    u16 *p = (u16 *)(D_ctr_n6_80cc + 2);
    u8 *base = *(u8 **)(D_base_n6_80cc + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_bits_n6_80cc + 0x4A);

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
    D_ctr_n6_80cc = (s32)p;
}

extern void (*D_801AFF18[])(void);
void func_801A8148(void) {
    u8 *s = *(u8 **)(D_801D417C + 0x44);
    u16 a4;
    s32 counter;
    u16 off3c;

    *(s16 *)(s + 0x42) = 0;
    *(u16 *)(s + 0x44) = 0;
    *(s16 *)(s + 0x46) = 0;
    D_801AFF18[*(s8 *)(s + 0x37)]();
    *(s16 *)(s + 0x42) = *(u16 *)(D_801D417C + 0xA0) + *(u16 *)(D_801D417C + 0x38);
    *(u16 *)(s + 0x44) = *(u16 *)(D_801D417C + 0xA2);
    a4 = *(u16 *)(D_801D417C + 0xA4);
    counter = D_801D419C;
    off3c = *(u16 *)(D_801D417C + 0x3C);
    D_801D419C = counter + 2;
    *(s16 *)(s + 0x46) = a4 + off3c;
}

extern u8* D_801D417C;
void func_801A81F0(void) {
    *(u8*)(*(u8**)(D_801D417C + 0x44) + 0x37) = 2;
    D_801D419C += 2;
}

extern u8 * D_801D417C;
extern s32 D_801D419C;
extern u8 * D_801D4198;
void func_801A8220(void) {
    u8 *src = D_801D417C;
    u8 *r;
    u8 *s;
    u8 *t;
    u16 v;
    r = *(u8 **)(src + 0x44);
    *(u8 *)(r + 0x37) = 3;
    s = ((u8 *)D_801D419C);
    t = D_801D4198;
    v = *(u16 *)(s + 2);
    ((u8 *)D_801D419C) = s + 4;
    *(u16 *)(t + 0xB6) = v;
}

extern u8 *D_801D4180__cae1c __asm__("D_801D4180");
extern u8 *D_801D417C__cae1c __asm__("D_801D417C");
extern u8 *D_801D4198__cae1c __asm__("D_801D4198");
extern u8 *D_801D419C__cae1c __asm__("D_801D419C");
extern s32 func_801A1768__cae1c(s32) __asm__("func_801A1768");
extern s32 func_801A1768__cae1c(s32);
void func_801A8258(void) {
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

    mode = *(u16 *)(D_801D4180__cae1c + 0x4A);
    gp = &D_801D417C__cae1c;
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
    baseA = &D_801D419C__cae1c;
    v1 = *(u16 *)(D_801D4198__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_801A82F8(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801D417C + 0x44);
    dst[0x38] = *(u16 *)(D_801D4180 + 0x4A) >> 8;
    v = *(u16 *)(D_801D419C + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801D419C = D_801D419C + 4;
}
; /* 0x54 */

void func_801A834C(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801D417C + 0x44);
    dst[0x3C] = *(u16 *)(D_801D4180 + 0x4A) >> 8;
    v = *(u16 *)(D_801D419C + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801D419C = D_801D419C + 4;
}
; /* 0x54 */

void func_801A83A0(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801D417C)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801D419C)\n"
                     "\tlw $2,%%lo(D_801D419C)($17)\n"
                     "\tlw $3,%%lo(D_801D417C)($3)\n"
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
                     "\tlw $3,%%lo(D_801D419C)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801D419C)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_801A8418(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801D419C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801A8474_Flags;
typedef struct { u8 pad0[0x44]; u8 *ptr44; } func_801A8474_Holder;
typedef struct { u32 unk0, unk4, unk8, unkC; u8 pad10[0x20]; u32 unk30; u16 unk34; u8 pad36[0x16]; u32 unk4C; } func_801A8474_Record;
typedef struct { u32 unk0; u16 unk4; } func_801A8474_Entry;

extern u8 *D_801D4180__801a8474 __asm__("D_801D4180");
extern u8 *D_801D417C__801a8474 __asm__("D_801D417C");
extern u8 *D_801D419C__801a8474 __asm__("D_801D419C");
extern s32 func_801A16CC(s32);

void func_801A8474(void) {
    s32 index = ((func_801A8474_Flags *)D_801D4180__801a8474)->unk4A >> 8;
    func_801A8474_Record *rec = (func_801A8474_Record *)((func_801A8474_Holder *)D_801D417C__801a8474)->ptr44;
    func_801A8474_Entry *entry;

    if (index & 0x80) {
        index = func_801A16CC(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_801A8474_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801D419C__801a8474 += 2;
    rec->unk34 = entry->unk4;
}

extern u8 *D_801D417C__a8508 __asm__("D_801D417C");
extern s32 D_801D419C__a8508 __asm__("D_801D419C");

void func_801A8508(void) {
    u8 *p = D_801D417C__a8508;

    D_801D419C__a8508 += 2;
    *(u16 *)(*(s32 *)(p + 0x44) + 0x34) = 0x7F80;
}

extern s32 call_801A11DC_n6_8530(s16) __asm__("func_801A11DC");
extern s32 call_801A1674_n6_8530(s16) __asm__("func_801A1674");
extern s32 D_script_n6_8530 __asm__("D_801D419C");
extern u8 *D_b_n6_8530 __asm__("D_801D417C");
extern u8 *D_f_n6_8530 __asm__("D_801D4180");

void func_801A8530(void) {
    s16 *src = (s16 *)(call_801A11DC_n6_8530(*(s16 *)(D_script_n6_8530 + 2)) + 0x94);
    u8 *b = D_b_n6_8530;
    u8 *f = D_f_n6_8530;
    s32 flags = *(u16 *)(f + 0x4A) << 1;
    s32 *dst = (s32 *)(*(s32 *)(b + 0x44) + 0x14);
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((flags << 16) < 0) {
            s16 v = *src;
            if (v != 0) {
                *dst += call_801A1674_n6_8530(v) << 8;
            }
        }
        dst++;
        src++;
        flags <<= 1;
    }
    D_script_n6_8530 += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801A8600_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_801A8600_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_801A8600_Dst;

extern func_801A8600_Src *D_801D4180__abce4_801A8600 __asm__("D_801D4180");
extern func_801A8600_State *D_801D417C__abce4_801A8600 __asm__("D_801D417C");
extern u8 *D_801D419C__abce4_801A8600 __asm__("D_801D419C");
extern s32 func_801A1B14__abce4_801A8600(s32) __asm__("func_801A1B14");
extern s32 func_801A1B8C__abce4_801A8600(s32) __asm__("func_801A1B8C");

void func_801A8600(void) {
    func_801A8600_Src *s = D_801D4180__abce4_801A8600;
    func_801A8600_Dst *d = (func_801A8600_Dst *)D_801D417C__abce4_801A8600->unk44;
    s32 v = s->unk4A >> 8;

    func_801A1B14__abce4_801A8600(v);
    d->unk40 = D_801D417C__abce4_801A8600->unkFC;
    d->unk48 = func_801A1B8C__abce4_801A8600(v);
    D_801D419C__abce4_801A8600 += 2;
}


extern s32 D_801D7530__t97f0 __asm__("D_801D419C");
extern u8 *D_801D7510__t97f0 __asm__("D_801D417C");
extern s32 func_801A11DC__t97f0__t6b5c(s16) __asm__("func_801A11DC");
extern u8 *D_801D7514__t97f0 __asm__("D_801D4180");

void func_801A8680__impl(void) __asm__("func_801A8680");
void func_801A8680__impl(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0"); // keep the flag load in v0
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0"); // branch compares the v0 copy
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801D7510__t97f0 + 0x44);
    temp_v0 = func_801A11DC__t97f0__t6b5c(*(s16 *)(D_801D7530__t97f0 + 2));
    temp_v0_2 = *(s16 *)(D_801D7514__t97f0 + 0x4A);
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
    D_801D7530__t97f0 += 4;
}


extern u8 *D_801D417C__801A8740 __asm__("D_801D417C");
extern u8 *D_801D4180__801A8740 __asm__("D_801D4180");
extern s32 D_801D419C__801A8740 __asm__("D_801D419C");
extern s32 func_801A11DC__801A8740(s16) __asm__("func_801A11DC");

void func_801A8740(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801D417C__801A8740 + 0x44);
    ret = func_801A11DC__801A8740(*(s16 *)(D_801D419C__801A8740 + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801D4180__801A8740 + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801D419C__801A8740 += 4;
}

void func_801A87D4(void) {
}

__asm__(".globl func_801A87DC\nfunc_801A87DC:\n\t.word 0x3C05801D\n\t.word 0x3C06801D\n\t.word 0x8CA3417C\n\t.word 0x8CC24184\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801D\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24914228\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801D\n\t.word 0x00A08021\n\t.word 0x3C15801D\n\t.word 0x00C09821\n\t.word 0x3C02801B\n\t.word 0x2452FF8C\n\t.L801A884C:\n\t.word 0x8E02417C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E834180\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E844180\n\t.word 0x8E654184\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA64198\n\t.word 0x8E03417C\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E634184\n\t.word 0x8E04417C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806A250\n\t.word 0xAC62007C\n\t.L801A8910:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801A8940:\n\t.word 0x8E03417C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L801A896C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801D419C;

void func_801A8994(void) {
    D_801D419C += 2;
}

extern s32 D_801D419C;
void func_801A89AC(void) {
    D_801D419C += *(s16 *)(D_801D419C + 0x2);
}


extern u8 *D_801D4180__89cc __asm__("D_801D4180");
extern s32 D_801D4198__89cc __asm__("D_801D4198");
extern s32 D_801D419C__89cc __asm__("D_801D419C");
void func_801A89CC(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");
    p = (u8 *)D_801D4198__89cc;
    p += *(u8 *)(D_801D4180__89cc + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801D419C__89cc;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801D4180__89cc + 0x43) << 3) + D_801D4198__89cc + packed + 0x24) = val;
    D_801D419C__89cc = ptr + delta;
}

void func_801A8A34(void) {
    u8 v;
    u8 *b = D_801D4198;
    u8 *q = b + D_801D4180[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801D419C = *(s32 *)(D_801D4198 + D_801D4180[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801A8A90(void) {
    u16 shift = *(u16 *)((u8 *)D_801D4180 + 0x4A);
    u8 *dst = D_801D4198 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801D419C + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801D419C += 4;
}

extern s32 D_801D419C;

void func_801A8AD0(void) {
    D_801D419C += 4;
}

extern s32 D_801D419C;

void func_801A8AE8(void) {
    D_801D419C += 4;
}

extern s32 D_801D419C;
extern u8 * D_801D418C;
void func_801A8B00(void) {
    s16 x = *(s16 *)((u8 *)D_801D419C + 2);
    s32 y = *(s16 *)((u8 *)D_801D419C + 4);
    *(u8 *)((u8 *)((s16 *)D_801D418C) + x + 0x14) = y;
    D_801D419C += 6;
}


void func_801A8B34(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801D4198 + (*(u16 *)(D_801D4180 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801D419C + 2); D_801D419C += a0; }
    else D_801D419C += 4;
}


void func_801A8B94(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801D419C;
    a = *(s16 *)(*p + 2);
    dst = D_801D418C + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

extern u8 *D_801D4198;
extern s32 D_801D419C;
void func_801A8BF4(void) {
    u8 *p = D_801D4198;
    u16 v = *(u16 *)(D_801D419C + 2);
    D_801D419C += 4;
    *(u16 *)(p + 0x12) = v;
}

void func_801A8C18(void) {
    u8 *p = D_801D4198;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801D419C + 2);
    D_801D419C += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801A8C44(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801D419C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801A8CA0(void) {
}

void func_801A8CA8(void) {
}

void func_801A8CB0(void) {
    u16 v;
    v = *(u16 *)(D_801D4180 + 0x4A);
    if (v & 0x8000) {
        *(u8 *)(D_801D4198 + 0x1B) = **(u8 **)((u8 *)D_801D4184 + 0xC0);
    } else if (v & 0x1000) {
        *(u8 *)(D_801D4198 + 0x1B) = *(u8 *)(D_801D419C + 2);
        D_801D419C += 2;
    } else {
        *(u8 *)(D_801D4198 + 0x1B) = *(u8 *)(D_801D418C + 0x48);
    }
    D_801D419C += 2;
}

extern s32 D_801D419C;

void func_801A8D58(void) {
    D_801D419C += 2;
}

extern s16 *D_801D4194;
void func_801A8D70(void) {
    (*(u8 *)((u8 *)((u8 *)D_801D4194) + 0x6)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801D419C) + 0x2));
    D_801D419C += 4;
}

void func_801A8DA0(void) {
    u8 *p = D_801D4198;
    u16 v = *(u16 *)(D_801D419C + 2);
    D_801D419C += 4;
    *(u16 *)(p + 0x48) = v;
}

void func_801A8DC4(void) {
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

extern u8 *D_801CCF7C__a7474__t7474 __asm__("D_801D419C");
extern u8 *D_801CCF78__a7474__t7474 __asm__("D_801D4198");
extern void func_801A1188__a7474__t7474__tb3e8(s32) __asm__("func_801A1188");

void func_801A8DCC__impl(void) __asm__("func_801A8DCC");
void func_801A8DCC__impl(void) {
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


void func_801A8E34(void) {
    typedef struct { u8 pad[0xB8]; u8 *ptrB8; s32 fBC; } Holder;
    typedef struct { s16 unk0, unk2, unk4; } Cursor;
    extern u8 *D_801D419C__e253_a8e34 __asm__("D_801D419C");
    extern u8 *D_801D4198__e253_a8e34 __asm__("D_801D4198");
    s16 arg;
    Holder *holder;
    Cursor *cursor;
    int delta;
    u8 **holder_ptr;
    arg = *(s16 *)(D_801D419C__e253_a8e34 + 2);
    func_801A1188(arg);
    holder_ptr = &D_801D4198__e253_a8e34;
    cursor = (Cursor *)D_801D419C__e253_a8e34;
    delta = (cursor->unk4 * 2) + 6;
    holder = (Holder *)(*holder_ptr);
    holder->ptrB8 = D_801D419C__e253_a8e34 + 6;
    ((Holder *)D_801D4198__e253_a8e34)->fBC = 0;
    D_801D419C__e253_a8e34 = D_801D419C__e253_a8e34 + delta;
}

void func_801A8E94(void) {
}

void func_801A8E9C(void) {
}

typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} EntityStubA8EA4;

extern EntityStubA8EA4 D_800ED148__A8EA4[] __asm__("D_800ED148");
extern u8 *D_801D4180__A8EA4 __asm__("D_801D4180");
extern u8 *D_801D4184__A8EA4 __asm__("D_801D4184");
extern u8 *D_801D4198__A8EA4 __asm__("D_801D4198");
extern s32 D_801D419C__A8EA4 __asm__("D_801D419C");

void func_801A8EA4(void) {
    u8 *block = *(u8 **)(D_801D4184__A8EA4 + 0xCC);
    /* Register pins preserve the original branch-delay scheduling. */
    register s32 key asm("$6") = *(u8 *)(D_801D4198__A8EA4 + 0x1B);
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
    modeWord = *(u16 *)(D_801D4180__A8EA4 + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    switch (mode) {
    case 4:
        if (D_800ED148__A8EA4[D_801D4198__A8EA4[0x1B]].field1C & 0x2000) goto advance;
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
    p = D_801D419C__A8EA4;
    delta = *(s16 *)(p + 2);
    D_801D419C__A8EA4 = p + delta;
    goto end;
skip:
    p = D_801D419C__A8EA4;
    D_801D419C__A8EA4 = p + 4;
end:
    ;
}

void func_801A8FE4(void) {
    extern u8 *D_801D4180;
    extern u8 *D_801D4184__8FE4 __asm__("D_801D4184");
    extern s32 D_801D419C;
    register u8 *p64 asm("$3") = D_801D4184__8FE4;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    /* Pinning the pointers keeps the original branch-delay scheduling. */
    switch (*(u16 *)(D_801D4180 + 0x4A) >> 9) {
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
        if (*(u8 *)(D_801D4184__8FE4 + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = D_801D419C;
    D_801D419C = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = D_801D419C;
    D_801D419C = p + 4;
end:
    ;
}

extern s32 D_801D419C;
extern s16 * D_801D4184;
s32 func_801A90D8(void) {
    s32 p, delta, q;
    p = D_801D419C;
    delta = *(s16 *)(p + 2);
    D_801D419C = p + 4;
    q = (s32)((u8 *)D_801D4184);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 *D_801D419C__a9108 __asm__("D_801D419C");
extern u8 *D_801D4180__a9108 __asm__("D_801D4180");
extern u8 *D_801D4184__a9108 __asm__("D_801D4184");
extern u8 *D_801D3C1C__a9108 __asm__("D_801D3C1C");
extern u8 D_801A0000__a9108[] __asm__("func_801A0000");

void func_801A9108(void) {
    volatile unsigned long pad; // stack slot preserves the original branch scheduling
    u8 *script;
    u8 *params;
    u8 *base;
    u8 *factorPtr;
    s32 offset;
    s32 flags;

    script = D_801D419C__a9108;
    params = D_801D4180__a9108;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & 0x8000) {
        base = D_801D3C1C__a9108;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = D_801A0000__a9108;
    }
    switch ((flags & 0x7000) >> 12) {
    case 1:
        *(u32 *)(D_801D4184__a9108 + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801D4184__a9108 + 0xD4) = offset + (s32)base;
        factorPtr = D_801D4180__a9108 + 0x41;
        offset = *(s16 *)(D_801D419C__a9108 + 6) << 7;
        *(u32 *)(D_801D4184__a9108 + 0xDC) = offset;
        *(u32 *)(D_801D4184__a9108 + 0xD8) = *(u32 *)(D_801D4184__a9108 + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801D4184__a9108 + 0x74) = offset + (s32)base;
        *(u32 *)(D_801D4184__a9108 + 0x70) = offset + (s32)base;
        break;
    }
    D_801D419C__a9108 += 8;
}

extern void func_800C00D8(u8 *ptr, s32 count);
void func_801A9208(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801D4184) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801D4180 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801D4198 + 0x1B);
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
    D_801D419C += 2;
}

void func_801A92AC(void) {
}

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad[0x9A];
} func_801A92B4_slot;

extern u8 *D_801D418C__f92B4 __asm__("D_801D418C");
extern func_801A92B4_slot D_800EF2D0[];

#define SLOT_FLAG_UNK04 4

void func_801A92B4(s32 arg0, s32 arg1) {
    func_801A92B4_slot *slot = &D_800EF2D0[arg0];
    u8 **flagTable = &D_801D418C__f92B4;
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

__asm__("\t.section .text\n\t.globl func_801A9330\n\tfunc_801A9330:\n\t.word 0x3C02801D\n\t.word 0x8C424184\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801A9360:\n\t.word 0x3C02801D\n\t.word 0x8C42419C\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442FC0C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A93A4:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801A93B0:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A532\n\t.word 0x3C03801D\n\t.L801A93D0:\n\t.word 0x00002021\n\t.word 0x0806A52F\n\t.word 0x24050007\n\t.L801A93DC:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806A4FD\n\t.word 0x24050003\n\t.L801A93F0:\n\t.word 0x24050004\n\t.L801A93F4:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801A9418:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A532\n\t.word 0x3C03801D\n\t.L801A9438:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806A52F\n\t.word 0x24050004\n\t.L801A9448:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806A518\n\t.word 0x24050003\n\t.L801A9458:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801A9460:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801A9484:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806A532\n\t.word 0x3C03801D\n\t.L801A94A4:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801A94AC:\n\t.word 0x00002021\n\t.word 0x0806A52F\n\t.word 0x24050003\n\t.L801A94B8:\n\t.word 0x24050004\n\t.L801A94BC:\n\t.word 0x0C06A4AD\n\t.word 0x00000000\n\t.L801A94C4:\n\t.word 0x3C03801D\n\t.L801A94C8:\n\t.word 0x8C62419C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62419C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */
extern char L801A9448__t253_0[] __asm__(".L801A9448");
extern char L801A9438__t253_0[] __asm__(".L801A9438");
extern char L801A93DC__t253_0[] __asm__(".L801A93DC");
extern char L801A93D0__t253_0[] __asm__(".L801A93D0");
extern char L801A93A4__t253_0[] __asm__(".L801A93A4");
void *const jtbl_801AFC0C__tbl[] __asm__("jtbl_801AFC0C") __attribute__((aligned(8))) = {
    &L801A9448__t253_0, &L801A9438__t253_0, &L801A93DC__t253_0, &L801A93D0__t253_0, &L801A93A4__t253_0,
};
__asm__(".section .text");

void func_801A94E4(void) {
}

__asm__(".globl func_801A94EC\nfunc_801A94EC:\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x2442FC24\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806A5C9\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C503C18\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806A5C9\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x24060080\n\t.word 0x8C42419C\n\t.word 0x8C703C18\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801D\n\t.word 0x8C64418C\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806A5C8\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801D\n\t.L801A95BC:\n\t.word 0x8E43418C\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801A95E0:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801D\n\t.word 0x0806A5C9\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806A5C8\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806A5C9\n\t.word 0x3C03801D\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806A5C9\n\t.word 0x3C03801D\n\t.L801A969C:\n\t.word 0x3C02801D\n\t.word 0x8C424194\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C444198\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801D\n\t.word 0x9483008E\n\t.word 0x8C44419C\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801A9720:\n\t.word 0x3C03801D\n\t.L801A9724:\n\t.word 0x8C62419C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62419C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801A9750(void) {
    extern u8 *D_801D4198;
    extern s32 D_801D419C;
    s32 p2, w;
    u8 *p1 = D_801D4198;
    p2 = D_801D419C;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801D419C + 4) << 1) + 6;
    D_801D419C += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_801A9798_State;
extern s8 *D_801D419C__801A9798 __asm__("D_801D419C");
extern func_801A9798_State *D_801D4194__801A9798 __asm__("D_801D4194");

void func_801A9798(void) {
    register s32 value asm("a0");
    register func_801A9798_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801D419C__801A9798 + 2);
    if (value & 0x8000) {
        state = D_801D4194__801A9798;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801D4194__801A9798;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801D419C__801A9798 += 4;
}

void func_801A9800(void) {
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
    extern u8 *D_801D4198;
    extern s32 D_801D419C;
    extern D D_800F02C0;
    u16 a, b, c;

    a = ((S *)D_801D4198)->unk94;
    D_801D419C += 2;
    D_800F02C0.unk0 = a;
    b = ((S *)D_801D4198)->unk96;
    c = ((S *)D_801D4198)->unk98;
    D_800F02C0.unk2 = b;
    D_800F02C0.unk4 = c;
}

__asm__(".globl func_801A983C\nfunc_801A983C:\n\t.word 0x3C04801D\n\t.word 0x90825064\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x8C634180\n\t.word 0x944200C8\n\t.word 0x0806A67D\n\t.word 0xA462003E\n\t.L801A986C:\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0825064\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801D\n\t.word 0x30637FFF\n\t.word 0x8C424184\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801D\n\t.word 0x30C6001F\n\t.word 0x0806A668\n\t.word 0x24C6016B\n\t.L801A98B8:\n\t.word 0x3C02801D\n\t.word 0x8C42419C\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801D\n\t.word 0x8C424184\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806A65C\n\t.word 0x3C02801D\n\t.L801A98F0:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801D\n\t.word 0x3063007F\n\t.word 0x24423C18\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806A65B\n\t.word 0x00A72821\n\t.L801A991C:\n\t.word 0x24423C18\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x2442FC58\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801A996C:\n\t.word 0x3C02801D\n\t.L801A9970:\n\t.word 0x8C444184\n\t.word 0x3C03801D\n\t.word 0x908200A2\n\t.word 0x24633C18\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801D\n\t.L801A99A0:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C424184\n\t.word 0x24E79A04\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801D\n\t.word 0x8C62419C\n\t.word 0x0806A67C\n\t.word 0x24420004\n\t.L801A99E4:\n\t.word 0x8C62419C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801A99F0:\n\t.word 0xAC62419C\n\t.L801A99F4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801D5064;

void func_801A9A04(void) {
    D_801D5064 = 0;
}

void func_801A9A10(void) {
    (*(u8 *)((u8 *)((u8 *)D_801D4184) + 0xA2)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801D419C) + 0x2));
    D_801D419C += 4;
}

__asm__(".globl func_801A9A40\nfunc_801A9A40:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x90435065\n\t.word 0x24455065\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x8C634180\n\t.word 0x944200C8\n\t.word 0x0806A6A8\n\t.word 0xA462003E\n\t.L801A9A74:\n\t.word 0x3C02801D\n\t.word 0x8C424184\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C62419C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62419C\n\t.L801A9AA0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801D5065;

void func_801A9AB0(void) {
    if (D_801D5064 == 0) {
        if (D_801D5065 != 0) {
            D_801D419C += 2;
            return;
        }
    }
    *(u16 *)(D_801D4180 + 0x3E) = *(u16 *)(D_801D4198 + 0xC8);
}


typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_801A9B10_Flags;
typedef struct { u8 unk0; } func_801A9B10_Entry;

extern func_801A9B10_Flags *D_801D4180__c814_801A9B10 __asm__("D_801D4180");
extern u8 D_801D41A8__c814_801A9B10[] __asm__("D_801D41A8");
extern u8 *D_801D419C__c814_801A9B10 __asm__("D_801D419C");

void func_801A9B10(void) {
    func_801A9B10_Flags *flags = D_801D4180__c814_801A9B10;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801D4180__c814_801A9B10->unk45 = 0;
    value = D_801D4180__c814_801A9B10->unk44;
    ((func_801A9B10_Entry *)(D_801D41A8__c814_801A9B10 + value))->unk0 |= 0x80;
    D_801D419C__c814_801A9B10 += 2;
}

extern u16 D_800EF724;
extern s32 D_801D419C;

void func_801A9B88(void) {
    D_800EF724 |= 0x8000;
    D_801D419C += 2;
}

void func_801A9BAC(void) {
    u8 id = D_801D4198[0x1B];
    u16 *field = *(u16 **)(D_801D418C + id * 4 + 0x60);
    s32 mask = *(s16 *)(D_801D419C + 2);
    s32 other = *(s16 *)(D_801D418C + id * 2 + 0x4E);
    u16 mode = *(u16 *)(D_801D4180 + 0x4A) >> 12;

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
    D_801D419C += 4;
}

__asm__(".globl func_801A9C6C\nfunc_801A9C6C:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C42419C\n\t.word 0x8C634198\n\t.word 0x8C84418C\n\t.word 0x84450002\n\t.word 0x3C02801D\n\t.word 0x9063001B\n\t.word 0x8C424180\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801D\n\t.word 0x0806A73D\n\t.word 0x00000000\n\t.L801A9CCC:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801D\n\t.L801A9CE0:\n\t.word 0x8C62419C\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806A740\n\t.word 0x00451021\n\t.L801A9CF4:\n\t.word 0x8C62419C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801A9D00:\n\t.word 0x03E00008\n\t.word 0xAC62419C"); /* 0x9C */

extern u8 *D_800EF738__801A9D08 __asm__("D_800EF738");
extern u8 *D_801D4180__801A9D08 __asm__("D_801D4180");
void func_801A9D08(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801D4180)\n"
                     "\tlw $2,%%lo(D_801D4180)($2)\n"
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
                     "\tlui $3,0x801D\n"
                     "2:\n"
                     "\tlw $2,0($3)\n"
                     "\taddiu $4,$4,-1\n"
                     "\tori $2,$2,0x200\n"
                     "\tsw $2,0($3)\n"
                     "\tbgtz $4,2b\n"
                     "\taddiu $3,$3,44\n"
                     "\tlui $3,0x801D\n"
                     "4:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5");
    script[4199] += 2;
}

extern u8 *D_801D4198__cm84 __asm__("D_801D4198");
extern s32 D_801D419C__cm84 __asm__("D_801D419C");
extern u8 *D_801D4180__cm84 __asm__("D_801D4180");

void func_801A9D80(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801D419C__cm84;
    dst = D_801D4198__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801D4180__cm84 + 0x4A) >> 9;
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

extern s32 D_801D419C;

void func_801A9DE0(void) {
    D_801D419C += 4;
}

extern s32 D_801D419C;

void func_801A9DF8(void) {
    D_801D419C += 6;
}

extern u8 *D_801D4180__801A9E10 __asm__("D_801D4180");
extern u8 *D_801D4198__801A9E10 __asm__("D_801D4198");
extern u8 *D_801D419C__801A9E10 __asm__("D_801D419C");
void func_801A9E10(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801D4180)\n"
                     "\tlw $2,%%lo(D_801D4180)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801D4198)\n"
                     "\tlw $2,%%lo(D_801D4198)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801D419C)\n"
                     "\tlw $2,%%lo(D_801D419C)($2)\n"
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
                     "\tlui $3,%%hi(D_801D419C)\n"
                     "\tlw $2,%%lo(D_801D419C)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801D419C)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801D419C)\n"
                     "\tlw $3,%%lo(D_801D419C)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801D419C)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_801A9E9C(void) {
    extern u8 *D_801D418C;
    extern u8 *D_801D4184__a9e9c __asm__("D_801D4184");
    extern s32 D_801D419C;
    s32 a = *(s16 *)(D_801D419C + 2);
    s32 b = *(u16 *)(D_801D418C + 0x38);
    s32 n = a - b;
    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)((u8 *)D_801D4184__a9e9c + 0x90) + (b << 8));
        do { *p = 0; n--; p = (u32 *)((u8 *)p + 0x100); } while (n > 0);
        *(u16 *)(D_801D418C + 0x38) = a;
    }
    D_801D419C += 4;
}


extern u8 *D_801D43C4__8794__t8794 __asm__("D_801D4180");
extern s32 D_801D43E0__8794__t8794 __asm__("D_801D419C");
extern u8 *D_801D43C8__8794__t8794 __asm__("D_801D4184");
extern void func_800D056C__8794__t8794(s32) __asm__("func_800D056C");
extern void func_800B8FE4__8794__t8794(s16) __asm__("func_800B8FE4");
extern void func_800B9048__8794__t8794(s16) __asm__("func_800B9048");
void func_801A9F10__impl(void) __asm__("func_801A9F10");
void func_801A9F10__impl(void) {
    s32 mode = *(u16 *)(D_801D43C4__8794__t8794 + 0x4A) >> 12;
    u8 *state;
    switch (mode) {
    case 3:
        func_800D056C__8794__t8794(0);
        D_801D43E0__8794__t8794 += 2;
        return;
    case 2:
        func_800B8FE4__8794__t8794(*(s16 *)(D_801D43E0__8794__t8794 + 2));
        D_801D43E0__8794__t8794 += 4;
        return;
    case 1:
        func_800B9048__8794__t8794(*(s16 *)(D_801D43E0__8794__t8794 + 2));
        D_801D43E0__8794__t8794 += 4;
        return;
    default:
        state = *(u8 **)((u8 *)D_801D43C8__8794__t8794 + 0xC0);
        state[0xB] = *(u8 *)(D_801D43E0__8794__t8794 + 2) + 1;
        state[0x9] = *(u8 *)(D_801D43E0__8794__t8794 + 4);
        D_801D43E0__8794__t8794 += 6;
        return;
    }
}


void func_801AA020(void) {
    typedef struct { s16 unk0, unk2, unk4, unk6; } cd24_Cursor;
    typedef struct { u8 pad[0x1B]; u8 flag; } cd24_State;
    typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } cd24_Flags;
    extern u8 *D_801D4198__aa020 __asm__("D_801D4198");
    extern u8 *D_801D4180__aa020 __asm__("D_801D4180");
    extern u8 *D_801D418C__aa020 __asm__("D_801D418C");
    extern u8 *D_801D419C__aa020 __asm__("D_801D419C");
    u8 *e = *(u8 **)(D_801D418C__aa020 + (((cd24_State *)D_801D4198__aa020)->flag * 4) + 0x60);
    s32 idx = ((cd24_Cursor *)D_801D419C__aa020)->unk2;
    s32 v;
    if (((cd24_Flags *)D_801D4180__aa020)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801D419C__aa020 += 4;
}

void func_801AA09C(void) {
}

void func_801AA0A4(void) {
}

void func_801AA0AC(void) {
}

__asm__(".globl func_801AA0B4\nfunc_801AA0B4:\n\t.word 0x3C0E801D\n\t.word 0x8DCE4180\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801D\n\t.word 0x8DAD419C\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463A0FC\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801AA114\n\t.word 0x801AA124\n\t.word 0x801AA138\n\t.word 0x801AA154\n\t.word 0x801AA170\n\t.word 0x801AA1A0\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806A86D\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806A86D\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A86D\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806A86D\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801AA17C:\n\t.word 0x3C04801D\n\t.word 0x8C844198\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806A86D\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806A85F\n\t.word 0x00000000\n\t.L801AA1B4:\n\t.word 0x3C01801D\n\t.word 0xAC2D419C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */


extern u8 *D_801D4040__a1c4 __asm__("D_801D4198");
extern u8 *D_801D4028__a1c4 __asm__("D_801D4180");
extern s32 D_801D4044__a1c4 __asm__("D_801D419C");
extern void *const jtbl_801AFC44[] __asm__("jtbl_801AFC44");

void func_801AA1C4__impl(void) __asm__("func_801AA1C4");
void func_801AA1C4__impl(void) {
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
    __asm__("lui $2, %%hi(D_801D4198)\n\tlui $3, %%hi(D_801D419C)\n\tlw $6, %%lo(D_801D4198)($2)\n\tlui $2, %%hi(D_801D4180)\n\tlw $2, %%lo(D_801D4180)($2)\n\tlw $3, %%lo(D_801D419C)($3)" : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));
    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801AFC44[index];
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
    *(u16 *)(D_801D4040__a1c4 + 0x4A) = paramFlags;
    goto add4;
caseDefault:
    paramFlags |= value;
    *(u16 *)(params + 0x4A) = paramFlags;
    goto add4;
addDelta:
    tailScript = D_801D4044__a1c4;
    delta = *(s16 *)(tailScript + 4);
    __asm__("" : "+r"(tailScript), "+r"(delta));
    D_801D4044__a1c4 = tailScript + delta;
    return;
add6:
    D_801D4044__a1c4 += 6;
    return;
setField:
    *(u16 *)(D_801D4028__a1c4 + 0x3E) = *(u16 *)(D_801D4040__a1c4 + 0xC8);
    return;
add4:
    D_801D4044__a1c4 += 4;
}



extern s32 func_801A11DC(s16);

void func_801AA2E0(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801D419C + 2));
    raw = *(u16 *)((u8 *)D_801D419C + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801D4180 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801D4180 + 0x3E) = *(u16 *)((u8 *)D_801D4198 + 0xC8);
    return;
add_6:
    D_801D419C = (u8 *)D_801D419C + 6;
}


extern s32 D_801D419C;

void func_801AA38C(void) {
    D_801D419C += 4;
}

extern u8 *D_801D4198__fam __asm__("D_801D4198");
extern s32 D_801D419C__fam __asm__("D_801D419C");
extern u8 *D_801D4180__fam __asm__("D_801D4180");
#include "common.h"
extern u8 *D_801D4198__fam;
extern s32 D_801D419C__fam;
extern u8 *D_801D4180__fam;
void func_801AA3A4(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801D419C__fam;
    u8 *b = D_801D4198__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801D4180__fam + 0x3E) = *(u16 *)(D_801D4198__fam + 0xC8);
        return;
    }
    D_801D419C__fam = a + 6;
}

#include "common.h"
extern u8 *D_801D4198__fam;
extern s32 D_801D419C__fam;
extern u8 *D_801D4180__fam;
void func_801AA3F8(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801D419C__fam;
    u8 *b = D_801D4198__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801D4180__fam + 0x3E) = *(u16 *)(D_801D4198__fam + 0xC8);
        return;
    }
    D_801D419C__fam = a + 6;
}

extern u8 *D_801D419C__801AA44C __asm__("D_801D419C");
extern s32 func_801A11DC__801AA44C(s16) __asm__("func_801A11DC");
extern u8 *D_801D4198__801AA44C __asm__("D_801D4198");
extern u8 *D_801D4180__801AA44C __asm__("D_801D4180");

void func_801AA44C(void) {
    u8 *a = D_801D419C__801AA44C;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801A11DC__801AA44C(*(s16 *)(a + 4));
    u8 *b = D_801D4198__801AA44C;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801D4180__801AA44C + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801D419C__801AA44C = D_801D419C__801AA44C + 6;
}


extern u8 *D_801CCF7C__a8b7c __asm__("D_801D419C");
extern u8 *D_801CCF78__a8b7c __asm__("D_801D4198");
void func_801A8B7C__impl(void) __asm__("func_801AA4D4");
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
    __asm__ volatile("lui $2, %%hi(D_801D4198)\n\tlui $6, %%hi(D_801D419C)\n\tlw $4, %%lo(D_801D419C)($6)\n\tlw $2, %%lo(D_801D4198)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801D419C)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801D419C)($6)\n2:\n\tlui $3,%hi(D_801D419C)\n3:\n\tlw $2,%lo(D_801D419C)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801D419C)($3)\n1:\n\t.set\treorder");
    return;
}



void func_801AA540(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801D419C;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801D4180) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801D4198 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801D4198;
    field[0x26] |= x;
    *p += step;
}

void func_801AA5A0(void) {
}

extern s32 D_801D419C;

void func_801AA5A8(void) {
    D_801D419C += 2;
}

extern void (*D_801AFDA0__w29[])(void) __asm__("D_801AFDA0");
extern u8 *D_801D4198__w29 __asm__("D_801D4198");
extern s32 D_801D419C__w29 __asm__("D_801D419C");
void func_801AA5C0(void) {
    *(u8 *)(D_801D4198__w29 + 0x18) = *(u8 *)(D_801D419C__w29 + 2);
    D_801AFDA0__w29[*(u8 *)(D_801D4198__w29 + 0x18)]();
    D_801D419C__w29 += 4;
}

s32 func_801AA634__impl(void) __asm__("func_801AA634");
s32 func_801AA634__impl(void) {
    register s32 spv __asm__("sp");
    __asm__ volatile("" : "+r"(spv));
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$a0,$zero\n"
        "	lui	$v0,0x801d\n"
        "	lw	$v0,16792($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$v1,5\n"
        "	sw	$ra,16($sp)\n"
        "	addiu	$v0,$v0,80\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801AA634_7:\n"
        "	sw	$a0,0($v0)\n"
        "	addiu	$v1,$v1,-1\n"
        "	bgez $3,.Lfunc_801AA634_7\n"
        "	addiu	$v0,$v0,4\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801d\n"
        "	lw	$v0,16792($v0)\n"
        "	lui	$v1,0x801b\n"
        "	lbu	$a0,24($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,-608\n"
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
        "	lui	$v1,0x801d\n"
        "	lw	$v0,16796($v1)\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v0,$v0,2\n"
        "	lw	$ra,16($sp)\n"
        "	sw	$v0,16796($v1)\n"
        : : : "memory");
    spv = spv + 24;
}
__asm__(".set\treorder");

__asm__(".globl func_801AA6B4\nfunc_801AA6B4:\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x24420100\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801D\n\t.word 0x9070FFF6\n\t.word 0x8C44417C\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x24420110\n\t.word 0x0202A821\n\t.word 0x3C02801D\n\t.word 0x8C46419C\n\t.word 0x3C02801D\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C424198\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801AA790:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA7A4:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806A9F6\n\t.word 0xAC620000\n\t.L801AA7D0:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AA7D8:\n\t.word 0x26B50002\n\t.L801AA7DC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806AA9C\n\t.word 0x3C02801D\n\t.L801AA7F8:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806AA07\n\t.word 0x02C28007\n\t.L801AA810:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AA81C:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA82C:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806AA13\n\t.word 0xAC700000\n\t.L801AA848:\n\t.word 0xA4700000\n\t.L801AA84C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806AA9B\n\t.word 0x26B50002\n\t.L801AA868:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AA87C:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806AA31\n\t.word 0xAC820000\n\t.L801AA8B4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AA8C4:\n\t.word 0x26B50002\n\t.L801AA8C8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806AA9C\n\t.word 0x3C02801D\n\t.L801AA8E4:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AA8F0:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806AA50\n\t.word 0xAE420000\n\t.L801AA930:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AA940:\n\t.word 0x26B50002\n\t.L801AA944:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806AA9C\n\t.word 0x3C02801D\n\t.L801AA960:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806AA60\n\t.word 0x02D08007\n\t.L801AA97C:\n\t.word 0x02D08004\n\t.L801AA980:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AA990:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806AA72\n\t.word 0xAC620000\n\t.L801AA9B8:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AA9C8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AA9DC:\n\t.word 0x0806AA9B\n\t.word 0x26B50002\n\t.L801AA9E4:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AA9EC:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AAA18:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806AA95\n\t.word 0xAE420000\n\t.L801AAA44:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AAA54:\n\t.word 0x26B50004\n\t.L801AAA58:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AAA6C:\n\t.word 0x3C02801D\n\t.L801AAA70:\n\t.word 0x8C43417C\n\t.word 0x3C02801D\n\t.word 0xAC55419C\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463FDA0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AAAC4:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06AFFC\n\t.word 0x00000000\n\t.L801AAAD4:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

void func_801AAB08(void) {
    extern u8 *D_801D4198;
    extern u8 *D_801D418C;
    extern s32 D_801D419C;
    extern void (*D_801AFDA4)(void);
    u8 *inner = *((u8 **)((D_801D418C + (D_801D4198[0x1B] * 4)) + 0x60));
    s16 *a3 = (s16 *)(inner + 0x1C);
    s32 b;
    s32 c;

    b = *(s16 *)(D_801D419C + 2);
    if (b != 0x7654) {
        b = b + a3[0];
        *(u32 *)(D_801D4198 + 0x5C) = b << 0x10;
    }
    b = *(s16 *)(D_801D419C + 4);
    if (b != 0x7654) {
        b = b + a3[1];
        *(u32 *)(D_801D4198 + 0x60) = b << 0x10;
    }
    c = *(s16 *)(D_801D419C + 6);
    if (c != 0x7654) {
        c = c + a3[2];
        *(u32 *)(D_801D4198 + 0x64) = c << 0x10;
    }
    D_801D4198[0x18] = 1;
    D_801AFDA4();
    D_801D419C += 8;
}

void func_801AAC00(void) {
    extern u8 *D_801D418C__aac00 __asm__("D_801D418C");
    extern u8 *D_801D4198__aac00 __asm__("D_801D4198");
    extern s32 D_801D419C__aac00 __asm__("D_801D419C");
    extern void func_801A3410__aac00(u8 *) __asm__("func_801A3410");
    u8 *p = D_801D4198__aac00;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801D418C__aac00 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_801A3410__aac00(p);
    D_801D419C__aac00 += 2;
}

extern u8 *D_state_n6_aac80 __asm__("D_801D418C");
extern u8 *D_curr_n6_aac80 __asm__("D_801D4198");
extern void (*D_table_n6_aac80[])(u8 *) __asm__("D_801AFDA0");
extern s32 D_ctr_n6_aac80 __asm__("D_801D419C");

void func_801AAC80(void) {
    u8 *tmp = D_state_n6_aac80 + 0x84;
    u8 *a0 = D_curr_n6_aac80;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_table_n6_aac80[a0[0x18]](a0);
    func_801A3410();
    D_ctr_n6_aac80 += 2;
}

extern u8 *D_801D4198;
extern s32 D_801D419C;
extern void func_801ABFF0(void);
void func_801AAD20(void) {
    s32 *p = (s32 *)(D_801D4198 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) {
        *p++ = 0;
    }
    func_801ABFF0();
    D_801D419C += 2;
}


void func_801AAD70(void) {
    u8 *ret;
    s16 div;
    u8 *dst;
    s32 diff;
    ret = (u8 *)func_801A11DC(*(s16 *)((u8 *)D_801D419C + 2));
    div = *(s16 *)((u8 *)D_801D419C + 4);
    dst = D_801D4198;
    diff = *(s32 *)(ret + 0x5C) - *(s32 *)(dst + 0x5C);
    *(s32 *)(dst + 0x74) = diff / div;
    diff = *(s32 *)(ret + 0x60) - *(s32 *)(dst + 0x60);
    *(s32 *)(dst + 0x78) = diff / div;
    diff = *(s32 *)(ret + 0x64) - *(s32 *)(dst + 0x64);
    D_801D419C += 6;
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
} func_801AAE80_State;
extern s32 D_801D419C;
extern void *func_801A11DC__b253(u16) __asm__("func_801A11DC");

void func_801AAE80(void) {
    s32 new_var2;
    func_801AAE80_State *src = (func_801AAE80_State *)func_801A11DC__b253(*(u16 *)((u8 *)D_801D4198 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801D419C;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AAE80_State *)D_801D4198)->unk5C;
    ((func_801AAE80_State *)D_801D4198)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AAE80_State *)D_801D4198)->unk60;
    ((func_801AAE80_State *)D_801D4198)->unk78 = new_var2 / divisor;
    ((func_801AAE80_State *)D_801D4198)->unk7C = (new_var2 = src->unk64 - ((func_801AAE80_State *)D_801D4198)->unk64) / divisor;
    script += 4;
    D_801D419C = (s32)script;
}

extern u8 *D_state_n6_aaf90 __asm__("D_801D4198");
extern u8 *D_flags_n6_aaf90 __asm__("D_801D4180");
extern u8 *D_table_n6_aaf90 __asm__("D_801D418C");
extern s32 D_ctr_n6_aaf90 __asm__("D_801D419C");

void func_801AAF90(void) {
    u8 *p;
    u8 *q;
    s32 v;
    u8 *a1 = D_state_n6_aaf90;
    u8 *a2 = D_flags_n6_aaf90;
    u8 *v1 = D_table_n6_aaf90;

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
    D_ctr_n6_aaf90 += 2;
}

void func_801AB04C(void) {
    register u8 *base asm("v1") = D_801D4198 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AFDA0[*(u8 *)(D_801D4198 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void func_801A3410(void);
extern void (*D_801AFDA0[])(void);

void func_801AB0F4(void) {
    register u8 *base asm("v1") = D_801D4198 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801AFDA0[*(u8 *)(D_801D4198 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void (*D_801AFDA0__w37[])(void) __asm__("D_801AFDA0");
extern u8 *D_801D4198__w37 __asm__("D_801D4198");
extern s32 D_801D419C__w37 __asm__("D_801D419C");
extern void func_801A3410__w37(void) __asm__("func_801A3410");
void func_801AB19C(void) {
    u8 *entry = (u8 *)D_801D4198__w37 + 0x50;
    s32 idx = *(s16 *)(D_801D419C__w37 + 2);
    s32 *p = (s32 *)(entry + idx * 4);
    *p = ~*p + 1;
    D_801AFDA0__w37[*(u8 *)(D_801D4198__w37 + 0x18)]();
    func_801A3410__w37();
    D_801D419C__w37 += 4;
}

void func_801AB230(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_801AB238_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_801AB238_Script;
extern func_801AB238_Actor *D_801D4198__801AB238 __asm__("D_801D4198");
extern func_801AB238_Script *D_801D419C__801AB238 __asm__("D_801D419C");
extern void (*D_801AFDA0__801AB238[])(s32) __asm__("D_801AFDA0");
void func_801AB238(void) {
    func_801AB238_Actor *s;
    func_801AB238_Actor *s2;
    u16 value;
    s = D_801D4198__801AB238;
    value = D_801D419C__801AB238->unk2;
    s->unk18 = 7;
    s2 = D_801D4198__801AB238;
    s->unkB0 = value;
    D_801AFDA0__801AB238[s2->unk18](value);
    D_801D419C__801AB238 = (func_801AB238_Script *)((u8 *)D_801D419C__801AB238 + 4);
}

void func_801AB2B0(void) {
}

void func_801AB2B8(void) {
}

extern u8 *D_801D4198;
extern s32 D_801D419C;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_801AB2C0(void) {
    S *p=(S*)D_801D4198;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801D419C+=0x2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} MidpointEntity_801AB308;

void func_801AB308(void) {
    s32 t0;
    s32 a2;
    s32 a3;
    s32 a_raw = func_801A11DC(*(s16 *)((u8 *)D_801D419C + 2));
    s32 b_raw = func_801A11DC(*(s16 *)((u8 *)D_801D419C + 4));
    MidpointEntity_801AB308 *a = (MidpointEntity_801AB308 *)a_raw;
    MidpointEntity_801AB308 *b = (MidpointEntity_801AB308 *)b_raw;

    ((MidpointEntity_801AB308 *)D_801D4198)->unk18 = a->unk18;
    t0 = a->unk5C;
    a2 = a->unk60;
    a3 = a->unk64;
    ((MidpointEntity_801AB308 *)D_801D4198)->unk5C = (b->unk5C - t0) / 2 + t0;
    D_801D419C += 6;
    ((MidpointEntity_801AB308 *)D_801D4198)->unk60 = (b->unk60 - a2) / 2 + a2;
    ((MidpointEntity_801AB308 *)D_801D4198)->unk64 = (b->unk64 - a3) / 2 + a3;
    t0 = ((MidpointEntity_801AB308 *)D_801D4198)->unk18;
    D_801AFDA0[t0]();
}

extern u8 *D_801D419C__ec70 __asm__("D_801D419C");
extern u8 *D_801D4180__ec70 __asm__("D_801D4180");
extern u8 *D_801D4198__ec70 __asm__("D_801D4198");
extern void (*D_801AFDA0__ec70[])(void) __asm__("D_801AFDA0");
extern u8 *func_801A11DC__ec70(s16) __asm__("func_801A11DC");
extern void func_801A3410__ec70(s32, s32, s32, s32) __asm__("func_801A3410");
void func_801AB400__impl(void) __asm__("func_801AB400");
void func_801AB400__impl(void) {
    u8 *src;
    u8 *p;
    s32 dst;
    s32 n;
    s32 bit;
    s32 i;

    p = func_801A11DC__ec70(*(s16 *)(D_801D419C__ec70 + 4));
    __asm__("");
    dst = *(u16 *)(D_801D4180__ec70 + 0x4A);
    n = dst - 0x61;
    dst = (s32)p;
    if (n == 0) {
        src = (u8 *)dst + 0x50;
        dst = (s32)((u8 *)D_801D4198__ec70 + 0x50);
    } else {
        src = (u8 *)dst + 0x68;
        dst = (s32)((u8 *)D_801D4198__ec70 + 0x68);
    }
    n = *(s16 *)(D_801D419C__ec70 + 2);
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
    n = *(u8 *)((u8 *)D_801D4198__ec70 + 0x18);
    D_801AFDA0__ec70[n]();
    D_801D419C__ec70 += 6;
}

extern s32 D_801D419C;
extern u8 *D_801D4198;
extern void (*D_801AFDA0[])(void);
extern s32 func_801A11DC(s16);
extern void func_801A3410__args(s32, s32, s32, s32) __asm__("func_801A3410");

void func_801AB4FC(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801A11DC(*(s16 *)(D_801D419C + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801D4198 + 0x50);
    mask = *(s16 *)(D_801D419C + 2);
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
    mask = *(u8 *)(D_801D4198 + 0x18);
    D_801AFDA0[mask]();
    D_801D419C += 6;
}

void func_801AB5E0(void) {
}

void func_801AB5E8(void) {
}

__asm__(".globl func_801AB5F0\nfunc_801AB5F0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801D\n\t.word 0xAFB3001C\n\t.word 0x3C13801D\n\t.word 0x8EA24198\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801D\n\t.word 0x8C43418C\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E62419C\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801D\n\t.word 0x8E62419C\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801D\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AB6B0:\n\t.word 0x00033C03\n\t.word 0x8E82417C\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA34198\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AB6F8:\n\t.word 0x8E83417C\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA44198\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E62419C\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE62419C\n\t.word 0x00071400\n\t.word 0x0806ADDC\n\t.word 0xAC820060\n\t.L801AB730:\n\t.word 0x8C43417C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA44198\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E62419C\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE62419C\n\t.word 0xAC830064\n\t.L801AB770:\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463FDA0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AB7C4\nfunc_801AB7C4:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C82418C\n\t.word 0x8C63419C\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AB814:\n\t.word 0x8E83418C\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801D\n\t.word 0x8C44417C\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E82418C\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AB87C:\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801D\n\t.word 0x8C42418C\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB8BC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB8D4:\n\t.word 0x00008812\n\t.word 0x3C02801D\n\t.word 0x8C434198\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AB8EC:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB904:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB91C:\n\t.word 0x00009812\n\t.word 0x3C02801D\n\t.word 0x8C434198\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AB934:\n\t.word 0x10400011\n\t.word 0x3C02801D\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB94C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB964:\n\t.word 0x00009012\n\t.word 0x3C02801D\n\t.word 0x8C434198\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801D\n\t.L801AB97C:\n\t.word 0x8C424198\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463FDA0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C62419C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62419C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

extern s32 D_801D419C;
extern u8 *D_801D4198;
func_801AB9E0(void) {
    u16 t;
    s32 sh, d;
    t = *(u16 *)(D_801D419C + 2);
    sh = t << 16;
    d = (((u32)sh >> 15) & 0x1E) + 4;
    *(u8 *)(D_801D4198 + 0x18) = sh >> 24;
    *(s32 *)(D_801D4198 + 0xA0) = D_801D419C + 4;
    D_801D419C += d;
}


__asm__(".globl func_801ABA28\nfunc_801ABA28:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x3C03801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C63418C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C834180\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801D\n\t.word 0x8C42417C\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801ABAB8:\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0x00809021\n\t.L801ABAC4:\n\t.word 0x3C02801D\n\t.L801ABAC8:\n\t.word 0x8C42419C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801ABAF4:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801ABB04:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x2463FDA0\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C62419C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62419C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */



extern void *func_801A11DC__acb8__tacb8__ta220(s16) __asm__("func_801A11DC");
extern s32 func_801A1674__acb8__tacb8__ta220(s32) __asm__("func_801A1674");
extern void func_801A3410__acb8__tacb8__ta220(void) __asm__("func_801A3410");
extern u8 *D_801B6FB0__acb8__tacb8 __asm__("D_801D419C");
extern u8 *D_801B6F94__acb8__tacb8 __asm__("D_801D4180");
extern u8 *D_801B6FAC__acb8__tacb8 __asm__("D_801D4198");
extern u8 D_801AF128__acb8__tacb8[] __asm__("D_801B0120");
extern u8 D_801AF130__acb8__tacb8[] __asm__("D_801B0128");
extern void (*D_801AEDA8__acb8__tacb8[])(void) __asm__("D_801AFDA0");

void func_801ABB78__impl(void) __asm__("func_801ABB78");
void func_801ABB78__impl(void) {
    s32 i;
    s32 flags;
    u8 *src;
    s32 *dst;

    flags = *(s16 *)(D_801B6F94__acb8__tacb8 + 0x4A);
    src = (u8 *)func_801A11DC__acb8__tacb8__ta220(*(s16 *)(D_801B6FB0__acb8__tacb8 + 2)) + 0x8C;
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
                val = func_801A1674__acb8__tacb8__ta220(*(s16 *)addr2);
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
    func_801A3410__acb8__tacb8__ta220();
    D_801B6FB0__acb8__tacb8 += 4;
}


void func_801ABC9C(void) {
    extern s32 func_801A1674__h7(s32) __asm__("func_801A1674");
    extern s32 rcos__h7(s32) __asm__("rcos");
    extern s32 rsin__h7(s32) __asm__("rsin");
    extern s32 D_801D419C__h7 __asm__("D_801D419C");
    extern u8 *D_801D4198__h7 __asm__("D_801D4198");
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_lo;
    s16 *new_var;

    temp_s2 = func_801A1674__h7(0x1000);
    temp_s3 = func_801A1674__h7(*(s16 *)(D_801D419C__h7 + 4)) + *(s16 *)(D_801D419C__h7 + 2);
    temp_lo = rcos__h7(temp_s2) * temp_s3;
    new_var = (s16 *)(D_801D419C__h7 + 8);
    *(s32 *)(D_801D4198__h7 + 0x64) = *(s32 *)(D_801D4198__h7 + 0x64) + temp_lo * 0x10;
    temp_s3 = func_801A1674__h7(*new_var) + *(s16 *)(D_801D419C__h7 + 6);
    temp_lo = rsin__h7(temp_s2) * temp_s3;
    D_801D419C__h7 += 0xA;
    *(s32 *)(D_801D4198__h7 + 0x5C) = *(s32 *)(D_801D4198__h7 + 0x5C) + temp_lo * 0x10;
}

void func_801ABD7C(void) {
    extern u8 *D_801D4198;
    extern u8 *D_801D4180;
    extern s32 D_801D419C;
    s32 var_a1 = 0;
    u8 *p = D_801D4198;
    u8 *src = p + 0x50;
    u8 *dst = p + 0x68;
    s32 var_a0 = *(u16 *)(D_801D4180 + 0x4A) << 16;
    s16 mul = *(s16 *)((u8 *)D_801D419C + 2);
    s16 div = *(s16 *)((u8 *)D_801D419C + 4);
    s16 temp_v0;

    do {
        if (var_a0 < 0) {
            temp_v0 = *(s16 *)(src + var_a1 + 2);
            *(s32 *)(dst + var_a1) = (((temp_v0 * mul) - (temp_v0 << 8)) << 8) / div;
        }
        var_a1 += 4;
        var_a0 *= 2;
    } while (var_a1 < 0x18);
    D_801D419C += 6;
}

void func_801ABE30(void) {
}

__asm__(".globl func_801ABE38\nfunc_801ABE38:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8C424180\n\t.word 0x8E23419C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806AFAA\n\t.word 0xAE22419C\n\t.L801ABE8C:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E23419C\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE23419C\n\t.L801ABEA8:\n\t.word 0x00004021\n\t.word 0x3C02801D\n\t.word 0x3C0A801D\n\t.word 0x8C434198\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801ABECC:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D43419C\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ABF18:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ABF30:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD43419C\n\t.word 0x0806AFE9\n\t.word 0x000421C3\n\t.L801ABF44:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ABF80:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ABF98:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801ABFA4:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801ABFAC:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06AFFC\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_801ABFF0(void) {
    extern u8 *D_801D4198__9ecf4 __asm__("D_801D4198");
    u8 *p = D_801D4198__9ecf4;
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

void func_801AC06C(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801D419C + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801D4198 + 4);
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
    p742C = D_801D4198;
    p7410 = D_801D417C;
    val = *(s16 *)(D_801D419C + 4) + D_801D419C;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_801AC598__call(p7410, p742C, var_a2);
skip:
    D_801D419C += 6;
}


void func_801AC114(void) {
    extern u8 *D_801D419C__ac114 __asm__("D_801D419C");
    extern u8 *D_801D4198;
    extern u8 *D_801D417C;
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(D_801D419C__ac114 + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801D4198 + 4;
        do {
            if (*(s32 *)p == 0) goto common;
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(D_801D419C__ac114 + 4) + (u32)D_801D419C__ac114) & 0x7FFFFFFF;
    p28 = D_801D4198;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801D417C + 0xF0) = a2;
    func_801AC598__call(D_801D417C, p28, a2);
tail:
    D_801D419C__ac114 += 6;
}

void func_801AC1C8(void) {
    extern u8 *D_801D4180;
    extern u8 *D_801D4198;
    extern s32 D_801D419C;
    s32 n = *(u16 *)(D_801D4180 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801D4198 + 0x8) = 0; *(u32 *)(D_801D4198 + 0x4) = 0; }
    else { *(u32 *)(D_801D4198 + n * 4) = 0; }
    D_801D419C += 2;
}

void func_801AC224(void) {
    extern u8 *D_801D419C__ac224 __asm__("D_801D419C");
    s32 v;

    v = *(s16 *)(D_801D419C__ac224 + 2);
    D_801D419C__ac224 += 2;
    *(u16 *)(D_801D4198 + 0x12) = v;
}

__asm__(".globl func_801AC248\nfunc_801AC248:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801D\n\t.word 0x8C42418C\n\t.word 0x3C03801D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x246341A8\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801D\n\t.word 0x00002821\n\t.L801AC288:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801D\n\t.word 0x0806B0A2\n\t.word 0x24A50001\n\t.L801AC2A4:\n\t.word 0x8C424184\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801AC2B0:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806B0AC\n\t.word 0x24E70001\n\t.L801AC2D0:\n\t.word 0xA0470000\n\t.word 0x3C02801D\n\t.word 0x8C43419C\n\t.word 0x3C02801D\n\t.word 0x84660002\n\t.word 0x8C44418C\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801D\n\t.word 0x8C834198\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C834198\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C824198\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801AC394:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801D\n\t.word 0x8E054198\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801D\n\t.word 0x94A30014\n\t.word 0x8C44418C\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE124198\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x2463FDA0\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE114198\n\t.word 0x3C02801D\n\t.L801AC420:\n\t.word 0x3C04801D\n\t.word 0x8C43417C\n\t.word 0x8C82419C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC82419C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801AC458(void) {
    extern void func_801AC248(void);
    u16 v;
    void *p;
    func_801AC248();
    p = *(void **)((u8 *)D_801D417C + 0xFC);
    v = *(u16 *)D_801D419C;
    D_801D419C += 2;
    *(u16 *)((u8 *)p + 0x12) = v;
}

extern u8 *D_801D418C__lp __asm__("D_801D418C");
extern u8 *D_801D417C__lp __asm__("D_801D417C");
extern s32 D_801D419C__lp __asm__("D_801D419C");
extern void func_801AC248__lp(void) __asm__("func_801AC248");
void func_801AC498(void) {
    s32 i;
    s32 n;
    n = *(s8 *)(D_801D418C__lp + 0x41);
    i = 0;
    if (n > 0) {
        do {
            func_801AC248__lp();
            *(u8 *)(*(u8 **)(D_801D417C__lp + 0xFC) + 0x1B) = *(u8 *)(D_801D418C__lp + i + 0x48);
            i++;
            D_801D419C__lp -= 4;
        } while (--n > 0);
    }
    D_801D419C__lp += 4;
}

extern void func_801AC248(void);
extern u8 *D_801D417C;
void func_801AC548(void) {
    func_801AC248();
    { u8 *p = D_801D417C; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801AC590(void) {
}

extern u8 *D_801D417C;
extern u8 *D_801D4198;
void func_801AC598(void) {
    u32 n = *(u32 *)(D_801D417C + 0xF0);
    u8 *p = D_801D4198;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801D4198__801AC5C4 __asm__("D_801D4198");
extern s32 D_801D419C__801AC5C4 __asm__("D_801D419C");
extern void (*D_801AFDA0__801AC5C4[])(void) __asm__("D_801AFDA0");

void func_801AC5C4(void) {
    *(u8 *)(D_801D4198__801AC5C4 + 0x18) = *(u8 *)(D_801D419C__801AC5C4 + 2);
    *(u16 *)(D_801D4198__801AC5C4 + 0xB0) = *(u16 *)((u8 *)D_801D419C__801AC5C4 + 4);
    D_801AFDA0__801AC5C4[*(u8 *)(D_801D4198__801AC5C4 + 0x18)]();
    D_801D419C__801AC5C4 += 6;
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
} EffectState;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} EffectAux;

extern EffectAux *D_801D417C__ac644 __asm__("D_801D417C");
extern EffectState *D_801D4198__ac644 __asm__("D_801D4198");
extern u8 *D_801D419C__ac644 __asm__("D_801D419C");
extern void *func_801A11DC__ac644(s16) __asm__("func_801A11DC");

void func_801AC644(void) {
    s32 temp_s0;
    s32 temp_a0;
    EffectState *temp_s1;

    temp_s0 = *(s16 *)(D_801D419C__ac644 + 0x2);
    D_801D4198__ac644->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801D419C__ac644 + 0x4);
    D_801D4198__ac644->unkB0 = temp_a0;
    temp_s1 = (EffectState *)func_801A11DC__ac644(temp_a0);
    if (temp_s0 == 3) {
        D_801D4198__ac644->unk64 = func_801A2194(temp_s1->unk94, temp_s1->unk98, D_801D4198__ac644->unk94, D_801D4198__ac644->unk98) << 16;
        D_801D4198__ac644->unk5C = D_801D417C__ac644->unkFC << 16;
        temp_s0 = D_801D4198__ac644->unk96 - temp_s1->unk96;
        D_801D4198__ac644->unk60 = temp_s0 << 16;
    }
    D_801AFDA0[D_801D4198__ac644->unk18]();
    D_801D419C__ac644 += 6;
}

void func_801AC74C(void) {
}

func_801AC754(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801D419C;
    extern u8 *D_801D4198;
    func_801A17B8(*(s16 *)(D_801D419C + 2));
    *(u8 *)((u8 *)D_801D4198 + 0x1E) = 1;
    D_801D419C += 4;
}
; /* 0x54 */

extern u8 *D_801D4198;
void func_801AC7A8(void) {
    func_801AC754();
    D_801D4198[0x1C] = 0x16;
}

extern u8 *D_801D4198;
extern s32 D_801D419C;
void func_801AC7D4(void) {
    func_801AC754();
    D_801D4198[0x1E] = 0x2;
    { s32 p2=D_801D419C; u8 *p1=D_801D4198; s32 t=*(s16*)p2; D_801D419C=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801D4180;
extern u8 * D_801D4198;
void func_801AC81C(void) {
    u16 tmp;
    func_801AC754();
    tmp = *(u16 *)(D_801D4180 + 0x4A);
    *(u8 *)(D_801D4198 + 0x1E) = (u8)(tmp >> 12);
}

extern u8 *D_801D4198;
void func_801AC854(void) {
    func_801AC754();
    D_801D4198[0x1E] = 0x9;
}

extern u8 *D_801D4198;
void func_801AC880(void) {
    func_801AC754();
    D_801D4198[0x1C] = 0x5;
}

extern u8 *D_801D4198;
void func_801AC8AC(void) {
    func_801AC754();
    D_801D4198[0x1C] = 0x6;
}

void func_801AC8D8(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801D4180 + 0x4A);
    b = *(u8 *)((u8 *)D_801D4198 + 0xDE);
    *(u8 *)((u8 *)D_801D4198 + 0xDE) = b & ~(v >> 9);
    D_801D419C += 2;
}


void func_801AC918(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801D4180 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801D4198 + 0xDE) = v;
    else *(s8 *)(D_801D4198 + 0xDE) = *(u8 *)(D_801D4198 + 0xDE) | v;
    D_801D419C += 2;
}


void func_801AC978(void) {
    extern u8 *D_801D4180;
    extern u8 *D_801D4198;
    extern s32 D_801D419C;
    s32 x = *(u16 *)(D_801D4180 + 0x4A) >> 9;
    D_801D4198[0xde] |= x;
    *(u16 *)(D_801D4198 + 0xc0) = *(u16 *)(D_801D419C + 0x2);
    D_801D419C += 0x4;
}

extern u8 *D_801D4198__c9bc __asm__("D_801D4198");
extern s32 D_801D419C__c9bc __asm__("D_801D419C");

void func_801AC9BC(void) {
    u16 x = *(u16 *)(D_801D4198__c9bc + 0xCA);
    s32 v = D_801D419C__c9bc + 0x2;

    D_801D419C__c9bc = v;
    *(u16 *)(D_801D4198__c9bc + 0xCA) = x | 0x8000;
}

extern u8 *D_801D4198__c9e4 __asm__("D_801D4198");
extern s32 D_801D419C__c9e4 __asm__("D_801D419C");

void func_801AC9E4(void) {
    u16 x = *(u16 *)(D_801D4198__c9e4 + 0xCA);
    s32 v = D_801D419C__c9e4 + 0x2;

    D_801D419C__c9e4 = v;
    *(u16 *)(D_801D4198__c9e4 + 0xCA) = x & 0x7FFF;
}

extern u8 *D_801D4180;
extern s32 D_801D419C;
extern void func_801A10EC(s32 arg0);
void func_801ACA0C(void) {
    func_801A10EC(D_801D4180[0x42]);
    D_801D419C += 0x2;
}


extern u8 *D_801D4180;
extern s32 D_801D419C;
extern void func_801A10EC(s32 arg0);
void func_801ACA48(void) {
    func_801A10EC(D_801D4180[0x42]);
    D_801D419C += 0x2;
}


void func_801ACA84(void) {
    func_801A114C(D_801D4180[0x42]);
    D_801D419C += 2;
}

void func_801ACAC0(void) {
    u8 *p = D_801D4198;
    u16 v = *(u16 *)(D_801D419C + 2);
    D_801D419C += 4;
    *(u16 *)(p + 0xCA) = v;
}

void func_801ACAE4(void) {
}

void func_801ACAEC(void) {
}

void func_801ACAF4(void) {
}

extern u8 *D_801D4180__b14_62 __asm__("D_801D4180");
extern u8 *D_801D4184__b14_62 __asm__("D_801D4184");
extern u8 *D_801D418C__b14_62 __asm__("D_801D418C");
extern u8 *D_801D4198__b14_62 __asm__("D_801D4198");
extern u8 *D_801D419C__b14_62 __asm__("D_801D419C");
extern void *func_800BC060__b14_62(u16 *, u8 *, s32, void *) __asm__("func_800BC060");

void func_801ACAFC(void) {
    u8 *p = D_801D4198__b14_62;
    u8 *q = D_801D418C__b14_62;
    u8 *r = D_801D4180__b14_62;
    u16 *field = *(u16 **)(q + *(u8 *)(p + 0x1B) * 4 + 0x60);

    if (!(*(u16 *)(r + 0x4A) & 0x8000)) {
        *field |= 0x20;
        *(void **)(D_801D4184__b14_62 + 0x7C) =
            func_800BC060__b14_62(field, *(u8 **)(r + 0x4C), 4, *(void **)(D_801D4184__b14_62 + 0x7C));
    } else {
        *field &= 0xFFDF;
    }
    D_801D419C__b14_62 += 2;
}


extern u8 *D_state_n6_acba8 __asm__("D_801D4198");
extern s32 D_ctr_n6_acba8 __asm__("D_801D419C");

void func_801ACBA8(void) {
    u8 *mid;
    u8 *b;
    s32 v0;
    s32 a1;
    s32 a0;
    s32 v1;

    mid = (u8 *)func_801A11DC(*(s16 *)(D_ctr_n6_acba8 + 2));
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
    b = D_state_n6_acba8;
    D_ctr_n6_acba8 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

extern u8 *D_flags_n6_acc88 __asm__("D_801D4180");
extern s32 D_ctr_n6_acc88 __asm__("D_801D419C");
extern u8 *D_state_n6_acc88 __asm__("D_801D4198");

void func_801ACC88(void) {
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_flags_n6_acc88 + 0x4A) & 0x8000) {
        v1 = D_ctr_n6_acc88;
        a2 = *(s16 *)(v1 + 2);
        D_ctr_n6_acc88 = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_ctr_n6_acc88;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_ctr_n6_acc88 = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_state_n6_acc88 + 0xCC) & 0xFF000000;
    *(s32 *)(D_state_n6_acc88 + 0xCC) = a2 | a1;
}

extern u8 *D_state_n6_acd14 __asm__("D_801D4198");
extern s32 D_ctr_n6_acd14 __asm__("D_801D419C");

void func_801ACD14(void) {
    u8 *mid;
    u8 *b;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;

    mid = (u8 *)func_801A11DC(*(s16 *)(D_ctr_n6_acd14 + 2));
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
    b = D_state_n6_acd14;
    D_ctr_n6_acd14 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a3 | v1;
}

extern u8 *D_state_n6_ace38 __asm__("D_801D4198");
extern s32 D_ctr_n6_ace38 __asm__("D_801D419C");

void func_801ACE38(void) {
    s32 a1;
    s32 a0;
    s32 v1;
    u8 *b;

    a1 = *(s16 *)(D_state_n6_ace38 + 0x8C);
    if (a1 >= 0x100) { a1 = 0xFF; } else if (a1 < 0) { a1 = 0; }
    a0 = *(s16 *)(D_state_n6_ace38 + 0x8E);
    if (a0 >= 0x100) { a0 = 0xFF; } else if (a0 < 0) { a0 = 0; }
    v1 = *(s16 *)(D_state_n6_ace38 + 0x90);
    if (v1 >= 0x100) { v1 = 0xFF; } else if (v1 < 0) { v1 = 0; }
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    b = D_state_n6_ace38;
    D_ctr_n6_ace38 += 2;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

extern u8 *D_801D4180;
extern u8 *D_801D4198;
extern s32 D_801D419C;
extern u8 *D_801D4180__801ACF14 __asm__("D_801D4180");
extern u8 *D_801D4198__801ACF14 __asm__("D_801D4198");
extern s32 D_801D419C__801ACF14 __asm__("D_801D419C");
void func_801ACF14(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801D4180)\n\tlw $2,%%lo(D_801D4180)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801D4198)\n"
                     "\tlw $4,%%lo(D_801D4198)($2)\n"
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
                     "\tlw $3,%%lo(D_801D4198)($2)\n"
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
    D_801D419C__801ACF14 += 2;
}

void func_801ACFA8(void) {
    extern s32 D_801D419C;
    extern u8 *D_801D4198;
    extern u8 *D_801D418C;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801D419C + 2);
    D_801D419C += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801D418C;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801D4198 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801ACFF0\nfunc_801ACFF0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E22419C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x244250E8\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C65417C\n\t.word 0x8E26419C\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801D\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C634180\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801D\n\t.word 0x0806B446\n\t.word 0x3C03801D\n\t.L801AD0A0:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E22419C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B454\n\t.word 0xAE22419C\n\t.L801AD0E0:\n\t.word 0x3C02801D\n\t.word 0x84C30006\n\t.word 0x8C424198\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E22419C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B454\n\t.word 0xAE22419C\n\t.L801AD118:\n\t.word 0x8C44417C\n\t.word 0x8C634198\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801D\n\t.word 0x8C62419C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62419C\n\t.L801AD150:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801AD168(void) {
}

void func_801AD170(void) {
}

void func_801AD178(void) {
    extern u8 *D_801D4180;
    extern u8 *D_801D4198;
    extern u8 *D_801D417C;
    extern u8 *D_801D418C;
    extern s32 D_801D419C;
    extern u32 D_800E3D10;
    extern void func_801A20C4__v8b8(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");
    s32 new_var;
    u8 *angle;
    u8 *dst;
    u8 *ent;
    u32 t = D_800E3D10;
    s32 b0, b2, x, y, z;

    if (*(u16 *)(D_801D4180 + 0x4A) >> 9) {
        angle = D_801D4198 + 0x8C;
    } else {
        angle = D_801D4198 + 0x94;
    }
    b0 = t & 0xFF;
    x = b0 - 0x80;
    b0 = (s32)(t & 0xFF00) >> 8;
    y = b0 - 0x80;
    b0 = (t >> 16) & 0xFF;
    b2 = b0;
    dst = D_801D417C;
    *(s32 *)(dst + 0xF0) = *(s16 *)(angle + 0) + x;
    *(s32 *)(dst + 0xF4) = *(s16 *)(angle + 2) + (new_var = y);
    z = b2 - 0x80;
    *(s32 *)(dst + 0xF8) = *(s16 *)(angle + 4) + z;
    func_801A20C4__v8b8(dst, y, b2, angle);
    ent = *(u8 **)(0x60 + D_801D418C + (*(u8 *)(D_801D4198 + 0x1B) << 2));
    *(s32 *)(ent + 0x28) = *(s32 *)(D_801D417C + 0xFC);
    D_801D419C += 2;
}

void func_801AD260(void) {
    extern u8 *mat_f __asm__("D_801D417C");
    extern u8 *ent_f __asm__("D_801D4198");
    extern s32 script_f __asm__("D_801D419C");
    extern void clamp_f(void) __asm__("func_801A20C4");
    extern u8 tint_f __asm__("D_800EF738");
    s32 temp_v0;
    s32 var_a0;
    s32 var_v1;
    s32 var_a1;
    u8 *var_v0;
    u8 *base;

    *(s32 *)((u8 *)mat_f + 0xF0) = *(s16 *)((u8 *)ent_f + 0x94);
    *(s32 *)((u8 *)mat_f + 0xF4) = *(s16 *)((u8 *)ent_f + 0x96);
    *(s32 *)((u8 *)mat_f + 0xF8) = *(s16 *)((u8 *)ent_f + 0x98);
    clamp_f();
    temp_v0 = *(s16 *)((u8 *)ent_f + 0x8C);
    var_a0 = temp_v0 * 0x10;
    var_a1 = *(s32 *)((u8 *)mat_f + 0xFC);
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
    base = &tint_f;
    var_v0 = base + 0x28;
    do {
        *(s16 *)(var_v0 - 0x26) = var_a0;
        *(s32 *)(var_v0 + 0) = var_a1;
        var_v0 += 0x2C;
    } while (--var_v1 > 0);
    script_f += 2;
}

void func_801AD328(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801D419C)\n"
                     "\tlw $5,%%lo(D_801D419C)($16)\n"
                     "\tlui $3,%%hi(D_801D4198)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801D4198)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801D\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,20712\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_801A1188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801D419C)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801D419C)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_801AD3B4(void) {
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801ABA64_Cursor;
extern u8 *D_801CCF7C__aba64__tba64 __asm__("D_801D419C");
extern u32 D_801CDEC8__aba64__tba64[] __asm__("D_801D50E8");

void func_801AD3BC__impl(s32 arg0, u32 *arg1, u32 *arg2) __asm__("func_801AD3BC");
void func_801AD3BC__impl(s32 arg0, u32 *arg1, u32 *arg2) {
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


__asm__(".globl func_801AD428\nfunc_801AD428:\n\t.word 0x3C02801D\n\t.word 0x90425064\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8E03419C\n\t.word 0x8C424184\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E02419C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806B558\n\t.word 0xAE02419C\n\t.L801AD498:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801D\n\t.word 0x8E05419C\n\t.word 0x8C424184\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801D\n\t.word 0x24633C18\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E02419C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806B558\n\t.word 0xAE02419C\n\t.L801AD4FC:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x8C424184\n\t.word 0x8E04419C\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E02419C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806B558\n\t.word 0xAE02419C\n\t.L801AD534:\n\t.word 0x0C06B5D5\n\t.word 0x00000000\n\t.word 0x0806B558\n\t.word 0x00000000\n\t.L801AD544:\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x8C634180\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD560:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801AD7E0();                                  /* extern */

void func_801AD574(void) {
    func_801AD7E0();
}

__asm__(".globl func_801AD594\nfunc_801AD594:\n\t.word 0x3C02801D\n\t.word 0x90425064\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06B5D5\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801D\n\t.word 0x3C03801D\n\t.word 0x8C62419C\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06B5F8\n\t.word 0xAC62419C\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801AD5D8:\n\t.word 0x3C03801D\n\t.L801AD5DC:\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x8C634180\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801AD5F4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801D419C;

void func_801AD604(void) {
    D_801D419C += 8;
}

extern s32 D_801D419C;

void func_801AD61C(void) {
    D_801D419C += 6;
}

extern s32 D_801D419C;

void func_801AD634(void) {
    D_801D419C += 0xA;
}

void func_801AD64C(void) {
}

extern void func_801A1B14(s16);
void func_801AD654(void) {
    s16 v;
    v = *(s16 *)(D_801D419C + 2);
    if (v != -1) {
        func_801A1B14(v);
        *(u16 *)(D_801D4198 + 0x92) = *(u16 *)(D_801D417C + 0xFC);
        *(u16 *)(D_801D4198 + 0x9E) = *(u16 *)(D_801D417C + 0xF8);
        *(u16 *)(D_801D4198 + 0x9A) = func_801A1B8C(v);
    } else {
        *(u16 *)(D_801D4198 + 0x92) = 0;
        *(u16 *)(D_801D4198 + 0x9A) = 0;
        *(u16 *)(D_801D4198 + 0x9E) = 0;
    }
    D_801D419C += 4;
}

void func_801AD6FC(void) {
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801D4198) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801D419C) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801D419C) + 0x4));
    D_801D419C += 6;
    (*(u16 *)((u8 *)((u8 *)D_801D4198) + 0x9A)) = temp_v1;
}

void func_801AD72C(void) {
}

void func_801AD734(void) {
}

void func_801AD73C(void) {
}

void func_801AD744(void) {
}

void func_801AD74C(void) {
}

extern s32 D_ctr_n6_ad754 __asm__("D_801D419C");
extern u8 *D_base_n6_ad754 __asm__("D_801D417C");
extern u8 *D_flags_n6_ad754 __asm__("D_801D4180");
extern u8 *D_state_n6_ad754 __asm__("D_801D4198");
extern s32 func_801A19E4_n6_ad754(s16) __asm__("func_801A19E4");

s32 func_801AD754(void) {
    s32 temp_v0;

    func_801A19E4_n6_ad754(*(s16 *)(D_ctr_n6_ad754 + 2));
    temp_v0 = func_801A18F0(*(s32 *)(D_base_n6_ad754 + 0xF0), *(s32 *)(D_base_n6_ad754 + 0xFC));
    if (temp_v0 == 0) {
        D_ctr_n6_ad754 += 4;
    } else {
        *(u16 *)(D_flags_n6_ad754 + 0x3E) = *(u16 *)(D_state_n6_ad754 + 0xC8);
    }
    return temp_v0;
}

extern u8 D_flag_n6_ad7e0 __asm__("D_801D5064");
extern s32 D_ctr_n6_ad7e0 __asm__("D_801D419C");
extern u8 *D_base_n6_ad7e0 __asm__("D_801D417C");
extern u8 *D_flags_n6_ad7e0 __asm__("D_801D4180");
extern u8 *D_state_n6_ad7e0 __asm__("D_801D4198");
extern s32 func_801A1AA8_n6_ad7e0(s16) __asm__("func_801A1AA8");

s32 func_801AD7E0(s32 arg0) {
    if (D_flag_n6_ad7e0 != 0) {
        *(s16 *)(D_flags_n6_ad7e0 + 0x3E) = *(u16 *)(D_state_n6_ad7e0 + 0xC8);
    } else {
        func_801A1AA8_n6_ad7e0(*(s16 *)(D_ctr_n6_ad7e0 + 2));
        arg0 = func_801A18F0(*(s32 *)(D_base_n6_ad7e0 + 0xF0), *(s32 *)(D_base_n6_ad7e0 + 0xFC));
        if (arg0 == 0) {
            D_ctr_n6_ad7e0 += 4;
        } else {
            *(s16 *)(D_flags_n6_ad7e0 + 0x3E) = *(u16 *)(D_state_n6_ad7e0 + 0xC8);
        }
    }
    return arg0;
}

void func_801AD880(void) {
    extern void *func_801A1324(void);
    extern u8 *D_801D4198;
    extern s32 D_801D433C[];
    extern void RotMatrix__ad880(s32, void *) __asm__("RotMatrix");
    extern void MulMatrix2__ad880(void *, void *, void *) __asm__("MulMatrix2");
    u8 *v0 = func_801A1324();
    s32 *a2;

    RotMatrix__ad880((s32)(D_801D4198 + 0x94), v0);
    *(s32 *)(v0 + 0x14) = D_801D433C[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801D433C[1];
    a2[2] = D_801D433C[2];
    MulMatrix2__ad880((u8 *)D_801D433C - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    D_801D419C += 4;
}

void func_801AD904(void) {
    extern u8 *D_801D4198;
    extern void SetRotMatrix(void *);
    extern u8 *func_801A1324(void);
    extern u8 *D_801D417C;
    extern s16 *D_801D4184;
    extern s32 D_801D419C;
    extern u8 D_801D4328[];
    extern void SetTransMatrix(void *);
    extern void RotTrans(s16 *, u8 *, s32 *);
    u8 *temp_s0;
    u8 *base;

    temp_s0 = func_801A1324();
    base = &D_801D4328[0];
    SetRotMatrix(base);
    SetTransMatrix(base);
    RotTrans((s16 *)((u8 *)D_801D4198 + 0x94), temp_s0 + 0x14, (s32 *)((u8 *)D_801D417C + 0xF0));
    *(s32 *)(temp_s0 + 0x00) = *(s32 *)(base + 0x00);
    *(s32 *)(temp_s0 + 0x04) = *(s32 *)(base + 0x04);
    *(s32 *)(temp_s0 + 0x08) = *(s32 *)(base + 0x08);
    *(s32 *)(temp_s0 + 0x0C) = *(s32 *)(base + 0x0C);
    *(s32 *)(temp_s0 + 0x10) = *(s32 *)(base + 0x10);
    *(u16 *)(temp_s0 + 0x12) = *(u16 *)((u8 *)D_801D4184 + 0x02);
    D_801D419C += 4;
}

void func_801AD9D8(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, s32);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801D4180;
    extern u8 *D_801D4198;
    extern u8 *D_801D4184__801ad9d8 __asm__("D_801D4184");
    extern u8 D_801D4328[];
    extern s32 D_801D419C;
    u8 *s0 = func_801A1324();
    s32 mode = *(u16 *)(D_801D4180 + 0x4A) >> 12;
    u8 *v0 = func_801A1440(D_801D4198 + 0x8C, mode);

    MulMatrix0(D_801D4328, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801D4198 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801D4198 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801D4198 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801D4184__801ad9d8 + 0x2);
    D_801D419C += 4;
}

void func_801ADA90(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern u8 *D_801D4198;
    extern u8 *D_801D417C;
    extern u8 *D_801D4180;
    extern u8 D_801D4328[];
    extern s32 D_801D419C;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix0(void *, void *, void *);
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801D4328);
    SetTransMatrix(D_801D4328);
    RotTrans(D_801D4198 + 0x94, s1 + 0x14, D_801D417C + 0xF0);
    MulMatrix0(D_801D4328,
               func_801A1440((s32)(D_801D4198 + 0x8C), *(u16 *)(D_801D4180 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801D419C += 4;
}

typedef struct {
    s16 m[3][3];
    s32 t[3];
} GteMatrix;

typedef struct {
    s16 vx, vy, vz, pad;
} GteSVector;

extern s32 D_801D419C;
extern GteMatrix *func_801A1324__mat(void) __asm__("func_801A1324");
extern void *func_801A13B4__s16(s16) __asm__("func_801A13B4");
extern GteMatrix *RotMatrix__gte(GteSVector *, GteMatrix *) __asm__("RotMatrix");
extern GteMatrix *MulMatrix__gte(GteMatrix *, GteMatrix *) __asm__("MulMatrix");

void func_801ADB44(void) {
    extern u8 *D_801D4198;
    extern GteMatrix D_801D4328;
    GteMatrix *temp_s1;
    GteMatrix *temp_s3;
    s32 *temp_a0;
    GteMatrix *m;

    temp_s1 = func_801A1324__mat();
    temp_s3 = func_801A13B4__s16(*(s16 *)((u8 *)D_801D419C + 4));
    m = &D_801D4328;
    RotMatrix__gte((GteSVector *)((u8 *)D_801D4198 + 0x8C), temp_s1);
    MulMatrix__gte(temp_s1, m);
    MulMatrix__gte(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801D4198 + 0x94);
    temp_a0 = temp_s1->t;
    *(temp_a0 + 1) = *(s16 *)((u8 *)D_801D4198 + 0x96);
    *(temp_a0 + 2) = *(s16 *)((u8 *)D_801D4198 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801D419C += 6;
}

void func_801ADC18(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, u32);
    extern u8 *D_801D4180;
    extern u8 *D_801D4198;
    extern s16 *D_801D4184;
    extern s32 D_801D419C;
    u8 *s0;
    u8 *src;
    u16 rot;

    s0 = func_801A1324();
    rot = *(u16 *)(D_801D4180 + 0x4A) >> 0xC;
    src = func_801A1440(D_801D4198 + 0x8C, rot);
    *(u32 *)(s0 + 0x00) = *(u32 *)(src + 0x00);
    *(u32 *)(s0 + 0x04) = *(u32 *)(src + 0x04);
    *(u32 *)(s0 + 0x08) = *(u32 *)(src + 0x08);
    *(u32 *)(s0 + 0x0C) = *(u32 *)(src + 0x0C);
    *(u32 *)(s0 + 0x10) = *(u32 *)(src + 0x10);
    *(u32 *)(s0 + 0x14) = *(s16 *)(D_801D4198 + 0x94);
    *(u32 *)(s0 + 0x18) = *(s16 *)(D_801D4198 + 0x96);
    *(u32 *)(s0 + 0x1C) = *(s16 *)(D_801D4198 + 0x98);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801D4184 + 0x02);
    D_801D419C += 4;
}

extern u8 D_801D4328[];
extern u8 *func_801A1324_n6_adcf8(void) __asm__("func_801A1324");
extern u8 *D_state_n6_adcf8 __asm__("D_801D4198");
extern u8 *D_base_n6_adcf8 __asm__("D_801D417C");
extern s32 D_ctr_n6_adcf8 __asm__("D_801D419C");
extern void SetRotMatrix_n6_adcf8(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix_n6_adcf8(void *) __asm__("SetTransMatrix");
extern void RotTrans_n6_adcf8(void *, void *, void *) __asm__("RotTrans");
extern void RotMatrix_n6_adcf8(void *, void *) __asm__("RotMatrix");

void func_801ADCF8(void) {
    u8 *v0 = func_801A1324_n6_adcf8();

    SetRotMatrix_n6_adcf8(D_801D4328);
    SetTransMatrix_n6_adcf8(D_801D4328);
    RotTrans_n6_adcf8(D_state_n6_adcf8 + 0x94, v0 + 0x14, D_base_n6_adcf8 + 0xF0);
    RotMatrix_n6_adcf8(D_state_n6_adcf8 + 0x8C, v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_ctr_n6_adcf8 += 4;
}

extern s32 D_801D419C;

void func_801ADD88(void) {
    D_801D419C += 4;
}

void func_801ADDA0(void) {
    extern s32 func_801A11DC__dda0(s16) __asm__("func_801A11DC");
    extern u8 *func_801A1324__dda0(void) __asm__("func_801A1324");
    extern u8 *D_801D419C__dda0 __asm__("D_801D419C");
    extern u8 *D_801D4198;
    extern u8 *D_801D4184__dda0 __asm__("D_801D4184");
    extern u8 *D_801D4180;
    extern u8 D_801D4328[];
    extern void CompMatrix__dda0(void *, void *, void *) __asm__("CompMatrix");
    s16 id = *(s16 *)(D_801D419C__dda0 + 2);
    s32 newMatrix = func_801A11DC__dda0(id);
    u8 *m = func_801A1324__dda0();
    s32 saved = (s32)D_801D4198;
    u8 *source;
    u8 *other;

    D_801D4198 = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801D4328;
    } else {
        source = func_801A1324__dda0();
    }
    D_801D4198 = (u8 *)saved;
    saved = *(s16 *)(D_801D419C__dda0 + 4);
    other = m;
    if (saved != 0) {
        other = D_801D4198 + saved;
    }
    CompMatrix__dda0(source, other, m);
    if (*(u16 *)(D_801D4180 + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)((u8 *)D_801D4184__dda0 + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801D419C__dda0 += 6;
}

extern s32 func_801A11DC__b14_72(s16) __asm__("func_801A11DC");
extern u8 *func_801A1324__b14_72(void) __asm__("func_801A1324");
extern s32 D_801D419C__b14_72_ade98 __asm__("D_801D419C");
extern s32 D_801D4198__b14_72_ade98 __asm__("D_801D4198");

void func_801ADE98(void) {
    s32 v, prev, s0, a0;
    s16 h4, h6;

    v = func_801A11DC__b14_72(*(s16 *)((u8 *)D_801D419C__b14_72_ade98 + 2));
    prev = D_801D4198__b14_72_ade98;
    D_801D4198__b14_72_ade98 = v;
    h4 = *(s16 *)((u8 *)D_801D419C__b14_72_ade98 + 4);
    if (h4 == 0) s0 = (s32)func_801A1324__b14_72(); else s0 = v + h4;
    D_801D4198__b14_72_ade98 = prev;
    h6 = *(s16 *)((u8 *)D_801D419C__b14_72_ade98 + 6);
    if (h6 == 0) a0 = (s32)func_801A1324__b14_72(); else a0 = prev + h6;
    func_801A15C0((s32 *)a0, (s32 *)s0);
    D_801D419C__b14_72_ade98 += 8;
}

void func_801ADF54(void) {
    s32 v = *(s16 *)(D_801D419C + 2);

    D_801D419C += 4;
    *(u16 *)(D_801D4198 + 0x9C) = v;
}

extern u8 *D_801D419C__dcc __asm__("D_801D419C");
extern u8 *D_801D4198__dcc __asm__("D_801D4198");
extern u8 *D_801D4180__dcc __asm__("D_801D4180");
extern u8 D_801D4328__dcc[] __asm__("D_801D4328");
extern u8 *func_801A11DC__dcc(s16) __asm__("func_801A11DC");
extern u8 *func_801A1324__dcc(void) __asm__("func_801A1324");
extern void func_801A26E8__dcc(s16 *, s16 *, s32) __asm__("func_801A26E8");
extern void CompMatrix__dcc(void *, void *, void *) __asm__("CompMatrix");
void func_801ADF78__impl(void) __asm__("func_801ADF78");
void func_801ADF78__impl(void) {
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801D419C__dcc + 2);
    if (id == 0) {
        var_s2 = D_801D4198__dcc;
    } else {
        var_s2 = (u8 *)func_801A11DC__dcc(id);
    }
    id = *(s16 *)(D_801D419C__dcc + 4);
    if (id == 0) {
        var_s1 = D_801D4198__dcc;
    } else {
        var_s1 = (u8 *)func_801A11DC__dcc(id);
    }
    var_s0 = (u8 *)func_801A1324__dcc();
    func_801A26E8__dcc((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801D4180__dcc + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix__dcc((void *)D_801D4328__dcc, (void *)var_s0, (void *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801D419C__dcc += 6;
}

extern u8 *D_801D4198;
extern u8 *D_801D417C;
extern s32 D_801D419C;
extern u8 D_801D4D68[];
extern u8 D_801D42E8[];

void func_801AE0BC(void) {
    void MulMatrix0(void *, void *, void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801D4D68;
    s5 = &D_801D4198;
    s4 = &D_801D417C;
    s3 = &D_801D419C;
    s0 = D_801D42E8;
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
    D_801D419C += 4;
}

void func_801AE198(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, u32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801D417C;
    extern u8 *D_801D4180;
    extern u8 *D_801D4198;
    extern s32 D_801D419C;
    extern u8 D_801D4D68[];
    u8 *s1 = func_801A1324();
    u8 *s0 = D_801D4D68;

    s0 += *(s16 *)((u8 *)D_801D419C + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    RotTrans(D_801D4198 + 0x94, s1 + 0x14, D_801D417C + 0xF0);
    MulMatrix0(s0, func_801A1440(D_801D4198 + 0x8C, *(u16 *)(D_801D4180 + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801D419C += 6;
}

void func_801AE264(void) {
}

void func_801AE26C(void) {
}

void func_801AE274(void) {
}

s32 func_801AE27C__impl(void) __asm__("func_801AE27C");
s32 func_801AE27C__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	sw	$s0,16($sp)\n"
        "	lui	$s0,0x801d\n"
        "	lui	$v1,0x801d\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a3,$v1,17112\n"
        "	lw	$a0,16796($s0)\n"
        "	lh	$v1,17112($v1)\n"
        "	lui	$a1,0x801d\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$ra,20($sp)\n"
        "	lh	$a2,2($a3)\n"
        "	lh	$v0,2($a0)\n"
        "	lw	$a1,16792($a1)\n"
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
        "	lw	$v0,16796($s0)\n"
        "	nop\n"
        "	addiu	$v0,$v0,8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,16796($s0)\n"
        "	lw	$ra,20($sp)\n"
        "	lw	$s0,16($sp)\n"
        "	addiu	$sp,$sp,24\n"
        ".set reorder\n"
        : : : "memory");
}
__asm__(".set\treorder");

extern void (*D_801AFDA0_m3[])() __asm__("D_801AFDA0");
extern u8 *D_801D4198_m3 __asm__("D_801D4198");
extern u8 *D_801D419C_m3 __asm__("D_801D419C");
extern u8 *D_801D417C_m3 __asm__("D_801D417C");
extern void *func_801A11DC_m3(s32) __asm__("func_801A11DC");
extern void *func_801A1440_m3(void *, s16) __asm__("func_801A1440");
extern void SetRotMatrix_m3(void *) __asm__("SetRotMatrix");
extern void RotTrans_m3(void *, void *, void *) __asm__("RotTrans");

#define gte_ldtr_sv_m3(r0) __asm__ volatile( \
    "lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
    "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
    : : "r"(r0) : "at", "$2", "$3")

void func_801AE304(void) {
    u8 *s1 = D_801D4198_m3;
    u8 *v0 = func_801A11DC_m3(*(s16 *)(D_801D419C_m3 + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    KEEP_ALIVE(s1);
    D_801D4198_m3 = v0;
    s0 = func_801A11DC_m3(a0);
    SetRotMatrix_m3(func_801A1440_m3(s0 + 0x8C, *(s16 *)(D_801D419C_m3 + 4)));
    tr = s0 + 0x94;
    gte_ldtr_sv_m3(tr);
    RotTrans_m3(D_801D4198_m3 + 0x94, D_801D417C_m3 + 0xF0, D_801D417C_m3 + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(D_801D417C_m3 + 0xF0) << 16;
    t = *(s32 *)(D_801D417C_m3 + 0xF4);
    D_801D4198_m3 = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(D_801D417C_m3 + 0xF8) << 16;
    D_801AFDA0_m3[*(u8 *)(s1 + 0x18)]();
    D_801D419C_m3 += 6;
}

__asm__(".globl func_801AE420\nfunc_801AE420:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801D\n\t.word 0x8E424180\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x3C03801D\n\t.word 0x9042001B\n\t.word 0x8C63418C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806B92E\n\t.word 0x24510040\n\t.L801AE488:\n\t.word 0x3C10801D\n\t.word 0x8E02419C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801AE4B8:\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801D\n\t.word 0x8C62419C\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC62419C\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806B94A\n\t.word 0x0004A900\n\t.L801AE504:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C434198\n\t.word 0x8C82419C\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC82419C\n\t.L801AE528:\n\t.word 0x1620002B\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C45417C\n\t.word 0x8C624CE8\n\t.word 0x24704CE8\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801D\n\t.word 0x8C434198\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801AE5D8:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801D\n\t.word 0x8C634180\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801D\n\t.word 0x16400005\n\t.word 0x3C02801D\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806B990\n\t.word 0x00408021\n\t.L801AE634:\n\t.word 0x8C424198\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801AE640:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801D\n\t.word 0x8C43417C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806B9DA\n\t.word 0xAE02001C\n\t.L801AE67C:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801D\n\t.word 0x8C42417C\n\t.word 0x3C04801D\n\t.word 0x8C4300F0\n\t.word 0x24844328\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806B9DA\n\t.word 0xA6000012\n\t.L801AE6D0:\n\t.word 0x8C44417C\n\t.word 0x3C03801D\n\t.word 0x8C8200F0\n\t.word 0x8C634198\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x2463FDA0\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806B9DA\n\t.word 0x00000000\n\t.L801AE730:\n\t.word 0x8E424180\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E02419C\n\t.word 0x0806B9D9\n\t.word 0x24420008\n\t.L801AE758:\n\t.word 0x8E02419C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801AE764:\n\t.word 0xAE02419C\n\t.L801AE768:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801AE790(void) {
    extern u8 *D_801D4198;
    extern u8 *D_801D4180;
    extern u8 *D_801D418C;
    extern u8 *D_801D417C;
    extern s32 D_801D419C;
    extern void func_800BC420(u8 *);
    extern void *func_801A21F8(u8 *, s32, s32, void *);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    u8 *s2 = *(u8 **)(D_801D418C + *(u8 *)(D_801D4198 + 0x1B) * 4 + 0x60);
    u8 *s0 = s2 + 0x60;
    void *v0;

    if (*(u16 *)(D_801D4180 + 0x4A) & 0x8000) {
        s0 = *(u8 **)(s2 + 0x78);
    }
    func_800BC420(s0);
    v0 = func_801A21F8(s0, *(s16 *)((u8 *)D_801D419C + 2), 0x1000, s2 + 0x40);
    SetRotMatrix(v0);
    SetTransMatrix(v0);
    RotTrans(D_801D4198 + 0x94, D_801D417C + 0xF0, D_801D417C + 0xFC);
    *(s32 *)(D_801D4198 + 0x5C) = *(s32 *)(D_801D417C + 0xF0) << 16;
    *(s32 *)(D_801D4198 + 0x60) = *(s32 *)(D_801D417C + 0xF4) << 16;
    *(s32 *)(D_801D4198 + 0x64) = *(s32 *)(D_801D417C + 0xF8) << 16;
    D_801AFDA0[*(u8 *)(D_801D4198 + 0x18)]();
    D_801D419C += 4;
}

void func_801AE8C4(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AE8CC_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801AE8CC_B;

extern func_801AE8CC_A *D_801D4198__a15f4_801AE8CC __asm__("D_801D4198");
extern func_801AE8CC_B *D_801D419C__a15f4_801AE8CC __asm__("D_801D419C");
extern s32 func_801A16FC__a15f4_801AE8CC(s32) __asm__("func_801A16FC");
extern void func_801A1188__a15f4_801AE8CC(s32) __asm__("func_801A1188");

void func_801AE8CC(void) {
    func_801AE8CC_B *b = D_801D419C__a15f4_801AE8CC;

    D_801D4198__a15f4_801AE8CC->unkBC = 0;
    D_801D4198__a15f4_801AE8CC->unkCC = D_801D4198__a15f4_801AE8CC->unkCC & 0x02FFFFFF;
    D_801D4198__a15f4_801AE8CC->unkD8 = func_801A16FC__a15f4_801AE8CC(b->unk2);
    func_801A1188__a15f4_801AE8CC(1);
    D_801D419C__a15f4_801AE8CC = (func_801AE8CC_B *)((u8 *)D_801D419C__a15f4_801AE8CC + 4);
}

extern void func_801AE8CC(void);
extern u8 *D_801D4198;
void func_801AE948(void) {
    func_801AE8CC();
    D_801D4198[0x1C] = 0x2;
}

extern void func_801AE8CC(void);
extern u8 *D_801D4198;
extern s32 D_801D419C;
void func_801AE974(void) {
    func_801AE8CC();
    D_801D4198[0x1C] = 0x9;
    { s32 p2=D_801D419C; u8 *p1=D_801D4198; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801D419C=p2+0x2; }
}

typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AE9BC_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_801AE9BC_B;

extern func_801AE9BC_A *D_801D4198__a16e4_801AE9BC __asm__("D_801D4198");
extern func_801AE9BC_B *D_801D419C__a16e4_801AE9BC __asm__("D_801D419C");
extern s32 func_801A16FC__a16e4_801AE9BC(s32) __asm__("func_801A16FC");
extern s32 func_801A1188__a16e4_801AE9BC(s32) __asm__("func_801A1188");

void func_801AE9BC(void) {
    s32 v;

    D_801D4198__a16e4_801AE9BC->unkCC = (D_801D4198__a16e4_801AE9BC->unkCC & 0x02000000) | 0x00808080;
    D_801D4198__a16e4_801AE9BC->unkD8 = func_801A16FC__a16e4_801AE9BC(D_801D419C__a16e4_801AE9BC->unk4);
    v = D_801D419C__a16e4_801AE9BC->unk6;
    D_801D4198__a16e4_801AE9BC->unkBC = 0;
    D_801D4198__a16e4_801AE9BC->unkB8 = v << 4;
    func_801A1188__a16e4_801AE9BC(D_801D419C__a16e4_801AE9BC->unk2);
    D_801D419C__a16e4_801AE9BC = (func_801AE9BC_B *)((u8 *)D_801D419C__a16e4_801AE9BC + 8);
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801AEA54_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801AEA54_B;
typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801AEA54_C;

extern func_801AEA54_A *D_801D4198__801aea54 __asm__("D_801D4198");
extern func_801AEA54_B *D_801D419C__801aea54 __asm__("D_801D419C");
extern func_801AEA54_C *D_801D4180__801aea54 __asm__("D_801D4180");
extern s32 func_801A16FC__801aea54(s32) __asm__("func_801A16FC");
extern void func_801A1188__801aea54(s32) __asm__("func_801A1188");

void func_801AEA54(void) {
    func_801AEA54_B *b = D_801D419C__801aea54;
    s32 v;

    D_801D4198__801aea54->unkBC = 0;
    D_801D4198__801aea54->unkCC = D_801D4198__801aea54->unkCC & 0x02FFFFFF;
    v = func_801A16FC__801aea54(b->unk2);
    D_801D4198__801aea54->unkD8 = v;
    func_801A1188__801aea54(D_801D4180__801aea54->unk4A >> 9);
    D_801D419C__801aea54 = (func_801AEA54_B *)((u8 *)D_801D419C__801aea54 + 4);
}

void func_801AEADC(void) {
    *(s32 *)(D_801D4198 + 0xBC) = D_801DA3B8__b4 + 2;
    D_801DA3B8__b4 += 8;
}

void func_801AEB00(void) {
}

void func_801AEB08(void) {
}

void func_801AEB10(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801D419C");
extern void func_801A1188__td094__t1348(s32) __asm__("func_801A1188");
extern u8 *D_801CCF78__td094 __asm__("D_801D4198");

void func_801AEB18__impl(void) __asm__("func_801AEB18");
void func_801AEB18__impl(void) {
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


extern void func_801AEB18(void);
extern u8 *D_801D4198;
void func_801AEB80(void) {
    func_801AEB18();
    D_801D4198[0x1C] = 0x3;
}

void func_801AEBAC(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801D4198)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801D419C)\n"
                     "\tlui $3,%%hi(D_801D4180)\n"
                     "\tlw $2,%%lo(D_801D419C)($16)\n"
                     "\tlw $4,%%lo(D_801D4198)($17)\n"
                     "\tlw $3,%%lo(D_801D4180)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_801A114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801D4198)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801D419C)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801D419C)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

typedef struct {
    u8 pad000[0x1C];
    u8 unk1C;
    u8 pad01D[0xB8 - 0x1D];
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
    u8 padC8[0xCC - 0xC8];
    s32 unkCC;
} func_801AEC24_bank;

typedef struct {
    u8 pad000[0x2];
    s16 value;
    u8 pad004[0x8E - 0x4];
    s16 unk8E;
} func_801AEC24_child;

extern func_801AEC24_bank *D_801D4198_typed __asm__("D_801D4198");
extern func_801AEC24_child *func_801A11DC_ec24(s16) __asm__("func_801A11DC");

void func_801AEC24(void) {
    s16 arg = *(s16 *)(D_801D419C + 2);
    func_801AEC24_child *child;
    func_801AEC24_bank *b;
    s16 value;

    D_801D4198_typed->unkB8 = arg;
    child = func_801A11DC_ec24(arg);
    func_801A114C(*(u8 *)(D_801D4180 + 0x42));
    b = D_801D4198_typed;
    b->unk1C = 4;
    b->unkCC = (b->unkCC & 0x02000000) | 0x20000000;
    value = child->unk8E;
    D_801D4198_typed->unkBC = func_801A1674(value);
    D_801D4198_typed->unkC0 = func_801A1674(value);
    D_801D4198_typed->unkC4 = func_801A1674(value);
    D_801D419C += 4;
}

extern u8 *D_801D4180;
extern u8 *D_801D4198;
extern s32 D_801D419C;
extern void func_801A114C(s32);

void func_801AECEC(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801AECEC_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801D4198;
    u8 *src = (u8 *)D_801D419C;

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
    ((func_801AECEC_C0 *) dst)->unkC0 = v0 | t1;
    D_801D4198[0x18] = 0;
    func_801A114C(*((u8 *) (D_801D4180 + 0x42)));
    D_801D419C = D_801D419C + 0x10;
}

void func_801AEDB8(void) {
}

void func_801AEDC0(void) {
    s32 var_v1;

    var_v1 = (*(s16 *)((u8 *)(D_801D419C) + 0x2));
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    (*(u8 *)((u8 *)(D_801D4198) + 0xE1)) = (u8) var_v1;
    D_801D419C += 4;
}

extern u8 *D_state_n6_ee00 __asm__("D_801D4198");
extern s32 D_ctr_n6_ee00 __asm__("D_801D419C");
extern void SetFarColor_n6_ee00(s32, s32, s32) __asm__("SetFarColor");
extern void SetFogNear(s16, s16);

void func_801AEE00(void) {
    u8 **pg = &D_state_n6_ee00;
    u8 *e = *pg;

    SetFarColor_n6_ee00(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_ctr_n6_ee00 += 2;
}

extern u8 *D_state_n6_ee68 __asm__("D_801D4198");
extern s32 D_ctr_n6_ee68 __asm__("D_801D419C");
extern void SetFarColor_n6_ee68(s32, s32, s32) __asm__("SetFarColor");
extern void SetFogFar(s16, s16);

void func_801AEE68(void) {
    u8 **pg = &D_state_n6_ee68;
    u8 *e = *pg;

    SetFarColor_n6_ee68(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_ctr_n6_ee68 += 2;
}

void func_801AEED0(void) {
    extern s32 D_801D419C;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801D419C;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801D419C = d;
}

__asm__(".globl func_801AEEE8\nfunc_801AEEE8:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801D\n\t.word 0x8C434194\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801D\n\t.word 0x8C434184\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801D\n\t.word 0x8C473C1C\n\t.word 0x3C02801D\n\t.word 0x24464228\n\t.word 0x8CE8001C\n\t.word 0x3C02801D\n\t.word 0x00E82021\n\t.word 0x244741A8\n\t.word 0x2408FFFF\n\t.word 0x3C02801D\n\t.word 0xAC640090\n\t.word 0xAC444198\n\t.L801AEF48:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801D\n\t.word 0x8CC3418C\n\t.word 0x3C02801D\n\t.word 0xA04041A8\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801D\n\t.word 0xAC600040\n\t.word 0x8C444194\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0405064\n\t.word 0x3C02801D\n\t.word 0x8C434180\n\t.word 0x240200FF\n\t.word 0xA0825065\n\t.word 0x3C02801D\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C424184\n\t.word 0x3C03801D\n\t.word 0xA04000A2\n\t.word 0x8CC2418C\n\t.word 0x24674B28\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801AEFFC:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x8C83418C\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C474198\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801AF02C:\n\t.word 0xACE00000\n\t.word 0x8C82418C\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801AF04C:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801D\n\t.word 0x8C424198\n\t.word 0x0C06BCD2\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D02418C\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801AF088:\n\t.word 0x8D03418C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801D\n\t.word 0x3C02801D\n\t.word 0x8C424184\n\t.word 0x8C634198\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801AEEE8();                                  /* extern */
extern s16 *D_801D4194;

void func_801AF114(void) {
    *D_801D4194 = 1;
    func_801AEEE8();
}

__asm__(".globl func_801AF140\nfunc_801AF140:\n\t.word 0x3C02801D\n\t.word 0x8C434184\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801D\n\t.word 0x3C11801D\n\t.word 0x8E13419C\n\t.word 0x8E324198\n\t.word 0x24820001\n\t.word 0x0C06BBBA\n\t.word 0xA06200D0\n\t.word 0x3C04801D\n\t.word 0x02601021\n\t.word 0xAE13419C\n\t.word 0xAE324198\n\t.word 0x86730002\n\t.word 0x8C834180\n\t.word 0x00531021\n\t.word 0xAE02419C\n\t.word 0xA0600044\n\t.word 0x8C824180\n\t.word 0x0806BC8C\n\t.word 0xA440003E\n\t.L801AF1C0:\n\t.word 0x3C02801D\n\t.word 0x244241A8\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801AF1D0:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801D\n\t.word 0x8C424194\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801D\n\t.word 0x8C434198\n\t.word 0x3C02801D\n\t.word 0xAC40419C\n\t.word 0x3C02801D\n\t.word 0x8C444180\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801D\n\t.word 0x8C63418C\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801AF230:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

/** @brief Count down the effect timer, reset it at zero and release the animation. */
void func_801AF250(void) {
    extern u8 *D_801D418C__fAF250 __asm__("D_801D418C");
    extern u8 *D_801D4184__fAF250 __asm__("D_801D4184");
    extern void func_801AF328(void);
    s32 timer = *(s16 *)(D_801D418C__fAF250 + 0x1A);

    if (timer > 0) {
        *(s16 *)(D_801D418C__fAF250 + 0x1A) = timer - 1;
        return;
    }
    func_801AF328();
    if (*(u32 *)(D_801D4184__fAF250 + 0x70) != 0) {
        *(u32 *)(D_801D4184__fAF250 + 0x74) = 0;
        *(u32 *)(D_801D4184__fAF250 + 0x70) = 0;
    }
}

void func_801AF2B4(void) {
    extern u8 *D_801D4184__f2b4 __asm__("D_801D4184");
    extern s32 D_801D419C__f2b4 __asm__("D_801D419C");
    extern void func_801AF348__f2b4(u8) __asm__("func_801AF348");
    s32 v = *(u8 *)((u8 *)D_801D4184__f2b4 + 0xD0);

    if ((u32)v >= (u32)*(u8 *)((u8 *)D_801D4184__f2b4 + 0xD1)) {
        D_801D419C__f2b4 += *(s16 *)((u8 *)D_801D419C__f2b4 + 2);
        return;
    }
    *(u8 *)((u8 *)D_801D4184__f2b4 + 0xD0) = (u8)(v + 1);
    func_801AF348__f2b4((u8)v);
    D_801D419C__f2b4 += 4;
}

void func_801AF328(void) {
    extern u8 *D_801D418C;
    extern u8 *D_801D4194__ff328 __asm__("D_801D4194");
    u8 *p74 = *(u8 **)(void *)&D_801D4194__ff328;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801D418C;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

__asm__(".globl func_801AF348\nfunc_801AF348:\n\t.word 0x3C02801D\n\t.word 0x8C434184\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801D\n\t.word 0x8C64418C\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C64418C\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C62418C\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801AF3B0:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801D\n\t.L801AF3E4:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D22418C\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D22418C\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801AF420:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801AF42C:\n\t.word 0x3C03801D\n\t.word 0x3C04801D\n\t.word 0x8C82418C\n\t.word 0x8C634198\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C82418C\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801AF454\nfunc_801AF454:\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801AF47C:\n\t.word 0x3C06801D\n\t.word 0x8CC54180\n\t.word 0x3C02801D\n\t.word 0x90A30044\n\t.word 0x244241A8\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801D\n\t.L801AF4BC:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC44180\n\t.word 0x8C434184\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA24198\n\t.word 0xA0800043\n\t.word 0x3C02801D\n\t.L801AF4F0:\n\t.word 0x8C444180\n\t.word 0x3C03801D\n\t.word 0x90820043\n\t.word 0x8C654198\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801D\n\t.word 0x04600016\n\t.word 0xAC43419C\n\t.L801AF518:\n\t.word 0x3C04801D\n\t.word 0x8C834180\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C824180\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801D\n\t.L801AF550:\n\t.word 0x8C434180\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BD1F\n\t.word 0xA0620044\n\t.L801AF56C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801D\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BD46\n\t.word 0xA464000C\n\t.L801AF5A0:\n\t.word 0x3C11801D\n\t.L801AF5A4:\n\t.word 0x3C10801D\n\t.word 0x8E22419C\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E024180\n\t.word 0x24630130\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E064180\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801D\n\t.word 0x90C30043\n\t.word 0x8C454198\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23419C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BD46\n\t.word 0xAC430000\n\t.L801AF634:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801D4180;
extern s32 D_801D419C;
void func_801AF64C(void) {
    u8 *p = D_801D4180;
    u16 v = *(u16 *)(p + 0x4A);
    D_801D419C += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801AF678_pA_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801AF678_pA_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801AF678_pA_Q;

extern func_801AF678_pA_P *D_801D4180_pA __asm__("D_801D4180");
extern func_801AF678_pA_Z *D_801D4198_pA __asm__("D_801D4198");
extern func_801AF678_pA_Q *D_801D418C_pA __asm__("D_801D418C");
extern s32 D_801D419C_pA __asm__("D_801D419C");
extern u16 D_801D4B28_pA[] __asm__("D_801D4B28");
extern void func_801A1030(s32);
extern void func_801A10EC(s32);

void func_801AF678(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801D4180_pA->f43 == 0) {
        D_801D4198_pA->f0 = 0;
        D_801D4198_pA->f4 = 0;
        D_801D4198_pA->f8 = 0;
        D_801D4198_pA->fC = 0;
        val = D_801D4180_pA->f42;
        func_801A1030(val);
        func_801A10EC(val);
        D_801D418C_pA->f18 = D_801D418C_pA->f18 - 1;
        table = D_801D4B28_pA;
        D_801D4180_pA->f3E = D_801D4198_pA->fC8;
        D_801D419C_pA = 0;
        D_801D4180_pA->f44 = D_801D4180_pA->f44 - 1;
        val = D_801D4198_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801D419C_pA = 0;
        *(s16 *)&D_801D4180_pA->f3E = -0x8000;
    }
}

extern s32 func_801A11DC_n6_f774(s16) __asm__("func_801A11DC");
extern void func_801AF678_n6_f774(void) __asm__("func_801AF678");
extern s32 D_ctr_n6_f774 __asm__("D_801D419C");
extern u8 *D_peer_n6_f774 __asm__("D_801D4184");
extern u8 *D_flags_n6_f774 __asm__("D_801D4180");

void func_801AF774(void) {
    if (func_801A11DC_n6_f774(*(s16 *)((u8 *)D_ctr_n6_f774 + 2)) == *(s32 *)((u8 *)D_peer_n6_f774 + 0x90)) {
        func_801AF678_n6_f774();
    } else {
        *(u16 *)(D_flags_n6_f774 + 0x3E) = 0x80;
    }
}

void func_801AF7D8(void) {
}

void func_801AF7E0(void) {
    extern s32 D_801D419C;
    if (*(s16 *)D_801D4184 & 0x8000) { D_801D419C += 4; } else { D_801D419C += *(s16 *)(D_801D419C + 2); }
}

void func_801AF838(void) {
    extern s32 D_801D419C;
    if (*(s16 *)D_801D4184 & 0x8000) { D_801D419C += *(s16 *)(D_801D419C + 2); } else { D_801D419C += 4; }
}

extern s32 D_801D419C;

void func_801AF890(void) {
    D_801D419C += 4;
}

void func_801AF8A8(void) {
    extern s32 D_801D419C;
    if (*(u16 *)D_801D4184 & 0x2000) { D_801D419C += 4; } else { D_801D419C += *(s16 *)(D_801D419C + 2); }
}

extern s32 D_801D419C__801AF900 __asm__("D_801D419C");
extern u8 *D_801D4198__801AF900 __asm__("D_801D4198");
extern u8 *D_801D4180__801AF900 __asm__("D_801D4180");
extern s32 func_801A16CC__801AF900(s16) __asm__("func_801A16CC");
void func_801AF900(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801D419C__801AF900;
    v = func_801A16CC__801AF900(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801D4198__801AF900 + 0xC8);
    D_801D419C__801AF900 = D_801D419C__801AF900 + 4;
    if (r != 0) {
        *(s16 *)(D_801D4180__801AF900 + 0x3E) = r;
    }
}

void func_801AF974(void) {
    s32 v = *(s16 *)(D_ctr_n6_f774 + 2);
    u8 *t = D_801D418C;
    u8 i = *(u8 *)(D_801D4198 + 0x1B);

    v *= *(u8 *)(t + i + 0xCC);
    D_ctr_n6_f774 += 4;
    *(u16 *)(D_flags_n6_f774 + 0x3E) = v << 7;
}

void func_801AF9C4(void) {
    extern u8 *D_801D417C, *D_801D4198;
    extern s32 D_801D419C;
    extern void func_801A1638(void);
    *(u32 *)(D_801D417C + 0xF0) = *(u32 *)(D_801D4198 + 0xC4);
    func_801A1638();
    D_801D419C += 2;
}

__asm__(".globl func_801AFA08\nfunc_801AFA08:\n\t.word 0x3C02801D\n\t.word 0x8C424180\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801AFA28:\n\t.word 0x3C06801D\n\t.word 0x8CC54180\n\t.word 0x3C02801D\n\t.word 0x90A30044\n\t.word 0x244241A8\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801D\n\t.L801AFA68:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801D\n\t.word 0x3C02801D\n\t.word 0x8CC44180\n\t.word 0x8C434184\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA24198\n\t.word 0xA0800043\n\t.word 0x3C02801D\n\t.L801AFA9C:\n\t.word 0x8C444180\n\t.word 0x3C03801D\n\t.word 0x90820043\n\t.word 0x8C654198\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801D\n\t.word 0x1C600016\n\t.word 0xAC43419C\n\t.L801AFAC4:\n\t.word 0x3C04801D\n\t.word 0x8C834180\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C824180\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801D\n\t.L801AFAFC:\n\t.word 0x8C434180\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806BE8A\n\t.word 0xA0620044\n\t.L801AFB18:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801D\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806BEB1\n\t.word 0xA464000C\n\t.L801AFB4C:\n\t.word 0x3C11801D\n\t.L801AFB50:\n\t.word 0x3C10801D\n\t.word 0x8E22419C\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E024180\n\t.word 0x24630130\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E064180\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801D\n\t.word 0x90C30043\n\t.word 0x8C454198\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23419C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806BEB1\n\t.word 0xAC430000\n\t.L801AFBE0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801AFBF8(void) {
    extern s16 * D_801D4184;
    (*(u16 *)((u8 *)((u8 *)D_801D4184) + 0xA0)) = 0x233;
}
