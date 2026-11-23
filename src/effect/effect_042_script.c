/**
 * @file effect_042_script.c
 * @brief Shoot: its own draw-script runner and frame handlers.
 */
#include "common.h"

__asm__(".globl func_801A8E7C\nfunc_801A8E7C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E340010\n\t.word 0x8E300030\n\t.word 0x9233002C\n\t.word 0x9622029A\n\t.word 0x26230034\n\t.word 0xA4620022\n\t.word 0x9624029C\n\t.word 0x26020004\n\t.word 0xAC620224\n\t.word 0x26020044\n\t.word 0xAC620228\n\t.word 0x26020084\n\t.word 0xAC62022C\n\t.word 0x260200C4\n\t.word 0xAC620230\n\t.word 0xA4640024\n\t.word 0x8E020000\n\t.word 0x3C12801E\n\t.word 0x14400005\n\t.word 0xAE43C5BC\n\t.word 0x0C06A2C5\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.L801A8EFC:\n\t.word 0x8E43C5BC\n\t.word 0x00000000\n\t.word 0xA473001E\n\t.word 0x9682005A\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x18400016\n\t.word 0x00002821\n\t.word 0x00A03821\n\t.word 0x00604021\n\t.word 0x01003021\n\t.L801A8F2C:\n\t.word 0x9223002A\n\t.word 0x8E24000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x24A50001\n\t.word 0x00E21021\n\t.word 0x90420000\n\t.word 0x24E70018\n\t.word 0xACC20004\n\t.word 0x8502001C\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFEF\n\t.word 0x24C60004\n\t.L801A8F74:\n\t.word 0x3C10801E\n\t.word 0x8E03C5BC\n\t.word 0x9622029E\n\t.word 0x0C06A12D\n\t.word 0xA462001A\n\t.word 0x8E02C5BC\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06A0F6\n\t.word 0x02202021\n\t.L801A8FA8:\n\t.word 0x0C06A213\n\t.word 0x02202021\n\t.word 0x8E02C5BC\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06A18A\n\t.word 0x02202021\n\t.L801A8FD0:\n\t.word 0x8E02C5BC\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06A1CD\n\t.word 0x02202021\n\t.L801A8FF0:\n\t.word 0x8E02C5BC\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E03C5BC\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xABA50013\n\t.word 0xBBA50010\n\t.word 0xABA60017\n\t.word 0xBBA60014\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x97A50010\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0x00A22823\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A40012\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x00003812\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A30014\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA7A50010\n\t.word 0xA7A40012\n\t.word 0xA7A30014\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8E03C5BC\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

__asm__(".globl func_801A9124\nfunc_801A9124:\n\t.word 0x27BDFFA0\n\t.word 0xAFB30054\n\t.word 0x00009821\n\t.word 0x24840034\n\t.word 0xAFBF0058\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8483001E\n\t.word 0x3C10801E\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2472F2D0\n\t.word 0x00521821\n\t.word 0x84820024\n\t.word 0x24110002\n\t.word 0x10510006\n\t.word 0xAE04C5BC\n\t.word 0x00602021\n\t.word 0x24050018\n\t.word 0x02603021\n\t.word 0x0C02CE58\n\t.word 0x27A70030\n\t.L801A9190:\n\t.word 0x97A20034\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xA7A20034\n\t.word 0x87A20030\n\t.word 0x8E04C5BC\n\t.word 0x00021400\n\t.word 0xAC820114\n\t.word 0x87A20032\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820118\n\t.word 0x87A20034\n\t.word 0x8483001E\n\t.word 0x00021400\n\t.word 0xAC82011C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x84830024\n\t.word 0x00000000\n\t.word 0x10710005\n\t.word 0x00522021\n\t.word 0x24050015\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70038\n\t.L801A9204:\n\t.word 0x97A2003C\n\t.word 0x8E05C5BC\n\t.word 0x24420100\n\t.word 0xA7A2003C\n\t.word 0x87A20038\n\t.word 0x8CA40114\n\t.word 0x00021400\n\t.word 0xACA20154\n\t.word 0x87A3003A\n\t.word 0x00441021\n\t.word 0x00031C00\n\t.word 0xACA30158\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x87A4003C\n\t.word 0x8CA30158\n\t.word 0x00021043\n\t.word 0xACA200D4\n\t.word 0x8CA20118\n\t.word 0x00042400\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0xACA4015C\n\t.word 0x00801021\n\t.word 0x8CA4011C\n\t.word 0x00031843\n\t.word 0xACA300D8\n\t.word 0x00441021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xACA200DC\n\t.word 0x24020001\n\t.word 0x84A30020\n\t.word 0x94A40020\n\t.word 0x1062000E\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x02601021\n\t.word 0x0806A4D3\n\t.word 0x3C07801E\n\t.L801A92B4:\n\t.word 0x10710022\n\t.word 0x02601021\n\t.word 0x0806A4D3\n\t.word 0x3C07801E\n\t.L801A92C4:\n\t.word 0x24820001\n\t.word 0x0806A4D1\n\t.word 0xA4A20020\n\t.L801A92D0:\n\t.word 0x0C06A0A7\n\t.word 0x00000000\n\t.word 0x0C069FCB\n\t.word 0x00000000\n\t.word 0x0C0697A9\n\t.word 0x00000000\n\t.word 0x0C068FD6\n\t.word 0x00000000\n\t.word 0x8E04C5BC\n\t.word 0x00000000\n\t.word 0x94820018\n\t.word 0x8483001A\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x1440000C\n\t.word 0x02601021\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x02601021\n\t.word 0x94820020\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806A4D1\n\t.word 0xA4820020\n\t.L801A9340:\n\t.word 0x24130001\n\t.L801A9344:\n\t.word 0x02601021\n\t.L801A9348:\n\t.word 0x3C07801E\n\t.L801A934C:\n\t.word 0x3C03801E\n\t.word 0x3C08801E\n\t.word 0x8C65C5BC\n\t.word 0x94E3C5C4\n\t.word 0x9504C5C6\n\t.word 0x94A60014\n\t.word 0x94A50016\n\t.word 0x00661821\n\t.word 0x00852021\n\t.word 0xA4E3C5C4\n\t.word 0xA504C5C6\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x274 */

__asm__(".globl func_801A9398\nfunc_801A9398:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x9462003C\n\t.word 0x94630036\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00602021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28624001\n\t.word 0x14400003\n\t.word 0x28620400\n\t.word 0x0806A503\n\t.word 0x24044000\n\t.L801A9400:\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0x24040400\n\t.L801A940C:\n\t.word 0x3C02801E\n\t.L801A9410:\n\t.word 0x00041C00\n\t.word 0x8C42C5BC\n\t.word 0x00031C03\n\t.word 0xAC43021C\n\t.word 0xAC430218\n\t.word 0x03E00008\n\t.word 0xAC430214"); /* 0x94 */

void func_801A942C(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_801A8E7C(arg0);
        func_801A9124(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A9488(u8 *a) {
    extern s32 func_801A9124(void);
    if (func_801A9124()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A94D0(void) {
}

__asm__(".globl func_801A94D8\nfunc_801A94D8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446E4DC\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068310\n\t.word 0x02002021\n\t.word 0x0806A559\n\t.word 0x24020002\n\t.L801A9560:\n\t.word 0x00001021\n\t.L801A9564:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

#include "psxsdk/libgte.h"
extern void MatrixNormal(MATRIX *, MATRIX *);
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern s16 D_801DC11C;
extern SVECTOR D_801DC118;

s32 func_801A9578(u8 *arg0, s32 arg1, s32 arg2, MATRIX *arg3) {
    s16 out[3];
    s32 var_v0;
    s32 var_s0;
    s32 var_s3;
    u8 *base;
    u8 *p0;
    u8 *p;
    void *prim;

    var_s0 = arg1;
    var_s3 = arg2;
    if (!(*(u16 *)arg0 & 2)) {
        out[0] = *(u16 *)(arg0 + 0x1C);
        out[1] = *(u16 *)(arg0 + 0x1E);
        out[2] = *(u16 *)(arg0 + 0x20);
        return -1;
    }
    prim = func_800B3698(0x34);
    base = *(u8 **)(*(u32 **)(arg0 + 0x64));
    p0 = base + 0x10;
    if (var_s0 >= 0xF0) {
        var_s0 = *(u8 *)((base + var_s0) - 0xEC);
        if (var_s0 & 0x80) {
            var_s3 = 0x1000;
            var_s0 &= 0x7F;
        }
    }
    var_v0 = var_s0 * 2;
    p = p0 + ((var_v0 + var_s0) << 4);
    if (*(s16 *)p >= 0) {
        D_801DC11C = (*(s16 *)(p + 2) * var_s3) >> 12;
    } else {
        D_801DC11C = 0;
    }
    CompMatrix((MATRIX *)(arg0 + 0x40), (MATRIX *)(p + 0x10), (MATRIX *)prim);
    SetRotMatrix(prim);
    SetTransMatrix(prim);
    RotTrans(&D_801DC118, (VECTOR *)((u8 *)prim + 0x20), (long *)((u8 *)prim + 0x30));
    out[0] = *(u16 *)((u8 *)prim + 0x20);
    out[1] = *(u16 *)((u8 *)prim + 0x24);
    out[2] = *(u16 *)((u8 *)prim + 0x28);
    MatrixNormal(prim, arg3);
    arg3->t[0] = out[0];
    arg3->t[1] = out[1];
    arg3->t[2] = out[2];
    func_800B36B8(0x34);
    return 0;
}
