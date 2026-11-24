/**
 * @file effect_195.c
 * @brief Shot - Canister Shot
 */
#include "common.h"
#include "effect/shot_emitter.h"
#include "memlayout.h"

s32 func_801A33D8();                                  /* extern */
extern s32 D_801A5AC0;
extern u8 *D_801D1094;
extern s32 D_801D109C;
extern s32 D_801D10E4;
extern s32 *D_801D2D34;
extern s32 D_801D2D3C;

s32 *func_801A0000(u8 *arg0) {
    D_801D2D34 = &D_801A5AC0;
    D_801D1094 = arg0;
    D_801D109C = (s32) *arg0;
    func_801A33D8();
    return &D_801D10E4;
}

void func_801A0044(void *arg0, s32 arg1, void *arg2, void *arg3) {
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
} Input;

void func_801A00FC(Input *arg0, u16 *arg1, VECTOR *arg2, SVECTOR *arg3) {
    extern MATRIX *CompMatrix(MATRIX *m0, MATRIX *m1, MATRIX *m2);
    extern VECTOR *ApplyMatrixLV(MATRIX *m, VECTOR *v0, VECTOR *v1);
    extern SVECTOR *ApplyMatrixSV(MATRIX *m, SVECTOR *v0, SVECTOR *v1);
    MATRIX sp10;

    if (arg0->unk78 != 0) {
        func_801A0044(arg0->unk78, arg1, arg2, arg3);
        CompMatrix((MATRIX *)((u8 *)arg0 + 0x40), (MATRIX *)(arg0->unk78 + 0x24), &sp10);
        ApplyMatrixLV(&sp10, arg2, arg2);
        VectorNormal(arg2, arg2);
        ApplyMatrixSV(&sp10, arg3, arg3);
        arg3->vx = (u16) arg3->vx + (u16) sp10.t[0];
        arg3->vy = (u16) arg3->vy + (u16) sp10.t[1];
        arg3->vz = (u16) arg3->vz + (u16) sp10.t[2];
    }
}

typedef struct {
    u8 pad0[0xC];
    s16 frame;
    s16 limit;
    u8 pad10[8];
    s16 value;
} FrameAdvanceEnt;

extern void func_800C6DB4(s32, s32);
extern s32 D_800EEC5C;

s32 func_801A01C8(FrameAdvanceEnt *e) {
    func_800C6DB4((e->value / e->limit) * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    return ((s16)e->frame >= e->limit) << 1;
}

s32 func_801A0278(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}

typedef struct { s32 a, b, c, d; } Copy4;
typedef struct { Copy4 x, y; } Copy8;

typedef struct {
    u8 pad0[4];
    u8 **list;
} Head;

void func_801A033C(Head *arg0, Copy8 *arg1) {
    u8 *base = *arg0->list;
    u8 *src = base + 0x10;
    s32 i;

    for (i = 0; i < (s32)*(u8 *)base; i++) {
        arg1[i] = *(Copy8 *)(src + i * 0x30 + 0x10);
    }
}

void func_801A03C4(Head *arg0, Copy8 *arg1) {
    u8 *base = *arg0->list;
    u8 *src = base + 0x10;
    s32 i;

    for (i = 0; i < (s32)*(u8 *)base; i++) {
        *(Copy8 *)(src + i * 0x30 + 0x10) = arg1[i];
    }
}

/**
 * @brief Build a shot primitive for @p arg0 and link it into the battle gfx list.
 */
void func_801A044C(ShotEmitterArg *arg0) {
    ShotEmitterPrim *prim;
    u8 colour;

    prim = func_800B3698(0x4C);
    if (arg0->unk78 != NULL && !(arg0->unk0 & 0x200)) {
        void *unk78;

        CompMatrix(&D_800F02C8, (MATRIX *)((u8 *)arg0 + 0x40), (MATRIX *)prim);
        prim->unk38 = 0x140;
        prim->unk3A = 0xD8;
        prim->unk34 = 0;
        prim->unk36 = 0;
        unk78 = arg0->unk78;
        prim->unk24 = D_800F085C;
        prim->unk30 = D_800FA4FC;
        prim->unk3C = arg0->unk28;
        prim->unk40 = -1;
        colour = arg0->unk7;
        prim->unk4A = colour;
        prim->unk49 = colour;
        prim->unk48 = colour;
        CompMatrix((MATRIX *)prim, (MATRIX *)((u8 *)arg0->unk78 + 0x24), (MATRIX *)prim);
        func_800BD1B4(unk78, prim);
        D_800FA5F0 = func_800BB1B4(*(s32 *)((u8 *)unk78 + 4), (u8 *)prim + 0x20,
                                   (u8 *)D_800FA5E8 + 0x44, 4, D_800FA5F0);
    }
    func_800B36B8(0x4C);
}

__asm__(".globl func_801A0564\nfunc_801A0564:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20020\n\t.word 0x3C126666\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x9482000C\n\t.word 0x36526667\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00920018\n\t.word 0x3C06801D\n\t.word 0x24C67874\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00048C03\n\t.word 0x00112940\n\t.word 0x00B12821\n\t.word 0x00052880\n\t.word 0x00A61821\n\t.word 0x24020001\n\t.word 0x3C11801D\n\t.word 0xAC620000\n\t.word 0x8E23109C\n\t.word 0x24C60004\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C0680CF\n\t.word 0x00A62821\n\t.word 0x8E23109C\n\t.word 0x3C05801D\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C0680CF\n\t.word 0x24A57B14\n\t.word 0x8FA70040\n\t.word 0x00000000\n\t.word 0x84E2000C\n\t.word 0x8E23109C\n\t.word 0x2451FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x8E100028\n\t.word 0x06210003\n\t.word 0xAFB00010\n\t.word 0x080681AD\n\t.word 0x00008821\n\t.L801A0694:\n\t.word 0x02320018\n\t.word 0x001117C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x02228823\n\t.L801A06B4:\n\t.word 0x3C02801D\n\t.word 0x8FA70040\n\t.word 0x8C447B94\n\t.word 0x84E3000C\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x14400004\n\t.word 0x24140005\n\t.word 0x00641823\n\t.word 0x24020005\n\t.word 0x0043A023\n\t.L801A06E0:\n\t.word 0x1A80003D\n\t.word 0x00009821\n\t.word 0x3C15801D\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x3C02801D\n\t.word 0x24577874\n\t.word 0x26FE0004\n\t.word 0x00111140\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x005E9021\n\t.word 0x00578021\n\t.L801A0714:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1040002E\n\t.word 0x00000000\n\t.word 0x8EA3109C\n\t.word 0x02402821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C440078\n\t.word 0x0C0680F1\n\t.word 0x2652FF7C\n\t.word 0x2610FF7C\n\t.word 0x3C04801D\n\t.word 0x24841080\n\t.word 0x3C07800F\n\t.word 0x8EA2109C\n\t.word 0x24E7F2F8\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00131080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00671821\n\t.word 0xAC620000\n\t.word 0x8EA2109C\n\t.word 0x2631FFFF\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C068113\n\t.word 0x00962021\n\t.word 0x06210004\n\t.word 0x00000000\n\t.word 0x27D20210\n\t.word 0x26F00210\n\t.word 0x24110004\n\t.L801A07C8:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD0\n\t.word 0x00000000\n\t.L801A07D8:\n\t.word 0x3C10800F\n\t.word 0x3C11801D\n\t.word 0x2610F2D0\n\t.word 0x8E23109C\n\t.word 0x3C05801D\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C0680F1\n\t.word 0x24A57B14\n\t.word 0x8E23109C\n\t.word 0x8FA70010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x3C02800F\n\t.word 0xAE070028\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x3C03801D\n\t.word 0x8FA70040\n\t.word 0x8C637B94\n\t.word 0x94E4000C\n\t.word 0x24630005\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA4E4000C\n\t.L801A087C:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34C */

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    s16 unkE;
    u8 pad10[0xC];
    u16 unk1C;
} func_801A08B0_arg0;
typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
    u8 pad26[2];
    u16 unk28;
} func_801A08B0_prim;

extern u8 D_801D2D54[];
extern void *D_801D2D38;
extern u8 D_801CEBE4[] __asm__("D_801D2D38 - 0x4154");
extern void func_800C96E4(void *, s32, s32);
extern void *func_800C9E10(void *, void *, s32, void *);

s32 func_801A08B0(func_801A08B0_arg0 *arg0) {
    func_801A08B0_prim *prim;
    void **headPtr = &D_801D2D38;

    func_800C96E4(D_801D2D54 + arg0->unkE * 0x38, (s16)arg0->unk1C, -((s16)arg0->unk1C >> 3));
    prim = func_800B3698(0xB4);
    prim->unk0 = D_801CEBE4;
    prim->unk4 = arg0->unkC;
    prim->unk24 = 0;
    *headPtr = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, *headPtr);
    func_800B36B8(0xB4);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    arg0->unkC++;
    return (prim->unk28 >> 14) & 2;
}

__asm__(".globl func_801A09A8\nfunc_801A09A8:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFBF0074\n\t.word 0xAFB1006C\n\t.word 0xAFB00068\n\t.word 0x8643000E\n\t.word 0x27B10018\n\t.word 0xA7A00010\n\t.word 0x96420018\n\t.word 0x02202821\n\t.word 0xA7A00014\n\t.word 0x000380C0\n\t.word 0x02038023\n\t.word 0x001080C0\n\t.word 0xA7A20012\n\t.word 0x3C02801D\n\t.word 0x24422D54\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x86020000\n\t.word 0xAFA00030\n\t.word 0xAFA2002C\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x2442FB6C\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x14600005\n\t.word 0x344200C0\n\t.word 0x24030800\n\t.word 0xACA3000C\n\t.word 0x080682B3\n\t.word 0xACA2001C\n\t.L801A0A94:\n\t.word 0x28620002\n\t.word 0x1440000D\n\t.word 0x00A02021\n\t.word 0x2463FFFE\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021980\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0xACA4001C\n\t.L801A0ACC:\n\t.word 0x00A02021\n\t.L801A0AD0:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E072D38\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE022D38\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x3C040006\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A0B2C:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

__asm__(".globl func_801A0B48\nfunc_801A0B48:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0x8643000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x000380C0\n\t.word 0x02038023\n\t.word 0x001080C0\n\t.word 0xA7A20014\n\t.word 0x3C02801D\n\t.word 0x24422D54\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040018\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x244201D4\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFE\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A0C58:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E072D38\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE022D38\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400026\n\t.word 0x00001021\n\t.word 0x3C046666\n\t.word 0x964B001A\n\t.word 0x34846667\n\t.word 0x000B5400\n\t.word 0x000A1403\n\t.word 0x00440018\n\t.word 0x3C030009\n\t.word 0x9647000C\n\t.word 0x9649001E\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x00094400\n\t.word 0x00081C03\n\t.word 0x01602821\n\t.word 0x01203021\n\t.word 0x00006010\n\t.word 0x000A57C3\n\t.word 0x000847C3\n\t.word 0x00640018\n\t.word 0xA647000C\n\t.word 0x96430018\n\t.word 0x9644001C\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6430018\n\t.word 0x000C1883\n\t.word 0x006A1823\n\t.word 0x01635823\n\t.word 0xA644001C\n\t.word 0xA64B001A\n\t.word 0x00007010\n\t.word 0x000E1843\n\t.word 0x00681823\n\t.word 0x01234823\n\t.word 0xA649001E\n\t.L801A0D28:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

__asm__(".globl func_801A0D44\nfunc_801A0D44:\n\t.word 0x27BDFF60\n\t.word 0xAFB40098\n\t.word 0x0080A021\n\t.word 0x27A40010\n\t.word 0xAFB20090\n\t.word 0x27B20018\n\t.word 0x02402821\n\t.word 0xAFBF009C\n\t.word 0xAFB30094\n\t.word 0xAFB1008C\n\t.word 0xAFB00088\n\t.word 0x8683000E\n\t.word 0x96820018\n\t.word 0x000380C0\n\t.word 0x02038023\n\t.word 0xA7A20010\n\t.word 0x96820020\n\t.word 0x001080C0\n\t.word 0xA7A00014\n\t.word 0xA7A20012\n\t.word 0x3C02801D\n\t.word 0x24422D54\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x3C04801D\n\t.word 0x24841070\n\t.word 0x26050008\n\t.word 0x27B30078\n\t.word 0x0C031BAB\n\t.word 0x02603021\n\t.word 0x00402021\n\t.word 0x27B10038\n\t.word 0x02202821\n\t.word 0x0C031BE2\n\t.word 0x02603021\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020004\n\t.word 0x02402021\n\t.word 0xAFA20034\n\t.word 0x8682001C\n\t.word 0x27A50058\n\t.word 0xAFA20060\n\t.word 0xAFA2005C\n\t.word 0x0C010159\n\t.word 0xAFA20058\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02402821\n\t.word 0x0C00FF09\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442067C\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x28620006\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFA\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A0E8C:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E072D38\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE022D38\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400024\n\t.word 0x00001021\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x9687001A\n\t.word 0x00000000\n\t.word 0x00072400\n\t.word 0x00041403\n\t.word 0x00430018\n\t.word 0x8688001E\n\t.word 0x9686001E\n\t.word 0x00E02821\n\t.word 0x000427C3\n\t.word 0x96820018\n\t.word 0x9683001C\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA683001C\n\t.word 0x00C01821\n\t.word 0xA6820018\n\t.word 0x00004810\n\t.word 0x00091083\n\t.word 0x00441023\n\t.word 0x00E23823\n\t.word 0x05010002\n\t.word 0xA687001A\n\t.word 0x25080007\n\t.L801A0F2C:\n\t.word 0x000810C3\n\t.word 0x00621023\n\t.word 0x9684000C\n\t.word 0x3C03000D\n\t.word 0xA682001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA684000C\n\t.L801A0F54:\n\t.word 0x8FBF009C\n\t.word 0x8FB40098\n\t.word 0x8FB30094\n\t.word 0x8FB20090\n\t.word 0x8FB1008C\n\t.word 0x8FB00088\n\t.word 0x27BD00A0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

__asm__(".globl func_801A0F78\nfunc_801A0F78:\n\t.word 0x27BDFFC0\n\t.word 0x3C03801D\n\t.word 0x24632D54\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x8482000E\n\t.word 0x8FA80040\n\t.word 0x000220C0\n\t.word 0x00822023\n\t.word 0x000420C0\n\t.word 0x9502000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x0083B021\n\t.word 0x3C02801D\n\t.word 0x080683FB\n\t.word 0x24574354\n\t.L801A0FE4:\n\t.word 0x3C02801D\n\t.word 0x24575164\n\t.L801A0FEC:\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x00409021\n\t.word 0x3C02800F\n\t.word 0x8FA80040\n\t.word 0x8C42EC5C\n\t.word 0x85030016\n\t.word 0x30420201\n\t.word 0x24630001\n\t.word 0x1440006F\n\t.word 0xAFA30010\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x1040006A\n\t.word 0x3C156666\n\t.word 0x00009821\n\t.word 0x36B56667\n\t.word 0x3C148888\n\t.word 0x36948889\n\t.word 0x00008821\n\t.L801A1040:\n\t.word 0x02E01821\n\t.L801A1044:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220096\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220096\n\t.L801A1068:\n\t.word 0x10400059\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x8FA80010\n\t.word 0x02178021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE080000\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420580\n\t.word 0xA6020006\n\t.word 0x8AC20003\n\t.word 0x9AC20000\n\t.word 0x8AC30007\n\t.word 0x9AC30004\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00540018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FF88\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00540018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FF88\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00540018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FF88\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420005\n\t.word 0x00021023\n\t.word 0xA6020012\n\t.word 0x2A620002\n\t.word 0x1440FF9D\n\t.word 0x00008821\n\t.L801A11D0:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x0040A021\n\t.word 0x3C02801D\n\t.word 0x2442ECA8\n\t.word 0xAE820000\n\t.word 0x3C02800F\n\t.word 0xA6800024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430008\n\t.word 0xAE44000C\n\t.word 0xAE450010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430020\n\t.word 0xAE440024\n\t.word 0x26420008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C08821\n\t.word 0x26550038\n\t.word 0x3C1E801D\n\t.word 0x02E08021\n\t.L801A128C:\n\t.word 0x8E020000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x14480054\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x96020006\n\t.word 0x8E430028\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00029823\n\t.word 0x00730018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8FC72D38\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600010\n\t.word 0xAFC22D38\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080684FB\n\t.word 0xAE000000\n\t.L801A13D8:\n\t.word 0x9602000A\n\t.word 0x96030012\n\t.word 0x26D60001\n\t.word 0x00431021\n\t.word 0xA602000A\n\t.L801A13EC:\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFA5\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80040\n\t.word 0x2EC20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A143C:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4F8 */

__asm__(".globl func_801A1470\nfunc_801A1470:\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x9482000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0x08068531\n\t.word 0x24574354\n\t.L801A14BC:\n\t.word 0x3C02801D\n\t.word 0x24575164\n\t.L801A14C4:\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x00409021\n\t.word 0x3C02800F\n\t.word 0x8FA90040\n\t.word 0x8C42EC5C\n\t.word 0x85230016\n\t.word 0x30420201\n\t.word 0x24630001\n\t.word 0x144000B9\n\t.word 0xAFA30010\n\t.word 0x8522000C\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x104000B4\n\t.word 0x3C156666\n\t.word 0x0000A021\n\t.word 0x36B56667\n\t.word 0x3C1E801D\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x3C1351EB\n\t.word 0x3673851F\n\t.L801A1520:\n\t.word 0x00008821\n\t.word 0x02E01821\n\t.L801A1528:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220096\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220096\n\t.L801A154C:\n\t.word 0x104000A0\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x8FA90010\n\t.word 0x02178021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE090000\n\t.word 0x00550018\n\t.word 0x2405001D\n\t.word 0x24060C00\n\t.word 0x8FC3109C\n\t.word 0x26070008\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x00962021\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00094203\n\t.word 0x01034023\n\t.word 0x00081880\n\t.word 0x00681821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420320\n\t.word 0x0C02CE58\n\t.word 0xA6020006\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00530018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00530018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00530018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0xA605000C\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x8FA90010\n\t.word 0x02178021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE090000\n\t.word 0x00550018\n\t.word 0x2405001E\n\t.word 0x24060C00\n\t.word 0x8FC3109C\n\t.word 0x26070008\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x00962021\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00094203\n\t.word 0x01034023\n\t.word 0x00081880\n\t.word 0x00681821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420320\n\t.word 0x0C02CE58\n\t.word 0xA6020006\n\t.word 0x0C011F3D\n\t.word 0x26940001\n\t.word 0x00530018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00530018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00530018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A820002\n\t.word 0x1440FF55\n\t.word 0xA605000C\n\t.L801A17D0:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x00409821\n\t.word 0x3C02801D\n\t.word 0x2442EE54\n\t.word 0xAE620000\n\t.word 0x24020008\n\t.word 0xA6620024\n\t.word 0x3C02800F\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430008\n\t.word 0xAE44000C\n\t.word 0xAE450010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430020\n\t.word 0xAE440024\n\t.word 0x26420008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C08821\n\t.word 0x26550038\n\t.word 0x3C1E801D\n\t.word 0x02E08021\n\t.L801A1890:\n\t.word 0x8E020000\n\t.word 0x8FA90010\n\t.word 0x00000000\n\t.word 0x14490055\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96090006\n\t.word 0x00000000\n\t.word 0x312CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x96020006\n\t.word 0x8E430028\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x0002A023\n\t.word 0x00740018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC72D38\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600011\n\t.word 0xAFC22D38\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806867D\n\t.word 0xAE000000\n\t.L801A19DC:\n\t.word 0x96030006\n\t.word 0x26D60001\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621821\n\t.word 0xA6030006\n\t.L801A19F4:\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFA4\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA90040\n\t.word 0x2EC20001\n\t.word 0x9523000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA523000C\n\t.L801A1A44:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x608 */

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    s16 unkE;
    u8 pad10[2];
    u16 unk12;
    u16 unk14;
    s16 unk16;
    u8 pad18[4];
    s16 unk1C;
} func_801A1A78_ent;

typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
    u8 pad26[2];
    u16 unk28;
} func_801A1A78_prim;

s32 func_801A1A78(func_801A1A78_ent *arg0) {
    func_801A1A78_prim *p;
    u16 frame;
    extern s32 D_800EEC5C__1a78 __asm__("D_800EEC5C");
    extern u8 *D_800FA5E8__1a78 __asm__("D_800FA5E8");
    extern s32 D_801D2D38__1a78 __asm__("D_801D2D38");
    extern s32 D_801CE9C0__1a78 __asm__("D_801CE9C0");
    extern void *func_800B3698__1a78(s32) __asm__("func_800B3698");
    extern void func_800B36B8__1a78(s32) __asm__("func_800B36B8");
    extern void func_800C96E4__1a78(void *, s16, s32) __asm__("func_800C96E4");
    extern void *func_800C9E10__1a78(void *, void *, s32, void *) __asm__("func_800C9E10");

    func_800C96E4__1a78((void *)((u8 *)arg0 + 0x10), arg0->unk1C, -arg0->unk16);
    p = func_800B3698__1a78(0xB4);
    p->unk0 = &D_801CE9C0__1a78;
    frame = arg0->unkC;
    p->unk24 = 8;
    p->unk4 = frame;
    D_801D2D38__1a78 = (s32)func_800C9E10__1a78(p, (void *)((u8 *)D_800FA5E8__1a78 + 0x44), 2, (void *)D_801D2D38__1a78);
    func_800B36B8__1a78(0xB4);
    if (D_800EEC5C__1a78 & 0x201) {
        return 0;
    }
    arg0->unkC = arg0->unkC + 1;
    return (p->unk28 >> 14) & 2;
}

__asm__(".globl func_801A1B54\nfunc_801A1B54:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0x8642000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x000280C0\n\t.word 0x02028023\n\t.word 0x001080C0\n\t.word 0x3C02801D\n\t.word 0x24422D54\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040018\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x26440010\n\t.word 0x86460016\n\t.word 0x8645001C\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442F1AC\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFC\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A1C4C:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E072D38\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE022D38\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9642001C\n\t.word 0x9643001E\n\t.word 0x8644001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA642001C\n\t.word 0x24840003\n\t.L801A1CA4:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9644000C\n\t.word 0x3C03000B\n\t.word 0xA642001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA644000C\n\t.L801A1CCC:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A1CE8\nfunc_801A1CE8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96E2000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0x0806874F\n\t.word 0x24545F74\n\t.L801A1D34:\n\t.word 0x3C02801D\n\t.word 0x24546BF4\n\t.L801A1D3C:\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x86FE0020\n\t.word 0x30630201\n\t.word 0x1460009F\n\t.word 0x00408821\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x28420003\n\t.word 0x1040009A\n\t.word 0x00009821\n\t.word 0x3C156666\n\t.word 0x36B56667\n\t.word 0x00009021\n\t.L801A1D7C:\n\t.word 0x02801821\n\t.L801A1D80:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A420064\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FFF9\n\t.word 0x24630020\n\t.word 0x2A420064\n\t.L801A1DA4:\n\t.word 0x1040008B\n\t.word 0x00121140\n\t.word 0x00548021\n\t.word 0xAE1E0000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420080\n\t.word 0xA6020006\n\t.word 0x8AE20013\n\t.word 0x9AE20010\n\t.word 0x8AE30017\n\t.word 0x9AE30014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A1E24:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAE220048\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A1E4C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAE22004C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x26240048\n\t.word 0x24620FFF\n\t.L801A1E70:\n\t.word 0x00802821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C00FD75\n\t.word 0xAE220050\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x8E230048\n\t.word 0x2442008C\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030010\n\t.word 0x8E23004C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030012\n\t.word 0x8E230050\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A1F28:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x3C03A80A\n\t.word 0x346380A9\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00032180\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2443005A\n\t.word 0x32420001\n\t.word 0x10400003\n\t.word 0xA603001A\n\t.word 0x00031023\n\t.word 0xA602001A\n\t.L801A1F94:\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x24420050\n\t.word 0xA602001E\n\t.word 0x2A620004\n\t.word 0x1440FF6B\n\t.word 0x00009021\n\t.L801A1FD4:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x0000A821\n\t.word 0x00409821\n\t.word 0x3C02801D\n\t.word 0x2442FF5C\n\t.word 0xAE620000\n\t.word 0x3C02800F\n\t.word 0xAE600008\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230008\n\t.word 0xAE24000C\n\t.word 0xAE250010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230020\n\t.word 0xAE240024\n\t.word 0x26320028\n\t.word 0x3C16801D\n\t.word 0x02808021\n\t.L801A2048:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x145E0066\n\t.word 0x02202021\n\t.word 0x96020018\n\t.word 0xA6200002\n\t.word 0xA6220000\n\t.word 0x9602001C\n\t.word 0x02402821\n\t.word 0x0C0103F9\n\t.word 0xA6220004\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0xAE22003C\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE220040\n\t.word 0x8602000C\n\t.word 0x02402021\n\t.word 0xAE220044\n\t.word 0x86020006\n\t.word 0x26250048\n\t.word 0xAE220050\n\t.word 0xAE22004C\n\t.word 0x0C010159\n\t.word 0xAE220048\n\t.word 0x26240008\n\t.word 0x02402821\n\t.word 0x0C00FF09\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x86030004\n\t.word 0x00000000\n\t.word 0x28620006\n\t.word 0x14400005\n\t.word 0x2462FFFA\n\t.word 0x00021240\n\t.word 0xAE62000C\n\t.word 0x0806883E\n\t.word 0x240200C3\n\t.L801A20F4:\n\t.word 0x2402000C\n\t.L801A20F8:\n\t.word 0xAE62001C\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EC72D38\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600030\n\t.word 0xAEC22D38\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000E\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806887B\n\t.word 0xAE000000\n\t.L801A215C:\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x9604001A\n\t.word 0x9605001E\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0x96020018\n\t.word 0x26B50001\n\t.word 0xA6030014\n\t.word 0x9603001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020018\n\t.word 0xA603001C\n\t.L801A21EC:\n\t.word 0x26100020\n\t.word 0x26820C80\n\t.word 0x0202102A\n\t.word 0x1440FF93\n\t.word 0x00000000\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2EA20001\n\t.word 0x96E3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6E3000C\n\t.L801A223C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x588 */

__asm__(".globl func_801A2270\nfunc_801A2270:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x86220022\n\t.word 0x96230022\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA6220022\n\t.L801A22B4:\n\t.word 0x08068933\n\t.word 0x00001021\n\t.L801A22BC:\n\t.word 0x26240010\n\t.word 0x86260016\n\t.word 0x8625001C\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00409021\n\t.word 0x02402021\n\t.word 0x3C02801D\n\t.word 0x2442F000\n\t.word 0x3C10801D\n\t.word 0xAE420000\n\t.word 0x3C028010\n\t.word 0x9623000C\n\t.word 0x8C45A5E8\n\t.word 0x8E072D38\n\t.word 0x24060002\n\t.word 0xA6400024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6430004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE022D38\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400066\n\t.word 0x00001021\n\t.word 0x8623000C\n\t.word 0x2402000F\n\t.word 0x1462005A\n\t.word 0x3C02801D\n\t.word 0x24531F04\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51A78\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x8A220013\n\t.word 0x9A220010\n\t.word 0x8A230017\n\t.word 0x9A230014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02602021\n\t.word 0x246207FF\n\t.L801A239C:\n\t.word 0x000212C3\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24420D00\n\t.word 0x3C05801A\n\t.word 0xA602001C\n\t.word 0x9622001A\n\t.word 0x24A51B54\n\t.word 0x0C02CAA1\n\t.word 0xA602001A\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9622000E\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x8A220013\n\t.word 0x9A220010\n\t.word 0x8A230017\n\t.word 0x9A230014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C0330C3\n\t.word 0x34630C31\n\t.word 0x00430018\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24421480\n\t.word 0x00450018\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x24A51CE8\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA602001E\n\t.word 0x0C02CAA1\n\t.word 0xA602001C\n\t.word 0x3C04801D\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9622000E\n\t.word 0x8C832D48\n\t.word 0xA602000E\n\t.word 0x8A220013\n\t.word 0x9A220010\n\t.word 0x8A250017\n\t.word 0x9A250014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA050017\n\t.word 0xBA050014\n\t.word 0xA6030020\n\t.word 0x24630001\n\t.word 0xAC832D48\n\t.L801A24AC:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x96420028\n\t.word 0x00000000\n\t.word 0x00021382\n\t.word 0x30420002\n\t.L801A24CC:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x27C */

__asm__(".globl func_801A24EC\nfunc_801A24EC:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0xAFBF0074\n\t.word 0xAFB1006C\n\t.word 0xAFB00068\n\t.word 0x86420022\n\t.word 0x96430022\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400076\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x080689BE\n\t.word 0xA6420022\n\t.L801A2534:\n\t.word 0x27A40010\n\t.word 0x27B10018\n\t.word 0x8643000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x000380C0\n\t.word 0x02038023\n\t.word 0x001080C0\n\t.word 0xA7A20014\n\t.word 0x3C02801D\n\t.word 0x24422D54\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040018\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x26440010\n\t.word 0x86460016\n\t.word 0x8645001C\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x244201D4\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8645000C\n\t.word 0x00000000\n\t.word 0x04A0000A\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x8C83001C\n\t.word 0x00451021\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A2620:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E072D38\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE022D38\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400028\n\t.word 0x00001021\n\t.word 0x3C046666\n\t.word 0x964B001A\n\t.word 0x34846667\n\t.word 0x000B5400\n\t.word 0x000A1403\n\t.word 0x00440018\n\t.word 0x3C030009\n\t.word 0x9647000C\n\t.word 0x9649001E\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x00094400\n\t.word 0x00081C03\n\t.word 0x01602821\n\t.word 0x01203021\n\t.word 0x00006010\n\t.word 0x000A57C3\n\t.word 0x000847C3\n\t.word 0x00640018\n\t.word 0xA647000C\n\t.word 0x96430018\n\t.word 0x9644001C\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6430018\n\t.word 0x000C1883\n\t.word 0x006A1823\n\t.word 0x01635823\n\t.word 0xA644001C\n\t.word 0xA64B001A\n\t.word 0x00007010\n\t.word 0x000E1843\n\t.word 0x00681823\n\t.word 0x01234823\n\t.word 0x080689BF\n\t.word 0xA649001E\n\t.L801A26F8:\n\t.word 0x00001021\n\t.L801A26FC:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

__asm__(".globl func_801A2718\nfunc_801A2718:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFA0\n\t.word 0xAFB30044\n\t.word 0x00809821\n\t.word 0xAFBF0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0xAFB00038\n\t.word 0x3C10801D\n\t.word 0x8E032D3C\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400003\n\t.word 0x00000000\n\t.L801A276C:\n\t.word 0x08068C04\n\t.word 0x00001021\n\t.L801A2774:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x30620004\n\t.word 0x14400222\n\t.word 0x00001021\n\t.word 0x3C02801D\n\t.word 0x8C42109C\n\t.word 0x86650018\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x8E022D3C\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xAE022D3C\n\t.L801A27CC:\n\t.word 0x8663000C\n\t.word 0x24020016\n\t.word 0x14620009\n\t.word 0x3C02801D\n\t.word 0x8C431094\n\t.word 0x24020001\n\t.word 0x3C04801D\n\t.word 0xA0620009\n\t.word 0x8C822D3C\n\t.word 0x2403FFFB\n\t.word 0x00431024\n\t.word 0xAC822D3C\n\t.L801A27FC:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x1440009E\n\t.word 0x24050002\n\t.word 0x27A70010\n\t.word 0x3C02801D\n\t.word 0x3C146666\n\t.word 0x8C42109C\n\t.word 0x8663000E\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x000380C0\n\t.word 0x02038023\n\t.word 0x001080C0\n\t.word 0x3C02801D\n\t.word 0x24422D54\n\t.word 0x02028021\n\t.word 0x26110008\n\t.word 0x0C06803F\n\t.word 0x02203021\n\t.word 0x3C04801D\n\t.word 0x24841060\n\t.word 0x02202821\n\t.word 0x27B10028\n\t.word 0x02203021\n\t.word 0x8E030008\n\t.word 0x8E07000C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30010\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x00021080\n\t.word 0x00471023\n\t.word 0x00021100\n\t.word 0x00471023\n\t.word 0x00021040\n\t.word 0x00021303\n\t.word 0xA6030000\n\t.word 0x97A30012\n\t.word 0x8E070010\n\t.word 0x00621821\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x00021080\n\t.word 0x00471023\n\t.word 0x00021100\n\t.word 0x00471023\n\t.word 0x00021040\n\t.word 0xA6030002\n\t.word 0x97A30014\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x0C031BAB\n\t.word 0xA6030004\n\t.word 0x00402021\n\t.word 0x26050018\n\t.word 0x0C031BE2\n\t.word 0x02203021\n\t.word 0x3C02801D\n\t.word 0x24521F04\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A508B0\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9662000E\n\t.word 0x36946667\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x00540018\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A509A8\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083203\n\t.word 0x00C33023\n\t.word 0x00061880\n\t.word 0x00661821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0x0C02CAA1\n\t.word 0xA622001C\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9662000E\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A29B0:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x00540018\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A50F78\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083203\n\t.word 0x00C33023\n\t.word 0x00061880\n\t.word 0x00661821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0x0C02CAA1\n\t.word 0xA622001C\n\t.word 0x00408821\n\t.word 0x3C10801D\n\t.word 0x02402021\n\t.word 0x8E022D48\n\t.word 0x3C05801A\n\t.word 0xA620000C\n\t.word 0x9663000E\n\t.word 0x24A51470\n\t.word 0xA6220016\n\t.word 0x24420001\n\t.word 0xA623000E\n\t.word 0x0C02CAA1\n\t.word 0xAE022D48\n\t.word 0x8E032D48\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9662000E\n\t.word 0xA6230016\n\t.word 0x24630001\n\t.word 0xA622000E\n\t.word 0x0C011F3D\n\t.word 0xAE032D48\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420780\n\t.word 0xA662001C\n\t.L801A2A80:\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.word 0x1462006D\n\t.word 0x3C02801D\n\t.word 0x24551F04\n\t.word 0x02A02021\n\t.word 0x3C02801A\n\t.word 0x24540D44\n\t.word 0x0C02CAA1\n\t.word 0x02802821\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9662000E\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A2AD0:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x3C121B4E\n\t.word 0x365281B5\n\t.word 0x00520018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x00081903\n\t.word 0x00641823\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x96230018\n\t.word 0x2442006E\n\t.word 0x30630001\n\t.word 0x10600003\n\t.word 0xA622001A\n\t.word 0x00021023\n\t.word 0xA622001A\n\t.L801A2B30:\n\t.word 0x0C011F3D\n\t.word 0x3C106666\n\t.word 0x36106667\n\t.word 0x00500018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431823\n\t.word 0x24620300\n\t.word 0x04410002\n\t.word 0x02A02021\n\t.word 0x24620303\n\t.L801A2B70:\n\t.word 0x02802821\n\t.word 0x00021083\n\t.word 0xA622001E\n\t.word 0xA622001C\n\t.word 0x0C02CAA1\n\t.word 0xA6200020\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9662000E\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A2BB0:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x00520018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x00081903\n\t.word 0x00641823\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442006E\n\t.word 0x0C011F3D\n\t.word 0xA622001A\n\t.word 0x00500018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431823\n\t.word 0x24620300\n\t.word 0x04410003\n\t.word 0x00021083\n\t.word 0x24620303\n\t.word 0x00021083\n\t.L801A2C30:\n\t.word 0xA622001E\n\t.word 0xA622001C\n\t.word 0x24020800\n\t.word 0xA6220020\n\t.L801A2C40:\n\t.word 0x9663000C\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x1040002F\n\t.word 0x30620001\n\t.word 0x1440002D\n\t.word 0x3C04801D\n\t.word 0x24841F04\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50B48\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9662000E\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A2C94:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x3C055555\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x00081903\n\t.word 0x00641823\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442006E\n\t.word 0xA622001A\n\t.word 0x9662001C\n\t.word 0x34A55556\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00650018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA622001E\n\t.word 0xA622001C\n\t.L801A2D0C:\n\t.word 0x8663000C\n\t.word 0x24020002\n\t.word 0x1462009E\n\t.word 0x24020012\n\t.word 0x00009021\n\t.word 0x3C02801D\n\t.word 0x24571F04\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x8663001A\n\t.word 0x0040B021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420064\n\t.word 0x3C156666\n\t.word 0x8C420000\n\t.word 0x36B56667\n\t.word 0x90540000\n\t.L801A2D64:\n\t.word 0x00000000\n\t.word 0x12800010\n\t.word 0x00008021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0054001A\n\t.word 0x16800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2D88:\n\t.word 0x2401FFFF\n\t.word 0x16810004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2DA0:\n\t.word 0x00008010\n\t.word 0x08068B6C\n\t.word 0x02E02021\n\t.L801A2DAC:\n\t.word 0x02E02021\n\t.L801A2DB0:\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52270\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9662000E\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x04410002\n\t.word 0x00403021\n\t.word 0x24460FFF\n\t.L801A2DDC:\n\t.word 0x02002821\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00463023\n\t.word 0x8662001A\n\t.word 0x26270010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00962021\n\t.word 0x8663001A\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x84430026\n\t.word 0xA632001A\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021203\n\t.word 0x0C011F3D\n\t.word 0xA6220016\n\t.word 0x00550018\n\t.word 0x02E02021\n\t.word 0x3C05801A\n\t.word 0x24A524EC\n\t.word 0x00021FC3\n\t.word 0xA6200022\n\t.word 0x00004010\n\t.word 0x00083203\n\t.word 0x00C33023\n\t.word 0x00061880\n\t.word 0x00661821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0x0C02CAA1\n\t.word 0xA622001C\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x8A220013\n\t.word 0x9A220010\n\t.word 0x8A230017\n\t.word 0x9A230014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A2EE4:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C03AC76\n\t.word 0x34639185\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x96030018\n\t.word 0x244200B9\n\t.word 0x30630001\n\t.word 0x10600003\n\t.word 0xA602001A\n\t.word 0x00021023\n\t.word 0xA602001A\n\t.L801A2F48:\n\t.word 0x9623001C\n\t.word 0x00000000\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00550018\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x00081043\n\t.word 0x00431023\n\t.word 0xA602001E\n\t.word 0xA602001C\n\t.word 0x96220022\n\t.word 0x26520001\n\t.word 0xA6020022\n\t.word 0x2A420004\n\t.word 0x1440FF77\n\t.word 0x24020012\n\t.word 0x8663000C\n\t.L801A2F90:\n\t.word 0x00000000\n\t.word 0x14620008\n\t.word 0x3C02801D\n\t.word 0x8C421094\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A2FB8:\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x24120002\n\t.word 0x24120001\n\t.L801A2FE0:\n\t.word 0x3C04801D\n\t.word 0x24840F24\n\t.word 0x02402821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A2FF4:\n\t.word 0x9663000C\n\t.word 0x3C040018\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801A3010:\n\t.word 0x8FBF0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x928 */

typedef struct { u8 pad[0xC]; s16 frame; } ShotSpawnEnt_a3040;
typedef struct { u8 pad[0xC]; u16 unkC; u16 unkE; u8 pad10[8]; u16 unk18; } ShotSpawnPrim_a3040;
typedef struct {
    u8 pad0[4];
    u8 *ptr4;
    s32 unk8;
    u8 padC[4];
    u8 unk10;
} ShotSpawnInner_a3040;
extern u8 D_801D1F04[];
extern s32 D_801D7B94;
extern s32 D_801D7B98;
extern void *func_800C2AB0(void *, s32);
extern void *func_800B2A84(void *, void *);
extern void func_800C00D8(s32, s32);

s32 func_801A3040(ShotSpawnEnt_a3040 *e) {
    if (!(D_800EEC5C & 0x201)) {
        if (!(D_801D2D3C & 4)) {
            if (e->frame == 0) {
                ShotSpawnPrim_a3040 *n;

                func_800C2AB0(&D_800EF2D0[D_801D109C], 2);
                n = func_800B2A84(&D_801D1F04, (void *)func_801A0278);
                n->unkE = 8;
                n->unkC = 0;
                n->unk18 = 0x800;
                D_801D7B94 = D_801D7B98;
            }
            if (e->frame == 2) {
                ShotSpawnInner_a3040 *inner = (ShotSpawnInner_a3040 *)*(u8 **)(D_801D1094 + 4);

                func_800C00D8(inner->unk8, inner->unk10);
            }
            e->frame++;
            if ((s16)e->frame >= 14) {
                D_801D2D3C |= 2;
                *(D_801D1094 + 9) = 1;
                return 2;
            }
        }
    }
    return 0;
}

__asm__(".globl func_801A3184\nfunc_801A3184:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x1440004B\n\t.word 0xAFB00010\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400034\n\t.word 0x3C11801D\n\t.word 0x3C05801D\n\t.word 0x24A54334\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x3C06801A\n\t.word 0x8E22109C\n\t.word 0x24C636F4\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CED5\n\t.word 0x00902021\n\t.word 0x8E22109C\n\t.word 0x24050001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x3C10801D\n\t.word 0x26101F04\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A501C8\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A50564\n\t.word 0x24030008\n\t.word 0xA443000E\n\t.word 0x24030800\n\t.word 0xA440000C\n\t.word 0x0C02CAA1\n\t.word 0xA4430018\n\t.word 0x3C04000F\n\t.word 0x3484423F\n\t.word 0x24050004\n\t.word 0x3C03801D\n\t.word 0x24637874\n\t.word 0x24630210\n\t.word 0xA440000C\n\t.word 0x3C02801D\n\t.word 0xAC447B94\n\t.L801A3278:\n\t.word 0xAC600000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x2463FF7C\n\t.L801A3288:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420007\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C04801D\n\t.word 0x8C832D3C\n\t.word 0x24020002\n\t.word 0x34630001\n\t.word 0xAC832D3C\n\t.word 0x3C03801D\n\t.word 0x8C641094\n\t.word 0x24030001\n\t.word 0x08068CB6\n\t.word 0xA0830009\n\t.L801A32D4:\n\t.word 0x00001021\n\t.L801A32D8:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

typedef struct {
    u8 pad0[0xC];
    s16 frame;
    s16 limit;
} ShotTickEnt;

s32 func_801A32F4(ShotTickEnt *e) {
    if ((D_800EEC5C & 0x201) || !(D_801D2D3C & 1)) return 0;
    if (e->frame == 0) {
        register u8 *base asm("a0") = (u8 *)MUSIC_BUFFER_ADDR; // Pinned for the match.
        if (e->limit < 9) {
            (*(u8 **)(base + 0x1094))[8] = 2;
        } else {
            (*(u8 **)(base + 0x1094))[8] = 1;
        }
        (*(u8 **)(base + 0x1094))[9] = 0;
        func_801A33D8();
    }
    if (D_801D1094[9] == 1) {
        e->frame = -1;
        e->limit++;
    }
    e->frame++;
    return ((e->limit < 10) ^ 1) * 2;
}

__asm__(".globl func_801A33D8\nfunc_801A33D8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E021094\n\t.word 0xAFBF0014\n\t.word 0x90430008\n\t.word 0x24020001\n\t.word 0x10620055\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x3C10801D\n\t.word 0x08068D83\n\t.word 0x00000000\n\t.L801A3414:\n\t.word 0x24020002\n\t.word 0x10620053\n\t.word 0x3C04801D\n\t.word 0x08068D83\n\t.word 0x00000000\n\t.L801A3428:\n\t.word 0x261010E4\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A510A4\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53620\n\t.word 0x3C04801D\n\t.word 0x24841F04\n\t.word 0x3C05801D\n\t.word 0x24A510F4\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x3C10801D\n\t.word 0x26102D24\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A51F14\n\t.word 0x24060024\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53184\n\t.word 0x00002821\n\t.word 0x3C03801D\n\t.word 0x24644354\n\t.word 0x3C03801D\n\t.word 0x24635164\n\t.word 0xA440000C\n\t.word 0x3C02801D\n\t.word 0xAC402D3C\n\t.word 0x3C02801D\n\t.word 0xAC402D40\n\t.word 0x3C02801D\n\t.word 0xAC402D44\n\t.word 0x3C02801D\n\t.word 0xAC402D48\n\t.word 0x3C02801D\n\t.word 0xAC407B98\n\t.L801A34E4:\n\t.word 0xAC600000\n\t.word 0xAC800000\n\t.word 0x24840018\n\t.word 0x24A50001\n\t.word 0x28A20096\n\t.word 0x1440FFFA\n\t.word 0x24630018\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0x24445F74\n\t.word 0x3C02801D\n\t.word 0x24436BF4\n\t.L801A3514:\n\t.word 0xAC600000\n\t.word 0xAC800000\n\t.word 0x24840020\n\t.word 0x24A50001\n\t.word 0x28A20064\n\t.word 0x1440FFFA\n\t.word 0x24630020\n\t.word 0x0C030DC1\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x0C02EC21\n\t.word 0x24845AC0\n\t.word 0x08068D83\n\t.word 0x00000000\n\t.L801A354C:\n\t.word 0x3C04801D\n\t.word 0x248410E4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53040\n\t.word 0x08068D83\n\t.word 0xA440000C\n\t.L801A3568:\n\t.word 0x24842D24\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52718\n\t.word 0x00403021\n\t.word 0x10C00023\n\t.word 0x3C0251EB\n\t.word 0x3C05801D\n\t.word 0x8CA42D44\n\t.word 0x3442851F\n\t.word 0x00820018\n\t.word 0x3C07801D\n\t.word 0x94E22D40\n\t.word 0xA4C0000C\n\t.word 0x24420003\n\t.word 0xA4C20018\n\t.word 0x000417C3\n\t.word 0x00004010\n\t.word 0x00081943\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E031094\n\t.word 0x00821023\n\t.word 0xA4C2000E\n\t.word 0x8C620004\n\t.word 0x24840001\n\t.word 0xACA42D44\n\t.word 0x8C420008\n\t.word 0x8CE42D40\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA4C2001A\n\t.word 0x28820002\n\t.word 0x10400002\n\t.word 0x00001821\n\t.word 0x24830001\n\t.L801A3608:\n\t.word 0xACE32D40\n\t.L801A360C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

typedef struct {
    u8 pad0[0xC];
    u16 unk0C;
} FrameEnt;

extern s32 func_801A3620_flag __asm__("D_800EEC5C");
extern s32 func_801A3620_base __asm__("D_801D2D34");
extern s32 func_801A3620_dest __asm__("D_801D2D38");
extern s32 func_801A3620_bits __asm__("D_801D2D3C");
extern s32 func_801A3620_ctr __asm__("D_801D7B98");
extern u8 func_801A3620_a __asm__("D_801D2D24");
extern u8 func_801A3620_b __asm__("D_801D1F04");
extern s32 func_800B2B68(void *);

s32 func_801A3620(FrameEnt *e) {
    s32 a;
    s32 b;

    func_801A3620_dest = (e->unk0C & 1) ? func_801A3620_base + 0xE000 : func_801A3620_base;
    a = func_800B2B68(&func_801A3620_a);
    b = func_800B2B68(&func_801A3620_b);
    if (!(func_801A3620_flag & 0x201)) {
        func_801A3620_ctr++;
    }
    e->unk0C++;
    if (b != 0 || a != 0 || !(func_801A3620_bits & 2)) {
        return 0;
    }
    return 2;
}
