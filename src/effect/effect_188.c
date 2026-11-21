/**
 * @file effect_188.c
 * @brief Shot - Normal Shot
 */
#include "common.h"
#include "effect/shot_emitter.h"

s32 func_801A1CB0();                                  /* extern */
extern s32 D_801A350C;
extern u8 *D_801CD2E8;
extern s32 D_801CD2F0;
extern s32 D_801CD338;
extern s32 *D_801CEF88;

s32 *func_801A0000(u8 *arg0) {
    D_801CEF88 = &D_801A350C;
    D_801CD2E8 = arg0;
    D_801CD2F0 = (s32) *arg0;
    func_801A1CB0();
    return &D_801CD338;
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

__asm__(".globl func_801A0564\nfunc_801A0564:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20020\n\t.word 0x3C126666\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x9482000C\n\t.word 0x36526667\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00920018\n\t.word 0x3C06801D\n\t.word 0x24C61B88\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00048C03\n\t.word 0x00112940\n\t.word 0x00B12821\n\t.word 0x00052880\n\t.word 0x00A61821\n\t.word 0x24020001\n\t.word 0x3C11801D\n\t.word 0xAC620000\n\t.word 0x8E23D2F0\n\t.word 0x24C60004\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C0680CF\n\t.word 0x00A62821\n\t.word 0x8E23D2F0\n\t.word 0x3C05801D\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C0680CF\n\t.word 0x24A51E28\n\t.word 0x8FA70040\n\t.word 0x00000000\n\t.word 0x84E2000C\n\t.word 0x8E23D2F0\n\t.word 0x2451FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x8E100028\n\t.word 0x06210003\n\t.word 0xAFB00010\n\t.word 0x080681AD\n\t.word 0x00008821\n\t.L801A0694:\n\t.word 0x02320018\n\t.word 0x001117C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x02228823\n\t.L801A06B4:\n\t.word 0x3C02801D\n\t.word 0x8FA70040\n\t.word 0x8C441EA8\n\t.word 0x84E3000C\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x14400004\n\t.word 0x24140005\n\t.word 0x00641823\n\t.word 0x24020005\n\t.word 0x0043A023\n\t.L801A06E0:\n\t.word 0x1A80003D\n\t.word 0x00009821\n\t.word 0x3C15801D\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x3C02801D\n\t.word 0x24571B88\n\t.word 0x26FE0004\n\t.word 0x00111140\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x005E9021\n\t.word 0x00578021\n\t.L801A0714:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1040002E\n\t.word 0x00000000\n\t.word 0x8EA3D2F0\n\t.word 0x02402821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C440078\n\t.word 0x0C0680F1\n\t.word 0x2652FF7C\n\t.word 0x2610FF7C\n\t.word 0x3C04801D\n\t.word 0x2484D2D4\n\t.word 0x3C07800F\n\t.word 0x8EA2D2F0\n\t.word 0x24E7F2F8\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00131080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00671821\n\t.word 0xAC620000\n\t.word 0x8EA2D2F0\n\t.word 0x2631FFFF\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C068113\n\t.word 0x00962021\n\t.word 0x06210004\n\t.word 0x00000000\n\t.word 0x27D20210\n\t.word 0x26F00210\n\t.word 0x24110004\n\t.L801A07C8:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD0\n\t.word 0x00000000\n\t.L801A07D8:\n\t.word 0x3C10800F\n\t.word 0x3C11801D\n\t.word 0x2610F2D0\n\t.word 0x8E23D2F0\n\t.word 0x3C05801D\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C0680F1\n\t.word 0x24A51E28\n\t.word 0x8E23D2F0\n\t.word 0x8FA70010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x3C02800F\n\t.word 0xAE070028\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x3C03801D\n\t.word 0x8FA70040\n\t.word 0x8C631EA8\n\t.word 0x94E4000C\n\t.word 0x24630005\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA4E4000C\n\t.L801A087C:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34C */

__asm__(".globl func_801A08B0\nfunc_801A08B0:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0x8643000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0xA7A20014\n\t.word 0x3C02801D\n\t.word 0x2442EFA8\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040008\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442C8B4\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x14620006\n\t.word 0x24060002\n\t.word 0x8C82001C\n\t.word 0x24030C00\n\t.word 0xAC83000C\n\t.word 0x344200C0\n\t.word 0xAC82001C\n\t.L801A09B8:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07EF8C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02EF8C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x3C040001\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A0A10:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

__asm__(".globl func_801A0A2C\nfunc_801A0A2C:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0x8643000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0xA7A20014\n\t.word 0x3C02801D\n\t.word 0x2442EFA8\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040008\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x2442CDFC\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x1860000B\n\t.word 0x2463FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00022180\n\t.word 0x8CA3001C\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A0B48:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07EF8C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02EF8C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x9647001E\n\t.word 0x9645000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x3C030003\n\t.word 0x0062102A\n\t.word 0x00E02021\n\t.word 0x00021040\n\t.word 0x9643001C\n\t.word 0x000637C3\n\t.word 0xA645000C\n\t.word 0x00641821\n\t.word 0xA643001C\n\t.word 0x00004010\n\t.word 0x01063023\n\t.word 0x00E63823\n\t.word 0xA647001E\n\t.L801A0BE4:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    s16 unkE;
    u8 pad10[0xC];
    u16 unk1C;
} func_801A0C00_arg0;
typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
    u8 pad26[2];
    u16 unk28;
} func_801A0C00_prim;

extern u8 D_801CC1EC[];
extern u8 D_801CEFA8[] __asm__("D_801CC1EC + 0x2DBC");
extern void *D_801CEF8C __asm__("D_801CC1EC + 0x2DA0");
extern void func_800C96E4(void *, s32, s32);
extern void *func_800C9E10(void *, void *, s32, void *);

s32 func_801A0C00(func_801A0C00_arg0 *arg0) {
    func_801A0C00_prim *prim;
    void **headPtr = &D_801CEF8C;

    func_800C96E4(D_801CEFA8 + arg0->unkE * 0x28, (s16)arg0->unk1C, -((s16)arg0->unk1C >> 3));
    prim = func_800B3698(0xB4);
    prim->unk0 = D_801CC1EC;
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

__asm__(".globl func_801A0CF8\nfunc_801A0CF8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1004C\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0xAFBF0054\n\t.word 0xAFB00048\n\t.word 0x8643000E\n\t.word 0x24020400\n\t.word 0xA7A20010\n\t.word 0x3C02801D\n\t.word 0x2442EFA8\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x86020000\n\t.word 0xAFA00030\n\t.word 0xAFA2002C\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C02801D\n\t.word 0x2442C2C4\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0x9643000C\n\t.word 0x3C10801D\n\t.word 0xA6220024\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07EF8C\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6230004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02EF8C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00021382\n\t.word 0x0806838D\n\t.word 0x30420002\n\t.L801A0E30:\n\t.word 0x00001021\n\t.L801A0E34:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A0E50\nfunc_801A0E50:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0xAFBF0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0x080683A8\n\t.word 0x2455FF68\n\t.L801A0E98:\n\t.word 0x3C02801D\n\t.word 0x24550D78\n\t.L801A0EA0:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x28630010\n\t.word 0x10600016\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x2442C338\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.word 0x9662000C\n\t.word 0x26640010\n\t.word 0xA6220004\n\t.word 0x86660016\n\t.word 0x8665001C\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07EF8C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02EF8C\n\t.L801A0F10:\n\t.word 0x0000B021\n\t.word 0x02C09021\n\t.word 0x3C14801D\n\t.word 0x3C02801D\n\t.word 0x2442C708\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.word 0x8662000E\n\t.word 0x02A08021\n\t.word 0x24570001\n\t.L801A0F3C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1457003B\n\t.word 0x26040008\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x86660016\n\t.word 0x86050006\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E87EF8C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600027\n\t.word 0xAE82EF8C\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806840D\n\t.word 0xAE000000\n\t.L801A0FC4:\n\t.word 0x26D60001\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A1034:\n\t.word 0x26520001\n\t.word 0x2A420096\n\t.word 0x1440FFBF\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000B0\n\t.word 0x00001021\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x144000A0\n\t.word 0x00001821\n\t.word 0x00009021\n\t.word 0x3C111B4E\n\t.word 0x363181B5\n\t.L801A1080:\n\t.word 0x02A02021\n\t.L801A1084:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L801A10A8:\n\t.word 0x10400091\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00558021\n\t.word 0xAE170000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420100\n\t.word 0xA6020006\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x96060008\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6060008\n\t.word 0x00510018\n\t.word 0x9606000A\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA606000A\n\t.word 0x00510018\n\t.word 0x9606000C\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA606000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A11F8:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAFA20010\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A1220:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAFA20014\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x27A40010\n\t.word 0x24620FFF\n\t.L801A1244:\n\t.word 0x00802821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C00FD75\n\t.word 0xAFA20018\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x8FA30010\n\t.word 0x244200B4\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030010\n\t.word 0x8FA30014\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030012\n\t.word 0x8FA30018\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A420010\n\t.word 0x1440FF65\n\t.word 0x00001821\n\t.L801A12F0:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A1320:\n\t.word 0x8FBF0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x500 */

__asm__(".globl func_801A1350\nfunc_801A1350:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0xAFBF004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB1003C\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0xAFB00038\n\t.word 0x3C10801D\n\t.word 0x8E03EF90\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400003\n\t.word 0x00000000\n\t.L801A1398:\n\t.word 0x0806863B\n\t.word 0x00001021\n\t.L801A13A0:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x30620004\n\t.word 0x1440014E\n\t.word 0x00001021\n\t.word 0x3C02801D\n\t.word 0x8C42D2F0\n\t.word 0x86450018\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x8E02EF90\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xAE02EF90\n\t.L801A13F8:\n\t.word 0x8643000C\n\t.word 0x24020008\n\t.word 0x14620009\n\t.word 0x3C02801D\n\t.word 0x8C43D2E8\n\t.word 0x24020001\n\t.word 0x3C04801D\n\t.word 0xA0620009\n\t.word 0x8C82EF90\n\t.word 0x2403FFFB\n\t.word 0x00431024\n\t.word 0xAC82EF90\n\t.L801A1428:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x144000B0\n\t.word 0x24050002\n\t.word 0x27B10018\n\t.word 0x02203021\n\t.word 0x3C02801D\n\t.word 0x27A70010\n\t.word 0x8C42D2F0\n\t.word 0x8643000E\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x3C02801D\n\t.word 0x2442EFA8\n\t.word 0x0C06803F\n\t.word 0x02028021\n\t.word 0x3C04801D\n\t.word 0x2484D2C4\n\t.word 0x8FA30018\n\t.word 0x02202821\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30010\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA6030000\n\t.word 0x8FA3001C\n\t.word 0x27B10028\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30012\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FA30020\n\t.word 0x02203021\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30014\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x0C031BAB\n\t.word 0xA6030004\n\t.word 0x00402021\n\t.word 0x26050008\n\t.word 0x0C031BE2\n\t.word 0x02203021\n\t.word 0x3C02801D\n\t.word 0x2450E158\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A508B0\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9642000E\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A1584:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A50A2C\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083243\n\t.word 0x00C33023\n\t.word 0x00061880\n\t.word 0x00661821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420900\n\t.word 0x0C02CAA1\n\t.word 0xA622001C\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9642000E\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A1600:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0x00450018\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A50C00\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA622001E\n\t.word 0x0C02CAA1\n\t.word 0xA622001C\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9642000E\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A50CF8\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01023021\n\t.word 0x00063283\n\t.word 0x00C33023\n\t.word 0x000618C0\n\t.word 0x00661823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x0C02CAA1\n\t.word 0xA622001C\n\t.word 0xA440000C\n\t.word 0x9643000E\n\t.word 0x00000000\n\t.word 0xA443000E\n\t.word 0x8624001C\n\t.word 0x00000000\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x000318C3\n\t.word 0xA443001C\n\t.L801A16F4:\n\t.word 0x8654000C\n\t.word 0x24020001\n\t.word 0x16820074\n\t.word 0x3C02800F\n\t.word 0x8643001A\n\t.word 0x2453F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x90500000\n\t.word 0x00000000\n\t.word 0x1200000F\n\t.word 0x3C04801D\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A175C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1774:\n\t.word 0x00008010\n\t.word 0x3C04801D\n\t.L801A177C:\n\t.word 0x2484E158\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50E50\n\t.word 0x3C04801D\n\t.word 0x8C83EF9C\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0xA623000E\n\t.word 0x24630001\n\t.word 0x0C011F3D\n\t.word 0xAC83EF9C\n\t.word 0x04410002\n\t.word 0x00403021\n\t.word 0x24460FFF\n\t.L801A17B8:\n\t.word 0x02002821\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00463023\n\t.word 0x8642001A\n\t.word 0x26270010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00932021\n\t.word 0x8643001A\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x84430026\n\t.word 0x00000000\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021203\n\t.word 0x0C011F3D\n\t.word 0xA6220016\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0xA622001C\n\t.word 0x8650000C\n\t.word 0x00000000\n\t.word 0x16140018\n\t.word 0x3C02801D\n\t.word 0x8C42D2E8\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x1450000C\n\t.word 0x00000000\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x24100002\n\t.word 0x24100001\n\t.L801A18BC:\n\t.word 0x3C04801D\n\t.word 0x2484D1EC\n\t.word 0x02002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A18D0:\n\t.word 0x9643000C\n\t.word 0x3C040009\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A18EC:\n\t.word 0x8FBF004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

__asm__(".globl func_801A1910\nfunc_801A1910:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x30420201\n\t.word 0x14400042\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E22EF90\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440003D\n\t.word 0x00001021\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x24120001\n\t.word 0x3C02801D\n\t.word 0x8C42D2F0\n\t.word 0x24050002\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x3C04801D\n\t.word 0x2484E158\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50278\n\t.word 0x24030008\n\t.word 0xA443000E\n\t.word 0x24030800\n\t.word 0xA440000C\n\t.word 0xA4430018\n\t.word 0x3C02801D\n\t.word 0x8C431EAC\n\t.word 0x3C02801D\n\t.word 0xAC431EA8\n\t.word 0x8602000C\n\t.word 0x24120001\n\t.L801A19D0:\n\t.word 0x14520009\n\t.word 0x3C02801D\n\t.word 0x8C42D2E8\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A19F8:\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA602000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000C\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x24020002\n\t.word 0x3C03801D\n\t.word 0x8E24EF90\n\t.word 0x8C63D2E8\n\t.word 0x34840002\n\t.word 0xAE24EF90\n\t.word 0x08068690\n\t.word 0xA0720009\n\t.L801A1A3C:\n\t.word 0x00001021\n\t.L801A1A40:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

__asm__(".globl func_801A1A5C\nfunc_801A1A5C:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x1440004B\n\t.word 0xAFB00010\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400034\n\t.word 0x3C11801D\n\t.word 0x3C05801D\n\t.word 0x24A5FF48\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x3C06801A\n\t.word 0x8E22D2F0\n\t.word 0x24C61F9C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CED5\n\t.word 0x00902021\n\t.word 0x8E22D2F0\n\t.word 0x24050001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x3C10801D\n\t.word 0x2610E158\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A501C8\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A50564\n\t.word 0x24030008\n\t.word 0xA443000E\n\t.word 0x24030800\n\t.word 0xA440000C\n\t.word 0x0C02CAA1\n\t.word 0xA4430018\n\t.word 0x3C04000F\n\t.word 0x3484423F\n\t.word 0x24050004\n\t.word 0x3C03801D\n\t.word 0x24631B88\n\t.word 0x24630210\n\t.word 0xA440000C\n\t.word 0x3C02801D\n\t.word 0xAC441EA8\n\t.L801A1B50:\n\t.word 0xAC600000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x2463FF7C\n\t.L801A1B60:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420007\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C04801D\n\t.word 0x8C83EF90\n\t.word 0x24020002\n\t.word 0x34630001\n\t.word 0xAC83EF90\n\t.word 0x3C03801D\n\t.word 0x8C64D2E8\n\t.word 0x24030001\n\t.word 0x080686EC\n\t.word 0xA0830009\n\t.L801A1BAC:\n\t.word 0x00001021\n\t.L801A1BB0:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

__asm__(".globl func_801A1BCC\nfunc_801A1BCC:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0xAFBF0014\n\t.word 0x3C02801D\n\t.word 0x8C42EF90\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400003\n\t.word 0x00000000\n\t.L801A1C04:\n\t.word 0x08068727\n\t.word 0x00001021\n\t.L801A1C0C:\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x3C02801D\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x28420009\n\t.word 0x10400004\n\t.word 0x3C04801D\n\t.word 0x8C83D2E8\n\t.word 0x08068711\n\t.word 0x24020002\n\t.L801A1C3C:\n\t.word 0x8C83D2E8\n\t.word 0x24020001\n\t.L801A1C44:\n\t.word 0xA0620008\n\t.word 0x8C82D2E8\n\t.word 0x0C06872C\n\t.word 0xA0400009\n\t.word 0x3C02801D\n\t.L801A1C58:\n\t.word 0x8C42D2E8\n\t.word 0x00000000\n\t.word 0x90430009\n\t.word 0x24020001\n\t.word 0x14620005\n\t.word 0x2403FFFF\n\t.word 0x9602000E\n\t.word 0xA603000C\n\t.word 0x24420001\n\t.word 0xA602000E\n\t.L801A1C80:\n\t.word 0x8602000E\n\t.word 0x9603000C\n\t.word 0x2842000A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA603000C\n\t.L801A1C9C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A1CB0\nfunc_801A1CB0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E02D2E8\n\t.word 0xAFBF0014\n\t.word 0x90430008\n\t.word 0x24020001\n\t.word 0x10620049\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x3C10801D\n\t.word 0x080687AD\n\t.word 0x00000000\n\t.L801A1CEC:\n\t.word 0x24020002\n\t.word 0x10620047\n\t.word 0x3C04801D\n\t.word 0x080687AD\n\t.word 0x00000000\n\t.L801A1D00:\n\t.word 0x2610D338\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A5D2F8\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51EC8\n\t.word 0x3C04801D\n\t.word 0x2484E158\n\t.word 0x3C05801D\n\t.word 0x24A5D348\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x3C10801D\n\t.word 0x2610EF78\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A5E168\n\t.word 0x24060024\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51A5C\n\t.word 0x00002821\n\t.word 0x3C03801D\n\t.word 0x2464FF68\n\t.word 0x3C03801D\n\t.word 0x24630D78\n\t.word 0xA440000C\n\t.word 0x3C02801D\n\t.word 0xAC40EF90\n\t.word 0x3C02801D\n\t.word 0xAC40EF94\n\t.word 0x3C02801D\n\t.word 0xAC40EF98\n\t.word 0x3C02801D\n\t.word 0xAC40EF9C\n\t.word 0x3C02801D\n\t.word 0xAC401EAC\n\t.L801A1DBC:\n\t.word 0xAC600000\n\t.word 0xAC800000\n\t.word 0x24840018\n\t.word 0x24A50001\n\t.word 0x28A20096\n\t.word 0x1440FFFA\n\t.word 0x24630018\n\t.word 0x0C030DC1\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x0C02EC21\n\t.word 0x2484350C\n\t.word 0x080687AD\n\t.word 0x00000000\n\t.L801A1DF4:\n\t.word 0x3C04801D\n\t.word 0x2484D338\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51910\n\t.word 0x080687AD\n\t.word 0xA440000C\n\t.L801A1E10:\n\t.word 0x2484EF78\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51350\n\t.word 0x00403021\n\t.word 0x10C00023\n\t.word 0x3C0251EB\n\t.word 0x3C05801D\n\t.word 0x8CA4EF98\n\t.word 0x3442851F\n\t.word 0x00820018\n\t.word 0x3C07801D\n\t.word 0x94E2EF94\n\t.word 0xA4C0000C\n\t.word 0x24420003\n\t.word 0xA4C20018\n\t.word 0x000417C3\n\t.word 0x00004010\n\t.word 0x00081943\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E03D2E8\n\t.word 0x00821023\n\t.word 0xA4C2000E\n\t.word 0x8C620004\n\t.word 0x24840001\n\t.word 0xACA4EF98\n\t.word 0x8C420008\n\t.word 0x8CE4EF94\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA4C2001A\n\t.word 0x28820002\n\t.word 0x10400002\n\t.word 0x00001821\n\t.word 0x24830001\n\t.L801A1EB0:\n\t.word 0xACE3EF94\n\t.L801A1EB4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_801A1EC8\nfunc_801A1EC8:\n\t.word 0x3C02801D\n\t.word 0x8C43EF88\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3402C000\n\t.word 0x00621821\n\t.L801A1EFC:\n\t.word 0x3C04801D\n\t.word 0x2484EF78\n\t.word 0x3C02801D\n\t.word 0x0C02CADA\n\t.word 0xAC43EF8C\n\t.word 0x3C04801D\n\t.word 0x2484E158\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600006\n\t.word 0x00402021\n\t.word 0x3C03801D\n\t.word 0x8C621EAC\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC621EAC\n\t.L801A1F4C:\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x14800009\n\t.word 0xA602000C\n\t.word 0x16200008\n\t.word 0x00001021\n\t.word 0x3C02801D\n\t.word 0x8C42EF90\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x14400002\n\t.word 0x24020002\n\t.L801A1F80:\n\t.word 0x00001021\n\t.L801A1F84:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */
