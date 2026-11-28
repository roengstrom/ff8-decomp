/**
 * @file effect_006.c
 * @brief Leviathan Summon (Tsunami)
 */
#include "common.h"
#include "psxsdk/inline_c.h"

extern s32 SquareRoot0(s32);
extern s32 ratan2(s32, s32);
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);

extern u8 *D_801A7584;
extern u8 *D_801A7588;
extern u32 D_801A758C__func_80190184 __asm__("D_801A758C");
extern u32 D_801A7590__func_80190184 __asm__("D_801A7590");
extern u32 D_801A7594__func_80190184 __asm__("D_801A7594");
extern u32 D_801A7598__func_80190184 __asm__("D_801A7598");
extern u32 D_801A759C__func_80190184 __asm__("D_801A759C");
extern u8 *D_801A759C__func_801A2678 __asm__("D_801A759C");
extern s32 D_801A3200[];

extern void func_8019F29C__call(u8 *, u8 *, s32) __asm__("func_8019F29C");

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
        "	addiu	$v0,$v0,15072\n"
        "	lui	$v1,0x801a\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,28704($v1)\n"
        "	lui	$v0,0x801b\n"
        "	addiu	$v0,$v0,-29456\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,28704\n"
        "	jal 0x0019008C\n"
        "	sw	$v0,4($v1)\n"
        "	jal 0x001A2F48\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$s0,0x801a\n"
        "	jal 0x001A2464\n"
        "	addiu	$s0,$s0,28688\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$a1,0x801a\n"
        "	addiu	$a1,$a1,28672\n"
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
    extern u8 *D_801A758C;
    func_80190184();
    *(u8 **)((u8 *)D_801A758C + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801A758C + 0xBC) = 0;
    func_801900DC();
    func_80190234();
    func_80190214();
}


extern s16 *D_801A758C;

void func_801900DC(void) {
    *D_801A758C = 0x5C00;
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
    if (*D_801A758C & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_80190234();
}

void func_80190184(void) {
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801A7584 = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801A3200[2];
    D_801A7588 = p;
    *(s32 *)(p + 8) = t1;
    D_801A758C__func_80190184 = t1;
    t2 = D_801A3200[3];
    *(s32 *)(p + 0xC) = t2;
    D_801A7590__func_80190184 = t2;
    t3 = D_801A3200[4];
    *(s32 *)(p + 0x10) = t3;
    D_801A7594__func_80190184 = t3;
    t4 = D_801A3200[5];
    *(s32 *)(p + 0x14) = t4;
    D_801A7598__func_80190184 = t4;
    t5 = D_801A3200[6];
    *(s32 *)(p + 0x18) = t5;
    D_801A759C__func_80190184 = t5;
}



void func_80190214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_80190234\nfunc_80190234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0643CF\n\t.word 0xAFB00010\n\t.word 0x3C02801A\n\t.word 0x244676B0\n\t.word 0x24040007\n\t.L80190250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801A\n\t.word 0x34634000\n\t.word 0x8C44758C\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801A\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C427588\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801A\n\t.word 0x8C437594\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801A\n\t.word 0x8C477020\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801A\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24662FA8\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C622FA8\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801A\n\t.word 0xA44376E0\n\t.word 0x244276E0\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801A\n\t.word 0x244276D0\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801B\n\t.word 0xAC450008\n\t.word 0x3C02801A\n\t.word 0x247080F0\n\t.word 0x8C447584\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801903A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801A\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC5758C\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801A\n\t.word 0x8C437598\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L80190488:\n\t.word 0x3C02801A\n\t.word 0x8C43759C\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C42759C\n\t.word 0x8CC5758C\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801A\n\t.word 0xAC437630\n\t.word 0x8C840004\n\t.word 0x3C02801A\n\t.word 0xAC4375B0\n\t.word 0xA0A000D0\n\t.word 0x8CC3758C\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA040846C\n\t.word 0x240200FF\n\t.word 0xA062846D\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} func_80190500_State;

extern u8 D_801A8270[];
extern u8 D_801A8330[];
extern void SetGeomOffset(s32, s32);
extern void SetGeomScreen(s32);
extern void SetGraphDebug(s32);
extern void *SetDefDrawEnv(void *, s32, s32, s32, s32);
extern void *SetDefDispEnv(void *, s32, s32, s32, s32);

void func_80190500(void) {
    if (((func_80190500_State *)D_801A758C)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((func_80190500_State *)D_801A758C)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801A8270, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801A8270 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801A8330, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801A8330 + 0x14, 0, 0, 0x140, 0xE0);
        D_801A8270[0x74] = 1;
        D_801A8270[0x18] = 1;
        *(u16 *)(D_801A8330 + 0x1E) = 8;
        *(u16 *)(D_801A8330 + 0xA) = 8;
        *(u16 *)(D_801A8330 + 0x22) = 0xE0;
        *(u16 *)(D_801A8330 + 0xE) = 0xE0;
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
    extern func_80190608_State *D_801A758C__st __asm__("D_801A758C");
    extern func_80190608_Shorts D_801A76E0;
    extern func_80190608_Longs D_801A76D0;
    s32 control;
    s32 flags;

    flags = D_801A758C__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801A758C__st->unk40;
        if (control & 0x8000) {
            D_801A76E0.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801A76E0.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801A76E0.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801A76E0.unk0 += 0x20;
        }
        if (control & 4) {
            D_801A76E0.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801A76E0.unk4 += 0x20;
        }
        if (control & 1) {
            D_801A76D0.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801A76D0.unk8 += 0x20;
        }
    }
    flags = D_801A758C__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801A758C__st->unk40;
        if (control & 0x8000) {
            D_801A76D0.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801A76D0.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801A76D0.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801A76D0.unk4 += 0x100;
        }
        if (control & 1) {
            D_801A76D0.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801A76D0.unk8 += 0x100;
        }
        if (control & 4) {
            D_801A76D0.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801A76D0.unk8 += 0x10;
        }
    }
}

s32 func_80190850(void) {
    extern s16 * D_801A758C;
    return (*(u8 *)((u8 *)((u8 *)D_801A758C) + 0x61)) & 1;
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
extern func_80190868_S60 *D_801A7588__80190868 __asm__("D_801A7588");
extern func_80190868_S64 *D_801A758C__80190868 __asm__("D_801A758C");
extern func_80190868_Slot *volatile D_801A75A4__80190868 __asm__("D_801A75A4");
extern void func_800C4764(u8 *, s32, s32);

void func_80190868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_80190868_Slot *cur asm("v1");
    table = D_801A758C__80190868->unkC4;
    offset = (D_801A7588__80190868->unk4A >> 9) * 4;
    cur = D_801A75A4__80190868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801A75A4__80190868 = (func_80190868_Slot *)((u8 *)D_801A75A4__80190868 + 4);
}

void func_801908D8(void) {
    extern u8 D_800F1B7C;
    extern u8 *D_801A7588;
    extern s16 *D_801A758C;
    extern s32 D_801A75A4;
    extern void *D_801A75A0;
    extern u8 D_801A846C;
    extern void func_800C49A8(s32, s32, s32);
    extern s32 func_80190B44(s32);
    s32 v;
    s32 a1val;

    if (D_801A846C == 0) {
        v = func_80190B44(*(u16 *)(D_801A7588 + 0x4A) >> 9 & 0xF);
        a1val = (s32)D_801A758C + 0xA3;
        if (*(u16 *)(D_801A7588 + 0x4A) & 0x8000) {
            D_800F1B7C = 0;
        }
        func_800C49A8(v, a1val, v);
        D_801A75A4 += 2;
        return;
    }
    *(u16 *)(D_801A7588 + 0x3E) = *(u16 *)((u8 *)D_801A75A0 + 0xC8);
}

void func_8019098C(void) {
    extern s16 *D_801A758C;
    extern u8 *D_801A7588;
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;

    if (*(u8 *)((u8 *)D_801A758C + 0xA3) == 0) {
        *(u16 *)(D_801A7588 + 0x3E) = *(u16 *)(D_801A75A0 + 0xC8);
    } else {
        D_801A75A4 += 2;
    }
}

void func_801909DC(void) {
    extern u8 *D_801A7588;
    extern s32 D_801A75A4;
    extern s32 func_800C4A00(s32, s32, s32);
    func_800C4A00(0x80, 1, *(u16 *)(D_801A7588 + 0x4A) >> 9);
    D_801A75A4 += 2;
}

void func_80190A20(void) {
    extern u8 *D_801A7588;
    extern s32 D_801A75A4;
    s32 v = *(u16 *)(D_801A7588 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801A75A4 += 0x2;
}

void func_80190A64(void) {
}

void func_80190A6C(void) {
}

void func_80190A74(void) {
    extern u8 *D_801A7588;
    extern s32 D_801A75A4;
    extern void sndCmdC1(s32, s32, s32);
    extern void func_8009B0F8(s32);
    s32 v = *(s16 *)(D_801A75A4 + 2);

    if (*(u16 *)(D_801A7588 + 0x4A) & 0x8000) {
        sndCmdC1(0, v, 0);
    } else {
        func_8009B0F8(v);
    }
    D_801A75A4 += 4;
}

void func_80190AD8(void) {
    extern s32 D_801A75A4;
    extern void sndDisableReverb(s32);
    extern void sndEnableReverb(s32);

    if (*(u16 *)(D_801A7588 + 0x4A) & 0x8000) {
        sndDisableReverb(2);
        sndDisableReverb(3);
    } else {
        sndEnableReverb(2);
        sndEnableReverb(3);
    }
    D_801A75A4 += 2;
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

extern func_80190B44_State *D_801A758C__b44 __asm__("D_801A758C");
extern s32 D_801A7020__b44[] __asm__("D_801A7020");

s32 func_80190B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801A758C__b44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801A7020__b44[value];
    base = p + ((func_80190B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_80190B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801A758C__b44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_80190BAC\nfunc_80190BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064061\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E03758C\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801A\n\t.word 0x8C637588\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E02758C\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801A\n\t.word 0x8C437598\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L80190C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E03758C\n\t.word 0x08064314\n\t.word 0xA0620035\n\t.L80190C44:\n\t.word 0x8E02758C\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L80190C50:\n\t.word 0x3C04801A\n\t.word 0x8C837588\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D7588\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801A\n\t.word 0xADA30038\n\t.word 0xAC4A7730\n\t.word 0x8D890004\n\t.word 0x244B7730\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801A\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801A\n\t.word 0xAD63001C\n\t.word 0x244B76F0\n\t.word 0xAC4A76F0\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E04758C\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E02758C\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801A\n\t.word 0x0C064182\n\t.word 0x00000000\n\t.L80190D98:\n\t.word 0x8E02758C\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E02758C\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801A\n\t.word 0x0C0689E9\n\t.word 0x00000000\n\t.word 0x0C064D59\n\t.word 0x00000000\n\t.word 0x0C068B56\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L80190DD8:\n\t.word 0x3C02801A\n\t.word 0x8C427598\n\t.word 0x8C637588\n\t.word 0xA4400004\n\t.word 0x0C066CE8\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E02758C\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C064085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801A\n\t.word 0x8C42759C\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_80190E50(void) {
    func_80190214();
}

void func_80190E70(void) {
    extern s32 D_801A31D4;
    s32 *var_v1 = &D_801A31D4;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_801A7584 + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = &D_801A31D4;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_801A7584 + 0xF0);
            return;
        }
    }
}

void func_80190EF4(void) {
    extern u8 D_801A31D4[];
    extern u8 *D_801A7584;
    u32 *p = (u32 *)D_801A31D4;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801A7584 + 0xF0)) { *p = 0; return; } }
}

extern s32 D_801A31D4;

void func_80190F3C(void) {
    s32 *p = &D_801A31D4;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}

void func_80190F60(void) {
}

void func_80190F68(void) {
}

void func_80190F70(s32 arg0) {
    extern u8 *D_801A7584;
    extern void SystemError(s32, s32);
    SystemError(0x6F, arg0);
    {
        register u8 *p asm("v1");
        p = D_801A7584;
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
    extern func_80190FB4_Base *D_801A758C__90fb4 __asm__("D_801A758C");
    extern func_80190FB4_SourceC *D_801A759C__90fb4 __asm__("D_801A759C");
    extern func_80190FB4_Source94 *D_801A7594__90fb4 __asm__("D_801A7594");
    func_80190FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_80190FB4_Entry *)((arg0 << 8) + D_801A758C__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801A759C__90fb4->unkC;
    entry->fields.unkCA = D_801A759C__90fb4->unkE;
    entry->fields.unk9A = D_801A7594__90fb4->unk1C;
}

extern u8 D_801A75B0[];
extern s16 D_801A7F30[];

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
    v0 = (s32)D_801A75B0;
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
    v0 = (s32)D_801A7F30;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801A758C;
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

void func_801910EC(s32 arg0) {
    extern u8 D_801A7630[];
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = D_801A7630;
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

extern u8 D_801A7630[];
void func_8019114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801A7630;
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
    extern u8 *D_801A75A0;
    extern u8 *D_801A7588;
    s32 i;
    u8 *base, *p;
    u8 c, c2;

    *(u8 *)(D_801A75A0 + 0x1C) = arg0;
    c = *(u8 *)(D_801A7588 + 0x42);
    i = 0;
    base = D_801A7630;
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

s32 func_801911DC__11dc(s16 arg0) __asm__("func_801911DC");
s32 func_801911DC__11dc(s16 arg0) {
    extern func_801911DC_State *D_801A75A0__11dc __asm__("D_801A75A0");
    extern func_801911DC_Base *D_801A758C__11dc __asm__("D_801A758C");
    extern s8 D_801A75B0__11dc[] __asm__("D_801A75B0");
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
            var_a2 = D_801A75A0__11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801A75A0__11dc->unk16;
            goto block_14;
        }
        var_a3 = D_801A75B0__11dc;
        target = D_801A75A0__11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801911DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801A758C__11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801A75B0__11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801A75A0__11dc->unk1B;
    }
block_14:
    var_a3 = D_801A75B0__11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801911DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801A758C__11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801911DC_Entry *)D_801A758C__11dc->unk90;
block_return:
    return (s32)var_v1;
}

s32 func_80191324__impl(void) __asm__("func_80191324");
s32 func_80191324__impl(void) {
    register s32 a0r __asm__("a0");
    register s32 v1r __asm__("v1");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a0,2\n"
        "	lui	$v0,0x801a\n"
        "	lui	$v1,0x801a\n"
        "	lw	$v0,30112($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a1,$v1,32560\n"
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
        "	lui	$v0,0x801a\n"
        "	addiu	$a0,$a0,2\n"
        "	slti	$v0,$a0,128\n"
        "	bne $2,$0,.Lfunc_80191324_16\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801a\n"
        "	li	$a0,126\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_80191324_26:\n"
        "	lw	$v0,30112($v0)\n"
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
        "	lui	$v0,0x801a\n"
        "	addiu	%1,$v0,30512\n"
        : "+r"(a0r), "+r"(v1r) : : "memory");
    return a0r + v1r;
}
__asm__(".set\treorder");

extern u8 *func_801911DC__913b4(s32) __asm__("func_801911DC");
extern u16 D_801A7F30__913b4[] __asm__("D_801A7F30");
extern u8 D_801A7730__913b4[] __asm__("D_801A7730");
__asm__(".globl D_8010A500__913b4\nD_8010A500__913b4 = 0x800FA500");
extern s16 D_8010A500__913b4;
void *func_801913B4(s32 arg0) {
    u8 *head = func_801911DC__913b4(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801A7F30__913b4;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801A7730__913b4;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_8010A500__913b4;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_80191440\nfunc_80191440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x244580F0\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L80191488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801A\n\t.word 0x8EB07584\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L8019150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L80191520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191560:\n\t.word 0x8EA57584\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08064563\n\t.word 0x3C02801A\n\t.L80191574:\n\t.word 0x3C02801A\n\t.word 0x8C457584\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801A\n\t.L8019158C:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L80191598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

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

extern s16 * D_801A758C;
u8 * func_80191604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801A758C + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801A758C + 0x74) = v + arg0;
    return (u8 *)(v);
}

void func_80191638(void) {
    extern s16 * D_801A758C;
    extern u8 * D_801A7584;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801A758C) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801A7584) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801A758C) + 0x74)) = var_v1;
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

extern func_801916FC_State *D_801A758C__916FC __asm__("D_801A758C");
extern u32 D_801A7020__916FC[] __asm__("D_801A7020");

u8 *func_801916FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = D_801A758C__916FC->unkAC + arg0;
    p = (u8 *)D_801A7020__916FC[*p];
    base = p + ((func_801916FC_Entry *)p)->unkC;
    p = (u8 *)(arg0 * 4 + (s32)base);
    return (u8 *)(((func_801916FC_Data *)p)->unk4 + (s32)base);
}

__asm__(".globl func_80191748\nfunc_80191748:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x3C110100\n\t.word 0xAFB20020\n\t.word 0x3C12801A\n\t.word 0x363100C0\n\t.word 0x8E437584\n\t.word 0x3C050080\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB00018\n\t.word 0x8C7400F0\n\t.word 0x34A58080\n\t.word 0x8E820008\n\t.word 0x00002021\n\t.word 0xAC6200E4\n\t.word 0x946200D0\n\t.word 0x26960010\n\t.word 0x2442FFA0\n\t.word 0xA6C20014\n\t.word 0x946300D2\n\t.word 0x2402FFFF\n\t.word 0xAED10018\n\t.word 0xAEC5001C\n\t.word 0xAEC00028\n\t.word 0xA6C00024\n\t.word 0xAEC20020\n\t.word 0xAEC20010\n\t.word 0x2463FF80\n\t.word 0x0C0644ED\n\t.word 0xA6C30016\n\t.word 0x3C03800E\n\t.word 0x90633F78\n\t.word 0x8E467584\n\t.word 0x24630001\n\t.word 0x30630001\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02038023\n\t.word 0x00108080\n\t.word 0xACC200E8\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x02028021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAE820050\n\t.word 0x8E020004\n\t.word 0x26850050\n\t.word 0xACA20004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E020018\n\t.word 0x269E006C\n\t.word 0xACA20018\n\t.word 0x8CC200D4\n\t.word 0x03C02021\n\t.word 0xAE820050\n\t.word 0xACB10004\n\t.word 0x94C200D4\n\t.word 0x94C300D0\n\t.word 0x24420060\n\t.word 0x00431023\n\t.word 0xA6820058\n\t.word 0x94C200D6\n\t.word 0x94C300D2\n\t.word 0x24420080\n\t.word 0x00431023\n\t.word 0xA682005A\n\t.word 0x24020001\n\t.word 0x0C0126DE\n\t.word 0xA0A20018\n\t.word 0x269700AC\n\t.word 0x02E02021\n\t.word 0x0C0126DE\n\t.word 0x02002821\n\t.word 0x8E427584\n\t.word 0x8E840004\n\t.word 0x00000000\n\t.word 0x10800031\n\t.word 0xAC4400E0\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x02E02821\n\t.word 0x8E427584\n\t.word 0x00009821\n\t.word 0x8C4400E0\n\t.word 0x0240A821\n\t.word 0x0C013561\n\t.word 0x24840040\n\t.word 0x3C02800F\n\t.word 0x2451F790\n\t.word 0x26320004\n\t.L801918FC:\n\t.word 0x26300014\n\t.word 0x0C02F108\n\t.word 0x02002021\n\t.word 0x8EA27584\n\t.word 0x02002021\n\t.word 0x8C4500E8\n\t.word 0x0C02F46D\n\t.word 0x2631002C\n\t.word 0x8EA37584\n\t.word 0x02402021\n\t.word 0x8C6200E4\n\t.word 0x02C02821\n\t.word 0xAFA20010\n\t.word 0x8C6600E0\n\t.word 0x0C02EC6D\n\t.word 0x24070004\n\t.word 0x8EA37584\n\t.word 0x26730001\n\t.word 0xAC6200E4\n\t.word 0x2A620002\n\t.word 0x1440FFEB\n\t.word 0x26320004\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x03C02821\n\t.word 0x0C013561\n\t.word 0x24843FC0\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x03C02821\n\t.word 0x8C440038\n\t.word 0x02E03021\n\t.word 0x0C013571\n\t.word 0x24840F00\n\t.L8019198C:\n\t.word 0x3C10801A\n\t.word 0x8E027584\n\t.word 0x8E840000\n\t.word 0x00000000\n\t.word 0x10800031\n\t.word 0xAC4400E0\n\t.word 0x0C01244F\n\t.word 0x24050400\n\t.word 0x02E02821\n\t.word 0x8E027584\n\t.word 0x00009821\n\t.word 0x8C4400E0\n\t.word 0x0200A021\n\t.word 0x0C013561\n\t.word 0x24840040\n\t.word 0x3C02800F\n\t.word 0x2451F738\n\t.word 0x26320004\n\t.L801919D4:\n\t.word 0x26300014\n\t.word 0x0C02F108\n\t.word 0x02002021\n\t.word 0x8E827584\n\t.word 0x02002021\n\t.word 0x8C4500E8\n\t.word 0x0C02F46D\n\t.word 0x2631002C\n\t.word 0x8E837584\n\t.word 0x02402021\n\t.word 0x8C6200E4\n\t.word 0x02C02821\n\t.word 0xAFA20010\n\t.word 0x8C6600E0\n\t.word 0x0C02EC6D\n\t.word 0x24070006\n\t.word 0x8E837584\n\t.word 0x26730001\n\t.word 0xAC6200E4\n\t.word 0x2A620002\n\t.word 0x1440FFEB\n\t.word 0x26320004\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x03C02821\n\t.word 0x0C013561\n\t.word 0x24840FC0\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x03C02821\n\t.word 0x8C440038\n\t.word 0x02E03021\n\t.word 0x0C013571\n\t.word 0x24840F00\n\t.L80191A64:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x350 */

void func_80191A98(void) {
}

void func_80191AA0(void) {
}

void func_80191AA8(void) {
}

extern u8 *D_801A7584__91AB0 __asm__("D_801A7584");
extern u8 *D_801A758C__91AB0 __asm__("D_801A758C");

s32 *func_80191AB0(u32 arg0) {
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801A758C__91AB0 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801A7020__916FC);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801A7584__91AB0 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}


void func_80191B00(s32 arg0) {
    extern u8 *p17b8_006 __asm__("D_801A75A0");
    extern u8 *q17b8_006 __asm__("D_801A7584");
    extern void tail17b8_006(s32) __asm__("func_80191188");
    register u8 *var_a1 asm("$5") = (u8 *)arg0;
    register u32 a3arg asm("$7");
    s32 *ret;
    register u32 idx asm("$16");
    register u32 off asm("$16");
    register u8 *p asm("$4");
    register u32 high asm("$4");
    register u16 v asm("$2");
    u32 fc;

    p = p17b8_006;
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
        ret = func_80191AB0(callarg);
        var_a1 = q17b8_006;
        p50 = p17b8_006;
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
        ret = func_80191AB0(high >> 8);
        hip60 = (u32)q17b8_006;
        do { tmpRet = (s32)ret; off = idx * 8; off += (u32)tmpRet; } while (0);
        p60 = (u8 *)hip60;
        p50 = p17b8_006;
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
    tail17b8_006(5);
}

extern u8 *D_801A7594;
extern u8 D_801A81F0[];
u8 *func_80191C0C(void) {
    u8 *p = D_801A7594;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801A81F0;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801A758C;
extern void func_800BB024(s32,s32);
s32 func_80191C38(s32 x, s32 y) {
    u8 *p=(u8*)D_801A758C; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

s32 func_80191C80__impl(void) __asm__("func_80191C80");
s32 func_80191C80__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$t1,$a0\n"
        "	lui	$t0,0x801a\n"
        "	lui	$a0,0x801b\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,-32272\n"
        "	lw	$v1,30100($t0)\n"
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
        "	lw	$v0,30100($t0)\n"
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

extern void func_80191C80(s32, s32, s32);

void func_80191D0C(s32 arg0, s32 arg1) {
    func_80191C80(arg0, arg1, 0x100);
}

void func_80191D2C(s32 arg0) {
    extern s16 *D_801A758C;
    extern u8 *D_801A7584;
    extern u32 D_801A7020[];
    extern u16 *D_801A75A0;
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
    __asm__("lui $2, %%hi(D_801A758C)\n\t"
            "lui $3, %%hi(D_801A7584)\n\t"
            "lw $7, %%lo(D_801A758C)($2)\n\t"
            "lw $6, %%lo(D_801A7584)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801A7020;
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
                "lui $2, %%hi(D_801A75A0)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2, %%lo(D_801A75A0)($2)\n\t"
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
} func_80191DF0_Entry;

typedef struct {
    s32 unk0;
} func_80191DF0_Data;

typedef struct {
    u8 pad0[0x9C];
    u8 *unk9C;
    u8 pad_A0[8];
    u8 *unkA8;
} func_80191DF0_State;

typedef struct {
    u8 pad0[0xF0];
    u8 *unkF0;
    u8 pad_F4[8];
    u8 *unkFC;
} func_80191DF0_Dest;

void func_80191DF0(s32 arg0) {
    extern u32 D_801A7020__91DF0[] __asm__("D_801A7020");
    extern func_80191DF0_Dest *D_801A7584__91DF0 __asm__("D_801A7584");
    extern func_80191DF0_State *D_801A758C__91DF0 __asm__("D_801A758C");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801A758C__91DF0->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801A7020__91DF0[temp_a3];
    temp_v1 = temp_v0 + ((func_80191DF0_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_80191DF0_Data *)temp_v0)->unk0;
    D_801A7584__91DF0->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801A7584__91DF0->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801A758C__91DF0->unk9C);
}

extern u8 *D_801A758C__80191E5C __asm__("D_801A758C");
extern u8 *D_801A7584__80191E5C __asm__("D_801A7584");
extern u8 *D_801A75A0__80191E5C __asm__("D_801A75A0");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
void func_80191E5C(s32 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801A758C)\n"
                     "\tlw $2,%%lo(D_801A758C)($2)\n"
                     "\tlui $7,%%hi(D_801A758C)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801A7584)\n"
                     "\tlw $8,%%lo(D_801A7584)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801A75A0)($7)\n"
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

extern s16 * D_801A758C;
s32 func_80191ED4(s32 arg0) {
    u8 *base = *(u8 **)(((u8 *)D_801A758C) + 0x9C);
    u16 a = *(u16 *)(base + arg0 * 8);
    u16 b = *(u16 *)(base + arg0 * 8 + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

extern u8 *D_801A7584__c1f0c __asm__("D_801A7584");
extern void func_80191D2C__c1f0c(void) __asm__("func_80191D2C");
void func_80191F0C(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_80191D2C__c1f0c();
    state = D_801A7584__c1f0c;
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

__asm__(".globl func_80191FAC\nfunc_80191FAC:\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L80191FD0:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L80191FEC:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L80191FFC:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L8019200C:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L80192014:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064811\n\t.word 0x2404001F\n\t.L80192038:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L80192044:\n\t.word 0x306203E0\n\t.L80192048:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x0806481B\n\t.word 0x240503E0\n\t.L80192060:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L8019206C:\n\t.word 0x30627C00\n\t.L80192070:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08064825\n\t.word 0x24067C00\n\t.L80192088:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L80192094:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801920B8:\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C064743\n\t.word 0x00000000\n\t.word 0x0806483F\n\t.word 0x00000000\n\t.L801920EC:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C064720\n\t.word 0x00000000\n\t.L801920FC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_8019210C(void) {
    extern u8 *D_801A7584;
    register s32 color asm("a2");
    register s32 scale asm("v0");
    register s32 r asm("v1");
    register s32 g asm("a1");
    register s32 b asm("a0");
    register s32 hi asm("a2");
    s32 p;
    s32 result;

    // Keep the original per-channel register assignment.
    color = *(s32 *)(D_801A7584 + 0xF0);
    scale = *(s32 *)(D_801A7584 + 0xF4);
    r = (color & 0xFF) * scale;
    __asm__("andi $2,%1,0xFF00\n\tsra %0,$2,8" : "=r"(g) : "r"(color));
    __asm__("srl $2,%1,16\n\tandi %0,$2,0xFF" : "=r"(b) : "r"(color));
    hi = color & 0xFF000000;

    if (r < 0) r += 0xFF;
    r >>= 8;
    if (r >= 0x100) r = 0xFF;
    else if (r <= 0) r = 0;

    scale = *(s32 *)(D_801A7584 + 0xF4);
    p = g * scale;
    g = p >> 8;
    if (p < 0) { p += 0xFF; g = p >> 8; }
    if (g >= 0x100) g = 0xFF;
    else if (g <= 0) g = 0;

    scale = *(s32 *)(D_801A7584 + 0xF4);
    p = b * scale;
    b = p >> 8;
    if (p < 0) { p += 0xFF; b = p >> 8; }
    if (b >= 0x100) b = 0xFF;
    else if (b <= 0) b = 0;

    g <<= 8;
    b <<= 16;
    __asm__("" ::: "memory");
    {
        u8 *out = D_801A7584;
        result = r | g | b | hi;
        *(s32 *)(out + 0xFC) = result;
    }
}

__asm__(".globl func_8019222C\nfunc_8019222C:\n\t.word 0x3C04801A\n\t.word 0x8C837584\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C837584\n\t.L80192254:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L8019226C:\n\t.word 0x8C827584\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801922A8:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080648B3\n\t.word 0x240300FF\n\t.L801922C0:\n\t.word 0x1C600003\n\t.word 0x3C02801A\n\t.word 0x00001821\n\t.L801922CC:\n\t.word 0x3C02801A\n\t.L801922D0:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801922F8:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080648C6\n\t.word 0x240500FF\n\t.L8019230C:\n\t.word 0x1CA00003\n\t.word 0x3C02801A\n\t.word 0x00002821\n\t.L80192318:\n\t.word 0x3C02801A\n\t.L8019231C:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80192344:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080648D9\n\t.word 0x240400FF\n\t.L80192358:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L80192364:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801A\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C427584\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

u32 func_80192388_impl(u32 arg0, u32 arg1) __asm__("func_80192388");
u32 func_80192388_impl(u32 arg0, u32 arg1) {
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

void func_8019240C_impl(void) __asm__("func_8019240C");
void func_8019240C_impl(void) {
    extern u8 *D_801A7584;
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = *(s32 *)(D_801A7584 + 0xF0);
    if (var_a2 >= 0x100) {
        var_a2 = 0xFF;
    } else if (var_a2 < 0) {
        var_a2 = 0;
    }
    var_a1 = *(s32 *)(D_801A7584 + 0xF4);
    if (var_a1 >= 0x100) {
        var_a1 = 0xFF;
    } else if (var_a1 < 0) {
        var_a1 = 0;
    }
    var_v1 = *(s32 *)(D_801A7584 + 0xF8);
    if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
    } else if (var_v1 < 0) {
        var_v1 = 0;
    }
    *(s32 *)(D_801A7584 + 0xF8) = var_v1;
    *(s32 *)(D_801A7584 + 0xF0) = var_a2;
    *(s32 *)(D_801A7584 + 0xF4) = var_a1;
    *(s32 *)(D_801A7584 + 0xFC) = var_a2 | (var_a1 << 8) | (var_v1 << 16);
}

void func_801924D4(void) {
}

s32 func_801924DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);

    *(s32 *)(D_801A7584 + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

void *func_80192540(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_801A7584;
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
    *(s32 *)(D_801A7584 + 0xC0) = 0;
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
        *(s16 *)(D_801A7584 + 0xC4) = (s16)(((s32)*(s16 *)(p2 + 2) * arg2) >> 12);
    } else {
        *(s16 *)(D_801A7584 + 0xC4) = 0;
    }
    CompMatrix(arg3, temp_a1 + 0x10, D_801A7584 + 0xD0);
    SetRotMatrix(D_801A7584 + 0xD0);
    SetTransMatrix(D_801A7584 + 0xD0);
    RotTrans(D_801A7584 + 0xC0, D_801A7584 + 0xF0, D_801A7584 + 0xFC);
    return D_801A7584 + 0xD0;
}

extern s32 VectorNormal(void *, void *);
extern void OuterProduct12(void *, void *, void *);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

void func_80192630(s16 *arg0, s16 *arg1, u8 *arg2) {
    u8 *p;
    u8 *m;
    u8 *a;
    u8 *b;
    u8 *c;
    u8 *uninitialized;
    s32 temp0;

    p = D_801A7584;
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
extern u8 *D_801C3BD4__t247c __asm__("D_801A7584");
s32 func_801927C4__impl(s16 *arg0, s32 arg1) __asm__("func_801927C4");
s32 func_801927C4__impl(s16 *arg0, s32 arg1) {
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

s32 func_801927C4(s16 *, s32);
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_80192970(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801A7584;
    s32 temp_v0;

    *(s32 *)(D_801A7584 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801A7584 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801A7584 + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_801927C4((s16 *)(D_801A7584 + 0xF0), arg2);
    *(s32 *)(D_801A7584 + 0xF0) = -arg0[0];
    *(s32 *)(D_801A7584 + 0xF4) = -arg0[1];
    *(s32 *)(D_801A7584 + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801A7584 + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_80192A30(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801A7584;
    extern s32 func_801924DC(s32, s32, s32, s32);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801A7584 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801A7584 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801A7584 + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_801924DC(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801A7584 + 0xF4) = ~*(s32 *)(D_801A7584 + 0xF4) + 1;
    }
    *(s32 *)(D_801A7584 + 0xF8) = ~*(s32 *)(D_801A7584 + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801924DC(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801927C4((s16 *)(D_801A7584 + 0xF0), arg2);
    return var_s0;
}

extern u8 D_801A846E__a92b60 __asm__("D_801A846E");
extern u8 D_801A8470__a92b60[] __asm__("D_801A8470");
extern void func_800BB024__a92b60(u16 *, s32) __asm__("func_800BB024");
extern void func_800BB0DC__a92b60(u16 *, s32) __asm__("func_800BB0DC");
void func_800BB140(u16 *, s32, s32, void *);

void func_80192B60(void *arg0, s32 arg1) {
    u8 *temp = D_801A8470__a92b60 + ((D_801A846E__a92b60 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB024__a92b60((u16 *)temp, arg1);
    D_801A846E__a92b60++;
}

void func_80192BDC(void *arg0, s32 arg1) {
    u8 *temp = D_801A8470__a92b60 + ((D_801A846E__a92b60 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB0DC__a92b60((u16 *)temp, arg1);
    D_801A846E__a92b60++;
}

void func_80192C58(void *arg0, s32 arg1, s32 arg2) {
    u8 *temp = D_801A8470__a92b60 + ((D_801A846E__a92b60 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801A846E__a92b60++;
}

void func_80192CDC(void) {
}

extern void *func_801913B4(s32);
extern u8 *D_801A75A0;

void *func_80192CE4(void) {

    u8 *v0 = func_801913B4(*(u16 *)(D_801A75A0 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801A75A0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    return D_801A75A0 + 0x94;
}


void func_80192D90(void) {
    extern void ScaleMatrix(void *, void *);
    u8 *v0 = func_801913B4(*(u16 *)(D_801A75A0 + 0x9C));
    u8 *p;
    u8 *dst;

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801A75A0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    p = D_801A7584;
    dst = p + 0xE0;
    *(s32 *)(p + 0xD4) = *(s16 *)(D_801A75A0 + 0x8C) << 4;
    *(s32 *)(p + 0xD8) = *(s16 *)(D_801A75A0 + 0x8E) << 4;
    *(s32 *)(p + 0xDC) = *(s16 *)(D_801A75A0 + 0x90) << 4;
    *(s32 *)(dst + 0x0) = *(s32 *)(v0 + 0x0);
    *(s32 *)(dst + 0x4) = *(s32 *)(v0 + 0x4);
    *(s32 *)(dst + 0x8) = *(s32 *)(v0 + 0x8);
    *(s32 *)(dst + 0xC) = *(s32 *)(v0 + 0xC);
    *(s32 *)(dst + 0x10) = *(s32 *)(v0 + 0x10);
    *(s32 *)(dst + 0x14) = *(s32 *)(v0 + 0x14);
    *(s32 *)(dst + 0x18) = *(s32 *)(v0 + 0x18);
    *(s32 *)(dst + 0x1C) = *(s32 *)(v0 + 0x1C);
    ScaleMatrix(dst, p + 0xD4);
    gte_SetRotMatrix(dst);
}

void func_80192EFC(void) {
    extern u8 *D_801A7584;
    extern void ScaleMatrix(void *, void *);
    u8 *v0 = func_801913B4(*(u16 *)(D_801A75A0 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801A75A0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    {
        u8 *dst = D_801A7584 + 0xD0;
        u8 *p = D_801A7584;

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

__asm__(".globl func_80193030\nfunc_80193030:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801A\n\t.word 0x24E776B0\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0675A0\n\t.word 0x3C04801A\n\t.word 0x84C3008C\n\t.word 0x8C857584\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

extern u8 *D_801A7584;
extern void SetRotMatrix__e6(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__e6(void *) __asm__("SetTransMatrix");
extern void RotTrans__e6(void *, void *, void *) __asm__("RotTrans");
extern void ScaleMatrix__e6(void *, void *) __asm__("ScaleMatrix");

void func_8019319C(u8 *arg0, s32 arg1) {
    u8 *dst;
    u8 *v0 = func_801913B4(*(u16 *)(D_801A75A0 + 0x9C));

    SetRotMatrix__e6(v0);
    SetTransMatrix__e6(v0);
    RotTrans__e6(arg0, D_801A7584 + 0xF4, D_801A7584 + 0xD4);
    dst = D_801A7584 + 0xE0;
    *(s32 *)(dst + 0) = *(s32 *)(v0 + 0x0);
    *(s32 *)(dst + 4) = *(s32 *)(v0 + 0x4);
    *(s32 *)(dst + 8) = *(s32 *)(v0 + 0x8);
    *(s32 *)(dst + 12) = *(s32 *)(v0 + 0xC);
    *(s32 *)(dst + 16) = *(s32 *)(v0 + 0x10);
    *(s32 *)(D_801A7584 + 0xDC) = arg1;
    *(s32 *)(D_801A7584 + 0xD8) = arg1;
    *(s32 *)(D_801A7584 + 0xD4) = arg1;
    ScaleMatrix__e6(D_801A7584 + 0xE0, D_801A7584 + 0xD4);
}

void func_80193268(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801A7584;
    void func_80191440(s32, s32);
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_80191440(arg1, arg3);
    temp_v0 = func_801913B4(*(u16 *)(D_801A75A0 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801A7584 + 0xF4, D_801A7584 + 0xC0);
    MulMatrix2(temp_v0, D_801A7584 + 0xE0);
    *(s32 *)(D_801A7584 + 0xC8) = arg2;
    *(s32 *)(D_801A7584 + 0xC4) = arg2;
    *(s32 *)(D_801A7584 + 0xC0) = arg2;
    ScaleMatrix(D_801A7584 + 0xE0, D_801A7584 + 0xC0);
    SetRotMatrix(D_801A7584 + 0xE0);
    SetTransMatrix(D_801A7584 + 0xE0);
}

extern u8 *func_801911DC();

void func_8019333C(void) {

    u8 *p = func_801911DC();
    u8 *v = func_801913B4(*(u16 *)(D_801A75A0 + 0x9C));

    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
}


extern u8 *D_801A7584__b9 __asm__("D_801A7584");
extern u8 *D_801A758C__b9 __asm__("D_801A758C");
extern s32 *D_801A75A8;

void func_801933E8(void) {
    u8 *d78 = D_801A75A0;
    u8 *d5c = D_801A7584__b9;
    u8 *d64 = D_801A758C__b9;
    s32 *temp_a1;
    s32 arg;
    u8 *v0;

    temp_a1 = *(s32 **)(d78 + 0xD8);
    D_801A75A8 = temp_a1;
    *(s32 *)(d5c + 0x6C) = *temp_a1;
    *(s32 *)(d5c + 0x64) = *(s32 *)(d64 + 0x7C);
    arg = *(u16 *)(d78 + 0x9C);
    D_801A75A8 = temp_a1 + 1;
    v0 = func_801913B4(arg);
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801A75A0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
}

void func_801934CC(void) {
    u8 *v0 = func_801913B4(*(u16 *)(D_801A75A0 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0z();
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
}

__asm__(".globl func_80193564\nfunc_80193564:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L80193578:\n\t.word 0x3C06801A\n\t.word 0x8CC47588\n\t.word 0x3C02801A\n\t.word 0x90830044\n\t.word 0x244275B0\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801A\n\t.L801935B8:\n\t.word 0x3102007F\n\t.word 0x3C05801A\n\t.word 0xA0820042\n\t.word 0x3C02801A\n\t.word 0x8CC37588\n\t.word 0x8C44758C\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA475A0\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L80193638:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA475A0\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L80193684:\n\t.word 0x8CA275A0\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801A\n\t.word 0x24633230\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.L8019372C:\n\t.word 0x8C437588\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064D5E\n\t.word 0xA0620044\n\t.L80193748:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80193758(void) {
    s16 *p = *(s16 **)0x801A75A0;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193780(void) {
    s16 *p = *(s16 **)0x801A75A0;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_801937A8(void) {
    u8 *slot;
    u8 *p;

    slot = *(u8 **)(D_801A75A0 + 0xA0);
    p = func_801911DC(*(s16 *)(slot + 0));
    *(u16 *)(D_801A75A0 + 0x94) = *(u16 *)(p + 0x94);
    *(u16 *)(D_801A75A0 + 0x96) = *(u16 *)(p + 0x96);
    *(u16 *)(D_801A75A0 + 0x98) = *(u16 *)(p + 0x98);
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

extern u8 *func_801911DC__93ab0(s16) __asm__("func_801911DC");
extern func_8019380C_State *D_801A75A0__9380C __asm__("D_801A75A0");

void func_8019380C(void) {
    func_8019380C_State *p;
    s32 a;
    s32 b;
    s32 c;

    p = func_801911DC__93ab0(*(s16 *)D_801A75A0__9380C->unkA0);
    a = D_801A75A0__9380C->unk5E;
    b = D_801A75A0__9380C->unk62;
    c = D_801A75A0__9380C->unk66;
    D_801A75A0__9380C->unk94 = p->unk94 + a;
    D_801A75A0__9380C->unk96 = p->unk96 + b;
    D_801A75A0__9380C->unk98 = p->unk98 + c;
}

__asm__(".globl func_80193888\nfunc_80193888:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801A\n\t.word 0x8E0275A0\n\t.word 0x8C637584\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801938E0:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801A\n\t.word 0x8E0475A0\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801A\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x8E0375A0\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801939A0:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

void func_801939D0(void) {
    extern s32 rsin(s16);
    extern s32 rcos(s16);
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801911DC(*(s16 *)(D_801A75A0 + 0xB0));
    angle = *(s16 *)(D_801A75A0 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801A75A0 + 0x5C) >> 8);
    *(u16 *)(D_801A75A0 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801A75A0 + 0x5C) >> 8);
    extra = *(s16 *)(D_801A75A0 + 0x62);
    *(u16 *)(D_801A75A0 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801A75A0 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_80193AA0(void) {
}

void func_80193AA8(void) {
}

void func_80193AB0(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801A75A0 + 0xA0);
    p = func_801911DC__93ab0(*(s16 *)(slot + 0));
    q = func_801911DC__93ab0(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801A75A0 + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801A75A0 + 0x5e);
    *(u16 *)(D_801A75A0 + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801A75A0 + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801A75A0 + 0x62);
    *(u16 *)(D_801A75A0 + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801A75A0 + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801A75A0 + 0x66);
    *(u16 *)(D_801A75A0 + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_80193BBC(void) {
}

void func_80193BC4(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_v0;
    u8 *p = D_801A75A0;

    temp_a1 = *(s16 *)(p + 0x5E);
    temp_a2 = *(s16 *)(*(u32 *)(p + 0xA0));
    temp_v1 = *(u32 *)(*(u32 *)(*(u32 *)((*(u8 *)(p + 0x1B) << 2) + 0x60 + D_801A7594) + 0x64));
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

void func_80193CC0(void) {
    s16 *p = *(s16 **)0x801A75A0;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193CE8(void) {
}

__asm__(".globl func_80193CF0\nfunc_80193CF0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0x8E4275A0\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C06474B\n\t.word 0x3C13801A\n\t.word 0x8E627584\n\t.word 0x8E4475A0\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0xAC430064\n\t.word 0x8C8300BC\n\t.word 0x8C5100F0\n\t.word 0x1460000B\n\t.word 0x00000000\n\t.word 0x86260004\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004012\n\t.word 0x0C064581\n\t.word 0x00082040\n\t.word 0x8E4375A0\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L80193D70:\n\t.word 0x8E4275A0\n\t.word 0x8E637584\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x0C064703\n\t.word 0xAC620080\n\t.word 0x8E637584\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x96030004\n\t.word 0x00000000\n\t.word 0xA4430002\n\t.word 0x96230004\n\t.word 0x8E657584\n\t.word 0xA4430004\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xACA30078\n\t.word 0x96240006\n\t.word 0x00603021\n\t.word 0xA4440006\n\t.word 0x00042400\n\t.word 0x8E4275A0\n\t.word 0x00042403\n\t.word 0xACA4007C\n\t.word 0x24C4FFFF\n\t.word 0xACA4006C\n\t.word 0x84430094\n\t.word 0x00061040\n\t.word 0xACA20084\n\t.word 0x8CA2007C\n\t.word 0x00641824\n\t.word 0x1840002B\n\t.word 0xACA30070\n\t.word 0x02603821\n\t.L80193E0C:\n\t.word 0x8CE27584\n\t.word 0x00000000\n\t.word 0x8C500060\n\t.word 0x8C430070\n\t.word 0x8C510064\n\t.word 0x8C420078\n\t.word 0x00032840\n\t.word 0x00433023\n\t.word 0x18C00007\n\t.word 0x02058021\n\t.L80193E34:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L80193E4C:\n\t.word 0x8CE27584\n\t.word 0x00000000\n\t.word 0x8C460070\n\t.word 0x8C500060\n\t.word 0x18C00007\n\t.word 0x00000000\n\t.L80193E64:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L80193E7C:\n\t.word 0x8CE37584\n\t.word 0x00000000\n\t.word 0x8C650084\n\t.word 0x8C620060\n\t.word 0x8C64007C\n\t.word 0x00451021\n\t.word 0xAC620060\n\t.word 0x8C620064\n\t.word 0x2484FFFF\n\t.word 0xAC64007C\n\t.word 0x00451021\n\t.word 0x1C80FFD8\n\t.word 0xAC620064\n\t.L80193EB0:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C440068\n\t.word 0x8C450080\n\t.word 0x0C02EC09\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

__asm__(".globl func_80193EEC\nfunc_80193EEC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0x8E4275A0\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C06474B\n\t.word 0x3C13801A\n\t.word 0x8E627584\n\t.word 0x8E4475A0\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0xAC430064\n\t.word 0x8C8300BC\n\t.word 0x8C5100F0\n\t.word 0x1460000B\n\t.word 0x00000000\n\t.word 0x86230004\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x0C064581\n\t.word 0x00072040\n\t.word 0x8E4375A0\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L80193F6C:\n\t.word 0x8E4275A0\n\t.word 0x8E637584\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x0C064703\n\t.word 0xAC620080\n\t.word 0x8E637584\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x96030004\n\t.word 0x00000000\n\t.word 0xA4430002\n\t.word 0x96230004\n\t.word 0x8E657584\n\t.word 0xA4430004\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xACA30078\n\t.word 0x96240006\n\t.word 0x00000000\n\t.word 0xA4440006\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0xACA4007C\n\t.word 0x8E4475A0\n\t.word 0x2466FFFF\n\t.word 0xACA6006C\n\t.word 0x84820094\n\t.word 0x00031840\n\t.word 0xACA30084\n\t.word 0x8CA3007C\n\t.word 0x00461024\n\t.word 0xACA20070\n\t.word 0x8482008C\n\t.word 0x00000000\n\t.word 0xACA20074\n\t.word 0x8482008E\n\t.word 0x00000000\n\t.word 0xACA20088\n\t.word 0x84820090\n\t.word 0x1860003C\n\t.word 0xACA2008C\n\t.word 0x02609021\n\t.L80194028:\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C500060\n\t.word 0x8C440088\n\t.word 0x8C510064\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x8E447584\n\t.word 0x00000000\n\t.word 0x8C830074\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8C820070\n\t.word 0x8C83006C\n\t.word 0x00003812\n\t.word 0x00072D03\n\t.word 0x00A22821\n\t.word 0x00A32824\n\t.word 0x00051040\n\t.word 0x8C830078\n\t.word 0x00000000\n\t.word 0x00651823\n\t.word 0x18600007\n\t.word 0x02028021\n\t.L80194088:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x2463FFFF\n\t.word 0xA6020000\n\t.word 0x1C60FFFB\n\t.word 0x26100002\n\t.L801940A0:\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C500060\n\t.word 0x18A00007\n\t.word 0x00A01821\n\t.L801940B4:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x2463FFFF\n\t.word 0xA6020000\n\t.word 0x1C60FFFB\n\t.word 0x26100002\n\t.L801940CC:\n\t.word 0x8E437584\n\t.word 0x00000000\n\t.word 0x8C650084\n\t.word 0x8C620060\n\t.word 0x8C640064\n\t.word 0x00451021\n\t.word 0x00852021\n\t.word 0xAC620060\n\t.word 0x8C620088\n\t.word 0x8C65008C\n\t.word 0xAC640064\n\t.word 0x8C64007C\n\t.word 0x00451021\n\t.word 0x2484FFFF\n\t.word 0xAC620088\n\t.word 0x1C80FFC7\n\t.word 0xAC64007C\n\t.L80194110:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C440068\n\t.word 0x8C450080\n\t.word 0x0C02EC09\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x260 */

__asm__(".globl func_8019414C\nfunc_8019414C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x8E2275A0\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C06474B\n\t.word 0x3C12801A\n\t.word 0x8E447584\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E2375A0\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C064703\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E447584\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C064703\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E447584\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L8019428C:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801942AC\nfunc_801942AC:\n\t.word 0x27BDFFB0\n\t.word 0xAFB1002C\n\t.word 0x3C11801A\n\t.word 0x8E2275A0\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB00028\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0x1440001C\n\t.word 0x00000000\n\t.word 0x0C064581\n\t.word 0x240400A0\n\t.word 0x8E2475A0\n\t.word 0x00000000\n\t.word 0x8C9400B8\n\t.word 0x0040A821\n\t.word 0xAC9500BC\n\t.word 0x96830006\n\t.word 0x24020020\n\t.word 0xA6A20006\n\t.word 0xA6A30004\n\t.word 0x96820000\n\t.word 0x86920004\n\t.word 0x96830002\n\t.word 0x30420FC0\n\t.word 0x00028182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x00031C00\n\t.word 0x94820092\n\t.word 0x00039C03\n\t.word 0x30420060\n\t.word 0x00501025\n\t.word 0x00531025\n\t.word 0x00521025\n\t.word 0xA4820092\n\t.L8019435C:\n\t.word 0x8E2275A0\n\t.word 0x00000000\n\t.word 0x8C5500BC\n\t.word 0x00000000\n\t.word 0x86A40004\n\t.word 0x0C064477\n\t.word 0x0000B821\n\t.word 0x3C04801A\n\t.word 0x3C03801A\n\t.word 0x0040B021\n\t.word 0x26AB0060\n\t.word 0x8C63758C\n\t.word 0x8C847584\n\t.word 0x8E2675A0\n\t.word 0x8C630074\n\t.word 0x3C0702FF\n\t.word 0xAC830080\n\t.word 0x84C30090\n\t.word 0x34E7FFFF\n\t.word 0xAC830060\n\t.word 0x86C20098\n\t.word 0x02E05021\n\t.word 0xAC820064\n\t.word 0x84C2008C\n\t.word 0x8C940080\n\t.word 0x00021200\n\t.word 0xAC820068\n\t.word 0x84C2008E\n\t.word 0x00602821\n\t.word 0x00021100\n\t.word 0xAC82006C\n\t.word 0x86C2008C\n\t.word 0x8C830064\n\t.word 0x00021200\n\t.word 0xAC820070\n\t.word 0x86C2008E\n\t.word 0x01404821\n\t.word 0xAC820074\n\t.word 0x86C20090\n\t.word 0x00A30018\n\t.word 0xAC820078\n\t.word 0x84C20092\n\t.word 0x26880580\n\t.word 0xAC820084\n\t.word 0x84C2009A\n\t.word 0x00059200\n\t.word 0xAC820088\n\t.word 0x8CC200CC\n\t.word 0x3C033C00\n\t.word 0x00471024\n\t.word 0x00431025\n\t.word 0xAC82008C\n\t.word 0x00009812\n\t.L80194430:\n\t.word 0x05210002\n\t.word 0x01201021\n\t.word 0x2522001F\n\t.L8019443C:\n\t.word 0x00028143\n\t.word 0x06010002\n\t.word 0x02001021\n\t.word 0x260200FF\n\t.L8019444C:\n\t.word 0x01401821\n\t.word 0x00021203\n\t.word 0xA5620000\n\t.word 0x05410002\n\t.word 0xAE900000\n\t.word 0x2543001F\n\t.L80194464:\n\t.word 0x00031143\n\t.word 0xAD02FF80\n\t.word 0xAD00FB00\n\t.word 0xAD000000\n\t.word 0x25080004\n\t.word 0x26940004\n\t.word 0x256B0002\n\t.word 0x01525021\n\t.word 0x26F70001\n\t.word 0x2AE20020\n\t.word 0x1440FFE8\n\t.word 0x01334821\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x24130100\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26910680\n\t.L801944AC:\n\t.word 0x8E900000\n\t.word 0x0C00FB8D\n\t.word 0x02602021\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FA80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x8E30FE80\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0x0C00FB8D\n\t.word 0xAE22FB00\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FF80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x26940004\n\t.word 0x26F70001\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0xAE220000\n\t.word 0x2AE20020\n\t.word 0x1440FFDE\n\t.word 0x26310004\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x24130200\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26910780\n\t.L80194550:\n\t.word 0x8E900000\n\t.word 0x0C00FB8D\n\t.word 0x02602021\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FA80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x8E30FD80\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0x0C00FB8D\n\t.word 0xAE22FB00\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FF80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x26940004\n\t.word 0x26F70001\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0xAE220000\n\t.word 0x2AE20020\n\t.word 0x1440FFDE\n\t.word 0x26310004\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x24130300\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26910880\n\t.L801945F4:\n\t.word 0x8E900000\n\t.word 0x0C00FB8D\n\t.word 0x02602021\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FA80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x8E30FC80\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0x0C00FB8D\n\t.word 0xAE22FB00\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FF80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x26940004\n\t.word 0x26F70001\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0xAE220000\n\t.word 0x2AE20020\n\t.word 0x1440FFDE\n\t.word 0x26310004\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26830900\n\t.L80194698:\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00028203\n\t.word 0x244200FF\n\t.word 0x00028203\n\t.L801946B0:\n\t.word 0xAE900000\n\t.word 0x8C62FC00\n\t.word 0xAC70FB80\n\t.word 0x04410002\n\t.word 0xAC60FB00\n\t.word 0x244200FF\n\t.L801946C8:\n\t.word 0x00028203\n\t.word 0xAC70FC00\n\t.word 0xAC700080\n\t.word 0xAC600000\n\t.word 0x24630004\n\t.word 0x26F70001\n\t.word 0x2AE20020\n\t.word 0x1440FFEC\n\t.word 0x26940004\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C530068\n\t.word 0x8C52006C\n\t.word 0x8C4C0070\n\t.word 0x26AB0020\n\t.word 0xAFAC0010\n\t.word 0x8C4D0074\n\t.word 0x00008821\n\t.word 0xAFAD0014\n\t.word 0x8C430080\n\t.word 0x8C570078\n\t.word 0x24740A00\n\t.L80194724:\n\t.word 0x8FAC0010\n\t.word 0x00138103\n\t.word 0xAFAB0024\n\t.word 0x0C00FB59\n\t.word 0x000C2103\n\t.word 0x02020018\n\t.word 0x02729821\n\t.word 0x26310001\n\t.word 0x8FAC0014\n\t.word 0x8FAD0010\n\t.word 0x8FAB0024\n\t.word 0x01976021\n\t.word 0x01AC6821\n\t.word 0xAFAC0014\n\t.word 0xAFAD0010\n\t.word 0x00008012\n\t.word 0x00101503\n\t.word 0xA5620000\n\t.word 0x256B0002\n\t.word 0xAE820000\n\t.word 0x2A220020\n\t.word 0x1440FFEA\n\t.word 0x26940004\n\t.word 0x0C064B39\n\t.word 0x24170001\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x86CC0094\n\t.word 0x8C427584\n\t.word 0x8C63758C\n\t.word 0xAFAC0010\n\t.word 0x86D60096\n\t.word 0x244400D0\n\t.word 0xAFB60014\n\t.word 0x8C69007C\n\t.word 0x8C540080\n\t.word 0x244600FC\n\t.word 0xA44000D0\n\t.word 0x96830000\n\t.word 0x00C03821\n\t.word 0xA44300D4\n\t.word 0x96830A00\n\t.word 0x25250008\n\t.word 0xA44300D2\n\t.word 0x0C010379\n\t.word 0xAFA9001C\n\t.word 0x26880B00\n\t.word 0x92830500\n\t.word 0x8FAD0010\n\t.word 0x8FA9001C\n\t.word 0x006D1821\n\t.word 0xA123000C\n\t.word 0x92830580\n\t.word 0x8FAC0014\n\t.word 0x25080002\n\t.word 0x006C1821\n\t.word 0xA123000D\n\t.word 0x25290034\n\t.word 0xA6820B00\n\t.word 0x26940004\n\t.word 0x26910580\n\t.word 0x2530FFE5\n\t.L8019481C:\n\t.word 0x25250008\n\t.word 0x3C12801A\n\t.word 0x25290034\n\t.word 0x8E437584\n\t.word 0x96820000\n\t.word 0x246400D0\n\t.word 0x246600FC\n\t.word 0xA46200D4\n\t.word 0x96220480\n\t.word 0x00C03821\n\t.word 0xA46200D2\n\t.word 0xAFA80018\n\t.word 0x0C010379\n\t.word 0xAFA9001C\n\t.word 0x8E030023\n\t.word 0x26940004\n\t.word 0xAE03FFFB\n\t.word 0x9223FF80\n\t.word 0x8FAD0010\n\t.word 0x26F70001\n\t.word 0x006D1821\n\t.word 0xA2030027\n\t.word 0xA203FFFF\n\t.word 0x92230000\n\t.word 0x8FAC0014\n\t.word 0x26310004\n\t.word 0x006C1821\n\t.word 0xA2030028\n\t.word 0xA2030000\n\t.word 0x8FA80018\n\t.word 0x26100034\n\t.word 0xA5020000\n\t.word 0x2AE20020\n\t.word 0x8FA9001C\n\t.word 0x1440FFDD\n\t.word 0x25080002\n\t.word 0x02401021\n\t.word 0x00405021\n\t.word 0x2535F94C\n\t.word 0x8D437584\n\t.word 0x24020001\n\t.word 0xAC62007C\n\t.word 0x3C0D801A\n\t.L801948C8:\n\t.word 0x8D437584\n\t.word 0x25AD3264\n\t.word 0x8C62007C\n\t.word 0x25290034\n\t.word 0x004D1021\n\t.word 0x80500000\n\t.word 0x8C630080\n\t.word 0x32020007\n\t.word 0x00028200\n\t.word 0x0070A021\n\t.word 0x8EB0003C\n\t.word 0x3C0C801A\n\t.word 0xAEB006BC\n\t.word 0xAEB00054\n\t.word 0x86B00040\n\t.word 0x258C3264\n\t.word 0xA6B006C0\n\t.word 0xA6B00058\n\t.word 0x9502FFE0\n\t.word 0x246B0A04\n\t.word 0xA5020000\n\t.word 0x8D427584\n\t.word 0x26940004\n\t.word 0x8C42007C\n\t.word 0x26B50034\n\t.word 0x004C1021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x00028182\n\t.word 0x24020001\n\t.word 0x12020072\n\t.word 0x25080002\n\t.word 0x2A020002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x12000008\n\t.word 0x24170001\n\t.word 0x08065392\n\t.word 0x251EFFDE\n\t.L80194964:\n\t.word 0x24020002\n\t.word 0x120200D0\n\t.word 0x24170001\n\t.word 0x08065392\n\t.word 0x251EFFDE\n\t.L80194978:\n\t.word 0x251EFFDE\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L80194984:\n\t.word 0x8D427584\n\t.word 0x96830000\n\t.word 0x244400D0\n\t.word 0x244500F0\n\t.word 0xA44300D4\n\t.word 0x95630000\n\t.word 0x244600FC\n\t.word 0xA44300D2\n\t.word 0x96C3FB00\n\t.word 0x00C03821\n\t.word 0xA44300D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86C3FF80\n\t.word 0x86C20000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x006D8021\n\t.word 0x004C1021\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L80194A94:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x10400138\n\t.word 0x00000000\n\t.word 0x08065261\n\t.word 0x00000000\n\t.L80194B0C:\n\t.word 0x24170001\n\t.word 0x251EFFDE\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L80194B1C:\n\t.word 0x8D437584\n\t.word 0x86900000\n\t.word 0x246400D0\n\t.word 0x246500F0\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D4\n\t.word 0x95620000\n\t.word 0x246600FC\n\t.word 0xA46200D2\n\t.word 0x96C2FB00\n\t.word 0x00C03821\n\t.word 0xA46200D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86D0FF80\n\t.word 0x86C20000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x01B08023\n\t.word 0x004C1021\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L80194C34:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x104000D0\n\t.word 0x00000000\n\t.word 0x080652C7\n\t.word 0x00000000\n\t.L80194CAC:\n\t.word 0x251EFFDE\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L80194CB8:\n\t.word 0x8D437584\n\t.word 0x96820000\n\t.word 0x246400D0\n\t.word 0x246500F0\n\t.word 0xA46200D4\n\t.word 0x95620000\n\t.word 0x246600FC\n\t.word 0xA46200D2\n\t.word 0x86D0FB00\n\t.word 0x00C03821\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86C2FF80\n\t.word 0x86D30000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x004D8021\n\t.word 0x01931023\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L80194DD0:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x10400069\n\t.word 0x00000000\n\t.word 0x0806532E\n\t.word 0x00000000\n\t.L80194E48:\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L80194E50:\n\t.word 0x8D437584\n\t.word 0x86900000\n\t.word 0x246400D0\n\t.word 0x246500F0\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D4\n\t.word 0x95620000\n\t.word 0x246600FC\n\t.word 0xA46200D2\n\t.word 0x86D0FB00\n\t.word 0x00C03821\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86D0FF80\n\t.word 0x86D30000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x01B08023\n\t.word 0x01931023\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L80194F70:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x1440FF9D\n\t.word 0x00000000\n\t.L80194FE0:\n\t.word 0x8D427584\n\t.word 0x00000000\n\t.word 0x8C43007C\n\t.word 0xAC400020\n\t.word 0xAC400030\n\t.word 0xAC400040\n\t.word 0xAC400050\n\t.word 0x24630001\n\t.word 0xAC43007C\n\t.word 0x28630011\n\t.word 0x1460FE2F\n\t.word 0x3C0D801A\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x2529F980\n\t.word 0xAC49007C\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDA8 */

void func_80195054(void) {
}

void func_8019505C(void) {
}

void func_80195064(void) {
}

void func_8019506C(void) {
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

extern void CompMatrix__count6c(void *m0, void *m1, void *m2) __asm__("CompMatrix");
extern void *func_800B3698__count6c(s32) __asm__("func_800B3698");

void func_80195074(Count6CArg *arg0) {
    Count6CSource *src;
    Count6CMatrix *m;
    Count6CPart *parts;
    Count6CPart *part;
    Count6CPart *parentPart;
    s32 i;
    s32 scale;
    s16 parentUnk2;

    m = func_800B3698__count6c(0x30);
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
                CompMatrix__count6c(&parentPart->f10, m, &part->f10);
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
                CompMatrix__count6c(&parentPart->f10, m, &part->f10);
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

__asm__(".globl func_801953DC\nfunc_801953DC:\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xAC6200F0\n\t.word 0xAC6400F4\n\t.word 0xAC6500F8\n\t.word 0x3C07801A\n\t.word 0x8CE77584\n\t.word 0x00000000\n\t.word 0x8CE400F4\n\t.word 0x8CE500F8\n\t.word 0x8CE600F0\n\t.L80195410:\n\t.word 0x94810000\n\t.word 0x94820002\n\t.word 0x94830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840006\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0x24A50008\n\t.word 0x1CC0FFF0\n\t.word 0xACA20004\n\t.word 0xACE500FC\n\t.word 0xACE400F8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_80195464\nfunc_80195464:\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C467584\n\t.word 0x8C820000\n\t.word 0x8C6875A0\n\t.word 0xACC200F0\n\t.word 0xACC700F4\n\t.word 0x910200DE\n\t.word 0xACC500E0\n\t.word 0xACC200FC\n\t.word 0x8C820004\n\t.word 0x3C0302FF\n\t.word 0xACC200E4\n\t.word 0x8D0200CC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACC200E8\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA4C200D0\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE500F4\n\t.word 0x8DEE00F0\n\t.word 0x8DEC00E0\n\t.word 0x95ED00D0\n\t.word 0xADF000F0\n\t.word 0x8DF000FC\n\t.L801954EC:\n\t.word 0x8DE200E4\n\t.word 0x95C90000\n\t.word 0x95CA0002\n\t.word 0x95CB0004\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002B\n\t.L80195564:\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0x95C60008\n\t.word 0xA4A3000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000C\n\t.word 0x95C80006\n\t.word 0x8DE200E8\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xACA20004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x00021102\n\t.word 0x00021080\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L80195610:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB5\n\t.word 0x25CE0010\n\t.word 0x3C0302FF\n\t.word 0x3404FFFF\n\t.word 0x8DE200E8\n\t.word 0x00641825\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xADE200E8\n\t.word 0x95ED00D2\n\t.L80195640:\n\t.word 0x8DE200E4\n\t.word 0x95C80000\n\t.word 0x95C90002\n\t.word 0x95CA0004\n\t.word 0x95CB0006\n\t.word 0x31080FFF\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400029\n\t.L801956D0:\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031982\n\t.word 0x00031880\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0xA4A3000E\n\t.word 0x95C60008\n\t.word 0x95C7000C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x8DE200E8\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0xACA20004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80195774:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB1\n\t.word 0x25CE0014\n\t.word 0x8DF000F0\n\t.word 0xADE500F4\n\t.word 0xADEE00F0\n\t.word 0x00A01021\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

__asm__(".globl func_80195798\nfunc_80195798:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x8FBE0050\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB70034\n\t.word 0x0000B821\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C960004\n\t.word 0x9284001C\n\t.word 0x9285001D\n\t.word 0x8FA80040\n\t.word 0x9286001E\n\t.word 0x8D020000\n\t.word 0x8EC80000\n\t.word 0x24420010\n\t.word 0xAFA80014\n\t.word 0x0C010229\n\t.word 0xAFA20010\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x19000041\n\t.word 0x26D60004\n\t.L80195818:\n\t.word 0x8FA80040\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x8E830020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x10600031\n\t.word 0x26D60004\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x8E930004\n\t.word 0x1AA00018\n\t.word 0x00009021\n\t.L80195858:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA80010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01108021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C0654F7\n\t.word 0x02602821\n\t.word 0x3C08801A\n\t.word 0x8D027584\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0255102A\n\t.word 0x1440FFEA\n\t.word 0x00000000\n\t.L801958B4:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x02802021\n\t.word 0x8FA50048\n\t.word 0x8FA6004C\n\t.word 0x03C03821\n\t.word 0xA6820008\n\t.word 0x96230000\n\t.word 0x2631000A\n\t.word 0x2402FFFF\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xAE910000\n\t.word 0xAE820010\n\t.word 0x0C065519\n\t.word 0xA683000A\n\t.word 0x0040F021\n\t.L80195904:\n\t.word 0x8FA80014\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FFC1\n\t.word 0x00000000\n\t.L80195918:\n\t.word 0x03C01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_80195950\nfunc_80195950:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00005821\n\t.word 0xAC4000FC\n\t.word 0xAC4000F8\n\t.word 0x8C890004\n\t.word 0x01605021\n\t.word 0x8D2C0000\n\t.word 0x00000000\n\t.word 0x19800026\n\t.word 0x25290004\n\t.word 0x240DFFFC\n\t.word 0x00404021\n\t.L80195984:\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0x8C820004\n\t.word 0x00003021\n\t.word 0x00431821\n\t.word 0x84670000\n\t.word 0x00000000\n\t.word 0x18E0000C\n\t.word 0x24630002\n\t.L801959A8:\n\t.word 0x24630002\n\t.word 0x84650000\n\t.word 0x24630002\n\t.word 0x24C60001\n\t.word 0x01455021\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00022840\n\t.word 0x00C7102A\n\t.word 0x1440FFF6\n\t.word 0x00651821\n\t.L801959D4:\n\t.word 0x24620003\n\t.word 0x004D1824\n\t.word 0x84650000\n\t.word 0x8D0200FC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xAD0200FC\n\t.word 0x84630002\n\t.word 0x8D0200F8\n\t.word 0x256B0001\n\t.word 0x00431021\n\t.word 0xAD0200F8\n\t.word 0x016C102A\n\t.word 0x1440FFDE\n\t.word 0x00000000\n\t.L80195A10:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0xC8 */

__asm__(".globl func_80195A18\nfunc_80195A18:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0x0C02F108\n\t.word 0xAFB20028\n\t.word 0x8E100004\n\t.word 0xAFA00014\n\t.word 0x02002021\n\t.word 0x0C065654\n\t.word 0xAFB00018\n\t.word 0x0220B021\n\t.word 0x3C03801A\n\t.word 0x8FA80018\n\t.word 0x000210C0\n\t.word 0x8D1E0004\n\t.word 0x8C63758C\n\t.word 0x8FC90000\n\t.word 0x27DE0004\n\t.word 0xAFA9001C\n\t.word 0x8C630074\n\t.word 0x8D040000\n\t.word 0x0062A821\n\t.word 0x24840010\n\t.word 0x192000B1\n\t.word 0xAFA40010\n\t.L80195AA0:\n\t.word 0x8FC30000\n\t.word 0x27DE0004\n\t.word 0x8FA80018\n\t.word 0x02A09021\n\t.word 0x8D020004\n\t.word 0x00009821\n\t.word 0x00438821\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800029\n\t.word 0x26310002\n\t.L80195ACC:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86300000\n\t.word 0x00000000\n\t.word 0x1A000015\n\t.word 0x26250002\n\t.L80195B0C:\n\t.word 0x94A10000\n\t.word 0x94A20002\n\t.word 0x94A30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4801C800\n\t.word 0x4802D000\n\t.word 0xA6410000\n\t.word 0x4801D800\n\t.word 0xA6420002\n\t.word 0xA6410004\n\t.word 0x26520008\n\t.word 0x2610FFFF\n\t.word 0x1E00FFED\n\t.word 0x24A50006\n\t.L80195B5C:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD9\n\t.word 0x00A08821\n\t.L80195B6C:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x86300000\n\t.word 0x26310002\n\t.word 0x86370000\n\t.word 0x2631000A\n\t.word 0x1A000037\n\t.word 0x0220A021\n\t.word 0x26330004\n\t.L80195B94:\n\t.word 0x9663FFFE\n\t.word 0x96640000\n\t.word 0x26730010\n\t.word 0x96820000\n\t.word 0x26940010\n\t.word 0x3C08801A\n\t.word 0x2610FFFF\n\t.word 0x8D077584\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801A\n\t.word 0x8D247584\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1E00FFCC\n\t.word 0x00000000\n\t.L80195C68:\n\t.word 0x1AE00037\n\t.word 0x02809821\n\t.word 0x26700004\n\t.L80195C74:\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x26100014\n\t.word 0x96620000\n\t.word 0x26730014\n\t.word 0x3C08801A\n\t.word 0x26F7FFFF\n\t.word 0x8D077584\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801A\n\t.word 0x8D247584\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1EE0FFCC\n\t.word 0x00000000\n\t.L80195D48:\n\t.word 0x8FA80014\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF51\n\t.word 0xAFA80014\n\t.L80195D60:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */




void *func_80195D94(s16 arg0) {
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

__asm__(".globl func_80195E6C\nfunc_80195E6C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C064581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C06580B\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern u8 *D_801A7584__z6_1 __asm__("D_801A7584");
extern s8 *D_801A7588__z6_1 __asm__("D_801A7588");
extern void func_800BC420__z6_1(u8 *anim) __asm__("func_800BC420");
extern s32 func_800BCA3C__z6_1(u8 *anim, u8 *state) __asm__("func_800BCA3C");
extern void func_800BCF6C__z6_1(u8 *anim, u8 *state, s16 frame) __asm__("func_800BCF6C");
extern void func_800BD1B4__z6_1(u8 *, u8 *) __asm__("func_800BD1B4");

s32 func_80195EFC(u8 *arg0) {
    u8 *s1 = arg0 + 0x10;
    u8 *s2 = arg0 + 0x20;
    u16 v1;
    u16 v0;

    if (D_801A7588__z6_1[0x45] == 0 && ((v1 = *(u16 *)(arg0 + 2)) & 1) == 0) {
        if (*(u16 *)arg0 != 0) {
            if (!(v1 & 2)) {
                if (func_800BCA3C__z6_1(s1, s2) == 1) {
                    func_800BCF6C__z6_1(s1, s2, *(u8 *)(arg0 + 9));
                }
                *(u16 *)arg0 = *(u16 *)arg0 + 1;
            } else {
                func_800BC420__z6_1(s1);
            }
        }
    } else {
        func_800BC420__z6_1(s1);
    }
    func_800BD1B4__z6_1(s1, D_801A7584__z6_1 + 0xE0);
    v0 = *(u16 *)arg0;
    if (v0 == 0) {
        *(u16 *)arg0 = v0 + 1;
    }
}

void func_80195FE0(u8 *a0) {
    extern void func_80192D90(void);
    extern s32 func_80195EFC(u8 *);
    func_80192D90();
    *(u16 *)(a0 + 2) &= 0xFFFD;
    func_80195EFC(a0);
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

void func_8019602C(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

void func_8019607C(void) {
    extern s32 D_801A75A4;
    extern u8 *D_801A75A0;
    s32 r = func_80195D94(*(s16 *)(D_801A75A4 + 0x2));
    *(s32 *)(D_801A75A0 + 0xBC) = r;
    func_80191188(3);
    D_801A75A4 += 4;
}

void func_801960D4(void) {
    extern u8 *D_801A7588;
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    s32 arg = *(s16 *)(D_801A75A4 + 2);
    u16 mode = *(u16 *)(D_801A7588 + 0x4A) >> 12;
    u8 *ent = *(u8 **)(D_801A75A0 + 0xBC);
    u32 val;
    s32 next;

    switch (mode) {
    case 1:
        val = D_801A75A4 + 2;
        *(u32 *)(ent + 0x7C) = val;
        val = *(u16 *)(ent + 2);
        next = D_801A75A4 + 6;
        D_801A75A4 = next;
        *(u16 *)(ent + 2) = val | 4;
        break;
    case 8:
        val = *(u16 *)(ent + 2);
        next = D_801A75A4 + 4;
        D_801A75A4 = next;
        *(u16 *)(ent + 2) = val | arg;
        break;
    case 0:
        arg = ~arg;
        val = *(u16 *)(ent + 2);
        next = D_801A75A4 + 4;
        D_801A75A4 = next;
        *(u16 *)(ent + 2) = val & arg;
        break;
    }
}

extern s32 D_801A75A4;
void func_8019617C(void) {
    func_80195FE0(*(s32 *)(D_801A75A0 + 0xBC));
    D_801A75A4 += 0x2;
}

void func_801961B8(void) {
}

__asm__(".globl func_801961C0\nfunc_801961C0:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C064B64\n\t.word 0xAFB00018\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C0657BF\n\t.word 0x3C11801A\n\t.word 0x3C03801A\n\t.word 0x8E0275A0\n\t.word 0x8E27758C\n\t.word 0x8C637588\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E23758C\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_80196248(void) {
}


void func_80196250(void) {
    D_801A75A4 += 8;
}

__asm__(".globl func_80196268\nfunc_80196268:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x3C11801A\n\t.word 0x8E2375A0\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x1440001E\n\t.word 0x00000000\n\t.word 0x8C7300B8\n\t.word 0x00000000\n\t.word 0x86640000\n\t.word 0x0C065765\n\t.word 0x3C10801A\n\t.word 0x8E2375A0\n\t.word 0x00409021\n\t.word 0xAC7200BC\n\t.word 0x86640002\n\t.word 0x0C0645BF\n\t.word 0x26540030\n\t.word 0x8C440008\n\t.word 0x8E037584\n\t.word 0x00441021\n\t.word 0xAC6200F4\n\t.word 0x8E820004\n\t.word 0x00000000\n\t.word 0xAC6200F0\n\t.word 0x86620004\n\t.word 0x00000000\n\t.word 0xAC6200F8\n\t.word 0x86620006\n\t.word 0x0C06591D\n\t.word 0xAC6200FC\n\t.word 0x8E027584\n\t.word 0x00000000\n\t.word 0x8C4200FC\n\t.word 0x00000000\n\t.word 0xAE420004\n\t.L80196310:\n\t.word 0x8E2275A0\n\t.word 0x00000000\n\t.word 0x8C5200BC\n\t.word 0x00000000\n\t.word 0x26500010\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1440001D\n\t.word 0x26510020\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x02002021\n\t.word 0x0C02F28F\n\t.word 0x02202821\n\t.word 0x96430000\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA6430000\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C02F3DB\n\t.word 0x00003021\n\t.L80196378:\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x0C064B64\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8C457584\n\t.word 0x02002021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.L801963A8:\n\t.word 0x3C10801A\n\t.word 0x3C03801A\n\t.word 0x8E02758C\n\t.word 0x8C6375A0\n\t.word 0x8C420074\n\t.word 0x26510040\n\t.word 0xAE220004\n\t.word 0x8C7300B8\n\t.word 0x00000000\n\t.word 0x86640008\n\t.word 0x0C064477\n\t.word 0x26540030\n\t.word 0x3C03801A\n\t.word 0x8C647584\n\t.word 0x8E830004\n\t.word 0x00000000\n\t.word 0xAC8300F0\n\t.word 0x8E430004\n\t.word 0x00000000\n\t.word 0xAC8300F8\n\t.word 0x84430094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x84430096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x84420098\n\t.word 0x0C0659B9\n\t.word 0xAC8200E8\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x8E03758C\n\t.word 0x8C46004C\n\t.word 0x8C62007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E03758C\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_80196474\nfunc_80196474:\n\t.word 0x3C04801A\n\t.word 0x3C03801A\n\t.word 0x8C827584\n\t.word 0x8C63758C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C4700F0\n\t.word 0x8C6B0074\n\t.word 0x8C4C00F8\n\t.word 0x8C4A00FC\n\t.word 0x94E30000\n\t.word 0x00000000\n\t.word 0xA44300D0\n\t.word 0x844300D0\n\t.word 0x00000000\n\t.word 0x18600079\n\t.word 0xA44000D2\n\t.word 0x00806821\n\t.L801964C0:\n\t.word 0x8DA47584\n\t.word 0x00000000\n\t.word 0x848200D2\n\t.word 0x8C8300F0\n\t.word 0x8C8500F4\n\t.word 0x00028080\n\t.word 0x00701021\n\t.word 0x8C460004\n\t.word 0x00B01021\n\t.word 0x00663821\n\t.word 0x8C460004\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0x00A62821\n\t.word 0xA48200D4\n\t.word 0x00021400\n\t.word 0x1840005A\n\t.word 0x24A50002\n\t.L80196508:\n\t.word 0x84E90002\n\t.word 0x24E70004\n\t.word 0x1920004D\n\t.word 0x24A50004\n\t.word 0x2564000A\n\t.word 0x24A80004\n\t.word 0x24E60004\n\t.L80196524:\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0xA5620000\n\t.word 0x94C2FFFE\n\t.word 0x00000000\n\t.word 0xA482FFF8\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA482FFFA\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x004C0018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x004A001A\n\t.word 0x15400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196570:\n\t.word 0x2401FFFF\n\t.word 0x15410004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196588:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA482FFFC\n\t.word 0x8502FFFE\n\t.word 0x00000000\n\t.word 0x004C0018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x004A001A\n\t.word 0x15400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801965BC:\n\t.word 0x2401FFFF\n\t.word 0x15410004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801965D4:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA482FFFE\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x004C0018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x004A001A\n\t.word 0x15400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196608:\n\t.word 0x2401FFFF\n\t.word 0x15410004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196620:\n\t.word 0x00001812\n\t.word 0x24E70006\n\t.word 0x2529FFFF\n\t.word 0x256B000C\n\t.word 0x24C60006\n\t.word 0x24A50006\n\t.word 0x25080006\n\t.word 0xA4830000\n\t.word 0x1D20FFB8\n\t.word 0x2484000C\n\t.L80196648:\n\t.word 0x8DA37584\n\t.word 0x00000000\n\t.word 0x946200D4\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA46200D4\n\t.word 0x00021400\n\t.word 0x1C40FFA8\n\t.word 0x00000000\n\t.L8019666C:\n\t.word 0x8DA27584\n\t.word 0x00000000\n\t.word 0x944300D2\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA44300D2\n\t.word 0x00031C00\n\t.word 0x844200D0\n\t.word 0x00031C03\n\t.word 0x0062182A\n\t.word 0x1460FF8A\n\t.word 0x00000000\n\t.L8019669C:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0x01628023\n\t.word 0x0C064581\n\t.word 0x02002021\n\t.word 0x3C03801A\n\t.word 0x8C637584\n\t.word 0x00000000\n\t.word 0xAC6200FC\n\t.word 0xAC7000F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x270 */

__asm__(".globl func_801966E4\nfunc_801966E4:\n\t.word 0x3C04801A\n\t.word 0x8C827584\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4800F8\n\t.word 0x8C4C00E0\n\t.word 0x8C4B00E4\n\t.word 0x8C4A00E8\n\t.word 0x94C30000\n\t.word 0x00000000\n\t.word 0xA44300D0\n\t.word 0x844300D0\n\t.word 0x00000000\n\t.word 0x18600056\n\t.word 0xA44000D2\n\t.word 0x00804821\n\t.L80196724:\n\t.word 0x8D247584\n\t.word 0x00000000\n\t.word 0x848200D2\n\t.word 0x8C8300F0\n\t.word 0x00022880\n\t.word 0x00651021\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x00623021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA48200D4\n\t.word 0x00021400\n\t.word 0x1840003A\n\t.word 0x24C60002\n\t.L80196760:\n\t.word 0x84C70002\n\t.word 0x00000000\n\t.word 0x18E0002D\n\t.word 0x24C60004\n\t.word 0x2503000A\n\t.word 0x24C40004\n\t.L80196778:\n\t.word 0x85050000\n\t.word 0x8462FFFC\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0x004C0018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019679C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0xA4C20000\n\t.word 0x8465FFF8\n\t.word 0x8462FFFE\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0x004B0018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801967CC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0xA482FFFE\n\t.word 0x8465FFFA\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801967FC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0xA4820000\n\t.word 0x24840006\n\t.word 0x24C60006\n\t.word 0x2463000C\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD7\n\t.word 0x2508000C\n\t.L80196820:\n\t.word 0x8D237584\n\t.word 0x00000000\n\t.word 0x946200D4\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA46200D4\n\t.word 0x00021400\n\t.word 0x1C40FFC8\n\t.word 0x00000000\n\t.L80196844:\n\t.word 0x8D227584\n\t.word 0x00000000\n\t.word 0x944300D2\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA44300D2\n\t.word 0x00031C00\n\t.word 0x844200D0\n\t.word 0x00031C03\n\t.word 0x0062182A\n\t.word 0x1460FFAD\n\t.word 0x00000000\n\t.L80196874:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

void func_8019687C(void) {
}

void func_80196884(void) {
}

__asm__(".globl func_8019688C\nfunc_8019688C:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801A\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C42758C\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L80196908:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801969AC:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801969C0:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801969D4:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80196A9C:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L80196AB4:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L80196AD8:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L80196BA4:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L80196BB8:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L80196BCC:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L80196BE0:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L80196C84:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80196CC4:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L80196CE8:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_80196D2C(void) {
}

void func_80196D34(void) {
}

void func_80196D3C(void) {
}

void func_80196D44(void) {
}

void func_80196D4C(void) {
}

void func_80196D54(void) {
}

typedef struct {
    u8 unk0[0x4C];
    u32 *unk4C;
} func_80196D5C_State;

extern func_80196D5C_State *D_801A7588__80196D5C __asm__("D_801A7588");

void func_80196D5C(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801A7588__80196D5C->unk4C);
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

void func_80196DC0(void) {
}

void func_80196DC8(void) {
}

void func_80196DD0(void) {
}

void func_80196DD8(void) {
}

void func_80196DE0(void) {
}

void func_80196DE8(void) {
}

void func_80196DF0(void) {
}

void func_80196DF8(void) {
}

void func_80196E00(void) {
}

void func_80196E08(void) {
}

void func_80196E10(void) {
}

void func_80196E18(void) {
}

void func_80196E20(void) {
}

__asm__(".globl func_80196E28\nfunc_80196E28:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801A\n\t.word 0x8E6375A0\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x14400030\n\t.word 0x00000000\n\t.word 0x8C7000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C065765\n\t.word 0x3C12801A\n\t.word 0x8E6375A0\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.word 0x86040002\n\t.word 0x0C06474B\n\t.word 0x00000000\n\t.word 0x8E427584\n\t.word 0x8E6375A0\n\t.word 0x8C4200F0\n\t.word 0x8C6400C4\n\t.word 0x00000000\n\t.word 0x1080003D\n\t.word 0xAC6200C0\n\t.word 0x00808021\n\t.word 0x86040002\n\t.word 0x8C7100BC\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x8C820008\n\t.word 0x8E437584\n\t.word 0x00821021\n\t.word 0xAC6200F4\n\t.word 0x86040000\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x8C820008\n\t.word 0x8E437584\n\t.word 0x00821021\n\t.word 0xAC6200F0\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0xAC6200F8\n\t.word 0x86020006\n\t.word 0x0C06591D\n\t.word 0xAC6200FC\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C4200FC\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L80196F14:\n\t.word 0x8E6275A0\n\t.word 0x00000000\n\t.word 0x8C4300C4\n\t.word 0x00000000\n\t.word 0x1060001A\n\t.word 0x00608021\n\t.word 0x86040008\n\t.word 0x8C5100BC\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x00402021\n\t.word 0x3C03801A\n\t.word 0x8C820008\n\t.word 0x8C637584\n\t.word 0x00821021\n\t.word 0xAC6200F0\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAC6200F8\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0xAC6200E4\n\t.word 0x86020098\n\t.word 0x0C0659B9\n\t.word 0xAC6200E8\n\t.L80196F90:\n\t.word 0x0C064B64\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C0657BF\n\t.word 0x00000000\n\t.word 0x8E0275A0\n\t.word 0x00000000\n\t.word 0x8C5100BC\n\t.word 0x8C5000B8\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x00000000\n\t.word 0xAC7100F0\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0xAC6200F4\n\t.word 0x86020002\n\t.word 0x0C065C05\n\t.word 0xAC6200F8\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

__asm__(".globl func_80197014\nfunc_80197014:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x3C12801A\n\t.word 0x8E427584\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x8C5000F0\n\t.word 0x8C4400F4\n\t.word 0x0C064477\n\t.word 0xAC500084\n\t.word 0x8E437584\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x0C06474B\n\t.word 0xAFA20010\n\t.word 0x8E457584\n\t.word 0x00000000\n\t.word 0x8CA400F0\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x000289C0\n\t.word 0x00031B00\n\t.word 0x84820004\n\t.word 0x02238825\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84820006\n\t.word 0x02238825\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x02238825\n\t.word 0x3C02E200\n\t.word 0x02221025\n\t.word 0xACA20088\n\t.word 0x8FA60010\n\t.word 0x00000000\n\t.word 0x84C20092\n\t.word 0x00000000\n\t.word 0xACA20078\n\t.word 0x84C2009A\n\t.word 0x00000000\n\t.word 0xACA2007C\n\t.word 0x3C02801A\n\t.word 0x8CC300CC\n\t.word 0x8C4475A0\n\t.word 0xACA30080\n\t.word 0x84820092\n\t.word 0x00000000\n\t.word 0xACA20070\n\t.word 0x3C02801A\n\t.word 0x8483009A\n\t.word 0x8C42758C\n\t.word 0xACA30074\n\t.word 0x8C420074\n\t.word 0x26070030\n\t.word 0xACA20068\n\t.word 0xAFA70014\n\t.word 0x8CF70004\n\t.word 0x26160040\n\t.word 0xAFA0001C\n\t.word 0x8EE60000\n\t.word 0x261E0010\n\t.word 0xAFA60020\n\t.word 0x8E020030\n\t.word 0x26F70004\n\t.word 0x24420010\n\t.word 0x18C00073\n\t.word 0xAFA20018\n\t.word 0x0240A821\n\t.L80197158:\n\t.word 0x0C064B64\n\t.word 0x00009021\n\t.word 0x0C02F108\n\t.word 0x03C02021\n\t.word 0x03C02021\n\t.word 0x8EA57584\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x8EE40000\n\t.word 0x26F70004\n\t.word 0x8FA70014\n\t.word 0x8EA37584\n\t.word 0x8CE20004\n\t.word 0x8C730068\n\t.word 0x00448821\n\t.word 0xAC71008C\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800017\n\t.word 0x26310002\n\t.L801971A8:\n\t.word 0x86230000\n\t.word 0x26310002\n\t.word 0x8FA60018\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00C21021\n\t.word 0x24500010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C0654F7\n\t.word 0x02602821\n\t.word 0x8EA27584\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0254102A\n\t.word 0x1440FFEB\n\t.word 0x00000000\n\t.L80197200:\n\t.word 0x3C10801A\n\t.word 0x8EA37584\n\t.word 0x8E1175A0\n\t.word 0x8FA70010\n\t.word 0x8C6200FC\n\t.word 0xAE0775A0\n\t.word 0x0C064B64\n\t.word 0xAC62006C\n\t.word 0x03C02021\n\t.word 0x0C02F108\n\t.word 0xAE1175A0\n\t.word 0x8EA57584\n\t.word 0x03C02021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x8EA27584\n\t.word 0x00009021\n\t.word 0x8C51008C\n\t.word 0x8C53006C\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800017\n\t.word 0x26310002\n\t.L8019725C:\n\t.word 0x86230000\n\t.word 0x26310002\n\t.word 0x8FA60018\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00C21021\n\t.word 0x24500010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C0654F7\n\t.word 0x02602821\n\t.word 0x8EA27584\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0254102A\n\t.word 0x1440FFEB\n\t.word 0x00000000\n\t.L801972B4:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x8FA7001C\n\t.word 0x26310002\n\t.word 0x24E70001\n\t.word 0xAFA7001C\n\t.word 0xA6C20008\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA6C2000A\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA6C2000C\n\t.word 0x96220000\n\t.word 0x26310006\n\t.word 0xAED10000\n\t.word 0x0C065CD4\n\t.word 0xA6C2000E\n\t.word 0x8FA6001C\n\t.word 0x8FA70020\n\t.word 0x00000000\n\t.word 0x00C7102A\n\t.word 0x1440FF90\n\t.word 0x00000000\n\t.L8019731C:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x33C */

__asm__(".globl func_80197350\nfunc_80197350:\n\t.word 0x3C09801A\n\t.word 0x3C02801A\n\t.word 0x8C46758C\n\t.word 0x8D237584\n\t.word 0x27BDFFA0\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8CC2007C\n\t.word 0x3C08801A\n\t.word 0xAC6200F4\n\t.word 0x3C02801A\n\t.word 0x8C4575A0\n\t.word 0x8D047588\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC6200FC\n\t.word 0x8C820038\n\t.word 0x3C0402FF\n\t.word 0x3484FFFF\n\t.word 0xAC6200E0\n\t.word 0x8CA200CC\n\t.word 0x8C650084\n\t.word 0x00441024\n\t.word 0x3C042400\n\t.word 0x00441025\n\t.word 0x24A40040\n\t.word 0xAC6200E8\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA46200D0\n\t.word 0x846C00D0\n\t.word 0x00000000\n\t.word 0xAFAC0010\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA46200D2\n\t.word 0x8CA50040\n\t.word 0x00000000\n\t.word 0xAFA50014\n\t.word 0x8CC7007C\n\t.word 0x1980008C\n\t.word 0x3C0302FF\n\t.word 0x24B7000A\n\t.word 0x24F20004\n\t.L80197420:\n\t.word 0x96E3FFF8\n\t.word 0x8FAC0014\n\t.word 0x30630FFF\n\t.word 0x000348C0\n\t.word 0x95820000\n\t.word 0x3C0C801A\n\t.word 0x8D837584\n\t.word 0x30420FFF\n\t.word 0x000298C0\n\t.word 0x96E2FFFA\n\t.word 0x8C760068\n\t.word 0x30420FFF\n\t.word 0x000250C0\n\t.word 0x02761821\n\t.word 0x0136F021\n\t.word 0x0156B021\n\t.word 0x8C700000\n\t.word 0x8FD40000\n\t.word 0x8ED50000\n\t.word 0xAFA30020\n\t.word 0xAFA70024\n\t.word 0xAFA9002C\n\t.word 0xAFAA0030\n\t.word 0x02002021\n\t.word 0x02802821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA30020\n\t.word 0x8FA70024\n\t.word 0x8FA9002C\n\t.word 0x8FAA0030\n\t.word 0x0440005F\n\t.word 0x24F10030\n\t.word 0x34020007\n\t.word 0xA2220003\n\t.word 0x3402000B\n\t.word 0xA0E20003\n\t.word 0x3C02E200\n\t.word 0xACE00008\n\t.word 0xACE20028\n\t.word 0xACE0002C\n\t.word 0x3C045555\n\t.word 0x34845556\n\t.word 0xAE50000C\n\t.word 0xAE500034\n\t.word 0xAE540014\n\t.word 0xAE54003C\n\t.word 0xAE55001C\n\t.word 0xAE550044\n\t.word 0x84700004\n\t.word 0x87C20004\n\t.word 0x86C30004\n\t.word 0x02028021\n\t.word 0x02038021\n\t.word 0x02040018\n\t.word 0x001017C3\n\t.word 0x00006010\n\t.word 0x01828023\n\t.word 0x3C0C801A\n\t.word 0x8D827584\n\t.word 0x0010B103\n\t.word 0x8C50006C\n\t.word 0x00000000\n\t.word 0x02709821\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420010\n\t.word 0x92620002\n\t.word 0x01309821\n\t.word 0xA2420011\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x92620002\n\t.word 0x01509821\n\t.word 0xA2420019\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420020\n\t.word 0x92620002\n\t.word 0x00000000\n\t.word 0xA2420021\n\t.word 0x96E2FFFE\n\t.word 0x00000000\n\t.word 0xA6420038\n\t.word 0x96E20002\n\t.word 0x00000000\n\t.word 0xA6420040\n\t.word 0x96E2FFFC\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x96E20004\n\t.word 0x8D847584\n\t.word 0xA6420042\n\t.word 0x96E20000\n\t.word 0x00000000\n\t.word 0xA642003A\n\t.word 0x8C8200E8\n\t.word 0x00000000\n\t.word 0xAE420030\n\t.word 0x94820078\n\t.word 0x00E02821\n\t.word 0xA642001A\n\t.word 0x9482007C\n\t.word 0x3C032400\n\t.word 0xA6420012\n\t.word 0x8C820080\n\t.word 0x3C0C801A\n\t.word 0x00431025\n\t.word 0xAE420008\n\t.word 0x8C820088\n\t.word 0x8D837588\n\t.word 0x24E70050\n\t.word 0xAE420000\n\t.word 0x8C64004C\n\t.word 0x00168080\n\t.word 0xAFA70024\n\t.word 0x0C013561\n\t.word 0x00902021\n\t.word 0x3C0C801A\n\t.word 0x8D827588\n\t.word 0x26520050\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x00902021\n\t.word 0x8FA70024\n\t.L8019761C:\n\t.word 0x8FAC0014\n\t.word 0x00000000\n\t.word 0x258C0010\n\t.word 0xAFAC0014\n\t.word 0x8FAC0010\n\t.word 0x26F70010\n\t.word 0x258CFFFF\n\t.word 0x1D80FF79\n\t.word 0xAFAC0010\n\t.word 0x3C0302FF\n\t.L80197644:\n\t.word 0x3463FFFF\n\t.word 0x3C05801A\n\t.word 0x8FAC0014\n\t.word 0x8CA47584\n\t.word 0x00E05821\n\t.word 0xAFAC0018\n\t.word 0x8C8200E8\n\t.word 0x848C00D2\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAFAC0010\n\t.word 0x1980009F\n\t.word 0xAC8200E8\n\t.word 0x8FAC0018\n\t.word 0x25720004\n\t.word 0x2597000A\n\t.L80197688:\n\t.word 0x96E3FFF8\n\t.word 0x8FAC0018\n\t.word 0x30630FFF\n\t.word 0x000348C0\n\t.word 0x95820000\n\t.word 0x3C0C801A\n\t.word 0x8D837584\n\t.word 0x30420FFF\n\t.word 0x000298C0\n\t.word 0x96E2FFFA\n\t.word 0x8C760068\n\t.word 0x30420FFF\n\t.word 0x000250C0\n\t.word 0x02764021\n\t.word 0x0136F021\n\t.word 0x01563821\n\t.word 0x8D100000\n\t.word 0x8FD40000\n\t.word 0x8CF50000\n\t.word 0xAFA70024\n\t.word 0xAFA80028\n\t.word 0xAFA9002C\n\t.word 0xAFAA0030\n\t.word 0xAFAB0034\n\t.word 0x02002021\n\t.word 0x02802821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70024\n\t.word 0x8FA80028\n\t.word 0x8FA9002C\n\t.word 0x8FAA0030\n\t.word 0x8FAB0034\n\t.word 0x04400070\n\t.word 0x25710038\n\t.word 0x34020009\n\t.word 0xA2220003\n\t.word 0x3402000D\n\t.word 0xA1620003\n\t.word 0x3C02E200\n\t.word 0xAD600008\n\t.word 0xAD620030\n\t.word 0xAD600034\n\t.word 0x96E4FFFC\n\t.word 0x00000000\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x00961821\n\t.word 0x8C620000\n\t.word 0xAE50000C\n\t.word 0xAE50003C\n\t.word 0xAE540014\n\t.word 0xAE540044\n\t.word 0xAE55001C\n\t.word 0xAE55004C\n\t.word 0xAE420024\n\t.word 0xAE420054\n\t.word 0x85100004\n\t.word 0x87C20004\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x84E20004\n\t.word 0x84630004\n\t.word 0x02028021\n\t.word 0x02038021\n\t.word 0x06010002\n\t.word 0x02001821\n\t.word 0x26030003\n\t.L80197798:\n\t.word 0x3C0C801A\n\t.word 0x8D827584\n\t.word 0x00000000\n\t.word 0x8C50006C\n\t.word 0x00000000\n\t.word 0x02709821\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420010\n\t.word 0x92620002\n\t.word 0x01309821\n\t.word 0xA2420011\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x92620002\n\t.word 0x01509821\n\t.word 0xA2420019\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420020\n\t.word 0x92620002\n\t.word 0x00909821\n\t.word 0xA2420021\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420028\n\t.word 0x92620002\n\t.word 0x00000000\n\t.word 0xA2420029\n\t.word 0x96E2FFFE\n\t.word 0x00000000\n\t.word 0xA622000C\n\t.word 0x96E20002\n\t.word 0x00000000\n\t.word 0xA6220014\n\t.word 0x96E20006\n\t.word 0x00000000\n\t.word 0xA622001C\n\t.word 0x96E20008\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.word 0x96E20004\n\t.word 0x8D847584\n\t.word 0xA6220016\n\t.word 0x96E20000\n\t.word 0x00000000\n\t.word 0xA622000E\n\t.word 0x8C8200E8\n\t.word 0x0003B183\n\t.word 0xAE220004\n\t.word 0x94820078\n\t.word 0x01602821\n\t.word 0xA642001A\n\t.word 0x9482007C\n\t.word 0x3C032C00\n\t.word 0xA6420012\n\t.word 0x8C820080\n\t.word 0x3C0C801A\n\t.word 0x00431025\n\t.word 0xAE420008\n\t.word 0x8C820088\n\t.word 0x8D837588\n\t.word 0x256B0060\n\t.word 0xAE420000\n\t.word 0x8C64004C\n\t.word 0x00168080\n\t.word 0xAFAB0034\n\t.word 0x0C013561\n\t.word 0x00902021\n\t.word 0x3C0C801A\n\t.word 0x8D827588\n\t.word 0x26520060\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x00902021\n\t.word 0x8FAB0034\n\t.L801978D0:\n\t.word 0x8FAC0018\n\t.word 0x00000000\n\t.word 0x258C0014\n\t.word 0xAFAC0018\n\t.word 0x8FAC0010\n\t.word 0x26F70014\n\t.word 0x258CFFFF\n\t.word 0x1D80FF66\n\t.word 0xAFAC0010\n\t.L801978F4:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5E8 */

void func_80197938(void) {
}

void func_80197940(void) {
}

void func_80197948(void) {
}

void func_80197950(void) {
}

void func_80197958(void) {
}

void func_80197960(void) {
}

void func_80197968(void) {
}

void func_80197970(void) {
}

void func_80197978(void) {
}

void func_80197980(void) {
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    extern void func_80191188(s32);
    *(u8 *)(D_801A75A0 + 0x18) = 0;
    *(u16 *)(D_801A75A0 + 0x48) = 0;
    func_80191188(0x4);
    D_801A75A4 += 2;
}

__asm__(".globl func_801979C4\nfunc_801979C4:\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801979FC:\n\t.word 0x3C02801A\n\t.word 0x8C477584\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L80197A30:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L80197A3C:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L80197A5C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L80197A68:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L80197A88:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L80197A94:\n\t.word 0x00042200\n\t.word 0x3C13801A\n\t.word 0x8E62758C\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801A\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E027588\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E027588\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E62758C\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L80197BAC:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_80197BCC(void) {
}

void func_80197BD4(void) {
}

void func_80197BDC(void) {
}

void func_80197BE4(void) {
}

extern void func_80197E78(s32);
extern u8 *D_801A7584;
void func_80197BEC(void) {
    u8 *p=D_801A7584, *q=D_801A75A0;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_80192CE4();
    func_80197E78(0);
}

void func_80197C34(void) {
    extern u8 *D_801A7584;
    extern u8 *D_801A75A0;
    extern void func_80192D90(void);
    extern void func_80197E78(s32);
    u8 *p = D_801A7584, *q = D_801A75A0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    func_80192D90();
    func_80197E78(0);
}

void func_80197C7C(void) {
    extern u8 *D_801A7584;
    extern u8 *D_801A75A0;
    void func_80193030(void);
    extern void func_80197E78(s32);
    u8 **p84 = &D_801A7584;
    u8 **pA0 = &D_801A75A0;
    s32 v;
    u8 *a0;

    v = *(s32 *)(*pA0 + 0xBC);
    *(s32 *)(*p84 + 0x48) = 0;
    *(s32 *)(*p84 + 0x44) = 0;
    *(s32 *)(*p84 + 0x40) = 0;
    *(s32 *)(*p84 + 0x4C) = v;
    func_80193030();
    a0 = *p84;
    *(u16 *)(a0 + 0x20) = *(u16 *)(*pA0 + 0x94);
    a0 += 0x20;
    *(u16 *)(a0 + 2) = *(u16 *)(*pA0 + 0x96);
    *(u16 *)(a0 + 4) = *(u16 *)(*pA0 + 0x98);
    *(u16 *)(a0 + 6) = *(u16 *)(*pA0 + 0xC2);
    func_80197E78((s32)a0);
}

void func_80197D04(void) {
    extern u8 D_801A7730[];
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotMatrix(void *, void *);
    s32 MulMatrix2(void *, void *);
    u8 *rot;
    s32 value;

    SetRotMatrix(D_801A7730);
    SetTransMatrix(D_801A7730);
    gte_ldv0(D_801A75A0 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    rot = D_801A7584 + 0x20;
    RotMatrix(D_801A75A0 + 0x8C, rot);
    MulMatrix2(D_801A7730, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801A75A0 + 0xB8);
    *(s32 *)(D_801A7584 + 0x48) = value;
    *(s32 *)(D_801A7584 + 0x44) = value;
    *(s32 *)(D_801A7584 + 0x40) = value;
    *(s32 *)(D_801A7584 + 0x4C) = *(s32 *)(D_801A75A0 + 0xBC);
    func_80197E78(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_801A4674_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_801A4674_Dst;
extern func_801A4674_Src *D_801A75A0__80197DE8 __asm__("D_801A75A0");
extern func_801A4674_Dst *D_801A7584__80197DE8 __asm__("D_801A7584");
extern void func_80193268__80197DE8(void *, void *, s32, s32) __asm__("func_80193268");
extern void func_80197E78__80197DE8(s32) __asm__("func_80197E78");
void func_80197DE8(void) {
    func_801A4674_Src *s = D_801A75A0__80197DE8;
    u8 *q = (u8 *)D_801A7584__80197DE8 + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_80193268__80197DE8(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801A7584__80197DE8->unk48 = 0;
    D_801A7584__80197DE8->unk44 = 0;
    D_801A7584__80197DE8->unk40 = 0;
    D_801A7584__80197DE8->unk4C = D_801A75A0__80197DE8->unkBC;
    func_80197E78__80197DE8(0);
}

void func_80197E70(void) {
}

__asm__(".globl func_80197E78\nfunc_80197E78:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801A\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C47758C\n\t.word 0x8E847584\n\t.word 0x8C6575A0\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801A\n\t.word 0x8CA300CC\n\t.word 0x8C427588\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0645BF\n\t.word 0x00409021\n\t.word 0x8E847584\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801A\n\t.word 0x8CE77584\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L8019806C:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801980F0:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E837584\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L80198138:\n\t.word 0x85840000\n\t.word 0x8DA27584\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80198168:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA67584\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801981A0:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801981D4:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801981FC:\n\t.word 0x1260003F\n\t.word 0x3C02801A\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801A\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L80198250:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806609C\n\t.word 0xA4A4FFFE\n\t.L8019826C:\n\t.word 0xA4A3FFFE\n\t.L80198270:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080660BF\n\t.word 0x3C02801A\n\t.L801982A0:\n\t.word 0x19200016\n\t.word 0x3C02801A\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801982B0:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080660B4\n\t.word 0xA4A4FFFE\n\t.L801982CC:\n\t.word 0xA4A3FFFE\n\t.L801982D0:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801982F8:\n\t.word 0x3C02801A\n\t.L801982FC:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801A\n\t.word 0x8CE77584\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L8019836C:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080660F1\n\t.word 0x004E1020\n\t.L801983B8:\n\t.word 0x080660F1\n\t.word 0x01C01021\n\t.L801983C0:\n\t.word 0x00021083\n\t.L801983C4:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x0806616E\n\t.word 0x3C02801A\n\t.L801983E4:\n\t.word 0x3C07801A\n\t.word 0x8CE77584\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80198414:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806611C\n\t.word 0x35080002\n\t.L8019846C:\n\t.word 0x35080008\n\t.L80198470:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08066124\n\t.word 0x35080001\n\t.L8019848C:\n\t.word 0x35080004\n\t.L80198490:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806612F\n\t.word 0x004E1020\n\t.L801984B0:\n\t.word 0x0806612F\n\t.word 0x01C01021\n\t.L801984B8:\n\t.word 0x00021083\n\t.L801984BC:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x0806616E\n\t.word 0x3C02801A\n\t.L801984D4:\n\t.word 0x3C07801A\n\t.word 0x8CE77584\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80198510:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08066167\n\t.word 0x004E1020\n\t.L80198590:\n\t.word 0x08066167\n\t.word 0x01C01021\n\t.L80198598:\n\t.word 0x00021083\n\t.L8019859C:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801A\n\t.L801985B8:\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801A\n\t.word 0x8C447584\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801A\n\t.word 0x8CE77584\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L80198614:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L8019863C:\n\t.word 0x3C10801A\n\t.word 0x8E047584\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801A\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24423368\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801986BC:\n\t.word 0x10400002\n\t.word 0x3C03801A\n\t.word 0x24A50028\n\t.L801986C8:\n\t.word 0x24633278\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E037584\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x0806618F\n\t.word 0xAC62006C\n\t.L801986F8:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x8C63758C\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_80198734(void) {
}

void func_8019873C(void) {
}

__asm__(".globl func_80198744\nfunc_80198744:\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x3C023200\n\t.word 0xAC620084\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80198780:\n\t.word 0x8DE2007C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440006A\n\t.L801987E0:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020061\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010006\n\t.word 0xA0A10003\n\t.word 0x8DC20000\n\t.word 0x8DE30084\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x48823000\n\t.word 0x8DE20078\n\t.word 0x95C3000C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x8DC20004\n\t.word 0x8DE30084\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x48823000\n\t.word 0x8DE20078\n\t.word 0x95C3000C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6000C\n\t.word 0x8DC20008\n\t.word 0x8DE30084\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x48823000\n\t.word 0x8DE20078\n\t.word 0x95C3000C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5001C\n\t.word 0x3C020200\n\t.word 0xACA20000\n\t.word 0x8DE20050\n\t.word 0x00000000\n\t.word 0xACA20004\n\t.word 0xACA00008\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5000C\n\t.L80198988:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF7C\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x260 */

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

__asm__(".globl func_801989CC\nfunc_801989CC:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06658A\n\t.word 0x00000000\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80198A14:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L80198A74:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L80198B7C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_80198BA0\nfunc_80198BA0:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06658A\n\t.word 0x00000000\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80198BE8:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L80198C48:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80198D70:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80198D94(void) {
}

void func_80198D9C(void) {
}

__asm__(".globl func_80198DA4\nfunc_80198DA4:\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x3C023A00\n\t.word 0xAC620084\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80198DE0:\n\t.word 0x8DE2007C\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x95CA0018\n\t.word 0x95CB001A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440005D\n\t.L80198E50:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020053\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0x8DEB0084\n\t.word 0x8DEA0078\n\t.word 0x8DC20000\n\t.word 0x95C30010\n\t.word 0x004B1025\n\t.word 0x48823000\n\t.word 0x006A1821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x8DC80004\n\t.word 0x95C90010\n\t.word 0x4B08041B\n\t.word 0x010B4025\n\t.word 0xE8B60004\n\t.word 0x48883000\n\t.word 0x012A4821\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0x8DC20008\n\t.word 0x95C30010\n\t.word 0x4B08041B\n\t.word 0x004B1025\n\t.word 0xE8B6000C\n\t.word 0x48823000\n\t.word 0x006A1821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x8DC8000C\n\t.word 0x95C90010\n\t.word 0x4B08041B\n\t.word 0x010B4025\n\t.word 0xE8B60014\n\t.word 0x48883000\n\t.word 0x012A4821\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0x3C0A0200\n\t.word 0x8DEB0050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.word 0xACAA0000\n\t.word 0xACAB0004\n\t.word 0xACA00008\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5000C\n\t.L80198FC4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF85\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x23C */

void func_80198FE0(void) {
}

void func_80198FE8(void) {
}

void func_80198FF0(void) {
}

void func_80198FF8(void) {
}

__asm__(".globl func_80199000\nfunc_80199000:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06658A\n\t.word 0x00000000\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80199048:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801990B8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801991BC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801991E0\nfunc_801991E0:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06658A\n\t.word 0x00000000\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80199228:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L80199298:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L8019939C:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801993C4\nfunc_801993C4:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06658A\n\t.word 0x00000000\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019940C:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L8019947C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801995CC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801995F0(void) {
}

void func_801995F8(void) {
}

void func_80199600(void) {
}

void func_80199608(void) {
}

void func_80199610(void) {
}

void func_80199618(void) {
}

void func_80199620(void) {
}

extern u8 *D_801A7584;
extern void SetLightMatrix(void *);
extern void SetColorMatrix(void *);
extern void SetBackColor(s32, s32, s32);

void func_80199628(s32 arg0) {
    *(s32 *)(D_801A7584 + 0xE0) = 0x1000;
    *(s32 *)(D_801A7584 + 0xE4) = 0x10000000;
    *(s32 *)(D_801A7584 + 0xE8) = 0;
    *(s32 *)(D_801A7584 + 0xEC) = 0x1000;
    *(s32 *)(D_801A7584 + 0xF0) = 0;
    SetLightMatrix(D_801A7584 + 0xE0);

    *(s32 *)(D_801A7584 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801A7584 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801A7584 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801A7584 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801A7584 + 0xE0) = 0x10001000;
    *(s32 *)(D_801A7584 + 0xE4) = 0x1000;
    gte_ldv0(D_801A7584 + 0xE0);
}

void func_801996E8(void) {
}

void func_801996F0(void) {
}

void func_801996F8(void) {
}

void func_80199700(void) {
}

void func_80199708(void) {
}

void func_80199710(void) {
}

void func_80199718(void) {
}

void func_80199720(void) {
}

void func_80199728(void) {
}

void func_80199730(void) {
}

void func_80199738(void) {
}

void func_80199740(void) {
}

void func_80199748(void) {
}

void func_80199750(void) {
}

void func_80199758(void) {
}

void func_80199760(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801A75A0;
    extern u8 D_801A80F0;
    u8 *p;
    u8 *base;

    p = D_801A75A0;
    base = &D_801A80F0;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801A80F0[];
void func_8019979C(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801A80F0;
    base += (*(u8 *)(D_801A75A0 + 0xDE) & 3) << 5;
    dst = D_801A7584 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801A75A0 + 0xB8) << 4;
    *(s32 *)(D_801A7584 + 0xF8) = scale;
    *(s32 *)(D_801A7584 + 0xF4) = scale;
    *(s32 *)(D_801A7584 + 0xF0) = scale;
    ScaleMatrix((void *)dst, (void *)(D_801A7584 + 0xF0));
    SetRotMatrix((void *)dst);
}

void func_80199844(void) {
}

void func_8019984C(void) {
}

void func_80199854(void) {
}

void func_8019985C(void) {
    extern u8 *D_801A7584;
    extern u8 *D_801A75A0;
    void RotMatrix(void *, void *, void *);
    u8 *temp_s2 = D_801A7584;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801913B4(*(u16 *)(D_801A75A0 + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801A7584;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801A75A0 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801A75A0 + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801A75A0 + 0x90);
    RotMatrix(temp_a0, temp_s1, D_801A75A0);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

extern u8 *D_801A7584;
extern u8 *D_801A75A0;
extern void *func_80191440(void *, s32);
extern s32 MulMatrix2(void *, void *);
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_80199918(void) {
    u8 *temp_s1 = D_801A7584;
    u8 *temp_a0 = temp_s1 + 0x20;
    void *temp_s0 = func_801913B4(*(u16 *)(D_801A75A0 + 0x9C));
    void *temp_v0;

    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801A75A0 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801A75A0 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801A75A0 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801A75A0 + 0x90);
    temp_v0 = func_80191440(temp_a0, 1);
    MulMatrix2(temp_s0, temp_v0);
    ScaleMatrix(temp_v0, temp_s1 + 0x30);
    SetRotMatrix(temp_v0);
}

extern void RotMatrix(void *, void *);

void func_801999CC(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801A75A0;
    q = D_801A7584;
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
    v = (s32)(D_801A80F0 + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix(a0, s0);
    MulMatrix2((void *)v, s0);
    ScaleMatrix(s0, q + 0xD0);
    SetRotMatrix(s0);
}

__asm__(".globl func_80199A84\nfunc_80199A84:\n\t.word 0x3C07801A\n\t.word 0x8CE27588\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801A\n\t.word 0x3C02801A\n\t.word 0x8C4575A0\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE27588\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06443B\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08066712\n\t.word 0xAC620000\n\t.L80199B60:\n\t.word 0x14820005\n\t.word 0x3C02801A\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L80199B74:\n\t.word 0x3C02801A\n\t.L80199B78:\n\t.word 0x8C4375A0\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801A\n\t.L80199B88:\n\t.word 0x8E2275A0\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E2375A0\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801A\n\t.word 0x2463337C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8E2375A0\n\t.word 0x8C447584\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C066718\n\t.word 0xAC82009C\n\t.L80199C48:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_80199C60\nfunc_80199C60:\n\t.word 0x3C04801A\n\t.word 0x3C02801A\n\t.word 0x8C837584\n\t.word 0x8C42758C\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801A\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L80199CB4:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F027584\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806674A\n\t.word 0x00591025\n\t.L80199CD8:\n\t.word 0x8E0375A0\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F027584\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806674A\n\t.word 0x00591025\n\t.L80199D08:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L80199D28:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L80199D88:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L80199DD8:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F027584\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F027584\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F087584\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E0275A0\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x080667D4\n\t.word 0x3045FFFF\n\t.L80199F44:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L80199F50:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x080667E5\n\t.word 0x256B0028\n\t.L80199F78:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L80199F94:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L80199FA4:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_80199FC4(void) {
}

void func_80199FCC(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent;
extern void func_80191188(s32);
extern u8 *func_80191604(s32);

void func_80199FD4(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent *e;

    n = *(s16 *)(D_801A75A4 + 2);
    p = func_80191604(n * 0x50 + 0x10);
    e = (Ent *)p;
    *(u32 *)(D_801A75A0 + 0xB8) = (u32)p;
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
    D_801A75A4 += 4;
}


__asm__(".globl func_8019A080\nfunc_8019A080:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C63758C\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801A\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806683D\n\t.word 0xAE0275A4\n\t.L8019A0EC:\n\t.word 0x3C02801A\n\t.word 0x8C4875A0\n\t.L8019A0F4:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A11C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A134:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x3C03801A\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C637584\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L8019A194:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801A\n\t.L8019A214:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_8019A238\nfunc_8019A238:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801A\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E827588\n\t.word 0x8E237584\n\t.word 0x8E0475A0\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E237584\n\t.word 0x8E0475A0\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801A\n\t.word 0x3C02801A\n\t.word 0x245633A8\n\t.word 0x24B10058\n\t.L8019A2F4:\n\t.word 0x8E437584\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E827588\n\t.word 0xAEB075A4\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806696F\n\t.word 0x00000000\n\t.L8019A360:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x080668FF\n\t.word 0xA630FFBA\n\t.L8019A384:\n\t.word 0x8EA275A4\n\t.word 0x3C03801A\n\t.word 0x84500000\n\t.word 0x8E827588\n\t.word 0x246333BC\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E847588\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA375A4\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L8019A3FC:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019A4B8:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019A4C4:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019A4E4:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019A4F0:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019A510:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019A51C:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L8019A558:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L8019A5A0:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L8019A5B8:\n\t.word 0xAE22FFC0\n\t.L8019A5BC:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801B\n\t.word 0x248480F0\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L8019A664:\n\t.word 0x8E437584\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C066718\n\t.word 0xAC62009C\n\t.L8019A698:\n\t.word 0x8E437584\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L8019A6B8:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

func_8019A6E4(void) {
    extern u8 *D_801A7584;
    u8 *p = D_801A7584;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}


void func_8019A734(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801A7584 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801A7584 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801A7584 + 0x38);
    *(s16 *)(D_801A7584 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801A7584 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801A7584 + 0x3C);
}

__asm__(".globl func_8019A7F8\nfunc_8019A7F8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8E437584\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E437584\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A8B4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A8CC:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E447584\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A938:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A950:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E447584\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801A7584;
extern u8 * D_801A7588;
void func_8019A9AC(void) {
    u8 *a = D_801A7584;
    u8 *b = D_801A7588;
    u8 *e;
    u16 v;
    e = *(u8 **)(a + 0x44);
    *(u16 *)(e + 0) = 0;
    v = *(u16 *)(a + 0x24);
    ((u8 *)D_801A75A4) = 0;
    *(u16 *)(b + 0x3E) = v;
    *(u32 *)(e + 0x30) = 0;
    *(u32 *)(e + 0x8) = 0;
}

extern u8 *D_801A7588;
void func_8019A9E4(void) {
    u8 *p = D_801A7588;
    u16 v = *(u16 *)(p + 0x4A);
    D_801A75A4 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}


void func_8019AA10(void) {
    D_801A75A4 += *(s16 *)(D_801A75A4 + 2);
}




extern u8 *D_801CCF60__t6514 __asm__("D_801A7588");
extern u8 *D_801CCF5C__t6514 __asm__("D_801A7584");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_80191674");
extern s32 D_801CCF7C__t6514 __asm__("D_801A75A4");

void func_8019AA30__impl(void) __asm__("func_8019AA30");
void func_8019AA30__impl(void) {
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


__asm__(".globl func_8019AA94\nfunc_8019AA94:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x08066AB8\n\t.word 0x24090008\n\t.L8019AACC:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L8019AAD8:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L8019AAE0:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L8019AB04:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x08066ACD\n\t.word 0xAC820000\n\t.L8019AB30:\n\t.word 0xA4820000\n\t.L8019AB34:\n\t.word 0x24C60002\n\t.L8019AB38:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L8019AB4C:\n\t.word 0x3C02801A\n\t.word 0x03E00008\n\t.word 0xAC4675A4"); /* 0xC4 */

void func_8019AB58(void) {
    extern u8 *BITS_pA53 __asm__("D_801A7588");
    extern u8 *BASE_pA53 __asm__("D_801A7584");
    extern s16 *SCRIPT_pA53 __asm__("D_801A75A4");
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

void func_8019AC90(void) {
    extern u8 *D_801A7584;
    extern u8 *D_801A7588;
    extern s32 D_801A75A4;
    s32 i = 0;
    u16 *p = (u16 *)(D_801A75A4 + 2);
    u8 *base = *(u8 **)(D_801A7584 + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801A7588 + 0x4A);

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
    D_801A75A4 = (s32)p;
}

extern u8 D_801A33A8[];
void func_8019AD0C(void) {
    u8 *p = *(u8 **)(D_801A7584 + 0x44);
    u16 v;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    ((void (**)(void))D_801A33A8)[*(s8 *)(p + 0x37)]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801A7584 + 0xA0) + *(u16 *)(D_801A7584 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801A7584 + 0xA2);
    v = *(u16 *)(D_801A7584 + 0xA4) + *(u16 *)(D_801A7584 + 0x3C);
    D_801A75A4 += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801A7584;
void func_8019ADB4(void) {
    *(u8 *)(*(u8 **)(D_801A7584 + 0x44) + 0x37) = 2;
    D_801A75A4 += 2;
}

extern u8 * D_801A7584;
void func_8019ADE4(void) {
    u8 *p, *q, *r;
    u16 v;
    p = *(u8 **)(D_801A7584 + 0x44);
    *(p + 0x37) = 3;
    r = D_801A75A0;
    q = ((u8 *)D_801A75A4);
    v = *(u16 *)(q + 2);
    ((u8 *)D_801A75A4) = q + 4;
    *(u16 *)(r + 0xB6) = v;
}

extern u8 *D_801A7588__cae1c __asm__("D_801A7588");
extern u8 *D_801A7584__cae1c __asm__("D_801A7584");
extern u8 *D_801A75A0__cae1c __asm__("D_801A75A0");
extern u8 *D_801A75A4__cae1c __asm__("D_801A75A4");
extern s32 func_80191AB0__cae1c(s32) __asm__("func_80191AB0");
extern s32 func_80191AB0__cae1c(s32);
void func_8019AE1C(void) {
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

    mode = *(u16 *)(D_801A7588__cae1c + 0x4A);
    gp = &D_801A7584__cae1c;
    st = *gp;
    p = *(u8 **)(st + 0x44);
    v0 = (mode & 0xFF) - 7;
    __asm__ volatile("" : "+r"(v0));
    arg0 = mode >> 8;
    __asm__ volatile("" : "+r"(arg0));
    *(u8 *)(p + 0x4A) = v0;
    ret = func_80191AB0__cae1c(arg0);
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
    baseA = &D_801A75A4__cae1c;
    v1 = *(u16 *)(D_801A75A0__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_8019AEBC(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801A7584 + 0x44);
    dst[0x38] = *(u16 *)(D_801A7588 + 0x4A) >> 8;
    v = *(u16 *)(D_801A75A4 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801A75A4 = D_801A75A4 + 4;
}
; /* 0x54 */

void func_8019AF10(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801A7584 + 0x44);
    dst[0x3C] = *(u16 *)(D_801A7588 + 0x4A) >> 8;
    v = *(u16 *)(D_801A75A4 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801A75A4 = D_801A75A4 + 4;
}
; /* 0x54 */

void func_8019AF64(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801A7584)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801A75A4)\n"
                     "\tlw $2,%%lo(D_801A75A4)($17)\n"
                     "\tlw $3,%%lo(D_801A7584)($3)\n"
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
                     "\tjal func_801924DC\n"
                     "\tsll $7,$7,8\n"
                     "\tlw $3,%%lo(D_801A75A4)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801A75A4)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_8019AFDC(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801A75A4;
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
} func_8019B038_Flags;

typedef struct {
    u8 pad0[0x44];
    u8 *ptr44;
} func_8019B038_Holder;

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
} func_8019B038_Record;

typedef struct {
    u32 unk0;
    u16 unk4;
} func_8019B038_Entry;

extern u8 *D_801A7588__b038 __asm__("D_801A7588");
extern u8 *D_801A7584__b038 __asm__("D_801A7584");
extern u8 *D_801A75A4__b038 __asm__("D_801A75A4");
extern s32 func_801916CC(s32);

void func_8019B038(void) {
    s32 index = ((func_8019B038_Flags *)D_801A7588__b038)->unk4A >> 8;
    func_8019B038_Record *rec = (func_8019B038_Record *)((func_8019B038_Holder *)D_801A7584__b038)->ptr44;
    func_8019B038_Entry *entry;

    if (index & 0x80) {
        index = func_801916CC(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_8019B038_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801A75A4__b038 += 2;
    rec->unk34 = entry->unk4;
}

void func_8019B0CC(void) {
    extern s32 D_801A75A4;
    u8 **dst = (u8 **)(D_801A7584 + 0x44);
    D_801A75A4 += 2;
    *(s16 *)(*dst + 0x34) = 0x7F80;
}

void func_8019B0F4(void) {
    extern s32 call_801911DC(s16) __asm__("func_801911DC");
    extern s32 call_80191674(s16) __asm__("func_80191674");
    s16 *src = (s16 *)(call_801911DC(*(s16 *)(D_801A75A4 + 2)) + 0x94);
    u8 *b = D_801A7584;
    u8 *f = D_801A7588;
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
    D_801A75A4 += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_8019B1C4_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_8019B1C4_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_8019B1C4_Dst;

extern func_8019B1C4_Src *D_801A7588__abce4_8019B1C4 __asm__("D_801A7588");
extern func_8019B1C4_State *D_801A7584__abce4_8019B1C4 __asm__("D_801A7584");
extern u8 *D_801A75A4__abce4_8019B1C4 __asm__("D_801A75A4");
extern s32 func_80191E5C__abce4_8019B1C4(s32) __asm__("func_80191E5C");
extern s32 func_80191ED4__abce4_8019B1C4(s32) __asm__("func_80191ED4");

void func_8019B1C4(void) {
    func_8019B1C4_Src *s = D_801A7588__abce4_8019B1C4;
    func_8019B1C4_Dst *d = (func_8019B1C4_Dst *)D_801A7584__abce4_8019B1C4->unk44;
    s32 v = s->unk4A >> 8;

    func_80191E5C__abce4_8019B1C4(v);
    d->unk40 = D_801A7584__abce4_8019B1C4->unkFC;
    d->unk48 = func_80191ED4__abce4_8019B1C4(v);
    D_801A75A4__abce4_8019B1C4 += 2;
}

extern s32 func_801911DC__ta01c() __asm__("func_801911DC");
extern u8 * D_801C3BD4__ta01c __asm__("D_801A7584");
extern u8 *D_801C3BD8__ta01c __asm__("D_801A7588");
extern s32 D_801C3BF4__ta01c __asm__("D_801A75A4");

void func_8019B244__impl(void) __asm__("func_8019B244");
void func_8019B244__impl(void) {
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


extern u8 *D_801A7584__8019B304 __asm__("D_801A7584");
extern u8 *D_801A7588__8019B304 __asm__("D_801A7588");
extern s32 D_801A75A4__8019B304 __asm__("D_801A75A4");
extern s32 func_801911DC__8019B304(s16) __asm__("func_801911DC");

void func_8019B304(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801A7584__8019B304 + 0x44);
    ret = func_801911DC__8019B304(*(s16 *)(D_801A75A4__8019B304 + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801A7588__8019B304 + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801A75A4__8019B304 += 4;
}

void func_8019B398(void) {
}

__asm__(".globl func_8019B3A0\nfunc_8019B3A0:\n\t.word 0x3C05801A\n\t.word 0x3C06801A\n\t.word 0x8CA37584\n\t.word 0x8CC2758C\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801A\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24967630\n\t.word 0x00561021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x10620098\n\t.word 0x3C1E801A\n\t.word 0x00A09821\n\t.word 0x3C15801A\n\t.word 0x00C0A021\n\t.word 0x3C02801A\n\t.word 0x2457341C\n\t.L8019B41C:\n\t.word 0x8E627584\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8FC37588\n\t.word 0x02C21021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8FC57588\n\t.word 0x8E82758C\n\t.word 0x90A30042\n\t.word 0x8C420090\n\t.word 0x8CA40038\n\t.word 0x00031A00\n\t.word 0x00621821\n\t.word 0x94620048\n\t.word 0xAEA375A0\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0xACA2004C\n\t.word 0x807200E1\n\t.word 0x00000000\n\t.word 0x12400041\n\t.word 0x3C02801A\n\t.word 0x24517FB0\n\t.word 0x3243000F\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00518821\n\t.word 0x0C0101C1\n\t.word 0x26240020\n\t.word 0x8E240040\n\t.word 0x8E250044\n\t.word 0x8E260048\n\t.word 0x0C010221\n\t.word 0x00000000\n\t.word 0x8EA375A0\n\t.word 0x00000000\n\t.word 0x906200CC\n\t.word 0x8E657584\n\t.word 0x00021140\n\t.word 0xACA20080\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0x3042FF00\n\t.word 0x000210C3\n\t.word 0xACA20084\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0x000212C2\n\t.word 0x30421FE0\n\t.word 0xACA20088\n\t.word 0x32420080\n\t.word 0x1040000E\n\t.word 0x24B00020\n\t.word 0x9464009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x8E627584\n\t.word 0x02003021\n\t.word 0x0C00FEC5\n\t.word 0xAC4500FC\n\t.word 0x8E657584\n\t.word 0x02002021\n\t.word 0x08066D5C\n\t.word 0x24A50080\n\t.L8019B534:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x02002021\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x24A50080\n\t.word 0xAE020010\n\t.L8019B570:\n\t.word 0x0C010159\n\t.word 0x00000000\n\t.word 0x0C0101B5\n\t.word 0x02002021\n\t.L8019B580:\n\t.word 0x8EA575A0\n\t.word 0x00000000\n\t.word 0x94A2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040001A\n\t.word 0x3C038000\n\t.word 0x8E84758C\n\t.word 0x8E637584\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8C8200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xAC82007C\n\t.word 0x90A2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E83758C\n\t.word 0x8E647584\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x08066D8E\n\t.word 0xAC62007C\n\t.L8019B600:\n\t.word 0x8E84758C\n\t.word 0x00000000\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAC82007C\n\t.word 0x90A2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L8019B638:\n\t.word 0x8E637584\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02C21021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FF6F\n\t.word 0x00000000\n\t.L8019B664:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F8 */


void func_8019B698(void) {
    D_801A75A4 += 2;
}

void func_8019B6B0(void) {
    D_801A75A4 += *(s16 *)(D_801A75A4 + 2);
}

extern u8 *D_801A7588__B6D0 __asm__("D_801A7588");
extern s32 D_801A75A0__B6D0 __asm__("D_801A75A0");
extern s32 D_801A75A4__B6D0 __asm__("D_801A75A4");
void func_8019B6D0(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");

    p = (u8 *)D_801A75A0__B6D0;
    p += *(u8 *)(D_801A7588__B6D0 + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801A75A4__B6D0;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801A7588__B6D0 + 0x43) << 3) + D_801A75A0__B6D0 + packed + 0x24) = val;
    D_801A75A4__B6D0 = ptr + delta;
}

void func_8019B738(void) {
    u8 v;
    u8 *b = D_801A75A0;
    u8 *q = b + D_801A7588[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801A75A4 = *(s32 *)(D_801A75A0 + D_801A7588[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_8019B794(void) {
    u16 shift = *(u16 *)((u8 *)D_801A7588 + 0x4A);
    u8 *dst = D_801A75A0 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801A75A4 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801A75A4 += 4;
}


void func_8019B7D4(void) {
    D_801A75A4 += 4;
}


void func_8019B7EC(void) {
    D_801A75A4 += 4;
}

extern u8 * D_801A7594;
void func_8019B804(void) {
    s16 a = *(s16 *)((u8 *)D_801A75A4 + 2);
    s32 b = *(s16 *)((u8 *)D_801A75A4 + 4);
    *(u8 *)((u8 *)((s16 *)D_801A7594) + a + 0x14) = b;
    D_801A75A4 += 6;
}


void func_8019B838(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801A75A0 + (*(u16 *)(D_801A7588 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801A75A4 + 2); D_801A75A4 += a0; }
    else D_801A75A4 += 4;
}



void func_8019B898(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801A75A4;
    a = *(s16 *)(*p + 2);
    dst = D_801A7594 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

typedef struct { u8 pad[2]; u16 unk2; } func_8019B8F8_Script;
typedef struct { u8 pad[0x12]; u16 unk12; } func_8019B8F8_State;

extern func_8019B8F8_Script *D_801A75A4__b8f8 __asm__("D_801A75A4");
extern func_8019B8F8_State *D_801A75A0__b8f8 __asm__("D_801A75A0");

void func_8019B8F8(void) {
    func_8019B8F8_State *s = D_801A75A0__b8f8;
    u16 v = D_801A75A4__b8f8->unk2;
    D_801A75A4__b8f8++;
    s->unk12 = v;
}

void func_8019B91C(void) {
    u8 *p = D_801A75A0;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801A75A4 + 2);
    D_801A75A4 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_8019B948(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801A75A4;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_8019B9A4(void) {
}

void func_8019B9AC(void) {
}

void func_8019B9B4(void) {
    u16 flags = *(u16 *)(D_801A7588 + 0x4A);

    if (flags & 0x8000) {
        *(u8 *)(D_801A75A0 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801A758C + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801A75A0 + 0x1B) = *(u8 *)(D_801A75A4 + 2);
        D_801A75A4 += 2;
    } else {
        *(u8 *)(D_801A75A0 + 0x1B) = *(u8 *)(D_801A7594 + 0x48);
    }
    D_801A75A4 += 2;
}


void func_8019BA5C(void) {
    D_801A75A4 += 2;
}

extern s16 *D_801A759C;
void func_8019BA74(void) {
    *(u8 *)((u8 *)D_801A759C + 0x6) = *(u8 *)(D_801A75A4 + 2);
    D_801A75A4 += 4;
}

void func_8019BAA4(void) {
    extern s32 D_801A75A4;
    u8 *p = D_801A75A0;
    u16 value = *(u16 *)(D_801A75A4 + 2);

    D_801A75A4 += 4;
    *(u16 *)(p + 0x48) = value;
}

void func_8019BAC8(void) {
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

extern u8 *D_801CCF7C__a7474__t7474 __asm__("D_801A75A4");
extern u8 *D_801CCF78__a7474__t7474 __asm__("D_801A75A0");
extern void func_801A1188__a7474__t7474__tb3e8(s32) __asm__("func_80191188");

void func_8019BAD0__impl(void) __asm__("func_8019BAD0");
void func_8019BAD0__impl(void) {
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
} func_8019BB38_Cursor;

typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
    s32 unkBC;
} func_8019BB38_Dest;

extern u8 *D_801A75A4__bb38 __asm__("D_801A75A4");
extern u8 *D_801A75A0__bb38 __asm__("D_801A75A0");

void func_8019BB38(void) {
    s32 step = ((func_8019BB38_Cursor *)D_801A75A4__bb38)->unk2;
    u8 *cur;

    func_80191188(step);
    cur = D_801A75A4__bb38;
    D_801A75A4__bb38 += ((func_8019BB38_Cursor *)D_801A75A4__bb38)->unk4 * 2 + 6;
    ((func_8019BB38_Dest *)D_801A75A0__bb38)->unkB8 = (s32)(cur + 6);
    ((func_8019BB38_Dest *)D_801A75A0__bb38)->unkBC = 0;
}

void func_8019BB98(void) {
}

void func_8019BBA0(void) {
}

typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} func_8019BBA8_arg0;

extern func_8019BBA8_arg0 D_800ED148__bba8[] __asm__("D_800ED148");
extern u8 *D_801A7588__bba8 __asm__("D_801A7588");
extern u8 *D_801A758C__bba8 __asm__("D_801A758C");
extern u8 *D_801A75A0__bba8 __asm__("D_801A75A0");
extern s32 D_801A75A4__bba8 __asm__("D_801A75A4");

void func_8019BBA8(void) {
    u8 *block = *(u8 **)(D_801A758C__bba8 + 0xCC);
    register s32 key asm("$6") = *(u8 *)(D_801A75A0__bba8 + 0x1B);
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
    modeWord = *(u16 *)(D_801A7588__bba8 + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    /* Pinning the temporaries keeps the original branch-delay scheduling. */
    switch (mode) {
    case 4:
        if (D_800ED148__bba8[D_801A75A0__bba8[0x1B]].field1C & 0x2000) goto advance;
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
    p = D_801A75A4__bba8;
    delta = *(s16 *)(p + 2);
    D_801A75A4__bba8 = p + delta;
    goto end;
skip:
    p = D_801A75A4__bba8;
    D_801A75A4__bba8 = p + 4;
end:
    ;
}

extern u8 *D_801A7588__bce8 __asm__("D_801A7588");
extern u8 *D_801A758C__bce8 __asm__("D_801A758C");
extern s32 D_801A75A4__bce8 __asm__("D_801A75A4");

void func_8019BCE8(void) {
    register u8 *p64 asm("$3") = D_801A758C__bce8;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    switch (*(u16 *)(D_801A7588__bce8 + 0x4A) >> 9) {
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
        if (*(u8 *)(D_801A758C__bce8 + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = D_801A75A4__bce8;
    D_801A75A4__bce8 = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = D_801A75A4__bce8;
    D_801A75A4__bce8 = p + 4;
end:
    ;
}

s32 func_8019BDDC(void) {
    s32 p, delta, q;
    p = D_801A75A4;
    delta = *(s16 *)(p + 2);
    D_801A75A4 = p + 4;
    q = (s32)((u8 *)D_801A758C);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 *D_801A75A4__be0c __asm__("D_801A75A4");
extern u8 *D_801A7588__be0c __asm__("D_801A7588");
extern u8 *D_801A758C__be0c __asm__("D_801A758C");
extern u8 *D_801A7024__be0c __asm__("D_801A7024");
extern u8 D_801A0000__be0c[] __asm__("D_801A0000");

#define EFFECT_FLAG_8000 0x8000
#define EFFECT_MODE_MASK 0x7000

void func_8019BE0C(void) {
    u8 *script;
    u8 *params;
    u8 *base;
    s32 offset;
    s32 flags;
    u8 *factorPtr;
    volatile unsigned long pad;

    script = D_801A75A4__be0c;
    params = D_801A7588__be0c;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801A7024__be0c;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = D_801A0000__be0c;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801A758C__be0c + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801A758C__be0c + 0xD4) = offset + (s32)base;
        factorPtr = D_801A7588__be0c + 0x41;
        offset = *(s16 *)(D_801A75A4__be0c + 6) << 7;
        *(u32 *)(D_801A758C__be0c + 0xDC) = offset;
        *(u32 *)(D_801A758C__be0c + 0xD8) = *(u32 *)(D_801A758C__be0c + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801A758C__be0c + 0x74) = offset + (s32)base;
        *(u32 *)(D_801A758C__be0c + 0x70) = offset + (s32)base;
        break;
    }
    D_801A75A4__be0c += 8;
}

extern void func_800C00D8(u8 *ptr, s32 count);
void func_8019BF0C(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801A758C) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801A7588 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801A75A0 + 0x1B);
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
    D_801A75A4 += 2;
}

void func_8019BFB0(void) {
}

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad[0x9A];
} func_8019BFB8_slot;

extern func_8019BFB8_slot D_800EF2D0[];
extern u8 *D_801A7594__f9BFB8 __asm__("D_801A7594");

#define SLOT_FLAG_UNK04 4

void func_8019BFB8(s32 arg0, s32 arg1) {
    func_8019BFB8_slot *slot = &D_800EF2D0[arg0];
    u8 **flagTable = &D_801A7594__f9BFB8;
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

extern char lbl_L8019C14C__t801A2F5C[] __asm__(".L8019C14C");
extern char lbl_L8019C13C__t801A2F5C[] __asm__(".L8019C13C");
extern char lbl_L8019C0E0__t801A2F5C[] __asm__(".L8019C0E0");
extern char lbl_L8019C0D4__t801A2F5C[] __asm__(".L8019C0D4");
extern char lbl_L8019C0A8__t801A2F5C[] __asm__(".L8019C0A8");
void *const jtbl_801A2F5C__tbl[] __asm__("jtbl_801A2F5C") __attribute__((aligned(8))) = {
    &lbl_L8019C14C__t801A2F5C, &lbl_L8019C13C__t801A2F5C, &lbl_L8019C0E0__t801A2F5C, &lbl_L8019C0D4__t801A2F5C, &lbl_L8019C0A8__t801A2F5C,
};
__asm__("\t.section .text\n\t.globl func_8019C034\n\tfunc_8019C034:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L8019C064:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801A\n\t.word 0x24422F5C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L8019C0A8:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L8019C0B4:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08067073\n\t.word 0x3C03801A\n\t.L8019C0D4:\n\t.word 0x00002021\n\t.word 0x08067070\n\t.word 0x24050007\n\t.L8019C0E0:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806703E\n\t.word 0x24050003\n\t.L8019C0F4:\n\t.word 0x24050004\n\t.L8019C0F8:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L8019C11C:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08067073\n\t.word 0x3C03801A\n\t.L8019C13C:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x08067070\n\t.word 0x24050004\n\t.L8019C14C:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x08067059\n\t.word 0x24050003\n\t.L8019C15C:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L8019C164:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L8019C188:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08067073\n\t.word 0x3C03801A\n\t.L8019C1A8:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L8019C1B0:\n\t.word 0x00002021\n\t.word 0x08067070\n\t.word 0x24050003\n\t.L8019C1BC:\n\t.word 0x24050004\n\t.L8019C1C0:\n\t.word 0x0C066FEE\n\t.word 0x00000000\n\t.L8019C1C8:\n\t.word 0x3C03801A\n\t.L8019C1CC:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC6275A4\n\t.word 0x03E00008\n\t.word 0x27BD0018");

void func_8019C1E8(void) {
}

__asm__(".globl func_8019C1F0\nfunc_8019C1F0:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801A\n\t.word 0x24422F74\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806710A\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C507020\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806710A\n\t.word 0x3C03801A\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x24060080\n\t.word 0x8C4275A4\n\t.word 0x8C707020\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801A\n\t.word 0x8C647594\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x08067109\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801A\n\t.L8019C2C0:\n\t.word 0x8E437594\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L8019C2E4:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801A\n\t.word 0x0806710A\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x08067109\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806710A\n\t.word 0x3C03801A\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806710A\n\t.word 0x3C03801A\n\t.L8019C3A0:\n\t.word 0x3C02801A\n\t.word 0x8C42759C\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4475A0\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801A\n\t.word 0x9483008E\n\t.word 0x8C4475A4\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L8019C424:\n\t.word 0x3C03801A\n\t.L8019C428:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_8019C454(void) {
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    s32 p2, w;
    u8 *p1 = D_801A75A0;
    p2 = D_801A75A4;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801A75A4 + 4) << 1) + 6;
    D_801A75A4 += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_8019C49C_State;
extern s8 *D_801A75A4__8019C49C __asm__("D_801A75A4");
extern func_8019C49C_State *D_801A759C__8019C49C __asm__("D_801A759C");

void func_8019C49C(void) {
    register s32 value asm("a0");
    register func_8019C49C_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801A75A4__8019C49C + 2);
    if (value & 0x8000) {
        state = D_801A759C__8019C49C;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801A759C__8019C49C;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801A75A4__8019C49C += 4;
}

void func_8019C504(void) {
    extern u16 D_800F02C0[];
    register u8 *e asm("v1") = D_801A75A0;
    u16 a, b, c;

    D_801A75A4 += 2;
    a = *(u16 *)((u8 *)e + 0x94);
    D_800F02C0[0] = a;
    b = *(u16 *)((u8 *)e + 0x96);
    c = *(u16 *)((u8 *)e + 0x98);
    D_800F02C0[1] = b;
    D_800F02C0[2] = c;
}

__asm__(".globl func_8019C540\nfunc_8019C540:\n\t.word 0x3C04801B\n\t.word 0x9082846C\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x080671BE\n\t.word 0xA462003E\n\t.L8019C570:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA082846C\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801A\n\t.word 0x30637FFF\n\t.word 0x8C42758C\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801A\n\t.word 0x30C6001F\n\t.word 0x080671A9\n\t.word 0x24C6016B\n\t.L8019C5BC:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806719D\n\t.word 0x3C02801A\n\t.L8019C5F4:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801A\n\t.word 0x3063007F\n\t.word 0x24427020\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806719C\n\t.word 0x00A72821\n\t.L8019C620:\n\t.word 0x24427020\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801A\n\t.word 0x24422FA8\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L8019C670:\n\t.word 0x3C02801A\n\t.L8019C674:\n\t.word 0x8C44758C\n\t.word 0x3C03801A\n\t.word 0x908200A2\n\t.word 0x24637020\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801A\n\t.L8019C6A4:\n\t.word 0x3C07801A\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C42758C\n\t.word 0x24E7C708\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x080671BD\n\t.word 0x24420004\n\t.L8019C6E8:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L8019C6F4:\n\t.word 0xAC6275A4\n\t.L8019C6F8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801A846C;

void func_8019C708(void) {
    D_801A846C = 0;
}

void func_8019C714(void) {
    *(u8 *)((u8 *)D_801A758C + 0xA2) = *(u8 *)(D_801A75A4 + 2);
    D_801A75A4 += 4;
}

__asm__(".globl func_8019C744\nfunc_8019C744:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x9043846D\n\t.word 0x2445846D\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x080671E9\n\t.word 0xA462003E\n\t.L8019C778:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6275A4\n\t.L8019C7A4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801A846D;

void func_8019C7B4(void) {
    if (D_801A846C == 0) {
        if (D_801A846D != 0) {
            D_801A75A4 += 2;
            return;
        }
    }
    *(u16 *)(D_801A7588 + 0x3E) = *(u16 *)(D_801A75A0 + 0xC8);
}



typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_8019C814_Flags;
typedef struct { u8 unk0; } func_8019C814_Entry;

extern func_8019C814_Flags *D_801A7588__c814 __asm__("D_801A7588");
extern u8 D_801A75B0__c814[] __asm__("D_801A75B0");
extern u8 *D_801A75A4__c814 __asm__("D_801A75A4");

void func_8019C814(void) {
    func_8019C814_Flags *flags = D_801A7588__c814;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801A7588__c814->unk45 = 0;
    value = D_801A7588__c814->unk44;
    ((func_8019C814_Entry *)(D_801A75B0__c814 + value))->unk0 |= 0x80;
    D_801A75A4__c814 += 2;
}

extern u16 D_800EF724;

void func_8019C88C(void) {
    D_800EF724 |= 0x8000;
    D_801A75A4 += 2;
}

extern u8 *D_801A7588;
extern u8 *D_801A7594;
extern u8 *D_801A75A0;
extern s32 D_801A75A4;

void func_8019C8B0(void) {
    u8 id = D_801A75A0[0x1B];
    u16 *field = *(u16 **)(D_801A7594 + id * 4 + 0x60);
    s32 mask = *(s16 *)(D_801A75A4 + 2);
    s32 other = *(s16 *)(D_801A7594 + id * 2 + 0x4E);
    u16 mode = *(u16 *)(D_801A7588 + 0x4A) >> 12;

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
    D_801A75A4 += 4;
}

__asm__(".globl func_8019C970\nfunc_8019C970:\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x3C04801A\n\t.word 0x8C4275A4\n\t.word 0x8C6375A0\n\t.word 0x8C847594\n\t.word 0x84450002\n\t.word 0x3C02801A\n\t.word 0x9063001B\n\t.word 0x8C427588\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801A\n\t.word 0x0806727E\n\t.word 0x00000000\n\t.L8019C9D0:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.L8019C9E4:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x08067281\n\t.word 0x00451021\n\t.L8019C9F8:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L8019CA04:\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0x9C */

extern u8 *D_800EF738__8019CA0C __asm__("D_800EF738");
extern u8 *D_801A7588__8019CA0C __asm__("D_801A7588");
void func_8019CA0C(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801A7588)\n"
                     "\tlw $2,%%lo(D_801A7588)($2)\n"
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
                     "\tlui $3,0x801A\n"
                     "2:\n"
                     "\tlw $2,0($3)\n"
                     "\taddiu $4,$4,-1\n"
                     "\tori $2,$2,0x200\n"
                     "\tsw $2,0($3)\n"
                     "\tbgtz $4,2b\n"
                     "\taddiu $3,$3,44\n"
                     "\tlui $3,0x801A\n"
                     "4:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5");
    script[7529] += 2;
}

void func_8019CA84(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801A75A4;
    dst = D_801A75A0;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801A7588 + 0x4A) >> 9;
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


void func_8019CAE4(void) {
    D_801A75A4 += 4;
}


void func_8019CAFC(void) {
    D_801A75A4 += 6;
}

extern u8 *D_801A7588__8019CB14 __asm__("D_801A7588");
extern u8 *D_801A75A0__8019CB14 __asm__("D_801A75A0");
extern u8 *D_801A75A4__8019CB14 __asm__("D_801A75A4");
void func_8019CB14(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801A7588)\n"
                     "\tlw $2,%%lo(D_801A7588)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801A75A0)\n"
                     "\tlw $2,%%lo(D_801A75A0)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801A75A4)\n"
                     "\tlw $2,%%lo(D_801A75A4)($2)\n"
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
                     "\tlui $3,%%hi(D_801A75A4)\n"
                     "\tlw $2,%%lo(D_801A75A4)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801A75A4)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801A75A4)\n"
                     "\tlw $3,%%lo(D_801A75A4)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801A75A4)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_8019CBA0(void) {
    extern u8 *D_801A7594__cba0 __asm__("D_801A7594");
    extern u8 *D_801A758C__cba0 __asm__("D_801A758C");
    s32 a = *(s16 *)(D_801A75A4 + 2);
    s32 b = *(u16 *)(D_801A7594__cba0 + 0x38);
    s32 n = a - b;

    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)(D_801A758C__cba0 + 0x90) + (b << 8));
        do {
            *p = 0;
            n--;
            p = (u32 *)((u8 *)p + 0x100);
        } while (n > 0);
        *(u16 *)(D_801A7594__cba0 + 0x38) = a;
    }
    D_801A75A4 += 4;
}

extern void func_800B8FE4(s16);
extern void func_800B9048(s32);
extern void func_800D056C(s32);
extern u8 *D_801A7588;
extern s16 *D_801A758C;
extern s32 D_801A75A4;

void func_8019CC14(void) {
    s32 mode = *(u16 *)(D_801A7588 + 0x4A) >> 12;
    u8 *state;

    switch (mode) {
    case 3:
        func_800D056C(0);
        D_801A75A4 += 2;
        return;
    case 2:
        func_800B8FE4(*(s16 *)(D_801A75A4 + 2));
        D_801A75A4 += 4;
        return;
    case 1:
        func_800B9048(*(s16 *)(D_801A75A4 + 2));
        D_801A75A4 += 4;
        return;
    default:
        state = *(u8 **)((u8 *)D_801A758C + 0xC0);
        state[0xB] = *(u8 *)(D_801A75A4 + 2) + 1;
        state[0x9] = *(u8 *)(D_801A75A4 + 4);
        D_801A75A4 += 6;
        return;
    }
}

void func_8019CD24(void) {
    typedef struct { s16 unk0, unk2, unk4, unk6; } cd24_Cursor;
    typedef struct { u8 pad[0x1B]; u8 flag; } cd24_State;
    typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } cd24_Flags;
    typedef struct { u8 pad[0x7C]; s32 unk7C; } cd24_Entry;
    extern u8 *D_801A75A0__cd24 __asm__("D_801A75A0");
    extern u8 *D_801A7588__cd24 __asm__("D_801A7588");
    extern u8 *D_801A7594__cd24 __asm__("D_801A7594");
    extern u8 *D_801A75A4__cd24 __asm__("D_801A75A4");
    u8 *e = *(u8 **)(D_801A7594__cd24 + (((cd24_State *)D_801A75A0__cd24)->flag * 4) + 0x60);
    s32 idx = ((cd24_Cursor *)D_801A75A4__cd24)->unk2;
    s32 v;
    if (((cd24_Flags *)D_801A7588__cd24)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801A75A4__cd24 += 4;
}

void func_8019CDA0(void) {
}

void func_8019CDA8(void) {
}

void func_8019CDB0(void) {
}

__asm__(".globl func_8019CDB8\nfunc_8019CDB8:\n\t.word 0x3C0E801A\n\t.word 0x8DCE7588\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801A\n\t.word 0x8DAD75A4\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801A\n\t.word 0x2463CE00\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8019CE18\n\t.word 0x8019CE28\n\t.word 0x8019CE3C\n\t.word 0x8019CE58\n\t.word 0x8019CE74\n\t.word 0x8019CEA4\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x080673AE\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x080673AE\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x080673AE\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x080673AE\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L8019CE80:\n\t.word 0x3C04801A\n\t.word 0x8C8475A0\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x080673AE\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x080673A0\n\t.word 0x00000000\n\t.L8019CEB8:\n\t.word 0x3C01801A\n\t.word 0xAC2D75A4\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

extern u8 *D_801A75A0;
extern u8 *D_801A7588;
extern s32 D_801A75A4;
extern void *const jtbl_801A2F94[] __asm__("jtbl_801A2F94");

void func_8019CEC8(void) {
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
    __asm__("lui $2, %%hi(D_801A75A0)\n\t"
            "lui $3, %%hi(D_801A75A4)\n\t"
            "lw $6, %%lo(D_801A75A0)($2)\n\t"
            "lui $2, %%hi(D_801A7588)\n\t"
            "lw $2, %%lo(D_801A7588)($2)\n\t"
            "lw $3, %%lo(D_801A75A4)($3)"
            : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));
    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801A2F94[index];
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
    *(u16 *)(D_801A75A0 + 0x4A) = paramFlags;
    goto add4;
caseDefault:
    paramFlags |= value;
    *(u16 *)(params + 0x4A) = paramFlags;
    goto add4;
addDelta:
    tailScript = D_801A75A4;
    delta = *(s16 *)(tailScript + 4);
    __asm__("" : "+r"(tailScript), "+r"(delta));
    D_801A75A4 = tailScript + delta;
    return;
add6:
    D_801A75A4 += 6;
    return;
setField:
    *(u16 *)(D_801A7588 + 0x3E) = *(u16 *)(D_801A75A0 + 0xC8);
    return;
add4:
    D_801A75A4 += 4;
}


void func_8019CFE4(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801911DC(*(s16 *)((u8 *)D_801A75A4 + 2));
    raw = *(u16 *)((u8 *)D_801A75A4 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801A7588 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801A7588 + 0x3E) = *(u16 *)((u8 *)D_801A75A0 + 0xC8);
    return;
add_6:
    D_801A75A4 = (u8 *)D_801A75A4 + 6;
}



void func_8019D090(void) {
    D_801A75A4 += 4;
}


void func_8019D0A8(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801A75A4;
    u8 *b = D_801A75A0;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur <= st) {
        *(u16 *)(D_801A7588 + 0x3E) = *(u16 *)(D_801A75A0 + 0xC8);
        return;
    }
    D_801A75A4 = a + 6;
}

void func_8019D0FC(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801A75A4;
    u8 *b = D_801A75A0;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801A7588 + 0x3E) = *(u16 *)(D_801A75A0 + 0xC8);
        return;
    }
    D_801A75A4 = a + 6;
}

extern u8 *D_801A75A4__8019D150 __asm__("D_801A75A4");
extern s32 func_801911DC__8019D150(s16) __asm__("func_801911DC");
extern u8 *D_801A75A0__8019D150 __asm__("D_801A75A0");
extern u8 *D_801A7588__8019D150 __asm__("D_801A7588");

void func_8019D150(void) {
    u8 *a = D_801A75A4__8019D150;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801911DC__8019D150(*(s16 *)(a + 4));
    u8 *b = D_801A75A0__8019D150;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801A7588__8019D150 + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801A75A4__8019D150 = D_801A75A4__8019D150 + 6;
}

extern u8 *D_801CCF7C__a8b7c __asm__("D_801A75A4");
extern u8 *D_801CCF78__a8b7c __asm__("D_801A75A0");
void func_801A8B7C__impl(void) __asm__("func_8019D1D8");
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
    __asm__ volatile("lui $2, %%hi(D_801A75A0)\n\tlui $6, %%hi(D_801A75A4)\n\tlw $4, %%lo(D_801A75A4)($6)\n\tlw $2, %%lo(D_801A75A0)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801A75A4)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801A75A4)($6)\n2:\n\tlui $3,%hi(D_801A75A4)\n3:\n\tlw $2,%lo(D_801A75A4)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801A75A4)($3)\n1:\n\t.set\treorder");
    return;
}

void func_8019D244(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801A75A4;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801A7588) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801A75A0 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801A75A0;
    field[0x26] |= x;
    *p += step;
}

void func_8019D2A4(void) {
}


void func_8019D2AC(void) {
    D_801A75A4 += 2;
}

void func_8019D2C4(void) {
    extern void (*D_801A3230[])(void);
    *(u8 *)(D_801A75A0 + 0x18) = *(u8 *)(D_801A75A4 + 2);
    D_801A3230[*(u8 *)(D_801A75A0 + 0x18)]();
    D_801A75A4 += 4;
}


s32 func_8019D338__impl(void) __asm__("func_8019D338");
s32 func_8019D338__impl(void) {
    register s32 spv __asm__("sp");
    __asm__ volatile("" : "+r"(spv));
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$a0,$zero\n"
        "	lui	$v0,0x801a\n"
        "	lw	$v0,30112($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$v1,5\n"
        "	sw	$ra,16($sp)\n"
        "	addiu	$v0,$v0,80\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_8019D338_7:\n"
        "	sw	$a0,0($v0)\n"
        "	addiu	$v1,$v1,-1\n"
        "	bgez $3,.Lfunc_8019D338_7\n"
        "	addiu	$v0,$v0,4\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801a\n"
        "	lw	$v0,30112($v0)\n"
        "	lui	$v1,0x801a\n"
        "	lbu	$a0,24($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,12848\n"
        "	sll	$v0,$a0,0x2\n"
        "	addu	$v0,$v0,$v1\n"
        "	lw	$v0,0($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	nop\n"
        "	jalr	$v0\n"
        "	nop\n"
        "	jal 0x00193758\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	nop\n"
        "	lui	$v1,0x801a\n"
        "	lw	$v0,30116($v1)\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v0,$v0,2\n"
        "	lw	$ra,16($sp)\n"
        "	sw	$v0,30116($v1)\n"
        : : : "memory");
    spv = spv + 24;
}
__asm__(".set\treorder");

__asm__(".globl func_8019D3B8\nfunc_8019D3B8:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801A\n\t.word 0x24423590\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801A\n\t.word 0x9070FFF6\n\t.word 0x8C447584\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801A\n\t.word 0x244235A0\n\t.word 0x0202A821\n\t.word 0x3C02801A\n\t.word 0x8C4675A4\n\t.word 0x3C02801A\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C4275A0\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L8019D494:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019D4A8:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x08067537\n\t.word 0xAC620000\n\t.L8019D4D4:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L8019D4DC:\n\t.word 0x26B50002\n\t.L8019D4E0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x080675DD\n\t.word 0x3C02801A\n\t.L8019D4FC:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x08067548\n\t.word 0x02C28007\n\t.L8019D514:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L8019D520:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019D530:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x08067554\n\t.word 0xAC700000\n\t.L8019D54C:\n\t.word 0xA4700000\n\t.L8019D550:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x080675DC\n\t.word 0x26B50002\n\t.L8019D56C:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L8019D580:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08067572\n\t.word 0xAC820000\n\t.L8019D5B8:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L8019D5C8:\n\t.word 0x26B50002\n\t.L8019D5CC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x080675DD\n\t.word 0x3C02801A\n\t.L8019D5E8:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L8019D5F4:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x08067591\n\t.word 0xAE420000\n\t.L8019D634:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019D644:\n\t.word 0x26B50002\n\t.L8019D648:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x080675DD\n\t.word 0x3C02801A\n\t.L8019D664:\n\t.word 0x84C40002\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x080675A1\n\t.word 0x02D08007\n\t.L8019D680:\n\t.word 0x02D08004\n\t.L8019D684:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019D694:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x080675B3\n\t.word 0xAC620000\n\t.L8019D6BC:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L8019D6CC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L8019D6E0:\n\t.word 0x080675DC\n\t.word 0x26B50002\n\t.L8019D6E8:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L8019D6F0:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L8019D71C:\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080675D6\n\t.word 0xAE420000\n\t.L8019D748:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019D758:\n\t.word 0x26B50004\n\t.L8019D75C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L8019D770:\n\t.word 0x3C02801A\n\t.L8019D774:\n\t.word 0x8C437584\n\t.word 0x3C02801A\n\t.word 0xAC5575A4\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019D7C8:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C067B3D\n\t.word 0x00000000\n\t.L8019D7D8:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

void func_8019D80C(void) {
    extern u8 *D_801A75A0;
    extern u8 *D_801A7594;
    extern s32 D_801A75A4;
    extern void (*D_801A3234)(void);
    u8 *inner = *((u8 **)((D_801A7594 + (D_801A75A0[0x1B] * 4)) + 0x60));
    s16 *a3 = (s16 *)(inner + 0x1C);
    s32 b;
    s32 c;

    b = *(s16 *)(D_801A75A4 + 2);
    if (b != 0x7654) {
        b = b + a3[0];
        *(u32 *)(D_801A75A0 + 0x5C) = b << 0x10;
    }
    b = *(s16 *)(D_801A75A4 + 4);
    if (b != 0x7654) {
        b = b + a3[1];
        *(u32 *)(D_801A75A0 + 0x60) = b << 0x10;
    }
    c = *(s16 *)(D_801A75A4 + 6);
    if (c != 0x7654) {
        c = c + a3[2];
        *(u32 *)(D_801A75A0 + 0x64) = c << 0x10;
    }
    D_801A75A0[0x18] = 1;
    D_801A3234();
    D_801A75A4 += 8;
}

void func_8019D904(void) {
    extern u8 *D_801A7594__d904 __asm__("D_801A7594");
    extern u8 *D_801A75A0__d904 __asm__("D_801A75A0");
    extern s32 D_801A75A4__d904 __asm__("D_801A75A4");
    extern void func_80193758__d904(u8 *) __asm__("func_80193758");
    u8 *p = D_801A75A0__d904;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801A7594__d904 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_80193758__d904(p);
    D_801A75A4__d904 += 2;
}

void func_8019D984(void) {
    extern u8 *D_801A7594;
    extern s32 D_801A75A4;
    extern void (*D_801A3230[])(u8 *);
    u8 *tmp = D_801A7594 + 0x84;
    u8 *a0 = D_801A75A0;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_801A3230[a0[0x18]](a0);
    func_80193758();
    D_801A75A4 += 2;
}

extern void func_8019ECF4(void);
void func_8019DA24(void) {
    s32 i;
    s32 *p = (s32 *)(D_801A75A0 + 0x68);
    for (i = 8; i >= 0; i--) {
        *p = 0;
        p++;
    }
    func_8019ECF4();
    D_801A75A4 += 2;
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
} func_8019DA74_State;

extern void *func_801911DC__da74(s16) __asm__("func_801911DC");

void func_8019DA74(void) {
    s32 new_var2;
    func_8019DA74_State *src = (func_8019DA74_State *)func_801911DC__da74(*(s16 *)(D_801A75A4 + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801A75A4;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_8019DA74_State *)D_801A75A0)->unk5C;
    ((func_8019DA74_State *)D_801A75A0)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_8019DA74_State *)D_801A75A0)->unk60;
    ((func_8019DA74_State *)D_801A75A0)->unk78 = new_var2 / divisor;
    ((func_8019DA74_State *)D_801A75A0)->unk7C = (new_var2 = src->unk64 - ((func_8019DA74_State *)D_801A75A0)->unk64) / divisor;
    script += 6;
    D_801A75A4 = (s32)script;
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
} func_8019DB84_State;
extern u8 *D_801A75A0;
extern s32 D_801A75A4;

void func_8019DB84(void) {
    s32 new_var2;
    func_8019DB84_State *src = (func_8019DB84_State *)func_801911DC(*(u16 *)((u8 *)D_801A75A0 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801A75A4;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_8019DB84_State *)D_801A75A0)->unk5C;
    ((func_8019DB84_State *)D_801A75A0)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_8019DB84_State *)D_801A75A0)->unk60;
    ((func_8019DB84_State *)D_801A75A0)->unk78 = new_var2 / divisor;
    ((func_8019DB84_State *)D_801A75A0)->unk7C = (new_var2 = src->unk64 - ((func_8019DB84_State *)D_801A75A0)->unk64) / divisor;
    script += 4;
    D_801A75A4 = (s32)script;
}

void func_8019DC94(void) {
    extern u8 *D_801A7594;
    extern s32 D_801A75A4;
    u8 *p;
    u8 *q;
    s32 v;
    u8 *a1 = D_801A75A0;
    u8 *a2 = D_801A7588;
    u8 *v1 = D_801A7594;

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
    D_801A75A4 += 2;
}

extern void (*D_801A3230[])(void);
void func_8019DD50(void) {
    register u8 *base asm("v1") = (u8 *)D_801A75A0 + 0x50;
    s16 idx = *(s16 *)(D_801A75A4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801A3230[*(u8 *)(D_801A75A0 + 0x18)]();
        goto done;
call_a:
        func_80193758();
    }
done:
    D_801A75A4 += 4;
}

void func_8019DDF8(void) {
    register u8 *base asm("v1") = (u8 *)D_801A75A0 + 0x50;
    s16 idx = *(s16 *)(D_801A75A4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801A3230[*(u8 *)(D_801A75A0 + 0x18)]();
        goto done;
call_a:
        func_80193758();
    }
done:
    D_801A75A4 += 4;
}


extern void (*D_801B38DC__801AEA0C__tea0c[])(void) __asm__("D_801A3230");
extern u8 *D_801DE434__801AEA0C__tea0c __asm__("D_801A75A0");
extern s32 D_801DE438__801AEA0C__tea0c __asm__("D_801A75A4");
extern void func_801A3410__801AEA0C__tea0c(void) __asm__("func_80193758");
void func_8019DEA0__impl(void) __asm__("func_8019DEA0");
void func_8019DEA0__impl(void) {
    u8 *entry = (u8 *)D_801DE434__801AEA0C__tea0c + 0x50;
    s32 idx = *(s16 *)(D_801DE438__801AEA0C__tea0c + 2);
    s32 *p = (s32 *)(entry + idx * 4);
    *p = ~*p + 1;
    D_801B38DC__801AEA0C__tea0c[*(u8 *)(D_801DE434__801AEA0C__tea0c + 0x18)]();
    func_801A3410__801AEA0C__tea0c();
    D_801DE438__801AEA0C__tea0c += 4;
}


void func_8019DF34(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_8019DF3C_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_8019DF3C_Script;
extern func_8019DF3C_Actor *D_801A75A0__8019DF3C __asm__("D_801A75A0");
extern func_8019DF3C_Script *D_801A75A4__8019DF3C __asm__("D_801A75A4");
extern void (*D_801A3230__8019DF3C[])(s32) __asm__("D_801A3230");
void func_8019DF3C(void) {
    func_8019DF3C_Actor *s;
    func_8019DF3C_Actor *s2;
    u16 value;
    s = D_801A75A0__8019DF3C;
    value = D_801A75A4__8019DF3C->unk2;
    s->unk18 = 7;
    s2 = D_801A75A0__8019DF3C;
    s->unkB0 = value;
    D_801A3230__8019DF3C[s2->unk18](value);
    D_801A75A4__8019DF3C = (func_8019DF3C_Script *)((u8 *)D_801A75A4__8019DF3C + 4);
}

void func_8019DFB4(void) {
}

void func_8019DFBC(void) {
}

typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_8019DFC4(void) {
    S *p=(S*)D_801A75A0;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801A75A4+=0x2;
}

extern s32 func_801911DC__e00c(s16) __asm__("func_801911DC");

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} MidpointEntity_8019E00C;

void func_8019E00C(void) {
    s32 t0;
    s32 a2;
    s32 a3;
    s32 a_raw = func_801911DC__e00c(*(s16 *)(D_801A75A4 + 2));
    s32 b_raw = func_801911DC__e00c(*(s16 *)(D_801A75A4 + 4));
    MidpointEntity_8019E00C *a = (MidpointEntity_8019E00C *)a_raw;
    MidpointEntity_8019E00C *b = (MidpointEntity_8019E00C *)b_raw;

    ((MidpointEntity_8019E00C *)D_801A75A0)->unk18 = a->unk18;
    t0 = a->unk5C;
    a2 = a->unk60;
    a3 = a->unk64;
    ((MidpointEntity_8019E00C *)D_801A75A0)->unk5C = (b->unk5C - t0) / 2 + t0;
    D_801A75A4 += 6;
    ((MidpointEntity_8019E00C *)D_801A75A0)->unk60 = (b->unk60 - a2) / 2 + a2;
    ((MidpointEntity_8019E00C *)D_801A75A0)->unk64 = (b->unk64 - a3) / 2 + a3;
    t0 = ((MidpointEntity_8019E00C *)D_801A75A0)->unk18;
    D_801A3230[t0]();
}

__asm__(".globl func_8019E104\nfunc_8019E104:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C637588\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x24650050\n\t.word 0x08067859\n\t.word 0x24430050\n\t.L8019E154:\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L8019E164:\n\t.word 0x24070001\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L8019E178:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L8019E194:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x90440018\n\t.word 0x24633230\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC6275A4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

extern s32 func_801911DC__e200(s16) __asm__("func_801911DC");
extern void func_80193758__e200(s32, s32, s32, s32) __asm__("func_80193758");

void func_8019E200(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801911DC__e200(*(s16 *)(D_801A75A4 + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801A75A0 + 0x50);
    mask = *(s16 *)(D_801A75A4 + 2);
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
    func_80193758__e200((s32)src, (s32)dst, bit, mask);
    mask = *(u8 *)(D_801A75A0 + 0x18);
    D_801A3230[mask]();
    D_801A75A4 += 6;
}

void func_8019E2E4(void) {
}

void func_8019E2EC(void) {
}

__asm__(".globl func_8019E2F4\nfunc_8019E2F4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801A\n\t.word 0xAFB3001C\n\t.word 0x3C13801A\n\t.word 0x8EA275A0\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801A\n\t.word 0x8C437594\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E6275A4\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C064950\n\t.word 0x26070040\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801A\n\t.word 0x8E6275A4\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801A\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019E3B4:\n\t.word 0x00033C03\n\t.word 0x8E827584\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA375A0\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L8019E3FC:\n\t.word 0x8E837584\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA475A0\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E6275A4\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE6275A4\n\t.word 0x00071400\n\t.word 0x0806791D\n\t.word 0xAC820060\n\t.L8019E434:\n\t.word 0x8C437584\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA475A0\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E6275A4\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE6275A4\n\t.word 0xAC830064\n\t.L8019E474:\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_8019E4C8\nfunc_8019E4C8:\n\t.word 0x3C03801A\n\t.word 0x3C04801A\n\t.word 0x8C827594\n\t.word 0x8C6375A4\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L8019E518:\n\t.word 0x8E837594\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C064950\n\t.word 0x24E70040\n\t.word 0x3C02801A\n\t.word 0x8C447584\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E827594\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L8019E580:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801A\n\t.word 0x8C427594\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019E5C0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019E5D8:\n\t.word 0x00008812\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L8019E5F0:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019E608:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019E620:\n\t.word 0x00009812\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L8019E638:\n\t.word 0x10400011\n\t.word 0x3C02801A\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019E650:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019E668:\n\t.word 0x00009012\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801A\n\t.L8019E680:\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_8019E6E4(void) {
    extern s32 D_801A75A4;
    extern u8 *D_801A75A0;
    s32 x = *(u16 *)(D_801A75A4 + 0x2) << 16;
    s32 y = (((u32)x >> 15) & 0x1E) + 4;
    *(s8 *)(D_801A75A0 + 0x18) = x >> 24;
    *(u32 *)(D_801A75A0 + 0xA0) = D_801A75A4 + 4;
    D_801A75A4 += y;
}

__asm__(".globl func_8019E72C\nfunc_8019E72C:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C637594\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C837588\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C064950\n\t.word 0x26070040\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L8019E7BC:\n\t.word 0x10400003\n\t.word 0x3C02801A\n\t.word 0x00809021\n\t.L8019E7C8:\n\t.word 0x3C02801A\n\t.L8019E7CC:\n\t.word 0x8C4275A4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L8019E7F8:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L8019E808:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */


extern void *func_801911DC__d514__td514(s16) __asm__("func_801911DC");
extern s32 func_80191674__d514__td514(s32) __asm__("func_80191674");
extern void func_80193410__d514__td514(void) __asm__("func_80193758");
extern u8 *D_801C3BF4__d514__td514 __asm__("D_801A75A4");
extern u8 *D_801C3BD8__d514__td514 __asm__("D_801A7588");
extern u8 *D_801C3BF0__d514__td514 __asm__("D_801A75A0");
extern u8 D_801A1B58__d514__td514[] __asm__("D_801A35B0");
extern u8 D_801A1B60__d514__td514[] __asm__("D_801A35B8");
extern void (*D_801A17D8__d514__td514[])(void) __asm__("D_801A3230");

void func_8019E87C__impl(void) __asm__("func_8019E87C");
void func_8019E87C__impl(void) {
    s32 i;
    s32 flags;
    u8 *src;
    s32 *dst;

    flags = *(s16 *)(D_801C3BD8__d514__td514 + 0x4A);
    src = (u8 *)func_801911DC__d514__td514(*(s16 *)(D_801C3BF4__d514__td514 + 2)) + 0x8C;
    dst = (s32 *)(D_801C3BF0__d514__td514 + 0x50);
    for (i = 0; i < 6; i++) {
        if (flags & 0x8000) {
            // Hard-register pins reproduce the index loads of the original build.
            register s32 idx2 asm("$3");
            register s32 idx1 asm("$3");
            s32 val;
            idx2 = D_801A1B60__d514__td514[i];
            {
                register s32 addr2 asm("$2") = (s32)src + idx2;
                __asm__ volatile("" : "+r"(addr2));
                val = func_80191674__d514__td514(*(s16 *)addr2);
            }
            idx1 = D_801A1B58__d514__td514[i];
            {
                register s32 addr1 asm("$4") = (s32)((u8 *)dst + idx1);
                __asm__ volatile("" : "+r"(addr1));
                *(s32 *)addr1 = *(s32 *)addr1 + (val << 16);
            }
        }
        flags *= 2;
    }
    D_801A17D8__d514__td514[*(u8 *)(D_801C3BF0__d514__td514 + 0x18)]();
    func_80193410__d514__td514();
    D_801C3BF4__d514__td514 += 4;
}


extern s32 func_80191674__h5(s32) __asm__("func_80191674");
extern s32 rcos__h5(s32) __asm__("rcos");
extern s32 rsin__h5(s32) __asm__("rsin");
extern s32 *D_801A75A0__h5 __asm__("D_801A75A0");
extern u8 *D_801A75A4__h5 __asm__("D_801A75A4");

void func_8019E9A0(void) {
    s32 angle;
    s32 len;
    s32 c;
    s32 s;
    s32 off;
    s32 off2;

    angle = func_80191674__h5(0x1000);
    len = func_80191674__h5(*(s16 *)(D_801A75A4__h5 + 4)) + *(s16 *)(D_801A75A4__h5 + 2);
    c = rcos__h5(angle);
    off = c * len;
    off = off * 16;
    D_801A75A0__h5[0x19] += off;
    len = func_80191674__h5(*(s16 *)(D_801A75A4__h5 + 8)) + *(s16 *)(D_801A75A4__h5 + 6);
    s = rsin__h5(angle);
    off2 = s * len;
    off2 = off2 * 16;
    D_801A75A4__h5 += 10;
    D_801A75A0__h5[0x17] += off2;
}

void func_8019EA80(void) {
    s32 i;
    u8 *src = D_801A75A0 + 0x50;
    u8 *dst = D_801A75A0 + 0x68;
    s32 flags = *(u16 *)(D_801A7588 + 0x4A) << 16;
    s16 mul = *(s16 *)(D_801A75A4 + 2);
    s16 div = *(s16 *)(D_801A75A4 + 4);

    for (i = 0; i < 0x18; i += 4) {
        if (flags < 0) {
            s16 v = *(s16 *)(src + i + 2);
            s32 p = v * mul;

            *(s32 *)(dst + i) = ((p - (v << 8)) << 8) / div;
        }
        flags <<= 1;
    }
    D_801A75A4 += 6;
}

void func_8019EB34(void) {
}

__asm__(".globl func_8019EB3C\nfunc_8019EB3C:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801A\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x8C427588\n\t.word 0x8E2375A4\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x08067AEB\n\t.word 0xAE2275A4\n\t.L8019EB90:\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E2375A4\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE2375A4\n\t.L8019EBAC:\n\t.word 0x00004021\n\t.word 0x3C02801A\n\t.word 0x3C0A801A\n\t.word 0x8C4375A0\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L8019EBD0:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D4375A4\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019EC1C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019EC34:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD4375A4\n\t.word 0x08067B2A\n\t.word 0x000421C3\n\t.L8019EC48:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019EC84:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019EC9C:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L8019ECA8:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L8019ECB0:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C067B3D\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_8019ECF4(void) {
    u8 *p = D_801A75A0;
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

void func_8019ED70(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801A75A4 + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801A75A0 + 4);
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
    p742C = D_801A75A0;
    p7410 = D_801A7584;
    val = *(s16 *)(D_801A75A4 + 4) + D_801A75A4;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_8019F29C__call(p7410, p742C, var_a2);
skip:
    D_801A75A4 += 6;
}


void func_8019EE18(void) {
    extern u8 *ptr_552C __asm__("D_801A75A4");
    extern u8 *D_801A75A0;
    extern u8 *D_801A7584;
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(ptr_552C + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801A75A0 + 4;
        do {
            if (*(s32 *)p == 0) goto common;
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(ptr_552C + 4) + (u32)ptr_552C) & 0x7FFFFFFF;
    p28 = D_801A75A0;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801A7584 + 0xF0) = a2;
    func_8019F29C__call(D_801A7584, p28, a2);
tail:
    ptr_552C += 6;
}

void func_8019EECC(void) {
    extern u8 *D_801A7588;
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    s32 n = *(u16 *)(D_801A7588 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801A75A0 + 0x8) = 0; *(u32 *)(D_801A75A0 + 0x4) = 0; }
    else { *(u32 *)(D_801A75A0 + n * 4) = 0; }
    D_801A75A4 += 2;
}

void func_8019EF28(void) {
    s32 v;

    v = *(s16 *)(D_801A75A4 + 2);
    D_801A75A4 += 2;
    *(u16 *)(D_801A75A0 + 0x12) = v;
}

__asm__(".globl func_8019EF4C\nfunc_8019EF4C:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801A\n\t.word 0x8C427594\n\t.word 0x3C03801A\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x246375B0\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801A\n\t.word 0x00002821\n\t.L8019EF8C:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801A\n\t.word 0x08067BE3\n\t.word 0x24A50001\n\t.L8019EFA8:\n\t.word 0x8C42758C\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L8019EFB4:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x08067BED\n\t.word 0x24E70001\n\t.L8019EFD4:\n\t.word 0xA0470000\n\t.word 0x3C02801A\n\t.word 0x8C4375A4\n\t.word 0x3C02801A\n\t.word 0x84660002\n\t.word 0x8C447594\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0643ED\n\t.word 0x00E02021\n\t.word 0x3C04801A\n\t.word 0x8C8375A0\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C8375A0\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C8275A0\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L8019F098:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801A\n\t.word 0x8E0575A0\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801A\n\t.word 0x94A30014\n\t.word 0x8C447594\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE1275A0\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801A\n\t.word 0x92460018\n\t.word 0x24633230\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.word 0xAE1175A0\n\t.word 0x3C02801A\n\t.L8019F124:\n\t.word 0x3C04801A\n\t.word 0x8C437584\n\t.word 0x8C8275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC8275A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_8019F15C(void) {
    extern void func_8019EF4C(void);
    register u8 *dst asm("a1");
    register u16 v asm("v1");

    func_8019EF4C();
    dst = *(u8 **)((u8 *)D_801A7584 + 0xFC);
    v = *(u16 *)((u8 *)D_801A75A4 + 0);
    D_801A75A4 += 2;
    *(u16 *)(dst + 0x12) = v;
}

extern void func_8019EF4C(void);
void func_8019F19C(void) {
    s32 i;
    s32 n;

    n = *(s8 *)(D_801A7594 + 0x41);
    i = 0;
    if (n > 0) {
        do {
            func_8019EF4C();
            *(u8 *)(*(u8 **)(D_801A7584 + 0xFC) + 0x1B) = *(u8 *)(D_801A7594 + i + 0x48);
            i++;
            D_801A75A4 -= 4;
        } while (--n > 0);
    }
    D_801A75A4 += 4;
}

void func_8019F24C(void) {
    extern u8 *D_801A7584;
    extern void func_8019EF4C(void);
    u8 *p, *q;
    func_8019EF4C();
    p = *(u8 **)(D_801A7584 + 0xFC);
    q = p - 0x100;
    *(u16 *)(p + 0x14) = *(u16 *)(q + 0x12);
    *(u16 *)(p + 0x16) = *(u16 *)(q + 0x14);
}

void func_8019F294(void) {
}

extern u8 *D_801A7584;
void func_8019F29C(void) {
    u32 n = *(u32 *)(D_801A7584 + 0xF0);
    u8 *p = D_801A75A0;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801A75A0__8019F2C8 __asm__("D_801A75A0");
extern s32 D_801A75A4__8019F2C8 __asm__("D_801A75A4");
extern void (*D_801A3230__8019F2C8[])(void) __asm__("D_801A3230");

void func_8019F2C8(void) {
    *(u8 *)(D_801A75A0__8019F2C8 + 0x18) = *(u8 *)(D_801A75A4__8019F2C8 + 2);
    *(u16 *)(D_801A75A0__8019F2C8 + 0xB0) = *(u16 *)((u8 *)D_801A75A4__8019F2C8 + 4);
    D_801A3230__8019F2C8[*(u8 *)(D_801A75A0__8019F2C8 + 0x18)]();
    D_801A75A4__8019F2C8 += 6;
}

void func_8019F348(void) {
    extern u8 *D_801A7584;
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    extern u8 *func_801911DC__f348(s16) __asm__("func_801911DC");
    extern s32 func_801924DC(s32, s32, s32, s32);
    s32 param;
    s32 index;
    u8 *target;
    u8 *e;
    s32 r;
    u8 *new_var;

    index = *(s16 *)((u8 *)D_801A75A4 + 2);
    *(u8 *)(D_801A75A0 + 0x18) = index;
    param = *(s16 *)((u8 *)D_801A75A4 + 4);
    *(s16 *)(D_801A75A0 + 0xB0) = param;
    target = func_801911DC__f348(param);
    if (index == 3) {
        r = func_801924DC(*(s16 *)(target + 0x94), *(s16 *)(target + 0x98), *(s16 *)(D_801A75A0 + 0x94), *(s16 *)(D_801A75A0 + 0x98));
        new_var = D_801A75A0;
        e = D_801A7584;
        *(s32 *)(new_var + 0x64) = r << 16;
        *(s32 *)(D_801A75A0 + 0x5C) = *(s32 *)(e + 0xFC) << 16;
        r = *(s16 *)(target + 0x96);
        index = *(s16 *)(D_801A75A0 + 0x96) - r;
        *(s32 *)(D_801A75A0 + 0x60) = index << 16;
    }
    D_801A3230[*(u8 *)(D_801A75A0 + 0x18)]();
    D_801A75A4 += 6;
}

void func_8019F450(void) {
}

func_8019F458(void) {
    extern void func_80191B00(s32);
    extern s32 D_801A75A4;
    extern u8 *D_801A75A0;
    func_80191B00(*(s16 *)(D_801A75A4 + 2));
    *(u8 *)((u8 *)D_801A75A0 + 0x1E) = 1;
    D_801A75A4 += 4;
}
; /* 0x54 */

void func_8019F4AC(void) {
    func_8019F458();
    D_801A75A0[0x1C] = 0x16;
}

void func_8019F4D8(void) {
    func_8019F458();
    D_801A75A0[0x1E] = 0x2;
    { s32 p2=D_801A75A4; u8 *p1=D_801A75A0; s32 t=*(s16*)p2; D_801A75A4=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801A7588;
void func_8019F520(void) {
    func_8019F458();
    D_801A75A0[0x1E] = *(u16 *)(D_801A7588 + 0x4A) >> 12;
}

void func_8019F558(void) {
    func_8019F458();
    D_801A75A0[0x1E] = 0x9;
}

void func_8019F584(void) {
    func_8019F458();
    D_801A75A0[0x1C] = 0x5;
}

void func_8019F5B0(void) {
    func_8019F458();
    D_801A75A0[0x1C] = 0x6;
}

void func_8019F5DC(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801A7588 + 0x4A);
    b = *(u8 *)((u8 *)D_801A75A0 + 0xDE);
    *(u8 *)((u8 *)D_801A75A0 + 0xDE) = b & ~(v >> 9);
    D_801A75A4 += 2;
}


void func_8019F61C(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801A7588 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801A75A0 + 0xDE) = v;
    else *(s8 *)(D_801A75A0 + 0xDE) = *(u8 *)(D_801A75A0 + 0xDE) | v;
    D_801A75A4 += 2;
}



void func_8019F67C(void) {
    extern u8 *D_801A7588;
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    s32 x = *(u16 *)(D_801A7588 + 0x4A) >> 9;
    D_801A75A0[0xde] |= x;
    *(u16 *)(D_801A75A0 + 0xc0) = *(u16 *)(D_801A75A4 + 0x2);
    D_801A75A4 += 0x4;
}

typedef struct {
    u8 pad0[0xCA];
    u16 unkCA;
} func_8019F6C0_State;

void func_8019F6C0(void) {
    extern func_8019F6C0_State *D_801A75A0__f6c0 __asm__("D_801A75A0");
    extern s32 D_801A75A4;
    D_801A75A0__f6c0->unkCA |= 0x8000;
    D_801A75A4 += 2;
}

typedef struct {
    u8 pad0[0xCA];
    u16 unkCA;
} func_8019F6E8_State;

extern func_8019F6E8_State *D_801A75A0__f6e8 __asm__("D_801A75A0");

void func_8019F6E8(void) {
    D_801A75A0__f6e8->unkCA &= 0x7FFF;
    D_801A75A4 += 2;
}

extern u8 *D_801A7588;
extern void func_801910EC(s32);
void func_8019F710(void) {
    func_801910EC(D_801A7588[0x42]);
    D_801A75A4 += 0x2;
}


void func_8019F74C(void) {
    func_801910EC(D_801A7588[0x42]);
    D_801A75A4 += 0x2;
}


extern void func_8019114C(s32);
void func_8019F788(void) {
    func_8019114C(D_801A7588[0x42]);
    D_801A75A4 += 0x2;
}

extern u8 *D_801A75A0;
extern s32 D_801A75A4;

void func_8019F7C4(void) {
    u8 *p = D_801A75A0;
    u16 v = *(u16 *)(D_801A75A4 + 2);

    D_801A75A4 += 4;
    *(u16 *)(p + 0xCA) = v;
}

void func_8019F7E8(void) {
}

void func_8019F7F0(void) {
}

void func_8019F7F8(void) {
}

extern s32 func_800BC060(u16 *, s32, s32, s32);
extern u8 *D_801A7594__b13 __asm__("D_801A7594");
extern u8 *D_801A7588__b13 __asm__("D_801A7588");
extern u8 *D_801A758C__b13 __asm__("D_801A758C");
extern u8 *D_801A75A4__b13 __asm__("D_801A75A4");


void func_8019F800(void) {
    u16 *temp_a0 = *(u16 **)(D_801A75A0[0x1B] * 4 + D_801A7594__b13 + 0x60);
    u8 *p = D_801A7588__b13;

    if (!(*(u16 *)(p + 0x4A) & 0x8000)) {
        *temp_a0 |= 0x20;
        *(s32 *)(D_801A758C__b13 + 0x7C) = func_800BC060(temp_a0, *(s32 *)(p + 0x4C), 4, *(s32 *)(D_801A758C__b13 + 0x7C));
    } else {
        *temp_a0 &= 0xFFDF;
    }
    D_801A75A4__b13 += 2;
}


void func_8019F8AC(void) {
    extern s32 func_801911DC__f8ac(s16) __asm__("func_801911DC");
    extern s32 D_801A75A4;
    u8 *mid;
    u8 *b;
    s32 v0;
    s32 a1;
    s32 a0;
    s32 v1;

    mid = (u8 *)func_801911DC__f8ac(*(s16 *)(D_801A75A4 + 2));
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
    b = D_801A75A0;
    D_801A75A4 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

void func_8019F98C(void) {
    extern u8 *D_801A7588;
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801A7588 + 0x4A) & 0x8000) {
        v1 = D_801A75A4;
        a2 = *(s16 *)(v1 + 2);
        D_801A75A4 = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801A75A4;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801A75A4 = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801A75A0 + 0xCC) & 0xFF000000;
    *(s32 *)(D_801A75A0 + 0xCC) = a2 | a1;
}

extern u8 *D_801A75A0__fa18 __asm__("D_801A75A0");
extern u8 *D_801A75A4__fa18 __asm__("D_801A75A4");
extern s32 func_801911DC__fa18(s16) __asm__("func_801911DC");

void func_8019FA18(void) {
    u8 *mid;
    u8 *base;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;

    mid = (u8 *)func_801911DC__fa18(*(s16 *)(D_801A75A4__fa18 + 2));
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
    base = D_801A75A0__fa18;
    D_801A75A4__fa18 += 4;
    v1 = *(u32 *)(base + 0xCC) & 0xFF000000;
    *(u32 *)(base + 0xCC) = a3 | v1;
}

void func_8019FB3C(void) {
    extern s32 D_801A75A4;
    s32 a1;
    s32 a0;
    s32 v1;
    u8 *b;

    a1 = *(s16 *)(D_801A75A0 + 0x8C);
    if (a1 >= 0x100) { a1 = 0xFF; } else if (a1 < 0) { a1 = 0; }
    a0 = *(s16 *)(D_801A75A0 + 0x8E);
    if (a0 >= 0x100) { a0 = 0xFF; } else if (a0 < 0) { a0 = 0; }
    v1 = *(s16 *)(D_801A75A0 + 0x90);
    if (v1 >= 0x100) { v1 = 0xFF; } else if (v1 < 0) { v1 = 0; }
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    b = D_801A75A0;
    D_801A75A4 += 2;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

extern u8 *D_801A7588;
extern u8 *D_801A75A0;
extern s32 D_801A75A4;
extern u8 *D_801A7588__8019FC18 __asm__("D_801A7588");
extern u8 *D_801A75A0__8019FC18 __asm__("D_801A75A0");
extern s32 D_801A75A4__8019FC18 __asm__("D_801A75A4");
void func_8019FC18(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801A7588)\n\tlw $2,%%lo(D_801A7588)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801A75A0)\n"
                     "\tlw $4,%%lo(D_801A75A0)($2)\n"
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
                     "\tlw $3,%%lo(D_801A75A0)($2)\n"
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
    D_801A75A4__8019FC18 += 2;
}

void func_8019FCAC(void) {
    extern s32 D_801A75A4;
    extern u8 *D_801A7594;
    extern u8 *D_801A75A0;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801A75A4 + 2);
    D_801A75A4 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801A7594;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801A75A0 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_8019FCF4\nfunc_8019FCF4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x8E2275A4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C06477C\n\t.word 0x00108400\n\t.word 0x3C03801A\n\t.word 0x3C02801B\n\t.word 0x244284F0\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C657584\n\t.word 0x8E2675A4\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801A\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C637588\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801A\n\t.word 0x08067F87\n\t.word 0x3C03801A\n\t.L8019FDA4:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C0647EB\n\t.word 0x00000000\n\t.word 0x8E2275A4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067F95\n\t.word 0xAE2275A4\n\t.L8019FDE4:\n\t.word 0x3C02801A\n\t.word 0x84C30006\n\t.word 0x8C4275A0\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C0647EB\n\t.word 0x00000000\n\t.word 0x8E2275A4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067F95\n\t.word 0xAE2275A4\n\t.L8019FE1C:\n\t.word 0x8C447584\n\t.word 0x8C6375A0\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C0647EB\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6275A4\n\t.L8019FE54:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_8019FE6C(void) {
}

void func_8019FE74(void) {
}

void func_8019FE7C(void) {
    extern u8 *D_801A7584;
    extern u8 *D_801A7588;
    extern u8 *D_801A7594;
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    extern u32 D_800E3D10;
    extern void func_8019240C(u8 *, s32, s32, u8 *);
    u32 color = D_800E3D10;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801A7588 + 0x4A) >> 9) != 0) {
        p = D_801A75A0 + 0x8C;
    } else {
        p = D_801A75A0 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801A7584 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801A7584 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801A7584 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_8019240C(D_801A7584, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801A7594 + *(u8 *)(D_801A75A0 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801A7584 + 0xFC);
    D_801A75A4 += 2;
}

extern u8 *D_801A75A0;
extern u8 *D_801A7584;
extern s32 D_801A75A4;
extern u8 D_800EF738[];
extern void func_8019240C(void *);

void func_8019FF64(void) {
    s16 t;
    s32 v, i, a1;
    u8 *p;

    *(s32 *)(D_801A7584 + 0xF0) = *(s16 *)(D_801A75A0 + 0x94);
    *(s32 *)(D_801A7584 + 0xF4) = *(s16 *)(D_801A75A0 + 0x96);
    *(s32 *)(D_801A7584 + 0xF8) = *(s16 *)(D_801A75A0 + 0x98);
    func_8019240C(D_801A7584);
    t = *(s16 *)(D_801A75A0 + 0x8C);
    v = t * 16;
    a1 = *(s32 *)(D_801A7584 + 0xFC);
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
    D_801A75A4 += 2;
}

void func_801A002C(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801A75A4)\n"
                     "\tlw $5,%%lo(D_801A75A4)($16)\n"
                     "\tlui $3,%%hi(D_801A75A0)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801A75A0)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801B\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,-31504\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_80191188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801A75A4)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801A75A4)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_801A00B8(void) {
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801ABA64_Cursor;
extern u8 *D_801CCF7C__aba64__tba64 __asm__("D_801A75A4");
extern u32 D_801CDEC8__aba64__tba64[] __asm__("D_801A84F0");

void func_801A00C0__impl(s32 arg0, u32 *arg1, u32 *arg2) __asm__("func_801A00C0");
void func_801A00C0__impl(s32 arg0, u32 *arg1, u32 *arg2) {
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


__asm__(".globl func_801A012C\nfunc_801A012C:\n\t.word 0x3C02801B\n\t.word 0x9042846C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801A\n\t.word 0x3C02801A\n\t.word 0x8E0375A4\n\t.word 0x8C42758C\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08068099\n\t.word 0xAE0275A4\n\t.L801A019C:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801A\n\t.word 0x8E0575A4\n\t.word 0x8C42758C\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801A\n\t.word 0x24637020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08068099\n\t.word 0xAE0275A4\n\t.L801A0200:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801A\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x8E0475A4\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08068099\n\t.word 0xAE0275A4\n\t.L801A0238:\n\t.word 0x0C06816A\n\t.word 0x00000000\n\t.word 0x08068099\n\t.word 0x00000000\n\t.L801A0248:\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A0264:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801A0634();                                  /* extern */

void func_801A0278(void) {
    func_801A0634();
}

__asm__(".globl func_801A0298\nfunc_801A0298:\n\t.word 0x3C02801B\n\t.word 0x9042846C\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06816A\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801A\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06818D\n\t.word 0xAC6275A4\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801A02DC:\n\t.word 0x3C03801A\n\t.L801A02E0:\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A02F8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A0308\nfunc_801A0308:\n\t.word 0x3C02801A\n\t.word 0x8C427598\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84420030\n\t.word 0x00000000\n\t.word 0x14400043\n\t.word 0x3C03801A\n\t.word 0x3C13801A\n\t.word 0x3C02801A\n\t.word 0x3C12801A\n\t.word 0x8C4375A4\n\t.word 0x8E647584\n\t.word 0x8E46758C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA48200D4\n\t.word 0x94620006\n\t.word 0x00000000\n\t.word 0xA48200D6\n\t.word 0x8CD10074\n\t.word 0x00000000\n\t.word 0xAE200000\n\t.word 0xAE200004\n\t.word 0x84630002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x240500EC\n\t.word 0x8CC20074\n\t.word 0x240540EC\n\t.word 0x244200EC\n\t.word 0xAE220004\n\t.L801A039C:\n\t.word 0x30620002\n\t.word 0x10400008\n\t.word 0x3C10801A\n\t.word 0x8E42758C\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0x24A51000\n\t.word 0xAE220000\n\t.L801A03C4:\n\t.word 0x8E42758C\n\t.word 0x8E0375A0\n\t.word 0x8C420074\n\t.word 0x24A45DC0\n\t.word 0xAE24000C\n\t.word 0x00451021\n\t.word 0xAE220008\n\t.word 0xAC6400C4\n\t.word 0x8E24000C\n\t.word 0x0C064581\n\t.word 0x00000000\n\t.word 0x8E42758C\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x0C064B39\n\t.word 0xAE220014\n\t.word 0x8E657584\n\t.word 0x8E0375A0\n\t.word 0x24A400F0\n\t.word 0x24A600FC\n\t.word 0x8C620094\n\t.word 0x00C03821\n\t.word 0xACA200F0\n\t.word 0x94620098\n\t.word 0x24A500D0\n\t.word 0x0C010379\n\t.word 0xA4820004\n\t.word 0x8E627584\n\t.word 0x0C0645D2\n\t.word 0xAC5100F0\n\t.word 0x3C03801A\n\t.L801A0440:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC6275A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */


void func_801A0470(void) {
    D_801A75A4 += 6;
}


void func_801A0488(void) {
    D_801A75A4 += 0xA;
}

void func_801A04A0(void) {
}

void func_801A04A8(void) {
    s16 angle = *(s16 *)(D_801A75A4 + 2);

    if (angle != -1) {
        func_80191E5C(angle);
        *(u16 *)(D_801A75A0 + 0x92) = *(u16 *)(D_801A7584 + 0xFC);
        *(u16 *)(D_801A75A0 + 0x9E) = *(u16 *)(D_801A7584 + 0xF8);
        *(u16 *)(D_801A75A0 + 0x9A) = func_80191ED4(angle);
    } else {
        *(u16 *)(D_801A75A0 + 0x92) = 0;
        *(u16 *)(D_801A75A0 + 0x9A) = 0;
        *(u16 *)(D_801A75A0 + 0x9E) = 0;
    }
    D_801A75A4 += 4;
}

void func_801A0550(void) {
    u16 temp_v1;

    (*(u16 *)((u8 *)((u8 *)D_801A75A0) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801A75A4) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801A75A4) + 0x4));
    D_801A75A4 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801A75A0) + 0x9A)) = temp_v1;
}

void func_801A0580(void) {
}

void func_801A0588(void) {
}

void func_801A0590(void) {
}

void func_801A0598(void) {
}

void func_801A05A0(void) {
}

s32 func_801A05A8(void) {
    extern s32 func_80191C38(s32, s32);
    extern void func_80191D2C(s32);
    extern u8 *D_801A7584;
    extern u8 *D_801A7588;
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    s32 v;

    func_80191D2C(*(s16 *)(D_801A75A4 + 2));
    v = func_80191C38(*(s32 *)(D_801A7584 + 0xF0), *(s32 *)(D_801A7584 + 0xFC));
    if (v == 0) {
        D_801A75A4 += 4;
    } else {
        *(u16 *)(D_801A7588 + 0x3E) = *(u16 *)(D_801A75A0 + 0xC8);
    }
    return v;
}

s32 func_801A0634(s32 arg0) {
    extern s32 func_80191C38(s32, s32);
    extern void func_80191DF0(s32);
    extern u8 D_801A846C;
    extern u8 *D_801A7584;
    extern u8 *D_801A7588;
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;

    if (D_801A846C != 0) {
        *(u16 *)(D_801A7588 + 0x3E) = *(u16 *)(D_801A75A0 + 0xC8);
    } else {
        func_80191DF0(*(s16 *)(D_801A75A4 + 2));
        arg0 = func_80191C38(*(s32 *)(D_801A7584 + 0xF0), *(s32 *)(D_801A7584 + 0xFC));
        if (arg0 == 0) {
            D_801A75A4 += 4;
        } else {
            *(u16 *)(D_801A7588 + 0x3E) = *(u16 *)(D_801A75A0 + 0xC8);
        }
    }
    return arg0;
}

void func_801A06D4(void) {
    extern u8 *func_80191324(void);
    extern u8 *D_801A75A0;
    extern s32 D_801A7744[];
    extern void RotMatrix(void *, void *);
    extern void MulMatrix2__a6(void *, void *, void *) __asm__("MulMatrix2");
    u8 *v0 = func_80191324();
    s32 *a2;

    RotMatrix(D_801A75A0 + 0x94, v0);
    *(s32 *)(v0 + 0x14) = D_801A7744[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801A7744[1];
    a2[2] = D_801A7744[2];
    MulMatrix2__a6((u8 *)D_801A7744 - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    D_801A75A4 += 4;
}

void func_801A0758(void) {
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern u8 *func_80191324(void);
    extern u8 *D_801A75A0;
    extern u8 *D_801A7584;
    extern s32 D_801A75A4;
    extern u8 D_801A7730[];
    u8 *s0 = func_80191324();

    SetRotMatrix(D_801A7730);
    SetTransMatrix(D_801A7730);
    RotTrans(D_801A75A0 + 0x94, s0 + 0x14, D_801A7584 + 0xF0);
    *(s32 *)(s0 + 0x00) = *(s32 *)(D_801A7730 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(D_801A7730 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(D_801A7730 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(D_801A7730 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(D_801A7730 + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801A758C + 0x02);
    D_801A75A4 += 4;
}

extern u8 *func_80191324__a8(void) __asm__("func_80191324");
extern void *func_80191440__a8(void *, s32) __asm__("func_80191440");
extern u8 *D_801A7588__a8 __asm__("D_801A7588");
extern u8 *D_801A758C__a8 __asm__("D_801A758C");
extern u8 *D_801A75A0__a8 __asm__("D_801A75A0");
extern s32 D_801A75A4__a8 __asm__("D_801A75A4");
extern u8 D_801A7730__a8[] __asm__("D_801A7730");
extern void *MulMatrix0__a8(void *, void *, void *) __asm__("MulMatrix0");

void func_801A082C(void) {
    u8 *s0 = func_80191324__a8();
    s32 mode = *(u16 *)(D_801A7588__a8 + 0x4A) >> 12;
    u8 *v0 = func_80191440__a8(D_801A75A0__a8 + 0x8C, mode);

    MulMatrix0__a8(D_801A7730__a8, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801A75A0__a8 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801A75A0__a8 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801A75A0__a8 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801A758C__a8 + 0x2);
    D_801A75A4__a8 += 4;
}


extern u8 *func_80191324__z2(void) __asm__("func_80191324");
extern void *func_80191440__z2(void *, s32) __asm__("func_80191440");
extern u8 *D_801A7584__z2 __asm__("D_801A7584");
extern u8 *D_801A7588__z2 __asm__("D_801A7588");
extern u8 *D_801A75A0__z2 __asm__("D_801A75A0");
extern s32 D_801A75A4__z2 __asm__("D_801A75A4");
extern u8 D_801A7730__z2[] __asm__("D_801A7730");
extern void SetRotMatrix__z2(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__z2(void *) __asm__("SetTransMatrix");
extern void RotTrans__z2(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__z2(void *, void *, void *) __asm__("MulMatrix0");

void func_801A08E4(void) {
    u8 *s1 = func_80191324__z2();

    SetRotMatrix__z2(D_801A7730__z2);
    SetTransMatrix__z2(D_801A7730__z2);
    RotTrans__z2(D_801A75A0__z2 + 0x94, s1 + 0x14, D_801A7584__z2 + 0xF0);
    MulMatrix0__z2(D_801A7730__z2, func_80191440__z2(D_801A75A0__z2 + 0x8C, *(u16 *)(D_801A7588__z2 + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801A75A4__z2 += 4;
}

void func_801A0998(void) {
    typedef struct { s16 m[3][3]; s32 t[3]; } LocalMatrix;
    extern void *func_80191324(void);
    extern void *func_801913B4__s(s16) __asm__("func_801913B4");
    extern void RotMatrix(void *, void *);
    extern void MulMatrix(void *, void *);
    extern u8 *D_801A75A0;
    extern u8 *D_801A75A4__p __asm__("D_801A75A4");
    extern u8 D_801A7730[];
    LocalMatrix *temp_s1;
    LocalMatrix *temp_s3;
    s32 *temp_a0;
    LocalMatrix *m;

    temp_s1 = func_80191324();
    temp_s3 = func_801913B4__s(*(s16 *)((u8 *)D_801A75A4__p + 4));
    m = (LocalMatrix *)&D_801A7730;
    RotMatrix((s16 *)((u8 *)D_801A75A0 + 0x8C), temp_s1);
    MulMatrix(temp_s1, m);
    MulMatrix(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801A75A0 + 0x94);
    temp_a0 = temp_s1->t;
    *(s32 *)((u8 *)temp_a0 + 4) = *(s16 *)((u8 *)D_801A75A0 + 0x96);
    *(s32 *)((u8 *)temp_a0 + 8) = *(s16 *)((u8 *)D_801A75A0 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801A75A4__p += 6;
}

void func_801A0A6C(void) {
    u8 *sp = func_80191324__a8();
    s32 shift = *(u16 *)(D_801A7588__a8 + 0x4A) >> 12;
    u8 *src = func_80191440__a8(D_801A75A0__a8 + 0x8C, shift);

    *(s32 *)(sp + 0x00) = *(s32 *)(src + 0x00);
    *(s32 *)(sp + 0x04) = *(s32 *)(src + 0x04);
    *(s32 *)(sp + 0x08) = *(s32 *)(src + 0x08);
    *(s32 *)(sp + 0x0C) = *(s32 *)(src + 0x0C);
    *(s32 *)(sp + 0x10) = *(s32 *)(src + 0x10);
    *(s32 *)(sp + 0x14) = *(s16 *)(D_801A75A0__a8 + 0x94);
    *(s32 *)(sp + 0x18) = *(s16 *)(D_801A75A0__a8 + 0x96);
    *(s32 *)(sp + 0x1C) = *(s16 *)(D_801A75A0__a8 + 0x98);
    *(u16 *)(sp + 0x12) = *(u16 *)(D_801A758C__a8 + 0x02);
    D_801A75A4__a8 += 4;
}

void func_801A0B4C(void) {
    extern u8 *func_80191324(void);
    extern u8 D_801A7730[];
    extern u8 *D_801A7584;
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void RotMatrix(void *, void *);
    u8 *v0 = func_80191324();

    SetRotMatrix(D_801A7730);
    SetTransMatrix(D_801A7730);
    RotTrans(D_801A75A0 + 0x94, v0 + 0x14, D_801A7584 + 0xF0);
    RotMatrix(D_801A75A0 + 0x8C, v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801A75A4 += 4;
}


void func_801A0BDC(void) {
    D_801A75A4 += 4;
}

void func_801A0BF4(void) {
    extern u8 *func_80191324(void);
    extern u8 *D_801A75A0;
    extern u8 *D_801A7588;
    extern u8 *D_801A758C__bf4 __asm__("D_801A758C");
    extern u8 D_801A7730[];
    s16 id = *(s16 *)(D_801A75A4 + 2);
    s32 newMatrix = func_801911DC__11dc(id);
    u8 *m = func_80191324();
    s32 saved = (s32)D_801A75A0;
    u8 *source;
    u8 *other;

    D_801A75A0 = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801A7730;
    } else {
        source = func_80191324();
    }
    D_801A75A0 = (u8 *)saved;
    saved = *(s16 *)(D_801A75A4 + 4);
    other = m;
    if (saved != 0) {
        other = D_801A75A0 + saved;
    }
    CompMatrix((Family1Matrix *)source, (Family1Matrix *)other, (Family1Matrix *)m);
    if (*(u16 *)(D_801A7588 + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)(D_801A758C__bf4 + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801A75A4 += 6;
}

extern s32 D_801A75A4;
extern s32 func_80191324(void);
extern void func_801915C0(s32 *, s32 *);

void func_801A0CEC(void) {
    u8 *ret;
    u8 *old;
    s32 off;
    s32 var_s0;
    s32 var_a0;

    ret = func_801911DC(*(s16 *)(D_801A75A4 + 2));
    old = D_801A75A0;
    D_801A75A0 = ret;
    off = *(s16 *)(D_801A75A4 + 4);
    if (off != 0) {
        var_s0 = (s32)ret + off;
    } else {
        var_s0 = func_80191324();
    }
    D_801A75A0 = old;
    off = *(s16 *)(D_801A75A4 + 6);
    if (off == 0) {
        var_a0 = func_80191324();
    } else {
        var_a0 = (s32)old + off;
    }
    func_801915C0((s32 *)var_a0, (s32 *)var_s0);
    D_801A75A4 += 8;
}

void func_801A0DA8(void) {
    s32 value = *(s16 *)(D_801A75A4 + 2);

    D_801A75A4 += 4;
    *(u16 *)(D_801A75A0 + 0x9C) = value;
}

void func_801A0DCC(void) {
    extern u8 *D_801A75A0;
    extern u8 D_801A7730[];
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801A75A4 + 2);
    if (id == 0) {
        var_s2 = D_801A75A0;
    } else {
        var_s2 = (u8 *)func_801911DC__11dc(id);
    }
    id = *(s16 *)(D_801A75A4 + 4);
    if (id == 0) {
        var_s1 = D_801A75A0;
    } else {
        var_s1 = (u8 *)func_801911DC__11dc(id);
    }
    var_s0 = (u8 *)func_80191324();
    func_80192A30((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801A7588 + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix((Family1Matrix *)D_801A7730, (Family1Matrix *)var_s0, (Family1Matrix *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801A75A4 += 6;
}

void func_801A0F10(void) {
    extern void RotMatrix__b9(void *, void *) __asm__("RotMatrix");
    extern void MulMatrix0__b9(void *, void *, void *) __asm__("MulMatrix0");
    extern void SetRotMatrix__b9(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix__b9(void *) __asm__("SetTransMatrix");
    extern void RotTrans__b9(void *, void *, void *) __asm__("RotTrans");
    extern u8 D_801A8170[];
    extern u8 *D_801A75A0;
    extern u8 *D_801A7584;
    extern u8 *D_801A75A4__b9 __asm__("D_801A75A4");
    extern u8 D_801A76F0[];
    u8 *s2;
    u8 **s5;
    u8 **s4;
    u8 **s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801A8170;
    s5 = &D_801A75A0;
    s4 = &D_801A7584;
    s3 = &D_801A75A4__b9;
    s0 = D_801A76F0;
    s1 = *s4 + 0x20;
    s2 += *(s16 *)(*s3 + 2) << 5;
    RotMatrix__b9(*s5 + 0x8C, s1);
    MulMatrix0__b9(s0, s1, s2);
    SetRotMatrix__b9(s0);
    SetTransMatrix__b9(s0);
    s2 += 0x14;
    s1 = *s4 + 0xF0;
    RotTrans__b9(*s5 + 0x94, s2, s1);
    *(s16 *)(s2 - 2) = 0;
    *s3 += 4;
}

extern u8 *func_80191324__n4(void) __asm__("func_80191324");
extern void *func_80191440__n4(void *, s32) __asm__("func_80191440");
extern void SetRotMatrix__n4(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__n4(void *) __asm__("SetTransMatrix");
extern void RotTrans__n4(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__n4(void *, void *, void *) __asm__("MulMatrix0");
extern u8 D_801A8170__n4[] __asm__("D_801A8170");
extern u8 *D_801A75A0__n4 __asm__("D_801A75A0");
extern u8 *D_801A7584__n4 __asm__("D_801A7584");
extern u8 *D_801A7588__n4 __asm__("D_801A7588");
extern u8 *D_801A75A4__n4 __asm__("D_801A75A4");

void func_801A0FEC(void) {
    u8 *s1 = func_80191324__n4();
    u8 *s2 = D_801A8170__n4;
    u8 **s3 = &D_801A75A4__n4;

    s2 += *(s16 *)(*s3 + 2) << 5;
    SetRotMatrix__n4(s2);
    SetTransMatrix__n4(s2);
    RotTrans__n4(D_801A75A0__n4 + 0x94, s1 + 0x14, D_801A7584__n4 + 0xF0);
    MulMatrix0__n4(s2, func_80191440__n4(D_801A75A0__n4 + 0x8C, *(u16 *)(D_801A7588__n4 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    *s3 += 6;
}

void func_801A10B8(void) {
}

void func_801A10C0(void) {
}

void func_801A10C8(void) {
}

s32 func_801A10D0__impl(void) __asm__("func_801A10D0");
s32 func_801A10D0__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	sw	$s0,16($sp)\n"
        "	lui	$s0,0x801a\n"
        "	lui	$v1,0x801a\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a3,$v1,30432\n"
        "	lw	$a0,30116($s0)\n"
        "	lh	$v1,30432($v1)\n"
        "	lui	$a1,0x801a\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$ra,20($sp)\n"
        "	lh	$a2,2($a3)\n"
        "	lh	$v0,2($a0)\n"
        "	lw	$a1,30112($a1)\n"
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
        "	jal 0x00193758\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$a0,88($a1)\n"
        "	lw	$v0,30116($s0)\n"
        "	nop\n"
        "	addiu	$v0,$v0,8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,30116($s0)\n"
        "	lw	$ra,20($sp)\n"
        "	lw	$s0,16($sp)\n"
        "	addiu	$sp,$sp,24\n"
        ".set reorder\n"
        : : : "memory");
}
__asm__(".set\treorder");

extern u8 *D_801A75A4__m1 __asm__("D_801A75A4");
extern u8 *D_801A75A0__m1 __asm__("D_801A75A0");
extern u8 *D_801A7584__m1 __asm__("D_801A7584");
extern void (*D_801A3230__m1[])(void) __asm__("D_801A3230");
extern u8 *func_801911DC__m1(s32) __asm__("func_801911DC");
extern u8 *func_80191440__m1(void *, s16) __asm__("func_80191440");
extern void SetRotMatrix__m1(void *) __asm__("SetRotMatrix");
extern void RotTrans__m1(void *, void *, void *) __asm__("RotTrans");

void func_801A1158(void) {
    u8 *s1 = D_801A75A0__m1;
    u8 *v0 = func_801911DC__m1(*(s16 *)(D_801A75A4__m1 + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    KEEP_ALIVE(s1);
    D_801A75A0__m1 = v0;
    s0 = func_801911DC__m1(a0);
    SetRotMatrix__m1(func_80191440__m1(s0 + 0x8C, *(s16 *)(D_801A75A4__m1 + 4)));
    tr = s0 + 0x94;
    __asm__ volatile("lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
        "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
        : : "r"(tr) : "at", "$2", "$3");
    RotTrans__m1(D_801A75A0__m1 + 0x94, D_801A7584__m1 + 0xF0, D_801A7584__m1 + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(D_801A7584__m1 + 0xF0) << 16;
    t = *(s32 *)(D_801A7584__m1 + 0xF4);
    D_801A75A0__m1 = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(D_801A7584__m1 + 0xF8) << 16;
    D_801A3230__m1[*(u8 *)(s1 + 0x18)]();
    D_801A75A4__m1 += 6;
}

__asm__(".globl func_801A1274\nfunc_801A1274:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0x8E427588\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x9042001B\n\t.word 0x8C637594\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x080684C3\n\t.word 0x24510040\n\t.L801A12DC:\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801A130C:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC6275A4\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x080684DF\n\t.word 0x0004A900\n\t.L801A1358:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801A\n\t.word 0x3C04801A\n\t.word 0x8C4375A0\n\t.word 0x8C8275A4\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC8275A4\n\t.L801A137C:\n\t.word 0x1620002B\n\t.word 0x3C02801A\n\t.word 0x3C03801B\n\t.word 0x8C457584\n\t.word 0x8C6280F0\n\t.word 0x247080F0\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801A142C:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C064950\n\t.word 0x02203821\n\t.word 0x3C03801A\n\t.word 0x8C637588\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801A\n\t.word 0x16400005\n\t.word 0x3C02801A\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x08068525\n\t.word 0x00408021\n\t.L801A1488:\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801A1494:\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806856F\n\t.word 0xAE02001C\n\t.L801A14D0:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x3C04801A\n\t.word 0x8C4300F0\n\t.word 0x24847730\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806856F\n\t.word 0xA6000012\n\t.L801A1524:\n\t.word 0x8C447584\n\t.word 0x3C03801A\n\t.word 0x8C8200F0\n\t.word 0x8C6375A0\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801A\n\t.word 0x24633230\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806856F\n\t.word 0x00000000\n\t.L801A1584:\n\t.word 0x8E427588\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E0275A4\n\t.word 0x0806856E\n\t.word 0x24420008\n\t.L801A15AC:\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A15B8:\n\t.word 0xAE0275A4\n\t.L801A15BC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801A15E4(void) {
}

void func_801A15EC(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801A15F4_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801A15F4_B;

extern func_801A15F4_A *D_801A75A0__a15f4 __asm__("D_801A75A0");
extern func_801A15F4_B *D_801A75A4__a15f4 __asm__("D_801A75A4");
extern s32 func_801916FC__a15f4(s32) __asm__("func_801916FC");
extern void func_80191188__a15f4(s32) __asm__("func_80191188");

void func_801A15F4(void) {
    func_801A15F4_B *b = D_801A75A4__a15f4;

    D_801A75A0__a15f4->unkBC = 0;
    D_801A75A0__a15f4->unkCC = D_801A75A0__a15f4->unkCC & 0x02FFFFFF;
    D_801A75A0__a15f4->unkD8 = func_801916FC__a15f4(b->unk2);
    func_80191188__a15f4(1);
    D_801A75A4__a15f4 = (func_801A15F4_B *)((u8 *)D_801A75A4__a15f4 + 4);
}

extern void func_801A15F4(void);
void func_801A1670(void) {
    func_801A15F4();
    D_801A75A0[0x1C] = 0x2;
}

    extern s32 D_801A75A4;
void func_801A169C(void) {
    extern u8 *D_801A75A0;
    extern void func_801A15F4(void);
    register u16 v asm("v1");
    func_801A15F4();
    D_801A75A0[0x1C] = 0x9;
    v = *(u16 *)D_801A75A4;
    *(u16 *)(D_801A75A0 + 0xC2) = v;
    D_801A75A4 += 2;
}

typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801A16E4_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_801A16E4_B;

extern func_801A16E4_A *D_801A75A0__a16e4 __asm__("D_801A75A0");
extern func_801A16E4_B *D_801A75A4__a16e4 __asm__("D_801A75A4");
extern s32 func_801916FC__a16e4(s32) __asm__("func_801916FC");
extern s32 func_80191188__a16e4(s32) __asm__("func_80191188");

void func_801A16E4(void) {
    s32 v;

    D_801A75A0__a16e4->unkCC = (D_801A75A0__a16e4->unkCC & 0x02000000) | 0x00808080;
    D_801A75A0__a16e4->unkD8 = func_801916FC__a16e4(D_801A75A4__a16e4->unk4);
    v = D_801A75A4__a16e4->unk6;
    D_801A75A0__a16e4->unkBC = 0;
    D_801A75A0__a16e4->unkB8 = v << 4;
    func_80191188__a16e4(D_801A75A4__a16e4->unk2);
    D_801A75A4__a16e4 = (func_801A16E4_B *)((u8 *)D_801A75A4__a16e4 + 8);
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801A177C_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801A177C_B;
typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801A177C_C;

extern func_801A177C_A *D_801A75A0__801a177c __asm__("D_801A75A0");
extern func_801A177C_B *D_801A75A4__801a177c __asm__("D_801A75A4");
extern func_801A177C_C *D_801A7588__801a177c __asm__("D_801A7588");
extern s32 func_801916FC__801a177c(s32) __asm__("func_801916FC");
extern void func_80191188__801a177c(s32) __asm__("func_80191188");

void func_801A177C(void) {
    func_801A177C_B *b = D_801A75A4__801a177c;
    s32 v;

    D_801A75A0__801a177c->unkBC = 0;
    D_801A75A0__801a177c->unkCC = D_801A75A0__801a177c->unkCC & 0x02FFFFFF;
    v = func_801916FC__801a177c(b->unk2);
    D_801A75A0__801a177c->unkD8 = v;
    func_80191188__801a177c(D_801A7588__801a177c->unk4A >> 9);
    D_801A75A4__801a177c = (func_801A177C_B *)((u8 *)D_801A75A4__801a177c + 4);
}

extern u8 *D_801A75A0__a1804 __asm__("D_801A75A0");
extern s32 D_801A75A4__a1804 __asm__("D_801A75A4");

void func_801A1804(void) {
    u8 *p = D_801A75A0__a1804;
    s32 pos = D_801A75A4__a1804;

    *(s32 *)(p + 0xBC) = pos + 2;
    D_801A75A4__a1804 = pos + 8;
}

__asm__(".globl func_801A1828\nfunc_801A1828:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801A\n\t.word 0xAFB40020\n\t.word 0x3C14801A\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0x8E647584\n\t.word 0x8E8275A0\n\t.word 0x8E4375A4\n\t.word 0xAFBF0024\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC820060\n\t.word 0x84640002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C637588\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x30638000\n\t.word 0x1460006F\n\t.word 0xAE8275A0\n\t.word 0x8C5000BC\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C0645BF\n\t.word 0x00408821\n\t.word 0x86040004\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x8E030014\n\t.word 0x00000000\n\t.word 0x00708021\n\t.word 0x8E4375A4\n\t.word 0x8C440014\n\t.word 0x84630004\n\t.word 0x00822021\n\t.word 0x000338C0\n\t.word 0x02078021\n\t.word 0x00872021\n\t.word 0x84830000\n\t.word 0x86050000\n\t.word 0x86220094\n\t.word 0x00653823\n\t.word 0x00E20018\n\t.word 0x8E667584\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A1908:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xACC200E0\n\t.word 0x84830002\n\t.word 0x86050002\n\t.word 0x86220096\n\t.word 0x00653823\n\t.word 0x00E20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A1938:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xACC200E4\n\t.word 0x84830004\n\t.word 0x86040004\n\t.word 0x86220098\n\t.word 0x00643823\n\t.word 0x00E20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A1968:\n\t.word 0x00021203\n\t.word 0x8E8875A0\n\t.word 0x00441021\n\t.word 0xACC200E8\n\t.word 0x8502008C\n\t.word 0x8CC300E0\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A1998:\n\t.word 0x00021303\n\t.word 0xACC200E0\n\t.word 0x8502008E\n\t.word 0x8CC300E4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A19C0:\n\t.word 0x00021303\n\t.word 0xACC200E4\n\t.word 0x85020090\n\t.word 0x8CC300E8\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A19E8:\n\t.word 0x00021303\n\t.word 0xACC200E8\n\t.word 0x9504009C\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x8E657584\n\t.word 0x86230094\n\t.word 0x8E4275A4\n\t.word 0x8CA400E0\n\t.word 0x24420006\n\t.word 0xAE4275A4\n\t.word 0x86220096\n\t.word 0x00832021\n\t.word 0x00043C00\n\t.word 0x8CA300E4\n\t.word 0x86240098\n\t.word 0x00621821\n\t.word 0x8CA200E8\n\t.word 0x00032C00\n\t.word 0x00441021\n\t.word 0x080686D2\n\t.word 0x00022400\n\t.L801A1A44:\n\t.word 0x9444009C\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E4375A4\n\t.word 0x00408821\n\t.word 0x84650006\n\t.word 0x0C064510\n\t.word 0x2624008C\n\t.word 0x8E8575A0\n\t.word 0x00408021\n\t.word 0x84A2008C\n\t.word 0x8E637584\n\t.word 0x00021100\n\t.word 0xAC620080\n\t.word 0x84A2008E\n\t.word 0x02002021\n\t.word 0x00021100\n\t.word 0xAC620084\n\t.word 0x84A20090\n\t.word 0x24650080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAC620088\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0xAE02001C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26050014\n\t.word 0x8E8475A0\n\t.word 0x8E667584\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C60080\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E667584\n\t.word 0x8E8275A0\n\t.word 0x8E4375A4\n\t.word 0x24C500F0\n\t.word 0x24C600FC\n\t.word 0x8C4400D8\n\t.word 0x84620004\n\t.word 0x8C830014\n\t.word 0x000238C0\n\t.word 0x00648021\n\t.word 0x0C01039D\n\t.word 0x02072021\n\t.word 0x8E637584\n\t.word 0x8E4275A4\n\t.word 0x8C6400F0\n\t.word 0x24420008\n\t.word 0xAE4275A4\n\t.word 0x8C6200F4\n\t.word 0x8C6300F8\n\t.word 0x00043C00\n\t.word 0x00022C00\n\t.word 0x00032400\n\t.L801A1B48:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C420060\n\t.word 0x3C03801A\n\t.word 0xAC6275A0\n\t.word 0x3C03801A\n\t.word 0xAC47005C\n\t.word 0x90470018\n\t.word 0x24633230\n\t.word 0xAC450060\n\t.word 0xAC440064\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

void func_801A1BB4(void) {
}

void func_801A1BBC(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801A75A4");
extern void func_801A1188__td094__t1348(s32) __asm__("func_80191188");
extern u8 *D_801CCF78__td094 __asm__("D_801A75A0");

void func_801A1BC4__impl(void) __asm__("func_801A1BC4");
void func_801A1BC4__impl(void) {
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


extern void func_801A1BC4(void);
void func_801A1C2C(void) {
    func_801A1BC4();
    D_801A75A0[0x1C] = 0x3;
}

void func_801A1C58(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801A75A0)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801A75A4)\n"
                     "\tlui $3,%%hi(D_801A7588)\n"
                     "\tlw $2,%%lo(D_801A75A4)($16)\n"
                     "\tlw $4,%%lo(D_801A75A0)($17)\n"
                     "\tlw $3,%%lo(D_801A7588)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_8019114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801A75A0)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801A75A4)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801A75A4)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

extern u8 *D_801A7588;
extern u8 *D_801A75A0;
extern s32 D_801A75A4;
extern void *func_801911DC__p22b6(s16) __asm__("func_801911DC");
extern void *func_8019114C__p22b6(s32) __asm__("func_8019114C");
extern s32 func_80191674__p22b6(s16) __asm__("func_80191674");

void func_801A1CD0(void) {
    s32 n;
    u8 *p;
    u8 *p2;
    s32 r;
    s32 newc;

    n = *(s16 *)(D_801A75A4 + 2);
    *(s32 *)(D_801A75A0 + 0xB8) = n;
    p = func_801911DC__p22b6(n);
    func_8019114C__p22b6(D_801A7588[0x42]);
    p2 = D_801A75A0;
    p2[0x1C] = 4;
    *(u32 *)(p2 + 0xCC) = (*(u32 *)(p2 + 0xCC) & 0x02000000) | 0x20000000;
    n = *(s16 *)(p + 0x8E);
    *(s32 *)(D_801A75A0 + 0xBC) = func_80191674__p22b6(n);
    *(s32 *)(D_801A75A0 + 0xC0) = func_80191674__p22b6(n);
    r = func_80191674__p22b6(n);
    newc = D_801A75A4 + 4;
    p2 = (u8 *)(D_801A75A0 + 0xC4);
    *(s32 *)p2 = r;
    D_801A75A4 = newc;
}

void func_801A1D98(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801A1D98_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801A75A0;
    u8 *src = (u8 *)D_801A75A4;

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
    ((func_801A1D98_C0 *) dst)->unkC0 = v0 | t1;
    D_801A75A0[0x18] = 0;
    func_8019114C__p22b6(*((u8 *) (D_801A7588 + 0x42)));
    D_801A75A4 = D_801A75A4 + 0x10;
}

__asm__(".globl func_801A1E64\nfunc_801A1E64:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801A\n\t.word 0x8C4375A4\n\t.word 0x3C02801A\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84640002\n\t.word 0x24527FB0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00022100\n\t.word 0x00929021\n\t.word 0x3C02801A\n\t.word 0x8C507584\n\t.word 0x2402FFFF\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x1082001D\n\t.word 0x26110020\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6020020\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220002\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220004\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420020\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420026\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x080687CD\n\t.word 0xA642002C\n\t.L801A1F28:\n\t.word 0xA6200004\n\t.word 0xA6200002\n\t.word 0xA6000020\n\t.L801A1F34:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x2402FFFF\n\t.word 0x1082001D\n\t.word 0x00000000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220006\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220008\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000A\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420022\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420028\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x080687F3\n\t.word 0xA642002E\n\t.L801A1FC0:\n\t.word 0xA620000A\n\t.word 0xA6200008\n\t.word 0xA6200006\n\t.L801A1FCC:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00000000\n\t.word 0x84440008\n\t.word 0x2402FFFF\n\t.word 0x1082001D\n\t.word 0x3C10801A\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000C\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000E\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220010\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420024\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA642002A\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x08068819\n\t.word 0xA6420030\n\t.L801A2058:\n\t.word 0xA6200010\n\t.word 0xA620000E\n\t.word 0xA620000C\n\t.L801A2064:\n\t.word 0x8E0375A0\n\t.word 0x00000000\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220030\n\t.word 0x90620096\n\t.word 0x26240030\n\t.word 0x00021100\n\t.word 0xA6220032\n\t.word 0x90620098\n\t.word 0x02402821\n\t.word 0x00021100\n\t.word 0x0C0103F9\n\t.word 0xA6220034\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x8E0375A0\n\t.word 0x00000000\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE420040\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE420044\n\t.word 0x84620090\n\t.word 0x3C03801A\n\t.word 0x00021100\n\t.word 0xAE420048\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC6275A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2AC */

void func_801A2110(void) {
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    s32 var_v1;

    var_v1 = *(s16 *)(D_801A75A4 + 2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)(D_801A75A0 + 0xE1) = (u8)var_v1;
    D_801A75A4 += 4;
}

void func_801A2150(void) {
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    extern void SetFarColor(s32, s32, s32);
    extern void SetFogNear(s16, s16);
    u8 **pg = &D_801A75A0;
    u8 *e = *pg;

    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801A75A4 += 2;
}

void func_801A21B8(void) {
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    extern void SetFarColor(s32, s32, s32);
    extern void SetFogFar(s16, s16);
    u8 **pg = &D_801A75A0;
    u8 *e = *pg;

    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801A75A4 += 2;
}

void func_801A2220(void) {
    extern s32 D_801A75A4;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801A75A4;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801A75A4 = d;
}

__asm__(".globl func_801A2238\nfunc_801A2238:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801A\n\t.word 0x8C43759C\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801A\n\t.word 0x8C43758C\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801A\n\t.word 0x8C477024\n\t.word 0x3C02801A\n\t.word 0x24467630\n\t.word 0x8CE8001C\n\t.word 0x3C02801A\n\t.word 0x00E82021\n\t.word 0x244775B0\n\t.word 0x2408FFFF\n\t.word 0x3C02801A\n\t.word 0xAC640090\n\t.word 0xAC4475A0\n\t.L801A2298:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801A\n\t.word 0x8CC37594\n\t.word 0x3C02801A\n\t.word 0xA04075B0\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801A\n\t.word 0xAC600040\n\t.word 0x8C44759C\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA040846C\n\t.word 0x3C02801A\n\t.word 0x8C437588\n\t.word 0x240200FF\n\t.word 0xA082846D\n\t.word 0x3C02801A\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C42758C\n\t.word 0x3C03801A\n\t.word 0xA04000A2\n\t.word 0x8CC27594\n\t.word 0x24677F30\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801A234C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801A\n\t.word 0x3C04801A\n\t.word 0x8C837594\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C4775A0\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801A237C:\n\t.word 0xACE00000\n\t.word 0x8C827594\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801A239C:\n\t.word 0x0C0643ED\n\t.word 0x00002021\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x0C0689A6\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801A\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D027594\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801A23D8:\n\t.word 0x8D037594\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x8C6375A0\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801A2238();                                  /* extern */

void func_801A2464(void) {
    *D_801A759C = 1;
    func_801A2238();
}

__asm__(".globl func_801A2490\nfunc_801A2490:\n\t.word 0x3C02801A\n\t.word 0x8C43758C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801A\n\t.word 0x3C11801A\n\t.word 0x8E1375A4\n\t.word 0x8E3275A0\n\t.word 0x24820001\n\t.word 0x0C06888E\n\t.word 0xA06200D0\n\t.word 0x3C04801A\n\t.word 0x02601021\n\t.word 0xAE1375A4\n\t.word 0xAE3275A0\n\t.word 0x86730002\n\t.word 0x8C837588\n\t.word 0x00531021\n\t.word 0xAE0275A4\n\t.word 0xA0600044\n\t.word 0x8C827588\n\t.word 0x08068960\n\t.word 0xA440003E\n\t.L801A2510:\n\t.word 0x3C02801A\n\t.word 0x244275B0\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801A2520:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801A\n\t.word 0x8C42759C\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x3C02801A\n\t.word 0xAC4075A4\n\t.word 0x3C02801A\n\t.word 0x8C447588\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801A\n\t.word 0x8C637594\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801A2580:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

void func_801A25A0(void) {
    extern u8 *D_801A7594__f25A0 __asm__("D_801A7594");
    extern u8 *D_801A758C__f25A0 __asm__("D_801A758C");
    extern void func_801A2678(void);
    s32 timer = *(s16 *)(D_801A7594__f25A0 + 0x1A);

    if (timer > 0) {
        *(s16 *)(D_801A7594__f25A0 + 0x1A) = timer - 1;
        return;
    }
    func_801A2678();
    if (*(u32 *)(D_801A758C__f25A0 + 0x70) != 0) {
        *(u32 *)(D_801A758C__f25A0 + 0x74) = 0;
        *(u32 *)(D_801A758C__f25A0 + 0x70) = 0;
    }
}

void func_801A2604(void) {
    extern u8 *D_801A758C__2604 __asm__("D_801A758C");
    extern void func_801A2698(u8);
    s32 v = *(u8 *)(D_801A758C__2604 + 0xD0);

    if ((u32)v >= (u32)*(u8 *)(D_801A758C__2604 + 0xD1)) {
        D_801A75A4 += *(s16 *)(D_801A75A4 + 2);
        return;
    }
    *(u8 *)(D_801A758C__2604 + 0xD0) = (u8)(v + 1);
    func_801A2698((u8)v);
    D_801A75A4 += 4;
}

void func_801A2678(void) {
    u8 *p74 = D_801A759C__func_801A2678;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801A7594;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

__asm__(".globl func_801A2698\nfunc_801A2698:\n\t.word 0x3C02801A\n\t.word 0x8C43758C\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801A\n\t.word 0x8C647594\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C647594\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C627594\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801A2700:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801A\n\t.L801A2734:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D227594\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D227594\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801A2770:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801A277C:\n\t.word 0x3C03801A\n\t.word 0x3C04801A\n\t.word 0x8C827594\n\t.word 0x8C6375A0\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C827594\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801A27A4\nfunc_801A27A4:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801A27CC:\n\t.word 0x3C06801A\n\t.word 0x8CC57588\n\t.word 0x3C02801A\n\t.word 0x90A30044\n\t.word 0x244275B0\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801A\n\t.L801A280C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801A\n\t.word 0x3C02801A\n\t.word 0x8CC47588\n\t.word 0x8C43758C\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA275A0\n\t.word 0xA0800043\n\t.word 0x3C02801A\n\t.L801A2840:\n\t.word 0x8C447588\n\t.word 0x3C03801A\n\t.word 0x90820043\n\t.word 0x8C6575A0\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801A\n\t.word 0x04600016\n\t.word 0xAC4375A4\n\t.L801A2868:\n\t.word 0x3C04801A\n\t.word 0x8C837588\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827588\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801A\n\t.L801A28A0:\n\t.word 0x8C437588\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080689F3\n\t.word 0xA0620044\n\t.L801A28BC:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801A\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08068A1A\n\t.word 0xA464000C\n\t.L801A28F0:\n\t.word 0x3C11801A\n\t.L801A28F4:\n\t.word 0x3C10801A\n\t.word 0x8E2275A4\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E027588\n\t.word 0x246335C0\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067588\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801A\n\t.word 0x90C30043\n\t.word 0x8C4575A0\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E2375A4\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08068A1A\n\t.word 0xAC430000\n\t.L801A2984:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

void func_801A299C(void) {
    u8 *p = D_801A7588;
    u16 v = *(u16 *)(p + 0x4A);
    D_801A75A4 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801A29C8_pA_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801A29C8_pA_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801A29C8_pA_Q;

extern func_801A29C8_pA_P *D_801A7588_pA __asm__("D_801A7588");
extern func_801A29C8_pA_Z *D_801A75A0_pA __asm__("D_801A75A0");
extern func_801A29C8_pA_Q *D_801A7594_pA __asm__("D_801A7594");
extern s32 D_801A75A4_pA __asm__("D_801A75A4");
extern u16 D_801A7F30_pA[] __asm__("D_801A7F30");
extern void func_80191030(s32);
extern void func_801910EC(s32);

void func_801A29C8(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801A7588_pA->f43 == 0) {
        D_801A75A0_pA->f0 = 0;
        D_801A75A0_pA->f4 = 0;
        D_801A75A0_pA->f8 = 0;
        D_801A75A0_pA->fC = 0;
        val = D_801A7588_pA->f42;
        func_80191030(val);
        func_801910EC(val);
        D_801A7594_pA->f18 = D_801A7594_pA->f18 - 1;
        table = D_801A7F30_pA;
        D_801A7588_pA->f3E = D_801A75A0_pA->fC8;
        D_801A75A4_pA = 0;
        D_801A7588_pA->f44 = D_801A7588_pA->f44 - 1;
        val = D_801A75A0_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801A75A4_pA = 0;
        *(s16 *)&D_801A7588_pA->f3E = -0x8000;
    }
}

extern u8 *func_801A2AC4_arg0 __asm__("D_801A75A4");
extern s32 func_801A2AC4_check(s16) __asm__("func_801911DC");
extern s16 *func_801A2AC4_flags __asm__("D_801A758C");

void func_801A2AC4(void) {
    s32 v = func_801A2AC4_check(*(s16 *)(func_801A2AC4_arg0 + 2));

    if (v == *(s32 *)((u8 *)func_801A2AC4_flags + 0x90)) {
        func_801A29C8();
    } else {
        D_801A7588_pA->f3E = 0x80;
    }
}

void func_801A2B28(void) {
}

void func_801A2B30(void) {
    extern s32 D_801A75A4;
    if (*(s16 *)D_801A758C & 0x8000) { D_801A75A4 += 4; } else { D_801A75A4 += *(s16 *)(D_801A75A4 + 2); }
}

void func_801A2B88(void) {
    extern s32 D_801A75A4;
    if (*(s16 *)D_801A758C & 0x8000) { D_801A75A4 += *(s16 *)(D_801A75A4 + 2); } else { D_801A75A4 += 4; }
}


void func_801A2BE0(void) {
    D_801A75A4 += 4;
}

void func_801A2BF8(void) {
    extern s32 D_801A75A4;
    if (*(u16 *)D_801A758C & 0x2000) { D_801A75A4 += 4; } else { D_801A75A4 += *(s16 *)(D_801A75A4 + 2); }
}

extern s32 D_801A75A4__801A2C50 __asm__("D_801A75A4");
extern u8 *D_801A75A0__801A2C50 __asm__("D_801A75A0");
extern u8 *D_801A7588__801A2C50 __asm__("D_801A7588");
extern s32 func_801916CC__801A2C50(s16) __asm__("func_801916CC");
void func_801A2C50(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801A75A4__801A2C50;
    v = func_801916CC__801A2C50(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801A75A0__801A2C50 + 0xC8);
    D_801A75A4__801A2C50 = D_801A75A4__801A2C50 + 4;
    if (r != 0) {
        *(s16 *)(D_801A7588__801A2C50 + 0x3E) = r;
    }
}

void func_801A2CC4(void) {
    extern u8 *D_801A7594;
    s32 v = *(s16 *)(D_801A75A4 + 2);
    u8 *t = D_801A7594;
    u8 i = *(u8 *)(D_801A75A0 + 0x1B);

    v *= *(u8 *)(t + i + 0xCC);
    D_801A75A4 += 4;
    *(u16 *)(D_801A7588 + 0x3E) = v << 7;
}

void func_801A2D14(void) {
    extern u8 *D_801A7584, *D_801A75A0;
    extern s32 D_801A75A4;
    extern void func_80191638(void);
    *(u32 *)(D_801A7584 + 0xF0) = *(u32 *)(D_801A75A0 + 0xC4);
    func_80191638();
    D_801A75A4 += 2;
}

__asm__(".globl func_801A2D58\nfunc_801A2D58:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801A2D78:\n\t.word 0x3C06801A\n\t.word 0x8CC57588\n\t.word 0x3C02801A\n\t.word 0x90A30044\n\t.word 0x244275B0\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801A\n\t.L801A2DB8:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801A\n\t.word 0x3C02801A\n\t.word 0x8CC47588\n\t.word 0x8C43758C\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA275A0\n\t.word 0xA0800043\n\t.word 0x3C02801A\n\t.L801A2DEC:\n\t.word 0x8C447588\n\t.word 0x3C03801A\n\t.word 0x90820043\n\t.word 0x8C6575A0\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801A\n\t.word 0x1C600016\n\t.word 0xAC4375A4\n\t.L801A2E14:\n\t.word 0x3C04801A\n\t.word 0x8C837588\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827588\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801A\n\t.L801A2E4C:\n\t.word 0x8C437588\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068B5E\n\t.word 0xA0620044\n\t.L801A2E68:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801A\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08068B85\n\t.word 0xA464000C\n\t.L801A2E9C:\n\t.word 0x3C11801A\n\t.L801A2EA0:\n\t.word 0x3C10801A\n\t.word 0x8E2275A4\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E027588\n\t.word 0x246335C0\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067588\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801A\n\t.word 0x90C30043\n\t.word 0x8C4575A0\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E2375A4\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08068B85\n\t.word 0xAC430000\n\t.L801A2F30:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801A2F48(void) {
    extern s16 * D_801A758C;
    (*(u16 *)((u8 *)((u8 *)D_801A758C) + 0xA0)) = 0x16D;
}
