/**
 * @file effect_201.c
 * @brief Ifrit Summon (Hell Fire)
 */
#include "common.h"
#include "psxsdk/inline_c.h"

extern void *func_801913B4(s32);
extern void *func_800B3698(s32);
extern s32 SquareRoot0(s32);
extern s32 ratan2(s32, s32);
extern s32 D_8019FA0C[];


#include "common.h"

extern void func_80026CF0__e201(void) __asm__("func_80026CF0");
extern void func_8019008C__e201(u8 *) __asm__("func_8019008C");
extern void func_8019F6D0__e201(void) __asm__("func_8019F6D0");
extern void func_8019EBEC__e201(void) __asm__("func_8019EBEC");
extern void func_800B2A00__e201(u8 *, u8 *, s32, s32) __asm__("func_800B2A00");
extern void *func_800B2A84__e201(u8 *, void *) __asm__("func_800B2A84");
extern u8 D_801A02EC__e201[] __asm__("D_801A02EC");
extern s32 D_801B12F4__e201 __asm__("D_801B12F4");
extern u8 D_801B2FC4__e201[] __asm__("D_801B2FC4");
extern u8 D_801B12E4__e201[] __asm__("D_801B12E4");
extern u8 D_801B12D4__e201[] __asm__("D_801B12D4");
extern void func_80190BAC__e201(void) __asm__("func_80190BAC");

u8 *func_80190000__impl(u8 *arg0) __asm__("func_80190000");
u8 *func_80190000__impl(u8 *arg0) {
    u8 *new_var;
    register u8 *sreg asm("s0");
    register u8 *areg asm("a0");
    u8 *p;
    s32 val2;

    sreg = arg0;
    func_80026CF0__e201();
    new_var = D_801A02EC__e201;
    D_801B12F4__e201 = (s32)new_var;
    {
        register u8 *q asm("v1");
        val2 = (s32)D_801B2FC4__e201;
        do {
            areg = sreg;
            q = (u8 *)&D_801B12F4__e201;
            *(s32 *)(q + 4) = val2;
        } while (0);
    }
    func_8019008C__e201(areg);
    func_8019F6D0__e201();
    p = D_801B12E4__e201;
    func_8019EBEC__e201();
    func_800B2A00__e201(p, D_801B12D4__e201, 16, 1);
    func_800B2A84__e201(p, &func_80190BAC__e201);
    return p;
}

void func_8019008C(u8 *arg0) {
    extern void func_80190184(void), func_801900DC(void), func_80190234(void), func_80190214(void);
    extern u8 *D_801B1860;
    func_80190184();
    *(u8 **)((u8 *)D_801B1860 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801B1860 + 0xBC) = 0;
    func_801900DC();
    func_80190234();
    func_80190214();
}


extern s16 *D_801B1860;

void func_801900DC(void) {
    *D_801B1860 = 0x5C00;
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
extern s16 *D_801B1860;

void func_80190120(void) {
    if (*D_801B1860 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_80190234();
}

void func_80190184(void) {
    extern u8 *D_801B1858__f184 __asm__("D_801B1858");
    extern u8 *D_801B185C__f184 __asm__("D_801B185C");
    extern u8 *D_801B1860__f184 __asm__("D_801B1860");
    extern u8 *D_801B1864__f184 __asm__("D_801B1864");
    extern u8 *D_801B1868__f184 __asm__("D_801B1868");
    extern u8 *D_801B186C__f184 __asm__("D_801B186C");
    extern u8 *D_801B1870__f184 __asm__("D_801B1870");
    u8 *p;
    s32 t1, t2, t3, t4, t5;

    p = func_800B3698(0x180);
    *(u8 **)(p + 0x100) = p;
    D_801B1858__f184 = p;
    p += 0x100;
    *(u8 **)(p + 4) = p;
    t1 = D_8019FA0C[2];
    D_801B185C__f184 = p;
    *(s32 *)(p + 8) = t1;
    D_801B1860__f184 = t1;
    t2 = D_8019FA0C[3];
    *(s32 *)(p + 0xC) = t2;
    D_801B1864__f184 = t2;
    t3 = D_8019FA0C[4];
    *(s32 *)(p + 0x10) = t3;
    D_801B1868__f184 = t3;
    t4 = D_8019FA0C[5];
    *(s32 *)(p + 0x14) = t4;
    D_801B186C__f184 = t4;
    t5 = D_8019FA0C[6];
    *(s32 *)(p + 0x18) = t5;
    D_801B1870__f184 = t5;
}



void func_80190214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_80190234\nfunc_80190234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0643CF\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24461984\n\t.word 0x24040007\n\t.L80190250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801B\n\t.word 0x34634000\n\t.word 0x8C441860\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801B\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C42185C\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801B\n\t.word 0x8C431868\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801B\n\t.word 0x8C4712F4\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801A\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466F730\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62F730\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801B\n\t.word 0xA44319B4\n\t.word 0x244219B4\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801B\n\t.word 0x244219A4\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801B\n\t.word 0xAC450008\n\t.word 0x3C02801B\n\t.word 0x247023C4\n\t.word 0x8C441858\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801903A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801B\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC51860\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801B\n\t.word 0x8C43186C\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L80190488:\n\t.word 0x3C02801B\n\t.word 0x8C431870\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C421870\n\t.word 0x8CC51860\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801B\n\t.word 0xAC431904\n\t.word 0x8C840004\n\t.word 0x3C02801B\n\t.word 0xAC431884\n\t.word 0xA0A000D0\n\t.word 0x8CC31860\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA0402740\n\t.word 0x240200FF\n\t.word 0xA0622741\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

typedef struct {
    s16 unk0;
    s16 unk2;
} func_80190500_State;

extern u8 D_801B2544[];
extern u8 D_801B2604[];
extern void SetGeomOffset(s32, s32);
extern void SetGeomScreen(s32);
extern void SetGraphDebug(s32);
extern void *SetDefDrawEnv(void *, s32, s32, s32, s32);
extern void *SetDefDispEnv(void *, s32, s32, s32, s32);

void func_80190500(void) {
    if (((func_80190500_State *)D_801B1860)->unk0 & 0x8000) {
        SetGeomOffset(0xA0, 0x70);
        SetGeomScreen(((func_80190500_State *)D_801B1860)->unk2);
        SetGraphDebug(0);
        SetDefDrawEnv(D_801B2544, 0, 0, 0x140, 0xE0);
        SetDefDrawEnv(D_801B2544 + 0x5C, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801B2604, 0x140, 0, 0x140, 0xE0);
        SetDefDispEnv(D_801B2604 + 0x14, 0, 0, 0x140, 0xE0);
        D_801B2544[0x74] = 1;
        D_801B2544[0x18] = 1;
        *(u16 *)(D_801B2604 + 0x1E) = 8;
        *(u16 *)(D_801B2604 + 0xA) = 8;
        *(u16 *)(D_801B2604 + 0x22) = 0xE0;
        *(u16 *)(D_801B2604 + 0xE) = 0xE0;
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
    extern func_80190608_State *D_801B1860__st __asm__("D_801B1860");
    extern func_80190608_Shorts D_801B19B4__st __asm__("D_801B19B4");
    extern func_80190608_Longs D_801B19A4__st __asm__("D_801B19A4");
    s32 control;
    s32 flags;

    flags = D_801B1860__st->unk4C;
    control = flags & 0x10;
    if (control) {
        control = D_801B1860__st->unk40;
        if (control & 0x8000) {
            D_801B19B4__st.unk2 += 0x20;
        }
        if (control & 0x2000) {
            D_801B19B4__st.unk2 -= 0x20;
        }
        if (control & 0x1000) {
            D_801B19B4__st.unk0 -= 0x20;
        }
        if (control & 0x4000) {
            D_801B19B4__st.unk0 += 0x20;
        }
        if (control & 4) {
            D_801B19B4__st.unk4 -= 0x20;
        }
        if (control & 8) {
            D_801B19B4__st.unk4 += 0x20;
        }
        if (control & 1) {
            D_801B19A4__st.unk8 -= 0x20;
        }
        if (control & 2) {
            D_801B19A4__st.unk8 += 0x20;
        }
    }
    flags = D_801B1860__st->unk4C;
    control = flags & 0x40;
    if (control) {
        control = D_801B1860__st->unk40;
        if (control & 0x8000) {
            D_801B19A4__st.unk0 -= 0x100;
        }
        if (control & 0x2000) {
            D_801B19A4__st.unk0 += 0x100;
        }
        if (control & 0x1000) {
            D_801B19A4__st.unk4 -= 0x100;
        }
        if (control & 0x4000) {
            D_801B19A4__st.unk4 += 0x100;
        }
        if (control & 1) {
            D_801B19A4__st.unk8 -= 0x100;
        }
        if (control & 2) {
            D_801B19A4__st.unk8 += 0x100;
        }
        if (control & 4) {
            D_801B19A4__st.unk8 -= 0x10;
        }
        if (control & 8) {
            D_801B19A4__st.unk8 += 0x10;
        }
    }
}

s32 func_80190850(void) {
    extern s16 * D_801B1860;
    return (*(u8 *)((u8 *)((u8 *)D_801B1860) + 0x61)) & 1;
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
extern func_80190868_S60 *D_801B185C__80190868 __asm__("D_801B185C");
extern func_80190868_S64 *D_801B1860__80190868 __asm__("D_801B1860");
extern func_80190868_Slot *volatile D_801B1878__80190868 __asm__("D_801B1878");
extern void func_800C4764(u8 *, s32, s32);

void func_80190868(void) {
    register u8 *table asm("a0");
    register s32 offset asm("v0");
    register func_80190868_Slot *cur asm("v1");
    table = D_801B1860__80190868->unkC4;
    offset = (D_801B185C__80190868->unk4A >> 9) * 4;
    cur = D_801B1878__80190868;
    func_800C4764(table + *(u32 *)(table + offset), cur->unk2, 128);
    D_801B1878__80190868 = (func_80190868_Slot *)((u8 *)D_801B1878__80190868 + 4);
}

void func_801908D8(void) {
    extern u8 D_801B2740;
    extern u8 *D_801B185C;
    extern s16 *D_801B1860;
    extern s32 D_801B1878;
    extern u8 D_800F1B7C;
    extern u8 *D_801B1874;
    extern s32 func_80190B44(s32);
    extern void func_800C49A8(s32, s32, s32);
    s32 v;

    if (D_801B2740 != 0) goto block_2;
    {
        u8 **pp60 = &D_801B185C;
        u8 *p60;
        s32 p64;
        s32 a1val;

        v = func_80190B44(*(u16 *)(*pp60 + 0x4A) >> 9 & 0xF);
        p64 = (s32)D_801B1860;
        p60 = *pp60;
        a1val = p64 + 0xA3;
        if (*(u16 *)(p60 + 0x4A) & 0x8000) {
            D_800F1B7C = 0;
        }
        func_800C49A8(v, a1val, v);
        D_801B1878 += 2;
    }
    return;
block_2:
    *(s16 *)(D_801B185C + 0x3E) = *(u16 *)(D_801B1874 + 0xC8);
}


void func_8019098C(void) {
    extern s16 *D_801B1860;
    extern u8 *D_801B185C;
    extern u8 *D_801B1874;
    extern s32 D_801B1878;

    if (*(u8 *)((u8 *)D_801B1860 + 0xA3) == 0) {
        *(s16 *)(D_801B185C + 0x3E) = *(u16 *)(D_801B1874 + 0xC8);
    } else {
        D_801B1878 += 2;
    }
}

void func_801909DC(void) {
    extern u8 *D_801B185C;
    extern s32 D_801B1878;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801B185C + 0x4A) >> 9);
    D_801B1878 += 2;
}

void func_80190A20(void) {
    extern u8 *D_801B185C;
    extern s32 D_801B1878;
    s32 v = *(u16 *)(D_801B185C + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801B1878 += 0x2;
}

void func_80190A64(void) {
}

void func_80190A6C(void) {
}

extern u8 *D_801B185C__a74 __asm__("D_801B185C");
extern s32 D_801B1878__a74 __asm__("D_801B1878");
extern void sndCmdC1__a74(s32, s32, s32) __asm__("sndCmdC1");
extern void func_8009B0F8__a74(s32) __asm__("func_8009B0F8");

void func_80190A74(void) {
    s32 v = *(s16 *)((u8 *)D_801B1878__a74 + 2);

    if (*(u16 *)(D_801B185C__a74 + 0x4A) & 0x8000) {
        sndCmdC1__a74(0, v, 0);
    } else {
        func_8009B0F8__a74(v);
    }
    D_801B1878__a74 += 4;
}

void func_80190AD8(void) {
    extern u8 *D_801B185C;
    extern s32 D_801B1878;
    extern void sndDisableReverb(s32);
    extern void sndEnableReverb(s32);

    if (*(u16 *)(D_801B185C + 0x4A) & 0x8000) {
        sndDisableReverb(2);
        sndDisableReverb(3);
    } else {
        sndEnableReverb(2);
        sndEnableReverb(3);
    }
    D_801B1878 += 2;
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

extern func_80190B44_State *D_801B1860__b44 __asm__("D_801B1860");
extern s32 D_801B12F4__b44[] __asm__("D_801B12F4");

s32 func_80190B44(s32 arg0) {
    u8 *p;
    u8 *base;
    s32 value;

    p = D_801B1860__b44->unkB0 + arg0;
    value = *(u8 *)p;
    if (value == 0xFF) {
        goto use_default;
    }
    p = (u8 *)D_801B12F4__b44[value];
    base = p + ((func_80190B44_Entry *)p)->unk18;
    p = (u8 *)((s32)base + arg0 * 4);
    value = ((func_80190B44_Data *)p)->unk0;
    arg0 = value + (s32)base;
    goto done;
use_default:
    arg0 = (s32)D_801B1860__b44->unkB8;
done:
    return arg0;
}

__asm__(".globl func_80190BAC\nfunc_80190BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064061\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E031860\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801B\n\t.word 0x8C63185C\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E021860\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801B\n\t.word 0x8C43186C\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L80190C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E031860\n\t.word 0x08064314\n\t.word 0xA0620035\n\t.L80190C44:\n\t.word 0x8E021860\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L80190C50:\n\t.word 0x3C04801B\n\t.word 0x8C83185C\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D185C\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801B\n\t.word 0xADA30038\n\t.word 0xAC4A1A04\n\t.word 0x8D890004\n\t.word 0x244B1A04\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801B\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801B\n\t.word 0xAD63001C\n\t.word 0x244B19C4\n\t.word 0xAC4A19C4\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E041860\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E021860\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801B\n\t.word 0x0C064182\n\t.word 0x00000000\n\t.L80190D98:\n\t.word 0x8E021860\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E021860\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0C067BCB\n\t.word 0x00000000\n\t.word 0x0C064C87\n\t.word 0x00000000\n\t.word 0x0C067D38\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.L80190DD8:\n\t.word 0x3C02801B\n\t.word 0x8C42186C\n\t.word 0x8C63185C\n\t.word 0xA4400004\n\t.word 0x0C065FFD\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E021860\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C064085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801B\n\t.word 0x8C421870\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_80190E50(void) {
    func_80190214();
}

void func_80190E70(void) {
    extern s32 D_8019F9E0;
    extern void *D_801B1858;
    s32 *var_v1 = &D_8019F9E0;
    s32 var_a0;
    s32 val = *(s32 *)((u8 *)D_801B1858 + 0xF0);

    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == val) return;
    }
    var_v1 = &D_8019F9E0;
    for (var_a0 = 0; var_a0 < 8; var_a0++, var_v1++) {
        if (*var_v1 == 0) {
            *var_v1 = *(s32 *)((u8 *)D_801B1858 + 0xF0);
            return;
        }
    }
}

void func_80190EF4(void) {
    extern u8 D_8019F9E0[];
    extern u8 *D_801B1858;
    u32 *p = (u32 *)D_8019F9E0;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801B1858 + 0xF0)) { *p = 0; return; } }
}

extern s32 D_8019F9E0;

void func_80190F3C(void) {
    s32 *p = &D_8019F9E0;
    s32 i;

    for (i = 7; i >= 0; i--) {
        *p++ = 0;
    }
}

void func_80190F60(void) {
}

void func_80190F68(void) {
}

extern void SystemError(u8 type, s32 errorCode);

void func_80190F70(s32 arg0) {
    extern u8 *D_801B1858;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801B1858)[4]++;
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
    extern func_80190FB4_Base *D_801B1860__90fb4 __asm__("D_801B1860");
    extern func_80190FB4_SourceC *D_801B1870__90fb4 __asm__("D_801B1870");
    extern func_80190FB4_Source94 *D_801B1868__90fb4 __asm__("D_801B1868");
    func_80190FB4_Entry *entry;
    s32 *p;
    s32 i;

    entry = (func_80190FB4_Entry *)((arg0 << 8) + D_801B1860__90fb4->unk90);
    p = &entry->words.unk4[0];
    for (i = 0x3E; i >= 0; i--) {
        *p++ = 0;
    }
    entry->fields.unk18 = 0x03000000;
    entry->fields.unkCC = 0x808080;
    entry->fields.unk92 |= 0x20;
    entry->fields.unkC8 = D_801B1870__90fb4->unkC;
    entry->fields.unkCA = D_801B1870__90fb4->unkE;
    entry->fields.unk9A = D_801B1868__90fb4->unk1C;
}

extern u8 D_801B1884[];
extern s16 D_801B2204[];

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
    v0 = (s32)D_801B1884;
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
    v0 = (s32)D_801B2204;
    base = (u8 *)v0;
    i = 0;
    v0 = (s32)&D_801B1860;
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

extern u8 D_801B1904[];
extern u8 D_801B1904[];
extern void func_801910EC(s32 arg0);

void func_801910EC(s32 arg0) {
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = ((u8 *)D_801B1904);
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


extern u8 D_801B1904[];
void func_8019114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801B1904;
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

extern u8 D_801B1904[];
extern u8 *D_801B1874;
extern u8 *D_801B185C;
void func_80191188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;
    u8 v;

    i = 0;
    D_801B1874[0x1C] = arg0;
    v = *(u8 *)(D_801B185C + 0x42);
    base = D_801B1904;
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
; /* 0x54 */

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
    extern func_801911DC_State *D_801B1874__11dc __asm__("D_801B1874");
    extern func_801911DC_Base *D_801B1860__11dc __asm__("D_801B1860");
    extern s8 D_801B1884__11dc[] __asm__("D_801B1884");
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
            var_a2 = D_801B1874__11dc->unk14;
            goto block_14;
        }
        if (var_a2 == 1) {
            var_a2 = D_801B1874__11dc->unk16;
            goto block_14;
        }
        var_a3 = D_801B1884__11dc;
        target = D_801B1874__11dc->unk16;
        var_a1 = 0;
loop_6:
        temp_a0 = (s8)var_a3[var_a1];
        if (temp_a0 != -1) {
            temp_v1 = (func_801911DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801B1860__11dc->unk90);
            var_a1 += 1;
            if (temp_v1->unk12 == target) {
                if (var_a2 == 2) {
                    var_a2 = temp_v1->unk14;
                } else {
                    var_a2 = temp_v1->unk16;
                }
                var_a3 = D_801B1884__11dc;
                goto block_15;
            }
            goto loop_6;
        }
        goto block_19;
    }
    if (arg0 & 0x4000) {
        var_a2 = arg0 & 0x3FFF;
        var_a2 += D_801B1874__11dc->unk1B;
    }
block_14:
    var_a3 = D_801B1884__11dc;
block_15:
    var_a1 = 0;
loop_16:
    temp_a0 = (s8)var_a3[var_a1];
    if (temp_a0 == -1) goto block_19;
    var_v1 = (func_801911DC_Entry *)(((temp_a0 & 0x7F) << 8) + D_801B1860__11dc->unk90);
    var_a1 += 1;
    if (var_v1->unk12 == var_a2) goto block_return;
    goto loop_16;
block_19:
    var_v1 = (func_801911DC_Entry *)D_801B1860__11dc->unk90;
block_return:
    return (s32)var_v1;
}

extern u8 *D_801B1874__c80191324 __asm__("D_801B1874");
extern u16 D_801B2204__c80191324[] __asm__("D_801B2204");
extern u8 D_801B1A04__c80191324[] __asm__("D_801B1A04");
u8 *func_80191324__impl(void) __asm__("func_80191324");
u8 *func_80191324__impl(void) {
    register s32 i asm("$4");
    register u8 *base asm("$5");
    register u8 *state asm("$2");
    register s32 key asm("$3");
    register u8 *out asm("$3");
    register u8 *ret asm("$2");

    i = 2;
    __asm__ volatile("" : "+r"(i));
    __asm__ volatile("lui $2,%%hi(D_801B1874)\n\t"
                     "lui $3,%%hi(D_801B2204)\n\t"
                     "lw $2,%%lo(D_801B1874)($2)\n\t"
                     "addiu $5,$3,%%lo(D_801B2204)"
                     : : : "$2", "$3", "$5");
    key = *(u16 *)(state + 0x12);
    while (1) {
        if (*(u16 *)(base + i) == key) goto done;
        i += 2;
        if (i >= 128) {
            i = 2;
            break;
        }
    }
    while (1) {
        if (*(u16 *)(base + i) == 0) break;
        i += 2;
        if (i >= 128) {
            i = 126;
            break;
        }
    }
    key = *(u16 *)((u8 *)D_801B1874__c80191324 + 0x12);
    *(u16 *)(base + i) = key;
    __asm__ volatile("" : "+r"(base));
done:
    i <<= 4;
    __asm__ volatile("" : "+r"(i));
    __asm__ volatile("lui $2,%%hi(D_801B1A04)\n\taddiu $3,$2,%%lo(D_801B1A04)" : : : "$2", "$3");
    ret = (u8 *)((u32)i + (u32)out);
    return ret;
}

extern u8 *func_801911DC__913b4(s32) __asm__("func_801911DC");
extern u16 D_801B2204__913b4[] __asm__("D_801B2204");
extern u8 D_801B1A04__913b4[] __asm__("D_801B1A04");
__asm__(".globl D_8010A500__913b4\nD_8010A500__913b4 = 0x800FA500");
extern s16 D_8010A500__913b4;
void *func_801913B4(s32 arg0) {
    u8 *head = func_801911DC__913b4(arg0);
    s32 key = *(u16 *)(head + 0x12);
    s32 i = 0;
    s32 screen;
    u8 *p = (u8 *)D_801B2204__913b4;

    while (1) {
        if (*(u16 *)(p + i) == key) break;
        i += 2;
        if (i >= 0x80) { i = 0; break; }
    }
    i <<= 4;
    p = (u8 *)D_801B1A04__913b4;
    p += i;
    screen = *(s16 *)(p + 0x12);
    if (screen == 0) screen = D_8010A500__913b4;
    SetGeomScreen(screen);
    return p;
}

__asm__(".globl func_80191440\nfunc_80191440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x244523C4\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L80191488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801B\n\t.word 0x8EB01858\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L8019150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L80191520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191560:\n\t.word 0x8EA51858\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08064563\n\t.word 0x3C02801B\n\t.L80191574:\n\t.word 0x3C02801B\n\t.word 0x8C451858\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801B\n\t.L8019158C:\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L80191598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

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

extern s16 * D_801B1860;
u8 * func_80191604(s32 arg0) {
    s32 old = *(s32 *)((u8 *)D_801B1860 + 0x74);
    if (arg0 & 3) {
        arg0 += 4;
        arg0 &= ~3;
    }
    *(s32 *)((u8 *)D_801B1860 + 0x74) = old + arg0;
    return (u8 *)(old);
}

void func_80191638(void) {
    extern s16 * D_801B1860;
    extern u8 * D_801B1858;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801B1860) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801B1858) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801B1860) + 0x74)) = var_v1;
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

extern func_801916FC_State *D_801B1860__916FC __asm__("D_801B1860");
extern u32 D_801B12F4__916FC[] __asm__("D_801B12F4");

u8 *func_801916FC(s32 arg0) {
    u8 *p;
    u8 *base;

    p = D_801B1860__916FC->unkAC + arg0;
    p = (u8 *)D_801B12F4__916FC[*p];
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

extern u8 *D_801B1858__91768 __asm__("D_801B1858");
extern u8 *D_801B1860__91768 __asm__("D_801B1860");

s32 *func_80191768(u32 arg0) {
    s32 *temp_a1;
    u32 temp_v1;

    temp_a1 = (s32 *)(*(u8 **)((u8 *)D_801B1860__91768 + 0xAC) + arg0);
    temp_a1 = *(s32 **)(*(u8 *)temp_a1 * 4 + (u8 *)D_801B12F4__916FC);
    temp_v1 = (u32)temp_a1 + *(s32 *)((u8 *)temp_a1 + 0xC);
    *(u32 *)((u8 *)D_801B1858__91768 + 0xFC) = temp_v1;
    temp_a1 = (s32 *)(arg0 * 4 + temp_v1);
    return (s32 *)(*(s32 *)((u8 *)temp_a1 + 4) + temp_v1);
}

void func_801917B8(s32 arg0) {
    extern u8 *D_801B1874__b2_17B8_p __asm__("D_801B1874");
    extern u8 *D_801B1858__b2_17B8_q __asm__("D_801B1858");
    register u8 *var_a1 asm("$5") = (u8 *)arg0;
    register u32 a3arg asm("$7");
    s32 *ret;
    register u32 idx asm("$16");
    register u32 off asm("$16");
    register u8 *p asm("$4");
    register u32 high asm("$4");
    register u16 v asm("$2");
    u32 fc;

    p = D_801B1874__b2_17B8_p;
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
        ret = func_80191768(callarg);
        var_a1 = D_801B1858__b2_17B8_q;
        p50 = D_801B1874__b2_17B8_p;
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
        hip60 = (u32)D_801B1858__b2_17B8_q;
        do { tmpRet = (s32)ret; off = idx * 8; off += (u32)tmpRet; } while (0);
        p60 = (u8 *)hip60;
        p50 = D_801B1874__b2_17B8_p;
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

extern u8 *D_801B1868;
extern u8 D_801B24C4[];
u8 *func_801918C4(void) {
    u8 *p = D_801B1868;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801B24C4;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801B1860;
extern void func_800BB024(s32,s32);
s32 func_801918F0(s32 x, s32 y) {
    u8 *p=(u8*)D_801B1860; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_80191938\nfunc_80191938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801B\n\t.word 0x3C04801B\n\t.word 0x248424C4\n\t.word 0x8D031868\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D021868\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_80191938(s32, s32, s32);                      /* extern */

void func_801919C4(s32 arg0, s32 arg1) {
    func_80191938(arg0, arg1, 0x100);
}

void func_801919E4(s32 arg0) {
    extern u32 D_801B12F4[];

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
    __asm__("lui $2, %%hi(D_801B1860)\n\t"
            "lui $3, %%hi(D_801B1858)\n\t"
            "lw $7, %%lo(D_801B1860)($2)\n\t"
            "lw $6, %%lo(D_801B1858)($3)"
            : "=r"(actor), "=r"(dest));
    tableBase = D_801B12F4;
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
                "lui $2,%%hi(D_801B1874)\n\t"
                "sll $3,$3,16\n\t"
                "lw $2,%%lo(D_801B1874)($2)\n\t"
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
    extern u32 D_801B12F4__1AA8[] __asm__("D_801B12F4");
    extern func_80191AA8_Dest *D_801B1858__1AA8 __asm__("D_801B1858");
    extern func_80191AA8_State *D_801B1860__1AA8 __asm__("D_801B1860");
    u8 *temp_v0;
    u8 *temp_v1;
    s32 temp_a3;

    temp_v0 = D_801B1860__1AA8->unkA8 + arg0;
    temp_a3 = *temp_v0;
    temp_v0 = (u8 *)D_801B12F4__1AA8[temp_a3];
    temp_v1 = temp_v0 + ((func_80191AA8_Entry *)temp_v0)->unk8;
    temp_v0 = temp_v1 + arg0 * 4;
    temp_a3 = ((func_80191AA8_Data *)temp_v0)->unk0;
    D_801B1858__1AA8->unkFC = (u8 *)(temp_a3 + (s32)temp_v1);
    D_801B1858__1AA8->unkF0 = (u8 *)(arg0 * 8 + (s32)D_801B1860__1AA8->unk9C);
}

extern u8 *D_801B1860__80191B14 __asm__("D_801B1860");
extern u8 *D_801B1858__80191B14 __asm__("D_801B1858");
extern u8 *D_801B1874__80191B14 __asm__("D_801B1874");
typedef struct { u8 pad[0xFC]; u32 val; } S91E5C;
void func_80191B14(s16 arg0) {
    register S91E5C *out asm("t0");
    register u32 result asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801B1860)\n"
                     "\tlw $2,%%lo(D_801B1860)($2)\n"
                     "\tlui $7,%%hi(D_801B1860)\n"
                     "\tlw $3,164($2)\n"
                     "\tlw $2,152($2)\n"
                     "\taddu $3,$3,$4\n"
                     "\tsll $4,$4,3\n"
                     "\taddu $4,$4,$2\n"
                     "\tlui $2,%%hi(D_801B1858)\n"
                     "\tlw $8,%%lo(D_801B1858)($2)\n"
                     "\tlb $6,0($3)\n"
                     "\tlhu $5,0($4)\n"
                     "\tlw $3,%%lo(D_801B1874)($7)\n"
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

extern s16 * D_801B1860;
s32 func_80191B8C(s32 arg0, u8 *arg1) {
    u16 *p = (u16 *)((arg0 << 3) + *(u32 *)((u8 *)D_801B1860 + 0x9C));
    return ((p[0] & 0x3F0) >> 4) | ((p[1] & 0x1FF) << 6);
}

extern u8 *D_801B1858__c1f0c __asm__("D_801B1858");
extern void func_801919E4__c1f0c(void) __asm__("func_801919E4");
void func_80191BC4(void) {
    register u8 *state asm("a2");
    register u8 *a1 asm("a1");
    register s32 c asm("a0");
    register s32 v0 asm("v0");
    register s32 v1 asm("v1");

    func_801919E4__c1f0c();
    state = D_801B1858__c1f0c;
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

__asm__(".globl func_80191C64\nfunc_80191C64:\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L80191C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L80191CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L80191CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L80191CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L80191CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806473F\n\t.word 0x2404001F\n\t.L80191CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L80191CFC:\n\t.word 0x306203E0\n\t.L80191D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08064749\n\t.word 0x240503E0\n\t.L80191D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L80191D24:\n\t.word 0x30627C00\n\t.L80191D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08064753\n\t.word 0x24067C00\n\t.L80191D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L80191D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L80191D70:\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C064671\n\t.word 0x00000000\n\t.word 0x0806476D\n\t.word 0x00000000\n\t.L80191DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06464E\n\t.word 0x00000000\n\t.L80191DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

extern u8 *D_801B1858;

void func_80191DC4(void) {
    register s32 color asm("a2") = *(s32 *)(D_801B1858 + 0xF0);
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
    prodR = rv * *(s32 *)(D_801B1858 + 0xF4);
    if (prodR < 0) prodR += 0xFF;
    r = prodR >> 8;
    if (r >= 0x100) { r = 0xFF; } else if (r <= 0) { r = 0; }
    prod = gv * *(s32 *)(D_801B1858 + 0xF4);
    if (prod < 0) prod += 0xFF;
    g = prod >> 8;
    if (g >= 0x100) { g = 0xFF; } else if (g <= 0) { g = 0; }
    prod = bv * *(s32 *)(D_801B1858 + 0xF4);
    if (prod < 0) prod += 0xFF;
    b = prod >> 8;
    if (b >= 0x100) { b = 0xFF; } else if (b <= 0) { b = 0; }
    gs = g << 8;
    bs = b << 16;
    dst = D_801B1858;
    *(u32 *)(dst + 0xFC) = r | gs | bs | color;
}

__asm__(".globl func_80191EE4\nfunc_80191EE4:\n\t.word 0x3C04801B\n\t.word 0x8C831858\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C831858\n\t.L80191F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L80191F24:\n\t.word 0x8C821858\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L80191F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647E1\n\t.word 0x240300FF\n\t.L80191F78:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L80191F84:\n\t.word 0x3C02801B\n\t.L80191F88:\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80191FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647F4\n\t.word 0x240500FF\n\t.L80191FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L80191FD0:\n\t.word 0x3C02801B\n\t.L80191FD4:\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80191FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064807\n\t.word 0x240400FF\n\t.L80192010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C421858\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */


u32 func_80192040_impl(u32 arg0, u32 arg1) __asm__("func_80192040");
u32 func_80192040_impl(u32 arg0, u32 arg1) {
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
extern u8 *D_801B1858__920c4 __asm__("D_801B1858");
void func_801920C4__clone(void) __asm__("func_801920C4");
void func_801920C4__clone(void) {
    s32 var_a1;
    s32 var_a2;
    s32 var_v1;

    var_a2 = *(s32 *)(D_801B1858__920c4 + 0xF0);
    if (var_a2 >= 0x100) { var_a2 = 0xFF; } else if (var_a2 < 0) { var_a2 = 0; }
    var_a1 = *(s32 *)(D_801B1858__920c4 + 0xF4);
    if (var_a1 >= 0x100) { var_a1 = 0xFF; } else if (var_a1 < 0) { var_a1 = 0; }
    var_v1 = *(s32 *)(D_801B1858__920c4 + 0xF8);
    if (var_v1 >= 0x100) { var_v1 = 0xFF; } else if (var_v1 < 0) { var_v1 = 0; }
    *(s32 *)(D_801B1858__920c4 + 0xF8) = var_v1;
    *(s32 *)(D_801B1858__920c4 + 0xF0) = var_a2;
    *(s32 *)(D_801B1858__920c4 + 0xF4) = var_a1;
    *(s32 *)(D_801B1858__920c4 + 0xFC) = var_a2 | (var_a1 << 8) | (var_v1 << 16);
}

void func_8019218C(void) {
}

s32 func_80192194__impl(s32 arg0, s32 arg1, s32 arg2, s32 arg3) __asm__("func_80192194");
s32 func_80192194__impl(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801B1858__f2194 __asm__("D_801B1858");
    s32 dy = arg3 - arg1;
    s32 dx = arg2 - arg0;
    s32 yy = dy * dy;
    s32 xx = dx * dx;
    s32 dist = SquareRoot0(yy + xx);

    *(s32 *)(D_801B1858__f2194 + 0xFC) = dist;
    return ratan2(dx, dy) & 0xFFF;
}

void *func_801921F8(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    extern u8 *D_G1_21F8 __asm__("D_801B1858");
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
extern u8 *D_801B1858;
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

    p = D_801B1858;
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
extern u8 *D_801C3BD4__t247c __asm__("D_801B1858");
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
    extern u8 *D_801B1858;
    s32 temp_v0;

    *(s32 *)(D_801B1858 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801B1858 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801B1858 + 0xF8) = arg1[2] - arg0[2];
    temp_v0 = func_8019247C((s16 *)(D_801B1858 + 0xF0), arg2);
    *(s32 *)(D_801B1858 + 0xF0) = -arg0[0];
    *(s32 *)(D_801B1858 + 0xF4) = -arg0[1];
    *(s32 *)(D_801B1858 + 0xF8) = -arg0[2];
    ApplyMatrixLV(arg2, (s16 *)(D_801B1858 + 0xF0), (u8 *)(arg2 + 0x14));
    return temp_v0;
}

s32 func_801926E8(s16 *arg0, s16 *arg1, s32 arg2) {
    extern u8 *D_801B1858;
    extern s32 func_80192194(s16, s16, s16, s16);
    s32 temp_v0;
    s32 var_s0;

    *(s32 *)(D_801B1858 + 0xF0) = arg1[0] - arg0[0];
    *(s32 *)(D_801B1858 + 0xF4) = arg1[1] - arg0[1];
    *(s32 *)(D_801B1858 + 0xF8) = arg1[2] - arg0[2];
    if ((temp_v0 = (func_80192194(arg0[0], arg0[2], arg1[0], arg1[2]) + 0x400) & 0xFFF) < 0x800) {
        *(s32 *)(D_801B1858 + 0xF4) = ~*(s32 *)(D_801B1858 + 0xF4) + 1;
    }
    *(s32 *)(D_801B1858 + 0xF8) = ~*(s32 *)(D_801B1858 + 0xF8) + 1;
    var_s0 = 0;
    temp_v0 = func_80192194(arg0[1], arg0[2], arg1[1], arg1[2]);
    if (temp_v0 >= 0x401) {
        if (temp_v0 < 0xC00) {
            var_s0 = -1;
        }
    }
    func_8019247C((s16 *)(D_801B1858 + 0xF0), arg2);
    return var_s0;
}

extern u8 D_801B2742__a2818 __asm__("D_801B2742");
extern u8 D_801B2744__a2818[] __asm__("D_801B2744");
extern void func_800BB024__a2818(u16 *, s32) __asm__("func_800BB024");

void func_80192818(void *arg0, s32 arg1) {
    u8 *temp = D_801B2744__a2818 + ((D_801B2742__a2818 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB024__a2818((u16 *)temp, arg1);
    D_801B2742__a2818++;
}

extern void func_800BB0DC__a2894(u16 *, s32) __asm__("func_800BB0DC");

void func_80192894(void *arg0, s32 arg1) {
    u8 *temp = D_801B2744__a2818 + ((D_801B2742__a2818 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB0DC__a2894((u16 *)temp, arg1);
    D_801B2742__a2818++;
}

extern u8 D_801B2742__2910 __asm__("D_801B2742");
extern u8 D_801B2744__2910[] __asm__("D_801B2744");
extern void func_800BB140__2910(u16 *, s32, s32, void *) __asm__("func_800BB140");

void func_80192910(void *arg0, s32 arg1, s32 arg2) {
    u8 *temp = D_801B2744__2910 + ((D_801B2742__2910 & 0xF) * 8);

    *(u16 *)(temp + 0) = *(u16 *)((u8 *)arg0 + 0);
    *(u16 *)(temp + 2) = *(u16 *)((u8 *)arg0 + 2);
    *(u16 *)(temp + 4) = *(u16 *)((u8 *)arg0 + 4);
    *(u16 *)(temp + 6) = *(u16 *)((u8 *)arg0 + 6);
    func_800BB140__2910((u16 *)temp, (s16)arg1, (s16)arg2, arg0);
    D_801B2742__2910++;
}

void func_80192994(void) {
}


void *func_8019299C(void) {
    u8 *v0 = func_801913B4(*(u16 *)(D_801B1874 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B1874 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    return D_801B1874 + 0x94;
}


extern u8 *D_801D43E4__801B1874h __asm__("D_801B1874");
extern u8 *D_801D43C8__801B1858h __asm__("D_801B1858");
void func_80192A48__clone(u8 * arg0) __asm__("func_80192A48");
void func_80192A48__clone(u8 * arg0) {
    extern void *func_801913B4(s32);
    extern void ScaleMatrix__2a48(void *, void *) __asm__("ScaleMatrix");
    u8 *v0 = func_801913B4(*(u16 *)(D_801D43E4__801B1874h + 0x9C));
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801D43E4__801B1874h + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *q = D_801D43E4__801B1874h;
        u8 *p = D_801D43C8__801B1858h;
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
    extern u8 *D_801B1858;
    extern void ScaleMatrix(void *, void *);
    u8 *v0 = func_801913B4(*(u16 *)(D_801B1874 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B1874 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    {
        u8 *dst = D_801B1858 + 0xD0;
        u8 *p = D_801B1858;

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

__asm__(".globl D_801B1874__a2ce8\nD_801B1874__a2ce8 = 0x801B1874");
__asm__(".globl D_801B1984__a2ce8\nD_801B1984__a2ce8 = 0x801B1984");
__asm__(".globl D_801B1858__a2ce8\nD_801B1858__a2ce8 = 0x801B1858");
extern u8 *D_801B1874__a2ce8;
extern u8 *D_801B1858__a2ce8;
extern u8 D_801B1984__a2ce8[32];

void func_80192CE8(void) {
    register u8 *m asm("v0");
    register u8 *state asm("a1");
    register u8 *prim asm("s0");
    register u8 *src asm("a2");

    m = func_801913B4(*(u16 *)(D_801B1874__a2ce8 + 0x9C));
    gte_SetRotMatrix(m);
    gte_SetTransMatrix(m);
    gte_ldv0(D_801B1984__a2ce8);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_mov3d2c();
    state = D_801B1858__a2ce8;
    prim = state + 0xE0;
    src = D_801B1874__a2ce8;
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
    extern u8 *D_801B1858;
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_a0;
    u8 *temp_v0;

    temp_v0 = func_801913B4(*(u16 *)(D_801B1874 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801B1858 + 0xF4, D_801B1858 + 0xD4);
    *(s32 *)(D_801B1858 + 0xE0) = *(s32 *)(temp_v0 + 0x0);
    temp_a0 = D_801B1858 + 0xE0;
    *(s32 *)(temp_a0 + 0x4) = *(s32 *)(temp_v0 + 0x4);
    *(s32 *)(temp_a0 + 0x8) = *(s32 *)(temp_v0 + 0x8);
    *(s32 *)(temp_a0 + 0xC) = *(s32 *)(temp_v0 + 0xC);
    *(s32 *)(temp_a0 + 0x10) = *(s32 *)(temp_v0 + 0x10);
    *(s32 *)(D_801B1858 + 0xDC) = arg1;
    *(s32 *)(D_801B1858 + 0xD8) = arg1;
    *(s32 *)(D_801B1858 + 0xD4) = arg1;
    ScaleMatrix(temp_a0, D_801B1858 + 0xD4);
}

void func_80192F20(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern u8 *D_801B1858;
    void func_80191440(s32, s32);
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotTrans(void *, void *, void *);
    void MulMatrix2(void *, void *);
    void ScaleMatrix(void *, void *);
    u8 *temp_v0;

    func_80191440(arg1, arg3);
    temp_v0 = func_801913B4(*(u16 *)(D_801B1874 + 0x9C));
    SetRotMatrix(temp_v0);
    SetTransMatrix(temp_v0);
    RotTrans(arg0, D_801B1858 + 0xF4, D_801B1858 + 0xC0);
    MulMatrix2(temp_v0, D_801B1858 + 0xE0);
    *(s32 *)(D_801B1858 + 0xC8) = arg2;
    *(s32 *)(D_801B1858 + 0xC4) = arg2;
    *(s32 *)(D_801B1858 + 0xC0) = arg2;
    ScaleMatrix(D_801B1858 + 0xE0, D_801B1858 + 0xC0);
    SetRotMatrix(D_801B1858 + 0xE0);
    SetTransMatrix(D_801B1858 + 0xE0);
}

extern u8 *func_801911DC__b12(void) __asm__("func_801911DC");
extern u8 *func_801913B4__b12(u16) __asm__("func_801913B4");


void func_80192FF4(void) {
    u8 *p = func_801911DC__b12();
    u8 *v = func_801913B4__b12(*(u16 *)(D_801B1874 + 0x9C));

    gte_SetRotMatrix(v);
    gte_SetTransMatrix(v);
    gte_ldv0(p + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}


extern u8 *D_801B1858__b9 __asm__("D_801B1858");
extern u8 *D_801B1860__b9 __asm__("D_801B1860");
extern s32 *D_801B187C;

void func_801930A0(void) {
    u8 *d78 = D_801B1874;
    u8 *d5c = D_801B1858__b9;
    u8 *d64 = D_801B1860__b9;
    s32 *temp_a1;
    s32 arg;
    u8 *v0;

    temp_a1 = *(s32 **)(d78 + 0xD8);
    D_801B187C = temp_a1;
    *(s32 *)(d5c + 0x6C) = *temp_a1;
    *(s32 *)(d5c + 0x64) = *(s32 *)(d64 + 0x7C);
    arg = *(u16 *)(d78 + 0x9C);
    D_801B187C = temp_a1 + 1;
    v0 = func_801913B4__b12(arg);
    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    gte_ldv0(D_801B1874 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

void func_80193184(void) {
    u8 *v0 = func_801913B4(*(u16 *)(D_801B1874 + 0x9C));

    gte_SetRotMatrix(v0);
    gte_SetTransMatrix(v0);
    __asm__ volatile ("mtc2 $zero, $0; mtc2 $zero, $1");
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
}

__asm__(".globl func_8019321C\nfunc_8019321C:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L80193230:\n\t.word 0x3C06801B\n\t.word 0x8CC4185C\n\t.word 0x3C02801B\n\t.word 0x90830044\n\t.word 0x24421884\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801B\n\t.L80193270:\n\t.word 0x3102007F\n\t.word 0x3C05801B\n\t.word 0xA0820042\n\t.word 0x3C02801B\n\t.word 0x8CC3185C\n\t.word 0x8C441860\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA41874\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801932F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA41874\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L8019333C:\n\t.word 0x8CA21874\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801A\n\t.word 0x2463FA3C\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801933E4:\n\t.word 0x8C43185C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064C8C\n\t.word 0xA0620044\n\t.L80193400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80193410(void) {
    s16 *p = *(s16 **)0x801B1874;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193438(void) {
    s16 *p = *(s16 **)0x801B1874;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

void func_80193460(void) {
    extern s32 func_801911DC(s16);
    extern u8 *D_801B1874;
    s32 ret;

    ret = func_801911DC(*(s16 *)(*(u8 **)(D_801B1874 + 0xA0)));
    *(u16 *)(D_801B1874 + 0x94) = *(u16 *)(ret + 0x94);
    *(u16 *)(D_801B1874 + 0x96) = *(u16 *)(ret + 0x96);
    *(u16 *)(D_801B1874 + 0x98) = *(u16 *)(ret + 0x98);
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
extern func_801934C4_State *D_801B1874__801934C4 __asm__("D_801B1874");

void func_801934C4(void) {
    func_801934C4_State *p;
    s32 a;
    s32 b;
    s32 c;

    p = func_801911DC__801934C4(*(s16 *)D_801B1874__801934C4->unkA0);
    a = D_801B1874__801934C4->unk5E;
    b = D_801B1874__801934C4->unk62;
    c = D_801B1874__801934C4->unk66;
    D_801B1874__801934C4->unk94 = p->unk94 + a;
    D_801B1874__801934C4->unk96 = p->unk96 + b;
    D_801B1874__801934C4->unk98 = p->unk98 + c;
}

__asm__(".globl func_80193540\nfunc_80193540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801B\n\t.word 0x8E021874\n\t.word 0x8C631858\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L80193598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801B\n\t.word 0x8E041874\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801A\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x8E031874\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L80193658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

void func_80193688(void) {
    extern s32 rsin(s16);
    extern s32 rcos(s16);
    extern s32 func_801911DC(s16);
    s32 ret;
    s16 angle;
    s32 a;
    s32 extra;

    ret = func_801911DC(*(s16 *)(D_801B1874 + 0xB0));
    angle = *(s16 *)(D_801B1874 + 0x66);
    a = rcos(angle) >> 4;
    a = a * (*(s32 *)(D_801B1874 + 0x5C) >> 8);
    *(u16 *)(D_801B1874 + 0x98) = *(u16 *)(ret + 0x98) + (a >> 16);
    a = rsin(angle) >> 4;
    a = a * (*(s32 *)(D_801B1874 + 0x5C) >> 8);
    extra = *(s16 *)(D_801B1874 + 0x62);
    *(u16 *)(D_801B1874 + 0x94) = *(u16 *)(ret + 0x94) + (a >> 16);
    *(u16 *)(D_801B1874 + 0x96) = *(u16 *)(ret + 0x96) + extra;
}

void func_80193758(void) {
}

void func_80193760(void) {
}

extern u8 *func_801911DC__3768_201(s16) __asm__("func_801911DC");

void func_80193768(void) {
    u8 *slot;
    u8 *p;
    u8 *q;
    s32 a;
    s32 d;
    s32 extra;

    slot = *(u8 **)(D_801B1874 + 0xA0);
    p = func_801911DC__3768_201(*(s16 *)(slot + 0));
    q = func_801911DC__3768_201(*(s16 *)(slot + 2));

    d = *(s16 *)(q + 0x94) - *(s16 *)(p + 0x94);
    a = d * *(s16 *)(D_801B1874 + 0x52);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B1874 + 0x5e);
    *(u16 *)(D_801B1874 + 0x94) = *(u16 *)(p + 0x94) + a + extra;

    d = *(s16 *)(q + 0x96) - *(s16 *)(p + 0x96);
    a = d * *(s16 *)(D_801B1874 + 0x56);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B1874 + 0x62);
    *(u16 *)(D_801B1874 + 0x96) = *(u16 *)(p + 0x96) + a + extra;

    d = *(s16 *)(q + 0x98) - *(s16 *)(p + 0x98);
    a = d * *(s16 *)(D_801B1874 + 0x5a);
    if (a < 0) a += 0xFF;
    a >>= 8;
    extra = *(s16 *)(D_801B1874 + 0x66);
    *(u16 *)(D_801B1874 + 0x98) = *(u16 *)(p + 0x98) + a + extra;
}

void func_80193874(void) {
}

void func_8019387C(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1;
    s32 var_v0;
    u8 *p = D_801B1874;

    temp_a1 = *(s16 *)(p + 0x5E);
    temp_a2 = *(s16 *)(*(u32 *)(p + 0xA0));
    temp_v1 = *(u32 *)(*(u32 *)(*(u32 *)((*(u8 *)(p + 0x1B) << 2) + 0x60 + D_801B1868) + 0x64));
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
    s16 *p = *(s16 **)0x801B1874;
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

__asm__(".globl func_801939B8\nfunc_801939B8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E221874\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064679\n\t.word 0x3C12801B\n\t.word 0x8E441858\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E231874\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C064631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E441858\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E421858\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C064631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E441858\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L80193AF8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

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

extern u8 *func_80191604__fam4(s32) __asm__("func_80191604");
extern void func_80193E10__fam4(u8 *) __asm__("func_80193E10");
void func_80193C50(u8 *arg0) {
    register u8 *src asm("$17") = arg0;
    u8 *entity = func_80191604__fam4(0x80);
    register u8 *p40 asm("$4");
    register s32 v asm("$2");
    register s32 neg asm("$3");
    register s32 w asm("$5");
    register u8 *base asm("$2");
    register u8 *p20 asm("$3");
    register s32 color asm("$2");

    *(u8 **)(entity + 0x0C) = src;
    func_80193E10__fam4(entity);
    *(u32 *)(entity + 0x54) = 0;
    color = 0x00D00140;
    p40 = entity + 0x40;
    __asm__ volatile("" : "+r"(color));
    *(u32 *)(entity + 0x58) = color;
    v = *(s32 *)(src + 0x28);
    neg = -1;
    *(s32 *)(entity + 0x78) = v;
    *(s32 *)(p40 + 0x1C) = v;
    w = *(s32 *)(src + 0x7C);
    base = entity;
    *(s32 *)(p40 + 0x10) = neg;
    p20 = base + 0x20;
    __asm__ volatile("" : "+r"(p20));
    *(u16 *)(p40 + 0x24) = 0;
    *(u32 *)(p40 + 0x28) = 0;
    *(s32 *)(p40 + 0x20) = w;
    *(u16 *)(base + 0) = 0;
    *(u16 *)(base + 2) = 0;
    *(u8 *)(p20 + 1) = 0;
}

s32 func_80193CE0(u8 *arg0) {
    extern void func_800BC420(u8 *anim);
    extern s32 func_800BCA3C(u8 *anim, u8 *state);
    extern void func_800BCF6C(u8 *anim, u8 *state, s16 frame);
    extern void func_800BD1B4(u8 *, u8 *);
    u8 *s1 = arg0 + 0x10;
    u8 *s2 = arg0 + 0x20;
    u16 v1;
    u16 v0;

    if (*(s8 *)(D_801B185C + 0x45) == 0 && ((v1 = *(u16 *)(arg0 + 2)) & 1) == 0) {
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
    func_800BD1B4(s1, D_801B1858 + 0xE0);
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
    extern s32 D_801B1878;
    s32 r = func_80193B78(*(s16 *)(D_801B1878 + 0x2));
    *(s32 *)(D_801B1874 + 0xBC) = r;
    func_80191188(3);
    D_801B1878 += 4;
}

void func_80193EB8(void) {
    extern u8 *D_801B185C;
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    s32 arg = *(s16 *)(D_801B1878 + 2);
    u16 mode = *(u16 *)(D_801B185C + 0x4A) >> 12;
    u8 *ent = *(u8 **)(D_801B1874 + 0xBC);
    u32 val;
    s32 next;

    switch (mode) {
    case 1:
        val = D_801B1878 + 2;
        *(u32 *)(ent + 0x7C) = val;
        val = *(u16 *)(ent + 2);
        next = D_801B1878 + 6;
        D_801B1878 = next;
        *(u16 *)(ent + 2) = val | 4;
        break;
    case 8:
        val = *(u16 *)(ent + 2);
        next = D_801B1878 + 4;
        D_801B1878 = next;
        *(u16 *)(ent + 2) = val | arg;
        break;
    case 0:
        arg = ~arg;
        val = *(u16 *)(ent + 2);
        next = D_801B1878 + 4;
        D_801B1878 = next;
        *(u16 *)(ent + 2) = val & arg;
        break;
    }
}

extern u8 *D_801B1874;
extern s32 D_801B1878;
extern void func_80193DC4(s32);
void func_80193F60(void) {
    func_80193DC4(*(s32 *)(D_801B1874 + 0xBC));
    D_801B1878 += 0x2;
}

void func_80193F9C(void) {
}

#include "common.h"

typedef struct { u8 pad[0xBC]; u8 *unkBC; } F2A_e201_3FA4;
typedef struct { u8 pad[0x74]; s32 unk74; u8 pad2[4]; s32 unk7C; } F2B_e201_3FA4;
typedef struct { u8 pad[0x4C]; s32 unk4C; } F2C_e201_3FA4;
typedef struct { u8 pad[4]; s32 unk4; } F2R_e201_3FA4;
extern void func_80192A48__e201_3FA4(void) __asm__("func_80192A48");
extern void func_80193CE0__e201_3FA4(s32) __asm__("func_80193CE0");
extern s32 func_800BB1B4__e201_3FA4(s32, void *, s32, s32, s32) __asm__("func_800BB1B4");
extern F2A_e201_3FA4 *D_801B1874__e201_3FA4 __asm__("D_801B1874");
extern F2B_e201_3FA4 *D_801B1860__e201_3FA4 __asm__("D_801B1860");
extern F2C_e201_3FA4 *D_801B185C__e201_3FA4 __asm__("D_801B185C");

void func_80193FA4__impl(void) __asm__("func_80193FA4");
void func_80193FA4__impl(void) {
    s32 new_var;
    s32 new_var2;
    u8 *temp_a0;
    F2R_e201_3FA4 *temp_a1;

    func_80192A48__e201_3FA4();
    new_var = (s32)D_801B1874__e201_3FA4->unkBC;
    func_80193CE0__e201_3FA4(new_var);
    temp_a0 = D_801B1874__e201_3FA4->unkBC;
    new_var = 4;
    temp_a1 = (F2R_e201_3FA4 *)(temp_a0 + 0x40);
    temp_a1->unk4 = D_801B1860__e201_3FA4->unk74;
    new_var2 = D_801B185C__e201_3FA4->unk4C;
    D_801B1860__e201_3FA4->unk7C = func_800BB1B4__e201_3FA4(temp_a0 + 0x30, (u8 *)temp_a1, new_var2, new_var, D_801B1860__e201_3FA4->unk7C);
}

void func_8019402C(void) {
}

extern s32 D_801B1878;

void func_80194034(void) {
    D_801B1878 += 8;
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

__asm__(".globl func_80194074\nfunc_80194074:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801B\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C421860\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801940F0:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L80194194:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801941A8:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801941BC:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80194284:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L8019429C:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801942C0:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L8019438C:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801943A0:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801943B4:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801943C8:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L8019446C:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801944AC:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801944D0:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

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

extern func_80194544_State *D_801B185C__80194544 __asm__("D_801B185C");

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
        p = (u32 *)((arg0 << 2) + (u32)D_801B185C__80194544->unk4C);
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

void func_80194628(void) {
}

void func_80194630(void) {
}

void func_80194638(void) {
}

void func_80194640(void) {
}

void func_80194648(void) {
}

void func_80194650(void) {
}

void func_80194658(void) {
}

void func_80194660(void) {
}

void func_80194668(void) {
}

void func_80194670(void) {
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    extern void func_80191188(s32);
    *(u8 *)(D_801B1874 + 0x18) = 0;
    *(u16 *)(D_801B1874 + 0x48) = 0;
    func_80191188(0x4);
    D_801B1878 += 2;
}

__asm__(".globl func_801946B4\nfunc_801946B4:\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801946EC:\n\t.word 0x3C02801B\n\t.word 0x8C471858\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L80194720:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L8019472C:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L8019474C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L80194758:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L80194778:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L80194784:\n\t.word 0x00042200\n\t.word 0x3C13801B\n\t.word 0x8E621860\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801B\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E02185C\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E02185C\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E621860\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L8019489C:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801948BC(void) {
}

void func_801948C4(void) {
}

void func_801948CC(void) {
}

void func_801948D4(void) {
}

extern void *func_8019299C(void);
extern void func_80194B68(s32);
extern u8 *D_801B1858;
extern u8 *D_801B1874;
void func_801948DC(void) {
    u8 *p=D_801B1858, *q=D_801B1874;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_8019299C();
    func_80194B68(0);
}

void func_80194924(void) {
    extern u8 *D_801B1858;
    extern u8 *D_801B1874;
    extern void func_80192A48(void);
    extern void func_80194B68(s32);
    u8 *p = D_801B1858;
    u8 *q = D_801B1874;
    s32 v = *(s32 *)(q + 0xBC);
    *(s32 *)(p + 0x48) = 0;
    *(s32 *)(p + 0x44) = 0;
    *(s32 *)(p + 0x40) = 0;
    *(s32 *)(p + 0x4C) = v;
    func_80192A48();
    func_80194B68(0);
}

extern u8 *D_801B1858__496c __asm__("D_801B1858");
extern u8 *D_801B1874__496c __asm__("D_801B1874");
extern void func_80192CE8__496c(void) __asm__("func_80192CE8");

void func_8019496C(void) {
    u8 **p5C = &D_801B1858__496c;
    u8 **p78 = &D_801B1874__496c;
    s32 v;
    u8 *a0;

    v = *(s32 *)(*p78 + 0xBC);
    *(s32 *)(*p5C + 0x48) = 0;
    *(s32 *)(*p5C + 0x44) = 0;
    *(s32 *)(*p5C + 0x40) = 0;
    *(s32 *)(*p5C + 0x4C) = v;
    func_80192CE8__496c();
    a0 = *p5C;
    *(u16 *)(a0 + 0x20) = *(u16 *)(*p78 + 0x94);
    a0 += 0x20;
    *(u16 *)(a0 + 2) = *(u16 *)(*p78 + 0x96);
    *(u16 *)(a0 + 4) = *(u16 *)(*p78 + 0x98);
    *(u16 *)(a0 + 6) = *(u16 *)(*p78 + 0xC2);
    func_80194B68((s32)a0);
}

void func_801949F4(void) {
    extern u8 D_801B1A04[];
    void SetRotMatrix(void *);
    void SetTransMatrix(void *);
    void RotMatrix(void *, void *);
    s32 MulMatrix2(void *, void *);
    u8 *rot;
    s32 value;

    SetRotMatrix(D_801B1A04);
    SetTransMatrix(D_801B1A04);
    gte_ldv0(D_801B1874 + 0x94);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; "
                      "ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7"
                      : : : "$12", "$13", "$14");
    rot = D_801B1858 + 0x20;
    RotMatrix(D_801B1874 + 0x8C, rot);
    MulMatrix2(D_801B1A04, rot);
    SetRotMatrix(rot);
    value = *(s32 *)(D_801B1874 + 0xB8);
    *(s32 *)(D_801B1858 + 0x48) = value;
    *(s32 *)(D_801B1858 + 0x44) = value;
    *(s32 *)(D_801B1858 + 0x40) = value;
    *(s32 *)(D_801B1858 + 0x4C) = *(s32 *)(D_801B1874 + 0xBC);
    func_80194B68(0);
}

typedef struct { u8 pad0[0x8C]; u16 unk8C; u16 unk8E; u16 unk90; u8 pad92[0x2A]; u32 unkBC; } func_80194AD8_Src;
typedef struct { u8 pad0[0x40]; u32 unk40; u32 unk44; u32 unk48; u32 unk4C; u8 pad50[0x40]; u16 unk90; u16 unk92; u16 unk94; u16 unk96; } func_80194AD8_Dst;

extern func_80194AD8_Src *D_801B1874__80194ad8 __asm__("D_801B1874");
extern func_80194AD8_Dst *D_801B1858__80194ad8 __asm__("D_801B1858");
extern void func_80192F20__80194ad8(void *, void *, s32, s32) __asm__("func_80192F20");
extern void func_80194B68__80194ad8(s32) __asm__("func_80194B68");

void func_80194AD8(void) {
    func_80194AD8_Src *s = D_801B1874__80194ad8;
    u8 *q = (u8 *)D_801B1858__80194ad8 + 0x90;
    u8 *d = (u8 *)s;

    *(u16 *)q = s->unk8C;
    *(u16 *)(q + 2) = *(u16 *)(d + 0x8E);
    *(u16 *)(q + 4) = 0;
    func_80192F20__80194ad8(d + 0x94, q, ((*(s16 *)(d + 0x90)) << 3) << 1, 0);
    D_801B1858__80194ad8->unk48 = 0;
    D_801B1858__80194ad8->unk44 = 0;
    D_801B1858__80194ad8->unk40 = 0;
    D_801B1858__80194ad8->unk4C = D_801B1874__80194ad8->unkBC;
    func_80194B68__80194ad8(0);
}

void func_80194B60(void) {
}

__asm__(".globl func_80194B68\nfunc_80194B68:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C471860\n\t.word 0x8E841858\n\t.word 0x8C651874\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801B\n\t.word 0x8CA300CC\n\t.word 0x8C42185C\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0645BF\n\t.word 0x00409021\n\t.word 0x8E841858\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801B\n\t.word 0x8CE71858\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L80194D5C:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L80194DE0:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E831858\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L80194E28:\n\t.word 0x85840000\n\t.word 0x8DA21858\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80194E58:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA61858\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80194E90:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80194EC4:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L80194EEC:\n\t.word 0x1260003F\n\t.word 0x3C02801B\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L80194F40:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080653D8\n\t.word 0xA4A4FFFE\n\t.L80194F5C:\n\t.word 0xA4A3FFFE\n\t.L80194F60:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080653FB\n\t.word 0x3C02801B\n\t.L80194F90:\n\t.word 0x19200016\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L80194FA0:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080653F0\n\t.word 0xA4A4FFFE\n\t.L80194FBC:\n\t.word 0xA4A3FFFE\n\t.L80194FC0:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L80194FE8:\n\t.word 0x3C02801B\n\t.L80194FEC:\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801B\n\t.word 0x8CE71858\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L8019505C:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806542D\n\t.word 0x004E1020\n\t.L801950A8:\n\t.word 0x0806542D\n\t.word 0x01C01021\n\t.L801950B0:\n\t.word 0x00021083\n\t.L801950B4:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x080654AA\n\t.word 0x3C02801B\n\t.L801950D4:\n\t.word 0x3C07801B\n\t.word 0x8CE71858\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80195104:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065458\n\t.word 0x35080002\n\t.L8019515C:\n\t.word 0x35080008\n\t.L80195160:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065460\n\t.word 0x35080001\n\t.L8019517C:\n\t.word 0x35080004\n\t.L80195180:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806546B\n\t.word 0x004E1020\n\t.L801951A0:\n\t.word 0x0806546B\n\t.word 0x01C01021\n\t.L801951A8:\n\t.word 0x00021083\n\t.L801951AC:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x080654AA\n\t.word 0x3C02801B\n\t.L801951C4:\n\t.word 0x3C07801B\n\t.word 0x8CE71858\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80195200:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080654A3\n\t.word 0x004E1020\n\t.L80195280:\n\t.word 0x080654A3\n\t.word 0x01C01021\n\t.L80195288:\n\t.word 0x00021083\n\t.L8019528C:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801B\n\t.L801952A8:\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801B\n\t.word 0x8C441858\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801B\n\t.word 0x8CE71858\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L80195304:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L8019532C:\n\t.word 0x3C10801B\n\t.word 0x8E041858\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801B\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442FB74\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801953AC:\n\t.word 0x10400002\n\t.word 0x3C03801A\n\t.word 0x24A50028\n\t.L801953B8:\n\t.word 0x2463FA84\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E031858\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x080654CB\n\t.word 0xAC62006C\n\t.L801953E8:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x8C631860\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_80195424(void) {
}

void func_8019542C(void) {
}

void func_80195434(void) {
}

void func_8019543C(void) {
}

void func_80195444(void) {
}

void func_8019544C(void) {
}

void func_80195454(void) {
}

__asm__(".globl func_8019545C\nfunc_8019545C:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06589F\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801954A4:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L80195504:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801955FC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_80195620\nfunc_80195620:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06589F\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80195668:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801956C8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801957D0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801957F4\nfunc_801957F4:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06589F\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019583C:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L8019589C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801959C4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801959E8(void) {
}

void func_801959F0(void) {
}

__asm__(".globl func_801959F8\nfunc_801959F8:\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x3C023A00\n\t.word 0xAC620084\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80195A34:\n\t.word 0x8DE2007C\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x95CA0018\n\t.word 0x95CB001A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440005D\n\t.L80195AA4:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020053\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0x8DEB0084\n\t.word 0x8DEA0078\n\t.word 0x8DC20000\n\t.word 0x95C30010\n\t.word 0x004B1025\n\t.word 0x48823000\n\t.word 0x006A1821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x8DC80004\n\t.word 0x95C90010\n\t.word 0x4B08041B\n\t.word 0x010B4025\n\t.word 0xE8B60004\n\t.word 0x48883000\n\t.word 0x012A4821\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0x8DC20008\n\t.word 0x95C30010\n\t.word 0x4B08041B\n\t.word 0x004B1025\n\t.word 0xE8B6000C\n\t.word 0x48823000\n\t.word 0x006A1821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x8DC8000C\n\t.word 0x95C90010\n\t.word 0x4B08041B\n\t.word 0x010B4025\n\t.word 0xE8B60014\n\t.word 0x48883000\n\t.word 0x012A4821\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0x3C0A0200\n\t.word 0x8DEB0050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.word 0xACAA0000\n\t.word 0xACAB0004\n\t.word 0xACA00008\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5000C\n\t.L80195C18:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF85\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x23C */

void func_80195C34(void) {
}

void func_80195C3C(void) {
}

void func_80195C44(void) {
}

void func_80195C4C(void) {
}

__asm__(".globl func_80195C54\nfunc_80195C54:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06589F\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80195C9C:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L80195D0C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L80195E10:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_80195E34\nfunc_80195E34:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06589F\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80195E7C:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L80195EEC:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L80195FF0:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_80196018\nfunc_80196018:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06589F\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196060:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801960D0:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L80196220:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_80196244(void) {
}

void func_8019624C(void) {
}

void func_80196254(void) {
}

void func_8019625C(void) {
}

void func_80196264(void) {
}

void func_8019626C(void) {
}

void func_80196274(void) {
}

extern u8 *D_801B1858;
extern void SetLightMatrix(void *);
extern void SetColorMatrix(void *);
extern void SetBackColor(s32, s32, s32);

void func_8019627C(s32 arg0) {
    *(s32 *)(D_801B1858 + 0xE0) = 0x1000;
    *(s32 *)(D_801B1858 + 0xE4) = 0x10000000;
    *(s32 *)(D_801B1858 + 0xE8) = 0;
    *(s32 *)(D_801B1858 + 0xEC) = 0x1000;
    *(s32 *)(D_801B1858 + 0xF0) = 0;
    SetLightMatrix(D_801B1858 + 0xE0);

    *(s32 *)(D_801B1858 + 0xE0) = (arg0 & 0xFF) << 5;
    *(s32 *)(D_801B1858 + 0xE4) = (arg0 & 0xFF00) << 13;
    *(s32 *)(D_801B1858 + 0xEC) = ((u32)arg0 >> 11) & 0x1FE0;
    SetColorMatrix(D_801B1858 + 0xE0);

    SetBackColor(0, 0, 0);

    *(s32 *)(D_801B1858 + 0xE0) = 0x10001000;
    *(s32 *)(D_801B1858 + 0xE4) = 0x1000;
    gte_ldv0(D_801B1858 + 0xE0);
}

void func_8019633C(void) {
}

void func_80196344(void) {
}

void func_8019634C(void) {
}

void func_80196354(void) {
}

void func_8019635C(void) {
}

void func_80196364(void) {
}

void func_8019636C(void) {
}

void func_80196374(void) {
}

void func_8019637C(void) {
}

void func_80196384(void) {
}

void func_8019638C(void) {
}

void func_80196394(void) {
}

void func_8019639C(void) {
}

void func_801963A4(void) {
}

void func_801963AC(void) {
}

void func_801963B4(void) {

    extern u8 * D_801B1874;
    extern u8 D_801B23C4;
    u8 *p;
    u8 *base;

    p = D_801B1874;
    base = &D_801B23C4;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801B23C4[];

void func_801963F0(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801B23C4;
    base += (*(u8 *)(D_801B1874 + 0xDE) & 3) << 5;
    dst = D_801B1858 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801B1874 + 0xB8) << 4;
    *(s32 *)(D_801B1858 + 0xF8) = scale;
    *(s32 *)(D_801B1858 + 0xF4) = scale;
    *(s32 *)(D_801B1858 + 0xF0) = scale;
    ScaleMatrix((void *)dst, (void *)(D_801B1858 + 0xF0));
    SetRotMatrix((void *)dst);
}

void func_80196498(void) {
}

void func_801964A0(void) {
}

void func_801964A8(void) {
}

void func_801964B0(void) {
    extern u8 *D_801B1858;
    extern u8 *D_801B1874;
    void RotMatrix(void *, void *, void *);
    u8 *temp_s2 = D_801B1858;
    u8 *temp_a0 = temp_s2 + 0xC0;
    void *temp_s0 = func_801913B4(*(u16 *)(D_801B1874 + 0x9C));
    u8 *new_var;
    u8 *temp_s1;

    new_var = D_801B1858;
    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801B1874 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801B1874 + 0x8E) * 0x10;
    temp_s1 = new_var + 0xE0;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s2 + 0xC0) = 0x400;
    *(u16 *)(temp_a0 + 0x2) = 0;
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801B1874 + 0x90);
    RotMatrix(temp_a0, temp_s1, D_801B1874);
    MulMatrix2(temp_s0, temp_s1);
    ScaleMatrix(temp_s1, temp_s2 + 0xD0);
    SetRotMatrix(temp_s1);
}

extern u8 *D_801B1858;
extern u8 *D_801B1874;
extern void *func_80191440(void *, s32);
extern s32 MulMatrix2(void *, void *);
extern void ScaleMatrix(void *, void *);
extern void SetRotMatrix(void *);

void func_8019656C(void) {
    u8 *temp_s1 = D_801B1858;
    u8 *temp_a0 = temp_s1 + 0x20;
    void *temp_s0 = func_801913B4(*(u16 *)(D_801B1874 + 0x9C));
    void *temp_v0;

    *(s32 *)(temp_a0 + 0x10) = *(s16 *)(D_801B1874 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x14) = *(s16 *)(D_801B1874 + 0x8C) * 0x10;
    *(s32 *)(temp_a0 + 0x18) = 0x1000;
    *(u16 *)(temp_s1 + 0x20) = 0;
    *(u16 *)(temp_a0 + 0x2) = *(u16 *)(D_801B1874 + 0x8E);
    *(u16 *)(temp_a0 + 0x4) = *(u16 *)(D_801B1874 + 0x90);
    temp_v0 = func_80191440(temp_a0, 1);
    MulMatrix2(temp_s0, temp_v0);
    ScaleMatrix(temp_v0, temp_s1 + 0x30);
    SetRotMatrix(temp_v0);
}

extern void RotMatrix(void *, void *);

void func_80196620(void) {
    u8 *p;
    u8 *q;
    u8 *a0;
    u8 *s0;
    s32 v;

    p = D_801B1874;
    q = D_801B1858;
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
    v = (s32)(D_801B23C4 + (((*(u8 *)(p + 0xDE)) & 3) << 5));
    RotMatrix(a0, s0);
    MulMatrix2((void *)v, s0);
    ScaleMatrix(s0, q + 0xD0);
    SetRotMatrix(s0);
}

__asm__(".globl func_801966D8\nfunc_801966D8:\n\t.word 0x3C07801B\n\t.word 0x8CE2185C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801B\n\t.word 0x3C02801B\n\t.word 0x8C451874\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE2185C\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06443B\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08065A27\n\t.word 0xAC620000\n\t.L801967B4:\n\t.word 0x14820005\n\t.word 0x3C02801B\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801967C8:\n\t.word 0x3C02801B\n\t.L801967CC:\n\t.word 0x8C431874\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801B\n\t.L801967DC:\n\t.word 0x8E221874\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E231874\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801A\n\t.word 0x2463FB88\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E231874\n\t.word 0x8C441858\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C065A2D\n\t.word 0xAC82009C\n\t.L8019689C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801968B4\nfunc_801968B4:\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C831858\n\t.word 0x8C421860\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801B\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L80196908:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F021858\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08065A5F\n\t.word 0x00591025\n\t.L8019692C:\n\t.word 0x8E031874\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F021858\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08065A5F\n\t.word 0x00591025\n\t.L8019695C:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L8019697C:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801969DC:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L80196A2C:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F021858\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F021858\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F081858\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E021874\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08065AE9\n\t.word 0x3045FFFF\n\t.L80196B98:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L80196BA4:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08065AFA\n\t.word 0x256B0028\n\t.L80196BCC:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L80196BE8:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L80196BF8:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_80196C18(void) {
}

void func_80196C20(void) {
}

typedef struct { s16 f0; s16 f2; s16 f4; s16 f6; u8 pad8[8]; s16 f10; s16 pad12; s32 f14; s32 f18; u8 pad1C[0x24]; s32 f40; u8 pad44[0xC]; } Ent;
extern u8 *D_801B1878__b13 __asm__("D_801B1878");
extern u8 *func_80191604__b13(s32) __asm__("func_80191604");


void func_80196C28(void) {
    s32 n;
    u8 *p;
    u8 *a0;
    Ent *e;

    n = *(s16 *)(D_801B1878__b13 + 2);
    p = func_80191604__b13(n * 0x50 + 0x10);
    e = (Ent *)p;
    *(u32 *)(D_801B1874 + 0xB8) = (u32)p;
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
    D_801B1878__b13 += 4;
}


__asm__(".globl func_80196CD4\nfunc_80196CD4:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C631860\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801B\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08065B52\n\t.word 0xAE021878\n\t.L80196D40:\n\t.word 0x3C02801B\n\t.word 0x8C481874\n\t.L80196D48:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196D70:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196D88:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x3C03801B\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C631858\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L80196DE8:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801B\n\t.L80196E68:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_80196E8C\nfunc_80196E8C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E82185C\n\t.word 0x8E231858\n\t.word 0x8E041874\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E231858\n\t.word 0x8E041874\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801B\n\t.word 0x3C02801A\n\t.word 0x2456FBB4\n\t.word 0x24B10058\n\t.L80196F48:\n\t.word 0x8E431858\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E82185C\n\t.word 0xAEB01878\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08065C84\n\t.word 0x00000000\n\t.L80196FB4:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08065C14\n\t.word 0xA630FFBA\n\t.L80196FD8:\n\t.word 0x8EA21878\n\t.word 0x3C03801A\n\t.word 0x84500000\n\t.word 0x8E82185C\n\t.word 0x2463FBC8\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E84185C\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E421858\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA31878\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L80197050:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019710C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80197118:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80197138:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80197144:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80197164:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80197170:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E421858\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801971AC:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801971F4:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L8019720C:\n\t.word 0xAE22FFC0\n\t.L80197210:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E421858\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E421858\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E421858\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801B\n\t.word 0x248423C4\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801972B8:\n\t.word 0x8E431858\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C065A2D\n\t.word 0xAC62009C\n\t.L801972EC:\n\t.word 0x8E431858\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L8019730C:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

func_80197338(void) {
    extern u8 *D_801B1858;
    u8 *p = D_801B1858;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}


void func_80197388(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    u8 *temp_s2;

    temp_s2 = *(u8 **)(D_801B1858 + 0x44);
    temp_s0 = (*(s32 *)(temp_s2 + 0x1C) >> 4) & 0xFFF;
    temp_s1 = *(s32 *)(temp_s2 + 0x14) >> 4;
    temp_s0_2 = (rcos(temp_s0) * temp_s1) >> 16;
    *(s16 *)(D_801B1858 + 0xA0) = *(u16 *)(temp_s2 + 0x42) + ((rsin(temp_s0) * temp_s1) >> 16) - *(u16 *)(D_801B1858 + 0x38);
    *(s16 *)(D_801B1858 + 0xA2) = *(u16 *)(temp_s2 + 0x44) + (*(s32 *)(temp_s2 + 0x18) >> 8);
    *(s16 *)(D_801B1858 + 0xA4) = *(u16 *)(temp_s2 + 0x46) + temp_s0_2 - *(u16 *)(D_801B1858 + 0x3C);
}

__asm__(".globl func_8019744C\nfunc_8019744C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8E431858\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E431858\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197508:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197520:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E441858\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019758C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801975A4:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E441858\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801B1858;
extern u8 * D_801B185C;
extern s32 D_801B1878;
void func_80197600(void) {
    u8 *p; u8 *q; u8 *r; u16 v;
    p = D_801B1858; q = D_801B185C;
    r = *(u8 **)(p + 0x44);
    *(u16 *)(r + 0x0) = 0;
    v = *(u16 *)(p + 0x24);
    D_801B1878 = 0;
    *(u16 *)(q + 0x3E) = v;
    *(u32 *)(r + 0x30) = 0;
    *(u32 *)(r + 0x8) = 0;
}

extern u8 *D_801B185C;
extern s32 D_801B1878;
void func_80197638(void) {
    u8 *p = D_801B185C;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B1878 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801B1878;
void func_80197664(void) {
    D_801B1878 += *(s16 *)(D_801B1878 + 0x2);
}





extern u8 *D_801CCF60__t6514 __asm__("D_801B185C");
extern u8 *D_801CCF5C__t6514 __asm__("D_801B1858");
extern s32 func_801A1674__t6514__ta488(s16) __asm__("func_80191674");
extern s32 D_801CCF7C__t6514 __asm__("D_801B1878");

void func_80197684__impl(void) __asm__("func_80197684");
void func_80197684__impl(void) {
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

void func_801976E8__impl(void) __asm__("func_801976E8");
extern u8 *D_801B1858__a9040 __asm__("D_801B1858");
extern u8 *D_801B185C__a9040 __asm__("D_801B185C");
extern s32 D_801B1878__a9040 __asm__("D_801B1878");

void func_801976E8__impl(void) {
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

    var_t0 = *(u16 *)((u8 *)D_801B185C__a9040 + 0x4A);
    temp_v1 = var_t0 & 0x300;
    temp_a0 = *(s32 *)((u8 *)D_801B1858__a9040 + 0x44);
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
    temp_v0 = D_801B1878__a9040;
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
    D_801B1878__a9040 = (s32)var_a2;
}

void func_801977AC(void) {
    extern u8 *D_801B185C;
    extern u8 *D_801B1858;
    s16 *var_s2;
    s16 temp_a0_2;
    s32 temp_a0_3;
    u8 *var_s0;
    u8 *var_v1;
    s32 temp_a0, temp_s6, temp_v1, var_s1, var_s3, var_s5, var_s4;
    var_s4 = *(u16 *)(D_801B185C + 0x4A);
    temp_a0 = var_s4 & 0x300;
    temp_v1 = *(s32 *)(D_801B1858 + 0x44);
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
    var_s2 = (s16 *)D_801B1878 + 1;
    if (temp_s6 != 0) {
        s32 dummy;
        dummy = 2;
        var_s0 = var_v1;
        do {
            if ((s16)var_s4 < 0) {
                temp_a0_2 = *var_s2;
                temp_a0_3 = temp_a0_2;
                if (temp_a0_2 != 0) {
                    temp_a0_3 = func_80191674(temp_a0_2);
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
    D_801B1878 = (s32)var_s2;
}

extern s32 D_801B1878__78e4 __asm__("D_801B1878");
extern u8 *D_801B1858__78e4 __asm__("D_801B1858");
extern u8 *D_801B185C__78e4 __asm__("D_801B185C");

void func_801978E4(void) {
    s32 i = 0;
    u16 *p = (u16 *)((u8 *)D_801B1878__78e4 + 2);
    u8 *base = *(u8 **)(D_801B1858__78e4 + 0x44) + 0x10;
    s16 angle = *(s16 *)(D_801B185C__78e4 + 0x4A);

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
    D_801B1878__78e4 = (s32)p;
}

extern u8 D_8019FBB4[];

void func_80197960(void) {
    u8 *p = *(u8 **)(D_801B1858 + 0x44);
    u16 v;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    ((void (**)(void))D_8019FBB4)[*(s8 *)(p + 0x37)]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801B1858 + 0xA0) + *(u16 *)(D_801B1858 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801B1858 + 0xA2);
    v = *(u16 *)(D_801B1858 + 0xA4) + *(u16 *)(D_801B1858 + 0x3C);
    D_801B1878 += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801B1858;
extern s32 D_801B1878;
void func_80197A08(void) {
    *(u8 *)(*(u8 **)(D_801B1858 + 0x44) + 0x37) = 2;
    D_801B1878 += 2;
}

extern u8 * D_801B1858;
extern u8 * D_801B1874;
extern s32 D_801B1878;
void func_80197A38(void) {
    u8 *p, *q, *r;
    u16 v;
    p = *(u8 **)(D_801B1858 + 0x44);
    *(p + 0x37) = 3;
    r = D_801B1874;
    q = ((u8 *)D_801B1878);
    v = *(u16 *)(q + 2);
    ((u8 *)D_801B1878) = q + 4;
    *(u16 *)(r + 0xB6) = v;
}

extern u8 *D_801B185C__cae1c __asm__("D_801B185C");
extern u8 *D_801B1858__cae1c __asm__("D_801B1858");
extern u8 *D_801B1874__cae1c __asm__("D_801B1874");
extern u8 *D_801B1878__cae1c __asm__("D_801B1878");
extern s32 func_80191768__cae1c(s32) __asm__("func_80191768");
extern s32 func_80191768__cae1c(s32);
void func_80197A70(void) {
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

    mode = *(u16 *)(D_801B185C__cae1c + 0x4A);
    gp = &D_801B1858__cae1c;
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
    baseA = &D_801B1878__cae1c;
    v1 = *(u16 *)(D_801B1874__cae1c + 0xCA);
    v0 = (s32)*baseA + 2;
    *baseA = v0;
    *(u16 *)(p + 0x34) = v1;
}

void func_80197B10(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B1858 + 0x44);
    dst[0x38] = *(u16 *)(D_801B185C + 0x4A) >> 8;
    v = *(u16 *)(D_801B1878 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801B1878 = D_801B1878 + 4;
}
; /* 0x54 */

void func_80197B64(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B1858 + 0x44);
    dst[0x3C] = *(u16 *)(D_801B185C + 0x4A) >> 8;
    v = *(u16 *)(D_801B1878 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801B1878 = D_801B1878 + 4;
}
; /* 0x54 */

void func_80197BB8(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tlui $3,%%hi(D_801B1858)\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801B1878)\n"
                     "\tlw $2,%%lo(D_801B1878)($17)\n"
                     "\tlw $3,%%lo(D_801B1858)($3)\n"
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
                     "\tlw $3,%%lo(D_801B1878)($17)\n"
                     "\tsll $2,$2,4\n"
                     "\tsw $2,28($16)\n"
                     "\taddiu $3,$3,4\n"
                     "\tsw $3,%%lo(D_801B1878)($17)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6", "$7");
    return;
}

void func_80197C30(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801B1878;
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
} func_80197C8C_Flags;

typedef struct {
    u8 pad0[0x44];
    u8 *ptr44;
} func_80197C8C_Holder;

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
} func_80197C8C_Record;

typedef struct {
    u32 unk0;
    u16 unk4;
} func_80197C8C_Entry;

extern u8 *D_801B185C__80197C8C __asm__("D_801B185C");
extern u8 *D_801B1858__80197C8C __asm__("D_801B1858");
extern u8 *D_801B1878__80197C8C __asm__("D_801B1878");
extern s32 func_801916CC(s32);

void func_80197C8C(void) {
    s32 index = ((func_80197C8C_Flags *)D_801B185C__80197C8C)->unk4A >> 8;
    func_80197C8C_Record *rec = (func_80197C8C_Record *)((func_80197C8C_Holder *)D_801B1858__80197C8C)->ptr44;
    func_80197C8C_Entry *entry;

    if (index & 0x80) {
        index = func_801916CC(index & 0x7F);
    }
    rec->unk8 = rec->unkC + index * 8;
    entry = (func_80197C8C_Entry *)rec->unk8;
    index = entry->unk0;
    rec->unk30 = index + rec->unk4C;
    D_801B1878__80197C8C += 2;
    rec->unk34 = entry->unk4;
}

extern s32 D_801B1878;
extern u8 *D_801B1858;

void func_80197D20(void) {
    u8 *p = D_801B1858;
    D_801B1878 += 2;
    *(s16 *)(*(u8 **)(p + 0x44) + 0x34) = 0x7F80;
}

extern s32 D_801B1878;
extern u8 *D_801B1858;
extern u8 *D_801B185C;
extern s32 func_801911DC(s16);

void func_80197D48(void) {
    s16 *src = (s16 *)(func_801911DC(*(s16 *)(D_801B1878 + 2)) + 0x94);
    u8 *b = D_801B1858;
    u8 *f = D_801B185C;
    s32 flags = *(u16 *)(f + 0x4A) << 1;
    s32 *dst = (s32 *)(*(s32 *)(b + 0x44) + 0x14);
    s32 i;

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
    D_801B1878 += 4;
}

typedef struct { u8 pad0[0x4A]; u16 unk4A; } func_80197E18_Src;
typedef struct { u8 pad0[0x44]; u32 unk44; u8 pad48[0xB4]; u16 unkFC; } func_80197E18_State;
typedef struct { u8 pad0[0x40]; u16 unk40; u8 pad42[6]; u16 unk48; } func_80197E18_Dst;

extern func_80197E18_Src *D_801B185C__abce4_80197E18 __asm__("D_801B185C");
extern func_80197E18_State *D_801B1858__abce4_80197E18 __asm__("D_801B1858");
extern u8 *D_801B1878__abce4_80197E18 __asm__("D_801B1878");
extern s32 func_80191B14__abce4_80197E18(s32) __asm__("func_80191B14");
extern s32 func_80191B8C__abce4_80197E18(s32) __asm__("func_80191B8C");

void func_80197E18(void) {
    func_80197E18_Src *s = D_801B185C__abce4_80197E18;
    func_80197E18_Dst *d = (func_80197E18_Dst *)D_801B1858__abce4_80197E18->unk44;
    s32 v = s->unk4A >> 8;

    func_80191B14__abce4_80197E18(v);
    d->unk40 = D_801B1858__abce4_80197E18->unkFC;
    d->unk48 = func_80191B8C__abce4_80197E18(v);
    D_801B1878__abce4_80197E18 += 2;
}

extern u8 *D_801B1858__a01c __asm__("D_801B1858");
extern s32 D_801B1878__a01c __asm__("D_801B1878");
extern u8 *D_801B185C__a01c __asm__("D_801B185C");
extern s32 func_801911DC__a01c(s16) __asm__("func_801911DC");
void func_80197E98__impl(void) __asm__("func_80197E98");
void func_80197E98__impl(void) {
    s16 *var_a2;
    register s32 temp_v0_2 asm("v0");
    s32 var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    register s32 cond asm("v0");
    u8 *var_a3;

    temp_s0 = *(s32 *)(D_801B1858__a01c + 0x44);
    temp_v0 = func_801911DC__a01c(*(s16 *)(D_801B1878__a01c + 2));
    temp_v0_2 = *(s16 *)(D_801B185C__a01c + 0x4A);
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
    D_801B1878__a01c += 4;
}

extern u8 *D_801B1858__80197F58 __asm__("D_801B1858");
extern u8 *D_801B185C__80197F58 __asm__("D_801B185C");
extern s32 D_801B1878__80197F58 __asm__("D_801B1878");
extern s32 func_801911DC__80197F58(s16) __asm__("func_801911DC");

void func_80197F58(void) {
    s32 base;
    s32 ret;
    s16 *src;
    s16 *dst;
    s32 flags;
    s32 i;
    s32 t;

    base = *(s32 *)(D_801B1858__80197F58 + 0x44);
    ret = func_801911DC__80197F58(*(s16 *)(D_801B1878__80197F58 + 2));
    dst = (s16 *)(base + 0x22);
    src = (s16 *)(ret + 0x94);
    flags = *(u16 *)(D_801B185C__80197F58 + 0x4A) * 2;
    i = 0;
    do {
        if ((flags << 16) < 0) {
            t = *(s16 *)((u8 *)src + i);
            *(s16 *)((u8 *)dst + i) = t;
        }
        i += 2;
        flags *= 2;
    } while (i < 6);
    D_801B1878__80197F58 += 4;
}

void func_80197FEC(void) {
}

__asm__(".globl func_80197FF4\nfunc_80197FF4:\n\t.word 0x3C05801B\n\t.word 0x3C06801B\n\t.word 0x8CA31858\n\t.word 0x8CC21860\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801B\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24961904\n\t.word 0x00561021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x10620098\n\t.word 0x3C1E801B\n\t.word 0x00A09821\n\t.word 0x3C15801B\n\t.word 0x00C0A021\n\t.word 0x3C02801A\n\t.word 0x2457FC28\n\t.L80198070:\n\t.word 0x8E621858\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8FC3185C\n\t.word 0x02C21021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8FC5185C\n\t.word 0x8E821860\n\t.word 0x90A30042\n\t.word 0x8C420090\n\t.word 0x8CA40038\n\t.word 0x00031A00\n\t.word 0x00621821\n\t.word 0x94620048\n\t.word 0xAEA31874\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0xACA2004C\n\t.word 0x807200E1\n\t.word 0x00000000\n\t.word 0x12400041\n\t.word 0x3C02801B\n\t.word 0x24512284\n\t.word 0x3243000F\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00518821\n\t.word 0x0C0101C1\n\t.word 0x26240020\n\t.word 0x8E240040\n\t.word 0x8E250044\n\t.word 0x8E260048\n\t.word 0x0C010221\n\t.word 0x00000000\n\t.word 0x8EA31874\n\t.word 0x00000000\n\t.word 0x906200CC\n\t.word 0x8E651858\n\t.word 0x00021140\n\t.word 0xACA20080\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0x3042FF00\n\t.word 0x000210C3\n\t.word 0xACA20084\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0x000212C2\n\t.word 0x30421FE0\n\t.word 0xACA20088\n\t.word 0x32420080\n\t.word 0x1040000E\n\t.word 0x24B00020\n\t.word 0x9464009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x8E621858\n\t.word 0x02003021\n\t.word 0x0C00FEC5\n\t.word 0xAC4500FC\n\t.word 0x8E651858\n\t.word 0x02002021\n\t.word 0x08066071\n\t.word 0x24A50080\n\t.L80198188:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x02002021\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x24A50080\n\t.word 0xAE020010\n\t.L801981C4:\n\t.word 0x0C010159\n\t.word 0x00000000\n\t.word 0x0C0101B5\n\t.word 0x02002021\n\t.L801981D4:\n\t.word 0x8EA51874\n\t.word 0x00000000\n\t.word 0x94A2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040001A\n\t.word 0x3C038000\n\t.word 0x8E841860\n\t.word 0x8E631858\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8C8200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xAC82007C\n\t.word 0x90A2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E831860\n\t.word 0x8E641858\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x080660A3\n\t.word 0xAC62007C\n\t.L80198254:\n\t.word 0x8E841860\n\t.word 0x00000000\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAC82007C\n\t.word 0x90A2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L8019828C:\n\t.word 0x8E631858\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02C21021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FF6F\n\t.word 0x00000000\n\t.L801982B8:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F8 */

extern s32 D_801B1878;

void func_801982EC(void) {
    D_801B1878 += 2;
}

extern s32 D_801B1878;
void func_80198304(void) {
    D_801B1878 += *(s16 *)(D_801B1878 + 0x2);
}


extern u8 *D_801B185C__8324 __asm__("D_801B185C");
extern s32 D_801B1874__8324 __asm__("D_801B1874");
extern s32 D_801B1878__8324 __asm__("D_801B1878");
void func_80198324(void) {
    register u8 *p asm("$2");
    register u8 c asm("$4");
    register s32 ptr asm("$3");
    register s32 delta asm("$5");
    register s32 val asm("$6");
    register s32 packed asm("$4");

    p = (u8 *)D_801B1874__8324;
    p += *(u8 *)(D_801B185C__8324 + 0x43);
    c = *(u8 *)(p + 0x44);
    *(u8 *)(p + 0x44) = c + 1;
    packed = (s32)(c << 0x18) >> 0x16;
    ptr = D_801B1878__8324;
    delta = *(s16 *)(ptr + 2);
    val = ptr + 4;
    *(s32 *)((*(u8 *)(D_801B185C__8324 + 0x43) << 3) + D_801B1874__8324 + packed + 0x24) = val;
    D_801B1878__8324 = ptr + delta;
}

void func_8019838C(void) {
    u8 v;
    u8 *b = D_801B1874;
    u8 *q = b + D_801B185C[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801B1878 = *(s32 *)(D_801B1874 + D_801B185C[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_801983E8(void) {
    u16 shift = *(u16 *)((u8 *)D_801B185C + 0x4A);
    u8 *dst = D_801B1874 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801B1878 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801B1878 += 4;
}

extern s32 D_801B1878;

void func_80198428(void) {
    D_801B1878 += 4;
}

extern s32 D_801B1878;

void func_80198440(void) {
    D_801B1878 += 4;
}

extern s32 D_801B1878;
extern u8 * D_801B1868;
void func_80198458(void) {
    s32 a = *(s16 *)(D_801B1878 + 2);
    s32 b = *(s16 *)(D_801B1878 + 4);
    *(u8 *)(D_801B1868 + a + 0x14) = b;
    D_801B1878 += 6;
}


void func_8019848C(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801B1874 + (*(u16 *)(D_801B185C + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801B1878 + 2); D_801B1878 += a0; }
    else D_801B1878 += 4;
}



void func_801984EC(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801B1878;
    a = *(s16 *)(*p + 2);
    dst = D_801B1868 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

extern u8 *D_801B1874;
extern s32 D_801B1878;
void func_8019854C(void) {
    u8 *p = D_801B1874;
    u32 v = *(u16 *)(D_801B1878 + 2);
    D_801B1878 += 4;
    *(u16 *)(p + 0x12) = v;
}

void func_80198570(void) {
    u8 *p = D_801B1874;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801B1878 + 2);
    D_801B1878 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_8019859C(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801B1878;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801985F8(void) {
}

void func_80198600(void) {
}

void func_80198608(void) {
    u16 flags = *(u16 *)(D_801B185C + 0x4A);

    if (flags & 0x8000) {
        *(u8 *)(D_801B1874 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801B1860 + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801B1874 + 0x1B) = *(u8 *)(D_801B1878 + 2);
        D_801B1878 += 2;
    } else {
        *(u8 *)(D_801B1874 + 0x1B) = *(u8 *)(D_801B1868 + 0x48);
    }
    D_801B1878 += 2;
}

extern s32 D_801B1878;

void func_801986B0(void) {
    D_801B1878 += 2;
}

extern s16 *D_801B1870;
extern s32 D_801B1878;
void func_801986C8(void) {
    u8 *p = (u8 *)D_801B1870;
    u8 v = *(u8 *)(D_801B1878 + 2);
    *(u8 *)(p + 0x6) = v;
    D_801B1878 += 4;
}

void func_801986F8(void) {
    u8 *p = D_801B1874;
    u32 v = *(u16 *)(D_801B1878 + 2);
    D_801B1878 += 4;
    *(u16 *)(p + 0x48) = v;
}

void func_8019871C(void) {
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

extern u8 *D_801CCF7C__a7474__t7474 __asm__("D_801B1878");
extern u8 *D_801CCF78__a7474__t7474 __asm__("D_801B1874");
extern void func_801A1188__a7474__t7474__tb3e8(s32) __asm__("func_80191188");

void func_80198724__impl(void) __asm__("func_80198724");
void func_80198724__impl(void) {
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

void func_8019878C(void) {
    typedef struct { u8 pad[0xB8]; u8 *ptrB8; s32 fBC; } Holder;
    typedef struct { s16 unk0, unk2, unk4; } Cursor;
    extern u8 *D_801B1878__878c __asm__("D_801B1878");
    s16 new_var5;
    Holder *new_var2;
    Cursor *new_var4;
    int new_var3;
    u8 **new_var;
    new_var5 = *(s16 *)(D_801B1878__878c + 2);
    func_80191188(new_var5);
    new_var = &D_801B1874;
    new_var4 = (Cursor *)D_801B1878__878c;
    new_var3 = (new_var4->unk4 * 2) + 6;
    new_var2 = (Holder *)(*new_var);
    new_var2->ptrB8 = D_801B1878__878c + 6;
    ((Holder *)D_801B1874)->fBC = 0;
    D_801B1878__878c = D_801B1878__878c + new_var3;
}

void func_801987EC(void) {
}

void func_801987F4(void) {
}

typedef struct {
    u8 pad[0x1C];
    s32 field1C;
    u8 rest[0xD0 - 0x20];
} func_801987FC_arg0;

extern func_801987FC_arg0 D_800ED148__87fc[] __asm__("D_800ED148");
extern u8 *D_801B185C__87fc __asm__("D_801B185C");
extern u8 *D_801B1860__87fc __asm__("D_801B1860");
extern u8 *D_801B1874__87fc __asm__("D_801B1874");
extern s32 D_801B1878__87fc __asm__("D_801B1878");

void func_801987FC(void) {
    u8 *block = *(u8 **)(D_801B1860__87fc + 0xCC);
    register s32 key asm("$6") = *(u8 *)(D_801B1874__87fc + 0x1B);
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
    modeWord = *(u16 *)(D_801B185C__87fc + 0x4A);
    a = rec[2];
    mode = modeWord >> 9;
    /* Pinning the temporaries keeps the original branch-delay scheduling. */
    switch (mode) {
    case 4:
        if (D_800ED148__87fc[D_801B1874__87fc[0x1B]].field1C & 0x2000) goto advance;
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
    p = D_801B1878__87fc;
    delta = *(s16 *)(p + 2);
    D_801B1878__87fc = p + delta;
    goto end;
skip:
    p = D_801B1878__87fc;
    D_801B1878__87fc = p + 4;
end:
    ;
}

extern u8 *D_801B185C__893c __asm__("D_801B185C");
extern u8 *D_801B1860__893c __asm__("D_801B1860");
extern s32 D_801B1878__893c __asm__("D_801B1878");

void func_8019893C(void) {
    register u8 *p64 asm("$3") = D_801B1860__893c;
    u8 *a1 = *(u8 **)(p64 + 0xC0);
    register s32 p asm("$2");
    u8 b;

    switch (*(u16 *)(D_801B185C__893c + 0x4A) >> 9) {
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
        if (*(u8 *)(D_801B1860__893c + 0xD0) == 0) goto skip;
        goto advance;
    }
advance:
    p = D_801B1878__893c;
    D_801B1878__893c = p + *(s16 *)(p + 2);
    goto end;
skip:
    p = D_801B1878__893c;
    D_801B1878__893c = p + 4;
end:
    ;
}

extern s32 D_801B1878;
extern s16 * D_801B1860;
s32 func_80198A30(void) {
    s32 p, delta, q;
    p = D_801B1878;
    delta = *(s16 *)(p + 2);
    D_801B1878 = p + 4;
    q = (s32)((u8 *)D_801B1860);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

extern u8 *D_801B1878__8a60 __asm__("D_801B1878");
extern u8 *D_801B185C__8a60 __asm__("D_801B185C");
extern u8 *D_801B12F8__8a60 __asm__("D_801B12F8");
extern u8 *D_801B1860__8a60 __asm__("D_801B1860");
extern u8 D_801A0000[];

#define EFFECT_FLAG_8000 0x8000
#define EFFECT_MODE_MASK 0x7000

void func_80198A60(void) {
    u8 *script;
    u8 *params;
    u8 *base;
    s32 offset;
    s32 flags;
    u8 *factorPtr;
    volatile unsigned long pad; // unused, but the compiled code needs the stack frame

    script = D_801B1878__8a60;
    params = D_801B185C__8a60;
    offset = *(u16 *)(script + 2);
    offset |= *(u16 *)(script + 4) << 16;
    flags = *(u16 *)(params + 0x4A);
    if (flags & EFFECT_FLAG_8000) {
        base = D_801B12F8__8a60;
        base += *(s32 *)(base + 0x1C);
    } else {
        base = D_801A0000;
    }
    switch ((flags & EFFECT_MODE_MASK) >> 12) {
    case 1:
        *(u32 *)(D_801B1860__8a60 + 0xB8) = offset + (s32)base;
        break;
    case 2:
        *(u32 *)(D_801B1860__8a60 + 0xD4) = offset + (s32)base;
        factorPtr = D_801B185C__8a60 + 0x41;
        offset = *(s16 *)(D_801B1878__8a60 + 6) << 7;
        *(u32 *)(D_801B1860__8a60 + 0xDC) = offset;
        *(u32 *)(D_801B1860__8a60 + 0xD8) = *(u32 *)(D_801B1860__8a60 + 0xD4) + *(s8 *)factorPtr * offset;
        break;
    default:
        *(u32 *)(D_801B1860__8a60 + 0x74) = offset + (s32)base;
        *(u32 *)(D_801B1860__8a60 + 0x70) = offset + (s32)base;
        break;
    }
    D_801B1878__8a60 += 8;
}

extern void func_800C00D8(u8 *, s32);
extern void func_800BFE1C(void *);

void func_80198B60(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)((u8 *)D_801B1860 + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801B185C + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801B1874 + 0x1B);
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
    D_801B1878 += 2;
}

void func_80198C04(void) {
}

typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad[0x9A];
} func_80198C0C_slot;

extern func_80198C0C_slot D_800EF2D0[];
extern u8 *D_801B1868__f98C0C __asm__("D_801B1868");

#define SLOT_FLAG_UNK04 4

void func_80198C0C(s32 arg0, s32 arg1) {
    func_80198C0C_slot *slot = &D_800EF2D0[arg0];
    u8 **flagTable = &D_801B1868__f98C0C;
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

__asm__("\t.section .text\n\t.globl func_80198C88\n\tfunc_80198C88:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L80198CB8:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801A\n\t.word 0x2442F6E4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L80198CFC:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L80198D08:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066388\n\t.word 0x3C03801B\n\t.L80198D28:\n\t.word 0x00002021\n\t.word 0x08066385\n\t.word 0x24050007\n\t.L80198D34:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x08066353\n\t.word 0x24050003\n\t.L80198D48:\n\t.word 0x24050004\n\t.L80198D4C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L80198D70:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066388\n\t.word 0x3C03801B\n\t.L80198D90:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x08066385\n\t.word 0x24050004\n\t.L80198DA0:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806636E\n\t.word 0x24050003\n\t.L80198DB0:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L80198DB8:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L80198DDC:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066388\n\t.word 0x3C03801B\n\t.L80198DFC:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L80198E04:\n\t.word 0x00002021\n\t.word 0x08066385\n\t.word 0x24050003\n\t.L80198E10:\n\t.word 0x24050004\n\t.L80198E14:\n\t.word 0x0C066303\n\t.word 0x00000000\n\t.L80198E1C:\n\t.word 0x3C03801B\n\t.L80198E20:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018");
extern char L80198DA0__t201[] __asm__(".L80198DA0");
extern char L80198D90__t201[] __asm__(".L80198D90");
extern char L80198D34__t201[] __asm__(".L80198D34");
extern char L80198D28__t201[] __asm__(".L80198D28");
extern char L80198CFC__t201[] __asm__(".L80198CFC");
void *const jtbl_8019F6E4__tbl[] __asm__("jtbl_8019F6E4") __attribute__((aligned(8))) = {
    &L80198DA0__t201, &L80198D90__t201, &L80198D34__t201, &L80198D28__t201, &L80198CFC__t201,
};
__asm__(".section .text");

void func_80198E3C(void) {
}

__asm__(".globl func_80198E44\nfunc_80198E44:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801A\n\t.word 0x2442F6FC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806641F\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C5012F4\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806641F\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24060080\n\t.word 0x8C421878\n\t.word 0x8C7012F4\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801B\n\t.word 0x8C641868\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806641E\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801B\n\t.L80198F14:\n\t.word 0x8E431868\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L80198F38:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801B\n\t.word 0x0806641F\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806641E\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806641F\n\t.word 0x3C03801B\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806641F\n\t.word 0x3C03801B\n\t.L80198FF4:\n\t.word 0x3C02801B\n\t.word 0x8C421870\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C441874\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801B\n\t.word 0x9483008E\n\t.word 0x8C441878\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L80199078:\n\t.word 0x3C03801B\n\t.L8019907C:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_801990A8(void) {
    extern s32 D_801B1878;
    extern u8 *D_801B1874;
    s32 p2, w;
    u8 *p1 = D_801B1874;
    p2 = D_801B1878;
    {
        s32 t = *(s16 *)(p2 + 2);
        p2 += 6;
        *(s32 *)(p1 + (t << 2) + 0xB8) = p2;
    }
    w = (*(s16 *)(D_801B1878 + 4) << 1) + 6;
    D_801B1878 += w;
}

typedef struct {
    u8 pad000[8];
    u16 unk8;
} func_801990F0_State;
extern s8 *D_801B1878__801990F0 __asm__("D_801B1878");
extern func_801990F0_State *D_801B1870__801990F0 __asm__("D_801B1870");

void func_801990F0(void) {
    register s32 value asm("a0");
    register func_801990F0_State *state asm("v1");
    register u32 result asm("v0");
    value = *(s16 *)(D_801B1878__801990F0 + 2);
    if (value & 0x8000) {
        state = D_801B1870__801990F0;
        result = state->unk8 & ~(value & 0x7FFF);
        state->unk8 = result;
    } else {
        state = D_801B1870__801990F0;
        result = state->unk8 | (value & 0x7FFF);
        state->unk8 = result;
    }
    D_801B1878__801990F0 += 4;
}

void func_80199158(void) {
    extern u16 D_800F02C0[];
    register u8 *e asm("v1") = D_801B1874;
    u16 a, b, c;

    D_801B1878 += 2;
    a = *(u16 *)((u8 *)e + 0x94);
    D_800F02C0[0] = a;
    b = *(u16 *)((u8 *)e + 0x96);
    c = *(u16 *)((u8 *)e + 0x98);
    D_800F02C0[1] = b;
    D_800F02C0[2] = c;
}

__asm__(".globl func_80199194\nfunc_80199194:\n\t.word 0x3C04801B\n\t.word 0x90822740\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C63185C\n\t.word 0x944200C8\n\t.word 0x080664D3\n\t.word 0xA462003E\n\t.L801991C4:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0822740\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801B\n\t.word 0x30637FFF\n\t.word 0x8C421860\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x30C6001F\n\t.word 0x080664BE\n\t.word 0x24C6016B\n\t.L80199210:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x080664B2\n\t.word 0x3C02801B\n\t.L80199248:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801B\n\t.word 0x3063007F\n\t.word 0x244212F4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x080664B1\n\t.word 0x00A72821\n\t.L80199274:\n\t.word 0x244212F4\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801A\n\t.word 0x2442F730\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801992C4:\n\t.word 0x3C02801B\n\t.L801992C8:\n\t.word 0x8C441860\n\t.word 0x3C03801B\n\t.word 0x908200A2\n\t.word 0x246312F4\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801B\n\t.L801992F8:\n\t.word 0x3C07801A\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C421860\n\t.word 0x24E7935C\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x080664D2\n\t.word 0x24420004\n\t.L8019933C:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L80199348:\n\t.word 0xAC621878\n\t.L8019934C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801B2740;

void func_8019935C(void) {
    D_801B2740 = 0;
}

extern s16 *D_801B1860;
extern s32 D_801B1878;
void func_80199368(void) {
    u8 *p = (u8 *)D_801B1860;
    u8 v = *(u8 *)(D_801B1878 + 2);
    *(u8 *)(p + 0xA2) = v;
    D_801B1878 += 4;
}

extern u8 D_801B2741__a9c744 __asm__("D_801B2741");
extern u8 *D_801B185C__a9c744 __asm__("D_801B185C");
extern u8 *D_801B1874__a9c744 __asm__("D_801B1874");
extern u8 *D_801B1860__a9c744 __asm__("D_801B1860");
extern s32 D_801B1878__a9c744 __asm__("D_801B1878");
extern void func_800B2FF8(s32);

void func_80199398(void) {
    register s32 flag asm("$3");
    register u8 *addr asm("$5");
    volatile u8 pad[24];

    __asm__ volatile("" : "+m"(pad));
    flag = D_801B2741__a9c744;
    __asm__ volatile("addiu $5,$2,%%lo(D_801B2741)\n\t" : "=r"(addr) : : "$2");
    __asm__ volatile(".set\tnoreorder\n\tbne $3,$0,%0\n\tsw $31,16($29)\n\t.set\treorder"
                     : : "i"(&&f6_else), "r"(flag) : "memory");
    *(u16 *)((u8 *)D_801B185C__a9c744 + 0x3E) = *(u16 *)((u8 *)D_801B1874__a9c744 + 0xC8);
    goto f6_done;
f6_else:
    {
        register u8 *p3 asm("$2");
        register s32 arg asm("$4");
        register u8 *cnt asm("$3");

        p3 = D_801B1860__a9c744;
        __asm__ volatile("" : "+r"(p3));
        arg = *(s32 *)((u8 *)p3 + 0xB8);
        __asm__ volatile("" : "+r"(arg));
        __asm__ volatile(".set\tnoreorder\n\tjal func_800B2FF8\n\tnop\n\t.set\treorder" : : : "memory");
        cnt = (u8 *)&D_801B1878__a9c744;
        *(s32 *)cnt += 2;
    }
f6_done:
    __asm__ volatile("lw $31,16($29)" : : : "memory");
    __asm__ volatile("" : "+r"(addr));
}


extern u8 D_801B2741;

void func_80199408(void) {
    if (D_801B2740 == 0) {
        if (D_801B2741 != 0) {
            D_801B1878 += 2;
            return;
        }
    }
    *(u16 *)(D_801B185C + 0x3E) = *(u16 *)(D_801B1874 + 0xC8);
}



typedef struct { u8 pad0[0x44]; u8 unk44; s8 unk45; u8 pad46[4]; u16 unk4A; } func_80199468_Flags;
typedef struct { u8 unk0; } func_80199468_Entry;

extern func_80199468_Flags *D_801B185C__c814_80199468 __asm__("D_801B185C");
extern u8 D_801B1884__c814_80199468[] __asm__("D_801B1884");
extern u8 *D_801B1878__c814_80199468 __asm__("D_801B1878");

void func_80199468(void) {
    func_80199468_Flags *flags = D_801B185C__c814_80199468;
    s32 value = flags->unk4A;
    if (value & 0x8000) flags->unk45 = -1;
    if (value & 0x4000) D_801B185C__c814_80199468->unk45 = 0;
    value = D_801B185C__c814_80199468->unk44;
    ((func_80199468_Entry *)(D_801B1884__c814_80199468 + value))->unk0 |= 0x80;
    D_801B1878__c814_80199468 += 2;
}

extern u16 D_800EF724;
extern s32 D_801B1878;

void func_801994E0(void) {
    D_800EF724 |= 0x8000;
    D_801B1878 += 2;
}

extern u8 *D_801B185C__d9 __asm__("D_801B185C");
extern u8 *D_801B1868__d9 __asm__("D_801B1868");
extern u8 *D_801B1874__d9 __asm__("D_801B1874");
extern s32 D_801B1878__d9 __asm__("D_801B1878");

void func_80199504(void) {
    u8 idx = *(u8 *)(D_801B1874__d9 + 0x1B);
    u8 *base = D_801B1868__d9;
    u16 *target = *(u16 **)(base + idx * 4 + 0x60);
    s32 mask = *(s16 *)(D_801B1878__d9 + 2);
    s32 bits = *(s16 *)(base + idx * 2 + 0x4E);
    s32 mode = *(u16 *)(D_801B185C__d9 + 0x4A) >> 12;

    if (mode == 1) goto case1;
    if (mode < 2) {
        if (mode == 0) goto case0;
        goto done;
    }
    if (mode == 8) goto case8;
    goto done;
case0:
    *target |= mask;
    goto done;
case1:
    if ((bits & mask) != 0) goto done;
case8:
    *target &= ~mask;
done:
    D_801B1878__d9 += 4;
}

__asm__(".globl func_801995C4\nfunc_801995C4:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C421878\n\t.word 0x8C631874\n\t.word 0x8C841868\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C42185C\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x08066593\n\t.word 0x00000000\n\t.L80199624:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L80199638:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x08066596\n\t.word 0x00451021\n\t.L8019964C:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L80199658:\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0x9C */

extern u8 *D_800EF738__80199660 __asm__("D_800EF738");
extern u8 *D_801B185C__80199660 __asm__("D_801B185C");
void func_80199660(void) {
    register s32 *script asm("v1");
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $3,%%hi(D_800EF738)\n"
                     "\tlui $2,%%hi(D_801B185C)\n"
                     "\tlw $2,%%lo(D_801B185C)($2)\n"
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
    script[1566] += 2;
}

extern u8 *D_801B1874__cm84 __asm__("D_801B1874");
extern s32 D_801B1878__cm84 __asm__("D_801B1878");
extern u8 *D_801B185C__cm84 __asm__("D_801B185C");

void func_801996D8(void) {
    register s32 *p asm("a2");
    s32 mode;
    u8 *dst;
    s32 a;
    s32 step;

    p = &D_801B1878__cm84;
    dst = D_801B1874__cm84;
    a = *p;
    dst = dst + *(s16 *)(a + 2);
    mode = *(u16 *)(D_801B185C__cm84 + 0x4A) >> 9;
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

extern s32 D_801B1878;

void func_80199738(void) {
    D_801B1878 += 4;
}

extern s32 D_801B1878;

void func_80199750(void) {
    D_801B1878 += 6;
}

extern u8 *D_801B185C__80199768 __asm__("D_801B185C");
extern u8 *D_801B1874__80199768 __asm__("D_801B1874");
extern u8 *D_801B1878__80199768 __asm__("D_801B1878");
void func_80199768(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\tlui $2,%%hi(D_801B185C)\n"
                     "\tlw $2,%%lo(D_801B185C)($2)\n"
                     "\tnop\n"
                     "\tlhu $3,0x4A($2)\n"
                     "\tlui $2,%%hi(D_801B1874)\n"
                     "\tlw $2,%%lo(D_801B1874)($2)\n"
                     "\tandi $4,$3,0x7000\n"
                     "\tsra $4,$4,10\n"
                     "\taddu $2,$2,$4\n"
                     "\tlh $4,0x52($2)\n"
                     "\tlui $2,%%hi(D_801B1878)\n"
                     "\tlw $2,%%lo(D_801B1878)($2)\n"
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
                     "\tlui $3,%%hi(D_801B1878)\n"
                     "\tlw $2,%%lo(D_801B1878)($3)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,6\n"
                     "\tj 5f\n"
                     "\tsw $2,%%lo(D_801B1878)($3)\n"
                     "4:\n"
                     "\tlui $2,%%hi(D_801B1878)\n"
                     "\tlw $3,%%lo(D_801B1878)($2)\n"
                     "\tnop\n"
                     "\tlh $4,4($3)\n"
                     "\tnop\n"
                     "\taddu $3,$3,$4\n"
                     "\tsw $3,%%lo(D_801B1878)($2)\n"
                     "5:\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

void func_801997F4(void) {
    extern u8 *D_801B1878__f4 __asm__("D_801B1878");
    extern u8 *D_801B1868__f4 __asm__("D_801B1868");
    extern u8 *D_801B1860__f4 __asm__("D_801B1860");
    s32 a = *(s16 *)(D_801B1878__f4 + 2);
    s32 b = *(u16 *)(D_801B1868__f4 + 0x38);
    s32 n = a - b;

    if (n > 0) {
        u32 *p = (u32 *)(*(u8 **)((u8 *)D_801B1860__f4 + 0x90) + (b << 8));
        do {
            *p = 0;
            n--;
            p = (u32 *)((u8 *)p + 0x100);
        } while (n > 0);
        *(u16 *)(D_801B1868__f4 + 0x38) = a;
    }
    D_801B1878__f4 += 4;
}

extern void func_800B8FE4(s16);
extern void func_800B9048(s32);
extern void func_800D056C(s32);
extern u8 *D_801B185C;
extern s16 *D_801B1860;
extern s32 D_801B1878;

void func_80199868(void) {
    s32 mode = *(u16 *)(D_801B185C + 0x4A) >> 12;
    u8 *state;

    switch (mode) {
    case 3:
        func_800D056C(0);
        D_801B1878 += 2;
        return;
    case 2:
        func_800B8FE4(*(s16 *)(D_801B1878 + 2));
        D_801B1878 += 4;
        return;
    case 1:
        func_800B9048(*(s16 *)(D_801B1878 + 2));
        D_801B1878 += 4;
        return;
    default:
        state = *(u8 **)((u8 *)D_801B1860 + 0xC0);
        state[0xB] = *(u8 *)(D_801B1878 + 2) + 1;
        state[0x9] = *(u8 *)(D_801B1878 + 4);
        D_801B1878 += 6;
        return;
    }
}

typedef struct { s16 unk0, unk2, unk4, unk6; } func_80199978_Cursor;
typedef struct { u8 pad[0x1B]; u8 flag; } func_80199978_State;
typedef struct { u8 pad[0x4A]; u16 flags; u8 pad2[0x60 - 0x4C]; s32 unk60; } func_80199978_Flags;
extern u8 *D_801B1874__80199978 __asm__("D_801B1874");
extern u8 *D_801B185C__80199978 __asm__("D_801B185C");
extern u8 *D_801B1868__80199978 __asm__("D_801B1868");
extern s32 D_801B1878__80199978 __asm__("D_801B1878");

void func_80199978(void) {
    u8 *e = *(u8 **)(D_801B1868__80199978 + (((func_80199978_State *)D_801B1874__80199978)->flag * 4) + 0x60);
    s32 idx = ((func_80199978_Cursor *)D_801B1878__80199978)->unk2;
    s32 v;
    if (((func_80199978_Flags *)D_801B185C__80199978)->flags & 0x8000) {
        idx = ~idx;
        v = *(s32 *)(e + 0x7C) & idx;
    } else {
        v = *(s32 *)(e + 0x7C) | idx;
    }
    *(s32 *)(e + 0x7C) = v;
    D_801B1878__80199978 += 4;
}

void func_801999F4(void) {
}

void func_801999FC(void) {
}

void func_80199A04(void) {
}

__asm__(".globl func_80199A0C\nfunc_80199A0C:\n\t.word 0x3C0E801B\n\t.word 0x8DCE185C\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801B\n\t.word 0x8DAD1878\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801A\n\t.word 0x24639A54\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x80199A6C\n\t.word 0x80199A7C\n\t.word 0x80199A90\n\t.word 0x80199AAC\n\t.word 0x80199AC8\n\t.word 0x80199AF8\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x080666C3\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x080666C3\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x080666C3\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x080666C3\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L80199AD4:\n\t.word 0x3C04801B\n\t.word 0x8C841874\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x080666C3\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x080666B5\n\t.word 0x00000000\n\t.L80199B0C:\n\t.word 0x3C01801B\n\t.word 0xAC2D1878\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */


extern u8 *D_801B497C__9c014 __asm__("D_801B1874");
extern s32 D_801B4980__9c014 __asm__("D_801B1878");
extern u8 *D_801B4964__9c014 __asm__("D_801B185C");
extern void *const jtbl_8019F71C[] __asm__("jtbl_8019F71C");

void func_8019C014__impl(void) __asm__("func_80199B1C");
void func_8019C014__impl(void) {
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
    __asm__("lui $2, %%hi(D_801B1874)\n\t"
            "lui $3, %%hi(D_801B1878)\n\t"
            "lw $6, %%lo(D_801B1874)($2)\n\t"
            "lui $2, %%hi(D_801B185C)\n\t"
            "lw $2, %%lo(D_801B185C)($2)\n\t"
            "lw $3, %%lo(D_801B1878)($3)"
            : "=r"(params), "=r"(script), "=r"(actor));
    paramFlags = *(u16 *)(params + 0x4A);
    __asm__("" : "+r"(paramFlags));
    actorFlags = *(u16 *)(actor + 0x4A);
    value = *(s16 *)(script + 2);
    index = (actorFlags >> 12) - 1;
    __asm__("" : "+r"(index));
    if ((u32)index >= 5) goto caseDefault;
    goto *jtbl_8019F71C[index];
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



extern s32 func_801911DC(s16);

void func_80199C38(void) {
    void *ret;
    u16 raw;
    s32 a1;
    s32 f;
    s32 flag;

    ret = func_801911DC(*(s16 *)((u8 *)D_801B1878 + 2));
    raw = *(u16 *)((u8 *)D_801B1878 + 4);
    a1 = raw & 0x3FFF;
    f = *(u16 *)((u8 *)ret + 0x4A);
    flag = *(u16 *)((u8 *)D_801B185C + 0x4A);
    a1 = a1 & f;
    if ((flag & 0x1000) == 0) goto else_block;
    if (a1 != 0) goto set_3e;
    goto add_6;
else_block:
    if (a1 != 0) goto add_6;
set_3e:
    *(u16 *)((u8 *)D_801B185C + 0x3E) = *(u16 *)((u8 *)D_801B1874 + 0xC8);
    return;
add_6:
    D_801B1878 = (u8 *)D_801B1878 + 6;
}


extern s32 D_801B1878;

void func_80199CE4(void) {
    D_801B1878 += 4;
}

void func_80199CFC(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801B1878;
    u8 *b = D_801B1874;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (st >= cur) {
        *(u16 *)(D_801B185C + 0x3E) = *(u16 *)(D_801B1874 + 0xC8);
        return;
    }
    D_801B1878 = a + 6;
}

void func_80199D50(void) {
    register s32 idx asm("v0");
    register u8 *p asm("v1");
    register s32 cur asm("v0");
    register s32 st asm("v1");
    s32 a = D_801B1878;
    u8 *b = D_801B1874;
    __asm__ volatile("" : "=r"(idx) : "0"((s32)*(s16 *)(a + 2)));
    p = b + 0x8C;
    __asm__ volatile("" : "=r"(p) : "0"(p));
    cur = *(s16 *)((u32)idx + (u32)p);
    st = *(s16 *)(a + 4);
    if (cur >= st) {
        *(u16 *)(D_801B185C + 0x3E) = *(u16 *)(D_801B1874 + 0xC8);
        return;
    }
    D_801B1878 = a + 6;
}

extern u8 *D_801B1878__80199DA4 __asm__("D_801B1878");
extern s32 func_801911DC__80199DA4(s16) __asm__("func_801911DC");
extern u8 *D_801B1874__80199DA4 __asm__("D_801B1874");
extern u8 *D_801B185C__80199DA4 __asm__("D_801B185C");

void func_80199DA4(void) {
    u8 *a = D_801B1878__80199DA4;
    s32 v = *(s16 *)(a + 2);
    s32 ret = func_801911DC__80199DA4(*(s16 *)(a + 4));
    u8 *b = D_801B1874__80199DA4;
    if (!(*(s16 *)(b + v + 0x8C) < *(s16 *)(ret + v + 0x8C))) {
        *(u16 *)(D_801B185C__80199DA4 + 0x3E) = *(u16 *)(b + 0xC8);
        return;
    }
    D_801B1878__80199DA4 = D_801B1878__80199DA4 + 6;
}


extern u8 *D_801CCF7C__a8b7c __asm__("D_801B1878");
extern u8 *D_801CCF78__a8b7c __asm__("D_801B1874");
void func_801A8B7C__impl(void) __asm__("func_80199E2C");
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
    __asm__ volatile("lui $2, %%hi(D_801B1874)\n\tlui $6, %%hi(D_801B1878)\n\tlw $4, %%lo(D_801B1878)($6)\n\tlw $2, %%lo(D_801B1874)($2)"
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
    __asm__ volatile(".set\tnoreorder\n\tbnez $2,2f\n\tslt $2,$5,$3\n\tbnez $2,3f\n\tlui $3,%hi(D_801B1878)\n\tlh $3,8($4)\n\tnop\n\taddu $2,$4,$3\n\tj 1f\n\tsw $2,%lo(D_801B1878)($6)\n2:\n\tlui $3,%hi(D_801B1878)\n3:\n\tlw $2,%lo(D_801B1878)($3)\n\tnop\n\taddiu $2,$2,10\n\tsw $2,%lo(D_801B1878)($3)\n1:\n\t.set\treorder");
    return;
}



void func_80199E98(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801B1878;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801B185C) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801B1874 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801B1874;
    field[0x26] |= x;
    *p += step;
}

void func_80199EF8(void) {
}

extern s32 D_801B1878;

void func_80199F00(void) {
    D_801B1878 += 2;
}

void func_80199F18(void) {
}

extern u8 *D_801B1874__d2c4 __asm__("D_801B1874");
extern u8 *D_801B1878__d2c4 __asm__("D_801B1878");
extern void (*D_8019FA3C__d2c4[])(void) __asm__("D_8019FA3C");
void func_80199F20__impl(void) __asm__("func_80199F20");
void func_80199F20__impl(void) {
    *(u8 *)(D_801B1874__d2c4 + 0x18) = *(u8 *)(D_801B1878__d2c4 + 2);
    D_8019FA3C__d2c4[*(u8 *)(D_801B1874__d2c4 + 0x18)]();
    D_801B1878__d2c4 += 4;
}

extern u8 *p_80199F94 __asm__("D_801B1874");
extern s32 cur_80199F94 __asm__("D_801B1878");
extern void (*tab_80199F94[])(u8) __asm__("D_8019FA3C");
extern void helper_80199F94(void) __asm__("func_80193410");

void func_80199F94(void) {
    s32 *dst;
    s32 i;
    s32 zero;
    zero = 0;
    dst = (s32 *)(p_80199F94 + 0x50);
    for (i = 5; i >= 0; i--) {
        *dst = zero;
        dst++;
    }
    tab_80199F94[*(u8 *)(p_80199F94 + 0x18)](*(u8 *)(p_80199F94 + 0x18));
    helper_80199F94();
    cur_80199F94 += 2;
}

__asm__(".globl func_8019A014\nfunc_8019A014:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801A\n\t.word 0x2442FD9C\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x9070FFF6\n\t.word 0x8C441858\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801A\n\t.word 0x2442FDAC\n\t.word 0x0202A821\n\t.word 0x3C02801B\n\t.word 0x8C461878\n\t.word 0x3C02801B\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C421874\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L8019A0F0:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019A104:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806684E\n\t.word 0xAC620000\n\t.L8019A130:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L8019A138:\n\t.word 0x26B50002\n\t.L8019A13C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x080668F4\n\t.word 0x3C02801B\n\t.L8019A158:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806685F\n\t.word 0x02C28007\n\t.L8019A170:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L8019A17C:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019A18C:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806686B\n\t.word 0xAC700000\n\t.L8019A1A8:\n\t.word 0xA4700000\n\t.L8019A1AC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x080668F3\n\t.word 0x26B50002\n\t.L8019A1C8:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L8019A1DC:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08066889\n\t.word 0xAC820000\n\t.L8019A214:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L8019A224:\n\t.word 0x26B50002\n\t.L8019A228:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x080668F4\n\t.word 0x3C02801B\n\t.L8019A244:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L8019A250:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x080668A8\n\t.word 0xAE420000\n\t.L8019A290:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019A2A0:\n\t.word 0x26B50002\n\t.L8019A2A4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x080668F4\n\t.word 0x3C02801B\n\t.L8019A2C0:\n\t.word 0x84C40002\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x080668B8\n\t.word 0x02D08007\n\t.L8019A2DC:\n\t.word 0x02D08004\n\t.L8019A2E0:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019A2F0:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x080668CA\n\t.word 0xAC620000\n\t.L8019A318:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L8019A328:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L8019A33C:\n\t.word 0x080668F3\n\t.word 0x26B50002\n\t.L8019A344:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L8019A34C:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L8019A378:\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080668ED\n\t.word 0xAE420000\n\t.L8019A3A4:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019A3B4:\n\t.word 0x26B50004\n\t.L8019A3B8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L8019A3CC:\n\t.word 0x3C02801B\n\t.L8019A3D0:\n\t.word 0x8C431858\n\t.word 0x3C02801B\n\t.word 0xAC551878\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019A424:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C066E54\n\t.word 0x00000000\n\t.L8019A434:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

void func_8019A468(void) {
    extern u8 *D_801B1874;
    extern u8 *D_801B1868;
    extern s32 D_801B1878;
    extern void (*D_8019FA40)(void);
    u8 *inner = *((u8 **)((D_801B1868 + (D_801B1874[0x1B] * 4)) + 0x60));
    s16 *a3 = (s16 *)(inner + 0x1C);
    s32 b;
    s32 c;

    b = *(s16 *)(D_801B1878 + 2);
    if (b != 0x7654) {
        b = b + a3[0];
        *(u32 *)(D_801B1874 + 0x5C) = b << 0x10;
    }
    b = *(s16 *)(D_801B1878 + 4);
    if (b != 0x7654) {
        b = b + a3[1];
        *(u32 *)(D_801B1874 + 0x60) = b << 0x10;
    }
    c = *(s16 *)(D_801B1878 + 6);
    if (c != 0x7654) {
        c = c + a3[2];
        *(u32 *)(D_801B1874 + 0x64) = c << 0x10;
    }
    D_801B1874[0x18] = 1;
    D_8019FA40();
    D_801B1878 += 8;
}

extern u8 *D_801B1868__ae470 __asm__("D_801B1868");
extern u8 *D_801B1874__ae470 __asm__("D_801B1874");
extern s32 D_801B1878__ae470 __asm__("D_801B1878");
extern void func_80193410__ae470(u8 *) __asm__("func_80193410");
void func_8019A560(void) {
    u8 *p = D_801B1874__ae470;
    u8 flag = *(u8 *)(p + 0x1B);
    u8 *e = *(u8 **)(D_801B1868__ae470 + flag * 4 + 0x60);
    u8 *q = e + 12;
    *(s32 *)(p + 0x50) = *(s16 *)(e + 0xC) << 16;
    *(s32 *)(p + 0x54) = *(s16 *)(q + 2) << 16;
    *(s32 *)(p + 0x58) = *(s16 *)(q + 4) << 16;
    func_80193410__ae470(p);
    D_801B1878__ae470 += 2;
}

void func_8019A5E0(void) {
    extern u8 *D_801B1868;
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    extern void (*D_8019FA3C__a5e0[])(u8 *) __asm__("D_8019FA3C");
    u8 *tmp = D_801B1868 + 0x84;
    u8 *a0 = D_801B1874;
    u8 *v1 = tmp + (a0[0x1B] * 8);

    *(s32 *)(a0 + 0x5C) = (*(s16 *)(v1 + 0)) << 16;
    *(s32 *)(a0 + 0x60) = (*(s16 *)(v1 + 2)) << 16;
    *(s32 *)(a0 + 0x64) = (*(s16 *)(v1 + 4)) << 16;
    D_8019FA3C__a5e0[a0[0x18]](a0);
    func_80193410();
    D_801B1878 += 2;
}

void func_8019A680(void) {
    extern void func_8019B950(void);
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    s32 *p = (s32 *)(D_801B1874 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_8019B950();
    D_801B1878 += 2;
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
} func_8019A6D0_State;

extern void *func_801911DC__a6d0(s16) __asm__("func_801911DC");

void func_8019A6D0(void) {
    s32 new_var2;
    func_8019A6D0_State *src = (func_8019A6D0_State *)func_801911DC__a6d0(*(s16 *)(D_801B1878 + 2));
    s32 new_var;
    u8 *script = (u8 *)D_801B1878;
    s16 divisor = *(s16 *)(script + 4);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_8019A6D0_State *)D_801B1874)->unk5C;
    ((func_8019A6D0_State *)D_801B1874)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_8019A6D0_State *)D_801B1874)->unk60;
    ((func_8019A6D0_State *)D_801B1874)->unk78 = new_var2 / divisor;
    ((func_8019A6D0_State *)D_801B1874)->unk7C = (new_var2 = src->unk64 - ((func_8019A6D0_State *)D_801B1874)->unk64) / divisor;
    script += 6;
    D_801B1878 = (s32)script;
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
} func_8019A7E0_State;
extern u8 *D_801B1874;
extern s32 D_801B1878;
extern void *func_801911DC__b9u16(u16) __asm__("func_801911DC");

void func_8019A7E0(void) {
    s32 new_var2;
    func_8019A7E0_State *src = (func_8019A7E0_State *)func_801911DC__b9u16(*(u16 *)((u8 *)D_801B1874 + 0x14));
    s32 new_var;
    u8 *script = (u8 *)D_801B1878;
    s16 divisor = *(s16 *)(script + 2);

    new_var = src->unk5C;
    new_var2 = new_var - ((func_8019A7E0_State *)D_801B1874)->unk5C;
    ((func_8019A7E0_State *)D_801B1874)->unk74 = new_var2 / divisor;
    new_var2 = src->unk60 - ((func_8019A7E0_State *)D_801B1874)->unk60;
    ((func_8019A7E0_State *)D_801B1874)->unk78 = new_var2 / divisor;
    ((func_8019A7E0_State *)D_801B1874)->unk7C = (new_var2 = src->unk64 - ((func_8019A7E0_State *)D_801B1874)->unk64) / divisor;
    script += 4;
    D_801B1878 = (s32)script;
}

void func_8019A8F0(void) {
    extern u8 *D_801B185C;
    extern u8 *D_801B1868;
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    u8 *p;
    u8 *q;
    s32 v;
    u8 *a1 = D_801B1874;
    u8 *a2 = D_801B185C;
    u8 *v1 = D_801B1868;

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
    D_801B1878 += 2;
}

extern void (*D_8019FA3C[])(void);

void func_8019A9AC(void) {
    register u8 *base asm("v1") = (u8 *)D_801B1874 + 0x50;
    s16 idx = *(s16 *)((u8 *)D_801B1878 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx > 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_8019FA3C[*(u8 *)((u8 *)D_801B1874 + 0x18)]();
        goto done;
    call_a:
        func_80193410();
    }
done:
    D_801B1878 += 4;
}

void func_8019AA54(void) {
    register u8 *base asm("v1") = (u8 *)D_801B1874 + 0x50;
    s16 idx = *(s16 *)((u8 *)D_801B1878 + 2);
    s32 *p = (s32 *)(base + (idx << 2));
    s32 val = *p;

    if (idx < 0) {
        *p = ~val + 1;
        if (idx >= 6) goto done;
        if (idx < 3) goto call_a;
        D_8019FA3C[*(u8 *)((u8 *)D_801B1874 + 0x18)]();
        goto done;
    call_a:
        func_80193410();
    }
done:
    D_801B1878 += 4;
}

extern void (*D_8019FA3C__a9844[])(void) __asm__("D_8019FA3C");
extern u8 *D_801B1874__a9844 __asm__("D_801B1874");
extern u8 *D_801B1878__a9844 __asm__("D_801B1878");
extern void func_80193410__a9844(void) __asm__("func_80193410");
void func_8019AAFC__impl(void) __asm__("func_8019AAFC");
void func_8019AAFC__impl(void) {
    u8 *entry = (u8 *)D_801B1874__a9844 + 0x50;
    s32 idx = *(s16 *)(D_801B1878__a9844 + 2);
    s32 *p = (s32 *)(entry + idx * 4);

    *p = ~*p + 1;
    D_8019FA3C__a9844[*(u8 *)(D_801B1874__a9844 + 0x18)]();
    func_80193410__a9844();
    D_801B1878__a9844 += 4;
}

void func_8019AB90(void) {
}

typedef struct {
    u8 pad000[0x18];
    u8 unk18;
    u8 pad019[0x97];
    u16 unkB0;
} func_8019AB98_Actor;
typedef struct {
    u8 pad000[2];
    u16 unk2;
} func_8019AB98_Script;
extern func_8019AB98_Actor *D_801B1874__8019AB98 __asm__("D_801B1874");
extern func_8019AB98_Script *D_801B1878__8019AB98 __asm__("D_801B1878");
extern void (*D_8019FA3C__8019AB98[])(s32) __asm__("D_8019FA3C");
void func_8019AB98(void) {
    func_8019AB98_Actor *s;
    func_8019AB98_Actor *s2;
    u16 value;
    s = D_801B1874__8019AB98;
    value = D_801B1878__8019AB98->unk2;
    s->unk18 = 7;
    s2 = D_801B1874__8019AB98;
    s->unkB0 = value;
    D_8019FA3C__8019AB98[s2->unk18](value);
    D_801B1878__8019AB98 = (func_8019AB98_Script *)((u8 *)D_801B1878__8019AB98 + 4);
}

void func_8019AC10(void) {
}

void func_8019AC18(void) {
}

extern u8 *D_801B1874;
extern s32 D_801B1878;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_8019AC20(void) {
    S *p=(S*)D_801B1874;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801B1878+=0x2;
}

typedef struct {
    u8 pad[0x18];
    u8 unk18;
    u8 pad2[0x43];
    s32 unk5C;
    s32 unk60;
    s32 unk64;
} MidpointEntity_8019AC68;

void func_8019AC68(void) {
    s32 t0;
    s32 a2;
    s32 a3;
    s32 a_raw = func_801911DC(*(s16 *)(D_801B1878 + 2));
    s32 b_raw = func_801911DC(*(s16 *)(D_801B1878 + 4));
    MidpointEntity_8019AC68 *a = (MidpointEntity_8019AC68 *)a_raw;
    MidpointEntity_8019AC68 *b = (MidpointEntity_8019AC68 *)b_raw;

    ((MidpointEntity_8019AC68 *)D_801B1874)->unk18 = a->unk18;
    t0 = a->unk5C;
    a2 = a->unk60;
    a3 = a->unk64;
    ((MidpointEntity_8019AC68 *)D_801B1874)->unk5C = (b->unk5C - t0) / 2 + t0;
    D_801B1878 += 6;
    ((MidpointEntity_8019AC68 *)D_801B1874)->unk60 = (b->unk60 - a2) / 2 + a2;
    ((MidpointEntity_8019AC68 *)D_801B1874)->unk64 = (b->unk64 - a3) / 2 + a3;
    t0 = ((MidpointEntity_8019AC68 *)D_801B1874)->unk18;
    D_8019FA3C[t0]();
}

extern u8 *D_801B1878__ec70 __asm__("D_801B1878");
extern u8 *D_801B185C__ec70 __asm__("D_801B185C");
extern u8 *D_801B1874__ec70 __asm__("D_801B1874");
extern void (*D_8019FA3C__ec70[])(void) __asm__("D_8019FA3C");
extern u8 *func_801911DC__ec70(s16) __asm__("func_801911DC");
extern void func_80193410__ec70(s32, s32, s32, s32) __asm__("func_80193410");
void func_8019AD60__impl(void) __asm__("func_8019AD60");
void func_8019AD60__impl(void) {
    u8 *src;
    u8 *p;
    s32 dst;
    s32 n;
    s32 bit;
    s32 i;

    p = func_801911DC__ec70(*(s16 *)(D_801B1878__ec70 + 4));
    __asm__("");
    dst = *(u16 *)(D_801B185C__ec70 + 0x4A);
    n = dst - 0x61;
    dst = (s32)p;
    if (n == 0) {
        src = (u8 *)dst + 0x50;
        dst = (s32)((u8 *)D_801B1874__ec70 + 0x50);
    } else {
        src = (u8 *)dst + 0x68;
        dst = (s32)((u8 *)D_801B1874__ec70 + 0x68);
    }
    n = *(s16 *)(D_801B1878__ec70 + 2);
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
    n = *(u8 *)((u8 *)D_801B1874__ec70 + 0x18);
    D_8019FA3C__ec70[n]();
    D_801B1878__ec70 += 6;
}

extern void func_80193410__ae5c(s32, s32, s32, s32) __asm__("func_80193410");

void func_8019AE5C(void) {
    u8 *src;
    s32 *dst;
    s32 mask;
    s32 bit;
    s32 i;
    s32 j;

    src = (u8 *)func_801911DC(*(s16 *)(D_801B1878 + 4)) + 0x8C;
    bit = 1;
    i = 0;
    dst = (s32 *)(D_801B1874 + 0x50);
    mask = *(s16 *)(D_801B1878 + 2);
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
    func_80193410__ae5c((s32)src, (s32)dst, bit, mask);
    mask = *(u8 *)(D_801B1874 + 0x18);
    D_8019FA3C[mask]();
    D_801B1878 += 6;
}

void func_8019AF40(void) {
}

void func_8019AF48(void) {
}

__asm__(".globl func_8019AF50\nfunc_8019AF50:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8EA21874\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801B\n\t.word 0x8C431868\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E621878\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06487E\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x8E621878\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801B\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019B010:\n\t.word 0x00033C03\n\t.word 0x8E821858\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA31874\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L8019B058:\n\t.word 0x8E831858\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA41874\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E621878\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE621878\n\t.word 0x00071400\n\t.word 0x08066C34\n\t.word 0xAC820060\n\t.L8019B090:\n\t.word 0x8C431858\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA41874\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E621878\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE621878\n\t.word 0xAC830064\n\t.L8019B0D0:\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_8019B124\nfunc_8019B124:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C821868\n\t.word 0x8C631878\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L8019B174:\n\t.word 0x8E831868\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06487E\n\t.word 0x24E70040\n\t.word 0x3C02801B\n\t.word 0x8C441858\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E821868\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L8019B1DC:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801B\n\t.word 0x8C421868\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B21C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B234:\n\t.word 0x00008812\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L8019B24C:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B264:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B27C:\n\t.word 0x00009812\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L8019B294:\n\t.word 0x10400011\n\t.word 0x3C02801B\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B2AC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B2C4:\n\t.word 0x00009012\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801B\n\t.L8019B2DC:\n\t.word 0x8C421874\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_8019B340(void) {
    extern s32 D_801B1878;
    extern u8 *D_801B1874;
    u16 t = *(u16 *)(D_801B1878 + 2);
    u32 shifted = (u32)t << 16;
    u32 offset = ((shifted >> 15) & 0x1E) + 4;
    *(s8 *)(D_801B1874 + 0x18) = (s8)((s32)shifted >> 24);
    *(s32 *)(D_801B1874 + 0xA0) = D_801B1878 + 4;
    D_801B1878 += offset;
}

__asm__(".globl func_8019B388\nfunc_8019B388:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C631868\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C83185C\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06487E\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L8019B418:\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x00809021\n\t.L8019B424:\n\t.word 0x3C02801B\n\t.L8019B428:\n\t.word 0x8C421878\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L8019B454:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L8019B464:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

extern u8 *D_801B185C__adb10 __asm__("D_801B185C");
extern u8 *D_801B1878__adb10 __asm__("D_801B1878");
extern u8 *D_801B1874__adb10 __asm__("D_801B1874");
extern u8 D_8019FDC4__adb10[] __asm__("D_8019FDC4");
extern u8 D_8019FDBC__adb10[] __asm__("D_8019FDBC");
extern void (*D_8019FA3C__adb10[])(void) __asm__("D_8019FA3C");
extern u8 *func_801911DC__adb10(s16) __asm__("func_801911DC");
extern s32 func_80191674__adb10(s32) __asm__("func_80191674");
extern void func_80193410__adb10(void) __asm__("func_80193410");
void func_8019B4D8__impl(void) __asm__("func_8019B4D8");
void func_8019B4D8__impl(void) {
    typedef struct { u8 pad00[0x4A]; s16 f4A; } func_801ADB10_Dc;
    typedef struct { u8 pad00[2]; s16 f2; } func_801ADB10_F8;
    typedef struct { u8 pad00[0x18]; u8 f18; u8 pad19[0x37]; u8 f50[1]; } func_801ADB10_Ent;
    typedef struct { u8 pad00[0x8C]; u8 f8C[1]; } func_801ADB10_A;
    extern u8 D_8019FDBC__adb10[];
    extern u8 D_8019FDC4__adb10[];
    extern s32 func_80191674__adb10(s32);
    s32 mask;
    s16 value;
    s32 result;
    u8 *src;
    u8 *base;
    s32 *dst;
    s32 i;
    s32 idx;

    mask = ((func_801ADB10_Dc *)D_801B185C__adb10)->f4A;
    src = ((func_801ADB10_A *)func_801911DC__adb10(((func_801ADB10_F8 *)D_801B1878__adb10)->f2))->f8C;
    base = ((func_801ADB10_Ent *)D_801B1874__adb10)->f50;
    for (i = 0; i < 6; i++) {
        if (mask & 0x8000) {
            idx = D_8019FDC4__adb10[i];
            value = *(s16 *)(src + idx);
            result = func_80191674__adb10(value);
            idx = D_8019FDBC__adb10[i];
            dst = (s32 *)(base + idx);
            *dst += result << 16;
        }
        mask <<= 1;
    }
    D_8019FA3C__adb10[((func_801ADB10_Ent *)D_801B1874__adb10)->f18]();
    func_80193410__adb10();
    D_801B1878__adb10 += 4;
}

extern s32 func_80191674__h5(s32) __asm__("func_80191674");
extern s32 rcos__h5(s32) __asm__("rcos");
extern s32 rsin__h5(s32) __asm__("rsin");
extern s32 *D_801B1874__h5 __asm__("D_801B1874");
extern u8 *D_801B1878__h5 __asm__("D_801B1878");

void func_8019B5FC(void) {
    s32 angle;
    s32 len;
    s32 c;
    s32 s;
    s32 off;
    s32 off2;

    angle = func_80191674__h5(0x1000);
    len = func_80191674__h5(*(s16 *)(D_801B1878__h5 + 4)) + *(s16 *)(D_801B1878__h5 + 2);
    c = rcos__h5(angle);
    off = c * len;
    off = off * 16;
    D_801B1874__h5[0x19] += off;
    len = func_80191674__h5(*(s16 *)(D_801B1878__h5 + 8)) + *(s16 *)(D_801B1878__h5 + 6);
    s = rsin__h5(angle);
    off2 = s * len;
    off2 = off2 * 16;
    D_801B1878__h5 += 10;
    D_801B1874__h5[0x17] += off2;
}

void func_8019B6DC(void) {
    u8 *src = D_801B1874 + 0x50;
    u8 *dst = D_801B1874 + 0x68;
    s32 flag = *(u16 *)(D_801B185C + 0x4A) << 16;
    u8 *state = (u8 *)D_801B1878;
    s16 scale = *(s16 *)(state + 2);
    s16 divisor = *(s16 *)(state + 4);
    s32 i;

    i = 0;
    do {
        if (flag < 0) {
            s16 v = *(s16 *)(src + i + 2);
            *(s32 *)(dst + i) = ((v * scale - (v << 8)) << 8) / divisor;
        }
        i += 4;
        flag <<= 1;
    } while (i < 0x18);
    D_801B1878 += 6;
}

void func_8019B790(void) {
}

__asm__(".globl func_8019B798\nfunc_8019B798:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C42185C\n\t.word 0x8E231878\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x08066E02\n\t.word 0xAE221878\n\t.L8019B7EC:\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E231878\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE231878\n\t.L8019B808:\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x3C0A801B\n\t.word 0x8C431874\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L8019B82C:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D431878\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B878:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B890:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD431878\n\t.word 0x08066E41\n\t.word 0x000421C3\n\t.L8019B8A4:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B8E0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B8F8:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L8019B904:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L8019B90C:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C066E54\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

void func_8019B950(void) {
    extern u8 *D_801B1874__9ecf4 __asm__("D_801B1874");
    u8 *p = D_801B1874__9ecf4;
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

extern void func_8019BEF8();

void func_8019B9CC(void) {
    s32 i = *(s16 *)((u8 *)D_801B1878 + 2);
    s32 *p;

    if (i == 0) {
        i = 1;
        p = (s32 *)((u8 *)D_801B1874 + 4);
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
            u8 *r = (u8 *)D_801B1878;
            u8 *o = (u8 *)D_801B1874;
            u8 *c = (u8 *)D_801B1858;
            s32 v = *(s16 *)(r + 4) + (s32)r;

            *(s32 *)(o + i * 4) = v;
            *(s32 *)(c + 0xF0) = i;
            func_8019BEF8(c, o, i);
        }
    }
    D_801B1878 += 6;
}

void func_8019BA74(void) {
    extern u8 *ptr_ba74 __asm__("D_801B1878");
    extern u8 *D_801B1874__ba74 __asm__("D_801B1874");
    extern u8 *D_801B1858__ba74 __asm__("D_801B1858");
    extern void func_8019BEF8__ba74(u8 *, u8 *, s32) __asm__("func_8019BEF8");
    s32 a2;
    u8 *p;
    u8 *p28;
    s32 value;

    a2 = *(s16 *)(ptr_ba74 + 2);
    if (a2 == 0) {
        a2 = 1;
        p = D_801B1874__ba74 + 4;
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
    value = (*(s16 *)(ptr_ba74 + 4) + (u32)ptr_ba74) & 0x7FFFFFFF;
    p28 = D_801B1874__ba74;
    ((s32 *)p28)[a2] = value;
    *(s32 *)(D_801B1858__ba74 + 0xF0) = a2;
    func_8019BEF8__ba74(D_801B1858__ba74, p28, a2);
tail:
    ptr_ba74 += 6;
}

void func_8019BB28(void) {
    extern u8 *D_801B185C;
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    s32 n = *(u16 *)(D_801B185C + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801B1874 + 0x8) = 0; *(u32 *)(D_801B1874 + 0x4) = 0; }
    else { *(u32 *)(D_801B1874 + n * 4) = 0; }
    D_801B1878 += 2;
}

void func_8019BB84(void) {
    extern u8 *D_801B1878__bb84 __asm__("D_801B1878");
    s32 v = *(s16 *)(D_801B1878__bb84 + 2);

    D_801B1878__bb84 += 2;
    *(s16 *)(D_801B1874 + 0x12) = v;
}

__asm__(".globl func_8019BBA8\nfunc_8019BBA8:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C421868\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24631884\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L8019BBE8:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801B\n\t.word 0x08066EFA\n\t.word 0x24A50001\n\t.L8019BC04:\n\t.word 0x8C421860\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L8019BC10:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x08066F04\n\t.word 0x24E70001\n\t.L8019BC30:\n\t.word 0xA0470000\n\t.word 0x3C02801B\n\t.word 0x8C431878\n\t.word 0x3C02801B\n\t.word 0x84660002\n\t.word 0x8C441868\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0643ED\n\t.word 0x00E02021\n\t.word 0x3C04801B\n\t.word 0x8C831874\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C831874\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C821874\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L8019BCF4:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801B\n\t.word 0x8E051874\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801B\n\t.word 0x94A30014\n\t.word 0x8C441868\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE121874\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801A\n\t.word 0x92460018\n\t.word 0x2463FA3C\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0xAE111874\n\t.word 0x3C02801B\n\t.L8019BD80:\n\t.word 0x3C04801B\n\t.word 0x8C431858\n\t.word 0x8C821878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC821878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_8019BDB8(void) {
    extern void func_8019BBA8(void);
    register u8 *dst asm("a1");
    register u16 v asm("v1");

    func_8019BBA8();
    dst = *(u8 **)((u8 *)D_801B1858 + 0xFC);
    v = *(u16 *)((u8 *)D_801B1878 + 0);
    D_801B1878 += 2;
    *(u16 *)(dst + 0x12) = v;
}

extern void func_8019BBA8(void);
void func_8019BDF8(void) {
    s32 i;
    s32 n;

    n = *(s8 *)(D_801B1868 + 0x41);
    i = 0;
    if (n > 0) {
        do {
            func_8019BBA8();
            *(u8 *)(*(u8 **)(D_801B1858 + 0xFC) + 0x1B) = *(u8 *)(D_801B1868 + i + 0x48);
            i++;
            D_801B1878 -= 4;
        } while (--n > 0);
    }
    D_801B1878 += 4;
}

void func_8019BEA8(void) {
    extern u8 *D_801B1858;
    extern void func_8019BBA8(void);
    u8 *p, *q;
    func_8019BBA8();
    p = *(u8 **)(D_801B1858 + 0xFC);
    q = p - 0x100;
    *(u16 *)(p + 0x14) = *(u16 *)(q + 0x12);
    *(u16 *)(p + 0x16) = *(u16 *)(q + 0x14);
}

void func_8019BEF0(void) {
}

extern u8 *D_801B1858;
extern u8 *D_801B1874;
void func_8019BEF8(void) {
    u32 n = *(u32 *)(D_801B1858 + 0xF0);
    u8 *p = D_801B1874;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

extern u8 *D_801B1874__8019BF24 __asm__("D_801B1874");
extern s32 D_801B1878__8019BF24 __asm__("D_801B1878");
extern void (*D_8019FA3C__8019BF24[])(void) __asm__("D_8019FA3C");

void func_8019BF24(void) {
    *(u8 *)(D_801B1874__8019BF24 + 0x18) = *(u8 *)(D_801B1878__8019BF24 + 2);
    *(u16 *)(D_801B1874__8019BF24 + 0xB0) = *(u16 *)((u8 *)D_801B1878__8019BF24 + 4);
    D_8019FA3C__8019BF24[*(u8 *)(D_801B1874__8019BF24 + 0x18)]();
    D_801B1878__8019BF24 += 6;
}

void func_8019BFA4(void) {
    extern u8 *D_801B1858;
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    extern u8 *func_8019BFA4_get(s16) __asm__("func_801911DC");
    extern s32 func_80192194(s16, s16, s16, s16);
    s32 param;
    s32 index;
    u8 *target;
    u8 *e;
    s32 r;
    u8 *new_var;

    index = *(s16 *)((u8 *)D_801B1878 + 2);
    *(u8 *)(D_801B1874 + 0x18) = index;
    param = *(s16 *)((u8 *)D_801B1878 + 4);
    *(s16 *)(D_801B1874 + 0xB0) = param;
    target = func_8019BFA4_get(param);
    if (index == 3) {
        r = func_80192194(*(s16 *)(target + 0x94), *(s16 *)(target + 0x98), *(s16 *)(D_801B1874 + 0x94), *(s16 *)(D_801B1874 + 0x98));
        new_var = D_801B1874;
        e = D_801B1858;
        *(s32 *)(new_var + 0x64) = r << 16;
        *(s32 *)(D_801B1874 + 0x5C) = *(s32 *)(e + 0xFC) << 16;
        r = *(s16 *)(target + 0x96);
        index = *(s16 *)(D_801B1874 + 0x96) - r;
        *(s32 *)(D_801B1874 + 0x60) = index << 16;
    }
    D_8019FA3C[*(u8 *)(D_801B1874 + 0x18)]();
    D_801B1878 += 6;
}

void func_8019C0AC(void) {
}

func_8019C0B4(void) {
    extern void func_801917B8(s32);
    extern s32 D_801B1878;
    extern u8 *D_801B1874;
    func_801917B8(*(s16 *)(D_801B1878 + 2));
    *(u8 *)((u8 *)D_801B1874 + 0x1E) = 1;
    D_801B1878 += 4;
}
; /* 0x54 */

extern u8 *D_801B1874;
void func_8019C108(void) {
    func_8019C0B4();
    D_801B1874[0x1C] = 0x16;
}

extern u8 *D_801B1874;
extern s32 D_801B1878;
void func_8019C134(void) {
    func_8019C0B4();
    D_801B1874[0x1E] = 0x2;
    { s32 p2=D_801B1878; u8 *p1=D_801B1874; s32 t=*(s16*)p2; D_801B1878=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801B185C;
extern u8 * D_801B1874;
void func_8019C17C(void) {
    func_8019C0B4();
    *(u8 *)(D_801B1874 + 0x1E) = *(u16 *)(D_801B185C + 0x4A) >> 12;
}

extern u8 *D_801B1874;
void func_8019C1B4(void) {
    func_8019C0B4();
    D_801B1874[0x1E] = 0x9;
}

extern u8 *D_801B1874;
void func_8019C1E0(void) {
    func_8019C0B4();
    D_801B1874[0x1C] = 0x5;
}

extern u8 *D_801B1874;
void func_8019C20C(void) {
    func_8019C0B4();
    D_801B1874[0x1C] = 0x6;
}

void func_8019C238(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801B185C + 0x4A);
    b = *(u8 *)((u8 *)D_801B1874 + 0xDE);
    *(u8 *)((u8 *)D_801B1874 + 0xDE) = b & ~(v >> 9);
    D_801B1878 += 2;
}


void func_8019C278(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801B185C + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801B1874 + 0xDE) = v;
    else *(s8 *)(D_801B1874 + 0xDE) = *(u8 *)(D_801B1874 + 0xDE) | v;
    D_801B1878 += 2;
}



void func_8019C2D8(void) {
    extern u8 *D_801B185C;
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    s32 x = *(u16 *)(D_801B185C + 0x4A) >> 9;
    D_801B1874[0xde] |= x;
    *(u16 *)(D_801B1874 + 0xc0) = *(u16 *)(D_801B1878 + 0x2);
    D_801B1878 += 0x4;
}

typedef struct {
    u8 pad0[0xCA];
    u16 unkCA;
} func_8019C31C_State;

extern func_8019C31C_State *D_801B1874__c31c __asm__("D_801B1874");
extern s32 D_801B1878;

void func_8019C31C(void) {
    D_801B1874__c31c->unkCA |= 0x8000;
    D_801B1878 += 2;
}

typedef struct {
    u8 pad0[0xCA];
    u16 unkCA;
} func_8019C344_State;

extern func_8019C344_State *D_801B1874__c344 __asm__("D_801B1874");
extern s32 D_801B1878;

void func_8019C344(void) {
    D_801B1874__c344->unkCA &= 0x7FFF;
    D_801B1878 += 2;
}

extern u8 *D_801B185C;
extern s32 D_801B1878;
extern void func_801910EC(s32 arg0);
void func_8019C36C(void) {
    func_801910EC(D_801B185C[0x42]);
    D_801B1878 += 0x2;
}


extern u8 *D_801B185C;
extern s32 D_801B1878;
extern void func_801910EC(s32 arg0);
void func_8019C3A8(void) {
    func_801910EC(D_801B185C[0x42]);
    D_801B1878 += 0x2;
}


extern u8 *D_801B185C;
extern s32 D_801B1878;
extern void func_8019114C(s32);
void func_8019C3E4(void) {
    func_8019114C(D_801B185C[0x42]);
    D_801B1878 += 0x2;
}

typedef struct {
    u8 pad0[0x2];
    u16 unk2;
} func_8019C420_Cursor;

typedef struct {
    u8 pad0[0xCA];
    u16 unkCA;
} func_8019C420_State;

extern func_8019C420_Cursor *D_801B1878__c420 __asm__("D_801B1878");
extern func_8019C420_State *D_801B1874__c420 __asm__("D_801B1874");

void func_8019C420(void) {
    func_8019C420_State *state = D_801B1874__c420;
    u16 value = D_801B1878__c420->unk2;

    D_801B1878__c420++;
    state->unkCA = value;
}

void func_8019C444(void) {
}

void func_8019C44C(void) {
}

void func_8019C454(void) {
}

extern s32 func_800BC060(u16 *, s32, s32, s32);
extern u8 *D_801B1874__b13 __asm__("D_801B1874");
extern u8 *D_801B1868__b13 __asm__("D_801B1868");
extern u8 *D_801B185C__b13 __asm__("D_801B185C");
extern u8 *D_801B1860__b13 __asm__("D_801B1860");
extern u8 *D_801B1878__b13 __asm__("D_801B1878");


void func_8019C45C(void) {
    u16 *temp_a0 = *(u16 **)(D_801B1874__b13[0x1B] * 4 + D_801B1868__b13 + 0x60);
    u8 *p = D_801B185C__b13;

    if (!(*(u16 *)(p + 0x4A) & 0x8000)) {
        *temp_a0 |= 0x20;
        *(s32 *)(D_801B1860__b13 + 0x7C) = func_800BC060(temp_a0, *(s32 *)(p + 0x4C), 4, *(s32 *)(D_801B1860__b13 + 0x7C));
    } else {
        *temp_a0 &= 0xFFDF;
    }
    D_801B1878__b13 += 2;
}


extern s32 func_801911DC(s16) __asm__("func_801911DC");

void func_8019C508(void) {
    s32 v1;
    s32 a1;
    s32 a0;
    s32 t;
    u8 *state;

    t = func_801911DC(*(s16 *)(D_801B1878 + 2));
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
    state = D_801B1874;
    D_801B1878 += 4;
    a0 <<= 8;
    v1 <<= 16;
    a1 = a1 | a0 | v1;
    v1 = *(s32 *)(state + 0xCC) & 0xFF000000;
    *(s32 *)(state + 0xCC) = a1 | v1;
}

extern u8 *D_801B185C;
extern u8 *D_801B1874;
extern u32 D_801B1878__c5e8 __asm__("D_801B1878");

void func_8019C5E8(void) {
    s32 a0, a1, a2, v1;

    if (*(u16 *)(D_801B185C + 0x4A) & 0x8000) {
        v1 = D_801B1878__c5e8;
        a2 = *(s16 *)(v1 + 2);
        D_801B1878__c5e8 = v1 + 4;
        a0 = a2 << 8;
        a1 = a2 << 16;
    } else {
        v1 = D_801B1878__c5e8;
        a2 = *(s16 *)(v1 + 2);
        a0 = *(s16 *)(v1 + 4);
        a1 = *(s16 *)(v1 + 6);
        D_801B1878__c5e8 = v1 + 8;
        a0 = a0 << 8;
        a1 = a1 << 16;
    }
    a2 = a2 | a0 | a1;
    a1 = *(s32 *)(D_801B1874 + 0xCC) & 0xFF000000;
    *(s32 *)(D_801B1874 + 0xCC) = a2 | a1;
}

void func_8019C674(void) {
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    u8 *mid;
    u8 *b;
    s32 a2;
    s32 v1;
    s32 a0;
    s32 v0;
    s32 a3;

    mid = (u8 *)func_801911DC(*(s16 *)(D_801B1878 + 2));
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
    b = D_801B1874;
    D_801B1878 += 4;
    v1 = *(u32 *)(b + 0xCC) & 0xFF000000;
    *(u32 *)(b + 0xCC) = a3 | v1;
}

void func_8019C798(void) {
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    s32 var_a0;
    s32 var_a1;
    s32 var_v1;
    s32 t1;
    s32 t2;
    s32 v;
    u8 *p;

    var_a1 = *(s16 *)(D_801B1874 + 0x8C);
    if (var_a1 >= 0x100) {
        var_a1 = 0xFF;
    } else if (var_a1 < 0) {
        var_a1 = 0;
    }
    var_a0 = *(s16 *)(D_801B1874 + 0x8E);
    if (var_a0 >= 0x100) {
        var_a0 = 0xFF;
    } else if (var_a0 < 0) {
        var_a0 = 0;
    }
    var_v1 = *(s16 *)(D_801B1874 + 0x90);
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
    p = D_801B1874;
    D_801B1878 += 2;
    t1 = *(s32 *)(p + 0xCC) & (s32)0xFF000000;
    v |= t1;
    *(s32 *)(p + 0xCC) = v;
}

extern u8 *D_801B185C;
extern u8 *D_801B1874;
extern s32 D_801B1878;
extern u8 *D_801B185C__8019C874 __asm__("D_801B185C");
extern u8 *D_801B1874__8019C874 __asm__("D_801B1874");
extern s32 D_801B1878__8019C874 __asm__("D_801B1878");
void func_8019C874(void) {
    register u32 idx asm("a1");
    register u32 flags asm("v0");
    __asm__ volatile("lui $2,%%hi(D_801B185C)\n\tlw $2,%%lo(D_801B185C)($2)\n\tnop\n\tlhu $2,0x4A($2)"
                     : "=r"(flags));
    idx = flags >> 9;
    __asm__ volatile("" : "+r"(idx));
    __asm__ volatile(".set\tnoreorder\n"
                     "\tslti $2,$5,4\n"
                     "\tbeq $2,$0,2f\n"
                     "\tlui $2,%%hi(D_801B1874)\n"
                     "\tlw $4,%%lo(D_801B1874)($2)\n"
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
                     "\tlw $3,%%lo(D_801B1874)($2)\n"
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
    D_801B1878__8019C874 += 2;
}

void func_8019C908(void) {
    extern s32 D_801B1878;
    extern u8 *D_801B1868;
    extern u8 *D_801B1874;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801B1878 + 2);
    D_801B1878 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801B1868;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801B1874 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_8019C950\nfunc_8019C950:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E221878\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0646AA\n\t.word 0x00108400\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x244227C4\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C651858\n\t.word 0x8E261878\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801B\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C63185C\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801B\n\t.word 0x0806729E\n\t.word 0x3C03801B\n\t.L8019CA00:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x8E221878\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x080672AC\n\t.word 0xAE221878\n\t.L8019CA40:\n\t.word 0x3C02801B\n\t.word 0x84C30006\n\t.word 0x8C421874\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x8E221878\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x080672AC\n\t.word 0xAE221878\n\t.L8019CA78:\n\t.word 0x8C441858\n\t.word 0x8C631874\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC621878\n\t.L8019CAB0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_8019CAC8(void) {
}

void func_8019CAD0(void) {
}

void func_8019CAD8(void) {
    extern u8 *D_801B1858;
    extern u8 *D_801B185C;
    extern u8 *D_801B1868;
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    extern u32 D_800E3D10;
    extern void func_801920C4(u8 *, s32, s32, u8 *);
    u32 color = D_800E3D10;
    s32 tmp;
    s32 ro;
    s32 go;
    s32 b_off;
    s32 braw;
    u8 *p;

    if ((*(u16 *)(D_801B185C + 0x4A) >> 9) != 0) {
        p = D_801B1874 + 0x8C;
    } else {
        p = D_801B1874 + 0x94;
    }
    tmp = color & 0xFF;
    ro = tmp - 0x80;
    tmp = (s32)(color & 0xFF00) >> 8;
    go = tmp - 0x80;
    braw = color >> 16;
    tmp = braw & 0xFF;
    b_off = tmp - 0x80;
    *(s32 *)(D_801B1858 + 0xF0) = *(s16 *)p + ro;
    *(s32 *)(D_801B1858 + 0xF4) = *(s16 *)(p + 2) + go;
    *(s32 *)(D_801B1858 + 0xF8) = *(s16 *)(p + 4) + b_off;
    func_801920C4(D_801B1858, go, tmp, p);
    *(s32 *)(*(u8 **)(D_801B1868 + *(u8 *)(D_801B1874 + 0x1B) * 4 + 0x60) + 0x28) = *(s32 *)(D_801B1858 + 0xFC);
    D_801B1878 += 2;
}

extern u8 *D_801B1858;
extern s32 D_801B1878;
extern u8 D_800EF738[];
extern void func_801920C4(void);

void func_8019CBC0(void) {
    u8 *tint;
    s32 a0;
    s32 a1;
    s32 i;

    *(s32 *)(D_801B1858 + 0xF0) = *(s16 *)(D_801B1874 + 0x94);
    *(s32 *)(D_801B1858 + 0xF4) = *(s16 *)(D_801B1874 + 0x96);
    *(s32 *)(D_801B1858 + 0xF8) = *(s16 *)(D_801B1874 + 0x98);
    func_801920C4();
    a1 = *(s32 *)(D_801B1858 + 0xFC);
    a0 = *(s16 *)(D_801B1874 + 0x8C) * 0x10;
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
    D_801B1878 += 2;
}

void func_8019CC88(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-24\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801B1878)\n"
                     "\tlw $5,%%lo(D_801B1878)($16)\n"
                     "\tlui $3,%%hi(D_801B1874)\n"
                     "\tsw $31,20($29)\n"
                     "\tlh $2,2($5)\n"
                     "\tlw $4,%%lo(D_801B1874)($3)\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,184($4)\n"
                     "\tlh $2,4($5)\n"
                     "\tlui $3,0x801B\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,188($4)\n"
                     "\tlh $2,6($5)\n"
                     "\taddiu $6,$3,10180\n"
                     "\tsll $2,$2,1\n"
                     "\taddu $2,$2,$6\n"
                     "\tsw $2,192($4)\n"
                     "\tlh $2,8($5)\n"
                     "\tnop\n"
                     "\tsw $2,196($4)\n"
                     "\tjal func_80191188\n"
                     "\taddiu $4,$0,29\n"
                     "\tlw $2,%%lo(D_801B1878)($16)\n"
                     "\tnop\n"
                     "\taddiu $2,$2,10\n"
                     "\tsw $2,%%lo(D_801B1878)($16)\n"
                     "\tlw $31,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,24\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4", "$5", "$6");
    return;
}

void func_8019CD14(void) {
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
} func_801ABA64_Cursor;
extern u8 *D_801CCF7C__aba64__tba64 __asm__("D_801B1878");
extern u32 D_801CDEC8__aba64__tba64[] __asm__("D_801B27C4");

void func_8019CD1C__impl(s32 arg0, u32 *arg1, u32 *arg2) __asm__("func_8019CD1C");
void func_8019CD1C__impl(s32 arg0, u32 *arg1, u32 *arg2) {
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

__asm__(".globl func_8019CD88\nfunc_8019CD88:\n\t.word 0x3C02801B\n\t.word 0x90422740\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E031878\n\t.word 0x8C421860\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x080673B0\n\t.word 0xAE021878\n\t.L8019CDF8:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801B\n\t.word 0x8E051878\n\t.word 0x8C421860\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801B\n\t.word 0x246312F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x080673B0\n\t.word 0xAE021878\n\t.L8019CE5C:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x8E041878\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x080673B0\n\t.word 0xAE021878\n\t.L8019CE94:\n\t.word 0x0C06742D\n\t.word 0x00000000\n\t.word 0x080673B0\n\t.word 0x00000000\n\t.L8019CEA4:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C63185C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019CEC0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_8019D140();                                  /* extern */

void func_8019CED4(void) {
    func_8019D140();
}

extern u8 D_801B2740__cef4 __asm__("D_801B2740");
extern s32 D_801B1878__cef4 __asm__("D_801B1878");
extern u8 *D_801B1874__cef4 __asm__("D_801B1874");
extern u8 *D_801B185C__cef4 __asm__("D_801B185C");
extern s32 func_8019D0B4__cef4(void) __asm__("func_8019D0B4");

void func_8019CEF4(void) {
    register s32 *base asm("v1");
    s32 v;

    if (D_801B2740__cef4 == 0) {
        if (func_8019D0B4__cef4() == 0) {
            base = &D_801B1878__cef4;
            v = *base - 4;
            *base = v;
            if (func_8019D140() == 0) {
                return;
            }
        }
    }
    *(u16 *)(D_801B185C__cef4 + 0x3E) = *(u16 *)(D_801B1874__cef4 + 0xC8);
}

extern s32 D_801B1878;

void func_8019CF64(void) {
    D_801B1878 += 8;
}

extern s32 D_801B1878;

void func_8019CF7C(void) {
    D_801B1878 += 6;
}

extern s32 D_801B1878;

void func_8019CF94(void) {
    D_801B1878 += 0xA;
}

void func_8019CFAC(void) {
}

extern s32 func_80191B8C();
extern void func_80191B14(s16);

void func_8019CFB4(void) {
    s16 angle = *(s16 *)(D_801B1878 + 2);

    if (angle != -1) {
        func_80191B14(angle);
        *(u16 *)(D_801B1874 + 0x92) = *(u16 *)(D_801B1858 + 0xFC);
        *(u16 *)(D_801B1874 + 0x9E) = *(u16 *)(D_801B1858 + 0xF8);
        *(u16 *)(D_801B1874 + 0x9A) = func_80191B8C(angle, D_801B1874);
    } else {
        *(u16 *)(D_801B1874 + 0x92) = 0;
        *(u16 *)(D_801B1874 + 0x9A) = 0;
        *(u16 *)(D_801B1874 + 0x9E) = 0;
    }
    D_801B1878 += 4;
}

extern s32 D_801B1878;
extern u8 *D_801B1874;
void func_8019D05C(void) {
    u16 temp_v1;

    (*(u16 *)((u8 *)((u8 *)D_801B1874) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801B1878) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801B1878) + 0x4));
    D_801B1878 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801B1874) + 0x9A)) = temp_v1;
}

void func_8019D08C(void) {
}

void func_8019D094(void) {
}

void func_8019D09C(void) {
}

void func_8019D0A4(void) {
}

void func_8019D0AC(void) {
}

extern u8 *D_801B1858__d0b4 __asm__("D_801B1858");
extern u8 *D_801B185C__d0b4 __asm__("D_801B185C");
extern u8 *D_801B1874__d0b4 __asm__("D_801B1874");
extern s32 D_801B1878__d0b4 __asm__("D_801B1878");

s32 func_8019D0B4(void) {
    s32 temp_v0;

    func_801919E4(*(s16 *)((u8 *)D_801B1878__d0b4 + 2));
    temp_v0 = func_801918F0(*(s32 *)((u8 *)D_801B1858__d0b4 + 0xF0),
                            *(s32 *)((u8 *)D_801B1858__d0b4 + 0xFC));
    if (temp_v0 == 0) {
        D_801B1878__d0b4 = (s32)((u8 *)D_801B1878__d0b4 + 4);
    } else {
        *(u16 *)((u8 *)D_801B185C__d0b4 + 0x3E) = *(u16 *)((u8 *)D_801B1874__d0b4 + 0xC8);
    }
    return temp_v0;
}

extern void func_80191AA8(s32);
extern u8 D_801B2740__d140 __asm__("D_801B2740");
extern u8 *D_801B1858__d140 __asm__("D_801B1858");
extern u8 *D_801B185C__d140 __asm__("D_801B185C");
extern u8 *D_801B1874__d140 __asm__("D_801B1874");
extern s32 D_801B1878__d140 __asm__("D_801B1878");

s32 func_8019D140(s32 arg0) {
    if (D_801B2740__d140 != 0) {
        *(s16 *)(D_801B185C__d140 + 0x3E) = *(u16 *)(D_801B1874__d140 + 0xC8);
    } else {
        func_80191AA8(*(s16 *)(D_801B1878__d140 + 2));
        arg0 = func_801918F0(*(s32 *)(D_801B1858__d140 + 0xF0), *(s32 *)(D_801B1858__d140 + 0xFC));
        if (arg0 == 0) {
            D_801B1878__d140 += 4;
        } else {
            *(s16 *)(D_801B185C__d140 + 0x3E) = *(u16 *)(D_801B1874__d140 + 0xC8);
        }
    }
    return arg0;
}

void func_8019D1E0(void) {
    extern u8 *func_801A1384__d1e0(void) __asm__("func_80191324");
    extern void RotMatrix__d1e0(s32, void *) __asm__("RotMatrix");
    extern void MulMatrix2__d1e0(void *, void *, void *) __asm__("MulMatrix2");
    extern u8 *D_801B1874__d1e0 __asm__("D_801B1874");
    extern s32 D_801B1A18__d1e0[] __asm__("D_801B1A18");
    extern s32 D_801B1878__d1e0 __asm__("D_801B1878");
    u8 *v0 = func_801A1384__d1e0();
    s32 *a2;

    RotMatrix__d1e0((s32)(D_801B1874__d1e0 + 0x94), v0);
    *(s32 *)(v0 + 0x14) = D_801B1A18__d1e0[0];
    a2 = (s32 *)(v0 + 0x14);
    a2[1] = D_801B1A18__d1e0[1];
    a2[2] = D_801B1A18__d1e0[2];
    MulMatrix2__d1e0((u8 *)D_801B1A18__d1e0 - 0x14, v0, a2);
    *(s16 *)(v0 + 0x48) = 0;
    D_801B1878__d1e0 += 4;
}

void func_8019D264(void) {
    extern void SetRotMatrix(void *);
    extern void SetTransMatrix(void *);
    extern void RotTrans(void *, void *, void *);
    extern u8 *func_80191324(void);
    extern u8 *D_801B1874;
    extern u8 *D_801B1858;
    extern s32 D_801B1878;
    extern u8 D_801B1A04[];
    u8 *s0 = func_80191324();

    SetRotMatrix(D_801B1A04);
    SetTransMatrix(D_801B1A04);
    RotTrans(D_801B1874 + 0x94, s0 + 0x14, D_801B1858 + 0xF0);
    *(s32 *)(s0 + 0x00) = *(s32 *)(D_801B1A04 + 0x00);
    *(s32 *)(s0 + 0x04) = *(s32 *)(D_801B1A04 + 0x04);
    *(s32 *)(s0 + 0x08) = *(s32 *)(D_801B1A04 + 0x08);
    *(s32 *)(s0 + 0x0C) = *(s32 *)(D_801B1A04 + 0x0C);
    *(s32 *)(s0 + 0x10) = *(s32 *)(D_801B1A04 + 0x10);
    *(u16 *)(s0 + 0x12) = *(u16 *)((u8 *)D_801B1860 + 0x02);
    D_801B1878 += 4;
}

extern u8 *func_80191324__a8(void) __asm__("func_80191324");
extern void *func_80191440__a8(void *, s32) __asm__("func_80191440");
extern u8 *D_801B185C__a8 __asm__("D_801B185C");
extern u8 *D_801B1860__a8 __asm__("D_801B1860");
extern u8 *D_801B1874__a8 __asm__("D_801B1874");
extern s32 D_801B1878__a8 __asm__("D_801B1878");
extern u8 D_801B1A04__a8[] __asm__("D_801B1A04");
extern void *MulMatrix0__a8(void *, void *, void *) __asm__("MulMatrix0");

void func_8019D338(void) {
    u8 *s0 = func_80191324__a8();
    s32 mode = *(u16 *)(D_801B185C__a8 + 0x4A) >> 12;
    u8 *v0 = func_80191440__a8(D_801B1874__a8 + 0x8C, mode);

    MulMatrix0__a8(D_801B1A04__a8, v0, s0);
    *(s32 *)(s0 + 0x14) = *(s16 *)(D_801B1874__a8 + 0x94);
    *(s32 *)(s0 + 0x18) = *(s16 *)(D_801B1874__a8 + 0x96);
    *(s32 *)(s0 + 0x1C) = *(s16 *)(D_801B1874__a8 + 0x98);
    *(s16 *)(s0 + 0x12) = *(u16 *)(D_801B1860__a8 + 0x2);
    D_801B1878__a8 += 4;
}


extern u8 *func_80191324__z2a(void) __asm__("func_80191324");
extern void *func_80191440__z2a(void *, s32) __asm__("func_80191440");
extern u8 *D_801B1858__z2a __asm__("D_801B1858");
extern u8 *D_801B185C__z2a __asm__("D_801B185C");
extern u8 *D_801B1874__z2a __asm__("D_801B1874");
extern s32 D_801B1878__z2a __asm__("D_801B1878");
extern u8 D_801B1A04__z2a[] __asm__("D_801B1A04");
extern void SetRotMatrix__z2a(void *) __asm__("SetRotMatrix");
extern void SetTransMatrix__z2a(void *) __asm__("SetTransMatrix");
extern void RotTrans__z2a(void *, void *, void *) __asm__("RotTrans");
extern void MulMatrix0__z2a(void *, void *, void *) __asm__("MulMatrix0");

void func_8019D3F0(void) {
    u8 *s1 = func_80191324__z2a();

    SetRotMatrix__z2a(D_801B1A04__z2a);
    SetTransMatrix__z2a(D_801B1A04__z2a);
    RotTrans__z2a(D_801B1874__z2a + 0x94, s1 + 0x14, D_801B1858__z2a + 0xF0);
    MulMatrix0__z2a(D_801B1A04__z2a, func_80191440__z2a(D_801B1874__z2a + 0x8C, *(u16 *)(D_801B185C__z2a + 0x4A) >> 12), s1);
    *(s16 *)(s1 + 0x12) = 0;
    D_801B1878__z2a += 4;
}

void func_8019D4A4(void) {
    typedef struct { s16 m[3][3]; s32 t[3]; } LocalMatrix;
    extern void *func_80191324(void);
    extern void *func_801913B4__s(s16) __asm__("func_801913B4");
    extern void RotMatrix(void *, void *);
    extern void MulMatrix(void *, void *);
    extern u8 *D_801B1874;
    extern u8 *D_801B1878__p __asm__("D_801B1878");
    extern u8 D_801B1A04[];
    LocalMatrix *temp_s1;
    LocalMatrix *temp_s3;
    s32 *temp_a0;
    LocalMatrix *m;

    temp_s1 = func_80191324();
    temp_s3 = func_801913B4__s(*(s16 *)((u8 *)D_801B1878__p + 4));
    m = (LocalMatrix *)&D_801B1A04;
    RotMatrix((s16 *)((u8 *)D_801B1874 + 0x8C), temp_s1);
    MulMatrix(temp_s1, m);
    MulMatrix(temp_s1, temp_s3);
    temp_s1->t[0] = *(s16 *)((u8 *)D_801B1874 + 0x94);
    temp_a0 = temp_s1->t;
    *(s32 *)((u8 *)temp_a0 + 4) = *(s16 *)((u8 *)D_801B1874 + 0x96);
    *(s32 *)((u8 *)temp_a0 + 8) = *(s16 *)((u8 *)D_801B1874 + 0x98);
    *(volatile u16 *)((u8 *)temp_s1 + 0x12) = 0;
    D_801B1878__p += 6;
}

void func_8019D578(void) {
    u8 *sp = func_80191324__a8();
    s32 shift = *(u16 *)(D_801B185C__a8 + 0x4A) >> 12;
    u8 *src = func_80191440__a8(D_801B1874__a8 + 0x8C, shift);

    *(s32 *)(sp + 0x00) = *(s32 *)(src + 0x00);
    *(s32 *)(sp + 0x04) = *(s32 *)(src + 0x04);
    *(s32 *)(sp + 0x08) = *(s32 *)(src + 0x08);
    *(s32 *)(sp + 0x0C) = *(s32 *)(src + 0x0C);
    *(s32 *)(sp + 0x10) = *(s32 *)(src + 0x10);
    *(s32 *)(sp + 0x14) = *(s16 *)(D_801B1874__a8 + 0x94);
    *(s32 *)(sp + 0x18) = *(s16 *)(D_801B1874__a8 + 0x96);
    *(s32 *)(sp + 0x1C) = *(s16 *)(D_801B1874__a8 + 0x98);
    *(u16 *)(sp + 0x12) = *(u16 *)(D_801B1860__a8 + 0x02);
    D_801B1878__a8 += 4;
}

extern u8 *func_80191324__d658(void) __asm__("func_80191324");
extern u8 D_801B1A04__d658[] __asm__("D_801B1A04");
extern u8 *D_801B1874__d658 __asm__("D_801B1874");
extern u8 *D_801B1858__d658 __asm__("D_801B1858");
extern s32 D_801B1878__d658 __asm__("D_801B1878");
extern void SetRotMatrix__d658(u8 *) __asm__("SetRotMatrix");
extern void SetTransMatrix__d658(u8 *) __asm__("SetTransMatrix");
extern void RotTrans__d658(s32, u8 *, s32) __asm__("RotTrans");
extern void RotMatrix__d658(s32, u8 *) __asm__("RotMatrix");

void func_8019D658(void) {
    u8 *v0 = func_80191324__d658();

    SetRotMatrix__d658(D_801B1A04__d658);
    SetTransMatrix__d658(D_801B1A04__d658);
    RotTrans__d658((s32)(D_801B1874__d658 + 0x94), v0 + 0x14, (s32)(D_801B1858__d658 + 0xF0));
    RotMatrix__d658((s32)(D_801B1874__d658 + 0x8C), v0);
    *(s16 *)(v0 + 0x12) = 0;
    D_801B1878__d658 += 4;
}

extern s32 D_801B1878;

void func_8019D6E8(void) {
    D_801B1878 += 4;
}

void func_8019D700(void) {
    extern s32 func_801A123C__d700(s16) __asm__("func_801911DC");
    extern u8 *func_801A1384__d700(void) __asm__("func_80191324");
    extern void CompMatrix__d700(void *, void *, void *) __asm__("CompMatrix");
    extern u8 *D_801B185C__d700 __asm__("D_801B185C");
    extern u8 *D_801B1860__d700 __asm__("D_801B1860");
    extern u8 *D_801B1874__d700 __asm__("D_801B1874");
    extern s32 D_801B1878__d700 __asm__("D_801B1878");
    extern u8 D_801B1A04__d700[] __asm__("D_801B1A04");
    s16 id = *(s16 *)(D_801B1878__d700 + 2);
    s32 newMatrix = func_801A123C__d700(id);
    u8 *m = func_801A1384__d700();
    s32 saved = (s32)D_801B1874__d700;
    u8 *source;
    u8 *other;

    D_801B1874__d700 = (u8 *)newMatrix;
    if (id == 0) {
        source = D_801B1A04__d700;
    } else {
        source = func_801A1384__d700();
    }
    D_801B1874__d700 = (u8 *)saved;
    saved = *(s16 *)(D_801B1878__d700 + 4);
    other = m;
    if (saved != 0) {
        other = D_801B1874__d700 + saved;
    }
    CompMatrix__d700(source, other, m);
    if (*(u16 *)(D_801B185C__d700 + 0x4A) & 0x8000) {
        *(u16 *)(m + 0x12) = *(u16 *)((u8 *)D_801B1860__d700 + 2);
    } else {
        *(u16 *)(m + 0x12) = 0;
    }
    D_801B1878__d700 += 6;
}

extern s32 func_80191324(void);
extern void func_801915C0(s32 *, s32 *);

void func_8019D7F8(void) {
    s32 ret;
    u8 *old;
    s32 off;
    s32 var_s0;
    s32 var_a0;

    ret = func_801911DC(*(s16 *)(D_801B1878 + 2));
    old = D_801B1874;
    D_801B1874 = (u8 *)ret;
    off = *(s16 *)(D_801B1878 + 4);
    if (off != 0) {
        var_s0 = ret + off;
    } else {
        var_s0 = func_80191324();
    }
    D_801B1874 = old;
    off = *(s16 *)(D_801B1878 + 6);
    if (off == 0) {
        var_a0 = func_80191324();
    } else {
        var_a0 = (s32)old + off;
    }
    func_801915C0((s32 *)var_a0, (s32 *)var_s0);
    D_801B1878 += 8;
}

void func_8019D8B4(void) {
    s32 value = *(s16 *)(D_801B1878 + 2);

    D_801B1878 += 4;
    *(u16 *)(D_801B1874 + 0x9C) = value;
}

extern u8 *D_801B1878__dcc __asm__("D_801B1878");
extern u8 *D_801B1874__dcc __asm__("D_801B1874");
extern u8 *D_801B185C__dcc __asm__("D_801B185C");
extern u8 D_801B1A04__dcc[] __asm__("D_801B1A04");
extern u8 *func_801911DC__dcc(s16) __asm__("func_801911DC");
extern u8 *func_80191324__dcc(void) __asm__("func_80191324");
extern void func_801926E8__dcc(s16 *, s16 *, s32) __asm__("func_801926E8");
extern void CompMatrix__dcc(void *, void *, void *) __asm__("CompMatrix");
void func_8019D8D8__impl(void) __asm__("func_8019D8D8");
void func_8019D8D8__impl(void) {
    u8 *var_s2;
    u8 *var_s1;
    u8 *var_s0;
    s16 id;

    id = *(s16 *)(D_801B1878__dcc + 2);
    if (id == 0) {
        var_s2 = D_801B1874__dcc;
    } else {
        var_s2 = (u8 *)func_801911DC__dcc(id);
    }
    id = *(s16 *)(D_801B1878__dcc + 4);
    if (id == 0) {
        var_s1 = D_801B1874__dcc;
    } else {
        var_s1 = (u8 *)func_801911DC__dcc(id);
    }
    var_s0 = (u8 *)func_80191324__dcc();
    func_801926E8__dcc((s16 *)(var_s2 + 0x94), (s16 *)(var_s1 + 0x94), (s32)var_s0);
    if (*(u16 *)(D_801B185C__dcc + 0x4A) & 0x1000) {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s1 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s1 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s1 + 0x98);
    } else {
        *(s32 *)(var_s0 + 0x14) = *(s16 *)(var_s2 + 0x94);
        *(s32 *)(var_s0 + 0x18) = *(s16 *)(var_s2 + 0x96);
        *(s32 *)(var_s0 + 0x1C) = *(s16 *)(var_s2 + 0x98);
    }
    CompMatrix__dcc((void *)D_801B1A04__dcc, (void *)var_s0, (void *)var_s0);
    *(s16 *)(var_s0 + 0x12) = 0;
    D_801B1878__dcc += 6;
}

void func_8019DA1C(void) {
    extern void RotMatrix__b9(void *, void *) __asm__("RotMatrix");
    extern void MulMatrix0__b9(void *, void *, void *) __asm__("MulMatrix0");
    extern void SetRotMatrix__b9(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix__b9(void *) __asm__("SetTransMatrix");
    extern void RotTrans__b9(void *, void *, void *) __asm__("RotTrans");
    extern u8 D_801B2444[];
    extern u8 *D_801B1874;
    extern u8 *D_801B1858;
    extern u8 *D_801B1878__b9 __asm__("D_801B1878");
    extern u8 D_801B19C4[];
    u8 *s2;
    u8 **s5;
    u8 **s4;
    u8 **s3;
    u8 *s0;
    u8 *s1;

    s2 = D_801B2444;
    s5 = &D_801B1874;
    s4 = &D_801B1858;
    s3 = &D_801B1878__b9;
    s0 = D_801B19C4;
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
extern u8 D_801B2444__n4[] __asm__("D_801B2444");
extern u8 *D_801B1874__n4 __asm__("D_801B1874");
extern u8 *D_801B1858__n4 __asm__("D_801B1858");
extern u8 *D_801B185C__n4 __asm__("D_801B185C");
extern u8 *D_801B1878__n4 __asm__("D_801B1878");

void func_8019DAF8(void) {
    u8 *s1 = func_80191324__n4();
    u8 *s2 = D_801B2444__n4;
    u8 **s3 = &D_801B1878__n4;

    s2 += *(s16 *)(*s3 + 2) << 5;
    SetRotMatrix__n4(s2);
    SetTransMatrix__n4(s2);
    RotTrans__n4(D_801B1874__n4 + 0x94, s1 + 0x14, D_801B1858__n4 + 0xF0);
    MulMatrix0__n4(s2, func_80191440__n4(D_801B1874__n4 + 0x8C, *(u16 *)(D_801B185C__n4 + 0x4A) >> 12), s1);
    *(u16 *)(s1 + 0x12) = 0;
    *s3 += 6;
}

void func_8019DBC4(void) {
}

void func_8019DBCC(void) {
}

void func_8019DBD4(void) {
}

void func_8019DBDC(void)
{
    typedef struct { s16 unk0, unk2, unk4, unk6; } TA4_e201_DBDC;
    typedef struct { u8 pad[0x50]; s32 f50, f54, f58; } TA0_e201_DBDC;
    typedef struct { s16 unk0, unk2, unk4; } TE0_e201_DBDC;
    extern u8 *D_801B1878__e201_DBDC __asm__("D_801B1878");
    extern TA0_e201_DBDC *D_801B1874__e201_DBDC __asm__("D_801B1874");
    extern TE0_e201_DBDC D_801B19B4__e201_DBDC[] __asm__("D_801B19B4");
    extern void func_80193410__e201_DBDC(s32, TA0_e201_DBDC *, s16, TE0_e201_DBDC *) __asm__("func_80193410");
    TA4_e201_DBDC *p;
    TA0_e201_DBDC *out;
    s16 ref0, r2, r4, t3, t5;
    s32 d0, d2, d4, nv, nv4;
    s16 *p4;

    p = (TA4_e201_DBDC *)D_801B1878__e201_DBDC;
    r4 = D_801B19B4__e201_DBDC[0].unk0;
    ref0 = r4;
    r2 = D_801B19B4__e201_DBDC[0].unk2;
    p4 = &D_801B19B4__e201_DBDC[0].unk4;
    t3 = *p4;
    nv = (p->unk4 - r2) << 16;
    r4 = t3;
    out = D_801B1874__e201_DBDC;
    d0 = (p->unk2 - ref0) << 16;
    nv4 = (p->unk6 - r4) << 16;
    d2 = nv;
    d4 = nv4;
    out->f50 = d0;
    out->f54 = d2;
    out->f58 = d4;
    t5 = r2;
    d2 = t5;
    func_80193410__e201_DBDC(d4, out, d2, D_801B19B4__e201_DBDC);
    D_801B1878__e201_DBDC += 8;
}

extern u8 *D_801B1878__m1 __asm__("D_801B1878");
extern u8 *D_801B1874__m1 __asm__("D_801B1874");
extern u8 *D_801B1858__m1 __asm__("D_801B1858");
extern void (*D_8019FA3C__m1[])(void) __asm__("D_8019FA3C");
extern u8 *func_801911DC__m1(s32) __asm__("func_801911DC");
extern u8 *func_80191440__m1(void *, s16) __asm__("func_80191440");
extern void SetRotMatrix__m1(void *) __asm__("SetRotMatrix");
extern void RotTrans__m1(void *, void *, void *) __asm__("RotTrans");

void func_8019DC64(void) {
    u8 *s1 = D_801B1874__m1;
    u8 *v0 = func_801911DC__m1(*(s16 *)(D_801B1878__m1 + 2));
    u8 *s0;
    u8 *tr;
    u16 a0;
    s32 t;

    a0 = *(u16 *)(v0 + 0x9C);
    KEEP_ALIVE(s1);
    D_801B1874__m1 = v0;
    s0 = func_801911DC__m1(a0);
    SetRotMatrix__m1(func_80191440__m1(s0 + 0x8C, *(s16 *)(D_801B1878__m1 + 4)));
    tr = s0 + 0x94;
    __asm__ volatile("lh $at, 0(%0); lh $v0, 2(%0); lh $v1, 4(%0);" \
        "ctc2 $at, $5; ctc2 $v0, $6; ctc2 $v1, $7" \
        : : "r"(tr) : "at", "$2", "$3");
    RotTrans__m1(D_801B1874__m1 + 0x94, D_801B1858__m1 + 0xF0, D_801B1858__m1 + 0xFC);
    *(s32 *)(s1 + 0x5C) = *(s32 *)(D_801B1858__m1 + 0xF0) << 16;
    t = *(s32 *)(D_801B1858__m1 + 0xF4);
    D_801B1874__m1 = s1;
    *(s32 *)(s1 + 0x60) = t << 16;
    *(s32 *)(s1 + 0x64) = *(s32 *)(D_801B1858__m1 + 0xF8) << 16;
    D_8019FA3C__m1[*(u8 *)(s1 + 0x18)]();
    D_801B1878__m1 += 6;
}

__asm__(".globl func_8019DD80\nfunc_8019DD80:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E42185C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C631868\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x08067786\n\t.word 0x24510040\n\t.L8019DDE8:\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L8019DE18:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC621878\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x080677A2\n\t.word 0x0004A900\n\t.L8019DE64:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C431874\n\t.word 0x8C821878\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC821878\n\t.L8019DE88:\n\t.word 0x1620002B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C451858\n\t.word 0x8C6223C4\n\t.word 0x247023C4\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L8019DF38:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06487E\n\t.word 0x02203821\n\t.word 0x3C03801B\n\t.word 0x8C63185C\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801B\n\t.word 0x16400005\n\t.word 0x3C02801B\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x080677E8\n\t.word 0x00408021\n\t.L8019DF94:\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L8019DFA0:\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x08067832\n\t.word 0xAE02001C\n\t.L8019DFDC:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x3C04801B\n\t.word 0x8C4300F0\n\t.word 0x24841A04\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x08067832\n\t.word 0xA6000012\n\t.L8019E030:\n\t.word 0x8C441858\n\t.word 0x3C03801B\n\t.word 0x8C8200F0\n\t.word 0x8C631874\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801A\n\t.word 0x2463FA3C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08067832\n\t.word 0x00000000\n\t.L8019E090:\n\t.word 0x8E42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E021878\n\t.word 0x08067831\n\t.word 0x24420008\n\t.L8019E0B8:\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019E0C4:\n\t.word 0xAE021878\n\t.L8019E0C8:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_8019E0F0(void) {
}

void func_8019E0F8(void) {
}

typedef struct { u8 pad0[0xBC]; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_8019E100_A;
typedef struct { u8 pad0[2]; s16 unk2; } func_8019E100_B;

extern func_8019E100_A *D_801B1874__a15f4_8019E100 __asm__("D_801B1874");
extern func_8019E100_B *D_801B1878__a15f4_8019E100 __asm__("D_801B1878");
extern s32 func_801916FC__a15f4_8019E100(s32) __asm__("func_801916FC");
extern void func_80191188__a15f4_8019E100(s32) __asm__("func_80191188");

void func_8019E100(void) {
    func_8019E100_B *b = D_801B1878__a15f4_8019E100;

    D_801B1874__a15f4_8019E100->unkBC = 0;
    D_801B1874__a15f4_8019E100->unkCC = D_801B1874__a15f4_8019E100->unkCC & 0x02FFFFFF;
    D_801B1874__a15f4_8019E100->unkD8 = func_801916FC__a15f4_8019E100(b->unk2);
    func_80191188__a15f4_8019E100(1);
    D_801B1878__a15f4_8019E100 = (func_8019E100_B *)((u8 *)D_801B1878__a15f4_8019E100 + 4);
}

extern u8 *D_801B1874;
extern void func_8019E100(void);
void func_8019E17C(void) {
    func_8019E100();
    D_801B1874[0x1C] = 0x2;
}

    extern s32 D_801B1878;
void func_8019E1A8(void) {
    extern u8 *D_801B1874;
    extern void func_8019E100(void);
    register u16 v asm("v1");
    func_8019E100();
    D_801B1874[0x1C] = 0x9;
    v = *(u16 *)D_801B1878;
    *(u16 *)(D_801B1874 + 0xC2) = v;
    D_801B1878 += 2;
}
typedef struct { u8 pad0[0xB8]; u32 unkB8; u32 unkBC; u8 padC0[0xC]; u32 unkCC; u8 padD0[8]; u32 unkD8; } func_8019E1F0_A;
typedef struct { u8 pad0[2]; s16 unk2, unk4, unk6; } func_8019E1F0_B;

extern func_8019E1F0_A *D_801B1874__a16e4_8019E1F0 __asm__("D_801B1874");
extern func_8019E1F0_B *D_801B1878__a16e4_8019E1F0 __asm__("D_801B1878");
extern s32 func_801916FC__a16e4_8019E1F0(s32) __asm__("func_801916FC");
extern s32 func_80191188__a16e4_8019E1F0(s32) __asm__("func_80191188");

void func_8019E1F0(void) {
    s32 v;

    D_801B1874__a16e4_8019E1F0->unkCC = (D_801B1874__a16e4_8019E1F0->unkCC & 0x02000000) | 0x00808080;
    D_801B1874__a16e4_8019E1F0->unkD8 = func_801916FC__a16e4_8019E1F0(D_801B1878__a16e4_8019E1F0->unk4);
    v = D_801B1878__a16e4_8019E1F0->unk6;
    D_801B1874__a16e4_8019E1F0->unkBC = 0;
    D_801B1874__a16e4_8019E1F0->unkB8 = v << 4;
    func_80191188__a16e4_8019E1F0(D_801B1878__a16e4_8019E1F0->unk2);
    D_801B1878__a16e4_8019E1F0 = (func_8019E1F0_B *)((u8 *)D_801B1878__a16e4_8019E1F0 + 8);
}

void func_8019E288(void) {
    extern u8 *func_801916FC(s32);
    extern void func_80191188(s32);
    extern u8 *D_801B185C;
    extern u8 *D_801B1874;
    extern u8 *func_801916FC(s32);
    extern void func_80191188(s32);
    register u8 **pp78 asm("s1") = &D_801B1874;
    register u8 **pp7c asm("s0") = &D_801B1878;
    register u8 *p60 asm("v1");
    u8 *p7c = *pp7c;
    u8 *temp;

    *(s32 *)(*pp78 + 0xBC) = 0;
    temp = *(s32 *)(*pp78 + 0xCC) & 0x2FFFFFF;
    *(s32 *)(*pp78 + 0xCC) = temp;
    temp = func_801916FC(*(s16 *)(p7c + 2));
    p60 = D_801B185C;
    *(s32 *)(*pp78 + 0xD8) = temp;
    func_80191188(*(u16 *)(p60 + 0x4A) >> 9);
    *pp7c += 4;
}

void func_8019E310(void) {
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    u8 *p = D_801B1874;
    s32 pos = D_801B1878;

    *(s32 *)(p + 0xBC) = pos + 2;
    D_801B1878 = pos + 8;
}

void func_8019E334(void) {
}

void func_8019E33C(void) {
}

void func_8019E344(void) {
}


#define FUNC_801AD094_FLAG 0x40000000
extern u8 *D_801CCF7C__td094 __asm__("D_801B1878");
extern void func_801A1188__td094__t1348(s32) __asm__("func_80191188");
extern u8 *D_801CCF78__td094 __asm__("D_801B1874");

void func_8019E34C__impl(void) __asm__("func_8019E34C");
void func_8019E34C__impl(void) {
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

extern u8 *D_801B1874;
extern void func_8019E34C(void);
void func_8019E3B4(void) {
    func_8019E34C();
    D_801B1874[0x1C] = 0x3;
}

void func_8019E3E0(void) {
    __asm__ volatile(".set\tnoreorder\n"
                     "\taddiu $29,$29,-32\n"
                     "\tsw $17,20($29)\n"
                     "\tlui $17,%%hi(D_801B1874)\n"
                     "\tsw $16,16($29)\n"
                     "\tlui $16,%%hi(D_801B1878)\n"
                     "\tlui $3,%%hi(D_801B185C)\n"
                     "\tlw $2,%%lo(D_801B1878)($16)\n"
                     "\tlw $4,%%lo(D_801B1874)($17)\n"
                     "\tlw $3,%%lo(D_801B185C)($3)\n"
                     "\tsw $31,24($29)\n"
                     "\tlh $2,2($2)\n"
                     "\tnop\n"
                     "\tsw $2,184($4)\n"
                     "\tlbu $4,66($3)\n"
                     "\tjal func_8019114C\n"
                     "\tnop\n"
                     "\tlw $4,%%lo(D_801B1874)($17)\n"
                     "\taddiu $2,$0,11\n"
                     "\tsb $2,28($4)\n"
                     "\tlw $2,%%lo(D_801B1878)($16)\n"
                     "\tlui $3,0x4000\n"
                     "\tsw $3,204($4)\n"
                     "\taddiu $2,$2,4\n"
                     "\tsw $2,%%lo(D_801B1878)($16)\n"
                     "\tlw $31,24($29)\n"
                     "\tlw $17,20($29)\n"
                     "\tlw $16,16($29)\n"
                     "\taddiu $29,$29,32\n"
                     "\t.set\treorder"
                     : : : "$2", "$3", "$4");
    return;
}

extern u8 *D_801B185C;
extern u8 *D_801B1874;
extern s32 D_801B1878;
extern void *func_801911DC__p22b6(s16) __asm__("func_801911DC");
extern void *func_8019114C__p22b6(s32) __asm__("func_8019114C");
extern s32 func_80191674__p22b6(s16) __asm__("func_80191674");

void func_8019E458(void) {
    s32 n;
    u8 *p;
    u8 *p2;
    s32 r;
    s32 newc;

    n = *(s16 *)(D_801B1878 + 2);
    *(s32 *)(D_801B1874 + 0xB8) = n;
    p = func_801911DC__p22b6(n);
    func_8019114C__p22b6(D_801B185C[0x42]);
    p2 = D_801B1874;
    p2[0x1C] = 4;
    *(u32 *)(p2 + 0xCC) = (*(u32 *)(p2 + 0xCC) & 0x02000000) | 0x20000000;
    n = *(s16 *)(p + 0x8E);
    *(s32 *)(D_801B1874 + 0xBC) = func_80191674__p22b6(n);
    *(s32 *)(D_801B1874 + 0xC0) = func_80191674__p22b6(n);
    r = func_80191674__p22b6(n);
    newc = D_801B1878 + 4;
    p2 = (u8 *)(D_801B1874 + 0xC4);
    *(s32 *)p2 = r;
    D_801B1878 = newc;
}

void func_8019E520(void) {
    typedef struct { u8 pad[0xC0]; s32 unkC0; } func_8019E520_C0;
    s32 t0;
    s32 t1;
    s32 v0;
    s32 cc;
    u8 *new_var;
    u8 *dst = D_801B1874;
    u8 *src = (u8 *)D_801B1878;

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
    ((func_8019E520_C0 *) dst)->unkC0 = v0 | t1;
    D_801B1874[0x18] = 0;
    func_8019114C__p22b6(*((u8 *) (D_801B185C + 0x42)));
    D_801B1878 = D_801B1878 + 0x10;
}

__asm__(".globl func_8019E5EC\nfunc_8019E5EC:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C431878\n\t.word 0x3C02801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84640002\n\t.word 0x24522284\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00022100\n\t.word 0x00929021\n\t.word 0x3C02801B\n\t.word 0x8C501858\n\t.word 0x2402FFFF\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x1082001D\n\t.word 0x26110020\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6020020\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220002\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220004\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420020\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420026\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x080679AF\n\t.word 0xA642002C\n\t.L8019E6B0:\n\t.word 0xA6200004\n\t.word 0xA6200002\n\t.word 0xA6000020\n\t.L8019E6BC:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x2402FFFF\n\t.word 0x1082001D\n\t.word 0x00000000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220006\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220008\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000A\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420022\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420028\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x080679D5\n\t.word 0xA642002E\n\t.L8019E748:\n\t.word 0xA620000A\n\t.word 0xA6200008\n\t.word 0xA6200006\n\t.L8019E754:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x00000000\n\t.word 0x84440008\n\t.word 0x2402FFFF\n\t.word 0x1082001D\n\t.word 0x3C10801B\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000C\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000E\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220010\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420024\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA642002A\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x080679FB\n\t.word 0xA6420030\n\t.L8019E7E0:\n\t.word 0xA6200010\n\t.word 0xA620000E\n\t.word 0xA620000C\n\t.L8019E7EC:\n\t.word 0x8E031874\n\t.word 0x00000000\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220030\n\t.word 0x90620096\n\t.word 0x26240030\n\t.word 0x00021100\n\t.word 0xA6220032\n\t.word 0x90620098\n\t.word 0x02402821\n\t.word 0x00021100\n\t.word 0x0C0103F9\n\t.word 0xA6220034\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x8E031874\n\t.word 0x00000000\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE420040\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE420044\n\t.word 0x84620090\n\t.word 0x3C03801B\n\t.word 0x00021100\n\t.word 0xAE420048\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC621878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2AC */

void func_8019E898(void) {
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    s32 var_v1;

    var_v1 = *(s16 *)((u8 *)D_801B1878 + 0x2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)((u8 *)D_801B1874 + 0xE1) = (u8) var_v1;
    D_801B1878 += 4;
}

extern u8 *D_801B1874;
extern u8 *D_801B1878__e940 __asm__("D_801B1878");
extern void SetFarColor__e940(s32, s32, s32) __asm__("SetFarColor");
extern void SetFogNear__e940(s16, s16) __asm__("SetFogNear");
extern void SetFogFar__e940(s16, s16) __asm__("SetFogFar");

void func_8019E8D8(void) {
    u8 *e = D_801B1874;

    SetFarColor__e940(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = D_801B1874;
    SetFogNear__e940(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801B1878__e940 += 2;
}

void func_8019E940(void) {
    u8 *e = D_801B1874;

    SetFarColor__e940(*(s16 *)(e + 0x8C), *(s16 *)(e + 0x8E), *(s16 *)(e + 0x90));
    e = D_801B1874;
    SetFogFar__e940(*(s16 *)(e + 0x94), *(s16 *)(e + 0x96));
    D_801B1878__e940 += 2;
}

void func_8019E9A8(void) {
    extern s32 D_801B1878;
    register s32 block asm("v1"); // holds v1 while the global address is formed
    register s32 v asm("a0");
    register s32 d asm("v0");
    v = D_801B1878;
    d = v + 4;
    __asm__ volatile("" : "+r"(block), "+r"(v), "+r"(d));
    D_801B1878 = d;
}

__asm__(".globl func_8019E9C0\nfunc_8019E9C0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C431870\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801B\n\t.word 0x8C431860\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801B\n\t.word 0x8C4712F8\n\t.word 0x3C02801B\n\t.word 0x24461904\n\t.word 0x8CE8001C\n\t.word 0x3C02801B\n\t.word 0x00E82021\n\t.word 0x24471884\n\t.word 0x2408FFFF\n\t.word 0x3C02801B\n\t.word 0xAC640090\n\t.word 0xAC441874\n\t.L8019EA20:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801B\n\t.word 0x8CC31868\n\t.word 0x3C02801B\n\t.word 0xA0401884\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801B\n\t.word 0xAC600040\n\t.word 0x8C441870\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0402740\n\t.word 0x3C02801B\n\t.word 0x8C43185C\n\t.word 0x240200FF\n\t.word 0xA0822741\n\t.word 0x3C02801B\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C421860\n\t.word 0x3C03801B\n\t.word 0xA04000A2\n\t.word 0x8CC21868\n\t.word 0x24672204\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L8019EAD4:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C831868\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C471874\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L8019EB04:\n\t.word 0xACE00000\n\t.word 0x8C821868\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L8019EB24:\n\t.word 0x0C0643ED\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x0C067B88\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D021868\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L8019EB60:\n\t.word 0x8D031868\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x8C631874\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_8019E9C0();                                  /* extern */
extern s16 *D_801B1870;

void func_8019EBEC(void) {
    *D_801B1870 = 1;
    func_8019E9C0();
}

__asm__(".globl func_8019EC18\nfunc_8019EC18:\n\t.word 0x3C02801B\n\t.word 0x8C431860\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801B\n\t.word 0x3C11801B\n\t.word 0x8E131878\n\t.word 0x8E321874\n\t.word 0x24820001\n\t.word 0x0C067A70\n\t.word 0xA06200D0\n\t.word 0x3C04801B\n\t.word 0x02601021\n\t.word 0xAE131878\n\t.word 0xAE321874\n\t.word 0x86730002\n\t.word 0x8C83185C\n\t.word 0x00531021\n\t.word 0xAE021878\n\t.word 0xA0600044\n\t.word 0x8C82185C\n\t.word 0x08067B42\n\t.word 0xA440003E\n\t.L8019EC98:\n\t.word 0x3C02801B\n\t.word 0x24421884\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L8019ECA8:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C421870\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x3C02801B\n\t.word 0xAC401878\n\t.word 0x3C02801B\n\t.word 0x8C44185C\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801B\n\t.word 0x8C631868\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L8019ED08:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

/** @brief Count down the effect timer, reset it at zero and release the animation. */
void func_8019ED28(void) {
    extern u8 *D_801B1868__f9ED28 __asm__("D_801B1868");
    extern u8 *D_801B1860__f9ED28 __asm__("D_801B1860");
    extern void func_8019EE00(void);
    s32 timer = *(s16 *)(D_801B1868__f9ED28 + 0x1A);

    if (timer > 0) {
        *(s16 *)(D_801B1868__f9ED28 + 0x1A) = timer - 1;
        return;
    }
    func_8019EE00();
    if (*(u32 *)(D_801B1860__f9ED28 + 0x70) != 0) {
        *(u32 *)(D_801B1860__f9ED28 + 0x74) = 0;
        *(u32 *)(D_801B1860__f9ED28 + 0x70) = 0;
    }
}

extern void func_8019EE20__ed8c(u8) __asm__("func_8019EE20");

void func_8019ED8C(void) {
    extern u8 *D_801B1860__ed8c __asm__("D_801B1860");
    extern s32 D_801B1878__ed8c __asm__("D_801B1878");
    s32 v = *(u8 *)((u8 *)D_801B1860__ed8c + 0xD0);

    if ((u32)v >= (u32)*(u8 *)((u8 *)D_801B1860__ed8c + 0xD1)) {
        D_801B1878__ed8c += *(s16 *)((u8 *)D_801B1878__ed8c + 2);
        return;
    }
    *(u8 *)((u8 *)D_801B1860__ed8c + 0xD0) = (u8)(v + 1);
    func_8019EE20__ed8c((u8)v);
    D_801B1878__ed8c += 4;
}

void func_8019EE00(void) {
    extern u8 *D_801B1870__fEE00 __asm__("D_801B1870");
    extern u8 *D_801B1868__fEE00 __asm__("D_801B1868");
    u8 *p74 = D_801B1870__fEE00;
    u8 *p6C;

    *(u32 *)(p74 + 8) = 0;
    p6C = D_801B1868__fEE00;
    *(u16 *)p74 = 0;
    *(u16 *)(p6C + 0x1A) = 0;
}

typedef struct {
    u8 pad00[0xC0];
    void *unkC0;
    u8 padC4[0xCC - 0xC4];
    void *unkCC;
    u8 unkD0;
} wFamily_State;

typedef struct {
    u8 unk0;
    u8 pad1[3];
    void *unk4;
} wFamily_Entry;

typedef struct {
    u8 pad00[8];
    void *unk8;
    u8 pad0C[0x10 - 0xC];
    u8 unk10;
} wFamily_Item;

typedef struct {
    u8 pad00[0x1B];
    u8 unk1B;
} wFamily_Out;

extern wFamily_State *D_801B1860__fam __asm__("D_801B1860");
extern u8 *D_801B1868__fam __asm__("D_801B1868");
extern wFamily_Out *D_801B1874__fam __asm__("D_801B1874");
extern u16 D_800EF2D0__fam[] __asm__("D_800EF2D0");

void func_8019EE20(void) {
    register wFamily_State *st asm("$3");
    register wFamily_Entry *entry asm("$5");
    register wFamily_Item *item asm("$6");
    register u8 *ctrl asm("$4");
    register u8 *src asm("$5");
    register u16 *dst asm("$3");
    register s32 i asm("$7") = 0;
    register s32 mask asm("$8");
    register s32 count asm("$7");
    register u8 *p asm("$3");
    register s32 idx asm("$5");
    register u32 val asm("$6");
    register s32 bit asm("$4");

    __asm__ volatile(
        "lui $2,%%hi(D_801B1860)\n\t"
        "lw $3,%%lo(D_801B1860)($2)\n\t"
        "nop\n\t"
        "lbu $4,0xD0($3)\n\t"
        "lw $5,0xC0($3)\n\t"
        "sll $2,$4,2\n\t"
        "addu $2,$2,$4\n\t"
        "lw $6,4($5)\n\t"
        "sll $4,$2,2\n\t"
        "addu $6,$6,$4\n\t"
        "sw $6,0xCC($3)\n\t"
        "lui $3,%%hi(D_801B1868)\n\t"
        "lw $4,%%lo(D_801B1868)($3)\n\t"
        "lbu $2,0($5)\n\t"
        "nop\n\t"
        "sb $2,0x44($4)\n\t"
        "lw $2,4($5)\n\t"
        "addu $7,$0,$0\n\t"
        "lw $2,8($2)\n\t"
        "lw $4,%%lo(D_801B1868)($3)\n\t"
        "lbu $2,0($2)\n\t"
        "lui $5,%%hi(D_800EF2D0)\n\t"
        "sb $2,0x48($4)\n\t"
        "lw $2,%%lo(D_801B1868)($3)\n\t"
        "addiu $5,$5,-3376\n\t"
        "addiu $3,$2,78"
        : "=r"(st), "=r"(entry), "=r"(item), "=r"(ctrl), "=r"(src), "=r"(dst), "=r"(i));

    do {
        *dst = *(u16 *)src;
        src += 0x9C;
        dst++;
        i++;
    } while (i < 7);
    __asm__ volatile(
        ".set\tnoreorder\n\t"
        "addu $8,$0,$0\n\t"
        "lbu $7,0x10($6)\n\t"
        "lw $3,8($6)\n\t"
        "blez $7,1f\n\t"
        "addu $5,$8,$0\n\t"
        "lui $9,%%hi(D_801B1868)\n"
        "0:\n\t"
        "lbu $6,0($3)\n\t"
        "addiu $4,$0,1\n\t"
        "sllv $4,$4,$6\n\t"
        "and $2,$8,$4\n\t"
        "bne $2,$0,2f\n\t"
        "nop\n\t"
        "lw $2,%%lo(D_801B1868)($9)\n\t"
        "nop\n\t"
        "addu $2,$2,$5\n\t"
        "sb $6,0x48($2)\n\t"
        "lw $2,%%lo(D_801B1868)($9)\n\t"
        "or $8,$8,$4\n\t"
        "addu $2,$2,$6\n\t"
        "sb $5,0xCC($2)\n\t"
        "addiu $5,$5,1\n"
        "2:\n\t"
        "addiu $7,$7,-1\n\t"
        "bgtz $7,0b\n\t"
        "addiu $3,$3,0x18\n\t"
        ".set\treorder\n"
        "1:"
        : "=r"(mask), "=r"(idx), "=r"(count), "=r"(p), "+r"(item));

    D_801B1874__fam->unk1B = *(u8 *)((u8 *)D_801B1868__fam + 0x48);
    *(u8 *)((u8 *)D_801B1868__fam + 0x41) = idx;
}

__asm__(".globl func_8019EF2C\nfunc_8019EF2C:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L8019EF54:\n\t.word 0x3C06801B\n\t.word 0x8CC5185C\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24421884\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L8019EF94:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC4185C\n\t.word 0x8C431860\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA21874\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L8019EFC8:\n\t.word 0x8C44185C\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C651874\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x04600016\n\t.word 0xAC431878\n\t.L8019EFF0:\n\t.word 0x3C04801B\n\t.word 0x8C83185C\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82185C\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L8019F028:\n\t.word 0x8C43185C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067BD5\n\t.word 0xA0620044\n\t.L8019F044:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08067BFC\n\t.word 0xA464000C\n\t.L8019F078:\n\t.word 0x3C11801B\n\t.L8019F07C:\n\t.word 0x3C10801B\n\t.word 0x8E221878\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E02185C\n\t.word 0x2463FDCC\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06185C\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C451874\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E231878\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08067BFC\n\t.word 0xAC430000\n\t.L8019F10C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801B185C;
extern s32 D_801B1878;
void func_8019F124(void) {
    u8 *p = D_801B185C;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B1878 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

typedef struct {
    /* 0x00 */ u8 pad00[0x3E];
    /* 0x3E */ u16 f3E;
    /* 0x40 */ u8 pad40[2];
    /* 0x42 */ u8 f42;
    /* 0x43 */ u8 f43;
    /* 0x44 */ u8 f44;
} func_8019F150_pA_P;
typedef struct {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ u8 pad10[2];
    /* 0x12 */ u16 f12;
    /* 0x14 */ u8 pad14[0xC8 - 0x14];
    /* 0xC8 */ u16 fC8;
} func_8019F150_pA_Z;
typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
} func_8019F150_pA_Q;

extern func_8019F150_pA_P *D_801B185C_pA __asm__("D_801B185C");
extern func_8019F150_pA_Z *D_801B1874_pA __asm__("D_801B1874");
extern func_8019F150_pA_Q *D_801B1868_pA __asm__("D_801B1868");
extern s32 D_801B1878_pA __asm__("D_801B1878");
extern u16 D_801B2204_pA[] __asm__("D_801B2204");
extern void func_80191030(s32);
extern void func_801910EC(s32);

void func_8019F150(void) {
    u16 *table;
    s32 i;
    s32 val;

    if (D_801B185C_pA->f43 == 0) {
        D_801B1874_pA->f0 = 0;
        D_801B1874_pA->f4 = 0;
        D_801B1874_pA->f8 = 0;
        D_801B1874_pA->fC = 0;
        val = D_801B185C_pA->f42;
        func_80191030(val);
        func_801910EC(val);
        D_801B1868_pA->f18 = D_801B1868_pA->f18 - 1;
        table = D_801B2204_pA;
        D_801B185C_pA->f3E = D_801B1874_pA->fC8;
        D_801B1878_pA = 0;
        D_801B185C_pA->f44 = D_801B185C_pA->f44 - 1;
        val = D_801B1874_pA->f12;
        for (i = 0; i < 0x40; i++, table++) {
            if (val == *table) { *table = 0; break; }
        }
    } else {
        D_801B1878_pA = 0;
        *(s16 *)&D_801B185C_pA->f3E = -0x8000;
    }
}

void func_8019F24C(void) {
    extern u8 *D_801B1878__f24c __asm__("D_801B1878");
    extern u8 *D_801B1860__f24c __asm__("D_801B1860");
    extern u8 *D_801B185C__f24c __asm__("D_801B185C");

    if (func_801911DC(*(s16 *)(D_801B1878__f24c + 2)) == *(s32 *)(D_801B1860__f24c + 0x90)) {
        func_8019F150();
    } else {
        *(u16 *)(D_801B185C__f24c + 0x3E) = 0x80;
    }
}

void func_8019F2B0(void) {
}

void func_8019F2B8(void) {
    extern s16 *D_801B1860;
    extern s32 D_801B1878;
    if (*(s16 *)D_801B1860 & 0x8000) {
        D_801B1878 += 4;
    } else {
        D_801B1878 += *(s16 *)(D_801B1878 + 2);
    }
}

void func_8019F310(void) {
    extern s16 *D_801B1860;
    extern s32 D_801B1878;
    if (*(s16 *)D_801B1860 & 0x8000) {
        D_801B1878 += *(s16 *)(D_801B1878 + 2);
    } else {
        D_801B1878 += 4;
    }
}

extern s32 D_801B1878;

void func_8019F368(void) {
    D_801B1878 += 4;
}

void func_8019F380(void) {
    extern s16 *D_801B1860;
    extern s32 D_801B1878;
    if (*(u16 *)D_801B1860 & 0x2000) {
        D_801B1878 += 4;
    } else {
        D_801B1878 += *(s16 *)(D_801B1878 + 2);
    }
}

extern s32 D_801B1878__8019F3D8 __asm__("D_801B1878");
extern u8 *D_801B1874__8019F3D8 __asm__("D_801B1874");
extern u8 *D_801B185C__8019F3D8 __asm__("D_801B185C");
extern s32 func_801916CC__8019F3D8(s16) __asm__("func_801916CC");
void func_8019F3D8(void) {
    register s32 script asm("v0");
    register s32 v asm("v0");
    register s32 r asm("v1");
    script = D_801B1878__8019F3D8;
    v = func_801916CC__8019F3D8(*(s16 *)(script + 2));
    r = v * *(s16 *)(D_801B1874__8019F3D8 + 0xC8);
    D_801B1878__8019F3D8 = D_801B1878__8019F3D8 + 4;
    if (r != 0) {
        *(s16 *)(D_801B185C__8019F3D8 + 0x3E) = r;
    }
}

void func_8019F44C(void) {
    s32 v = *(s16 *)(D_801B1878 + 2);
    u8 *t = D_801B1868;
    u8 i = *(u8 *)(D_801B1874 + 0x1B);

    v *= *(u8 *)(t + i + 0xCC);
    D_801B1878 += 4;
    *(u16 *)(D_801B185C + 0x3E) = v << 7;
}

void func_8019F49C(void) {
    extern u8 *D_801B1858, *D_801B1874;
    extern s32 D_801B1878;
    extern void func_80191638(void);
    *(u32 *)(D_801B1858 + 0xF0) = *(u32 *)(D_801B1874 + 0xC4);
    func_80191638();
    D_801B1878 += 2;
}

__asm__(".globl func_8019F4E0\nfunc_8019F4E0:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L8019F500:\n\t.word 0x3C06801B\n\t.word 0x8CC5185C\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24421884\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L8019F540:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC4185C\n\t.word 0x8C431860\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA21874\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L8019F574:\n\t.word 0x8C44185C\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C651874\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x1C600016\n\t.word 0xAC431878\n\t.L8019F59C:\n\t.word 0x3C04801B\n\t.word 0x8C83185C\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82185C\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L8019F5D4:\n\t.word 0x8C43185C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067D40\n\t.word 0xA0620044\n\t.L8019F5F0:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08067D67\n\t.word 0xA464000C\n\t.L8019F624:\n\t.word 0x3C11801B\n\t.L8019F628:\n\t.word 0x3C10801B\n\t.word 0x8E221878\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E02185C\n\t.word 0x2463FDCC\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06185C\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C451874\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E231878\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08067D67\n\t.word 0xAC430000\n\t.L8019F6B8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_8019F6D0(void) {
    extern s16 * D_801B1860;
    (*(u16 *)((u8 *)((u8 *)D_801B1860) + 0xA0)) = 0x233;
}
