/**
 * @file effect_192.c
 * @brief Shot - Scatter Shot
 */
#include "common.h"
#include "effect/shot_emitter.h"

s32 func_801A2894();                                  /* extern */
extern s32 D_801A4184;
extern u8 *D_801D6C90;
extern s32 D_801D6C98;
extern s32 D_801D6CE0;
extern s32 *D_801D8930;

s32 *func_801A0000(u8 *arg0) {
    D_801D8930 = &D_801A4184;
    D_801D6C90 = arg0;
    D_801D6C98 = (s32) *arg0;
    func_801A2894();
    return &D_801D6CE0;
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

__asm__(".globl func_801A0564\nfunc_801A0564:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20020\n\t.word 0x3C126666\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x9482000C\n\t.word 0x36526667\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00920018\n\t.word 0x3C06801E\n\t.word 0x24C6D150\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00048C03\n\t.word 0x00112940\n\t.word 0x00B12821\n\t.word 0x00052880\n\t.word 0x00A61821\n\t.word 0x24020001\n\t.word 0x3C11801D\n\t.word 0xAC620000\n\t.word 0x8E236C98\n\t.word 0x24C60004\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C0680CF\n\t.word 0x00A62821\n\t.word 0x8E236C98\n\t.word 0x3C05801E\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C0680CF\n\t.word 0x24A5D3F0\n\t.word 0x8FA70040\n\t.word 0x00000000\n\t.word 0x84E2000C\n\t.word 0x8E236C98\n\t.word 0x2451FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x8E100028\n\t.word 0x06210003\n\t.word 0xAFB00010\n\t.word 0x080681AD\n\t.word 0x00008821\n\t.L801A0694:\n\t.word 0x02320018\n\t.word 0x001117C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x02228823\n\t.L801A06B4:\n\t.word 0x3C02801E\n\t.word 0x8FA70040\n\t.word 0x8C44D470\n\t.word 0x84E3000C\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x14400004\n\t.word 0x24140005\n\t.word 0x00641823\n\t.word 0x24020005\n\t.word 0x0043A023\n\t.L801A06E0:\n\t.word 0x1A80003D\n\t.word 0x00009821\n\t.word 0x3C15801D\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x3C02801E\n\t.word 0x2457D150\n\t.word 0x26FE0004\n\t.word 0x00111140\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x005E9021\n\t.word 0x00578021\n\t.L801A0714:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1040002E\n\t.word 0x00000000\n\t.word 0x8EA36C98\n\t.word 0x02402821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C440078\n\t.word 0x0C0680F1\n\t.word 0x2652FF7C\n\t.word 0x2610FF7C\n\t.word 0x3C04801D\n\t.word 0x24846C7C\n\t.word 0x3C07800F\n\t.word 0x8EA26C98\n\t.word 0x24E7F2F8\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00131080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00671821\n\t.word 0xAC620000\n\t.word 0x8EA26C98\n\t.word 0x2631FFFF\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C068113\n\t.word 0x00962021\n\t.word 0x06210004\n\t.word 0x00000000\n\t.word 0x27D20210\n\t.word 0x26F00210\n\t.word 0x24110004\n\t.L801A07C8:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD0\n\t.word 0x00000000\n\t.L801A07D8:\n\t.word 0x3C10800F\n\t.word 0x3C11801D\n\t.word 0x2610F2D0\n\t.word 0x8E236C98\n\t.word 0x3C05801E\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C0680F1\n\t.word 0x24A5D3F0\n\t.word 0x8E236C98\n\t.word 0x8FA70010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x3C02800F\n\t.word 0xAE070028\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x3C03801E\n\t.word 0x8FA70040\n\t.word 0x8C63D470\n\t.word 0x94E4000C\n\t.word 0x24630005\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA4E4000C\n\t.L801A087C:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34C */

__asm__(".globl func_801A08B0\nfunc_801A08B0:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0x8643000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0xA7A20014\n\t.word 0x3C02801E\n\t.word 0x24428950\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040008\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442574C\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x14620006\n\t.word 0x24060002\n\t.word 0x8C82001C\n\t.word 0x24030C00\n\t.word 0xAC83000C\n\t.word 0x344200C0\n\t.word 0xAC82001C\n\t.L801A09B8:\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078934\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028934\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x3C040001\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A0A10:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

__asm__(".globl func_801A0A2C\nfunc_801A0A2C:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0x8643000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0xA7A20014\n\t.word 0x3C02801E\n\t.word 0x24428950\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040008\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x24425C94\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x1860000B\n\t.word 0x2463FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00022180\n\t.word 0x8CA3001C\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A0B48:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078934\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028934\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x9647001E\n\t.word 0x9645000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x3C030003\n\t.word 0x0062102A\n\t.word 0x00E02021\n\t.word 0x00021040\n\t.word 0x9643001C\n\t.word 0x000637C3\n\t.word 0xA645000C\n\t.word 0x00641821\n\t.word 0xA643001C\n\t.word 0x00004010\n\t.word 0x01063023\n\t.word 0x00E63823\n\t.word 0xA647001E\n\t.L801A0BE4:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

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

extern u8 D_801D5084[];
extern u8 D_801D8950[] __asm__("D_801D5084 + 0x38CC");
extern void *D_801D8934 __asm__("D_801D5084 + 0x38B0");
extern void func_800C96E4(void *, s32, s32);
extern void *func_800C9E10(void *, void *, s32, void *);

s32 func_801A0C00(func_801A0C00_arg0 *arg0) {
    func_801A0C00_prim *prim;
    void **headPtr = &D_801D8934;

    func_800C96E4(D_801D8950 + arg0->unkE * 0x28, (s16)arg0->unk1C, -((s16)arg0->unk1C >> 3));
    prim = func_800B3698(0xB4);
    prim->unk0 = D_801D5084;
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

__asm__(".globl func_801A0CF8\nfunc_801A0CF8:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0x8642000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x3C02801E\n\t.word 0x24428950\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040008\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x244262EC\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8644000C\n\t.word 0x00000000\n\t.word 0x1880000C\n\t.word 0x2484FFFF\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A0E14:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078934\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028934\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9642001C\n\t.word 0x9643001E\n\t.word 0x8644001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA642001C\n\t.word 0x24840003\n\t.L801A0E74:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9644000C\n\t.word 0x3C030006\n\t.word 0xA642001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA644000C\n\t.L801A0E9C:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

__asm__(".globl func_801A0EB8\nfunc_801A0EB8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1004C\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0xAFBF0054\n\t.word 0xAFB00048\n\t.word 0x8643000E\n\t.word 0x24020400\n\t.word 0xA7A20010\n\t.word 0x3C02801E\n\t.word 0x24428950\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x86020000\n\t.word 0xAFA00030\n\t.word 0xAFA2002C\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C02801D\n\t.word 0x2442515C\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0x9643000C\n\t.word 0x3C10801E\n\t.word 0xA6220024\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078934\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6230004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE028934\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00021382\n\t.word 0x080683FD\n\t.word 0x30420002\n\t.L801A0FF0:\n\t.word 0x00001021\n\t.L801A0FF4:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A1010\nfunc_801A1010:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0xAFBF0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x86620018\n\t.word 0x96630018\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA6620018\n\t.L801A1064:\n\t.word 0x08068544\n\t.word 0x00001021\n\t.L801A106C:\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0x08068424\n\t.word 0x24559910\n\t.L801A1088:\n\t.word 0x3C02801E\n\t.word 0x2455B530\n\t.L801A1090:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x28630010\n\t.word 0x10600016\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x244251D0\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.word 0x9662000C\n\t.word 0x26640010\n\t.word 0xA6220004\n\t.word 0x86660016\n\t.word 0x8665001C\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078934\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE028934\n\t.L801A1100:\n\t.word 0x0000B021\n\t.word 0x02C09021\n\t.word 0x3C14801E\n\t.word 0x3C02801D\n\t.word 0x244255A0\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.word 0x8662000E\n\t.word 0x02A08021\n\t.word 0x24570001\n\t.L801A112C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1457003B\n\t.word 0x26040008\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x86660016\n\t.word 0x86050006\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E878934\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600027\n\t.word 0xAE828934\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068489\n\t.word 0xAE000000\n\t.L801A11B4:\n\t.word 0x26D60001\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A1224:\n\t.word 0x26520001\n\t.word 0x2A42012C\n\t.word 0x1440FFBF\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000B0\n\t.word 0x00001021\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x144000A0\n\t.word 0x00001821\n\t.word 0x00009021\n\t.word 0x3C111B4E\n\t.word 0x363181B5\n\t.L801A1270:\n\t.word 0x02A02021\n\t.L801A1274:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2862012C\n\t.word 0x24630001\n\t.word 0x2862012C\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x2862012C\n\t.L801A1298:\n\t.word 0x10400091\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00558021\n\t.word 0xAE170000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420100\n\t.word 0xA6020006\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x96060008\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6060008\n\t.word 0x00510018\n\t.word 0x9606000A\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA606000A\n\t.word 0x00510018\n\t.word 0x9606000C\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA606000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A13E8:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAFA20010\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A1410:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAFA20014\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x27A40010\n\t.word 0x24620FFF\n\t.L801A1434:\n\t.word 0x00802821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C00FD75\n\t.word 0xAFA20018\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x8FA30010\n\t.word 0x244200B4\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030010\n\t.word 0x8FA30014\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030012\n\t.word 0x8FA30018\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A42000A\n\t.word 0x1440FF65\n\t.word 0x00001821\n\t.L801A14E0:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A1510:\n\t.word 0x8FBF0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x530 */

__asm__(".globl func_801A1540\nfunc_801A1540:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x24426084\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFC\n\t.word 0x8C83001C\n\t.word 0x00021280\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A1624:\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078934\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028934\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400018\n\t.word 0x00001021\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x9627001E\n\t.word 0x9624000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x3C030007\n\t.word 0x0062102A\n\t.word 0x00E02821\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00661823\n\t.word 0x00E33823\n\t.word 0xA627001E\n\t.L801A16BC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A16D4\nfunc_801A16D4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0xAFBF003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0x080685C8\n\t.word 0x24559910\n\t.L801A1718:\n\t.word 0x3C02801E\n\t.word 0x2455B530\n\t.L801A1720:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x3C030040\n\t.word 0x34634040\n\t.word 0x0000B021\n\t.word 0x02C09021\n\t.word 0x3C14801E\n\t.word 0x02A08021\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x244253F4\n\t.word 0xAE220000\n\t.word 0x24020004\n\t.word 0xAE23001C\n\t.word 0xA6220024\n\t.L801A175C:\n\t.word 0x8663000E\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x14430036\n\t.word 0x26040008\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E878934\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460001F\n\t.word 0xAE828934\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068611\n\t.word 0xAE000000\n\t.L801A17F4:\n\t.word 0x96020006\n\t.word 0x96030008\n\t.word 0x96040010\n\t.word 0x24420020\n\t.word 0xA6020006\n\t.word 0x9602000C\n\t.word 0x00641821\n\t.word 0xA6030008\n\t.word 0x96030014\n\t.word 0x26D60001\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0x00822023\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6040010\n\t.word 0xA6030014\n\t.L801A1844:\n\t.word 0x26520001\n\t.word 0x2A42012C\n\t.word 0x1440FFC3\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400087\n\t.word 0x00001021\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400077\n\t.word 0x3C02801E\n\t.word 0x00009021\n\t.word 0x24549910\n\t.word 0x00001821\n\t.L801A1890:\n\t.word 0x02A02021\n\t.L801A1894:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2862012C\n\t.word 0x24630001\n\t.word 0x2862012C\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x2862012C\n\t.L801A18B8:\n\t.word 0x10400068\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000288C0\n\t.word 0x8662000E\n\t.word 0x02358021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE020000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0xA6020006\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00028303\n\t.word 0x24620FFF\n\t.word 0x00028303\n\t.L801A194C:\n\t.word 0x00101300\n\t.word 0x00628023\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xAFA20010\n\t.word 0x0C011F3D\n\t.word 0xAFA20018\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x8FA30010\n\t.word 0x24440032\n\t.word 0x00830018\n\t.word 0x02348021\n\t.word 0x96020008\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x8FA20018\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x9602000C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042103\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x8FA30010\n\t.word 0x24440014\n\t.word 0x00830018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x8FA20018\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x26520001\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A42000A\n\t.word 0x1440FF8E\n\t.word 0x00001821\n\t.L801A1A5C:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A1A8C:\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E4 */

__asm__(".globl func_801A1AB8\nfunc_801A1AB8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x86220018\n\t.word 0x96230018\n\t.word 0x1840000B\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0x2462FFFF\n\t.word 0x080686FF\n\t.word 0x00001021\n\t.L801A1AFC:\n\t.word 0xA6220018\n\t.word 0x080686FF\n\t.word 0x00001021\n\t.L801A1B08:\n\t.word 0x3C02801D\n\t.word 0x24527B00\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51540\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x8A220013\n\t.word 0x9A220010\n\t.word 0x8A230017\n\t.word 0x9A230014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A1B64:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431823\n\t.word 0x24620700\n\t.word 0x04410002\n\t.word 0x02402021\n\t.word 0x24620703\n\t.L801A1BB0:\n\t.word 0x3C05801A\n\t.word 0x24A516D4\n\t.word 0x00021083\n\t.word 0xA602001E\n\t.word 0x0C02CAA1\n\t.word 0xA602001C\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9623000E\n\t.word 0x24020002\n\t.word 0xA603000E\n\t.word 0x8A230013\n\t.word 0x9A230010\n\t.word 0x8A240017\n\t.word 0x9A240014\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0xAA040017\n\t.word 0xBA040014\n\t.L801A1BFC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A1C18\nfunc_801A1C18:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFA0\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x30420201\n\t.word 0x1440000F\n\t.word 0xAFA40060\n\t.word 0x3C10801E\n\t.word 0x8E038938\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400217\n\t.word 0x00001021\n\t.word 0x8FA80060\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x14400016\n\t.word 0x30620004\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.L801A1C90:\n\t.word 0x08068932\n\t.word 0x00001021\n\t.L801A1C98:\n\t.word 0x8C426C98\n\t.word 0x8FA80060\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x85050018\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x8E028938\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xAE028938\n\t.word 0x8FA80060\n\t.L801A1CDC:\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x24020008\n\t.word 0x14620009\n\t.word 0x3C02801D\n\t.word 0x8C436C90\n\t.word 0x24020001\n\t.word 0x3C04801E\n\t.word 0xA0620009\n\t.word 0x8C828938\n\t.word 0x2403FFFB\n\t.word 0x00431024\n\t.word 0xAC828938\n\t.L801A1D10:\n\t.word 0x8FA80060\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x144000D4\n\t.word 0x24050002\n\t.word 0x27B10018\n\t.word 0x02203021\n\t.word 0x3C02801D\n\t.word 0x27A70010\n\t.word 0x8C426C98\n\t.word 0x8503000E\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x3C02801E\n\t.word 0x24428950\n\t.word 0x0C06803F\n\t.word 0x02028021\n\t.word 0x3C04801D\n\t.word 0x24846C6C\n\t.word 0x8FA30018\n\t.word 0x02202821\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30010\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA6030000\n\t.word 0x8FA3001C\n\t.word 0x27B10028\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30012\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FA30020\n\t.word 0x02203021\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30014\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x0C031BAB\n\t.word 0xA6030004\n\t.word 0x00402021\n\t.word 0x26050008\n\t.word 0x0C031BE2\n\t.word 0x02203021\n\t.word 0x3C02801D\n\t.word 0x24547B00\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A508B0\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x8FA80060\n\t.word 0x00000000\n\t.word 0x9502000E\n\t.word 0x0C011F3D\n\t.word 0xA662000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A1E7C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6620018\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x24A50A2C\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083243\n\t.word 0x00C33023\n\t.word 0x00061880\n\t.word 0x00661821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420900\n\t.word 0x0C02CAA1\n\t.word 0xA662001C\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x8FA80060\n\t.word 0x00000000\n\t.word 0x9502000E\n\t.word 0x0C011F3D\n\t.word 0xA662000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A1F00:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6620018\n\t.word 0x3C102AAA\n\t.word 0x3610AAAB\n\t.word 0x00500018\n\t.word 0x3C115555\n\t.word 0x36315556\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0x00510018\n\t.word 0x3C05801A\n\t.word 0x24A50C00\n\t.word 0x02802021\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA662001E\n\t.word 0x0C02CAA1\n\t.word 0xA662001C\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x8FA80060\n\t.word 0x00000000\n\t.word 0x9502000E\n\t.word 0x0C011F3D\n\t.word 0xA662000E\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x24A50EB8\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01023021\n\t.word 0x00063283\n\t.word 0x00C33023\n\t.word 0x000618C0\n\t.word 0x00661823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x0C02CAA1\n\t.word 0xA662001C\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x8FA80060\n\t.word 0x02802021\n\t.word 0x9502000E\n\t.word 0x3C05801A\n\t.word 0xA642000E\n\t.word 0x8663001C\n\t.word 0x24A50CF8\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x000210C3\n\t.word 0x0C02CAA1\n\t.word 0xA642001C\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x8FA80060\n\t.word 0x00000000\n\t.word 0x9502000E\n\t.word 0x0C011F3D\n\t.word 0xA662000E\n\t.word 0x00500018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0x00510018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA662001E\n\t.word 0xA662001C\n\t.word 0x8FA80060\n\t.L801A2074:\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x24020001\n\t.word 0x14620108\n\t.word 0x3C03801D\n\t.word 0x8C626C90\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x104000E1\n\t.word 0x0000A821\n\t.word 0x3C1E801D\n\t.word 0x3C16801E\n\t.word 0x00151040\n\t.L801A20B4:\n\t.word 0x8C636C90\n\t.word 0x00551021\n\t.word 0x8C630004\n\t.word 0x000210C0\n\t.word 0x8C630008\n\t.word 0x3C08800F\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x2508F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00029080\n\t.word 0x02488821\n\t.word 0x8E220064\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x90500000\n\t.word 0x00000000\n\t.word 0x1200000F\n\t.word 0x27C47B00\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2128:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2140:\n\t.word 0x00008010\n\t.word 0x27C47B00\n\t.L801A2148:\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51010\n\t.word 0x8EC38944\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0xA663000E\n\t.word 0x24630001\n\t.word 0x0C011F3D\n\t.word 0xAEC38944\n\t.word 0x04410002\n\t.word 0x00403021\n\t.word 0x24460FFF\n\t.L801A217C:\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00463023\n\t.word 0x0C02CE58\n\t.word 0x26670010\n\t.word 0x86230026\n\t.word 0x00000000\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021203\n\t.word 0x0C011F3D\n\t.word 0xA6620016\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x0000A021\n\t.word 0x0240B821\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0xA662001C\n\t.word 0x30420001\n\t.word 0xA6620018\n\t.L801A2200:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040003E\n\t.word 0x27C47B00\n\t.word 0x8E220064\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x90500000\n\t.word 0x00000000\n\t.word 0x1200000F\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A224C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2264:\n\t.word 0x00008010\n\t.word 0x27C47B00\n\t.L801A226C:\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51010\n\t.word 0x8EC38944\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0xA643000E\n\t.word 0x24630001\n\t.word 0x0C011F3D\n\t.word 0xAEC38944\n\t.word 0x04410002\n\t.word 0x00403021\n\t.word 0x24460FFF\n\t.L801A22A0:\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00463023\n\t.word 0x0C02CE58\n\t.word 0x26470010\n\t.word 0x96620016\n\t.word 0x0C011F3D\n\t.word 0xA6420016\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0xA642001C\n\t.word 0x30420001\n\t.word 0x080688FE\n\t.word 0xA6420018\n\t.L801A2308:\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51AB8\n\t.word 0x00409021\n\t.word 0x3C08800F\n\t.word 0x2508F2D0\n\t.word 0x02E82021\n\t.word 0x8EC28944\n\t.word 0x26450010\n\t.word 0xA640000C\n\t.word 0xA642000E\n\t.word 0x24420001\n\t.word 0x0C031B7B\n\t.word 0xAEC28944\n\t.word 0x96620016\n\t.word 0x0C011F3D\n\t.word 0xA6420016\n\t.word 0x86630016\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2368:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2380:\n\t.word 0x00002010\n\t.word 0x96630016\n\t.word 0x96420010\n\t.word 0xA6400012\n\t.word 0x00832023\n\t.word 0x00441021\n\t.word 0x0C011F3D\n\t.word 0xA6420010\n\t.word 0x86630016\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A23BC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A23D4:\n\t.word 0x00002010\n\t.word 0x96420010\n\t.word 0x96630016\n\t.word 0x30420001\n\t.word 0xA6420018\n\t.word 0x96420014\n\t.word 0x00832023\n\t.word 0x00441021\n\t.word 0xA6420014\n\t.L801A23F8:\n\t.word 0x26940001\n\t.word 0x1A80FF80\n\t.word 0x3C03801D\n\t.word 0x8C626C90\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26B50001\n\t.word 0x02A2102A\n\t.word 0x1440FF24\n\t.word 0x00151040\n\t.L801A2428:\n\t.word 0x8FA80060\n\t.word 0x00000000\n\t.word 0x8510000C\n\t.word 0x24020001\n\t.word 0x1602001B\n\t.word 0x3C02801D\n\t.word 0x8C426C90\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.word 0x8FA80060\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x1450000D\n\t.word 0x00000000\n\t.word 0x9502000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x24100002\n\t.word 0x24100001\n\t.L801A2490:\n\t.word 0x3C04801D\n\t.word 0x24846B94\n\t.word 0x02002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A24A4:\n\t.word 0x8FA80060\n\t.L801A24A8:\n\t.word 0x00000000\n\t.word 0x9503000C\n\t.word 0x3C040009\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA503000C\n\t.L801A24C8:\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8E4 */

__asm__(".globl func_801A24FC\nfunc_801A24FC:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0x30420201\n\t.word 0x14400042\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8E228938\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440003D\n\t.word 0x00001021\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0x1440001A\n\t.word 0x3C02801D\n\t.word 0x8C426C98\n\t.word 0x24050002\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x3C04801D\n\t.word 0x24847B00\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50278\n\t.word 0x24030008\n\t.word 0xA443000E\n\t.word 0x24030800\n\t.word 0xA440000C\n\t.word 0xA4430018\n\t.word 0x3C02801E\n\t.word 0x8C43D474\n\t.word 0x3C02801E\n\t.word 0xAC43D470\n\t.L801A25AC:\n\t.word 0x8603000C\n\t.word 0x24020004\n\t.word 0x14620009\n\t.word 0x3C02801D\n\t.word 0x8C426C90\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A25DC:\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA602000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000C\n\t.word 0x1440000B\n\t.word 0x00001021\n\t.word 0x8E238938\n\t.word 0x24020002\n\t.word 0x34630002\n\t.word 0xAE238938\n\t.word 0x3C03801D\n\t.word 0x8C646C90\n\t.word 0x24030001\n\t.word 0x0806898A\n\t.word 0xA0830009\n\t.L801A2624:\n\t.word 0x00001021\n\t.L801A2628:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_801A2640\nfunc_801A2640:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x1440004B\n\t.word 0xAFB00010\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400034\n\t.word 0x3C11801D\n\t.word 0x3C05801E\n\t.word 0x24A598F0\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x3C06801A\n\t.word 0x8E226C98\n\t.word 0x24C62C14\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CED5\n\t.word 0x00902021\n\t.word 0x8E226C98\n\t.word 0x24050001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x3C10801D\n\t.word 0x26107B00\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A501C8\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A50564\n\t.word 0x24030008\n\t.word 0xA443000E\n\t.word 0x24030800\n\t.word 0xA440000C\n\t.word 0x0C02CAA1\n\t.word 0xA4430018\n\t.word 0x3C04000F\n\t.word 0x3484423F\n\t.word 0x24050004\n\t.word 0x3C03801E\n\t.word 0x2463D150\n\t.word 0x24630210\n\t.word 0xA440000C\n\t.word 0x3C02801E\n\t.word 0xAC44D470\n\t.L801A2734:\n\t.word 0xAC600000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x2463FF7C\n\t.L801A2744:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420007\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C04801E\n\t.word 0x8C838938\n\t.word 0x24020002\n\t.word 0x34630001\n\t.word 0xAC838938\n\t.word 0x3C03801D\n\t.word 0x8C646C90\n\t.word 0x24030001\n\t.word 0x080689E5\n\t.word 0xA0830009\n\t.L801A2790:\n\t.word 0x00001021\n\t.L801A2794:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

__asm__(".globl func_801A27B0\nfunc_801A27B0:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0xAFBF0014\n\t.word 0x3C02801E\n\t.word 0x8C428938\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400003\n\t.word 0x00000000\n\t.L801A27E8:\n\t.word 0x08068A20\n\t.word 0x00001021\n\t.L801A27F0:\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x3C02801D\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x28420009\n\t.word 0x10400004\n\t.word 0x3C04801D\n\t.word 0x8C836C90\n\t.word 0x08068A0A\n\t.word 0x24020002\n\t.L801A2820:\n\t.word 0x8C836C90\n\t.word 0x24020001\n\t.L801A2828:\n\t.word 0xA0620008\n\t.word 0x8C826C90\n\t.word 0x0C068A25\n\t.word 0xA0400009\n\t.word 0x3C02801D\n\t.L801A283C:\n\t.word 0x8C426C90\n\t.word 0x00000000\n\t.word 0x90430009\n\t.word 0x24020001\n\t.word 0x14620005\n\t.word 0x2403FFFF\n\t.word 0x9602000E\n\t.word 0xA603000C\n\t.word 0x24420001\n\t.word 0xA602000E\n\t.L801A2864:\n\t.word 0x8602000E\n\t.word 0x9603000C\n\t.word 0x2842000A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA603000C\n\t.L801A2880:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A2894\nfunc_801A2894:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E026C90\n\t.word 0xAFBF0014\n\t.word 0x90430008\n\t.word 0x24020001\n\t.word 0x10620049\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x3C10801D\n\t.word 0x08068AA6\n\t.word 0x00000000\n\t.L801A28D0:\n\t.word 0x24020002\n\t.word 0x10620047\n\t.word 0x3C04801E\n\t.word 0x08068AA6\n\t.word 0x00000000\n\t.L801A28E4:\n\t.word 0x26106CE0\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A56CA0\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52B04\n\t.word 0x3C04801D\n\t.word 0x24847B00\n\t.word 0x3C05801D\n\t.word 0x24A56CF0\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x3C10801E\n\t.word 0x26108920\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A57B10\n\t.word 0x24060024\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52640\n\t.word 0x00002821\n\t.word 0x3C03801E\n\t.word 0x24649910\n\t.word 0x3C03801E\n\t.word 0x2463B530\n\t.word 0xA440000C\n\t.word 0x3C02801E\n\t.word 0xAC408938\n\t.word 0x3C02801E\n\t.word 0xAC40893C\n\t.word 0x3C02801E\n\t.word 0xAC408940\n\t.word 0x3C02801E\n\t.word 0xAC408944\n\t.word 0x3C02801E\n\t.word 0xAC40D474\n\t.L801A29A0:\n\t.word 0xAC600000\n\t.word 0xAC800000\n\t.word 0x24840018\n\t.word 0x24A50001\n\t.word 0x28A2012C\n\t.word 0x1440FFFA\n\t.word 0x24630018\n\t.word 0x0C030DC1\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x0C02EC21\n\t.word 0x24844184\n\t.word 0x08068AA6\n\t.word 0x00000000\n\t.L801A29D8:\n\t.word 0x3C04801D\n\t.word 0x24846CE0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A524FC\n\t.word 0x08068AA6\n\t.word 0xA440000C\n\t.L801A29F4:\n\t.word 0x24848920\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51C18\n\t.word 0x00403021\n\t.word 0x10C00023\n\t.word 0x3C0251EB\n\t.word 0x3C05801E\n\t.word 0x8CA48940\n\t.word 0x3442851F\n\t.word 0x00820018\n\t.word 0x3C07801E\n\t.word 0x94E2893C\n\t.word 0xA4C0000C\n\t.word 0x24420003\n\t.word 0xA4C20018\n\t.word 0x000417C3\n\t.word 0x00004010\n\t.word 0x00081943\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E036C90\n\t.word 0x00821023\n\t.word 0xA4C2000E\n\t.word 0x8C620004\n\t.word 0x24840001\n\t.word 0xACA48940\n\t.word 0x8C420008\n\t.word 0x8CE4893C\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA4C2001A\n\t.word 0x28820002\n\t.word 0x10400002\n\t.word 0x00001821\n\t.word 0x24830001\n\t.L801A2A94:\n\t.word 0xACE3893C\n\t.L801A2A98:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

extern void func_800B2FF8(void *, u8 *);
s32 func_801A2AAC(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801D8930, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

extern s32 D_801D8930__p55b8 __asm__("D_801D8930");
extern s32 D_801D8934__p55b8 __asm__("D_801D8934");
extern u8 D_801D8920__p55b8[] __asm__("D_801D8920");
extern u8 D_801D7B00__p55b8[] __asm__("D_801D7B00");
extern s32 D_801DD474__p55b8 __asm__("D_801DD474");
extern s32 D_801D8938__p55b8 __asm__("D_801D8938");
extern s32 D_801D6CE0__p55b8 __asm__("D_801D6CE0");
extern void func_801A2AAC__p55b8(void) __asm__("func_801A2AAC");
extern s32 func_800B2B68(void *);
extern void *func_800B2A84(void *, s32);

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Func_801A2B04_arg;

s32 func_801A2B04(Func_801A2B04_arg *arg0) {
    s32 temp_s0;
    s32 temp_s2;
    s32 var_v0;
    void *child;

    D_801D8934__p55b8 = D_801D8930__p55b8 + ((arg0->unkC & 1) ? 0x10000 : 0);
    temp_s2 = func_800B2B68(D_801D8920__p55b8);
    temp_s0 = func_800B2B68(D_801D7B00__p55b8);
    if (!(D_800EEC5C & 0x201)) {
        D_801DD474__p55b8 += 1;
    }
    if ((temp_s0 == 0) && (D_801D8938__p55b8 & 2)) {
        child = func_800B2A84(&D_801D6CE0__p55b8, (s32)func_801A2AAC__p55b8);
        *(s16 *)((u8 *)child + 0xC) = 0;
        *(s16 *)((u8 *)child + 0xE) = 0;
    }
    arg0->unkC = (u16)(arg0->unkC + 1);
    if (temp_s0 != 0) {
        goto zero;
    }
    if (temp_s2 != 0) {
        var_v0 = 0;
        goto done;
    }
    var_v0 = D_801D8938__p55b8 & 2;
    if (var_v0 != 0) {
        var_v0 = 2;
        goto done;
    }
zero:
    var_v0 = 0;
done:
    return var_v0;
}
