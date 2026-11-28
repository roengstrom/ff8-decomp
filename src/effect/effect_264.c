#include "common.h"
#include "psxsdk/inline_c.h"
extern void *func_800B3698(s32);

extern u8 *D_801DBD20__slot __asm__("D_801DBD20");
extern u8 *D_801DBD1C__slot __asm__("D_801DBD1C");
extern void func_800BC420(u8 *anim);
extern s32 func_800BCA3C(u8 *anim, u8 *state);
extern void func_800BCF6C(u8 *anim, u8 *state, s16 frame);
extern void func_800BD1B4(u8 *, u8 *);

extern void *func_801A13B4(s32);

extern s32 D_801DA3B8__b4 __asm__("D_801DBD3C");
extern void (*D_801B37E4[])(void);
extern void func_801A20C4(void);

extern u8 D_800EF738[];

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
        "	addiu	$v0,$v0,16532\n"
        "	lui	$v1,0x801e\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,-18504($v1)\n"
        "	lui	$v0,0x801c\n"
        "	addiu	$v0,$v0,-6880\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,-18504\n"
        "	jal 0x001A008C\n"
        "	sw	$v0,4($v1)\n"
        "	jal 0x001B3598\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$s0,0x801e\n"
        "	jal 0x001B2AB4\n"
        "	addiu	$s0,$s0,-18520\n"
        "	move	$a0,$s0\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$a1,0x801e\n"
        "	addiu	$a1,$a1,-18536\n"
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
    extern u8 *D_801DBD24;
    func_801A0184();
    *(u8 **)((u8 *)D_801DBD24 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801DBD24 + 0xBC) = 0;
    func_801A00DC();
    func_801A0234();
    func_801A0214();
}


extern s16 *D_801DBD24;

void func_801A00DC(void) {
    *D_801DBD24 = 0x5C00;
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
extern s16 *D_801DBD24;

void func_801A0120(void) {
    if (*D_801DBD24 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_801A0234();
}

void func_801A0184(void) {
    extern s32 D_801B37B4[];
    extern u8 *D_801DBD1C;
    extern u8 *D_801DBD20;
    extern s16 *D_801DBD24;
    extern s32 D_801DBD28;
    extern u8 *D_801DBD2C;
    extern s32 D_801DBD30;
    extern s16 *D_801DBD34;
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801DBD1C = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_801B37B4[2];
    D_801DBD20 = p;
    *(s32 *)(p + 8) = t1;
    *(s32 *)&D_801DBD24 = t1;
    t2 = D_801B37B4[3];
    *(s32 *)(p + 0xC) = t2;
    D_801DBD28 = t2;
    t3 = D_801B37B4[4];
    *(s32 *)(p + 0x10) = t3;
    *(s32 *)&D_801DBD2C = t3;
    t4 = D_801B37B4[5];
    *(s32 *)(p + 0x14) = t4;
    D_801DBD30 = t4;
    t5 = D_801B37B4[6];
    *(s32 *)(p + 0x18) = t5;
    *(s32 *)&D_801DBD34 = t5;
}



void func_801A0214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_801A0234\nfunc_801A0234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0683CF\n\t.word 0xAFB00010\n\t.word 0x3C02801E\n\t.word 0x2446BE48\n\t.word 0x24040007\n\t.L801A0250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801E\n\t.word 0x34634000\n\t.word 0x8C44BD24\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801E\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C42BD20\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801E\n\t.word 0x8C43BD2C\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801E\n\t.word 0x8C47B7B8\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801B\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24663658\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C623658\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801E\n\t.word 0xA443BE78\n\t.word 0x2442BE78\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801E\n\t.word 0x2442BE68\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801E\n\t.word 0xAC450008\n\t.word 0x3C02801E\n\t.word 0x2470C888\n\t.word 0x8C44BD1C\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801A03A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801E\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC5BD24\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801E\n\t.word 0x8C43BD30\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L801A0488:\n\t.word 0x3C02801E\n\t.word 0x8C43BD34\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C42BD34\n\t.word 0x8CC5BD24\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801E\n\t.word 0xAC43BDC8\n\t.word 0x8C840004\n\t.word 0x3C02801E\n\t.word 0xAC43BD48\n\t.word 0xA0A000D0\n\t.word 0x8CC3BD24\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0xA040CC04\n\t.word 0x240200FF\n\t.word 0xA062CC05\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

extern u8 D_801DCA08[];
extern u8 D_801DCAC8[];
extern void SetGeomOffset(s32, s32);
extern void SetGeomScreen(s32);
extern void SetGraphDebug(s32 level);
extern void *SetDefDrawEnv(void *env, s32 x, s32 y, s32 w, s32 h);
extern void *SetDefDispEnv(void *env, s32 x, s32 y, s32 w, s32 h);

typedef struct { s16 unk0; s16 unk2; } FileStruct;

void func_801A0500(void) {
    if (((FileStruct *)D_801DBD24)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((FileStruct *)D_801DBD24)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801DCA08, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801DCA08 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801DCAC8, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801DCAC8 + 0x14, 0, 0, 0x140, 0xE0);
        *(u8 *)(D_801DCA08 + 0x74) = 1;
        *(u8 *)(D_801DCA08 + 0x18) = 1;
        *(u16 *)(D_801DCAC8 + 0x1E) = 8;
        *(u16 *)(D_801DCAC8 + 0xA) = 8;
        *(u16 *)(D_801DCAC8 + 0x22) = 0xE0;
        *(u16 *)(D_801DCAC8 + 0xE) = 0xE0;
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
    extern func_801A0608_State *D_801DBD24__st __asm__("D_801DBD24");
    extern func_801A0608_Shorts D_801DBE78;
    extern func_801A0608_Longs D_801DBE68;
    s32 control;
    s32 flags;

    flags = D_801DBD24__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801DBD24__st->unk40;
        if (control & 0x8000) {
            D_801DBE78.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801DBE78.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801DBE78.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801DBE78.unk0 += 0x20;
        }
        if (control & 4) {
            D_801DBE78.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801DBE78.unk4 += 0x20;
        }
        if (control & 1) {
            D_801DBE68.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801DBE68.unk8 += 0x20;
        }
    }
    flags = D_801DBD24__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801DBD24__st->unk40;
        if (control & 0x8000) {
            D_801DBE68.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801DBE68.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801DBE68.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801DBE68.unk4 += 0x100;
        }
        if (control & 1) {
            D_801DBE68.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801DBE68.unk8 += 0x100;
        }
        if (control & 4) {
            D_801DBE68.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801DBE68.unk8 += 0x10;
        }
    }
}

s32 func_801A0850(void) {
    extern s16 * D_801DBD24;
    return (*(u8 *)((u8 *)((u8 *)D_801DBD24) + 0x61)) & 1;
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
extern func_801A0868_S60 *D_801DBD20__801A0868 __asm__("D_801DBD20");
extern func_801A0868_S64 *D_801DBD24__801A0868 __asm__("D_801DBD24");
extern func_801A0868_Slot *volatile D_801DBD3C__801A0868 __asm__("D_801DBD3C");
extern void func_800C4764(u8 *, s32, s32);

void func_801A0868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_801A0868_Slot *cur asm("v1");
    table = D_801DBD24__801A0868->unkC4;
    offset = (D_801DBD20__801A0868->unk4A >> 9) * 4;
    cur = D_801DBD3C__801A0868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801DBD3C__801A0868 = (func_801A0868_Slot *)((u8 *)D_801DBD3C__801A0868 + 4);
}

extern u8 D_801DCC04__w89b4 __asm__("D_801DCC04");
extern u8 *D_801DBD20__w89b4 __asm__("D_801DBD20");
extern u8 *D_801DBD24__w89b4 __asm__("D_801DBD24");
extern u8 D_800F1B7C__w89b4 __asm__("D_800F1B7C");
extern s32 D_801DBD3C__w89b4 __asm__("D_801DBD3C");
extern u8 *D_801DBD38__w89b4 __asm__("D_801DBD38");
extern s32 func_801A0B44__w89b4(s32) __asm__("func_801A0B44");
extern void func_800C49A8__w89b4(s32, s32, s32) __asm__("func_800C49A8");

void func_801A08D8(void) {
    s32 ret;
    u32 p;
    if (D_801DCC04__w89b4 == 0) {
        ret = func_801A0B44((*(u16 *)(D_801DBD20__w89b4 + 0x4A) >> 9) & 0xF);
        p = (u32)D_801DBD24__w89b4 + 0xA3;
        if (*(u16 *)(D_801DBD20__w89b4 + 0x4A) & 0x8000) {
            D_800F1B7C__w89b4 = 0;
        }
        func_800C49A8(ret, p, ret);
        D_801DBD3C__w89b4 += 2;
    } else {
        *(u16 *)(D_801DBD20__w89b4 + 0x3E) = *(u16 *)(D_801DBD38__w89b4 + 0xC8);
    }
}

void func_801A098C(void) {
    extern u8 *D_801DBD20;
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;

    if (*(u8 *)((u8 *)D_801DBD24 + 0xA3) == 0) {
        *(s16 *)((u8 *)D_801DBD20 + 0x3E) = *(u16 *)((u8 *)D_801DBD38 + 0xC8);
        return;
    }
    D_801DBD3C += 2;
}

void func_801A09DC(void) {
    extern u8 *D_801DBD20;
    extern s32 D_801DBD3C;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801DBD20 + 0x4A) >> 9);
    D_801DBD3C += 2;
}

void func_801A0A20(void) {
    extern u8 *D_801DBD20;
    extern s32 D_801DBD3C;
    s32 v = *(u16 *)(D_801DBD20 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801DBD3C += 0x2;
}

void func_801A0A64(void) {
}

void func_801A0A6C(void) {
}

void func_801A0A74(void) {
    extern u8 *D_801DBD20__a0a74 __asm__("D_801DBD20");
    extern s32 D_801DBD3C__a0a74 __asm__("D_801DBD3C");
    extern void sndCmdC1(s32, s32, s32);
    extern s32 func_8009B0F8(s32);
    s32 v = *(s16 *)(D_801DBD3C__a0a74 + 2);
    if (*(u16 *)(D_801DBD20__a0a74 + 0x4A) & 0x8000) {
        sndCmdC1(0, v, 0);
    } else {
        func_8009B0F8(v);
    }
    D_801DBD3C__a0a74 += 4;
}

void func_801A0AD8(void) {
    extern u8 *D_801DBD20;
    extern s32 D_801DBD3C;
    extern void sndDisableReverb(s32);
    extern void sndEnableReverb(s32);

    if (*(u16 *)(D_801DBD20 + 0x4A) & 0x8000) {
        sndDisableReverb(2);
        sndDisableReverb(3);
    } else {
        sndEnableReverb(2);
        sndEnableReverb(3);
    }
    D_801DBD3C += 2;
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

extern func_801A0B44_State *D_801DBD24__b44 __asm__("D_801DBD24");
extern u32 D_801DB7B8__b44[] __asm__("D_801DB7B8");

s32 func_801A0B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801DBD24__b44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801DB7B8__b44[value];
    base = p + ((func_801A0B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_801A0B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801DBD24__b44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_801A0BAC\nfunc_801A0BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C068061\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E03BD24\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801E\n\t.word 0x8C63BD20\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E02BD24\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801E\n\t.word 0x8C43BD30\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L801A0C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E03BD24\n\t.word 0x08068314\n\t.word 0xA0620035\n\t.L801A0C44:\n\t.word 0x8E02BD24\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L801A0C50:\n\t.word 0x3C04801E\n\t.word 0x8C83BD20\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8DBD20\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801E\n\t.word 0xADA30038\n\t.word 0xAC4ABEC8\n\t.word 0x8D890004\n\t.word 0x244BBEC8\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801E\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801E\n\t.word 0xAD63001C\n\t.word 0x244BBE88\n\t.word 0xAC4ABE88\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E04BD24\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E02BD24\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801E\n\t.word 0x0C068182\n\t.word 0x00000000\n\t.L801A0D98:\n\t.word 0x8E02BD24\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E02BD24\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801E\n\t.word 0x0C06CB7D\n\t.word 0x00000000\n\t.word 0x0C068C87\n\t.word 0x00000000\n\t.word 0x0C06CCEA\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.L801A0DD8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD30\n\t.word 0x8C63BD20\n\t.word 0xA4400004\n\t.word 0x0C06AF9E\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E02BD24\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C068085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801E\n\t.word 0x8C42BD34\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_801A0E50(void) {
    func_801A0214();
}

void func_801A0E70(void) {
    extern s32 D_801B3788;
    extern void *D_801DBD1C;
    s32 *var_v1 = &D_801B3788;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_801DBD1C + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = &D_801B3788;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_801DBD1C + 0xF0);
            return;
        }
    }
}

void func_801A0EF4(void) {
    extern u8 D_801B3788[];
    extern u8 *D_801DBD1C;
    u32 *p = (u32 *)D_801B3788;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801DBD1C + 0xF0)) { *p = 0; return; } }
}

extern s32 D_801B3788;

void func_801A0F3C(void) {
    s32 *p = &D_801B3788;
    s32 i;
    for (i = 7; i >= 0; i--) { *p++ = 0; }
}

void func_801A0F60(void) {
}

void func_801A0F68(void) {
}

extern u8 *D_801DBD1C;
extern void SystemError(s32, s32);

void func_801A0F70(s32 arg0) {
    register u8 *p asm("v1");

    SystemError(0x6F, arg0);
    p = D_801DBD1C;
    while (1) {
        (*(s32 *)((u8 *)p + 0x10))++;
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
    extern func_801A0FB4_Base *D_801DBD24__90fb4 __asm__("D_801DBD24");
    extern func_801A0FB4_SourceC *D_801DBD34__90fb4 __asm__("D_801DBD34");
    extern func_801A0FB4_Source94 *D_801DBD2C__90fb4 __asm__("D_801DBD2C");
    func_801A0FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_801A0FB4_Entry *)((arg0 << 8) + D_801DBD24__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801DBD34__90fb4->unkC;
    entry->fields.unkCA = D_801DBD34__90fb4->unkE;
    entry->fields.unk9A = D_801DBD2C__90fb4->unk1C;
}

extern u8 D_801DBD48[];
extern s16 D_801DC6C8[];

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
    v0 = (s32)D_801DBD48;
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
    v0 = (s32)D_801DC6C8;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801DBD24;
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

extern u8 D_801DBDC8[];
extern u8 D_801DBDC8[];
extern void func_801A10EC(s32 arg0);

void func_801A10EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801DBDC8);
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


extern u8 D_801DBDC8[];
void func_801A114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801DBDC8;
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

extern u8 *D_801DBD38;
extern u8 *D_801DBD20;
extern u8 D_801DBDC8[];
void func_801A1188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c, c2;

    *(u8 *)(D_801DBD38 + 0x1C) = arg0;
    c = *(u8 *)(D_801DBD20 + 0x42);
    i = 0;
    base = D_801DBDC8;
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

extern func_801A11DC_State *D_801DBD38__11dc __asm__("D_801DBD38");
extern func_801A11DC_Base *D_801DBD24__11dc __asm__("D_801DBD24");
extern s8 D_801DBD48__11dc[] __asm__("D_801DBD48");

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
            var_a2 = D_801DBD38__11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801DBD38__11dc->unk16;
            goto block_14;
        }
        var_a3 = D_801DBD48__11dc;
        target = D_801DBD38__11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801DBD24__11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801DBD48__11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801DBD38__11dc->unk1B;
    }
block_14:
    var_a3 = D_801DBD48__11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801A11DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801DBD24__11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801A11DC_Entry *)D_801DBD24__11dc->unk90;
block_return:
    return (s32)var_v1;
}

s32 func_801A1324__impl(void) __asm__("func_801A1324");
s32 func_801A1324__impl(void) {
    register s32 a0r __asm__("a0");
    register s32 v1r __asm__("v1");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$a0,2\n"
        "	lui	$v0,0x801e\n"
        "	lui	$v1,0x801e\n"
        "	lw	$v0,-17096($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a1,$v1,-14648\n"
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
        "	lui	$v0,0x801e\n"
        "	addiu	$a0,$a0,2\n"
        "	slti	$v0,$a0,128\n"
        "	bne $2,$0,.Lfunc_801A1324_16\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801e\n"
        "	li	$a0,126\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801A1324_26:\n"
        "	lw	$v0,-17096($v0)\n"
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
        "	lui	$v0,0x801e\n"
        "	addiu	%1,$v0,-16696\n"
        : "+r"(a0r), "+r"(v1r) : : "memory");
    return a0r + v1r;
}
__asm__(".set\treorder");

extern u8 *func_801A11DC__a13b4(s32) __asm__("func_801A11DC");
extern u16 D_801DC6C8__a13b4[] __asm__("D_801DC6C8");
extern u8 D_801DBEC8__a13b4[] __asm__("D_801DBEC8");
extern s16 D_800FA500__a13b4 __asm__("D_800FA500");
void *func_801A13B4(s32 arg0) {
    u8 *head = func_801A11DC__a13b4(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801DC6C8__a13b4;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801DBEC8__a13b4;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_800FA500__a13b4;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_801A1440\nfunc_801A1440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801E\n\t.word 0x2445C888\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L801A1488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801E\n\t.word 0x8EB0BD1C\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08068566\n\t.word 0x00000000\n\t.L801A1520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08068566\n\t.word 0x02001021\n\t.L801A1560:\n\t.word 0x8EA5BD1C\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08068563\n\t.word 0x3C02801E\n\t.L801A1574:\n\t.word 0x3C02801E\n\t.word 0x8C45BD1C\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801E\n\t.L801A158C:\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L801A1598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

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

extern s16 * D_801DBD24;
s32 func_801A1604(s32 arg0) {
    s32 v = *(s32 *)(((u8 *)D_801DBD24) + 0x74);
    if (arg0 & 3) {
        arg0 += 4;
        arg0 &= -4;
    }
    *(s32 *)(((u8 *)D_801DBD24) + 0x74) = v + arg0;
    return v;
}

void func_801A1638(void) {
    extern u8 *D_801DBD1C;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)D_801DBD24 + 0x74)) - (*(u32 *)((u8 *)D_801DBD1C + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)D_801DBD24 + 0x74)) = var_v1;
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

extern func_801A16FC_State *D_801DBD24__16fc __asm__("D_801DBD24");

u8 *func_801A16FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = D_801DBD24__16fc->unkAC + arg0;
    p = (u8 *)D_801DB7B8__b44[*p];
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

extern u8 *D_801DBD1C__1768 __asm__("D_801DBD1C");
extern u8 *D_801DBD24__1768 __asm__("D_801DBD24");

s32 *func_801A1768(u32 arg0) {
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801DBD24__1768 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801DB7B8__b44);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801DBD1C__1768 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}

void func_801A17B8(s32 arg0) {
    extern u8 *p17b8_264 __asm__("D_801DBD38");
    extern u8 *q17b8_264 __asm__("D_801DBD1C");
    extern void tail17b8_264(s32) __asm__("func_801A1188");
    register u8 *var_a1 asm("$5") = (u8 *)arg0;
    register u32 a3arg asm("$7");
    s32 *ret;
    register u32 idx asm("$16");
    register u32 off asm("$16");
    register u8 *p asm("$4");
    register u32 high asm("$4");
    register u16 v asm("$2");
    u32 fc;

    p = p17b8_264;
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
        ret = func_801A1768(callarg);
        var_a1 = q17b8_264;
        p50 = p17b8_264;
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
        hip60 = (u32)q17b8_264;
        do { tmpRet = (s32)ret; off = idx * 8; off += (u32)tmpRet; } while (0);
        p60 = (u8 *)hip60;
        p50 = p17b8_264;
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
    tail17b8_264(5);
}

extern u8 *D_801DBD2C;
extern u8 D_801DC988[];
u8 *func_801A18C4(void) {
    u8 *p = D_801DBD2C;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801DC988;
    t = t + (v & 0xF) * 8;
    return t;
}

s32 func_801A18F0(s32 x, s32 y) {
    extern void func_800BB024(s32, s32);
    u8 *p = (u8 *)D_801DBD24;
    u8 v = p[0xD2];
    if (v < 0xC) { p[0xD2] = v + 1; func_800BB024(x, y); return 0; }
    return 1;
}

s32 func_801A1938__impl(void) __asm__("func_801A1938");
s32 func_801A1938__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$t1,$a0\n"
        "	lui	$t0,0x801e\n"
        "	lui	$a0,0x801e\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a0,$a0,-13944\n"
        "	lw	$v1,-17108($t0)\n"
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
        "	lw	$v0,-17108($t0)\n"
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

extern u32 D_801DB7B8[];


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

    // Keep the two global loads in their original registers and order.
    __asm__("lui $2, %%hi(D_801DBD24)\n\t"
            "lui $3, %%hi(D_801DBD1C)\n\t"
            "lw $7, %%lo(D_801DBD24)($2)\n\t"
            "lw $6, %%lo(D_801DBD1C)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801DB7B8;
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
                "lui $2,%%hi(D_801DBD38)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2,%%lo(D_801DBD38)($2)\n\t"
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
    extern u32 D_801DB7B8__1aa8[] __asm__("D_801DB7B8");
    extern func_801A1AA8_Dest *D_801DBD1C__1aa8 __asm__("D_801DBD1C");
    extern func_801A1AA8_State *D_801DBD24__1aa8 __asm__("D_801DBD24");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801DBD24__1aa8->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801DB7B8__1aa8[temp_a3];
    temp_v1 = temp_v0 + ((func_801A1AA8_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_801A1AA8_Data *)temp_v0)->unk0;
    D_801DBD1C__1aa8->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801DBD1C__1aa8->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801DBD24__1aa8->unk9C);
}

extern u8 *D_801DBD24__801A1B14 __asm__("D_801DBD24");
extern u8 *D_801DBD1C__801A1B14 __asm__("D_801DBD1C");
extern u8 *D_801DBD38__801A1B14 __asm__("D_801DBD38");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
void func_801A1B14(s32 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801DBD24)\n"
                     "\tlw $2,%%lo(D_801DBD24)($2)\n"
                     "\tlui $7,%%hi(D_801DBD24)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801DBD1C)\n"
                     "\tlw $8,%%lo(D_801DBD1C)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801DBD38)($7)\n"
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

extern s16 * D_801DBD24;
s32 func_801A1B8C(s32 arg0) {
    u8 *base = *(u8 **)(((u8 *)D_801DBD24) + 0x9C);
    u16 a = *(u16 *)(base + arg0 * 8);
    u16 b = *(u16 *)(base + arg0 * 8 + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

extern u8 *D_801DBD1C__c1f0c __asm__("D_801DBD1C");
extern void func_801A19E4__c1f0c(void) __asm__("func_801A19E4");
void func_801A1BC4(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_801A19E4__c1f0c();
    state = D_801DBD1C__c1f0c;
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

__asm__(".globl func_801A1C64\nfunc_801A1C64:\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L801A1C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L801A1CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L801A1CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L801A1CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L801A1CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806873F\n\t.word 0x2404001F\n\t.L801A1CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L801A1CFC:\n\t.word 0x306203E0\n\t.L801A1D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08068749\n\t.word 0x240503E0\n\t.L801A1D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801A1D24:\n\t.word 0x30627C00\n\t.L801A1D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08068753\n\t.word 0x24067C00\n\t.L801A1D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801A1D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801A1D70:\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C068671\n\t.word 0x00000000\n\t.word 0x0806876D\n\t.word 0x00000000\n\t.L801A1DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06864E\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */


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
    extern func_801A1DC4_State *D_801DE418__1dc4__t1dc4 __asm__("D_801DBD1C");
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


__asm__(".globl func_801A1EE4\nfunc_801A1EE4:\n\t.word 0x3C04801E\n\t.word 0x8C83BD1C\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C83BD1C\n\t.L801A1F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801A1F24:\n\t.word 0x8C82BD1C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801A1F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687E1\n\t.word 0x240300FF\n\t.L801A1F78:\n\t.word 0x1C600003\n\t.word 0x3C02801E\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x3C02801E\n\t.L801A1F88:\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A1FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080687F4\n\t.word 0x240500FF\n\t.L801A1FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.L801A1FD0:\n\t.word 0x3C02801E\n\t.L801A1FD4:\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801A1FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068807\n\t.word 0x240400FF\n\t.L801A2010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801A201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801E\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C42BD1C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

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
    extern func_801A20C4_State *D_801DBD1C__20c4 __asm__("D_801DBD1C");
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = D_801DBD1C__20c4->unkF0;
    if (var_a2 >= 0x100) {
        var_a2 = 0xFF;
    } else if (var_a2 < 0) {
        var_a2 = 0;
    }
    var_a1 = D_801DBD1C__20c4->unkF4;
    if (var_a1 >= 0x100) {
        var_a1 = 0xFF;
    } else if (var_a1 < 0) {
        var_a1 = 0;
    }
    var_v1 = D_801DBD1C__20c4->unkF8;
    if (var_v1 >= 0x100) {
        var_v1 = 0xFF;
    } else if (var_v1 < 0) {
        var_v1 = 0;
    }
    D_801DBD1C__20c4->unkF8 = var_v1;
    D_801DBD1C__20c4->unkF0 = var_a2;
    D_801DBD1C__20c4->unkF4 = var_a1;
    D_801DBD1C__20c4->unkFC = var_a2 | (var_a1 << 8) | (var_v1 << 0x10);
}/* 0xC8 */

void func_801A218C(void) {
}

s32 func_801A2194(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801DBD1C;
    extern s32 SquareRoot0(s32);
    extern s32 ratan2(s32, s32);

    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);
    *(s32 *)(D_801DBD1C + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

void *func_801A21F8(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_G1_21F8 __asm__("D_801DBD1C");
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

    p = D_801DBD1C;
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
extern u8 *D_801E93D8__t247c __asm__("D_801DBD1C");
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
s32 ApplyMatrixLV(s32, s16 *, u8 *);

s32 func_801A2628(s16 *arg0, s16 *arg1, s32 arg2) {
    s16 *a0v = arg1;
    s32 a2v = arg2;
    u8 **pp = &D_801DBD1C;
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
    s32 var_s0;
    s32 temp_v0;
    s32 angle;

    *(s32 *)(D_801DBD1C + 0xF0) = (s32)(arg1[0] - arg0[0]);
    *(s32 *)(D_801DBD1C + 0xF4) = (s32)(arg1[1] - arg0[1]);
    *(s32 *)(D_801DBD1C + 0xF8) = (s32)(arg1[2] - arg0[2]);
    angle = func_801A2194(arg0[0], arg0[2], arg1[0], arg1[2]);
    angle = angle + 0x400;
    temp_v0 = angle & 0xFFF;
    if (temp_v0 < 0x800) {
        *(s32 *)(D_801DBD1C + 0xF4) = ~*(s32 *)(D_801DBD1C + 0xF4) + 1;
    }
    *(s32 *)(D_801DBD1C + 0xF8) = ~*(s32 *)(D_801DBD1C + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_801A2194(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_801A247C(D_801DBD1C + 0xF0, arg2);
    return var_s0;
}

extern u8 D_801DCC06__nw54_264 __asm__("D_801DCC06");
extern u8 D_801DCC08__nw54_264[] __asm__("D_801DCC08");
extern void func_800BB024__nw54_264(u16 *, s32) __asm__("func_800BB024");

void func_801A2818(void *arg0, s32 arg1) {
    u8 *temp = D_801DCC08__nw54_264 + ((D_801DCC06__nw54_264 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB024__nw54_264((u16 *)temp, arg1);
    D_801DCC06__nw54_264++;
}

extern void func_800BB0DC__nw54_264(u16 *, s32) __asm__("func_800BB0DC");

void func_801A2894(void *arg0, s32 arg1) {
    u8 *temp = D_801DCC08__nw54_264 + ((D_801DCC06__nw54_264 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB0DC__nw54_264((u16 *)temp, arg1);
    D_801DCC06__nw54_264++;
}

void func_801A2910(void *arg0, s32 arg1, s32 arg2) {
    extern u8 D_801DCC06;
    extern u8 D_801DCC08[];
    void func_800BB140(u16 *, s32, s32, void *);
    u8 *temp = D_801DCC08 + ((D_801DCC06 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801DCC06++;
}

void func_801A2994(void) {
}


void *func_801A299C(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801DBD38 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801DBD38 + 0x94;
}


extern u8 *D_801DBD38__a2a48 __asm__("D_801DBD38");
extern u8 *D_801DBD1C__a2a48 __asm__("D_801DBD1C");
void func_801A2A48() {
    extern void *func_801A13B4(s32);
    extern void ScaleMatrix__2a48(void *, void *) __asm__("ScaleMatrix");
    u8 *v0 = func_801A13B4(*(u16 *)(D_801DBD38__a2a48 + 0x9C));
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801DBD38__a2a48 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801DBD38__a2a48;
        u8 *p = D_801DBD1C__a2a48;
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
    u8 *v0 = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));
    u8 *temp_a0;

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801DBD38 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");

    *(s32 *)(D_801DBD1C + 0xD4) = *(s32 *)(D_801DBD1C + 0xF0);
    *(s32 *)(D_801DBD1C + 0xD8) = *(s32 *)(D_801DBD1C + 0xF4);
    *(s32 *)(D_801DBD1C + 0xDC) = *(s32 *)(D_801DBD1C + 0xF8);
    *(s32 *)(D_801DBD1C + 0xD0) = *(s32 *)v0;
    temp_a0 = D_801DBD1C + 0xD0;
    *(s32 *)(temp_a0 + 4) = *(s32 *)(v0 + 4);
    *(s32 *)(temp_a0 + 8) = *(s32 *)(v0 + 8);
    *(s32 *)(temp_a0 + 0xC) = *(s32 *)(v0 + 0xC);
    *(s32 *)(temp_a0 + 0x10) = *(s32 *)(v0 + 0x10);
    *(s32 *)(temp_a0 + 0x14) = *(s32 *)(v0 + 0x14);
    *(s32 *)(temp_a0 + 0x18) = *(s32 *)(v0 + 0x18);
    *(s32 *)(temp_a0 + 0x1C) = *(s32 *)(v0 + 0x1C);
    ScaleMatrix(temp_a0, D_801DBD1C + 0xF0);
}

__asm__(".globl func_801A2CE8\nfunc_801A2CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD38\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801E\n\t.word 0x24E7BE48\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E06BD38\n\t.word 0x3C04801E\n\t.word 0x84C3008C\n\t.word 0x8C85BD1C\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

void func_801A2E54(u8 *arg0, s32 arg1) {
    extern u8 *D_801DBD38;
    extern u8 *D_801DBD1C;
    extern void *func_801A13B4(s32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void ScaleMatrix(void *, void *);
    u8 *m = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));
    u8 *dst;

    SetRotMatrix(m);
    SetTransMatrix(m);
    RotTrans(arg0, D_801DBD1C + 0xF4, D_801DBD1C + 0xD4);
    dst = D_801DBD1C + 0xE0;
    *(s32 *)dst = *(s32 *)m;
    *(s32 *)(dst + 4) = *(s32 *)(m + 4);
    *(s32 *)(dst + 8) = *(s32 *)(m + 8);
    *(s32 *)(dst + 12) = *(s32 *)(m + 12);
    *(s32 *)(dst + 16) = *(s32 *)(m + 16);
    *(s32 *)(D_801DBD1C + 0xDC) = arg1;
    *(s32 *)(D_801DBD1C + 0xD8) = arg1;
    *(s32 *)(D_801DBD1C + 0xD4) = arg1;
    ScaleMatrix(dst, D_801DBD1C + 0xD4);
}

void func_801A2F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A1440(s32, s32);
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void *MulMatrix2(void *, void *);
    extern void ScaleMatrix(void *, void *);
    extern u8 *D_801DBD38;
    extern u8 *D_801DBD1C;
    u8 *temp_v0;

    func_801A1440(arg1, arg3);
    temp_v0 = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801DBD1C + 0xF4, D_801DBD1C + 0xC0);
    MulMatrix2(temp_v0, D_801DBD1C + 0xE0);
    *(s32 *)(D_801DBD1C + 0xC8) = arg2;
    *(s32 *)(D_801DBD1C + 0xC4) = arg2;
    *(s32 *)(D_801DBD1C + 0xC0) = arg2;
    ScaleMatrix(D_801DBD1C + 0xE0, D_801DBD1C + 0xC0);
    SetRotMatrix(D_801DBD1C + 0xE0);
    SetTransMatrix(D_801DBD1C + 0xE0);
}

extern u8 *func_801A11DC__b13(void) __asm__("func_801A11DC");


void func_801A2FF4(void) {
    u8 *s = func_801A11DC__b13();
    u8 *v0 = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(s + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


void *func_801A30A0(void) {
    extern s32 *D_801DBD40;
    u8 *d78 = D_801DBD38;
    u8 *d5c = D_801DBD1C;
    u8 *d64 = D_801DBD24;
    s32 *temp_a1;
    s32 arg;
    u8 *v0;

    temp_a1 = *(s32 **)(d78 + 0xD8);
    D_801DBD40 = temp_a1;
    *(s32 *)(d5c + 0x6C) = *temp_a1;
    *(s32 *)(d5c + 0x64) = *(s32 *)(d64 + 0x7C);
    arg = *(u16 *)(d78 + 0x9C);
    D_801DBD40 = temp_a1 + 1;
    v0 = func_801A13B4(arg);
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801DBD38 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801DBD38 + 0x94;
}

void func_801A3184(void) {
    u8 *v0 = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    __asm__ volatile ("mtc2 $zero, $0; mtc2 $zero, $1");
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_801A321C\nfunc_801A321C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L801A3230:\n\t.word 0x3C06801E\n\t.word 0x8CC4BD20\n\t.word 0x3C02801E\n\t.word 0x90830044\n\t.word 0x2442BD48\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801E\n\t.L801A3270:\n\t.word 0x3102007F\n\t.word 0x3C05801E\n\t.word 0xA0820042\n\t.word 0x3C02801E\n\t.word 0x8CC3BD20\n\t.word 0x8C44BD24\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA4BD38\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801A32F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA4BD38\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L801A333C:\n\t.word 0x8CA2BD38\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801B\n\t.word 0x246337E4\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.L801A33E4:\n\t.word 0x8C43BD20\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068C8C\n\t.word 0xA0620044\n\t.L801A3400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A3410(void) {
    s16 *p = *(s16 **)0x801DBD38;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A3438(void) {
    s16 *p = *(s16 **)0x801DBD38;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_801A3460(void) {
    extern s32 func_801A11DC(s16);
    extern u8 *D_801DBD38;
    s32 ret;

    ret = func_801A11DC(*(s16 *)(*(u8 **)(D_801DBD38 + 0xA0)));
    *(u16 *)(D_801DBD38 + 0x94) = *(u16 *)(ret + 0x94);
    *(u16 *)(D_801DBD38 + 0x96) = *(u16 *)(ret + 0x96);
    *(u16 *)(D_801DBD38 + 0x98) = *(u16 *)(ret + 0x98);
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
    extern func_801A34C4_G20_State *D_801CCF78__g20__t34c4 __asm__("D_801DBD38");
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

__asm__(".globl func_801A3540\nfunc_801A3540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E02BD38\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801E\n\t.word 0x8E02BD38\n\t.word 0x8C63BD1C\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801A3598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801E\n\t.word 0x8E04BD38\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x8E03BD38\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801A3658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

extern s32 rsin(s32);
extern s32 rcos(s32);
extern s32 func_801A11DC(s16);

void func_801A3688(void) {
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801A11DC(*(s16 *)(D_801DBD38 + 0xB0));
    angle = *(s16 *)(D_801DBD38 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801DBD38 + 0x5C) >> 8);
    *(u16 *)(D_801DBD38 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801DBD38 + 0x5C) >> 8);
    extra = *(s16 *)(D_801DBD38 + 0x62);
    *(u16 *)(D_801DBD38 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801DBD38 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_801A3758(void) {
}

void func_801A3760(void) {
}

extern s32 func_801A11DC__b9(s16) __asm__("func_801A11DC");

void func_801A3768(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801DBD38 + 0xA0);
    p = func_801A11DC__b9(*(s16 *)(slot + 0));
    q = func_801A11DC__b9(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801DBD38 + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801DBD38 + 0x5e);
    *(u16 *)(D_801DBD38 + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801DBD38 + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801DBD38 + 0x62);
    *(u16 *)(D_801DBD38 + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801DBD38 + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801DBD38 + 0x66);
    *(u16 *)(D_801DBD38 + 0x98) = *(u16 *)(p + 0x98) + a + extra;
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

    d = D_801DBD38;
    temp_a1 = *(s16 *)(d + 0x5E);
    temp_a2 = *(s16 *)(*(u8 **)(d + 0xA0));
    p1 = *(u8 **)(D_801DBD2C + *(u8 *)(d + 0x1B) * 4 + 0x60);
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
    s16 *p = *(s16 **)0x801DBD38;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801A39A0(void) {
}

__asm__(".globl func_801A39A8\nfunc_801A39A8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0x8E42BD38\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C13801E\n\t.word 0x8E62BD1C\n\t.word 0x8E44BD38\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0xAC430064\n\t.word 0x8C8300BC\n\t.word 0x8C5100F0\n\t.word 0x1460000B\n\t.word 0x00000000\n\t.word 0x86260004\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004012\n\t.word 0x0C068581\n\t.word 0x00082040\n\t.word 0x8E43BD38\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L801A3A28:\n\t.word 0x8E42BD38\n\t.word 0x8E63BD1C\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x0C068631\n\t.word 0xAC620080\n\t.word 0x8E63BD1C\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x96030004\n\t.word 0x00000000\n\t.word 0xA4430002\n\t.word 0x96230004\n\t.word 0x8E65BD1C\n\t.word 0xA4430004\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xACA30078\n\t.word 0x96240006\n\t.word 0x00603021\n\t.word 0xA4440006\n\t.word 0x00042400\n\t.word 0x8E42BD38\n\t.word 0x00042403\n\t.word 0xACA4007C\n\t.word 0x24C4FFFF\n\t.word 0xACA4006C\n\t.word 0x84430094\n\t.word 0x00061040\n\t.word 0xACA20084\n\t.word 0x8CA2007C\n\t.word 0x00641824\n\t.word 0x1840002B\n\t.word 0xACA30070\n\t.word 0x02603821\n\t.L801A3AC4:\n\t.word 0x8CE2BD1C\n\t.word 0x00000000\n\t.word 0x8C500060\n\t.word 0x8C430070\n\t.word 0x8C510064\n\t.word 0x8C420078\n\t.word 0x00032840\n\t.word 0x00433023\n\t.word 0x18C00007\n\t.word 0x02058021\n\t.L801A3AEC:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L801A3B04:\n\t.word 0x8CE2BD1C\n\t.word 0x00000000\n\t.word 0x8C460070\n\t.word 0x8C500060\n\t.word 0x18C00007\n\t.word 0x00000000\n\t.L801A3B1C:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L801A3B34:\n\t.word 0x8CE3BD1C\n\t.word 0x00000000\n\t.word 0x8C650084\n\t.word 0x8C620060\n\t.word 0x8C64007C\n\t.word 0x00451021\n\t.word 0xAC620060\n\t.word 0x8C620064\n\t.word 0x2484FFFF\n\t.word 0xAC64007C\n\t.word 0x00451021\n\t.word 0x1C80FFD8\n\t.word 0xAC620064\n\t.L801A3B68:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C440068\n\t.word 0x8C450080\n\t.word 0x0C02EC09\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

void func_801A3BA4(void) {
}

__asm__(".globl func_801A3BAC\nfunc_801A3BAC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8E22BD38\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C068679\n\t.word 0x3C12801E\n\t.word 0x8E44BD1C\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E23BD38\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C068631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E44BD1C\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C068631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E44BD1C\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L801A3CEC:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_801A3D0C(void) {
}

void func_801A3D14(void) {
}

void func_801A3D1C(void) {
}

void func_801A3D24(void) {
}

void func_801A3D2C(void) {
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


extern void CompMatrix(void *m0, void *m1, void *m2);

void func_801A3D34(Count6CArg *arg0) {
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

void DUMMY(s32 *a0, Family1Matrix *a1) {
    u8 *base = *(u8 **)a0[1];
    u8 *p = base + 0x10;
    s32 i;

    for (i = 0; i < *(u8 *)base; i++) {
        CompMatrix(a1, (Family1Matrix *)(p + 0x10), (Family1Matrix *)(p + 0x10));
        p = p + 0x30;
    }
}

__asm__(".globl func_801A409C\nfunc_801A409C:\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xAC6200F0\n\t.word 0xAC6400F4\n\t.word 0xAC6500F8\n\t.word 0x3C07801E\n\t.word 0x8CE7BD1C\n\t.word 0x00000000\n\t.word 0x8CE400F4\n\t.word 0x8CE500F8\n\t.word 0x8CE600F0\n\t.L801A40D0:\n\t.word 0x94810000\n\t.word 0x94820002\n\t.word 0x94830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840006\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0x24A50008\n\t.word 0x1CC0FFF0\n\t.word 0xACA20004\n\t.word 0xACE500FC\n\t.word 0xACE400F8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A4124\nfunc_801A4124:\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C46BD1C\n\t.word 0x8C820000\n\t.word 0x8C68BD38\n\t.word 0xACC200F0\n\t.word 0xACC700F4\n\t.word 0x910200DE\n\t.word 0xACC500E0\n\t.word 0xACC200FC\n\t.word 0x8C820004\n\t.word 0x3C0302FF\n\t.word 0xACC200E4\n\t.word 0x8D0200CC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACC200E8\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA4C200D0\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE500F4\n\t.word 0x8DEE00F0\n\t.word 0x8DEC00E0\n\t.word 0x95ED00D0\n\t.word 0xADF000F0\n\t.word 0x8DF000FC\n\t.L801A41AC:\n\t.word 0x8DE200E4\n\t.word 0x95C90000\n\t.word 0x95CA0002\n\t.word 0x95CB0004\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002B\n\t.L801A4224:\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0x95C60008\n\t.word 0xA4A3000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000C\n\t.word 0x95C80006\n\t.word 0x8DE200E8\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xACA20004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x00021102\n\t.word 0x00021080\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A42D0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB5\n\t.word 0x25CE0010\n\t.word 0x3C0302FF\n\t.word 0x3404FFFF\n\t.word 0x8DE200E8\n\t.word 0x00641825\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xADE200E8\n\t.word 0x95ED00D2\n\t.L801A4300:\n\t.word 0x8DE200E4\n\t.word 0x95C80000\n\t.word 0x95C90002\n\t.word 0x95CA0004\n\t.word 0x95CB0006\n\t.word 0x31080FFF\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400029\n\t.L801A4390:\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031982\n\t.word 0x00031880\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0xA4A3000E\n\t.word 0x95C60008\n\t.word 0x95C7000C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x8DE200E8\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0xACA20004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A4434:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB1\n\t.word 0x25CE0014\n\t.word 0x8DF000F0\n\t.word 0xADE500F4\n\t.word 0xADEE00F0\n\t.word 0x00A01021\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

__asm__(".globl func_801A4458\nfunc_801A4458:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x8FBE0050\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB70034\n\t.word 0x0000B821\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C960004\n\t.word 0x9284001C\n\t.word 0x9285001D\n\t.word 0x8FA80040\n\t.word 0x9286001E\n\t.word 0x8D020000\n\t.word 0x8EC80000\n\t.word 0x24420010\n\t.word 0xAFA80014\n\t.word 0x0C010229\n\t.word 0xAFA20010\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x19000041\n\t.word 0x26D60004\n\t.L801A44D8:\n\t.word 0x8FA80040\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x8E830020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x10600031\n\t.word 0x26D60004\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x8E930004\n\t.word 0x1AA00018\n\t.word 0x00009021\n\t.L801A4518:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA80010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01108021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C069027\n\t.word 0x02602821\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0255102A\n\t.word 0x1440FFEA\n\t.word 0x00000000\n\t.L801A4574:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x02802021\n\t.word 0x8FA50048\n\t.word 0x8FA6004C\n\t.word 0x03C03821\n\t.word 0xA6820008\n\t.word 0x96230000\n\t.word 0x2631000A\n\t.word 0x2402FFFF\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xAE910000\n\t.word 0xAE820010\n\t.word 0x0C069049\n\t.word 0xA683000A\n\t.word 0x0040F021\n\t.L801A45C4:\n\t.word 0x8FA80014\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FFC1\n\t.word 0x00000000\n\t.L801A45D8:\n\t.word 0x03C01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A4610\nfunc_801A4610:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00005821\n\t.word 0xAC4000FC\n\t.word 0xAC4000F8\n\t.word 0x8C890004\n\t.word 0x01605021\n\t.word 0x8D2C0000\n\t.word 0x00000000\n\t.word 0x19800026\n\t.word 0x25290004\n\t.word 0x240DFFFC\n\t.word 0x00404021\n\t.L801A4644:\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0x8C820004\n\t.word 0x00003021\n\t.word 0x00431821\n\t.word 0x84670000\n\t.word 0x00000000\n\t.word 0x18E0000C\n\t.word 0x24630002\n\t.L801A4668:\n\t.word 0x24630002\n\t.word 0x84650000\n\t.word 0x24630002\n\t.word 0x24C60001\n\t.word 0x01455021\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00022840\n\t.word 0x00C7102A\n\t.word 0x1440FFF6\n\t.word 0x00651821\n\t.L801A4694:\n\t.word 0x24620003\n\t.word 0x004D1824\n\t.word 0x84650000\n\t.word 0x8D0200FC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xAD0200FC\n\t.word 0x84630002\n\t.word 0x8D0200F8\n\t.word 0x256B0001\n\t.word 0x00431021\n\t.word 0xAD0200F8\n\t.word 0x016C102A\n\t.word 0x1440FFDE\n\t.word 0x00000000\n\t.L801A46D0:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0xC8 */

__asm__(".globl func_801A46D8\nfunc_801A46D8:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0x0C02F108\n\t.word 0xAFB20028\n\t.word 0x8E100004\n\t.word 0xAFA00014\n\t.word 0x02002021\n\t.word 0x0C069184\n\t.word 0xAFB00018\n\t.word 0x0220B021\n\t.word 0x3C03801E\n\t.word 0x8FA80018\n\t.word 0x000210C0\n\t.word 0x8D1E0004\n\t.word 0x8C63BD24\n\t.word 0x8FC90000\n\t.word 0x27DE0004\n\t.word 0xAFA9001C\n\t.word 0x8C630074\n\t.word 0x8D040000\n\t.word 0x0062A821\n\t.word 0x24840010\n\t.word 0x192000B1\n\t.word 0xAFA40010\n\t.L801A4760:\n\t.word 0x8FC30000\n\t.word 0x27DE0004\n\t.word 0x8FA80018\n\t.word 0x02A09021\n\t.word 0x8D020004\n\t.word 0x00009821\n\t.word 0x00438821\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800029\n\t.word 0x26310002\n\t.L801A478C:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86300000\n\t.word 0x00000000\n\t.word 0x1A000015\n\t.word 0x26250002\n\t.L801A47CC:\n\t.word 0x94A10000\n\t.word 0x94A20002\n\t.word 0x94A30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4801C800\n\t.word 0x4802D000\n\t.word 0xA6410000\n\t.word 0x4801D800\n\t.word 0xA6420002\n\t.word 0xA6410004\n\t.word 0x26520008\n\t.word 0x2610FFFF\n\t.word 0x1E00FFED\n\t.word 0x24A50006\n\t.L801A481C:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD9\n\t.word 0x00A08821\n\t.L801A482C:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x86300000\n\t.word 0x26310002\n\t.word 0x86370000\n\t.word 0x2631000A\n\t.word 0x1A000037\n\t.word 0x0220A021\n\t.word 0x26330004\n\t.L801A4854:\n\t.word 0x9663FFFE\n\t.word 0x96640000\n\t.word 0x26730010\n\t.word 0x96820000\n\t.word 0x26940010\n\t.word 0x3C08801E\n\t.word 0x2610FFFF\n\t.word 0x8D07BD1C\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801E\n\t.word 0x8D24BD1C\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1E00FFCC\n\t.word 0x00000000\n\t.L801A4928:\n\t.word 0x1AE00037\n\t.word 0x02809821\n\t.word 0x26700004\n\t.L801A4934:\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x26100014\n\t.word 0x96620000\n\t.word 0x26730014\n\t.word 0x3C08801E\n\t.word 0x26F7FFFF\n\t.word 0x8D07BD1C\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801E\n\t.word 0x8D24BD1C\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1EE0FFCC\n\t.word 0x00000000\n\t.L801A4A08:\n\t.word 0x8FA80014\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF51\n\t.word 0xAFA80014\n\t.L801A4A20:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */

void *func_801A4A54(s16 arg0) {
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

__asm__(".globl func_801A4B2C\nfunc_801A4B2C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C068581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C06933B\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

void func_801A4BBC(void *arg0) {
    u8 *s0 = arg0;
    u8 *s1 = s0 + 0x10;
    u8 *s2 = s0 + 0x20;
    u16 v1;
    u16 v0;

    if (*(s8 *)(D_801DBD20__slot + 0x45) == 0 && ((v1 = *(u16 *)(s0 + 2)) & 1) == 0) {
        if (*(u16 *)s0 != 0) {
            if (!(v1 & 2)) {
                if (func_800BCA3C(s1, s2) == 1) {
                    func_800BCF6C(s1, s2, *(u8 *)(s0 + 9));
                }
                *(u16 *)s0 = *(u16 *)s0 + 1;
            } else {
                func_800BC420(s1);
            }
        }
    } else {
        func_800BC420(s1);
    }
    func_800BD1B4(s1, D_801DBD1C__slot + 0xE0);
    v0 = *(u16 *)s0;
    if (v0 == 0) {
        REGALLOC_BARRIER(v0); // keep the increment out of the branch delay slot
        *(u16 *)s0 = v0 + 1;
    }
}

typedef struct {
    u8 pad0[2];
    u16 flags;
} Count6AEntity;

void func_801A2A48();
void func_801A4BBC(void *arg0);

void func_801A4CA0(Count6AEntity *arg0) {
    func_801A2A48(arg0);
    arg0->flags &= ~2;
    func_801A4BBC(arg0);
    arg0->flags |= 2;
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

void func_801A4CEC(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

void func_801A4D3C(void) {
    extern s32 D_801DBD3C;
    s32 r = func_801A4A54(*(s16 *)(D_801DBD3C + 0x2));
    *(s32 *)(D_801DBD38 + 0xBC) = r;
    func_801A1188(3);
    D_801DBD3C += 4;
}

void func_801A4D94(void) {
    s32 arg = *(s16 *)(D_801DA3B8__b4 + 2);
    u16 mode = *(u16 *)(D_801DBD20 + 0x4A) >> 12;
    u8 *ent = *(u8 **)(D_801DBD38 + 0xBC);
    u32 val;
    s32 next;

    switch (mode) {
    case 1:
        val = D_801DA3B8__b4 + 2;
        *(u32 *)(ent + 0x7C) = val;
        val = *(u16 *)(ent + 2);
        next = D_801DA3B8__b4 + 6;
        D_801DA3B8__b4 = next;
        *(u16 *)(ent + 2) = val | 4;
        break;
    case 8:
        val = *(u16 *)(ent + 2);
        next = D_801DA3B8__b4 + 4;
        D_801DA3B8__b4 = next;
        *(u16 *)(ent + 2) = val | arg;
        break;
    case 0:
        arg = ~arg;
        val = *(u16 *)(ent + 2);
        next = D_801DA3B8__b4 + 4;
        D_801DA3B8__b4 = next;
        *(u16 *)(ent + 2) = val & arg;
        break;
    }
}

void func_801A4E3C(void) {
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;

    func_801A4CA0((Count6AEntity *)*(u32 *)((u8 *)D_801DBD38 + 0xBC));
    D_801DBD3C += 0x2;
}

void func_801A4E78(void) {
}

__asm__(".globl func_801A4E80\nfunc_801A4E80:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C068A92\n\t.word 0xAFB00018\n\t.word 0x3C10801E\n\t.word 0x8E02BD38\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C0692EF\n\t.word 0x3C11801E\n\t.word 0x3C03801E\n\t.word 0x8E02BD38\n\t.word 0x8E27BD24\n\t.word 0x8C63BD20\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E23BD24\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A4F08(void) {
}

extern s32 D_801DBD3C;

void func_801A4F10(void) {
    D_801DBD3C += 8;
}

void func_801A4F28(void) {
}

void func_801A4F30(void) {
}

void func_801A4F38(void) {
}

void func_801A4F40(void) {
}

void func_801A4F48(void) {
}

__asm__(".globl func_801A4F50\nfunc_801A4F50:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801E\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C42BD24\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801A4FCC:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A5070:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A5084:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801A5098:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5160:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L801A5178:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801A519C:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801A5268:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A527C:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801A5290:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801A52A4:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L801A5348:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801A5388:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801A53AC:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801A53F0(void) {
}

void func_801A53F8(void) {
}

void func_801A5400(void) {
}

void func_801A5408(void) {
}

void func_801A5410(void) {
}

void func_801A5418(void) {
}

typedef struct {
    u8 unk0[0x4C];
    u32 *unk4C;
} func_801A5420_State;

extern func_801A5420_State *D_801DBD20__801A5420 __asm__("D_801DBD20");

void func_801A5420(s32 arg0, u32 *arg1) {
    register u32 *dst asm("t0");
    register u32 *p asm("v0");
    register u32 lowMask asm("a2");
    register u32 highMask asm("a3");
    register u32 dstVal asm("a1");
    register u32 pVal asm("a0");

    if (arg0 < 4095) {
        dst = arg1;
        __asm__ volatile("" : "+r"(dst));
        p = (u32 *)((arg0 << 2) + (u32)D_801DBD20__801A5420->unk4C);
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

__asm__(".globl func_801A5484\nfunc_801A5484:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E05BD38\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x14400086\n\t.word 0x3C03801E\n\t.word 0x90A2001B\n\t.word 0x8C63BD2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x8CB400B8\n\t.word 0x0C0692CB\n\t.word 0x00000000\n\t.word 0x8E03BD38\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.word 0x9692000A\n\t.word 0x00000000\n\t.word 0x00122100\n\t.word 0x00922021\n\t.word 0x00042080\n\t.word 0x0C068581\n\t.word 0x24840020\n\t.word 0x00409821\n\t.word 0x8E03BD38\n\t.word 0x2642FFFF\n\t.word 0xAC7300C0\n\t.word 0xA6600000\n\t.word 0xA6620002\n\t.word 0xA6600006\n\t.word 0x86820000\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAE620008\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAE62000C\n\t.word 0x86820004\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0xAE620010\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0xA660001C\n\t.word 0x9691002E\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x00912023\n\t.word 0x0C068581\n\t.word 0x00042080\n\t.word 0x8E03BD38\n\t.word 0x1A200005\n\t.word 0xAC6200A0\n\t.L801A5588:\n\t.word 0xA0400018\n\t.word 0x2631FFFF\n\t.word 0x1E20FFFD\n\t.word 0x2442001C\n\t.L801A5598:\n\t.word 0x3C10801E\n\t.word 0x8E02BD38\n\t.word 0x00000000\n\t.word 0x8C5500BC\n\t.word 0x0C069184\n\t.word 0x26A40030\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C4300FC\n\t.word 0x8C4200F8\n\t.word 0x00008821\n\t.word 0x00629021\n\t.word 0x26430004\n\t.word 0x2402FFFC\n\t.word 0xA6720004\n\t.word 0x00629024\n\t.word 0x0C068581\n\t.word 0x02402021\n\t.word 0x8E03BD38\n\t.word 0x00402821\n\t.word 0x1A400007\n\t.word 0xAC6500C4\n\t.word 0x00B11021\n\t.L801A55F8:\n\t.word 0xAC400000\n\t.word 0x26310004\n\t.word 0x0232102A\n\t.word 0x1440FFFC\n\t.word 0x00B11021\n\t.L801A560C:\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x24510001\n\t.word 0x1A200005\n\t.word 0x26630020\n\t.L801A5620:\n\t.word 0xAC600000\n\t.word 0x2631FFFF\n\t.word 0x1E20FFFD\n\t.word 0x24630044\n\t.L801A5630:\n\t.word 0x96830008\n\t.word 0x24020005\n\t.word 0x14620009\n\t.word 0x3C02801E\n\t.word 0x96640004\n\t.word 0x0C068581\n\t.word 0x00042080\n\t.word 0x26A40010\n\t.word 0x00402821\n\t.word 0x0C069B7C\n\t.word 0xAE650018\n\t.word 0x3C02801E\n\t.L801A5660:\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x3C02801E\n\t.word 0x96640004\n\t.word 0x0C068581\n\t.word 0x000420C0\n\t.word 0x00402821\n\t.word 0x26A40010\n\t.word 0x0C0691B6\n\t.word 0xAE650014\n\t.word 0x080695A8\n\t.word 0x3C02801E\n\t.L801A569C:\n\t.word 0xAE600014\n\t.L801A56A0:\n\t.word 0x8C42BD38\n\t.word 0x3C03801E\n\t.word 0x9042001B\n\t.word 0x8C63BD2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A56D0:\n\t.word 0x3C10801E\n\t.word 0x3C11801E\n\t.word 0x8E24BD38\n\t.word 0x8E03BD1C\n\t.word 0x8C8200B8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x8C8200BC\n\t.word 0x00000000\n\t.word 0xAC620080\n\t.word 0x8C8500C0\n\t.word 0x00000000\n\t.word 0xAC650084\n\t.word 0x8C8200C4\n\t.word 0x00000000\n\t.word 0xAC620088\n\t.word 0x8C8200A0\n\t.word 0x00A09821\n\t.word 0xAC62008C\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAC620048\n\t.word 0x8E62000C\n\t.word 0x00000000\n\t.word 0xAC62004C\n\t.word 0x8C8400BC\n\t.word 0x0C06933B\n\t.word 0x00000000\n\t.word 0x8E02BD1C\n\t.word 0x00000000\n\t.word 0x8C550080\n\t.word 0x0C02F108\n\t.word 0x26A40010\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1440003A\n\t.word 0x00000000\n\t.word 0x8E05BD1C\n\t.word 0x00000000\n\t.word 0x8CB40090\n\t.word 0x8E23BD38\n\t.word 0x96820008\n\t.word 0x00000000\n\t.word 0xACA20050\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xACA20054\n\t.word 0x84620098\n\t.word 0xACA0005C\n\t.word 0xACA20058\n\t.word 0x84720098\n\t.word 0x8CB30084\n\t.word 0x1240001E\n\t.word 0x3C02801E\n\t.word 0x96710004\n\t.word 0x8CA50088\n\t.word 0x1A200009\n\t.word 0x00001821\n\t.L801A57C4:\n\t.word 0x80A20000\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24630001\n\t.L801A57D8:\n\t.word 0x2631FFFF\n\t.word 0x1E20FFF9\n\t.word 0x24A50001\n\t.L801A57E4:\n\t.word 0x26420001\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A57F8:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5810:\n\t.word 0x00009012\n\t.word 0x00000000\n\t.word 0x16400004\n\t.word 0x3C02801E\n\t.word 0x0806960B\n\t.word 0x24120001\n\t.L801A5828:\n\t.word 0x24127FFF\n\t.L801A582C:\n\t.word 0x3C04801E\n\t.word 0x8C43BD1C\n\t.word 0x8C82BD38\n\t.word 0xAC720044\n\t.word 0xAC720040\n\t.word 0x84420096\n\t.word 0x0C069647\n\t.word 0xAC6200F0\n\t.word 0x0C069C72\n\t.word 0x00000000\n\t.L801A5854:\n\t.word 0x3C10801E\n\t.word 0x8E02BD1C\n\t.word 0x00000000\n\t.word 0x8C550080\n\t.word 0x0C068B3A\n\t.word 0x26B10010\n\t.word 0x8E05BD1C\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x0C069DF8\n\t.word 0xAEA20044\n\t.word 0x0C069D2D\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A20000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x450 */

s32 func_801A58D4(u8 *arg0) {
    extern u8 *D_801DBD38;
    u8 *p = D_801DBD38;
    u8 *q;
    *(u8 **)(p + 0xB8) = arg0;
    q = *(u8 **)(p + 0xC0);
    *(s32 *)(q + 0x8) = *(s16 *)(arg0 + 0x0) + (s32)arg0;
    *(s32 *)(q + 0xC) = *(s16 *)(arg0 + 0x2) + (s32)arg0;
    *(s32 *)(q + 0x10) = *(s16 *)(arg0 + 0x4) + (s32)arg0;
    return 0x4C;
}

__asm__("\t.section .text\n\t.globl func_801A591C\n\tfunc_801A591C:\n\t.word 0x3C04801E\n\t.word 0x8C82BD1C\n\t.word 0x27BDFFA8\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C480084\n\t.word 0x8C560088\n\t.word 0xAFA80024\n\t.word 0x8C4300F0\n\t.word 0xAFA00018\n\t.word 0xAC4300E4\n\t.word 0x8C420080\n\t.word 0x8D090018\n\t.word 0x24480030\n\t.word 0xAFA90028\n\t.word 0xAFA8002C\n\t.word 0x8D090004\n\t.word 0x8C420030\n\t.word 0x8D280000\n\t.word 0x25290004\n\t.word 0x24420010\n\t.word 0xAFA90014\n\t.word 0xAFA20010\n\t.word 0x19000233\n\t.word 0xAFA8001C\n\t.L801A59A0:\n\t.word 0x0000F021\n\t.word 0x8FA90014\n\t.word 0x8FA8002C\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0xAFA90014\n\t.word 0x8D020004\n\t.word 0x3C08801E\n\t.word 0x00438821\n\t.word 0x86290000\n\t.word 0x26310002\n\t.word 0x3C02801E\n\t.word 0x8D03BD1C\n\t.word 0x8C42BD24\n\t.word 0xAFA90020\n\t.word 0x8C570074\n\t.word 0x19200029\n\t.word 0x247400F0\n\t.L801A59E8:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x1AA00014\n\t.word 0x02209021\n\t.word 0x26300004\n\t.word 0x02802021\n\t.L801A5A30:\n\t.word 0x02E02821\n\t.word 0x26F70008\n\t.word 0x86420000\n\t.word 0x26520006\n\t.word 0xA6820000\n\t.word 0x8602FFFE\n\t.word 0x26B5FFFF\n\t.word 0xA6820002\n\t.word 0x86020000\n\t.word 0x3C08801E\n\t.word 0xA6820004\n\t.word 0x8D06BD1C\n\t.word 0x26100006\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x1EA0FFF0\n\t.word 0x02802021\n\t.L801A5A74:\n\t.word 0x8FA90020\n\t.word 0x27DE0001\n\t.word 0x03C9102A\n\t.word 0x1440FFD9\n\t.word 0x02408821\n\t.L801A5A88:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x3C08801E\n\t.word 0x8D03BD1C\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0xAC6200E8\n\t.word 0x86220000\n\t.word 0x8C640050\n\t.word 0xAC6200EC\n\t.word 0x2C820008\n\t.word 0x104001E5\n\t.word 0x2631000A\n\t.word 0x3C02801B\n\t.word 0x244235AC\n\t.word 0x00041880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A5AE0:\n\t.word 0x3C09801E\n\t.word 0x8D24BD1C\n\t.word 0x00000000\n\t.word 0x8C880084\n\t.word 0x00000000\n\t.word 0xAFA80024\n\t.word 0x8C8300E4\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00439021\n\t.word 0x95020002\n\t.word 0x8C9500E8\n\t.word 0x24420001\n\t.word 0xAC8200E0\n\t.word 0x95130006\n\t.word 0x1AA00041\n\t.word 0x25100020\n\t.L801A5B24:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C0698AA\n\t.word 0x02202021\n\t.word 0x0052102A\n\t.word 0x10400018\n\t.word 0x3C09801E\n\t.word 0x8D22BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104001C2\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A5B78:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A5B8C:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0698DA\n\t.word 0x02C03021\n\t.word 0x08069704\n\t.word 0x26100044\n\t.L801A5BA4:\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104001AA\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A5BD8:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A5BF0:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069A89\n\t.word 0x00003821\n\t.word 0x24090001\n\t.word 0x14490003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A5C10:\n\t.word 0x26730001\n\t.L801A5C14:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310010\n\t.L801A5C24:\n\t.word 0x3C08801E\n\t.word 0x8FA90024\n\t.word 0x8D03BD1C\n\t.word 0xA5330006\n\t.word 0x8C6200E4\n\t.word 0x8C7500EC\n\t.word 0x00000000\n\t.word 0x1AA00180\n\t.word 0x00029080\n\t.L801A5C48:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C0698BF\n\t.word 0x02202021\n\t.word 0x0052102A\n\t.word 0x10400018\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400179\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A5C9C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A5CB0:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069987\n\t.word 0x02C03021\n\t.word 0x0806974D\n\t.word 0x26100044\n\t.L801A5CC8:\n\t.word 0x3C09801E\n\t.word 0x8D22BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400161\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A5CFC:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A5D14:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069A89\n\t.word 0x24070001\n\t.word 0x24080001\n\t.word 0x14480003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A5D34:\n\t.word 0x26730001\n\t.L801A5D38:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310014\n\t.word 0x08069891\n\t.word 0x00000000\n\t.L801A5D50:\n\t.word 0x3C02801E\n\t.word 0x3C08801E\n\t.word 0x8D03BD1C\n\t.word 0x8C42BD38\n\t.word 0x8C690084\n\t.word 0x84520096\n\t.word 0xAFA90024\n\t.word 0x95220002\n\t.word 0x8C7500E8\n\t.word 0x24420001\n\t.word 0xAC6200E0\n\t.word 0x95330006\n\t.word 0x1AA00046\n\t.word 0x25300020\n\t.L801A5D88:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x1440003B\n\t.word 0x00000000\n\t.word 0x8FA80028\n\t.word 0x00000000\n\t.word 0x85020002\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C09801E\n\t.word 0x8D22BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400127\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A5DE4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A5DFC:\n\t.word 0x02202821\n\t.word 0x0C0698DA\n\t.word 0x02C03021\n\t.word 0x0806979F\n\t.word 0x26100044\n\t.L801A5E10:\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1040010F\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A5E44:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A5E5C:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069A89\n\t.word 0x00003821\n\t.word 0x24090001\n\t.word 0x14490003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A5E7C:\n\t.word 0x26730001\n\t.L801A5E80:\n\t.word 0x26D60001\n\t.word 0x26310010\n\t.word 0x8FA80028\n\t.word 0x26B5FFFF\n\t.word 0x25080004\n\t.word 0x1EA0FFBC\n\t.word 0xAFA80028\n\t.L801A5E9C:\n\t.word 0x3C09801E\n\t.word 0x8FA80024\n\t.word 0x8D22BD1C\n\t.word 0xA5130006\n\t.word 0x8C5500EC\n\t.word 0x00000000\n\t.word 0x1AA00046\n\t.word 0x00000000\n\t.L801A5EBC:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x1440003B\n\t.word 0x00000000\n\t.word 0x8FA90028\n\t.word 0x00000000\n\t.word 0x85220002\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104000DA\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A5F18:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A5F30:\n\t.word 0x02202821\n\t.word 0x0C069987\n\t.word 0x02C03021\n\t.word 0x080697EC\n\t.word 0x26100044\n\t.L801A5F44:\n\t.word 0x3C09801E\n\t.word 0x8D22BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x104000C2\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A5F78:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A5F90:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069A89\n\t.word 0x24070001\n\t.word 0x24080001\n\t.word 0x14480003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A5FB0:\n\t.word 0x26730001\n\t.L801A5FB4:\n\t.word 0x26D60001\n\t.word 0x26310014\n\t.word 0x8FA90028\n\t.word 0x26B5FFFF\n\t.word 0x25290004\n\t.word 0x1EA0FFBC\n\t.word 0xAFA90028\n\t.L801A5FD0:\n\t.word 0x8FA80024\n\t.word 0x08069894\n\t.word 0xA5130006\n\t.L801A5FDC:\n\t.word 0x3C09801E\n\t.word 0x8D24BD1C\n\t.word 0x00000000\n\t.word 0x8C880084\n\t.word 0x00000000\n\t.word 0xAFA80024\n\t.word 0x8C8300E4\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00439021\n\t.word 0x95020002\n\t.word 0x8C9500E8\n\t.word 0x24420001\n\t.word 0xAC8200E0\n\t.word 0x95130006\n\t.word 0x1AA00041\n\t.word 0x25100020\n\t.L801A6020:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C0698AA\n\t.word 0x02202021\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C09801E\n\t.word 0x8D22BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400083\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6074:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A6088:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0698DA\n\t.word 0x02C03021\n\t.word 0x08069843\n\t.word 0x26100044\n\t.L801A60A0:\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1040006B\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A60D4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A60EC:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069A89\n\t.word 0x00003821\n\t.word 0x24090001\n\t.word 0x14490003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A610C:\n\t.word 0x26730001\n\t.L801A6110:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310010\n\t.L801A6120:\n\t.word 0x3C08801E\n\t.word 0x8FA90024\n\t.word 0x8D03BD1C\n\t.word 0xA5330006\n\t.word 0x8C6200E4\n\t.word 0x8C7500EC\n\t.word 0x00000000\n\t.word 0x1AA00041\n\t.word 0x00029080\n\t.L801A6144:\n\t.word 0x82C20000\n\t.word 0x00000000\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x0C0698BF\n\t.word 0x02202021\n\t.word 0x0242102A\n\t.word 0x10400018\n\t.word 0x3C08801E\n\t.word 0x8D02BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1040003A\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6198:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.L801A61AC:\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C069987\n\t.word 0x02C03021\n\t.word 0x0806988C\n\t.word 0x26100044\n\t.L801A61C4:\n\t.word 0x3C09801E\n\t.word 0x8D22BD1C\n\t.word 0x00000000\n\t.word 0x8C4200E0\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400022\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x26100044\n\t.L801A61F8:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x26100044\n\t.word 0x2610FFBC\n\t.word 0x02002021\n\t.L801A6210:\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x0C069A89\n\t.word 0x24070001\n\t.word 0x24080001\n\t.word 0x14480003\n\t.word 0x00000000\n\t.word 0x26100044\n\t.L801A6230:\n\t.word 0x26730001\n\t.L801A6234:\n\t.word 0x26D60001\n\t.word 0x26B5FFFF\n\t.word 0x1EA0FFC1\n\t.word 0x26310014\n\t.L801A6244:\n\t.word 0x8FA90024\n\t.word 0x00000000\n\t.word 0xA5330006\n\t.L801A6250:\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FDCF\n\t.word 0xAFA80018\n\t.L801A6268:\n\t.word 0x8FA80024\n\t.word 0x00000000\n\t.word 0xA5130006\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA88 + table */

s32 func_801A62A8(u16 *arg0) {
    extern s16 *D_801DBD24;
    u8 *vtx = *(u8 **)((u8 *)D_801DBD24 + 0x74);
    s32 v0;

    v0 = *(s16 *)(vtx + ((arg0[0] & 0xFFF) << 3) + 2);
    v0 += *(s16 *)(vtx + ((arg0[1] & 0xFFF) << 3) + 2);
    v0 += *(s16 *)(vtx + ((arg0[2] & 0xFFF) << 3) + 2);
    return v0;
}

s32 func_801A62FC(u16 *arg0) {
    extern s16 *D_801DBD24;
    u8 *vtx = *(u8 **)((u8 *)D_801DBD24 + 0x74);
    s32 v0;

    v0 = *(s16 *)(vtx + ((arg0[0] & 0xFFF) << 3) + 2);
    v0 += *(s16 *)(vtx + ((arg0[1] & 0xFFF) << 3) + 2);
    v0 += *(s16 *)(vtx + ((arg0[2] & 0xFFF) << 3) + 2);
    v0 += *(s16 *)(vtx + ((arg0[3] & 0xFFF) << 3) + 2);
    return v0;
}

__asm__(".globl func_801A6368\nfunc_801A6368:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0x8E42BD1C\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x8C510090\n\t.word 0x24020001\n\t.word 0xA2600026\n\t.word 0xAE700000\n\t.word 0xA0C20000\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x8C420088\n\t.word 0x02602821\n\t.word 0x00C21823\n\t.word 0xA6630030\n\t.word 0x9222000C\n\t.word 0x02202021\n\t.word 0x0C069A54\n\t.word 0xA262002E\n\t.word 0x3C03801E\n\t.word 0x96020000\n\t.word 0x8C63BD24\n\t.word 0x8E45BD1C\n\t.word 0x30420FFF\n\t.word 0x8C630074\n\t.word 0x000210C0\n\t.word 0x00623821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0xA4A200C0\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0xA4A200C2\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0xA4A200C4\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00623821\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0xA4A200C8\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0xA4A200CA\n\t.word 0x94E20004\n\t.word 0x00000000\n\t.word 0xA4A200CC\n\t.word 0x96020004\n\t.word 0x3C065555\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00623821\n\t.word 0x94E20000\n\t.word 0x84A300C8\n\t.word 0x34C65556\n\t.word 0xA4A200D0\n\t.word 0x84A200C0\n\t.word 0x84A400D0\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00460018\n\t.word 0x94E30002\n\t.word 0x00000000\n\t.word 0xA4A300D2\n\t.word 0x94E30004\n\t.word 0x000217C3\n\t.word 0xA4A300D4\n\t.word 0x00004010\n\t.word 0x01021823\n\t.word 0x00031200\n\t.word 0xAE620004\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620010\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620018\n\t.word 0x84A200D0\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620020\n\t.word 0x84A200C2\n\t.word 0x84A300CA\n\t.word 0x84A400D2\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00460018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021823\n\t.word 0x00031200\n\t.word 0xAE620008\n\t.word 0x84A200C2\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620012\n\t.word 0x84A200CA\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA662001A\n\t.word 0x84A200D2\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620022\n\t.word 0x84A200C4\n\t.word 0x84A300CC\n\t.word 0x84A400D4\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00460018\n\t.word 0x000217C3\n\t.word 0x8E660004\n\t.word 0x00002021\n\t.word 0x00063203\n\t.word 0x00004010\n\t.word 0x01021823\n\t.word 0x00031200\n\t.word 0xAE62000C\n\t.word 0x84A200C4\n\t.word 0x8E67000C\n\t.word 0x00431023\n\t.word 0xA6620014\n\t.word 0x84A200CC\n\t.word 0x00073A03\n\t.word 0x00431023\n\t.word 0xA662001C\n\t.word 0x84A200D4\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C068865\n\t.word 0xA6620024\n\t.word 0x8E43BD1C\n\t.word 0xA6620032\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA6620036\n\t.word 0x8624002C\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x9623002A\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6630034\n\t.word 0x96300030\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.L801A65E0:\n\t.word 0x0C069AB6\n\t.word 0x02602021\n\t.word 0x2610FFFF\n\t.word 0x1E00FFFC\n\t.word 0x00000000\n\t.L801A65F4:\n\t.word 0x0C069B26\n\t.word 0x02602021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2B4 */

__asm__(".globl func_801A661C\nfunc_801A661C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801E\n\t.word 0x8E62BD1C\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0x8C520090\n\t.word 0x24020001\n\t.word 0xA2220026\n\t.word 0xAE300000\n\t.word 0xA0C20000\n\t.word 0x8E62BD1C\n\t.word 0x00000000\n\t.word 0x8C420088\n\t.word 0x02202821\n\t.word 0x00C23023\n\t.word 0xA6260030\n\t.word 0x9242000C\n\t.word 0x02402021\n\t.word 0x0C069A54\n\t.word 0xA222002E\n\t.word 0x3C03801E\n\t.word 0x96020000\n\t.word 0x8C63BD24\n\t.word 0x8E65BD1C\n\t.word 0x30420FFF\n\t.word 0x8C630074\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A200C0\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200C2\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A200C4\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A200C8\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200CA\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A200CC\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A200D0\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200D2\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A200D4\n\t.word 0x96020006\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000230C0\n\t.word 0x00663021\n\t.word 0x94C20000\n\t.word 0x84A300C8\n\t.word 0xA4A200D8\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A200DA\n\t.word 0x84A200C0\n\t.word 0x84A400D0\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x84A300D8\n\t.word 0x94C40004\n\t.word 0x00431021\n\t.word 0x04410002\n\t.word 0xA4A400DC\n\t.word 0x24420003\n\t.L801A6788:\n\t.word 0x00023083\n\t.word 0x00061200\n\t.word 0xAE220004\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220010\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220018\n\t.word 0x84A200D0\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220020\n\t.word 0x84A200D8\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220028\n\t.word 0x84A200C2\n\t.word 0x84A300CA\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x84A300D2\n\t.word 0x84A400DA\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x04410003\n\t.word 0x00023083\n\t.word 0x24420003\n\t.word 0x00023083\n\t.L801A6804:\n\t.word 0x00061200\n\t.word 0xAE220008\n\t.word 0x84A200C2\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220012\n\t.word 0x84A200CA\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA622001A\n\t.word 0x84A200D2\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220022\n\t.word 0x84A200DA\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA622002A\n\t.word 0x84A200C4\n\t.word 0x84A300CC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x84A300D4\n\t.word 0x84A400DC\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A6878:\n\t.word 0x00023083\n\t.word 0x00061200\n\t.word 0xAE22000C\n\t.word 0x84A200C4\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6220014\n\t.word 0x84A200CC\n\t.word 0x00002021\n\t.word 0x00461023\n\t.word 0xA622001C\n\t.word 0x84A200D4\n\t.word 0x8E27000C\n\t.word 0x00461023\n\t.word 0xA6220024\n\t.word 0x84A200DC\n\t.word 0x00073A03\n\t.word 0x00461023\n\t.word 0x8E260004\n\t.word 0x00802821\n\t.word 0xA622002C\n\t.word 0x0C068865\n\t.word 0x00063203\n\t.word 0x8E63BD1C\n\t.word 0xA6220032\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA6220036\n\t.word 0x8644002C\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x9643002A\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230034\n\t.word 0x96500030\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.L801A6914:\n\t.word 0x0C069AB6\n\t.word 0x02202021\n\t.word 0x2610FFFF\n\t.word 0x1E00FFFC\n\t.word 0x00000000\n\t.L801A6928:\n\t.word 0x0C069B26\n\t.word 0x02202021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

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

void func_801A6950(struct_801A6950_0 *arg0, struct_801A6950_1 *arg1) {
    extern s32 func_801A1674(s32);

    arg1->unk3C = arg0->unk12 + func_801A1674(arg0->unk14);
    arg1->unk3E = arg0->unk16 + func_801A1674(arg0->unk18);
    arg1->unk16 = arg0->unk1A + func_801A1674(arg0->unk1C);
    arg1->unk1E = arg0->unk1E + func_801A1674(arg0->unk20);
    arg1->unk40 = arg0->unk22 + func_801A1674(arg0->unk24);
    arg1->unk42 = arg0->unk26 + func_801A1674(arg0->unk28);
}

s32 func_801A6A24(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void func_801A6368(void);
    void func_801A661C(s32);
    void func_801A6AD8(s32);
    u8 *base = D_801DBD1C;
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
                func_801A6368();
            } else {
                func_801A661C(arg0);
            }
            n = *(u16 *)(p + 0x30);
            while ((s32)n > 0) {
                func_801A6AD8(arg0);
                n--;
            }
        }
    }
    return result;
}/* 0xB4 */

__asm__(".globl func_801A6AD8\nfunc_801A6AD8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0x8E45BD1C\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA30084\n\t.word 0x00000000\n\t.word 0x9466001C\n\t.word 0x8CB00090\n\t.word 0x24C20001\n\t.word 0xA462001C\n\t.word 0x9602002E\n\t.word 0x00000000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6B24:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6B3C:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x8CA3008C\n\t.word 0x00021080\n\t.word 0x00438821\n\t.word 0x24020001\n\t.word 0xA2220018\n\t.word 0x92020032\n\t.word 0x00000000\n\t.word 0xA2220019\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0xAE220000\n\t.word 0x8C820008\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C82000C\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x86040036\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030034\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA623000C\n\t.word 0x8604003A\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030038\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA623000E\n\t.word 0x8604003E\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x9603003C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230010\n\t.word 0x86040042\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030040\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230012\n\t.word 0x86040046\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030044\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230014\n\t.word 0x8604004A\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x96030048\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA6230016\n\t.word 0x96030008\n\t.word 0x24020006\n\t.word 0x1462000E\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x8E260000\n\t.word 0x8E270008\n\t.word 0x00063203\n\t.word 0x0C068865\n\t.word 0x00073A03\n\t.word 0x8E43BD1C\n\t.word 0x00000000\n\t.word 0x8C6300FC\n\t.word 0x00021100\n\t.word 0xAE220008\n\t.word 0x00031A00\n\t.word 0xAE230000\n\t.L801A6C7C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

__asm__(".globl func_801A6C98\nfunc_801A6C98:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C500090\n\t.word 0x00000000\n\t.word 0x8611000E\n\t.word 0x8C530084\n\t.word 0x12200041\n\t.word 0x00809021\n\t.word 0x0C0685B3\n\t.word 0x24040100\n\t.word 0x86030010\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x1460003A\n\t.word 0x00000000\n\t.word 0x0C068477\n\t.word 0x02202021\n\t.word 0x00403821\n\t.word 0x8CE300B8\n\t.word 0x00000000\n\t.word 0x94660002\n\t.word 0x94620000\n\t.word 0x24C40001\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6D1C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6D34:\n\t.word 0x00003010\n\t.word 0x24050001\n\t.word 0xA4650008\n\t.word 0xA4640002\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xA4450010\n\t.word 0x24450010\n\t.word 0xA4A00002\n\t.word 0x8E630010\n\t.word 0x00000000\n\t.word 0xACA30004\n\t.word 0x8E430004\n\t.word 0x00000000\n\t.word 0xACA30014\n\t.word 0x8E430008\n\t.word 0x2406000C\n\t.word 0xACA30018\n\t.word 0x8E43000C\n\t.word 0x2442003C\n\t.word 0xACA3001C\n\t.L801A6D90:\n\t.word 0xAC400000\n\t.word 0x24C6FFFC\n\t.word 0x04C1FFFD\n\t.word 0x2442FFFC\n\t.word 0x94E20092\n\t.word 0x3C0402FF\n\t.word 0xA4A20040\n\t.word 0x94E2009A\n\t.word 0x3484FFFF\n\t.word 0xA4A20048\n\t.word 0x8CE300CC\n\t.word 0x24020001\n\t.word 0xACA0003C\n\t.word 0xA0A20037\n\t.word 0x00641824\n\t.word 0xACA30038\n\t.L801A6DD0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A6DF0\nfunc_801A6DF0:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0xAFB60040\n\t.word 0x00A0B021\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0x0C02F108\n\t.word 0xAFB1002C\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x24061000\n\t.word 0x3C07801E\n\t.word 0x0C06887E\n\t.word 0x24E7C888\n\t.word 0x3C06801E\n\t.word 0x8CC2BD1C\n\t.word 0x00000000\n\t.word 0x944300F0\n\t.word 0x944400F4\n\t.word 0x944500F8\n\t.word 0xA44300D0\n\t.word 0xA44400D2\n\t.word 0xA44500D4\n\t.word 0x8E100004\n\t.word 0xAFA0001C\n\t.word 0xAFB00010\n\t.word 0x8E080004\n\t.word 0x8E020000\n\t.word 0x8D090000\n\t.word 0x25080004\n\t.word 0x24420010\n\t.word 0xAFA80020\n\t.word 0xAFA20014\n\t.word 0x192000C1\n\t.word 0xAFA90018\n\t.word 0x00C0F021\n\t.word 0x3C085555\n\t.word 0x35085556\n\t.word 0xAFA80024\n\t.L801A6EA4:\n\t.word 0x8FA90020\n\t.word 0x8FA80010\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0xAFA90020\n\t.word 0x8D020004\n\t.word 0x0000A821\n\t.word 0x00438821\n\t.word 0x86370000\n\t.word 0x26310002\n\t.word 0x3C02801E\n\t.word 0x8FC3BD1C\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x8C540074\n\t.word 0x1AE00027\n\t.word 0x247300F0\n\t.L801A6EE8:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90014\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86320000\n\t.word 0x26310002\n\t.word 0x1A400013\n\t.word 0x02208021\n\t.word 0x26310004\n\t.word 0x02602021\n\t.L801A6F30:\n\t.word 0x02802821\n\t.word 0x86020000\n\t.word 0x26940008\n\t.word 0xA6620000\n\t.word 0x8622FFFE\n\t.word 0x26100006\n\t.word 0xA6620002\n\t.word 0x86220000\n\t.word 0x2652FFFF\n\t.word 0xA6620004\n\t.word 0x8FC6BD1C\n\t.word 0x26310006\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x1E40FFF1\n\t.word 0x02602021\n\t.L801A6F70:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFDB\n\t.word 0x02008821\n\t.L801A6F80:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x8FC3BD1C\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0xAC6200E8\n\t.word 0x86220000\n\t.word 0x2631000A\n\t.word 0x02209821\n\t.word 0x0C009B3C\n\t.word 0xAC6200EC\n\t.word 0x3C02801E\n\t.word 0x8FC3BD1C\n\t.word 0x8C42BD24\n\t.word 0x8C6300E8\n\t.word 0x8C540074\n\t.word 0x18600030\n\t.word 0x00000000\n\t.word 0x26310004\n\t.L801A6FD0:\n\t.word 0x96620000\n\t.word 0x96230000\n\t.word 0x8FA80024\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x86120000\n\t.word 0x9622FFFE\n\t.word 0x86070004\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x86040000\n\t.word 0x86050004\n\t.word 0x00748021\n\t.word 0x86020000\n\t.word 0x02449021\n\t.word 0x02429021\n\t.word 0x02480018\n\t.word 0x86020004\n\t.word 0x00001810\n\t.word 0x00E53821\n\t.word 0x00E23821\n\t.word 0x00E80018\n\t.word 0x8FC2BD1C\n\t.word 0x001237C3\n\t.word 0x844400D0\n\t.word 0x844500D4\n\t.word 0x00663023\n\t.word 0x00073FC3\n\t.word 0x00005010\n\t.word 0x0C068865\n\t.word 0x01473823\n\t.word 0x8FC3BD1C\n\t.word 0x26310010\n\t.word 0xA6C20000\n\t.word 0x946200FC\n\t.word 0x26730010\n\t.word 0xA6C20002\n\t.word 0x8C6200E8\n\t.word 0x26D60004\n\t.word 0x2442FFFF\n\t.word 0x1C40FFD3\n\t.word 0xAC6200E8\n\t.L801A7088:\n\t.word 0x8FC2BD1C\n\t.word 0x00000000\n\t.word 0x8C4200EC\n\t.word 0x00000000\n\t.word 0x18400038\n\t.word 0x00000000\n\t.word 0x26710006\n\t.L801A70A4:\n\t.word 0x96620000\n\t.word 0x9623FFFE\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x86120000\n\t.word 0x9622FFFC\n\t.word 0x86070004\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x86050000\n\t.word 0x86060004\n\t.word 0x00748021\n\t.word 0x96220000\n\t.word 0x86030000\n\t.word 0x86040004\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x02459021\n\t.word 0x00E63821\n\t.word 0x02439021\n\t.word 0x00E43821\n\t.word 0x86020000\n\t.word 0x86030004\n\t.word 0x02429021\n\t.word 0x00E33821\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420003\n\t.L801A7128:\n\t.word 0x00029083\n\t.word 0x04E10002\n\t.word 0x00E01821\n\t.word 0x24E30003\n\t.L801A7138:\n\t.word 0x8FC2BD1C\n\t.word 0x02403021\n\t.word 0x844400D0\n\t.word 0x844500D4\n\t.word 0x0C068865\n\t.word 0x00033883\n\t.word 0x8FC3BD1C\n\t.word 0x26310014\n\t.word 0xA6C20000\n\t.word 0x946200FC\n\t.word 0x26730014\n\t.word 0xA6C20002\n\t.word 0x8C6200EC\n\t.word 0x26D60004\n\t.word 0x2442FFFF\n\t.word 0x1C40FFCB\n\t.word 0xAC6200EC\n\t.L801A717C:\n\t.word 0x8FA8001C\n\t.word 0x8FA90018\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF45\n\t.word 0xAFA8001C\n\t.L801A7194:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D8 */

__asm__("\t.section .text\n\t.globl func_801A71C8\n\tfunc_801A71C8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x8C4900C0\n\t.word 0x8C4200B8\n\t.word 0x25270020\n\t.word 0x95230002\n\t.word 0x94440008\n\t.word 0x00000000\n\t.word 0x2C820008\n\t.word 0x104000AE\n\t.word 0x24680001\n\t.word 0x3C02801B\n\t.word 0x244235CC\n\t.word 0x00041880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A7218:\n\t.word 0x190000A4\n\t.word 0x24E50030\n\t.word 0x3C0A801E\n\t.word 0x2406FFFF\n\t.L801A7228:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x1060001E\n\t.word 0x00000000\n\t.word 0x94A2FFE6\n\t.word 0x94A3FFEE\n\t.word 0x94A40004\n\t.word 0x00431021\n\t.word 0xA4A2FFE6\n\t.word 0x00021400\n\t.word 0x8CA3FFD8\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x94A20002\n\t.word 0xACA3FFD8\n\t.word 0x90A3FFFE\n\t.word 0x00441021\n\t.word 0xA4A20002\n\t.word 0x2462FFFF\n\t.word 0x00031E00\n\t.word 0x1C60000C\n\t.word 0xA0A2FFFE\n\t.word 0xACE00000\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA5220006\n\t.word 0x8D42BD1C\n\t.word 0x94A30000\n\t.word 0x8C420088\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA0660000\n\t.L801A72AC:\n\t.word 0x24A50044\n\t.word 0x2508FFFF\n\t.word 0x1D00FFDC\n\t.word 0x24E70044\n\t.word 0x08069D2B\n\t.word 0x00000000\n\t.L801A72C4:\n\t.word 0x19000079\n\t.word 0x00000000\n\t.word 0x24E60030\n\t.L801A72D0:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x10600036\n\t.word 0x00000000\n\t.word 0x94C2000C\n\t.word 0x94C3000E\n\t.word 0x8CC4FFD4\n\t.word 0x94C50012\n\t.word 0x00431021\n\t.word 0xA4C2000C\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x94C30010\n\t.word 0x00822021\n\t.word 0xACC4FFD4\n\t.word 0x8CC4FFDC\n\t.word 0x94C2FFE6\n\t.word 0x00651821\n\t.word 0xA4C30010\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00832021\n\t.word 0x94C5FFEE\n\t.word 0x8CC3FFD8\n\t.word 0xACC4FFDC\n\t.word 0x00451021\n\t.word 0xA4C2FFE6\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x18600007\n\t.word 0xACC3FFD8\n\t.word 0xA4C0FFEE\n\t.word 0xA4C0FFE6\n\t.word 0xA4C0000E\n\t.word 0xA4C0000C\n\t.word 0xA4C00012\n\t.word 0xA4C00010\n\t.L801A7368:\n\t.word 0x90C3FFFE\n\t.word 0x00000000\n\t.word 0x2462FFFF\n\t.word 0x00031E00\n\t.word 0x1C60000E\n\t.word 0xA0C2FFFE\n\t.word 0xACE00000\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA5220006\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x94C30000\n\t.word 0x8C420088\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0xA0620000\n\t.L801A73B4:\n\t.word 0x24C60044\n\t.word 0x2508FFFF\n\t.word 0x1D00FFC4\n\t.word 0x24E70044\n\t.word 0x08069D2B\n\t.word 0x00000000\n\t.L801A73CC:\n\t.word 0x19000037\n\t.word 0x00000000\n\t.word 0x3C0B801E\n\t.word 0x240AFFFF\n\t.word 0x24E60030\n\t.L801A73E0:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x1060002C\n\t.word 0x00000000\n\t.word 0x94C2000C\n\t.word 0x94C3000E\n\t.word 0x94C4FFE6\n\t.word 0x94C5FFEE\n\t.word 0x00431021\n\t.word 0xA4C2000C\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00852021\n\t.word 0xA4C4FFE6\n\t.word 0x00042400\n\t.word 0x8CC3FFD4\n\t.word 0x94C50012\n\t.word 0x00621821\n\t.word 0x8CC2FFD8\n\t.word 0x00042303\n\t.word 0xACC3FFD4\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C30010\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0xACC2FFD8\n\t.word 0x8CC2FFDC\n\t.word 0x90C4FFFE\n\t.word 0x00431021\n\t.word 0xACC2FFDC\n\t.word 0x2482FFFF\n\t.word 0x00042600\n\t.word 0x1C80000C\n\t.word 0xA0C2FFFE\n\t.word 0xACE00000\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA5220006\n\t.word 0x8D62BD1C\n\t.word 0x94C30000\n\t.word 0x8C420088\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA06A0000\n\t.L801A749C:\n\t.word 0x24C60044\n\t.word 0x2508FFFF\n\t.word 0x1D00FFCE\n\t.word 0x24E70044\n\t.L801A74AC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x318 + table */

__asm__("\t.section .text\n\t.globl func_801A74B4\n\tfunc_801A74B4:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C55008C\n\t.word 0x8C420090\n\t.word 0x3C03801E\n\t.word 0xAFA20010\n\t.word 0x8FA80010\n\t.word 0x8C62BD24\n\t.word 0x951E002E\n\t.word 0x8C5600D8\n\t.word 0x1BC000A5\n\t.word 0x3C02801E\n\t.word 0x26B20008\n\t.word 0x26D70008\n\t.L801A7518:\n\t.word 0x82420010\n\t.word 0x00000000\n\t.word 0x1040009A\n\t.word 0x00000000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x95030008\n\t.word 0x00000000\n\t.word 0x2C620008\n\t.word 0x10400054\n\t.word 0x00031080\n\t.word 0x3C08801B\n\t.word 0x250835EC\n\t.word 0x00481021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A7560:\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA2420011\n\t.word 0x00021600\n\t.word 0x04400025\n\t.word 0x00000000\n\t.word 0x96420004\n\t.word 0x96430006\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420004\n\t.word 0x00021400\n\t.word 0x8EA30000\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xAEA30000\n\t.word 0x96420008\n\t.word 0x9643000A\n\t.word 0x8E44FFFC\n\t.word 0x9645000E\n\t.word 0x00431021\n\t.word 0xA6420008\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00822021\n\t.word 0x9643000C\n\t.word 0x8E420000\n\t.word 0xAE44FFFC\n\t.word 0x00651821\n\t.word 0xA643000C\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x08069DA4\n\t.word 0xAE420000\n\t.L801A75F0:\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA2420011\n\t.word 0x00021600\n\t.word 0x04410003\n\t.word 0x00000000\n\t.L801A760C:\n\t.word 0x08069DE3\n\t.word 0xA2400010\n\t.L801A7614:\n\t.word 0x96420004\n\t.word 0x96430006\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420004\n\t.word 0x00021400\n\t.word 0x8EA30000\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xAEA30000\n\t.word 0x9642000C\n\t.word 0x9643000E\n\t.word 0x8E440000\n\t.word 0x9645000A\n\t.word 0x00431021\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021303\n\t.word 0x00822021\n\t.word 0x96430008\n\t.word 0x8E42FFFC\n\t.word 0xAE440000\n\t.word 0x00651821\n\t.word 0xA6430008\n\t.word 0x00031C00\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x18400003\n\t.word 0xAE42FFFC\n\t.word 0xA640000A\n\t.word 0xA6400008\n\t.L801A7690:\n\t.word 0x34020002\n\t.word 0xA2C20003\n\t.word 0x3C02801E\n\t.word 0x8C54BD1C\n\t.word 0x82420011\n\t.word 0x8E93004C\n\t.word 0x00021080\n\t.word 0x02629821\n\t.word 0x8E710000\n\t.word 0x3C026A00\n\t.word 0x02221025\n\t.word 0xAEE2FFFC\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x95030008\n\t.word 0x24020006\n\t.word 0x14620016\n\t.word 0x269300F0\n\t.word 0x8E420000\n\t.word 0x8EB00000\n\t.word 0x00028903\n\t.word 0x02202021\n\t.word 0x0C00FB59\n\t.word 0x00108203\n\t.word 0x02020018\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA68200F0\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6620004\n\t.word 0x8E42FFFC\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0x08069DD7\n\t.word 0xA6620002\n\t.L801A772C:\n\t.word 0x8EA20000\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA68200F0\n\t.word 0x8E42FFFC\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6620002\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6620004\n\t.L801A775C:\n\t.word 0x02602021\n\t.word 0x02E02821\n\t.word 0x3C02801E\n\t.word 0x8C46BD1C\n\t.word 0x26F7000C\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x00022083\n\t.word 0x0C069508\n\t.word 0x02C02821\n\t.word 0x26D6000C\n\t.L801A778C:\n\t.word 0x2652001C\n\t.word 0x27DEFFFF\n\t.word 0x1FC0FF60\n\t.word 0x26B5001C\n\t.word 0x3C02801E\n\t.L801A77A0:\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0xAC5600D8\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x354 + table */

void func_801A77E0(void) {
    extern void func_800BB368(s16 **, s32 *);
    extern void func_801A79D4(u16);
    extern void func_801A7CFC(void);
    extern s32 func_801A814C(s32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void SetFarColor(s16, s16, s16);
    extern u8 *D_801DBD1C;
    extern u8 * const volatile D_801DBD38__cv __asm__("D_801DBD38");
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

    var_s6 = *(s32 *)(*(u8 **)(D_801DBD1C + 0x84) + 0x14);
    v0 = *(u8 **)(D_801DBD1C + 0x80);
    var_s5 = 0;
    *(s32 *)(D_801DBD1C + 0x60) = 0;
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
                b = D_801DBD38__cv;
                aligned += 12;
                sp10 = (s16 *)aligned;
                *(u8 **)(s2) = (u8 *)aligned;
                *(u16 *)(s2 + 0xE) = temp_a0_2;
                if (*(s8 *)(b + 0xE1)) {
                    var_s6 = func_801A814C(var_s6);
                } else {
                    func_801A79D4(temp_a0_2);
                }
                func_801A7CFC();
            }
            var_s5++;
        } while (var_s5 < n);
    }
}

__asm__(".globl func_801A79D4\nfunc_801A79D4:\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C770088\n\t.word 0x8C630080\n\t.word 0x8C53007C\n\t.word 0x247E0040\n\t.word 0x8C750040\n\t.word 0x97D40008\n\t.word 0x8FD60004\n\t.word 0x1A800048\n\t.word 0x00000000\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A7A3C:\n\t.word 0x82E20000\n\t.word 0x00000000\n\t.word 0x1440003D\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x9642FFF8\n\t.word 0x94710004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x94C20004\n\t.word 0x8C660000\n\t.word 0x02228821\n\t.word 0xAE06000A\n\t.word 0x94620004\n\t.word 0x8E050002\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020007\n\t.word 0xA2620003\n\t.word 0x3C0300FF\n\t.word 0x8FC2001C\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022400\n\t.word 0x01221025\n\t.word 0x3C035555\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x34635556\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x02230018\n\t.word 0xA6020006\n\t.word 0x9642FFFC\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420004\n\t.word 0x02602821\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x26730020\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0x001117C3\n\t.word 0x00005010\n\t.word 0x01428823\n\t.word 0x0C069508\n\t.word 0x00112103\n\t.L801A7B3C:\n\t.word 0x26520010\n\t.word 0x26B50010\n\t.word 0x2694FFFF\n\t.word 0x1E80FFBC\n\t.word 0x26F70001\n\t.L801A7B50:\n\t.word 0x97D4000A\n\t.word 0x00000000\n\t.word 0x1A800056\n\t.word 0x3C02801E\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A7B68:\n\t.word 0x82E20000\n\t.word 0x00000000\n\t.word 0x1440004A\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x94710004\n\t.word 0x9642FFF8\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E050002\n\t.word 0x94680004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93821\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0xAE02000A\n\t.word 0x9642FFFC\n\t.word 0x8E06000A\n\t.word 0x94E70004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x02288821\n\t.word 0xAE020012\n\t.word 0x94620004\n\t.word 0x02278821\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020009\n\t.word 0xA2620003\n\t.word 0x3C0300FF\n\t.word 0x8FC2001C\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022C00\n\t.word 0x01221025\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0xA6020006\n\t.word 0x96420006\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0xA6020016\n\t.word 0x96420004\n\t.word 0x00000000\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x02202021\n\t.word 0x06210002\n\t.word 0xA6020000\n\t.word 0x26240003\n\t.L801A7C88:\n\t.word 0x00042182\n\t.word 0x0C069508\n\t.word 0x02602821\n\t.word 0x26100028\n\t.word 0x26730028\n\t.L801A7C9C:\n\t.word 0x26520014\n\t.word 0x26B50014\n\t.word 0x2694FFFF\n\t.word 0x1E80FFAF\n\t.word 0x26F70001\n\t.word 0x3C02801E\n\t.L801A7CB4:\n\t.word 0x3C03801E\n\t.word 0x8C42BD24\n\t.word 0x8C63BD1C\n\t.word 0xAC53007C\n\t.word 0xAC770088\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

__asm__(".globl func_801A7CFC\nfunc_801A7CFC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB10024\n\t.word 0x3C11801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x8E23BD1C\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8C5E007C\n\t.word 0x8C700084\n\t.word 0x0C068B3A\n\t.word 0x00000000\n\t.word 0x96020002\n\t.word 0x26080020\n\t.word 0xAFA8001C\n\t.word 0x24420001\n\t.word 0x184000EB\n\t.word 0xAFA20010\n\t.word 0x2613004E\n\t.word 0x27D6000E\n\t.L801A7D68:\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x8D150000\n\t.word 0x00000000\n\t.word 0x12A000DD\n\t.word 0x25080044\n\t.word 0x9262FFF8\n\t.word 0x00000000\n\t.word 0x14400062\n\t.word 0x3C08801E\n\t.word 0x8D10BD1C\n\t.word 0x8E62FFD6\n\t.word 0x27C50008\n\t.word 0xAFB50014\n\t.word 0x8E63FFDE\n\t.word 0x261200F0\n\t.word 0x0002AA03\n\t.word 0x8E62FFDA\n\t.word 0x00038A03\n\t.word 0x0002BA03\n\t.word 0x9662FFE2\n\t.word 0x02402021\n\t.word 0x00551021\n\t.word 0xA60200F0\n\t.word 0x9662FFE4\n\t.word 0x260600FC\n\t.word 0x00571021\n\t.word 0xA6420002\n\t.word 0x9662FFE6\n\t.word 0x00C03821\n\t.word 0x00511021\n\t.word 0x0C010379\n\t.word 0xA6420004\n\t.word 0x9663FFEA\n\t.word 0x0040A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFEC\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFEE\n\t.word 0x3C08801E\n\t.word 0x00511021\n\t.word 0xA6420004\n\t.word 0x8D06BD1C\n\t.word 0x27C50010\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x9663FFF2\n\t.word 0x0282A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFF4\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFF6\n\t.word 0x3C08801E\n\t.word 0x00511021\n\t.word 0xA4820004\n\t.word 0x8D06BD1C\n\t.word 0x27C50018\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x0282A021\n\t.word 0x03C01821\n\t.word 0x34020007\n\t.word 0xA0620003\n\t.word 0x3C08801E\n\t.word 0x8D03BD1C\n\t.word 0x82620000\n\t.word 0x8C720048\n\t.word 0x00021080\n\t.word 0x02429021\n\t.word 0x8E550000\n\t.word 0x3C022600\n\t.word 0x02A21025\n\t.word 0xAEC2FFF6\n\t.word 0x8FA80014\n\t.word 0x3C035555\n\t.word 0x95020008\n\t.word 0x34635556\n\t.word 0xA6C2FFFE\n\t.word 0x9502000C\n\t.word 0x02830018\n\t.word 0xA6C20006\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0xA6C2000E\n\t.word 0x9502000E\n\t.word 0x03C02821\n\t.word 0x34420020\n\t.word 0xA6C20008\n\t.word 0x9502000A\n\t.word 0x27DE0020\n\t.word 0xA6C20000\n\t.word 0x26D60020\n\t.word 0x001417C3\n\t.word 0x00004010\n\t.word 0x0102A023\n\t.word 0x0C069508\n\t.word 0x00142083\n\t.word 0x0806A039\n\t.word 0x00000000\n\t.L801A7F14:\n\t.word 0x8D10BD1C\n\t.word 0x8E62FFD6\n\t.word 0x27C50008\n\t.word 0xAFB50018\n\t.word 0x8E63FFDE\n\t.word 0x261200F0\n\t.word 0x0002AA03\n\t.word 0x8E62FFDA\n\t.word 0x00038A03\n\t.word 0x0002BA03\n\t.word 0x9662FFE2\n\t.word 0x02402021\n\t.word 0x00551021\n\t.word 0xA60200F0\n\t.word 0x9662FFE4\n\t.word 0x260600FC\n\t.word 0x00571021\n\t.word 0xA6420002\n\t.word 0x9662FFE6\n\t.word 0x00C03821\n\t.word 0x00511021\n\t.word 0x0C010379\n\t.word 0xA6420004\n\t.word 0x9663FFEA\n\t.word 0x0040A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFEC\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFEE\n\t.word 0x3C08801E\n\t.word 0x00511021\n\t.word 0xA6420004\n\t.word 0x8D06BD1C\n\t.word 0x27C50010\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x9663FFF2\n\t.word 0x0282A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFF4\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFF6\n\t.word 0x3C08801E\n\t.word 0x00511021\n\t.word 0xA6420004\n\t.word 0x8D06BD1C\n\t.word 0x27C50018\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x9663FFFA\n\t.word 0x0282A021\n\t.word 0x00751821\n\t.word 0xA60300F0\n\t.word 0x9663FFFC\n\t.word 0x02402021\n\t.word 0x00771821\n\t.word 0xA6430002\n\t.word 0x9662FFFE\n\t.word 0x3C08801E\n\t.word 0x00511021\n\t.word 0xA4820004\n\t.word 0x8D06BD1C\n\t.word 0x27C50020\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0x0282A021\n\t.word 0x03C01821\n\t.word 0x34020009\n\t.word 0xA0620003\n\t.word 0x3C08801E\n\t.word 0x8D03BD1C\n\t.word 0x82620000\n\t.word 0x8C720048\n\t.word 0x00021080\n\t.word 0x02429021\n\t.word 0x8E550000\n\t.word 0x3C022E00\n\t.word 0x02A21025\n\t.word 0xAEC2FFF6\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x95020008\n\t.word 0x00000000\n\t.word 0xA6C2FFFE\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0xA6C20006\n\t.word 0x95020010\n\t.word 0x00000000\n\t.word 0xA6C2000E\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0xA6C20016\n\t.word 0x9502000E\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA6C20008\n\t.word 0x9502000A\n\t.word 0x02802021\n\t.word 0x06810002\n\t.word 0xA6C20000\n\t.word 0x26840003\n\t.L801A80D0:\n\t.word 0x00042103\n\t.word 0x0C069508\n\t.word 0x03C02821\n\t.word 0x26D60028\n\t.word 0x27DE0028\n\t.L801A80E4:\n\t.word 0x8FA8001C\n\t.word 0x00000000\n\t.word 0x25080044\n\t.L801A80F0:\n\t.word 0xAFA8001C\n\t.word 0x8FA80010\n\t.word 0x26730044\n\t.word 0x2508FFFF\n\t.word 0x1D00FF19\n\t.word 0xAFA80010\n\t.L801A8108:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0xAC5E007C\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x450 */

__asm__(".globl func_801A814C\nfunc_801A814C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0x3C04801E\n\t.word 0x3C02801E\n\t.word 0x8C83BD1C\n\t.word 0x8C42BD24\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C7E0088\n\t.word 0x8C630080\n\t.word 0x8C53007C\n\t.word 0x8C750040\n\t.word 0x24630040\n\t.word 0xAFA30010\n\t.word 0x94740008\n\t.word 0x8C760004\n\t.word 0x1A800052\n\t.word 0x00000000\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A81BC:\n\t.word 0x83C20000\n\t.word 0x00000000\n\t.word 0x14400046\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x9642FFF8\n\t.word 0x94710004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x94C20004\n\t.word 0x8C660000\n\t.word 0x02228821\n\t.word 0xAE06000A\n\t.word 0x94620004\n\t.word 0x8E050002\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020007\n\t.word 0xA2620003\n\t.word 0x3C0A801E\n\t.word 0x8D46BD1C\n\t.word 0x8FAA0010\n\t.word 0x02E02021\n\t.word 0x2545001C\n\t.word 0x0C01027E\n\t.word 0x24C600FC\n\t.word 0x3C0A801E\n\t.word 0x8D42BD1C\n\t.word 0x3C0300FF\n\t.word 0x8C4200FC\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022400\n\t.word 0x01221025\n\t.word 0x3C035555\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x34635556\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x02230018\n\t.word 0xA6020006\n\t.word 0x9642FFFC\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420004\n\t.word 0x02602821\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x26730020\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0x001117C3\n\t.word 0x00005010\n\t.word 0x01428823\n\t.word 0x0C069508\n\t.word 0x00112103\n\t.L801A82E0:\n\t.word 0x26520010\n\t.word 0x26B50010\n\t.word 0x27DE0001\n\t.word 0x2694FFFF\n\t.word 0x1E80FFB2\n\t.word 0x26F70008\n\t.L801A82F8:\n\t.word 0x8FAA0010\n\t.word 0x00000000\n\t.word 0x9554000A\n\t.word 0x00000000\n\t.word 0x1A800060\n\t.word 0x3C02801E\n\t.word 0x26B2000A\n\t.word 0x2670000E\n\t.L801A8318:\n\t.word 0x83C20000\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE02FFFA\n\t.word 0x94710004\n\t.word 0x9642FFF8\n\t.word 0x8E04FFFA\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE020002\n\t.word 0x9642FFFA\n\t.word 0x8E050002\n\t.word 0x94680004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C93821\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0xAE02000A\n\t.word 0x9642FFFC\n\t.word 0x8E06000A\n\t.word 0x94E70004\n\t.word 0x30420FFF\n\t.word 0x000248C0\n\t.word 0x02C91821\n\t.word 0x8C620000\n\t.word 0x02288821\n\t.word 0xAE020012\n\t.word 0x94620004\n\t.word 0x02278821\n\t.word 0x0C0103A9\n\t.word 0x02228821\n\t.word 0x34020009\n\t.word 0xA2620003\n\t.word 0x3C0A801E\n\t.word 0x8D46BD1C\n\t.word 0x8FAA0010\n\t.word 0x02E02021\n\t.word 0x2545001C\n\t.word 0x0C01027E\n\t.word 0x24C600FC\n\t.word 0x3C0A801E\n\t.word 0x8D42BD1C\n\t.word 0x3C0300FF\n\t.word 0x8C4200FC\n\t.word 0x3463FFFF\n\t.word 0x00434824\n\t.word 0x3C022C00\n\t.word 0x01221025\n\t.word 0xAE02FFF6\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0xA602FFFE\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0xA6020006\n\t.word 0x96420006\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0xA6020016\n\t.word 0x96420004\n\t.word 0x00000000\n\t.word 0xA6020008\n\t.word 0x96420000\n\t.word 0x02202021\n\t.word 0x06210002\n\t.word 0xA6020000\n\t.word 0x26240003\n\t.L801A845C:\n\t.word 0x00042182\n\t.word 0x0C069508\n\t.word 0x02602821\n\t.word 0x26100028\n\t.word 0x26730028\n\t.L801A8470:\n\t.word 0x26520014\n\t.word 0x26B50014\n\t.word 0x27DE0001\n\t.word 0x2694FFFF\n\t.word 0x1E80FFA5\n\t.word 0x26F70008\n\t.word 0x3C02801E\n\t.L801A848C:\n\t.word 0x3C03801E\n\t.word 0x8C44BD24\n\t.word 0x8C63BD1C\n\t.word 0x02E01021\n\t.word 0xAC93007C\n\t.word 0xAC7E0088\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

void func_801A84D8(void) {
}

void func_801A84E0(void) {
}

void func_801A84E8(void) {
}

void func_801A84F0(void) {
}

void func_801A84F8(void) {
}

void func_801A8500(void) {
}

void func_801A8508(void) {
}

void func_801A8510(void) {
}

void func_801A8518(void) {
}

void func_801A8520(void) {
}

void func_801A8528(void) {
}

void func_801A8530(void) {
}

void func_801A8538(void) {
}

void func_801A8540(void) {
}

void func_801A8548(void) {
}

void func_801A8550(void) {
}

void func_801A8558(void) {
}

void func_801A8560(void) {
}

void func_801A8568(void) {
}

void func_801A8570(void) {
}

void func_801A8578(void) {
}

void func_801A8580(void) {
}

void func_801A8588(void) {
}

void func_801A8590(void) {
}

void func_801A8598(void) {
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;
    extern void func_801A1188(s32);
    *(u8 *)(D_801DBD38 + 0x18) = 0;
    *(u16 *)(D_801DBD38 + 0x48) = 0;
    func_801A1188(0x4);
    D_801DBD3C += 2;
}

__asm__(".globl func_801A85DC\nfunc_801A85DC:\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801A8614:\n\t.word 0x3C02801E\n\t.word 0x8C47BD1C\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L801A8648:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L801A8654:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L801A8674:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L801A8680:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L801A86A0:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801A86AC:\n\t.word 0x00042200\n\t.word 0x3C13801E\n\t.word 0x8E62BD24\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801E\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E02BD20\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E02BD20\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E62BD24\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L801A87C4:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801A87E4(void) {
}

void func_801A87EC(void) {
}

void func_801A87F4(void) {
}

void func_801A87FC(void) {
}

void func_801A8804(void) {
extern void *func_801A299C(void);
    extern void func_801A8A90(s32);
    extern u8 *D_801DBD1C;
    extern u8 *D_801DBD38;
    u8 *p = D_801DBD1C, *q = D_801DBD38;
    *(u32 *)(p + 0x48) = 0; *(u32 *)(p + 0x44) = 0; *(u32 *)(p + 0x40) = 0;
    *(u32 *)(p + 0x4C) = *(u32 *)(q + 0xBC);
    func_801A299C();
    func_801A8A90(0);
}

void func_801A884C(void) {
    extern void func_801A2A48();
    extern u8 *D_801DBD1C;
    extern u8 *D_801DBD38;
    u8 *p = D_801DBD1C, *q = D_801DBD38;
    s32 v = *(u32 *)(q + 0xBC);
    *(u32 *)(p + 0x48) = 0; *(u32 *)(p + 0x44) = 0; *(u32 *)(p + 0x40) = 0;
    *(u32 *)(p + 0x4C) = v;
    func_801A2A48();
    func_801A8A90(0);
}

void func_801A8894(void) {
    extern s32 func_801A8A90__8894(u8 *) __asm__("func_801A8A90");
    extern s32 func_801A2CE8(void);
    u8 **p5C = &D_801DBD1C;
    u8 **p78 = &D_801DBD38;
    s32 v;
    u8 *a0;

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
    func_801A8A90__8894(a0);
}

extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void RotMatrix(void *, void *);
extern void *MulMatrix2(void *, void *);
extern u8 D_801DBEC8[];

void func_801A891C(void) {
    u8 *rot;
    s32 value;

    SetRotMatrix(&D_801DBEC8);
    SetTransMatrix(&D_801DBEC8);
    gte_ldv0(D_801DBD38 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801DBD1C + 0x20;
    RotMatrix(D_801DBD38 + 0x8C, rot);
    MulMatrix2(&D_801DBEC8, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801DBD38 + 0xB8);
    *(s32 *)(D_801DBD1C + 0x48) = value;
    *(s32 *)(D_801DBD1C + 0x44) = value;
    *(s32 *)(D_801DBD1C + 0x40) = value;
    *(s32 *)(D_801DBD1C + 0x4C) = *(s32 *)(D_801DBD38 + 0xBC);
    func_801A8A90(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_801A8A00_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_801A8A00_Dst;

extern func_801A8A00_Src *D_801DBD38__801a8a00 __asm__("D_801DBD38");
extern func_801A8A00_Dst *D_801DBD1C__801a8a00 __asm__("D_801DBD1C");
extern void func_801A2F20__801a8a00(void *, void *, s32, s32) __asm__("func_801A2F20");
extern void func_801A8A90__801a8a00(s32) __asm__("func_801A8A90");

void func_801A8A00(void) {
    func_801A8A00_Src *s = D_801DBD38__801a8a00;
    u8 *q = (u8 *)D_801DBD1C__801a8a00 + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_801A2F20__801a8a00(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801DBD1C__801a8a00->unk48 = 0;
    D_801DBD1C__801a8a00->unk44 = 0;
    D_801DBD1C__801a8a00->unk40 = 0;
    D_801DBD1C__801a8a00->unk4C = D_801DBD38__801a8a00->unkBC;
    func_801A8A90__801a8a00(0);
}

void func_801A8A88(void) {
}

__asm__(".globl func_801A8A90\nfunc_801A8A90:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801E\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C47BD24\n\t.word 0x8E84BD1C\n\t.word 0x8C65BD38\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801E\n\t.word 0x8CA300CC\n\t.word 0x8C42BD20\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C068477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0685BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0685BF\n\t.word 0x00409021\n\t.word 0x8E84BD1C\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801E\n\t.word 0x8CE7BD1C\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L801A8C84:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801A8D08:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E83BD1C\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801A8D50:\n\t.word 0x85840000\n\t.word 0x8DA2BD1C\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A8D80:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA6BD1C\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A8DB8:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801A8DEC:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801A8E14:\n\t.word 0x1260003F\n\t.word 0x3C02801E\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801E\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A8E68:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806A3A2\n\t.word 0xA4A4FFFE\n\t.L801A8E84:\n\t.word 0xA4A3FFFE\n\t.L801A8E88:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x0806A3C5\n\t.word 0x3C02801E\n\t.L801A8EB8:\n\t.word 0x19200016\n\t.word 0x3C02801E\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801A8EC8:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806A3BA\n\t.word 0xA4A4FFFE\n\t.L801A8EE4:\n\t.word 0xA4A3FFFE\n\t.L801A8EE8:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801A8F10:\n\t.word 0x3C02801E\n\t.L801A8F14:\n\t.word 0x8C42BD1C\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801E\n\t.word 0x8CE7BD1C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A8F84:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806A3F7\n\t.word 0x004E1020\n\t.L801A8FD0:\n\t.word 0x0806A3F7\n\t.word 0x01C01021\n\t.L801A8FD8:\n\t.word 0x00021083\n\t.L801A8FDC:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x0806A474\n\t.word 0x3C02801E\n\t.L801A8FFC:\n\t.word 0x3C07801E\n\t.word 0x8CE7BD1C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A902C:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806A422\n\t.word 0x35080002\n\t.L801A9084:\n\t.word 0x35080008\n\t.L801A9088:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806A42A\n\t.word 0x35080001\n\t.L801A90A4:\n\t.word 0x35080004\n\t.L801A90A8:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806A435\n\t.word 0x004E1020\n\t.L801A90C8:\n\t.word 0x0806A435\n\t.word 0x01C01021\n\t.L801A90D0:\n\t.word 0x00021083\n\t.L801A90D4:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x0806A474\n\t.word 0x3C02801E\n\t.L801A90EC:\n\t.word 0x3C07801E\n\t.word 0x8CE7BD1C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801A9128:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806A46D\n\t.word 0x004E1020\n\t.L801A91A8:\n\t.word 0x0806A46D\n\t.word 0x01C01021\n\t.L801A91B0:\n\t.word 0x00021083\n\t.L801A91B4:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801E\n\t.L801A91D0:\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801E\n\t.word 0x8C44BD1C\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801E\n\t.word 0x8CE7BD1C\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L801A922C:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L801A9254:\n\t.word 0x3C10801E\n\t.word 0x8E04BD1C\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801E\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801B\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442391C\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801A92D4:\n\t.word 0x10400002\n\t.word 0x3C03801B\n\t.word 0x24A50028\n\t.L801A92E0:\n\t.word 0x2463382C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E03BD1C\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x0806A495\n\t.word 0xAC62006C\n\t.L801A9310:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x8C63BD24\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_801A934C(void) {
}

void func_801A9354(void) {
}

void func_801A935C(void) {
}

void func_801A9364(void) {
}

void func_801A936C(void) {
}

void func_801A9374(void) {
}

void func_801A937C(void) {
}

__asm__(".globl func_801A9384\nfunc_801A9384:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A93CC:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L801A942C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801A9524:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_801A9548\nfunc_801A9548:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9590:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801A95F0:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A96F8:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801A971C\nfunc_801A971C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9764:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L801A97C4:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801A98EC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A9910(void) {
}

void func_801A9918(void) {
}

void func_801A9920(void) {
}

void func_801A9928(void) {
}

void func_801A9930(void) {
}

void func_801A9938(void) {
}

__asm__(".globl func_801A9940\nfunc_801A9940:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9988:\n\t.word 0x8DE2007C\n\t.word 0x95C80004\n\t.word 0x95C90006\n\t.word 0x95CA0008\n\t.word 0x95CB000A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40014\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA7001C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002F\n\t.L801A99F8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020025\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801A9AB4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB3\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A9AD8\nfunc_801A9AD8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9B20:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A9B90:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801A9C94:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A9CB8\nfunc_801A9CB8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9D00:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801A9D70:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801A9E74:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A9E9C\nfunc_801A9E9C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06A840\n\t.word 0x00000000\n\t.word 0x3C0F801E\n\t.word 0x8DEFBD1C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801A9EE4:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801A9F54:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801AA0A4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801AA0C8(void) {
}

void func_801AA0D0(void) {
}

void func_801AA0D8(void) {
}

void func_801AA0E0(void) {
}

void func_801AA0E8(void) {
}

void func_801AA0F0(void) {
}

void func_801AA0F8(void) {
}

extern void SetLightMatrix(void *);
extern void SetColorMatrix(void *);
extern void SetBackColor(s32, s32, s32);

void func_801AA100(s32 arg0) {
    extern u8 *D_801DBD1C;
    *(s32 *)(D_801DBD1C + 0xE0) = 0x1000;
    *(s32 *)(D_801DBD1C + 0xE4) = 0x10000000;
    *(s32 *)(D_801DBD1C + 0xE8) = 0;
    *(s32 *)(D_801DBD1C + 0xEC) = 0x1000;
    *(s32 *)(D_801DBD1C + 0xF0) = 0;
    SetLightMatrix(D_801DBD1C + 0xE0);

    *(s32 *)(D_801DBD1C + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801DBD1C + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801DBD1C + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801DBD1C + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801DBD1C + 0xE0) = 0x10001000;
    *(s32 *)(D_801DBD1C + 0xE4) = 0x1000;
    gte_ldv0(D_801DBD1C + 0xE0);
}

void func_801AA1C0(void) {
}

void func_801AA1C8(void) {
}

void func_801AA1D0(void) {
}

void func_801AA1D8(void) {
}

void func_801AA1E0(void) {
}

void func_801AA1E8(void) {
}

void func_801AA1F0(void) {
}

void func_801AA1F8(void) {
}

void func_801AA200(void) {
}

void func_801AA208(void) {
}

void func_801AA210(void) {
}

void func_801AA218(void) {
}

void func_801AA220(void) {
}

void func_801AA228(void) {
}

void func_801AA230(void) {
}

void func_801AA238(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801DBD38;
    extern u8 D_801DC888;
    u8 *p;
    u8 *base;

    p = D_801DBD38;
    base = &D_801DC888;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801DC888[];
void func_801AA274(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801DC888;
    base += (*(u8 *)(D_801DBD38 + 0xDE) & 3) << 5;
    dst = D_801DBD1C + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801DBD38 + 0xB8) << 4;
    *(s32 *)(D_801DBD1C + 0xF8) = scale;
    *(s32 *)(D_801DBD1C + 0xF4) = scale;
    *(s32 *)(D_801DBD1C + 0xF0) = scale;
    ScaleMatrix((void *)dst, (void *)(D_801DBD1C + 0xF0));
    SetRotMatrix((void *)dst);
}

void func_801AA31C(void) {
}

void func_801AA324(void) {
}

void func_801AA32C(void) {
}

extern void RotMatrix3(void *, void *, void *) __asm__("RotMatrix");

void func_801AA334(void) {
    u8 *temp_s2 = D_801DBD1C;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801DBD1C;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801DBD38 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801DBD38 + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801DBD38 + 0x90);
    RotMatrix3(temp_a0, temp_s1, D_801DBD38);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

void func_801AA3F0(void) {
    void *func_801A1440(u8 *, s32, u8 *);
    s32 v1, v3;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_a0;
    u8 *temp_s1;

    temp_s1 = D_801DBD1C;
    temp_v0 = func_801A13B4(*(u16 *)(D_801DBD38 + 0x9C));
    temp_a0 = temp_s1 + 0x20;
    v1 = *(s16 *)(D_801DBD38 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x10) = v1;
    v3 = *(s16 *)(D_801DBD38 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(s32 *)(temp_a0 + 0x14) = v3;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801DBD38 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801DBD38 + 0x90);
    temp_v0_2 = func_801A1440(temp_a0, 1, D_801DBD38);
    MulMatrix2(temp_v0, temp_v0_2);
    ScaleMatrix(temp_v0_2, temp_s1 + 0x30);
    SetRotMatrix(temp_v0_2);
}

void func_801AA4A4(void) {
    extern s32 MulMatrix2_z3b3(void *, void *) __asm__("MulMatrix2");
    extern void ScaleMatrix_z3b3(void *, void *) __asm__("ScaleMatrix");
    extern void SetRotMatrix_z3b3(void *) __asm__("SetRotMatrix");
    extern void RotMatrix_z3b3(void *, void *) __asm__("RotMatrix");
    extern u8 *p_z3b3 __asm__("D_801DBD38");
    extern u8 *q_z3b3 __asm__("D_801DBD1C");
    extern u8 table_z3b3 __asm__("D_801DC888");
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = p_z3b3;
    q = q_z3b3;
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
    v = (s32)(&table_z3b3 + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix_z3b3(a0, s0);
    MulMatrix2_z3b3((void *)v, s0);
    ScaleMatrix_z3b3(s0, q + 0xD0);
    SetRotMatrix_z3b3(s0);
}

__asm__(".globl func_801AA55C\nfunc_801AA55C:\n\t.word 0x3C07801E\n\t.word 0x8CE2BD20\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801E\n\t.word 0x3C02801E\n\t.word 0x8C45BD38\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE2BD20\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06843B\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x0806A9C8\n\t.word 0xAC620000\n\t.L801AA638:\n\t.word 0x14820005\n\t.word 0x3C02801E\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801AA64C:\n\t.word 0x3C02801E\n\t.L801AA650:\n\t.word 0x8C43BD38\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801E\n\t.L801AA660:\n\t.word 0x8E22BD38\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E23BD38\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801B\n\t.word 0x24633930\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801E\n\t.word 0x8E23BD38\n\t.word 0x8C44BD1C\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C06A9CE\n\t.word 0xAC82009C\n\t.L801AA720:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801AA738\nfunc_801AA738:\n\t.word 0x3C04801E\n\t.word 0x3C02801E\n\t.word 0x8C83BD1C\n\t.word 0x8C42BD24\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801E\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801AA78C:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F02BD1C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806AA00\n\t.word 0x00591025\n\t.L801AA7B0:\n\t.word 0x8E03BD38\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F02BD1C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806AA00\n\t.word 0x00591025\n\t.L801AA7E0:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L801AA800:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801AA860:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L801AA8B0:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F02BD1C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F02BD1C\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F08BD1C\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E02BD38\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x0806AA8A\n\t.word 0x3045FFFF\n\t.L801AAA1C:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801AAA28:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x0806AA9B\n\t.word 0x256B0028\n\t.L801AAA50:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L801AAA6C:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L801AAA7C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_801AAA9C(void) {
}

void func_801AAAA4(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } AAAAC_Ent;

void func_801AAAAC(void) {
    extern s32 D_801DBD3C;
    extern u8 *D_801DBD38;
    s32 n;
    u8 *p;
    u8 *a0;
    AAAAC_Ent *e;

    n = *(s16 *)(D_801DBD3C + 2);
    p = func_801A1604(n * 0x50 + 0x10);
    e = (AAAAC_Ent *)p;
    *(u32 *)(D_801DBD38 + 0xB8) = (u32)p;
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
    D_801DBD3C += 4;
}

__asm__(".globl func_801AAB58\nfunc_801AAB58:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C63BD24\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801E\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806AAF3\n\t.word 0xAE02BD3C\n\t.L801AABC4:\n\t.word 0x3C02801E\n\t.word 0x8C48BD38\n\t.L801AABCC:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AABF4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AAC0C:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x3C03801E\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C63BD1C\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L801AAC6C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801E\n\t.L801AACEC:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801AAD10\nfunc_801AAD10:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801E\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x8E82BD20\n\t.word 0x8E23BD1C\n\t.word 0x8E04BD38\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x8E23BD1C\n\t.word 0x8E04BD38\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801E\n\t.word 0x3C02801B\n\t.word 0x2456395C\n\t.word 0x24B10058\n\t.L801AADCC:\n\t.word 0x8E43BD1C\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E82BD20\n\t.word 0xAEB0BD3C\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806AC25\n\t.word 0x00000000\n\t.L801AAE38:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x0806ABB5\n\t.word 0xA630FFBA\n\t.L801AAE5C:\n\t.word 0x8EA2BD3C\n\t.word 0x3C03801B\n\t.word 0x84500000\n\t.word 0x8E82BD20\n\t.word 0x24633970\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E84BD20\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA3BD3C\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801AAED4:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AAF90:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AAF9C:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AAFBC:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AAFC8:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801AAFE8:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801AAFF4:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801AB030:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801AB078:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801AB090:\n\t.word 0xAE22FFC0\n\t.L801AB094:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E42BD1C\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801E\n\t.word 0x2484C888\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801AB13C:\n\t.word 0x8E43BD1C\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C06A9CE\n\t.word 0xAC62009C\n\t.L801AB170:\n\t.word 0x8E43BD1C\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801AB190:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

void func_801AB1BC(void) {
    extern u8 *D_801DBD1C;
    u8 *p = D_801DBD1C;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}

extern u8 *D_801DBD1C__state __asm__("D_801DBD1C");
extern s32 func_801AB20C_rcos(s32) __asm__("rcos");
extern s32 func_801AB20C_rsin(s32) __asm__("rsin");

void func_801AB20C(void) {
    u8 *q = *(u8 **)(D_801DBD1C__state + 0x44);
    s32 angle = (*(s32 *)(q + 0x1C) >> 4) & 0xFFF;
    s32 scale = *(s32 *)(q + 0x14) >> 4;
    s32 cos = (func_801AB20C_rcos(angle) * scale) >> 16;
    s32 sin = (func_801AB20C_rsin(angle) * scale) >> 16;

    *(u16 *)(D_801DBD1C__state + 0xA0) = (*(u16 *)(q + 0x42) + sin) - *(u16 *)(D_801DBD1C__state + 0x38);
    *(u16 *)(D_801DBD1C__state + 0xA2) = *(u16 *)(q + 0x44) + (*(s32 *)(q + 0x18) >> 8);
    *(u16 *)(D_801DBD1C__state + 0xA4) = (*(u16 *)(q + 0x46) + cos) - *(u16 *)(D_801DBD1C__state + 0x3C);
}

__asm__(".globl func_801AB2D0\nfunc_801AB2D0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8E43BD1C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E43BD1C\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB38C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB3A4:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E44BD1C\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB410:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB428:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E44BD1C\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801DBD1C;
extern u8 * D_801DBD20;
extern s32 D_801DBD3C;
void func_801AB484(void) {
    u8 *a;
    u8 *b;
    u8 *v;
    u16 x;
    a = D_801DBD1C;
    b = D_801DBD20;
    v = *(u8 **)(a + 0x44);
    *(u16 *)(v + 0) = 0;
    x = *(u16 *)(a + 0x24);
    D_801DBD3C = 0;
    *(u16 *)(b + 0x3E) = x;
    *(u32 *)(v + 0x30) = 0;
    *(u32 *)(v + 0x8) = 0;
}

extern u8 *D_801DBD20;
extern s32 D_801DBD3C;
void func_801AB4BC(void) {
    u8 *p = D_801DBD20;
    u16 v = *(u16 *)(p + 0x4A);
    D_801DBD3C += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801DBD3C;
void func_801AB4E8(void) {
    D_801DBD3C += *(s16 *)(D_801DBD3C + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801DBD20");
extern u8 *D_801CCF5C__t6514 __asm__("D_801DBD1C");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_801A1674");
extern s32 D_801CCF7C__t6514 __asm__("D_801DBD3C");

void func_801AB508__impl(void) __asm__("func_801AB508");
void func_801AB508__impl(void) {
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


void func_801AB56C__impl(void) __asm__("func_801AB56C");
extern u8 *D_801DBD1C__a9040 __asm__("D_801DBD1C");
extern u8 *D_801DBD20__a9040 __asm__("D_801DBD20");
extern s32 D_801DBD3C__a9040 __asm__("D_801DBD3C");

void func_801AB56C__impl(void) {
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

    var_t0 = *(u16 *)((u8 *)D_801DBD20__a9040 + 0x4A);
    temp_v1 = var_t0 & 0x300;
    temp_a0 = *(s32 *)((u8 *)D_801DBD1C__a9040 + 0x44);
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
    temp_v0 = D_801DBD3C__a9040;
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
    D_801DBD3C__a9040 = (s32)var_a2;
}

void func_801AB630(void) {
    extern u8 *BITS_pA53 __asm__("D_801DBD20");
    extern u8 *BASE_pA53 __asm__("D_801DBD1C");
    extern s16 *SCRIPT_pA53 __asm__("D_801DBD3C");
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
}/* 0x138 */

void func_801AB768(void) {
    extern u8 *D_801DBD1C__b768 __asm__("D_801DBD1C");
    s32 i = 0;
    u16 *p = (u16 *)(D_801DBD3C + 2);
    u8 *base = *(u8 **)(D_801DBD1C__b768 + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801DBD20 + 0x4A);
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
    D_801DBD3C = (s32)p;
}

extern void (*D_801B395C[])(void);
extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_801AB7E4(void) {
    u8 *p;
    s32 idx;
    u16 v;

    p = *(u8 **)(D_801DBD1C + 0x44);
    idx = *(s8 *)(p + 0x37);
    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    D_801B395C[idx]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801DBD1C + 0xA0) + *(u16 *)(D_801DBD1C + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801DBD1C + 0xA2);
    v = *(u16 *)(D_801DBD1C + 0xA4) + *(u16 *)(D_801DBD1C + 0x3C);
    D_801DBD3C += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801DBD1C;
void func_801AB88C(void) {
    *(u8*)(*(u8**)(D_801DBD1C + 0x44) + 0x37) = 2;
    D_801DBD3C += 2;
}

extern u8 * D_801DBD1C;
extern s32 D_801DBD3C;
extern u8 * D_801DBD38;
void func_801AB8BC(void) {
    u16 v;
    s32 rv;
    s32 cv;
    *(u8 *)(*(u8 **)(((s32)D_801DBD1C) + 0x44) + 0x37) = 3;
    cv = D_801DBD3C;
    rv = ((s32)D_801DBD38);
    v = *(u16 *)((u8 *)cv + 2);
    D_801DBD3C = cv + 4;
    *(u16 *)((u8 *)rv + 0xB6) = v;
}

extern u8 *D_801DBD20__cae1c __asm__("D_801DBD20");
extern u8 *D_801DBD1C__cae1c __asm__("D_801DBD1C");
extern u8 *D_801DBD38__cae1c __asm__("D_801DBD38");
extern u8 *D_801DBD3C__cae1c __asm__("D_801DBD3C");
extern s32 func_801A1768__cae1c(s32) __asm__("func_801A1768");
extern s32 func_801A1768__cae1c(s32);
void func_801AB8F4(void) {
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

    mode = *(u16 *)(D_801DBD20__cae1c + 0x4A);
    gp = &D_801DBD1C__cae1c;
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
    baseA = &D_801DBD3C__cae1c;
    v1 = *(u16 *)(D_801DBD38__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_801AB994(void) {
    u8 *child = *(u8 **)(D_801DBD1C + 0x44);
    int v;
    child[0x38] = *(u16 *)(D_801DBD20 + 0x4A) >> 8;
    v = *(u16 *)(D_801DBD3C + 2);
    child[0x39] = v;
    child[0x3A] = v >> 8;
    D_801DBD3C += 4;
}

void func_801AB9E8(void) {
    u8 *child = *(u8 **)(D_801DBD1C + 0x44);
    int v;
    child[0x3C] = *(u16 *)(D_801DBD20 + 0x4A) >> 8;
    v = *(u16 *)(D_801DBD3C + 2);
    child[0x3D] = v;
    child[0x3E] = v >> 8;
    D_801DBD3C += 4;
}

void func_801ABA3C(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801DBD1C)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801DBD3C)\n"
                     "\tlw $2,%%lo(D_801DBD3C)($17)\n"
                     "\tlw $3,%%lo(D_801DBD1C)($3)\n"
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
                     "\tlw $3,%%lo(D_801DBD3C)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801DBD3C)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_801ABAB4(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801DBD3C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801ABB10_Flags;
typedef struct { u8 pad0[0x44]; u8 *ptr44; } func_801ABB10_Holder;
typedef struct { u32 unk0, unk4, unk8, unkC; u8 pad10[0x20]; u32 unk30; u16 unk34; u8 pad36[0x16]; u32 unk4C; } func_801ABB10_Record;
typedef struct { u32 unk0; u16 unk4; } func_801ABB10_Entry;

extern u8 *D_801DBD20__801abb10 __asm__("D_801DBD20");
extern u8 *D_801DBD1C__801abb10 __asm__("D_801DBD1C");
extern u8 *D_801DBD3C__801abb10 __asm__("D_801DBD3C");
extern s32 func_801A16CC(s32);

void func_801ABB10(void) {
    s32 index = ((func_801ABB10_Flags *)D_801DBD20__801abb10)->unk4A >> 8;
    func_801ABB10_Record *rec = (func_801ABB10_Record *)((func_801ABB10_Holder *)D_801DBD1C__801abb10)->ptr44;
    func_801ABB10_Entry *entry;

    if (index & 0x80) {
        index = func_801A16CC(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_801ABB10_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801DBD3C__801abb10 += 2;
    rec->unk34 = entry->unk4;
}

void func_801ABBA4(void) {
    u8 *p = D_801DBD1C__slot;

    D_801DA3B8__b4 += 2;
    *(u16 *)(*(s32 *)(p + 0x44) + 0x34) = 0x7F80;
}

void func_801ABBCC(void) {
    extern s32 call_801A11DC(s16) __asm__("func_801A11DC");
    extern s32 call_801A1674(s16) __asm__("func_801A1674");
    extern u8 *D_801DBD20;
    s16 *src = (s16 *)(call_801A11DC(*(s16 *)(D_801DBD3C + 2)) + 0x94);
    u8 *b = D_801DBD1C;
    u8 *f = D_801DBD20;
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
    D_801DBD3C += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801ABC9C_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_801ABC9C_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_801ABC9C_Dst;

extern func_801ABC9C_Src *D_801DBD20__abce4_801ABC9C __asm__("D_801DBD20");
extern func_801ABC9C_State *D_801DBD1C__abce4_801ABC9C __asm__("D_801DBD1C");
extern u8 *D_801DBD3C__abce4_801ABC9C __asm__("D_801DBD3C");
extern s32 func_801A1B14__abce4_801ABC9C(s32) __asm__("func_801A1B14");
extern s32 func_801A1B8C__abce4_801ABC9C(s32) __asm__("func_801A1B8C");

void func_801ABC9C(void) {
    func_801ABC9C_Src *s = D_801DBD20__abce4_801ABC9C;
    func_801ABC9C_Dst *d = (func_801ABC9C_Dst *)D_801DBD1C__abce4_801ABC9C->unk44;
    s32 v = s->unk4A >> 8;

    func_801A1B14__abce4_801ABC9C(v);
    d->unk40 = D_801DBD1C__abce4_801ABC9C->unkFC;
    d->unk48 = func_801A1B8C__abce4_801ABC9C(v);
    D_801DBD3C__abce4_801ABC9C += 2;
}


extern s32 func_801A11DC__s258__t8558__tbd1c() __asm__("func_801A11DC");
extern u8 *D_801C7074__s258__t8558 __asm__("D_801DBD1C");
extern u8 *D_801C7078__s258__t8558 __asm__("D_801DBD20");
extern u8 *D_801C7094__s258__t8558 __asm__("D_801DBD3C");

void func_801ABD1C__impl(void) __asm__("func_801ABD1C");
void func_801ABD1C__impl(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0");
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0");
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801C7074__s258__t8558 + 0x44);
    temp_v0 = (s32)func_801A11DC__s258__t8558__tbd1c(*(s16 *)(D_801C7094__s258__t8558 + 2));
    temp_v0_2 = *(s16 *)(D_801C7078__s258__t8558 + 0x4A);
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
    D_801C7094__s258__t8558 += 4;
}


extern u8 *D_801DBD1C__801ABDDC __asm__("D_801DBD1C");
extern u8 *D_801DBD20__801ABDDC __asm__("D_801DBD20");
extern s32 D_801DBD3C__801ABDDC __asm__("D_801DBD3C");
extern s32 func_801A11DC__801ABDDC(s16) __asm__("func_801A11DC");

void func_801ABDDC(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801DBD1C__801ABDDC + 0x44);
    ret = func_801A11DC__801ABDDC(*(s16 *)(D_801DBD3C__801ABDDC + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801DBD20__801ABDDC + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801DBD3C__801ABDDC += 4;
}

void func_801ABE70(void) {
}

__asm__(".globl func_801ABE78\nfunc_801ABE78:\n\t.word 0x3C05801E\n\t.word 0x3C06801E\n\t.word 0x8CA3BD1C\n\t.word 0x8CC2BD24\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801E\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x2496BDC8\n\t.word 0x00561021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x10620098\n\t.word 0x3C1E801E\n\t.word 0x00A09821\n\t.word 0x3C15801E\n\t.word 0x00C0A021\n\t.word 0x3C02801B\n\t.word 0x245739D0\n\t.L801ABEF4:\n\t.word 0x8E62BD1C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8FC3BD20\n\t.word 0x02C21021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8FC5BD20\n\t.word 0x8E82BD24\n\t.word 0x90A30042\n\t.word 0x8C420090\n\t.word 0x8CA40038\n\t.word 0x00031A00\n\t.word 0x00621821\n\t.word 0x94620048\n\t.word 0xAEA3BD38\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0xACA2004C\n\t.word 0x807200E1\n\t.word 0x00000000\n\t.word 0x12400041\n\t.word 0x3C02801E\n\t.word 0x2451C748\n\t.word 0x3243000F\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00518821\n\t.word 0x0C0101C1\n\t.word 0x26240020\n\t.word 0x8E240040\n\t.word 0x8E250044\n\t.word 0x8E260048\n\t.word 0x0C010221\n\t.word 0x00000000\n\t.word 0x8EA3BD38\n\t.word 0x00000000\n\t.word 0x906200CC\n\t.word 0x8E65BD1C\n\t.word 0x00021140\n\t.word 0xACA20080\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0x3042FF00\n\t.word 0x000210C3\n\t.word 0xACA20084\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0x000212C2\n\t.word 0x30421FE0\n\t.word 0xACA20088\n\t.word 0x32420080\n\t.word 0x1040000E\n\t.word 0x24B00020\n\t.word 0x9464009C\n\t.word 0x0C0684ED\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x8E62BD1C\n\t.word 0x02003021\n\t.word 0x0C00FEC5\n\t.word 0xAC4500FC\n\t.word 0x8E65BD1C\n\t.word 0x02002021\n\t.word 0x0806B012\n\t.word 0x24A50080\n\t.L801AC00C:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x02002021\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x24A50080\n\t.word 0xAE020010\n\t.L801AC048:\n\t.word 0x0C010159\n\t.word 0x00000000\n\t.word 0x0C0101B5\n\t.word 0x02002021\n\t.L801AC058:\n\t.word 0x8EA5BD38\n\t.word 0x00000000\n\t.word 0x94A2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040001A\n\t.word 0x3C038000\n\t.word 0x8E84BD24\n\t.word 0x8E63BD1C\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8C8200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xAC82007C\n\t.word 0x90A2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E83BD24\n\t.word 0x8E64BD1C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x0806B044\n\t.word 0xAC62007C\n\t.L801AC0D8:\n\t.word 0x8E84BD24\n\t.word 0x00000000\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAC82007C\n\t.word 0x90A2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L801AC110:\n\t.word 0x8E63BD1C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02C21021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FF6F\n\t.word 0x00000000\n\t.L801AC13C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F8 */

extern s32 D_801DBD3C;

void func_801AC170(void) {
    D_801DBD3C += 2;
}

extern s32 D_801DBD3C;
void func_801AC188(void) {
    D_801DBD3C += *(s16 *)(D_801DBD3C + 0x2);
}


extern u8 *D_801DBD20__c1a8 __asm__("D_801DBD20");
extern s32 D_801DBD38__c1a8 __asm__("D_801DBD38");
extern s32 D_801DBD3C__c1a8 __asm__("D_801DBD3C");
void func_801AC1A8(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");
    p = (u8 *)D_801DBD38__c1a8;
    p += *(u8 *)(D_801DBD20__c1a8 + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801DBD3C__c1a8;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801DBD20__c1a8 + 0x43) << 3) + D_801DBD38__c1a8 + packed + 0x24) = val;
    D_801DBD3C__c1a8 = ptr + delta;
}

void func_801AC210(void) {
    u8 v;
    u8 *b = D_801DBD38;
    u8 *q = b + D_801DBD20[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801DBD3C = *(s32 *)(D_801DBD38 + D_801DBD20[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801AC26C(void) {
    u16 shift = *(u16 *)((u8 *)D_801DBD20 + 0x4A);
    u8 *dst = D_801DBD38 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801DBD3C + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801DBD3C = (s32)((u8 *)D_801DBD3C + 4);
}

extern s32 D_801DBD3C;

void func_801AC2AC(void) {
    D_801DBD3C += 4;
}

extern s32 D_801DBD3C;

void func_801AC2C4(void) {
    D_801DBD3C += 4;
}

extern s32 D_801DBD3C;
extern u8 * D_801DBD2C;
void func_801AC2DC(void) {
    s32 a = *(s16 *)(D_801DBD3C + 0x2);
    s32 b = *(s16 *)(D_801DBD3C + 0x4);
    *(u8 *)(D_801DBD2C + a + 0x14) = (u8)b;
    D_801DBD3C += 0x6;
}

void func_801AC310(void) {
    register s32 a0 asm("a0");
    u8 *dst = D_801DBD38 + (*(u16 *)(D_801DBD20 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801DBD3C + 2); D_801DBD3C += a0; }
    else D_801DBD3C += 4;
}

void func_801AC370(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801DBD3C;
    a = *(s16 *)(*p + 2);
    dst = D_801DBD2C + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

extern u8 *D_801DBD38;
extern s32 D_801DBD3C;

void func_801AC3D0(void) {
    u8 *p = D_801DBD38;
    u32 v = *(u16 *)(D_801DBD3C + 2);
    D_801DBD3C += 4;
    *(u16 *)(p + 0x12) = v;
}

void func_801AC3F4(void) {
    u8 *p = D_801DBD38;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801DBD3C + 2);
    D_801DBD3C += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_801AC420(void) {
    extern s32 func_801A1674(s32);
    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_801A1674(0x100);
    g = (void **)&D_801DBD3C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801AC47C(void) {
}

void func_801AC484(void) {
}

extern u8 *D_801DBD20;
extern u8 *D_801DBD24__b3w1 __asm__("D_801DBD24");
extern u8 *D_801DBD2C;
extern u8 *D_801DBD38;
extern s32 D_801DBD3C;

void func_801AC48C(void) {
    u16 temp_v1;

    temp_v1 = *(u16 *)(D_801DBD20 + 0x4A);
    if (temp_v1 & 0x8000) {
        *(u8 *)(D_801DBD38 + 0x1B) = **(u8 **)(D_801DBD24__b3w1 + 0xC0);
    } else if (temp_v1 & 0x1000) {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD3C + 2);
        D_801DBD3C += 2;
    } else {
        *(u8 *)(D_801DBD38 + 0x1B) = *(u8 *)(D_801DBD2C + 0x48);
    }
    D_801DBD3C += 2;
}

extern s32 D_801DBD3C;

void func_801AC534(void) {
    D_801DBD3C += 2;
}

extern s16 *D_801DBD34;
void func_801AC54C(void) {
    (*(u8 *)((u8 *)((u8 *)D_801DBD34) + 0x6)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801DBD3C) + 0x2));
    D_801DBD3C += 4;
}

void func_801AC57C(void) {
    u8 *p = D_801DBD38;
    u32 v = *(u16 *)(D_801DBD3C + 2);
    D_801DBD3C += 4;
    *(u16 *)(p + 0x48) = v;
}

void func_801AC5A0(void) {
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
extern u8 *D_801CCF7C__a7474__t7474 __asm__("D_801DBD3C");
extern u8 *D_801CCF78__a7474__t7474 __asm__("D_801DBD38");
extern void func_801A1188__801AC5A8(s32) __asm__("func_801A1188");
void func_801AC5A8(void) {
    s32 step = ((func_801A7474_Cursor *)D_801CCF7C__a7474__t7474)->unk2;
    u8 *cur;
    // Register pins preserve the original instruction order.
    register s32 step2 asm("$4");
    register u8 *next asm("$3");
    register func_801A7474_Dest *d asm("$2");

    func_801A1188__801AC5A8(step);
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
} func_801AB450_Cursor;
typedef struct {
    u8 pad0[0xB8];
    s32 unkB8;
    s32 unkBC;
} func_801AB450_Dest;
extern u8 *D_801DBD3C__801AC610 __asm__("D_801DBD3C");
extern u8 *D_801DBD38__801AC610 __asm__("D_801DBD38");
extern void func_801A1188__801AC610(s32) __asm__("func_801A1188");
void func_801AC610(void) {
    s32 step = ((func_801AB450_Cursor *)D_801DBD3C__801AC610)->unk2;
    u8 *cur;

    func_801A1188__801AC610(step);
    cur = D_801DBD3C__801AC610;
    D_801DBD3C__801AC610 += ((func_801AB450_Cursor *)D_801DBD3C__801AC610)->unk4 * 2 + 6;
    ((func_801AB450_Dest *)D_801DBD38__801AC610)->unkB8 = (s32)(cur + 6);
    ((func_801AB450_Dest *)D_801DBD38__801AC610)->unkBC = 0;
}

extern s32 func_801A58D4(u8*);
void func_801AC670(void) {
    if (*(s16 *)(D_801DBD3C + 2) == 0) {
        D_801DBD3C = D_801DBD3C + func_801A58D4(D_801DBD3C + 4) + 4;
    }
}
; /* 0x54 */

void func_801AC6C4(void) {
}

typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} EntityStub264;
extern EntityStub264 D_800ED148__ac6cc2[] __asm__("D_800ED148");
extern u8 *D_801DBD20__ac6cc2 __asm__("D_801DBD20");
extern u8 *D_801DBD24__ac6cc2 __asm__("D_801DBD24");
extern u8 *D_801DBD38__ac6cc2 __asm__("D_801DBD38");
extern s32 D_801DBD3C__ac6cc2 __asm__("D_801DBD3C");

void func_801AC6CC(void) {
    u8 *block = *(u8 **)(D_801DBD24__ac6cc2 + 0xCC);
    register s32 key asm("$6") = *(u8 *)(D_801DBD38__ac6cc2 + 0x1B);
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
    modeWord = *(u16 *)(D_801DBD20__ac6cc2 + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    /* Pinning the temporaries keeps the original branch-delay scheduling. */
    switch (mode) {
    case 4:
        if (D_800ED148__ac6cc2[D_801DBD38__ac6cc2[0x1B]].field1C & 0x2000) goto advance;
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
    p = D_801DBD3C__ac6cc2;
    delta = *(s16 *)(p + 2);
    D_801DBD3C__ac6cc2 = p + delta;
    goto end;
skip:
    p = D_801DBD3C__ac6cc2;
    D_801DBD3C__ac6cc2 = p + 4;
end:
    ;
}

extern u8 *D_801DBD20__AC80C __asm__("D_801DBD20");
extern u8 *D_801DBD24__AC80C __asm__("D_801DBD24");
extern s32 D_801DBD3C__AC80C __asm__("D_801DBD3C");

void func_801AC80C(void) {
    register u8 *p64 asm("$3") = D_801DBD24__AC80C;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    switch (*(u16 *)(D_801DBD20__AC80C + 0x4A) >> 9) {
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
        if (*(u8 *)(D_801DBD24__AC80C + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = D_801DBD3C__AC80C;
    D_801DBD3C__AC80C = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = D_801DBD3C__AC80C;
    D_801DBD3C__AC80C = p + 4;
end:
    ;
}

extern s32 D_801DBD3C;
extern s16 * D_801DBD24;
s32 func_801AC900(void) {
    s32 p, delta, q;
    p = D_801DBD3C;
    delta = *(s16 *)(p + 2);
    D_801DBD3C = p + 4;
    q = (s32)((u8 *)D_801DBD24);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 *D_801DBD3C__c930 __asm__("D_801DBD3C");
extern u8 *D_801DBD20__c930 __asm__("D_801DBD20");
extern u8 *D_801DBD24__c930 __asm__("D_801DBD24");
extern u8 *D_801DB7BC__c930 __asm__("D_801DB7BC");
extern u8 D_801A0000__c930[] __asm__("func_801A0000");

#define EFFECT_FLAG_8000 0x8000
#define EFFECT_MODE_MASK 0x7000

void func_801AC930(void) {
    volatile unsigned long pad; // keeps the original stack frame
    u8 *script;
    u8 *params;
    u8 *base;
    u8 *factorPtr;
    s32 offset;
    s32 flags;

    script = D_801DBD3C__c930;
    params = D_801DBD20__c930;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801DB7BC__c930;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = D_801A0000__c930;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801DBD24__c930 + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801DBD24__c930 + 0xD4) = offset + (s32)base;
        factorPtr = D_801DBD20__c930 + 0x41;
        offset = *(s16 *)(D_801DBD3C__c930 + 6) << 7;
        *(u32 *)(D_801DBD24__c930 + 0xDC) = offset;
        *(u32 *)(D_801DBD24__c930 + 0xD8) = *(u32 *)(D_801DBD24__c930 + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801DBD24__c930 + 0x74) = offset + (s32)base;
        *(u32 *)(D_801DBD24__c930 + 0x70) = offset + (s32)base;
        break;
    }
    D_801DBD3C__c930 += 8;
}

void func_801ACA30(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801DBD24) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801DBD20 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801DBD38 + 0x1B);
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
    D_801DBD3C += 2;
}

void func_801ACAD4(void) {
}

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad[0x9A];
} func_801ACADC_slot;

extern func_801ACADC_slot D_800EF2D0[];
extern u8 *D_801DBD2C;

#define SLOT_FLAG_UNK04 4

void func_801ACADC(s32 arg0, s32 arg1) {
    func_801ACADC_slot *slot = &D_800EF2D0[arg0];
    u8 **flagTable = &D_801DBD2C;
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

__asm__("\t.section .text\n\t.globl func_801ACB58\n\tfunc_801ACB58:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L801ACB88:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801B\n\t.word 0x2442360C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801ACBCC:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L801ACBD8:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B33C\n\t.word 0x3C03801E\n\t.L801ACBF8:\n\t.word 0x00002021\n\t.word 0x0806B339\n\t.word 0x24050007\n\t.L801ACC04:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806B307\n\t.word 0x24050003\n\t.L801ACC18:\n\t.word 0x24050004\n\t.L801ACC1C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L801ACC40:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B33C\n\t.word 0x3C03801E\n\t.L801ACC60:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806B339\n\t.word 0x24050004\n\t.L801ACC70:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806B322\n\t.word 0x24050003\n\t.L801ACC80:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L801ACC88:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L801ACCAC:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806B33C\n\t.word 0x3C03801E\n\t.L801ACCCC:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L801ACCD4:\n\t.word 0x00002021\n\t.word 0x0806B339\n\t.word 0x24050003\n\t.L801ACCE0:\n\t.word 0x24050004\n\t.L801ACCE4:\n\t.word 0x0C06B2B7\n\t.word 0x00000000\n\t.L801ACCEC:\n\t.word 0x3C03801E\n\t.L801ACCF0:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62BD3C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_801ACD0C(void) {
}

__asm__(".globl func_801ACD14\nfunc_801ACD14:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801B\n\t.word 0x24423624\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806B3D3\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C50B7B8\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806B3D3\n\t.word 0x3C03801E\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x24060080\n\t.word 0x8C42BD3C\n\t.word 0x8C70B7B8\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801E\n\t.word 0x8C64BD2C\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806B3D2\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801E\n\t.L801ACDE4:\n\t.word 0x8E43BD2C\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L801ACE08:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801E\n\t.word 0x0806B3D3\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806B3D2\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806B3D3\n\t.word 0x3C03801E\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806B3D3\n\t.word 0x3C03801E\n\t.L801ACEC4:\n\t.word 0x3C02801E\n\t.word 0x8C42BD34\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C44BD38\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801E\n\t.word 0x9483008E\n\t.word 0x8C44BD3C\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L801ACF48:\n\t.word 0x3C03801E\n\t.L801ACF4C:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801ACF78(void) {
    s32 p2, w;
    u8 *p1 = D_801DBD38;
    p2 = D_801DBD3C;
    {
        s32 t = *(s16 *)(p2 + 2);
        p2 += 6;
        *(s32 *)(p1 + (t << 2) + 0xB8) = p2;
    }
    w = (*(s16 *)(D_801DBD3C + 4) << 1) + 6;
    D_801DBD3C += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_801ACFC0_State;
extern s8 *D_801DBD3C__801ACFC0 __asm__("D_801DBD3C");
extern func_801ACFC0_State *D_801DBD34__801ACFC0 __asm__("D_801DBD34");

void func_801ACFC0(void) {
    register s32 value asm("a0");
    register func_801ACFC0_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801DBD3C__801ACFC0 + 2);
    if (value & 0x8000) {
        state = D_801DBD34__801ACFC0;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801DBD34__801ACFC0;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801DBD3C__801ACFC0 += 4;
}

void func_801AD028(void) {
    extern u16 D_800F02C0[3];
    u16 a, b, c;
    u8 *p = D_801DBD38;

    D_801DBD3C += 2;
    a = *(u16 *)(p + 0x94);
    D_800F02C0[0] = a;
    b = *(u16 *)(p + 0x96);
    c = *(u16 *)(p + 0x98);
    D_800F02C0[1] = b;
    D_800F02C0[2] = c;
}

__asm__(".globl func_801AD064\nfunc_801AD064:\n\t.word 0x3C04801E\n\t.word 0x9082CC04\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8C63BD20\n\t.word 0x944200C8\n\t.word 0x0806B487\n\t.word 0xA462003E\n\t.L801AD094:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA082CC04\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801E\n\t.word 0x30637FFF\n\t.word 0x8C42BD24\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801E\n\t.word 0x30C6001F\n\t.word 0x0806B472\n\t.word 0x24C6016B\n\t.L801AD0E0:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806B466\n\t.word 0x3C02801E\n\t.L801AD118:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801E\n\t.word 0x3063007F\n\t.word 0x2442B7B8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806B465\n\t.word 0x00A72821\n\t.L801AD144:\n\t.word 0x2442B7B8\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801B\n\t.word 0x24423658\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801AD194:\n\t.word 0x3C02801E\n\t.L801AD198:\n\t.word 0x8C44BD24\n\t.word 0x3C03801E\n\t.word 0x908200A2\n\t.word 0x2463B7B8\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801E\n\t.L801AD1C8:\n\t.word 0x3C07801B\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C42BD24\n\t.word 0x24E7D22C\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x0806B486\n\t.word 0x24420004\n\t.L801AD20C:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L801AD218:\n\t.word 0xAC62BD3C\n\t.L801AD21C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801DCC04;

void func_801AD22C(void) {
    D_801DCC04 = 0;
}

void func_801AD238(void) {
    (*(u8 *)((u8 *)((u8 *)D_801DBD24) + 0xA2)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801DBD3C) + 0x2));
    D_801DBD3C += 4;
}

__asm__(".globl func_801AD268\nfunc_801AD268:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x9043CC05\n\t.word 0x2445CC05\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8C63BD20\n\t.word 0x944200C8\n\t.word 0x0806B4B2\n\t.word 0xA462003E\n\t.L801AD29C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62BD3C\n\t.L801AD2C8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801DCC05;

void func_801AD2D8(void) {
    if (D_801DCC04 == 0) {
        if (D_801DCC05 != 0) { D_801DBD3C += 2; return; }
    }
    *(u16 *)(D_801DBD20 + 0x3E) = *(u16 *)(D_801DBD38 + 0xC8);
}

typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_801AD338_Flags;
typedef struct { u8 unk0; } func_801AD338_Entry;

extern func_801AD338_Flags *D_801DBD20__c814_801AD338 __asm__("D_801DBD20");
extern u8 D_801DBD48__c814_801AD338[] __asm__("D_801DBD48");
extern u8 *D_801DBD3C__c814_801AD338 __asm__("D_801DBD3C");

void func_801AD338(void) {
    func_801AD338_Flags *flags = D_801DBD20__c814_801AD338;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801DBD20__c814_801AD338->unk45 = 0;
    value = D_801DBD20__c814_801AD338->unk44;
    ((func_801AD338_Entry *)(D_801DBD48__c814_801AD338 + value))->unk0 |= 0x80;
    D_801DBD3C__c814_801AD338 += 2;
}

extern u16 D_800EF724;
extern s32 D_801DBD3C;

void func_801AD3B0(void) {
    D_800EF724 |= 0x8000;
    D_801DBD3C += 2;
}

void func_801AD3D4(void) {
    u8 id = *(u8 *)(D_801DBD38 + 0x1B);
    u16 *field = *(u16 **)(D_801DBD2C + id * 4 + 0x60);
    s32 mask = *(s16 *)(D_801DBD3C + 2);
    s32 other = *(s16 *)(D_801DBD2C + id * 2 + 0x4E);
    u16 mode = *(u16 *)(D_801DBD20 + 0x4A) >> 12;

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
    D_801DBD3C += 4;
}

__asm__(".globl func_801AD494\nfunc_801AD494:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C42BD3C\n\t.word 0x8C63BD38\n\t.word 0x8C84BD2C\n\t.word 0x84450002\n\t.word 0x3C02801E\n\t.word 0x9063001B\n\t.word 0x8C42BD20\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801E\n\t.word 0x0806B547\n\t.word 0x00000000\n\t.L801AD4F4:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801E\n\t.L801AD508:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806B54A\n\t.word 0x00451021\n\t.L801AD51C:\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801AD528:\n\t.word 0x03E00008\n\t.word 0xAC62BD3C"); /* 0x9C */

extern u8 *D_800EF738__801AD530 __asm__("D_800EF738");
extern u8 *D_801DBD20__801AD530 __asm__("D_801DBD20");
void func_801AD530(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801DBD20)\n"
                     "\tlw $2,%%lo(D_801DBD20)($2)\n"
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
                     "\tlui $3,0x801E\n"
                     "2:\n"
                     "\tlw $2,0($3)\n"
                     "\taddiu $4,$4,-1\n"
                     "\tori $2,$2,0x200\n"
                     "\tsw $2,0($3)\n"
                     "\tbgtz $4,2b\n"
                     "\taddiu $3,$3,44\n"
                     "\tlui $3,0x801E\n"
                     "4:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5");
    script[-4273] += 2;
}

extern u8 *D_801DBD38__cm84 __asm__("D_801DBD38");
extern s32 D_801DBD3C__cm84 __asm__("D_801DBD3C");
extern u8 *D_801DBD20__cm84 __asm__("D_801DBD20");

void func_801AD5A8(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801DBD3C__cm84;
    dst = D_801DBD38__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801DBD20__cm84 + 0x4A) >> 9;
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

extern s32 D_801DBD3C;

void func_801AD608(void) {
    D_801DBD3C += 4;
}

extern s32 D_801DBD3C;

void func_801AD620(void) {
    D_801DBD3C += 6;
}

extern u8 *D_801DBD20__801AD638 __asm__("D_801DBD20");
extern u8 *D_801DBD38__801AD638 __asm__("D_801DBD38");
extern u8 *D_801DBD3C__801AD638 __asm__("D_801DBD3C");
void func_801AD638(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801DBD20)\n"
                     "\tlw $2,%%lo(D_801DBD20)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801DBD38)\n"
                     "\tlw $2,%%lo(D_801DBD38)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801DBD3C)\n"
                     "\tlw $2,%%lo(D_801DBD3C)($2)\n"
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
                     "\tlui $3,%%hi(D_801DBD3C)\n"
                     "\tlw $2,%%lo(D_801DBD3C)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801DBD3C)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801DBD3C)\n"
                     "\tlw $3,%%lo(D_801DBD3C)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801DBD3C)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_801AD6C4(void) {
    extern u8 *D_801DBD2C__d6c4 __asm__("D_801DBD2C");
    extern u8 *D_801DBD24__d6c4 __asm__("D_801DBD24");
    extern s32 D_801DBD3C__d6c4 __asm__("D_801DBD3C");
    s32 a = *(s16 *)(D_801DBD3C__d6c4 + 2);
    s32 b = *(u16 *)(D_801DBD2C__d6c4 + 0x38);
    s32 n = a - b;

    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)(D_801DBD24__d6c4 + 0x90) + (b << 8));
        do { *p = 0; n--; p = (u32 *)((u8 *)p + 0x100); } while (n > 0);
        *(u16 *)(D_801DBD2C__d6c4 + 0x38) = a;
    }
    D_801DBD3C__d6c4 += 4;
}


void func_801AD738__impl(void) __asm__("func_801AD738");
void func_801AD738__impl(void) {
    extern void func_800B8FE4__td780(s16) __asm__("func_800B8FE4");
    extern void func_800B9048__td780(s32) __asm__("func_800B9048");
    extern void func_800D056C__td780(s32) __asm__("func_800D056C");
    extern u8 *D_801DE41C__td780 __asm__("D_801DBD20");
    extern s16 *D_801DE420__td780 __asm__("D_801DBD24");
    extern s32 D_801DE438__td780 __asm__("D_801DBD3C");
    s32 mode = *(u16 *)(D_801DE41C__td780 + 0x4A) >> 12;
    u8 *state;

    switch (mode) {
    case 3:
        func_800D056C__td780(0);
        D_801DE438__td780 += 2;
        return;
    case 2:
        func_800B8FE4__td780(*(s16 *)(D_801DE438__td780 + 2));
        D_801DE438__td780 += 4;
        return;
    case 1:
        func_800B9048__td780(*(s16 *)(D_801DE438__td780 + 2));
        D_801DE438__td780 += 4;
        return;
    default:
        state = *(u8 **)((u8 *)D_801DE420__td780 + 0xC0);
        state[0xB] = *(u8 *)(D_801DE438__td780 + 2) + 1;
        state[0x9] = *(u8 *)(D_801DE438__td780 + 4);
        D_801DE438__td780 += 6;
        return;
    }
}


typedef struct { s16 unk0, unk2, unk4, unk6; } func_801AD848_Cursor;
typedef struct { u8 pad[0x1B]; u8 flag; } func_801AD848_State;
typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } func_801AD848_Flags;
extern u8 *D_801DBD38__801AD848 __asm__("D_801DBD38");
extern u8 *D_801DBD20__801AD848 __asm__("D_801DBD20");
extern u8 *D_801DBD2C__801AD848 __asm__("D_801DBD2C");
extern s32 D_801DBD3C__801AD848 __asm__("D_801DBD3C");

void func_801AD848(void) {
    u8 *e = *(u8 **)(D_801DBD2C__801AD848 + (((func_801AD848_State *)D_801DBD38__801AD848)->flag * 4) + 0x60);
    s32 idx = ((func_801AD848_Cursor *)D_801DBD3C__801AD848)->unk2;
    s32 v;
    if (((func_801AD848_Flags *)D_801DBD20__801AD848)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801DBD3C__801AD848 += 4;
}

void func_801AD8C4(void) {
}

void func_801AD8CC(void) {
}

void func_801AD8D4(void) {
}

__asm__(".globl func_801AD8DC\nfunc_801AD8DC:\n\t.word 0x3C0E801E\n\t.word 0x8DCEBD20\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801E\n\t.word 0x8DADBD3C\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801B\n\t.word 0x2463D924\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x801AD93C\n\t.word 0x801AD94C\n\t.word 0x801AD960\n\t.word 0x801AD97C\n\t.word 0x801AD998\n\t.word 0x801AD9C8\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x0806B677\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x0806B677\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806B677\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x0806B677\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L801AD9A4:\n\t.word 0x3C04801E\n\t.word 0x8C84BD38\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x0806B677\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x0806B669\n\t.word 0x00000000\n\t.L801AD9DC:\n\t.word 0x3C01801E\n\t.word 0xAC2DBD3C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl jtbl_801B3644\n.set jtbl_801B3644,0x801B3644");
extern u8 *D_801DBD38__d9ec __asm__("D_801DBD38");
extern u8 *D_801DBD20__d9ec __asm__("D_801DBD20");
extern s32 D_801DBD3C__d9ec __asm__("D_801DBD3C");
extern void *const jtbl_801B3644[] __asm__("jtbl_801B3644");

void func_801AD9EC(void) {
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
    __asm__("lui $2, %%hi(D_801DBD38)\n\t"
            "lui $3, %%hi(D_801DBD3C)\n\t"
            "lw $6, %%lo(D_801DBD38)($2)\n\t"
            "lui $2, %%hi(D_801DBD20)\n\t"
            "lw $2, %%lo(D_801DBD20)($2)\n\t"
            "lw $3, %%lo(D_801DBD3C)($3)"
            : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));
    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_801B3644[index];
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
    *(u16 *)(D_801DBD38__d9ec + 0x4A) = paramFlags;
    goto add4;
caseDefault:
    paramFlags |= value;
    *(u16 *)(params + 0x4A) = paramFlags;
    goto add4;
addDelta:
    tailScript = D_801DBD3C__d9ec;
    delta = *(s16 *)(tailScript + 4);
    __asm__("" : "+r"(tailScript), "+r"(delta));
    D_801DBD3C__d9ec = tailScript + delta;
    return;
add6:
    D_801DBD3C__d9ec += 6;
    return;
setField:
    *(u16 *)(D_801DBD20__d9ec + 0x3E) = *(u16 *)(D_801DBD38__d9ec + 0xC8);
    return;
add4:
    D_801DBD3C__d9ec += 4;
}

extern s32 func_801A11DC(s16);

void func_801ADB08(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801A11DC(*(s16 *)((u8 *)D_801DBD3C + 2));
    raw = *(u16 *)((u8 *)D_801DBD3C + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801DBD20 + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801DBD20 + 0x3E) = *(u16 *)((u8 *)D_801DBD38 + 0xC8);
    return;
add_6:
    D_801DBD3C = (u8 *)D_801DBD3C + 6;
}


extern s32 D_801DBD3C;

void func_801ADBB4(void) {
    D_801DBD3C += 4;
}

extern u8 *D_801DBD38__fam __asm__("D_801DBD38");
extern s32 D_801DBD3C__fam __asm__("D_801DBD3C");
extern u8 *D_801DBD20__fam __asm__("D_801DBD20");
#include "common.h"
extern u8 *D_801DBD38__fam;
extern s32 D_801DBD3C__fam;
extern u8 *D_801DBD20__fam;
void func_801ADBCC(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801DBD3C__fam;
    u8 *b = D_801DBD38__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801DBD20__fam + 0x3E) = *(u16 *)(D_801DBD38__fam + 0xC8);
        return;
    }
    D_801DBD3C__fam = a + 6;
}

#include "common.h"
extern u8 *D_801DBD38__fam;
extern s32 D_801DBD3C__fam;
extern u8 *D_801DBD20__fam;
void func_801ADC20(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801DBD3C__fam;
    u8 *b = D_801DBD38__fam;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801DBD20__fam + 0x3E) = *(u16 *)(D_801DBD38__fam + 0xC8);
        return;
    }
    D_801DBD3C__fam = a + 6;
}

extern u8 *D_801DBD3C__801ADC74 __asm__("D_801DBD3C");
extern s32 func_801A11DC__801ADC74(s16) __asm__("func_801A11DC");
extern u8 *D_801DBD38__801ADC74 __asm__("D_801DBD38");
extern u8 *D_801DBD20__801ADC74 __asm__("D_801DBD20");

void func_801ADC74(void) {
    u8 *a = D_801DBD3C__801ADC74;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801A11DC__801ADC74(*(s16 *)(a + 4));
    u8 *b = D_801DBD38__801ADC74;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801DBD20__801ADC74 + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801DBD3C__801ADC74 = D_801DBD3C__801ADC74 + 6;
}


extern u8 *D_801CCF7C__a8b7c __asm__("D_801DBD3C");
extern u8 *D_801CCF78__a8b7c __asm__("D_801DBD38");
void func_801A8B7C__impl(void) __asm__("func_801ADCFC");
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
    __asm__ volatile("lui $2, %%hi(D_801DBD38)\n\tlui $6, %%hi(D_801DBD3C)\n\tlw $4, %%lo(D_801DBD3C)($6)\n\tlw $2, %%lo(D_801DBD38)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801DBD3C)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801DBD3C)($6)\n2:\n\tlui $3,%hi(D_801DBD3C)\n3:\n\tlw $2,%lo(D_801DBD3C)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801DBD3C)($3)\n1:\n\t.set\treorder");
    return;
}



typedef struct { u8 pad0[2]; s16 unk2; } func_801ADD68_Cursor;
typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801ADD68_Flags;
typedef struct { u8 pad0[0x4C]; u16 unk4C; } func_801ADD68_State;

extern u8 *D_801DBD20__801add68 __asm__("D_801DBD20");
extern u8 *D_801DBD38__801add68 __asm__("D_801DBD38");
extern u8 *D_801DBD3C__801add68 __asm__("D_801DBD3C");

void func_801ADD68(void) {
    s32 v = ((func_801ADD68_Cursor *)D_801DBD3C__801add68)->unk2;

    if (((func_801ADD68_Flags *)D_801DBD20__801add68)->unk4A & 0x8000) {
        v = ~v;
        ((func_801ADD68_State *)D_801DBD38__801add68)->unk4C &= v;
    }
    ((func_801ADD68_State *)D_801DBD38__801add68)->unk4C |= v;
    D_801DBD3C__801add68 += 4;
}

void func_801ADDC8(void) {
}

extern s32 D_801DBD3C;

void func_801ADDD0(void) {
    D_801DBD3C += 2;
}

extern void (*D_801B37E4__w29[])(void) __asm__("D_801B37E4");
extern u8 *D_801DBD38__w29 __asm__("D_801DBD38");
extern s32 D_801DBD3C__w29 __asm__("D_801DBD3C");
void func_801ADDE8(void) {
    *(u8 *)(D_801DBD38__w29 + 0x18) = *(u8 *)(D_801DBD3C__w29 + 2);
    D_801B37E4__w29[*(u8 *)(D_801DBD38__w29 + 0x18)]();
    D_801DBD3C__w29 += 4;
}

s32 func_801ADE5C__impl(void) __asm__("func_801ADE5C");
s32 func_801ADE5C__impl(void) {
    register s32 spv __asm__("sp");
    __asm__ volatile("" : "+r"(spv));
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	move	$a0,$zero\n"
        "	lui	$v0,0x801e\n"
        "	lw	$v0,-17096($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	li	$v1,5\n"
        "	sw	$ra,16($sp)\n"
        "	addiu	$v0,$v0,80\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        ".Lfunc_801ADE5C_7:\n"
        "	sw	$a0,0($v0)\n"
        "	addiu	$v1,$v1,-1\n"
        "	bgez $3,.Lfunc_801ADE5C_7\n"
        "	addiu	$v0,$v0,4\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	lui	$v0,0x801e\n"
        "	lw	$v0,-17096($v0)\n"
        "	lui	$v1,0x801b\n"
        "	lbu	$a0,24($v0)\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v1,$v1,14308\n"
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
        "	lui	$v1,0x801e\n"
        "	lw	$v0,-17092($v1)\n"
        "	nop\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$v0,$v0,2\n"
        "	lw	$ra,16($sp)\n"
        "	sw	$v0,-17092($v1)\n"
        : : : "memory");
    spv = spv + 24;
}
__asm__(".set\treorder");

__asm__(".globl func_801ADEDC\nfunc_801ADEDC:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x24423B44\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801E\n\t.word 0x9070FFF6\n\t.word 0x8C44BD1C\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801B\n\t.word 0x24423B54\n\t.word 0x0202A821\n\t.word 0x3C02801E\n\t.word 0x8C46BD3C\n\t.word 0x3C02801E\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C42BD38\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L801ADFB8:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801ADFCC:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806B800\n\t.word 0xAC620000\n\t.L801ADFF8:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L801AE000:\n\t.word 0x26B50002\n\t.L801AE004:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x0806B8A6\n\t.word 0x3C02801E\n\t.L801AE020:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806B811\n\t.word 0x02C28007\n\t.L801AE038:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L801AE044:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AE054:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806B81D\n\t.word 0xAC700000\n\t.L801AE070:\n\t.word 0xA4700000\n\t.L801AE074:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806B8A5\n\t.word 0x26B50002\n\t.L801AE090:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L801AE0A4:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806B83B\n\t.word 0xAC820000\n\t.L801AE0DC:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L801AE0EC:\n\t.word 0x26B50002\n\t.L801AE0F0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x0806B8A6\n\t.word 0x3C02801E\n\t.L801AE10C:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L801AE118:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x0806B85A\n\t.word 0xAE420000\n\t.L801AE158:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AE168:\n\t.word 0x26B50002\n\t.L801AE16C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x0806B8A6\n\t.word 0x3C02801E\n\t.L801AE188:\n\t.word 0x84C40002\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x0806B86A\n\t.word 0x02D08007\n\t.L801AE1A4:\n\t.word 0x02D08004\n\t.L801AE1A8:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L801AE1B8:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x0806B87C\n\t.word 0xAC620000\n\t.L801AE1E0:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L801AE1F0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L801AE204:\n\t.word 0x0806B8A5\n\t.word 0x26B50002\n\t.L801AE20C:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L801AE214:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06859D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L801AE240:\n\t.word 0x0C06859D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806B89F\n\t.word 0xAE420000\n\t.L801AE26C:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L801AE27C:\n\t.word 0x26B50004\n\t.L801AE280:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L801AE294:\n\t.word 0x3C02801E\n\t.L801AE298:\n\t.word 0x8C43BD1C\n\t.word 0x3C02801E\n\t.word 0xAC55BD3C\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801AE2EC:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06BE06\n\t.word 0x00000000\n\t.L801AE2FC:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

void func_801AE330(void) {
    extern u8 *D_801DBD38;
    extern u8 *D_801DBD2C;
    extern s32 D_801DBD3C;
    extern void (*D_801B37E8)(void);
    u8 *inner = *((u8 **)((D_801DBD2C + (D_801DBD38[0x1B] * 4)) + 0x60));
    s16 *a3 = (s16 *)(inner + 0x1C);
    s32 b;
    s32 c;

    b = *(s16 *)(D_801DBD3C + 2);
    if (b != 0x7654) {
        b = b + a3[0];
        *(u32 *)(D_801DBD38 + 0x5C) = b << 0x10;
    }
    b = *(s16 *)(D_801DBD3C + 4);
    if (b != 0x7654) {
        b = b + a3[1];
        *(u32 *)(D_801DBD38 + 0x60) = b << 0x10;
    }
    c = *(s16 *)(D_801DBD3C + 6);
    if (c != 0x7654) {
        c = c + a3[2];
        *(u32 *)(D_801DBD38 + 0x64) = c << 0x10;
    }
    D_801DBD38[0x18] = 1;
    D_801B37E8();
    D_801DBD3C += 8;
}

extern u8 *D_801DBD2C__ae470 __asm__("D_801DBD2C");
extern u8 *D_801DBD38__ae470 __asm__("D_801DBD38");
extern s32 D_801DBD3C__ae470 __asm__("D_801DBD3C");
extern void func_801A3410__ae470(u8 *) __asm__("func_801A3410");
void func_801AE428(void) {
    u8 *p = D_801DBD38__ae470;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801DBD2C__ae470 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_801A3410__ae470(p);
    D_801DBD3C__ae470 += 2;
}

void func_801AE4A8(void) {
    extern u8 *D_801DBD2C;
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;
    extern void (*jumpTable_E4A8[])(u8 *) __asm__("D_801B37E4");
    extern void func_801A3410(void);
    u8 *tmp = D_801DBD2C + 0x84;
    u8 *a0 = D_801DBD38;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    jumpTable_E4A8[a0[0x18]](a0);
    func_801A3410();
    D_801DBD3C += 2;
}

extern u8 *D_801DBD38;
extern s32 D_801DBD3C;
extern void func_801AF818(void);
void func_801AE548(void) {
    s32 *p = (s32 *)(D_801DBD38 + 0x68);
    s32 i;

    for (i = 8; i >= 0; i--) {
        *p++ = 0;
    }
    func_801AF818();
    D_801DBD3C += 2;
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
} func_801AE598_State;

void func_801AE598(void) {
    s32 new_var2;
    func_801AE598_State *src = (func_801AE598_State *)func_801A11DC(*(s16 *)(D_801DBD3C + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801DBD3C;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AE598_State *)D_801DBD38)->unk5C;
    ((func_801AE598_State *)D_801DBD38)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AE598_State *)D_801DBD38)->unk60;
    ((func_801AE598_State *)D_801DBD38)->unk78 = new_var2 / divisor;
    ((func_801AE598_State *)D_801DBD38)->unk7C = (new_var2 = src->unk64 - ((func_801AE598_State *)D_801DBD38)->unk64) / divisor;
    D_801DBD3C += 6;
}

extern void *func_801A11DC__b14(u16) __asm__("func_801A11DC");

typedef struct {
    u8 pad0[0x5C];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 pad1[0x74 - 0x68];
    s32 unk74;
    s32 unk78;
    s32 unk7C;
} func_801AE6A8_State;

void func_801AE6A8(void) {
    s32 new_var2;
    func_801AE6A8_State *src = (func_801AE6A8_State *)func_801A11DC__b14(*(u16 *)((u8 *)D_801DBD38 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801DBD3C;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_801AE6A8_State *)D_801DBD38)->unk5C;
    ((func_801AE6A8_State *)D_801DBD38)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_801AE6A8_State *)D_801DBD38)->unk60;
    ((func_801AE6A8_State *)D_801DBD38)->unk78 = new_var2 / divisor;
    ((func_801AE6A8_State *)D_801DBD38)->unk7C = (new_var2 = src->unk64 - ((func_801AE6A8_State *)D_801DBD38)->unk64) / divisor;
    script += 4;
    D_801DBD3C = (s32)script;
}

void func_801AE7B8(void) {
    extern u8 *D_801DBD20;
    extern u8 *D_801DBD38;
    extern u8 *D_801DBD2C;
    extern s32 D_801DBD3C;
    u8 *p;
    u8 *q;
    s32 v;
    u8 *a1 = D_801DBD38;
    u8 *a2 = D_801DBD20;
    u8 *v1 = D_801DBD2C;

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
    D_801DBD3C += 2;
}

void func_801AE874(void) {
    register u8 *base asm("v1") = D_801DBD38 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B37E4[*(u8 *)(D_801DBD38 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void func_801A3410(void);
extern void (*D_801B37E4[])(void);

void func_801AE91C(void) {
    register u8 *base asm("v1") = D_801DBD38 + 0x50;
    s16 idx = *(s16 *)(D_801DA3B8__b4 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_801B37E4[*(u8 *)(D_801DBD38 + 0x18)]();
        goto done;
call_a:
        func_801A3410();
    }
done:
    D_801DA3B8__b4 += 4;
}


extern void (*D_801B37E4__w37[])(void) __asm__("D_801B37E4");
extern u8 *D_801DBD38__w37 __asm__("D_801DBD38");
extern s32 D_801DBD3C__w37 __asm__("D_801DBD3C");
extern void func_801A3410__w37(void) __asm__("func_801A3410");
void func_801AE9C4(void) {
    u8 *entry = (u8 *)D_801DBD38__w37 + 0x50;
    s32 idx = *(s16 *)(D_801DBD3C__w37 + 2);
    s32 *p = (s32 *)(entry + idx * 4);
    *p = ~*p + 1;
    D_801B37E4__w37[*(u8 *)(D_801DBD38__w37 + 0x18)]();
    func_801A3410__w37();
    D_801DBD3C__w37 += 4;
}

void func_801AEA58(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_801AEA60_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_801AEA60_Script;
extern func_801AEA60_Actor *D_801DBD38__801AEA60 __asm__("D_801DBD38");
extern func_801AEA60_Script *D_801DBD3C__801AEA60 __asm__("D_801DBD3C");
extern void (*D_801B37E4__801AEA60[])(s32) __asm__("D_801B37E4");
void func_801AEA60(void) {
    func_801AEA60_Actor *s;
    func_801AEA60_Actor *s2;
    u16 value;
    s = D_801DBD38__801AEA60;
    value = D_801DBD3C__801AEA60->unk2;
    s->unk18 = 7;
    s2 = D_801DBD38__801AEA60;
    s->unkB0 = value;
    D_801B37E4__801AEA60[s2->unk18](value);
    D_801DBD3C__801AEA60 = (func_801AEA60_Script *)((u8 *)D_801DBD3C__801AEA60 + 4);
}

void func_801AEAD8(void) {
}

void func_801AEAE0(void) {
}

void func_801AEAE8(void) {
    typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
    S *p = D_801DBD38;
    p->flag = 0;
    p->s0 = p->a << 16;
    p->s1 = p->b2 << 16;
    p->s2 = p->c << 16;
    D_801DBD3C += 0x2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} EntB6_264;

extern u8 *D_801DBD3C__b6a __asm__("D_801DBD3C");
extern EntB6_264 *D_801DBD38__b6a __asm__("D_801DBD38");
extern void (*D_801B37E4__b6a[])(void) __asm__("D_801B37E4");
extern void *func_801A11DC__b6a(unsigned int) __asm__("func_801A11DC");

void func_801AEB30(void) {
    EntB6_264 *a = func_801A11DC__b6a(*(s16 *)(D_801DBD3C__b6a + 2));
    EntB6_264 *b = func_801A11DC__b6a(*(s16 *)(D_801DBD3C__b6a + 4));
    s32 x, y, z, new_var;
    int new_var2;

    D_801DBD38__b6a->unk18 = a->unk18;
    x = a->unk5C;
    y = a->unk60;
    z = a->unk64;
    new_var = b->unk5C;
    D_801DBD38__b6a->unk5C = ((new_var - x) / 2) + x;
    D_801DBD38__b6a->unk60 = ((b->unk60 - y) / 2) + y;
    new_var2 = ((b->unk64 - z) / 2) + z;
    D_801DBD38__b6a->unk64 = new_var2;
    D_801DBD3C__b6a += 6;
    D_801B37E4__b6a[x = D_801DBD38__b6a->unk18]();
}

extern u8 *D_801DBD3C__ec70 __asm__("D_801DBD3C");
extern u8 *D_801DBD20__ec70 __asm__("D_801DBD20");
extern u8 *D_801DBD38__ec70 __asm__("D_801DBD38");
extern void (*D_801B37E4__ec70[])(void) __asm__("D_801B37E4");
extern u8 *func_801A11DC__ec70(s16) __asm__("func_801A11DC");
extern void func_801A3410__ec70(s32, s32, s32, s32) __asm__("func_801A3410");
void func_801AEC28__impl(void) __asm__("func_801AEC28");
void func_801AEC28__impl(void) {
    u8 *src;
    u8 *p;
    s32 dst;
    s32 n;
    s32 bit;
    s32 i;

    p = func_801A11DC__ec70(*(s16 *)(D_801DBD3C__ec70 + 4));
    __asm__("");
    dst = *(u16 *)(D_801DBD20__ec70 + 0x4A);
    n = dst - 0x61;
    dst = (s32)p;
    if (n == 0) {
        src = (u8 *)dst + 0x50;
        dst = (s32)((u8 *)D_801DBD38__ec70 + 0x50);
    } else {
        src = (u8 *)dst + 0x68;
        dst = (s32)((u8 *)D_801DBD38__ec70 + 0x68);
    }
    n = *(s16 *)(D_801DBD3C__ec70 + 2);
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
    n = *(u8 *)((u8 *)D_801DBD38__ec70 + 0x18);
    D_801B37E4__ec70[n]();
    D_801DBD3C__ec70 += 6;
}

extern u8 *func_801A11DC__801AED24(s16) __asm__("func_801A11DC");

void func_801AED24(void) {
    s16 *src = (s16 *)(func_801A11DC__801AED24(*(s16 *)(D_801DBD3C + 4)) + 0x8C);
    s32 *dst = (s32 *)(D_801DBD38 + 0x50);
    u32 bits = *(s16 *)(D_801DBD3C + 2);
    u32 mask = 1;
    s32 i, j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            if (bits & mask) {
                *dst = (s32)(*src << 16);
            }
            mask <<= 1;
            dst++;
            src++;
        }
        if (bits) { // both branches are needed for the original register allocation
            src++;
        } else {
            src++;
        }
    }

    func_801A3410();
    bits = *(u8 *)(D_801DBD38 + 0x18);
    D_801B37E4[bits]();
    D_801DBD3C += 6;
}

void func_801AEE08(void) {
}

void func_801AEE10(void) {
}

__asm__(".globl func_801AEE18\nfunc_801AEE18:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801E\n\t.word 0xAFB3001C\n\t.word 0x3C13801E\n\t.word 0x8EA2BD38\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801E\n\t.word 0x8C43BD2C\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E62BD3C\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801E\n\t.word 0x8E62BD3C\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801E\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801AEED8:\n\t.word 0x00033C03\n\t.word 0x8E82BD1C\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA3BD38\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L801AEF20:\n\t.word 0x8E83BD1C\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA4BD38\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E62BD3C\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE62BD3C\n\t.word 0x00071400\n\t.word 0x0806BBE6\n\t.word 0xAC820060\n\t.L801AEF58:\n\t.word 0x8C43BD1C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA4BD38\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E62BD3C\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE62BD3C\n\t.word 0xAC830064\n\t.L801AEF98:\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801AEFEC\nfunc_801AEFEC:\n\t.word 0x3C03801E\n\t.word 0x3C04801E\n\t.word 0x8C82BD2C\n\t.word 0x8C63BD3C\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L801AF03C:\n\t.word 0x8E83BD2C\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06887E\n\t.word 0x24E70040\n\t.word 0x3C02801E\n\t.word 0x8C44BD1C\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E82BD2C\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L801AF0A4:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801E\n\t.word 0x8C42BD2C\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF0E4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF0FC:\n\t.word 0x00008812\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L801AF114:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF12C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF144:\n\t.word 0x00009812\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L801AF15C:\n\t.word 0x10400011\n\t.word 0x3C02801E\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF174:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF18C:\n\t.word 0x00009012\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801E\n\t.L801AF1A4:\n\t.word 0x8C42BD38\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

extern s32 D_801DBD3C;
extern u8 *D_801DBD38;
func_801AF208(void) {
    u16 t;
    s32 sh, d;
    t = *(u16 *)(D_801DBD3C + 2);
    sh = t << 16;
    d = (((u32)sh >> 15) & 0x1E) + 4;
    *(u8 *)(D_801DBD38 + 0x18) = sh >> 24;
    *(s32 *)(D_801DBD38 + 0xA0) = D_801DBD3C + 4;
    D_801DBD3C += d;
}


__asm__(".globl func_801AF250\nfunc_801AF250:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C03801E\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C63BD2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C83BD20\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06887E\n\t.word 0x26070040\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L801AF2E0:\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0x00809021\n\t.L801AF2EC:\n\t.word 0x3C02801E\n\t.L801AF2F0:\n\t.word 0x8C42BD3C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L801AF31C:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L801AF32C:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C03801B\n\t.word 0x90420018\n\t.word 0x246337E4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62BD3C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */


extern void *func_801A11DC__acb8__tacb8(s16) __asm__("func_801A11DC");
extern s32 func_801A1674__acb8__tacb8(s32) __asm__("func_801A1674");
extern void func_801A3410__acb8__tacb8(void) __asm__("func_801A3410");
extern u8 *D_801B6FB0__acb8__tacb8 __asm__("D_801DBD3C");
extern u8 *D_801B6F94__acb8__tacb8 __asm__("D_801DBD20");
extern u8 *D_801B6FAC__acb8__tacb8 __asm__("D_801DBD38");
extern u8 D_801AF128__acb8__tacb8[] __asm__("D_801B3B64");
extern u8 D_801AF130__acb8__tacb8[] __asm__("D_801B3B6C");
extern void (*D_801AEDA8__acb8__tacb8[])(void) __asm__("D_801B37E4");

void func_801AF3A0__impl(void) __asm__("func_801AF3A0");
void func_801AF3A0__impl(void) {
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


void func_801AF4C4(void) {
    extern s32 func_801A1674(s32);
    extern s32 rsin(s32), rcos(s32);
    extern s32 D_801DBD3C__pF4C4 __asm__("D_801DBD3C");
    extern s32 *D_801DBD38__pF4C4 __asm__("D_801DBD38");
    s32 s2, a, t;

    s2 = func_801A1674(0x1000);
    a = func_801A1674(*(s16 *)(D_801DBD3C__pF4C4 + 4));
    t = a + *(s16 *)(D_801DBD3C__pF4C4 + 2);
    *(D_801DBD38__pF4C4 + 0x19) += (rcos(s2) * t) << 4;
    a = func_801A1674(*(s16 *)(D_801DBD3C__pF4C4 + 8));
    t = a + *(s16 *)(D_801DBD3C__pF4C4 + 6);
    *(D_801DBD38__pF4C4 + 0x17) += (rsin(s2) * t) << 4;
    D_801DBD3C__pF4C4 += 0xA;
}

extern u8 *D_801DBD38__p55 __asm__("D_801DBD38");
extern u8 *D_801DBD3C__p55 __asm__("D_801DBD3C");
extern u8 *D_801DBD20__p55 __asm__("D_801DBD20");

void func_801AF5A4(void) {
    s32 flags = *(u16 *)(D_801DBD20__p55 + 0x4A) << 0x10;
    u8 *base = D_801DBD38__p55;
    u8 *src = base + 0x50;
    u8 *dst = base + 0x68;
    u8 *params = D_801DBD3C__p55;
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
    D_801DBD3C__p55 += 6;
}

void func_801AF658(void) {
}

__asm__(".globl func_801AF660\nfunc_801AF660:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8C42BD20\n\t.word 0x8E23BD3C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806BDB4\n\t.word 0xAE22BD3C\n\t.L801AF6B4:\n\t.word 0x84640004\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8E23BD3C\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE23BD3C\n\t.L801AF6D0:\n\t.word 0x00004021\n\t.word 0x3C02801E\n\t.word 0x3C0A801E\n\t.word 0x8C43BD38\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L801AF6F4:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D43BD3C\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF740:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF758:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD43BD3C\n\t.word 0x0806BDF3\n\t.word 0x000421C3\n\t.L801AF76C:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AF7A8:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AF7C0:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L801AF7CC:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L801AF7D4:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06BE06\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_801AF818(void) {
    extern u8 *D_801DBD38__9ecf4 __asm__("D_801DBD38");
    u8 *p = D_801DBD38__9ecf4;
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

extern void func_801AFDC0__b3w1(u8 *, u8 *, s32) __asm__("func_801AFDC0");

void func_801AF894(void) {
    s32 *var_v1;
    s32 var_a2;
    s32 val;
    u8 *p742C;
    u8 *p7410;

    var_a2 = *(s16 *)(D_801DBD3C + 2);
    if (var_a2 == 0) {
        var_a2 = 1;
        var_v1 = (s32 *)(D_801DBD38 + 4);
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
    p742C = D_801DBD38;
    p7410 = D_801DBD1C;
    val = *(s16 *)(D_801DBD3C + 4) + D_801DBD3C;
    *(s32 *)(p742C + var_a2 * 4) = val;
    *(s32 *)(p7410 + 0xF0) = var_a2;
    func_801AFDC0__b3w1(p7410, p742C, var_a2);
skip:
    D_801DBD3C += 6;
}

void func_801AF93C(void) {
    extern u8 *ptr_552C__f93c __asm__("D_801DBD3C");
    extern u8 *D_801DBD38__f93c __asm__("D_801DBD38");
    extern u8 *D_801DBD1C__f93c __asm__("D_801DBD1C");
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(ptr_552C__f93c + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801DBD38__f93c + 4;
        do {
            if (*(s32 *)p == 0) goto common;
            a2++;
            p += 4;
        } while (a2 < 4);
        goto tail;
    }
common:
    value = (*(s16 *)(ptr_552C__f93c + 4) + (u32)ptr_552C__f93c) & 0x7FFFFFFF;
    p28 = D_801DBD38__f93c;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801DBD1C__f93c + 0xF0) = a2;
    func_801AFDC0__b3w1(D_801DBD1C__f93c, p28, a2);
tail:
    ptr_552C__f93c += 6;
}

void func_801AF9F0(void) {
    extern u8 *D_801DBD20;
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;
    s32 n = *(u16 *)(D_801DBD20 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801DBD38 + 0x8) = 0; *(u32 *)(D_801DBD38 + 0x4) = 0; }
    else { *(u32 *)(D_801DBD38 + n * 4) = 0; }
    D_801DBD3C += 2;
}

void func_801AFA4C(void) {
    s32 v = *(s16 *)(D_801DBD3C + 2);
    u8 *p = D_801DBD38;
    D_801DBD3C += 2;
    *(s16 *)(p + 0x12) = v;
}

__asm__(".globl func_801AFA70\nfunc_801AFA70:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801E\n\t.word 0x8C42BD2C\n\t.word 0x3C03801E\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x2463BD48\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801E\n\t.word 0x00002821\n\t.L801AFAB0:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801E\n\t.word 0x0806BEAC\n\t.word 0x24A50001\n\t.L801AFACC:\n\t.word 0x8C42BD24\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L801AFAD8:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806BEB6\n\t.word 0x24E70001\n\t.L801AFAF8:\n\t.word 0xA0470000\n\t.word 0x3C02801E\n\t.word 0x8C43BD3C\n\t.word 0x3C02801E\n\t.word 0x84660002\n\t.word 0x8C44BD2C\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0683ED\n\t.word 0x00E02021\n\t.word 0x3C04801E\n\t.word 0x8C83BD38\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C83BD38\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C82BD38\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L801AFBBC:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801E\n\t.word 0x8E05BD38\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801E\n\t.word 0x94A30014\n\t.word 0x8C44BD2C\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE12BD38\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801B\n\t.word 0x92460018\n\t.word 0x246337E4\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C068D04\n\t.word 0x00000000\n\t.word 0xAE11BD38\n\t.word 0x3C02801E\n\t.L801AFC48:\n\t.word 0x3C04801E\n\t.word 0x8C43BD1C\n\t.word 0x8C82BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC82BD3C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_801AFC80(void) {
    extern void func_801AFA70(void);
    u16 v;
    u8 *p;

    func_801AFA70();
    p = *(u8 **)((u8 *)D_801DBD1C + 0xFC);
    v = *(u16 *)(u32)D_801DBD3C;
    D_801DBD3C = (s32)((u8 *)D_801DBD3C + 2);
    *(u16 *)(p + 0x12) = v;
}

extern u8 *D_801DBD2C__lp __asm__("D_801DBD2C");
extern u8 *D_801DBD1C__lp __asm__("D_801DBD1C");
extern s32 D_801DBD3C__lp __asm__("D_801DBD3C");
extern void func_801AFA70__lp(void) __asm__("func_801AFA70");
void func_801AFCC0(void) {
    s32 i;
    s32 n;
    n = *(s8 *)(D_801DBD2C__lp + 0x41);
    i = 0;
    if (n > 0) {
        do {
            func_801AFA70__lp();
            *(u8 *)(*(u8 **)(D_801DBD1C__lp + 0xFC) + 0x1B) = *(u8 *)(D_801DBD2C__lp + i + 0x48);
            i++;
            D_801DBD3C__lp -= 4;
        } while (--n > 0);
    }
    D_801DBD3C__lp += 4;
}

extern void func_801AFA70(void);
extern u8 *D_801DBD1C;
void func_801AFD70(void) {
    func_801AFA70();
    { u8 *p = D_801DBD1C; u8 *q = *(u8 **)(p + 0xFC); u8 *r = q - 0x100;
       *(u16*)(q+0x14)=*(u16*)(r+0x12); *(u16*)(q+0x16)=*(u16*)(r+0x14); }
}

void func_801AFDB8(void) {
}

extern u8 *D_801DBD1C;
extern u8 *D_801DBD38;
void func_801AFDC0(void) {
    u32 n = *(u32 *)(D_801DBD1C + 0xF0);
    u8 *p = D_801DBD38;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801DBD38__801AFDEC __asm__("D_801DBD38");
extern s32 D_801DBD3C__801AFDEC __asm__("D_801DBD3C");
extern void (*D_801B37E4__801AFDEC[])(void) __asm__("D_801B37E4");

void func_801AFDEC(void) {
    *(u8 *)(D_801DBD38__801AFDEC + 0x18) = *(u8 *)(D_801DBD3C__801AFDEC + 2);
    *(u16 *)(D_801DBD38__801AFDEC + 0xB0) = *(u16 *)((u8 *)D_801DBD3C__801AFDEC + 4);
    D_801B37E4__801AFDEC[*(u8 *)(D_801DBD38__801AFDEC + 0x18)]();
    D_801DBD3C__801AFDEC += 6;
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
} func_801AFE6C_State;

typedef struct {
    u8 pad[0xFC];
    s32 unkFC;
} func_801AFE6C_Aux;

extern u8 *D_801DBD3C__ae6c __asm__("D_801DBD3C");
extern func_801AFE6C_State *D_801DBD38__ae6c __asm__("D_801DBD38");
extern func_801AFE6C_Aux *D_801DBD1C__ae6c __asm__("D_801DBD1C");
extern void (*D_801B37E4__ae6c[])(void) __asm__("D_801B37E4");
extern void *func_801A11DC__ae6c(s16) __asm__("func_801A11DC");
extern s32 func_801A2194__ae6c(s16, s16, s16, s16) __asm__("func_801A2194");

void func_801AFE6C(void) {
    s32 temp_s0;
    s32 temp_a0;
    func_801AFE6C_State *temp_s1;

    temp_s0 = *(s16 *)(D_801DBD3C__ae6c + 0x2);
    D_801DBD38__ae6c->unk18 = (u8) temp_s0;
    temp_a0 = *(s16 *)(D_801DBD3C__ae6c + 0x4);
    D_801DBD38__ae6c->unkB0 = temp_a0;
    temp_s1 = (func_801AFE6C_State *)func_801A11DC__ae6c(temp_a0);
    if (temp_s0 == 3) {
        D_801DBD38__ae6c->unk64 = func_801A2194__ae6c(temp_s1->unk94, temp_s1->unk98, D_801DBD38__ae6c->unk94, D_801DBD38__ae6c->unk98) << 16;
        D_801DBD38__ae6c->unk5C = D_801DBD1C__ae6c->unkFC << 16;
        temp_s0 = D_801DBD38__ae6c->unk96 - temp_s1->unk96;
        D_801DBD38__ae6c->unk60 = temp_s0 << 16;
    }
    D_801B37E4__ae6c[D_801DBD38__ae6c->unk18]();
    D_801DBD3C__ae6c += 6;
}

void func_801AFF74(void) {
}

func_801AFF7C(void) {
    extern void func_801A17B8(s32);
    extern s32 D_801DBD3C;
    extern u8 *D_801DBD38;
    func_801A17B8(*(s16 *)(D_801DBD3C + 2));
    *(u8 *)((u8 *)D_801DBD38 + 0x1E) = 1;
    D_801DBD3C += 4;
}
; /* 0x54 */

extern u8 *D_801DBD38;
void func_801AFFD0(void) {
    func_801AFF7C();
    D_801DBD38[0x1C] = 0x16;
}

extern u8 *D_801DBD38;
extern s32 D_801DBD3C;
void func_801AFFFC(void) {
    func_801AFF7C();
    D_801DBD38[0x1E] = 0x2;
    { s32 p2=D_801DBD3C; u8 *p1=D_801DBD38; s32 t=*(s16*)p2; D_801DBD3C=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801DBD20;
extern u8 * D_801DBD38;
void func_801B0044(void) {
    func_801AFF7C();
    *(u8 *)(D_801DBD38 + 0x1E) = *(u16 *)(D_801DBD20 + 0x4A) >> 12;
}

extern u8 *D_801DBD38;
void func_801B007C(void) {
    func_801AFF7C();
    D_801DBD38[0x1E] = 0x9;
}

extern u8 *D_801DBD38;
void func_801B00A8(void) {
    func_801AFF7C();
    D_801DBD38[0x1C] = 0x5;
}

extern u8 *D_801DBD38;
void func_801B00D4(void) {
    func_801AFF7C();
    D_801DBD38[0x1C] = 0x6;
}

void func_801B0100(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801DBD20 + 0x4A);
    b = *(u8 *)((u8 *)D_801DBD38 + 0xDE);
    *(u8 *)((u8 *)D_801DBD38 + 0xDE) = b & ~(v >> 9);
    D_801DBD3C += 2;
}

void func_801B0140(void) {
    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801DBD20 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801DBD38 + 0xDE) = v;
    else *(s8 *)(D_801DBD38 + 0xDE) = *(u8 *)(D_801DBD38 + 0xDE) | v;
    D_801DBD3C += 2;
}

void func_801B01A0(void) {
    extern u8 *D_801DBD20;
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;
    s32 x = *(u16 *)(D_801DBD20 + 0x4A) >> 9;
    D_801DBD38[0xde] |= x;
    *(u16 *)(D_801DBD38 + 0xc0) = *(u16 *)(D_801DBD3C + 0x2);
    D_801DBD3C += 0x4;
}

void func_801B01E4(void) {
    u8 *p = D_801DBD38;
    u16 v = *(u16 *)(p + 0xCA);

    D_801DBD3C += 2;
    *(u16 *)(p + 0xCA) = v | 0x8000;
}

void func_801B020C(void) {
    u8 *p = D_801DBD38;
    u16 v = *(u16 *)(p + 0xCA);

    D_801DBD3C += 2;
    *(u16 *)(p + 0xCA) = v & 0x7FFF;
}

extern u8 *D_801DBD20;
extern s32 D_801DBD3C;
extern void func_801A10EC(s32 arg0);
void func_801B0234(void) {
    func_801A10EC(D_801DBD20[0x42]);
    D_801DBD3C += 0x2;
}


extern u8 *D_801DBD20;
extern s32 D_801DBD3C;
extern void func_801A10EC(s32 arg0);
void func_801B0270(void) {
    func_801A10EC(D_801DBD20[0x42]);
    D_801DBD3C += 0x2;
}


void func_801B02AC(void) {
    func_801A114C(D_801DBD20[0x42]);
    D_801DBD3C += 0x2;
}

typedef struct {
    u8 pad0[0x2];
    u16 unk2;
} func_801B02E8_Cursor;

typedef struct {
    u8 pad0[0xCA];
    u16 unkCA;
} func_801B02E8_State;

extern func_801B02E8_Cursor *D_801DBD3C__b02e8 __asm__("D_801DBD3C");
extern func_801B02E8_State *D_801DBD38__b02e8 __asm__("D_801DBD38");

void func_801B02E8(void) {
    func_801B02E8_State *state = D_801DBD38__b02e8;
    u16 value = D_801DBD3C__b02e8->unk2;

    D_801DBD3C__b02e8++;
    state->unkCA = value;
}

void func_801B030C(void) {
}

void func_801B0314(void) {
}

void func_801B031C(void) {
}

extern u8 *D_801DBD38__b14_89 __asm__("D_801DBD38");
extern u8 *D_801DBD2C__b14_89 __asm__("D_801DBD2C");
extern u8 *D_801DBD20__b14_89 __asm__("D_801DBD20");
extern u8 *D_801DBD24__b14_89 __asm__("D_801DBD24");
extern u32 D_801DBD3C__b14_89 __asm__("D_801DBD3C");
extern void *func_800BC060__b14_89(u16 *, u8 *, s32, void *) __asm__("func_800BC060");

void func_801B0324(void) {
    u8 *p = D_801DBD38__b14_89;
    u8 *q = D_801DBD2C__b14_89;
    u8 *r = D_801DBD20__b14_89;
    u16 *field = *(u16 **)(q + *(u8 *)(p + 0x1B) * 4 + 0x60);

    if (!(*(u16 *)(r + 0x4A) & 0x8000)) {
        *field |= 0x20;
        *(void **)(D_801DBD24__b14_89 + 0x7C) =
            func_800BC060__b14_89(field, *(u8 **)(r + 0x4C), 4, *(void **)(D_801DBD24__b14_89 + 0x7C));
    } else {
        *field &= 0xFFDF;
    }
    D_801DBD3C__b14_89 += 2;
}


void func_801B03D0(void) {
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;
    u8 *mid;
    u8 *b;
    s32 v0;
    s32 a1;
    s32 a0;
    s32 v1;

    mid = (u8 *)func_801A11DC(*(s16 *)(D_801DBD3C + 2));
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
    b = D_801DBD38;
    D_801DBD3C += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

void func_801B04B0(void) {
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801DBD20 + 0x4A) & 0x8000) {
        v1 = D_801DBD3C;
        a2 = *(s16 *)(v1 + 2);
        D_801DBD3C = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801DBD3C;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801DBD3C = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801DBD38 + 0xCC) & 0xFF000000;
    *(s32 *)(D_801DBD38 + 0xCC) = a2 | a1;
}

void func_801B053C(void) {
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;
    u8 *mid;
    u8 *b;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;

    mid = (u8 *)func_801A11DC(*(s16 *)(D_801DBD3C + 2));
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
    b = D_801DBD38;
    D_801DBD3C += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a3 | v1;
}

void func_801B0660(void) {
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;
    s32 a1;
    s32 a0;
    s32 v1;
    u8 *b;

    a1 = *(s16 *)(D_801DBD38 + 0x8C);
    if (a1 >= 0x100) { a1 = 0xFF; } else if (a1 < 0) { a1 = 0; }
    a0 = *(s16 *)(D_801DBD38 + 0x8E);
    if (a0 >= 0x100) { a0 = 0xFF; } else if (a0 < 0) { a0 = 0; }
    v1 = *(s16 *)(D_801DBD38 + 0x90);
    if (v1 >= 0x100) { v1 = 0xFF; } else if (v1 < 0) { v1 = 0; }
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    b = D_801DBD38;
    D_801DBD3C += 2;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a1 | v1;
}

extern u8 *D_801DBD20;
extern u8 *D_801DBD38;
extern s32 D_801DBD3C;
extern u8 *D_801DBD20__801B073C __asm__("D_801DBD20");
extern u8 *D_801DBD38__801B073C __asm__("D_801DBD38");
extern s32 D_801DBD3C__801B073C __asm__("D_801DBD3C");
void func_801B073C(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801DBD20)\n\tlw $2,%%lo(D_801DBD20)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801DBD38)\n"
                     "\tlw $4,%%lo(D_801DBD38)($2)\n"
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
                     "\tlw $3,%%lo(D_801DBD38)($2)\n"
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
    D_801DBD3C__801B073C += 2;
}

void func_801B07D0(void) {
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801DBD3C + 2);
    D_801DBD3C += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801DBD2C;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801DBD38 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_801B0818\nfunc_801B0818:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8E22BD3C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0686AA\n\t.word 0x00108400\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x2442CC88\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C65BD1C\n\t.word 0x8E26BD3C\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801E\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C63BD20\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801E\n\t.word 0x0806C250\n\t.word 0x3C03801E\n\t.L801B08C8:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E22BD3C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806C25E\n\t.word 0xAE22BD3C\n\t.L801B0908:\n\t.word 0x3C02801E\n\t.word 0x84C30006\n\t.word 0x8C42BD38\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x8E22BD3C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806C25E\n\t.word 0xAE22BD3C\n\t.L801B0940:\n\t.word 0x8C44BD1C\n\t.word 0x8C63BD38\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C068719\n\t.word 0x00000000\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62BD3C\n\t.L801B0978:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801B0990(void) {
}

void func_801B0998(void) {
}

extern u32 D_800E3D10;
extern void func_801A20C4__call(u8 *, s32, s32, u8 *) __asm__("func_801A20C4");

void func_801B09A0(void) {
    s32 red, green, blue, raw, blueAdj;
    u8 *p;
    s32 color;

    color = D_800E3D10;
    if ((*(u16 *)(D_801DBD20 + 0x4A) >> 9) != 0) {
        p = D_801DBD38 + 0x8C;
    } else {
        p = D_801DBD38 + 0x94;
    }
    raw = color & 0xFF;
    red = raw - 0x80;
    raw = (color & 0xFF00) >> 8;
    green = raw - 0x80;
    raw = ((u32)color >> 16) & 0xFF;
    blue = raw;
    blueAdj = blue - 0x80;
    *(s32 *)(D_801DBD1C + 0xF0) = *(s16 *)p + red;
    *(s32 *)(D_801DBD1C + 0xF4) = *(s16 *)(p + 2) + green;
    *(s32 *)(D_801DBD1C + 0xF8) = *(s16 *)(p + 4) + blueAdj;
    func_801A20C4__call(D_801DBD1C, green, blue, p);
    *(s32 *)(*(u8 **)(D_801DBD2C + *(u8 *)(D_801DBD38 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801DBD1C + 0xFC);
    D_801DBD3C += 2;
}

void func_801B0A88(void) {
    u8 *tint;
    s32 a0;
    s32 a1;
    s32 i;

    *(s32 *)(D_801DBD1C + 0xF0) = *(s16 *)(D_801DBD38 + 0x94);
    *(s32 *)(D_801DBD1C + 0xF4) = *(s16 *)(D_801DBD38 + 0x96);
    *(s32 *)(D_801DBD1C + 0xF8) = *(s16 *)(D_801DBD38 + 0x98);
    func_801A20C4();
    a1 = *(s32 *)(D_801DBD1C + 0xFC);
    a0 = *(s16 *)(D_801DBD38 + 0x8C) * 0x10;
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

void func_801B0B50(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801DBD3C)\n"
                     "\tlw $5,%%lo(D_801DBD3C)($16)\n"
                     "\tlui $3,%%hi(D_801DBD38)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801DBD38)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801E\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,-13176\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_801A1188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801DBD3C)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801DBD3C)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_801B0BDC(void) {
}


typedef struct {
    u8 pad0[2];
    s16 f2;
    s16 f4;
} func_801AC300_src;
extern func_801AC300_src *D_801AC300_cursor__tc300 __asm__("D_801DBD3C");
extern u8 D_801D91F8__tc300[] __asm__("D_801DCC88");

void func_801B0BE4__impl(void *arg0, u8 *arg1, u8 *arg2) __asm__("func_801B0BE4");
void func_801B0BE4__impl(void *arg0, u8 *arg1, u8 *arg2) {
    func_801AC300_src *src = D_801AC300_cursor__tc300;
    u8 *dst = D_801D91F8__tc300;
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
    D_801AC300_cursor__tc300 = (func_801AC300_src *)((u8 *)D_801AC300_cursor__tc300 + 6);
}


__asm__(".globl func_801B0C50\nfunc_801B0C50:\n\t.word 0x3C02801E\n\t.word 0x9042CC04\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x8E03BD3C\n\t.word 0x8C42BD24\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806C362\n\t.word 0xAE02BD3C\n\t.L801B0CC0:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801E\n\t.word 0x8E05BD3C\n\t.word 0x8C42BD24\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801E\n\t.word 0x2463B7B8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x0806C362\n\t.word 0xAE02BD3C\n\t.L801B0D24:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x8E04BD3C\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x0806C362\n\t.word 0xAE02BD3C\n\t.L801B0D5C:\n\t.word 0x0C06C3DF\n\t.word 0x00000000\n\t.word 0x0806C362\n\t.word 0x00000000\n\t.L801B0D6C:\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8C63BD20\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B0D88:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801B1008();                                  /* extern */

void func_801B0D9C(void) {
    func_801B1008();
}

__asm__(".globl func_801B0DBC\nfunc_801B0DBC:\n\t.word 0x3C02801E\n\t.word 0x9042CC04\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06C3DF\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801E\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06C402\n\t.word 0xAC62BD3C\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801B0E00:\n\t.word 0x3C03801E\n\t.L801B0E04:\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x8C63BD20\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801B0E1C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801DBD3C;

void func_801B0E2C(void) {
    D_801DBD3C += 8;
}

extern s32 D_801DBD3C;

void func_801B0E44(void) {
    D_801DBD3C += 6;
}

extern s32 D_801DBD3C;

void func_801B0E5C(void) {
    D_801DBD3C += 0xA;
}

void func_801B0E74(void) {
}

extern void func_801A1B14__b3w1(s16) __asm__("func_801A1B14");
extern s16 func_801A1B8C__b3w1(s16, u8 *) __asm__("func_801A1B8C");

void func_801B0E7C(void) {
    s16 temp_s1;

    temp_s1 = *(s16 *)(D_801DBD3C + 2);
    if (temp_s1 != -1) {
        func_801A1B14__b3w1(temp_s1);
        *(u16 *)(D_801DBD38 + 0x92) = *(u16 *)(D_801DBD1C + 0xFC);
        *(u16 *)(D_801DBD38 + 0x9E) = *(u16 *)(D_801DBD1C + 0xF8);
        *(u16 *)(D_801DBD38 + 0x9A) = func_801A1B8C__b3w1(temp_s1, D_801DBD38);
    } else {
        *(u16 *)(D_801DBD38 + 0x92) = 0U;
        *(u16 *)(D_801DBD38 + 0x9A) = 0U;
        *(u16 *)(D_801DBD38 + 0x9E) = 0U;
    }
    D_801DBD3C += 4;
}

void func_801B0F24(void) {
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801DBD38) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801DBD3C) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801DBD3C) + 0x4));
    D_801DBD3C += 6;
    (*(u16 *)((u8 *)((u8 *)D_801DBD38) + 0x9A)) = temp_v1;
}

void func_801B0F54(void) {
}

void func_801B0F5C(void) {
}

void func_801B0F64(void) {
}

void func_801B0F6C(void) {
}

void func_801B0F74(void) {
}

s32 func_801B0F7C(void) {
    extern u8 *D_801DBD38__f7c __asm__("D_801DBD38");
    extern s32 func_801A18F0(s32, s32);
    extern void func_801A19E4(s16);
    s32 temp_v0;

    func_801A19E4(*(s16 *)(D_801DBD3C + 2));
    temp_v0 = func_801A18F0(*(s32 *)(D_801DBD1C + 0xF0), *(s32 *)(D_801DBD1C + 0xFC));
    if (temp_v0 == 0) {
        D_801DBD3C += 4;
    } else {
        *(u16 *)(D_801DBD20 + 0x3E) = *(u16 *)(D_801DBD38__f7c + 0xC8);
    }
    return temp_v0;
}

s32 func_801B1008(s32 arg0) {
    extern u8 D_801DCC04;
    extern u8 *D_801DBD38__1008 __asm__("D_801DBD38");
    extern u8 *D_801DBD3C__1008 __asm__("D_801DBD3C");
    extern s32 func_801A18F0(s32, s32);

    if (D_801DCC04 != 0) {
        *(u16 *)(D_801DBD20 + 0x3E) = *(u16 *)(D_801DBD38__1008 + 0xC8);
    } else {
        func_801A1AA8(*(s16 *)(D_801DBD3C__1008 + 2));
        arg0 = func_801A18F0(*(s32 *)(D_801DBD1C + 0xF0), *(s32 *)(D_801DBD1C + 0xFC));
        if (arg0 == 0) {
            D_801DBD3C__1008 += 4;
        } else {
            *(u16 *)(D_801DBD20 + 0x3E) = *(u16 *)(D_801DBD38__1008 + 0xC8);
        }
    }
    return arg0;
}

void func_801B10A8(void) {
    extern void *func_801A1324__b10a8(void) __asm__("func_801A1324");
    extern u8 *D_801DBD38__b10a8 __asm__("D_801DBD38");
    extern s32 D_801DBEDC__b10a8[] __asm__("D_801DBEDC");
    extern s32 D_801DBD3C__b10a8 __asm__("D_801DBD3C");
    extern void MulMatrix2__b10a8(void *, void *, void *) __asm__("MulMatrix2");
    u8 *v0 = func_801A1324__b10a8();
    s32 *a2;

    RotMatrix((s32)(D_801DBD38__b10a8 + 0x94), v0);
    *(s32 *)(v0 + 0x14) = D_801DBEDC__b10a8[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801DBEDC__b10a8[1];
    a2[2] = D_801DBEDC__b10a8[2];
    MulMatrix2__b10a8((u8 *)D_801DBEDC__b10a8 - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    D_801DBD3C__b10a8 += 4;
}

extern u8 *func_801A1324__bB112C(void) __asm__("func_801A1324");
extern void RotTrans__bB112C(void *, void *, void *) __asm__("RotTrans");

void func_801B112C(void) {
    u8 *s0 = func_801A1324__bB112C();

    SetRotMatrix(D_801DBEC8);
    SetTransMatrix(D_801DBEC8);
    RotTrans__bB112C(D_801DBD38 + 0x94, s0 + 0x14, D_801DBD1C + 0xF0);
    *(s32 *)(s0 + 0x00) = *(s32 *)(D_801DBEC8 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(D_801DBEC8 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(D_801DBEC8 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(D_801DBEC8 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(D_801DBEC8 + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801DBD24 + 0x02);
    D_801DBD3C += 4;
}

extern u8 *func_801A1324__p7(void) __asm__("func_801A1324");
extern void *func_801A1440__p7(void *, s32) __asm__("func_801A1440");
extern u8 *D_801DBD20__p7 __asm__("D_801DBD20");
extern u8 *D_801DBD38__p7 __asm__("D_801DBD38");
extern u8 *D_801DBD24__p7 __asm__("D_801DBD24");
extern s32 D_801DBD3C__p7 __asm__("D_801DBD3C");
extern u8 D_801DBEC8__p7[] __asm__("D_801DBEC8");
extern void MulMatrix0__p7(void *, void *, void *) __asm__("MulMatrix0");

void func_801B1200(void) {
    u8 *s0 = func_801A1324__p7();
    s32 rot = *(u16 *)(D_801DBD20__p7 + 0x4A) >> 12;
    u8 *v0 = func_801A1440__p7(D_801DBD38__p7 + 0x8C, rot);

    MulMatrix0__p7(D_801DBEC8__p7, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801DBD38__p7 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801DBD38__p7 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801DBD38__p7 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801DBD24__p7 + 0x2);
    D_801DBD3C__p7 += 4;
}

void func_801B12B8(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(s32, u32);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern void MulMatrix0(void *, void *, void *);
    extern u8 *D_801DBD38;
    extern u8 *D_801DBD1C;
    extern u8 *D_801DBD20;
    extern s32 D_801DBD3C;
    extern u8 D_801DBEC8[];
    u8 *s1 = func_801A1324();

    SetRotMatrix(D_801DBEC8);
    SetTransMatrix(D_801DBEC8);
    RotTrans(D_801DBD38 + 0x94, s1 + 0x14, D_801DBD1C + 0xF0);
    MulMatrix0(D_801DBEC8,
               func_801A1440((s32)(D_801DBD38 + 0x8C), *(u16 *)(D_801DBD20 + 0x4A) >> 12),
               s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801DBD3C += 4;
}

void func_801B136C(void) {
    extern void MulMatrix(void *, void *);
    extern void *func_801A1324(void);
    extern void *func_801A13B4__q3s(s16) __asm__("func_801A13B4");
    u8 *temp_s1;
    u8 *temp_s3;
    u8 *m;
    s32 *temp_a0;

    temp_s1 = func_801A1324();
    temp_s3 = func_801A13B4__q3s(*(s16 *)((u8 *)D_801DBD3C + 4));
    m = D_801DBEC8;
    RotMatrix((s16 *)(D_801DBD38 + 0x8C), temp_s1);
    MulMatrix(temp_s1, m);
    MulMatrix(temp_s1, temp_s3);
    *(s32 *)(temp_s1 + 0x14) = *(s16 *)(D_801DBD38 + 0x94);
    temp_a0 = (s32 *)(temp_s1 + 0x14);
    temp_a0[1] = *(s16 *)(D_801DBD38 + 0x96);
    temp_a0[2] = *(s16 *)(D_801DBD38 + 0x98);
    *(u16 *)(temp_s1 + 0x12) = 0;
    D_801DBD3C += 6;
}

void func_801B1440(void) {
    extern u8 *func_801A1324(void);
    extern void *func_801A1440(void *, u32);
    extern u8 *D_801DBD20;
    extern u8 *D_801DBD38;
    extern s16 *D_801DBD24;
    extern s32 D_801DBD3C;
    u8 *s0;
    u8 *src;
    u16 rot;

    s0 = func_801A1324();
    rot = *(u16 *)(D_801DBD20 + 0x4A) >> 0xC;
    src = func_801A1440(D_801DBD38 + 0x8C, rot);
    *(u32 *)(s0 + 0x00) = *(u32 *)(src + 0x00);
    *(u32 *)(s0 + 0x04) = *(u32 *)(src + 0x04);
    *(u32 *)(s0 + 0x08) = *(u32 *)(src + 0x08);
    *(u32 *)(s0 + 0x0C) = *(u32 *)(src + 0x0C);
    *(u32 *)(s0 + 0x10) = *(u32 *)(src + 0x10);
    *(u32 *)(s0 + 0x14) = *(s16 *)(D_801DBD38 + 0x94);
    *(u32 *)(s0 + 0x18) = *(s16 *)(D_801DBD38 + 0x96);
    *(u32 *)(s0 + 0x1C) = *(s16 *)(D_801DBD38 + 0x98);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801DBD24 + 0x02);
    D_801DBD3C += 4;
}

void func_801B1520(void) {
    extern u8 *func_801A1324__b1520(void) __asm__("func_801A1324");
    extern void RotTrans__b1520(s32, void *, s32) __asm__("RotTrans");
    extern void RotMatrix__b1520(s32, void *) __asm__("RotMatrix");
    u8 *v0 = func_801A1324__b1520();

    SetRotMatrix(D_801DBEC8);
    SetTransMatrix(D_801DBEC8);
    RotTrans__b1520((s32)(D_801DBD38 + 0x94), v0 + 0x14, (s32)(D_801DBD1C + 0xF0));
    RotMatrix__b1520((s32)(D_801DBD38 + 0x8C), v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801DBD3C += 4;
}

extern s32 D_801DBD3C;

void func_801B15B0(void) {
    D_801DBD3C += 4;
}

void func_801B15C8(void) {
    extern void CompMatrix__b15c8(void *, void *, void *) __asm__("CompMatrix");
    extern u8 *func_801A1324__b15c8(void) __asm__("func_801A1324");
    extern u8 D_801DBEC8__b15c8[] __asm__("D_801DBEC8");
    extern u8 *D_801DBD20__b15c8 __asm__("D_801DBD20");
    extern u8 *D_801DBD24__b15c8 __asm__("D_801DBD24");
    extern u8 *D_801DBD38__b15c8 __asm__("D_801DBD38");
    extern s32 D_801DBD3C__b15c8 __asm__("D_801DBD3C");
    s16 id = *(s16 *)(D_801DBD3C__b15c8 + 2);
    s32 newMatrix = func_801A11DC(id);
    u8 *m = func_801A1324__b15c8();
    s32 saved = (s32)D_801DBD38__b15c8;
    u8 *source;
    u8 *other;

    D_801DBD38__b15c8 = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801DBEC8__b15c8;
    } else {
        source = func_801A1324__b15c8();
    }
    D_801DBD38__b15c8 = (u8 *)saved;
    saved = *(s16 *)(D_801DBD3C__b15c8 + 4);
    other = m;
    if (saved != 0) {
        other = D_801DBD38__b15c8 + saved;
    }
    CompMatrix__b15c8(source, other, m);
    if (*(u16 *)(D_801DBD20__b15c8 + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)((u8 *)D_801DBD24__b15c8 + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801DBD3C__b15c8 += 6;
}

extern s32 func_801A11DC(s16);
extern s32 func_801A1324(void);
extern s32 D_801DBD3C;
extern u8 *D_801DBD38;

void func_801B16C0(void) {
    s32 v, prev;
    s32 *s0, *a0;
    s16 h4, h6;

    v = func_801A11DC(*(s16 *)(D_801DBD3C + 2));
    prev = (s32)D_801DBD38;
    D_801DBD38 = (u8 *)v;
    h4 = *(s16 *)(D_801DBD3C + 4);
    if (h4 == 0) s0 = (s32 *)func_801A1324(); else s0 = (s32 *)(v + h4);
    D_801DBD38 = (u8 *)prev;
    h6 = *(s16 *)(D_801DBD3C + 6);
    if (h6 == 0) a0 = (s32 *)func_801A1324(); else a0 = (s32 *)(prev + h6);
    func_801A15C0(a0, s0);
    D_801DBD3C += 8;
}

void func_801B177C(void) {
    s32 v = *(s16 *)(D_801DBD3C + 2);
    D_801DBD3C += 4;
    *(s16 *)(D_801DBD38 + 0x9C) = v;
}

extern u8 *D_801DBD3C__dcc __asm__("D_801DBD3C");
extern u8 *D_801DBD38__dcc __asm__("D_801DBD38");
extern u8 *D_801DBD20__dcc __asm__("D_801DBD20");
extern u8 D_801DBEC8__dcc[] __asm__("D_801DBEC8");
extern u8 *func_801A11DC__dcc(s16) __asm__("func_801A11DC");
extern u8 *func_801A1324__dcc(void) __asm__("func_801A1324");
extern void func_801A26E8__dcc(s16 *, s16 *, s32) __asm__("func_801A26E8");
extern void CompMatrix__dcc(void *, void *, void *) __asm__("CompMatrix");
void func_801B17A0__impl(void) __asm__("func_801B17A0");
void func_801B17A0__impl(void) {
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801DBD3C__dcc + 2);
    if (id == 0) {
        var_s2 = D_801DBD38__dcc;
    } else {
        var_s2 = (u8 *)func_801A11DC__dcc(id);
    }
    id = *(s16 *)(D_801DBD3C__dcc + 4);
    if (id == 0) {
        var_s1 = D_801DBD38__dcc;
    } else {
        var_s1 = (u8 *)func_801A11DC__dcc(id);
    }
    var_s0 = (u8 *)func_801A1324__dcc();
    func_801A26E8__dcc((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801DBD20__dcc + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix__dcc((void *)D_801DBEC8__dcc, (void *)var_s0, (void *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801DBD3C__dcc += 6;
}

extern void RotMatrix(void *, void *);
extern void MulMatrix0(void *, void *, void *);
extern void SetRotMatrix(void *);
extern void SetTransMatrix(void *);
extern void RotTrans(void *, void *, void *);
extern u8 *D_801DBD38;
extern u8 *D_801DBD1C;
extern s32 D_801DBD3C;
extern u8 D_801DBE88[];
extern u8 D_801DC908[];

void func_801B18E4(void) {
    u8 *s2;
    u8 **s5;
    u8 **s4;
    s32 *s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801DC908;
    s5 = &D_801DBD38;
    s4 = &D_801DBD1C;
    s3 = &D_801DBD3C;
    s0 = D_801DBE88;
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
    D_801DBD3C += 4;
}

void func_801B19C0(void) {
    extern void MulMatrix0(void *, void *, void *);
    extern void RotTrans(void *, void *, void *);
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern s32 func_801A1324(void);
    extern s32 func_801A1440(s32, u32);
    extern u8 *D_801DBD1C;
    extern u8 *D_801DBD20;
    extern u8 *D_801DBD38;
    extern s32 D_801DBD3C;
    extern u8 D_801DC908[];
    s32 s1;
    s32 s0;

    s1 = func_801A1324();
    s0 = D_801DC908;
    s0 += *(s16 *)(D_801DBD3C + 2) << 5;
    SetRotMatrix(s0);
    SetTransMatrix(s0);
    RotTrans(D_801DBD38 + 0x94, s1 + 0x14, D_801DBD1C + 0xF0);
    MulMatrix0(s0, func_801A1440(D_801DBD38 + 0x8C, *(u16 *)(D_801DBD20 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    D_801DBD3C += 6;
}

void func_801B1A8C(void) {
}

void func_801B1A94(void) {
}

void func_801B1A9C(void) {
}

s32 func_801B1AA4__impl(void) __asm__("func_801B1AA4");
s32 func_801B1AA4__impl(void) {
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$sp,$sp,-24\n"
        "	sw	$s0,16($sp)\n"
        "	lui	$s0,0x801e\n"
        "	lui	$v1,0x801e\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	addiu	$a3,$v1,-16776\n"
        "	lw	$a0,-17092($s0)\n"
        "	lh	$v1,-16776($v1)\n"
        "	lui	$a1,0x801e\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$ra,20($sp)\n"
        "	lh	$a2,2($a3)\n"
        "	lh	$v0,2($a0)\n"
        "	lw	$a1,-17096($a1)\n"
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
        "	lw	$v0,-17092($s0)\n"
        "	nop\n"
        "	addiu	$v0,$v0,8\n"
        : : : "memory");
    __asm__ volatile(".set\tnoreorder\n"
        "	sw	$v0,-17092($s0)\n"
        "	lw	$ra,20($sp)\n"
        "	lw	$s0,16($sp)\n"
        "	addiu	$sp,$sp,24\n"
        ".set reorder\n"
        : : : "memory");
}
__asm__(".set\treorder");

extern u8 *M8_s1 __asm__("D_801DBD38");
extern s32 M8_s2 __asm__("D_801DBD3C");
extern u8 *M8_aux __asm__("D_801DBD1C");
extern void (*M8_tab[])(void) __asm__("D_801B37E4");
extern void *M8_f11DC(s32) __asm__("func_801A11DC");
extern void *M8_f1440(void *, s16) __asm__("func_801A1440");
extern void M8_SetRotMatrix(void *) __asm__("SetRotMatrix");
extern void M8_RotTrans(void *, void *, void *) __asm__("RotTrans");

#define M8_gte_ldtr_sv(r0) __asm__ volatile( \
    "lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
    "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
    : : "r"(r0) : "at", "$2", "$3")

void func_801B1B2C(void) {
    u8 *s1 = M8_s1;
    u8 *v0 = M8_f11DC(*(s16 *)(M8_s2 + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    KEEP_ALIVE(s1);
    M8_s1 = v0;
    s0 = M8_f11DC(a0);
    M8_SetRotMatrix(M8_f1440(s0 + 0x8C, *(s16 *)(M8_s2 + 4)));
    tr = s0 + 0x94;
    M8_gte_ldtr_sv(tr);
    M8_RotTrans(M8_s1 + 0x94, M8_aux + 0xF0, M8_aux + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(M8_aux + 0xF0) << 16;
    t = *(s32 *)(M8_aux + 0xF4);
    M8_s1 = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(M8_aux + 0xF8) << 16;
    M8_tab[*(u8 *)(s1 + 0x18)]();
    M8_s2 += 6;
}

__asm__(".globl func_801B1C48\nfunc_801B1C48:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801E\n\t.word 0x8E42BD20\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x3C03801E\n\t.word 0x9042001B\n\t.word 0x8C63BD2C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x0806C738\n\t.word 0x24510040\n\t.L801B1CB0:\n\t.word 0x3C10801E\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801B1CE0:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801E\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC62BD3C\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x0806C754\n\t.word 0x0004A900\n\t.L801B1D2C:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C43BD38\n\t.word 0x8C82BD3C\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC82BD3C\n\t.L801B1D50:\n\t.word 0x1620002B\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C45BD1C\n\t.word 0x8C62C888\n\t.word 0x2470C888\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801B1E00:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06887E\n\t.word 0x02203821\n\t.word 0x3C03801E\n\t.word 0x8C63BD20\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801E\n\t.word 0x16400005\n\t.word 0x3C02801E\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x0806C79A\n\t.word 0x00408021\n\t.L801B1E5C:\n\t.word 0x8C42BD38\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801B1E68:\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801E\n\t.word 0x8C43BD1C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806C7E4\n\t.word 0xAE02001C\n\t.L801B1EA4:\n\t.word 0x0C0684C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C068570\n\t.word 0x02202821\n\t.word 0x3C02801E\n\t.word 0x8C42BD1C\n\t.word 0x3C04801E\n\t.word 0x8C4300F0\n\t.word 0x2484BEC8\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806C7E4\n\t.word 0xA6000012\n\t.L801B1EF8:\n\t.word 0x8C44BD1C\n\t.word 0x3C03801E\n\t.word 0x8C8200F0\n\t.word 0x8C63BD38\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801B\n\t.word 0x246337E4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806C7E4\n\t.word 0x00000000\n\t.L801B1F58:\n\t.word 0x8E42BD20\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E02BD3C\n\t.word 0x0806C7E3\n\t.word 0x24420008\n\t.L801B1F80:\n\t.word 0x8E02BD3C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801B1F8C:\n\t.word 0xAE02BD3C\n\t.L801B1F90:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801B1FB8(void) {
}

void func_801B1FC0(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801B1FC8_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801B1FC8_B;

extern func_801B1FC8_A *D_801DBD38__a15f4_801B1FC8 __asm__("D_801DBD38");
extern func_801B1FC8_B *D_801DBD3C__a15f4_801B1FC8 __asm__("D_801DBD3C");
extern s32 func_801A16FC__a15f4_801B1FC8(s32) __asm__("func_801A16FC");
extern void func_801A1188__a15f4_801B1FC8(s32) __asm__("func_801A1188");

void func_801B1FC8(void) {
    func_801B1FC8_B *b = D_801DBD3C__a15f4_801B1FC8;

    D_801DBD38__a15f4_801B1FC8->unkBC = 0;
    D_801DBD38__a15f4_801B1FC8->unkCC = D_801DBD38__a15f4_801B1FC8->unkCC & 0x02FFFFFF;
    D_801DBD38__a15f4_801B1FC8->unkD8 = func_801A16FC__a15f4_801B1FC8(b->unk2);
    func_801A1188__a15f4_801B1FC8(1);
    D_801DBD3C__a15f4_801B1FC8 = (func_801B1FC8_B *)((u8 *)D_801DBD3C__a15f4_801B1FC8 + 4);
}

extern void func_801B1FC8(void);
extern u8 *D_801DBD38;
void func_801B2044(void) {
    func_801B1FC8();
    D_801DBD38[0x1C] = 0x2;
}

extern void func_801B1FC8(void);
extern u8 *D_801DBD38;
extern s32 D_801DBD3C;
void func_801B2070(void) {
    func_801B1FC8();
    D_801DBD38[0x1C] = 0x9;
    { s32 p2=D_801DBD3C; u8 *p1=D_801DBD38; u16 t=*(u16*)p2; *(u16*)(p1+0xC2)=t; D_801DBD3C=p2+0x2; }
}

typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801B20B8_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_801B20B8_B;

extern func_801B20B8_A *D_801DBD38__a16e4_801B20B8 __asm__("D_801DBD38");
extern func_801B20B8_B *D_801DBD3C__a16e4_801B20B8 __asm__("D_801DBD3C");
extern s32 func_801A16FC__a16e4_801B20B8(s32) __asm__("func_801A16FC");
extern s32 func_801A1188__a16e4_801B20B8(s32) __asm__("func_801A1188");

void func_801B20B8(void) {
    s32 v;

    D_801DBD38__a16e4_801B20B8->unkCC = (D_801DBD38__a16e4_801B20B8->unkCC & 0x02000000) | 0x00808080;
    D_801DBD38__a16e4_801B20B8->unkD8 = func_801A16FC__a16e4_801B20B8(D_801DBD3C__a16e4_801B20B8->unk4);
    v = D_801DBD3C__a16e4_801B20B8->unk6;
    D_801DBD38__a16e4_801B20B8->unkBC = 0;
    D_801DBD38__a16e4_801B20B8->unkB8 = v << 4;
    func_801A1188__a16e4_801B20B8(D_801DBD3C__a16e4_801B20B8->unk2);
    D_801DBD3C__a16e4_801B20B8 = (func_801B20B8_B *)((u8 *)D_801DBD3C__a16e4_801B20B8 + 8);
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_801B2150_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_801B2150_B;
typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_801B2150_C;

extern func_801B2150_A *D_801DBD38__801b2150 __asm__("D_801DBD38");
extern func_801B2150_B *D_801DBD3C__801b2150 __asm__("D_801DBD3C");
extern func_801B2150_C *D_801DBD20__801b2150 __asm__("D_801DBD20");
extern s32 func_801A16FC__801b2150(s32) __asm__("func_801A16FC");
extern void func_801A1188__801b2150(s32) __asm__("func_801A1188");

void func_801B2150(void) {
    func_801B2150_B *b = D_801DBD3C__801b2150;
    s32 v;

    D_801DBD38__801b2150->unkBC = 0;
    D_801DBD38__801b2150->unkCC = D_801DBD38__801b2150->unkCC & 0x02FFFFFF;
    v = func_801A16FC__801b2150(b->unk2);
    D_801DBD38__801b2150->unkD8 = v;
    func_801A1188__801b2150(D_801DBD20__801b2150->unk4A >> 9);
    D_801DBD3C__801b2150 = (func_801B2150_B *)((u8 *)D_801DBD3C__801b2150 + 4);
}

extern u32 D_801DBD3C___801b21d8 __asm__("D_801DBD3C");
extern u8 *D_801DBD38___801b21d8 __asm__("D_801DBD38");
void func_801B21D8(void) {
    u8 *q = D_801DBD38___801b21d8;
    u32 v = D_801DBD3C___801b21d8;

    *(u32 *)(q + 0xBC) = v + 2;
    D_801DBD3C___801b21d8 = v + 8;
}

void func_801B21FC(void) {
}

void func_801B2204(void) {
}

void func_801B220C(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801DBD3C");
extern void func_801A1188__td094__t1348(s32) __asm__("func_801A1188");
extern u8 *D_801CCF78__td094 __asm__("D_801DBD38");

void func_801B2214__impl(void) __asm__("func_801B2214");
void func_801B2214__impl(void) {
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


extern void func_801B2214(void);
extern u8 *D_801DBD38;
void func_801B227C(void) {
    func_801B2214();
    D_801DBD38[0x1C] = 0x3;
}

void func_801B22A8(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801DBD38)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801DBD3C)\n"
                     "\tlui $3,%%hi(D_801DBD20)\n"
                     "\tlw $2,%%lo(D_801DBD3C)($16)\n"
                     "\tlw $4,%%lo(D_801DBD38)($17)\n"
                     "\tlw $3,%%lo(D_801DBD20)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_801A114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801DBD38)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801DBD3C)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801DBD3C)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_801B2320(void) {
    extern s32 D_801DBD3C;
    extern u8 *D_801DBD38;
    extern u8 *D_801DBD20;
    extern s32 func_801A11DC(s16);
    extern void func_801A114C(s32);
    extern s32 func_801A1674(s32);
    u8 *ret;
    u8 *p;
    s16 val;
    s32 t3;
    s32 newp;

    ret = (u8 *)func_801A11DC(*(s32 *)(D_801DBD38 + 0xB8) = *(s16 *)(D_801DBD3C + 2));
    func_801A114C(D_801DBD20[0x42]);
    p = D_801DBD38;
    p[0x1C] = 4;
    *(u32 *)(p + 0xCC) = (*(u32 *)(p + 0xCC) & 0x02000000) | 0x20000000;
    val = *(s16 *)(ret + 0x8E);
    *(s32 *)(D_801DBD38 + 0xBC) = func_801A1674(val);
    *(s32 *)(D_801DBD38 + 0xC0) = func_801A1674(val);
    t3 = func_801A1674(val);
    newp = D_801DBD3C + 4;
    *(s32 *)(D_801DBD38 + 0xC4) = t3;
    D_801DBD3C = newp;
}

void func_801B23E8(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_801B23E8_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801DBD38;
    u8 *src = (u8 *)D_801DBD3C;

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
    ((func_801B23E8_C0 *) dst)->unkC0 = v0 | t1;
    D_801DBD38[0x18] = 0;
    func_801A114C(*((u8 *) (D_801DBD20 + 0x42)));
    D_801DBD3C = D_801DBD3C + 0x10;
}

__asm__(".globl func_801B24B4\nfunc_801B24B4:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801E\n\t.word 0x8C43BD3C\n\t.word 0x3C02801E\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84640002\n\t.word 0x2452C748\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00022100\n\t.word 0x00929021\n\t.word 0x3C02801E\n\t.word 0x8C50BD1C\n\t.word 0x2402FFFF\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x1082001D\n\t.word 0x26110020\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6020020\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220002\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220004\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420020\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420026\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x0806C961\n\t.word 0xA642002C\n\t.L801B2578:\n\t.word 0xA6200004\n\t.word 0xA6200002\n\t.word 0xA6000020\n\t.L801B2584:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x2402FFFF\n\t.word 0x1082001D\n\t.word 0x00000000\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220006\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220008\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000A\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420022\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420028\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x0806C987\n\t.word 0xA642002E\n\t.L801B2610:\n\t.word 0xA620000A\n\t.word 0xA6200008\n\t.word 0xA6200006\n\t.L801B261C:\n\t.word 0x3C02801E\n\t.word 0x8C42BD3C\n\t.word 0x00000000\n\t.word 0x84440008\n\t.word 0x2402FFFF\n\t.word 0x1082001D\n\t.word 0x3C10801E\n\t.word 0x0C068477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000C\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000E\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220010\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420024\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA642002A\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x0806C9AD\n\t.word 0xA6420030\n\t.L801B26A8:\n\t.word 0xA6200010\n\t.word 0xA620000E\n\t.word 0xA620000C\n\t.L801B26B4:\n\t.word 0x8E03BD38\n\t.word 0x00000000\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220030\n\t.word 0x90620096\n\t.word 0x26240030\n\t.word 0x00021100\n\t.word 0xA6220032\n\t.word 0x90620098\n\t.word 0x02402821\n\t.word 0x00021100\n\t.word 0x0C0103F9\n\t.word 0xA6220034\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x8E03BD38\n\t.word 0x00000000\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE420040\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE420044\n\t.word 0x84620090\n\t.word 0x3C03801E\n\t.word 0x00021100\n\t.word 0xAE420048\n\t.word 0x8C62BD3C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC62BD3C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2AC */

void func_801B2760(void) {
    s32 var_v1 = *(s16 *)((u8 *)D_801DBD3C + 2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)(D_801DBD38 + 0xE1) = (u8)var_v1;
    D_801DBD3C = (s32)((u8 *)D_801DBD3C + 4);
}

void func_801B27A0(void) {
    extern void SetFarColor(s16, s16, s16);
    extern void SetFogNear(s16, s16);
    u8 **pg = &D_801DBD38;
    u8 *e = *pg;
    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogNear(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801DBD3C += 2;
}

void func_801B2808(void) {
    extern void SetFarColor(s16, s16, s16);
    extern void SetFogFar(s16, s16);
    u8 **pg = &D_801DBD38;
    u8 *e = *pg;
    SetFarColor(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = *pg;
    SetFogFar(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801DBD3C += 2;
}

void func_801B2870(void) {
    extern s32 D_801DBD3C;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801DBD3C;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801DBD3C = d;
}

__asm__(".globl func_801B2888\nfunc_801B2888:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801E\n\t.word 0x8C43BD34\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801E\n\t.word 0x8C43BD24\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801E\n\t.word 0x8C47B7BC\n\t.word 0x3C02801E\n\t.word 0x2446BDC8\n\t.word 0x8CE8001C\n\t.word 0x3C02801E\n\t.word 0x00E82021\n\t.word 0x2447BD48\n\t.word 0x2408FFFF\n\t.word 0x3C02801E\n\t.word 0xAC640090\n\t.word 0xAC44BD38\n\t.L801B28E8:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801E\n\t.word 0x8CC3BD2C\n\t.word 0x3C02801E\n\t.word 0xA040BD48\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801E\n\t.word 0xAC600040\n\t.word 0x8C44BD34\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA040CC04\n\t.word 0x3C02801E\n\t.word 0x8C43BD20\n\t.word 0x240200FF\n\t.word 0xA082CC05\n\t.word 0x3C02801E\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C42BD24\n\t.word 0x3C03801E\n\t.word 0xA04000A2\n\t.word 0x8CC2BD2C\n\t.word 0x2467C6C8\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801B299C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x8C83BD2C\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C47BD38\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801B29CC:\n\t.word 0xACE00000\n\t.word 0x8C82BD2C\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801B29EC:\n\t.word 0x0C0683ED\n\t.word 0x00002021\n\t.word 0x3C02801E\n\t.word 0x8C42BD38\n\t.word 0x0C06CB3A\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801E\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D02BD2C\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801B2A28:\n\t.word 0x8D03BD2C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801E\n\t.word 0x3C02801E\n\t.word 0x8C42BD24\n\t.word 0x8C63BD38\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801B2888();                                  /* extern */
extern s16 *D_801DBD34;

void func_801B2AB4(void) {
    *D_801DBD34 = 1;
    func_801B2888();
}

__asm__(".globl func_801B2AE0\nfunc_801B2AE0:\n\t.word 0x3C02801E\n\t.word 0x8C43BD24\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801E\n\t.word 0x3C11801E\n\t.word 0x8E13BD3C\n\t.word 0x8E32BD38\n\t.word 0x24820001\n\t.word 0x0C06CA22\n\t.word 0xA06200D0\n\t.word 0x3C04801E\n\t.word 0x02601021\n\t.word 0xAE13BD3C\n\t.word 0xAE32BD38\n\t.word 0x86730002\n\t.word 0x8C83BD20\n\t.word 0x00531021\n\t.word 0xAE02BD3C\n\t.word 0xA0600044\n\t.word 0x8C82BD20\n\t.word 0x0806CAF4\n\t.word 0xA440003E\n\t.L801B2B60:\n\t.word 0x3C02801E\n\t.word 0x2442BD48\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801B2B70:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801E\n\t.word 0x8C42BD34\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801E\n\t.word 0x8C43BD38\n\t.word 0x3C02801E\n\t.word 0xAC40BD3C\n\t.word 0x3C02801E\n\t.word 0x8C44BD20\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801E\n\t.word 0x8C63BD2C\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801B2BD0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

extern u8 *D_801DBD24__fB2BF0 __asm__("D_801DBD24");
extern void func_801B2CC8(void);

void func_801B2BF0(void) {
    s32 timer = *(s16 *)(D_801DBD2C + 0x1A);

    if (timer > 0) {
        *(s16 *)(D_801DBD2C + 0x1A) = timer - 1;
        return;
    }
    func_801B2CC8();
    if (*(u32 *)(D_801DBD24__fB2BF0 + 0x70) != 0) {
        *(u32 *)(D_801DBD24__fB2BF0 + 0x74) = 0;
        *(u32 *)(D_801DBD24__fB2BF0 + 0x70) = 0;
    }
}

extern void func_801B2CE8__e2c54(u8) __asm__("func_801B2CE8");

void func_801B2C54(void) {
    extern u8 *D_801DBD24__e2c54 __asm__("D_801DBD24");
    extern s32 D_801DBD3C__e2c54 __asm__("D_801DBD3C");
    s32 v = *(u8 *)((u8 *)D_801DBD24__e2c54 + 0xD0);

    if ((u32)v >= (u32)*(u8 *)((u8 *)D_801DBD24__e2c54 + 0xD1)) {
        D_801DBD3C__e2c54 += *(s16 *)((u8 *)D_801DBD3C__e2c54 + 2);
        return;
    }
    *(u8 *)((u8 *)D_801DBD24__e2c54 + 0xD0) = (u8)(v + 1);
    func_801B2CE8__e2c54((u8)v);
    D_801DBD3C__e2c54 += 4;
}

void func_801B2CC8(void) {
    u8 *p74 = (u8 *)D_801DBD34;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801DBD2C;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

__asm__(".globl func_801B2CE8\nfunc_801B2CE8:\n\t.word 0x3C02801E\n\t.word 0x8C43BD24\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801E\n\t.word 0x8C64BD2C\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C64BD2C\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C62BD2C\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801B2D50:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801E\n\t.L801B2D84:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D22BD2C\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D22BD2C\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801B2DC0:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801B2DCC:\n\t.word 0x3C03801E\n\t.word 0x3C04801E\n\t.word 0x8C82BD2C\n\t.word 0x8C63BD38\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C82BD2C\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801B2DF4\nfunc_801B2DF4:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801B2E1C:\n\t.word 0x3C06801E\n\t.word 0x8CC5BD20\n\t.word 0x3C02801E\n\t.word 0x90A30044\n\t.word 0x2442BD48\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801E\n\t.L801B2E5C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801E\n\t.word 0x3C02801E\n\t.word 0x8CC4BD20\n\t.word 0x8C43BD24\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2BD38\n\t.word 0xA0800043\n\t.word 0x3C02801E\n\t.L801B2E90:\n\t.word 0x8C44BD20\n\t.word 0x3C03801E\n\t.word 0x90820043\n\t.word 0x8C65BD38\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801E\n\t.word 0x04600016\n\t.word 0xAC43BD3C\n\t.L801B2EB8:\n\t.word 0x3C04801E\n\t.word 0x8C83BD20\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82BD20\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801E\n\t.L801B2EF0:\n\t.word 0x8C43BD20\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806CB87\n\t.word 0xA0620044\n\t.L801B2F0C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801E\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806CBAE\n\t.word 0xA464000C\n\t.L801B2F40:\n\t.word 0x3C11801E\n\t.L801B2F44:\n\t.word 0x3C10801E\n\t.word 0x8E22BD3C\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E02BD20\n\t.word 0x24633B74\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06BD20\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801E\n\t.word 0x90C30043\n\t.word 0x8C45BD38\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23BD3C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806CBAE\n\t.word 0xAC430000\n\t.L801B2FD4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801DBD20;
extern s32 D_801DBD3C;
void func_801B2FEC(void) {
    u8 *p = D_801DBD20;
    u16 v = *(u16 *)(p + 0x4A);
    D_801DBD3C += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_801B3018_pA_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_801B3018_pA_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_801B3018_pA_Q;

extern func_801B3018_pA_P *D_801DBD20_pA __asm__("D_801DBD20");
extern func_801B3018_pA_Z *D_801DBD38_pA __asm__("D_801DBD38");
extern func_801B3018_pA_Q *D_801DBD2C_pA __asm__("D_801DBD2C");
extern s32 D_801DBD3C_pA __asm__("D_801DBD3C");
extern u16 D_801DC6C8_pA[] __asm__("D_801DC6C8");
extern void func_801A10EC(s32);

void func_801B3018(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801DBD20_pA->f43 == 0) {
        D_801DBD38_pA->f0 = 0;
        D_801DBD38_pA->f4 = 0;
        D_801DBD38_pA->f8 = 0;
        D_801DBD38_pA->fC = 0;
        val = D_801DBD20_pA->f42;
        func_801A1030(val);
        func_801A10EC(val);
        D_801DBD2C_pA->f18 = D_801DBD2C_pA->f18 - 1;
        table = D_801DC6C8_pA;
        D_801DBD20_pA->f3E = D_801DBD38_pA->fC8;
        D_801DBD3C_pA = 0;
        D_801DBD20_pA->f44 = D_801DBD20_pA->f44 - 1;
        val = D_801DBD38_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801DBD3C_pA = 0;
        *(s16 *)&D_801DBD20_pA->f3E = -0x8000;
    }
}

void func_801B3114(void) {
    extern s32 func_801A11DC(s16);
    extern void func_801B3018(void);
    extern u8 *D_801DBD20;
    extern u8 *D_801DBD24__b3114 __asm__("D_801DBD24");
    extern s32 D_801DBD3C;

    if (func_801A11DC(*(s16 *)((u8 *)D_801DBD3C + 2)) == *(s32 *)((u8 *)D_801DBD24__b3114 + 0x90)) {
        func_801B3018();
    } else {
        *(u16 *)(D_801DBD20 + 0x3E) = 0x80;
    }
}

void func_801B3178(void) {
}

void func_801B3180(void) {
    if (*(s16 *)D_801DBD24 & 0x8000) { D_801DBD3C += 4; } else { D_801DBD3C += *(s16 *)(D_801DBD3C + 2); }
}

void func_801B31D8(void) {
    if (*(s16 *)D_801DBD24 & 0x8000) { D_801DBD3C += *(s16 *)(D_801DBD3C + 2); } else { D_801DBD3C += 4; }
}

extern s32 D_801DBD3C;

void func_801B3230(void) {
    D_801DBD3C += 4;
}

void func_801B3248(void) {
    if (*(u16 *)D_801DBD24 & 0x2000) { D_801DBD3C += 4; } else { D_801DBD3C += *(s16 *)(D_801DBD3C + 2); }
}

extern s32 D_801DBD3C__801B32A0 __asm__("D_801DBD3C");
extern u8 *D_801DBD38__801B32A0 __asm__("D_801DBD38");
extern u8 *D_801DBD20__801B32A0 __asm__("D_801DBD20");
extern s32 func_801A16CC__801B32A0(s16) __asm__("func_801A16CC");
void func_801B32A0(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801DBD3C__801B32A0;
    v = func_801A16CC__801B32A0(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801DBD38__801B32A0 + 0xC8);
    D_801DBD3C__801B32A0 = D_801DBD3C__801B32A0 + 4;
    if (r != 0) {
        *(s16 *)(D_801DBD20__801B32A0 + 0x3E) = r;
    }
}

void func_801B3314(void) {
    extern s32 D_801DBD3C;
    extern u8 *D_801DBD2C;
    extern u8 *D_801DBD38;
    extern u8 *D_801DBD20;
    s32 v = *(s16 *)(D_801DBD3C + 2);
    u8 *t = D_801DBD2C;
    u8 i = *(u8 *)(D_801DBD38 + 0x1B);
    v *= *(u8 *)(t + i + 0xCC);
    D_801DBD3C += 4;
    *(u16 *)(D_801DBD20 + 0x3E) = v << 7;
}

void func_801B3364(void) {
    extern u8 *D_801DBD1C, *D_801DBD38;
    extern s32 D_801DBD3C;
    extern void func_801A1638(void);
    *(u32 *)(D_801DBD1C + 0xF0) = *(u32 *)(D_801DBD38 + 0xC4);
    func_801A1638();
    D_801DBD3C += 2;
}

__asm__(".globl func_801B33A8\nfunc_801B33A8:\n\t.word 0x3C02801E\n\t.word 0x8C42BD20\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801B33C8:\n\t.word 0x3C06801E\n\t.word 0x8CC5BD20\n\t.word 0x3C02801E\n\t.word 0x90A30044\n\t.word 0x2442BD48\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801E\n\t.L801B3408:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801E\n\t.word 0x3C02801E\n\t.word 0x8CC4BD20\n\t.word 0x8C43BD24\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2BD38\n\t.word 0xA0800043\n\t.word 0x3C02801E\n\t.L801B343C:\n\t.word 0x8C44BD20\n\t.word 0x3C03801E\n\t.word 0x90820043\n\t.word 0x8C65BD38\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801E\n\t.word 0x1C600016\n\t.word 0xAC43BD3C\n\t.L801B3464:\n\t.word 0x3C04801E\n\t.word 0x8C83BD20\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82BD20\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801E\n\t.L801B349C:\n\t.word 0x8C43BD20\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806CCF2\n\t.word 0xA0620044\n\t.L801B34B8:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801E\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806CD19\n\t.word 0xA464000C\n\t.L801B34EC:\n\t.word 0x3C11801E\n\t.L801B34F0:\n\t.word 0x3C10801E\n\t.word 0x8E22BD3C\n\t.word 0x3C03801B\n\t.word 0x84440000\n\t.word 0x8E02BD20\n\t.word 0x24633B74\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06BD20\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801E\n\t.word 0x90C30043\n\t.word 0x8C45BD38\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23BD3C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806CD19\n\t.word 0xAC430000\n\t.L801B3580:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801B3598(void) {
    extern s16 * D_801DBD24;
    (*(u16 *)((u8 *)((u8 *)D_801DBD24) + 0xA0)) = 0x233;
}
extern char L801A5AE0__t264_0[] __asm__(".L801A5AE0");
extern char L801A6250__t264_0[] __asm__(".L801A6250");
extern char L801A5D50__t264_0[] __asm__(".L801A5D50");
extern char L801A5FDC__t264_0[] __asm__(".L801A5FDC");
void *const jtbl_801B35AC__tbl[] __asm__("jtbl_801B35AC") __attribute__((aligned(8))) = {
    &L801A5AE0__t264_0, &L801A5AE0__t264_0, &L801A5AE0__t264_0, &L801A5AE0__t264_0, &L801A6250__t264_0, &L801A5D50__t264_0, &L801A5AE0__t264_0, &L801A5FDC__t264_0,
};
extern char L801A7218__t264_1[] __asm__(".L801A7218");
extern char L801A72C4__t264_1[] __asm__(".L801A72C4");
extern char L801A73CC__t264_1[] __asm__(".L801A73CC");
extern char L801A74AC__t264_1[] __asm__(".L801A74AC");
void *const jtbl_801B35CC__tbl[] __asm__("jtbl_801B35CC") __attribute__((aligned(8))) = {
    &L801A7218__t264_1, &L801A72C4__t264_1, &L801A73CC__t264_1, &L801A72C4__t264_1, &L801A74AC__t264_1, &L801A7218__t264_1, &L801A7218__t264_1, &L801A7218__t264_1,
};
extern char L801A7560__t264_2[] __asm__(".L801A7560");
extern char L801A75F0__t264_2[] __asm__(".L801A75F0");
extern char L801A7690__t264_2[] __asm__(".L801A7690");
void *const jtbl_801B35EC__tbl[] __asm__("jtbl_801B35EC") __attribute__((aligned(8))) = {
    &L801A7560__t264_2, &L801A75F0__t264_2, &L801A7560__t264_2, &L801A75F0__t264_2, &L801A7690__t264_2, &L801A7560__t264_2, &L801A7560__t264_2, &L801A7560__t264_2,
};
extern char L801ACC70__t264_3[] __asm__(".L801ACC70");
extern char L801ACC60__t264_3[] __asm__(".L801ACC60");
extern char L801ACC04__t264_3[] __asm__(".L801ACC04");
extern char L801ACBF8__t264_3[] __asm__(".L801ACBF8");
extern char L801ACBCC__t264_3[] __asm__(".L801ACBCC");
void *const jtbl_801B360C__tbl[] __asm__("jtbl_801B360C") __attribute__((aligned(8))) = {
    &L801ACC70__t264_3, &L801ACC60__t264_3, &L801ACC04__t264_3, &L801ACBF8__t264_3, &L801ACBCC__t264_3,
};
