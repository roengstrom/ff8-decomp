/**
 * @file effect_102.c
 * @brief Thundara
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/libgte.h"
#include "psxsdk/inline_c.h"
#include "psxsdk/libc.h"

s32 func_801A1258();                                  /* extern */

void func_801A0000(void) {
    func_801A1258();
}

void func_801A0020(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *var_a0;
    s32 var_v0;

    var_a0 = arg0;
    var_v0 = arg2 - 1;
    if (arg2 != 0) {
        do {
            *var_a0 = arg1;
            var_v0 -= 1;
            var_a0++;
        } while (var_v0 != -1);
    }
}

__asm__(".globl func_801A0044\nfunc_801A0044:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB10014\n\t.word 0x00048C00\n\t.word 0x00118C03\n\t.word 0x02202021\n\t.word 0xAFBF0020\n\t.word 0x0C00FB59\n\t.word 0xAFB00010\n\t.word 0x00138400\n\t.word 0x00108403\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x00001812\n\t.word 0x0C00FB8D\n\t.word 0x00038B03\n\t.word 0x00500018\n\t.word 0x00111023\n\t.word 0xA6530000\n\t.word 0xA6400002\n\t.word 0xA6400004\n\t.word 0xA6400006\n\t.word 0xA642000A\n\t.word 0xA640000C\n\t.word 0xA651000E\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA6420008\n\t.word 0xA6420010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A00E4\nfunc_801A00E4:\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x24020140\n\t.word 0xA4A20014\n\t.word 0xA4A2000C\n\t.word 0x240200D8\n\t.word 0xA4A00008\n\t.word 0xA4A00010\n\t.word 0xA4A0000E\n\t.word 0xA4A0000A\n\t.word 0xA4A20016\n\t.word 0xA4A20012\n\t.word 0x8C830000\n\t.word 0x24020005\n\t.word 0xA0A20003\n\t.word 0x2402002A\n\t.word 0x3C07FF00\n\t.word 0xACA30004\n\t.word 0xA0A20007\n\t.word 0x3C028010\n\t.word 0x8C44A5E8\n\t.word 0x8CA30000\n\t.word 0x8C820020\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820020\n\t.word 0x00A63024\n\t.word 0x00471024\n\t.word 0x00461025\n\t.word 0xAC820020\n\t.word 0x03E00008\n\t.word 0x24A20018"); /* 0x88 */

__asm__(".globl func_801A016C\nfunc_801A016C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8622000C\n\t.word 0x9223000E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400056\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x26240010\n\t.word 0x24051000\n\t.word 0x2406FC00\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x2442AA68\n\t.word 0xAE020000\n\t.word 0x9225000F\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00A20019\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x00004010\n\t.word 0x00081902\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00A22823\n\t.word 0x30A500FF\n\t.word 0xA4850004\n\t.word 0x92230028\n\t.word 0x24020004\n\t.word 0xA4820024\n\t.word 0x3C028010\n\t.word 0xA083001E\n\t.word 0xA083001D\n\t.word 0xA083001C\n\t.word 0x8C45A5E8\n\t.word 0x8E07E46C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02E46C\n\t.word 0x9222000F\n\t.word 0x96230018\n\t.word 0x96240020\n\t.word 0x96250024\n\t.word 0x24420001\n\t.word 0xA222000F\n\t.word 0x9622001A\n\t.word 0x00641821\n\t.word 0xA6230018\n\t.word 0x9623001C\n\t.word 0x96240022\n\t.word 0x00651821\n\t.word 0x96250028\n\t.word 0x00441021\n\t.word 0xA622001A\n\t.word 0x9622002A\n\t.word 0xA623001C\n\t.word 0x96230018\n\t.word 0x9624001A\n\t.word 0x00A22821\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x00042400\n\t.word 0x96220010\n\t.word 0x00042503\n\t.word 0xA6250028\n\t.word 0x00052C00\n\t.word 0x00431021\n\t.word 0xA6220010\n\t.word 0x96220012\n\t.word 0x9623001C\n\t.word 0x00441021\n\t.word 0x00031C00\n\t.word 0xA6220012\n\t.word 0x96220014\n\t.word 0x00031D03\n\t.word 0x00431021\n\t.word 0xA6220014\n\t.word 0x00051403\n\t.word 0x04410003\n\t.word 0x28420081\n\t.word 0x080680BB\n\t.word 0xA6200028\n\t.L801A02E0:\n\t.word 0x14400002\n\t.word 0x24020080\n\t.word 0xA6220028\n\t.L801A02EC:\n\t.word 0x9623000C\n\t.word 0x3C04001F\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 D_801C9F84[];
extern s32 D_801CE46C;


s32 func_801A0320(u8 *arg0) {
    BattleSpritePrim *prim;
    u16 temp;
    register s16 next asm("a0");
    register s32 limit asm("v1");

    prim = func_800B3698(0xB4);
    func_800C96E4((SVECTOR *)(arg0 + 0x10), 0xC00, -0x300);
    prim->anim = (BattleSpriteAnim *)&D_801C9F84;
    temp = *(u16 *)(arg0 + 0xc) & 7;
    prim->flags = 0;
    prim->frame = temp;
    D_801CE46C = (s32)func_800C9E10(prim, D_800FA5E8->ot, 2, (void *)D_801CE46C);
    func_800B36B8(0xB4);
    limit = 0x70000;
    next = *(s16 *)(arg0 + 0xc) + 1;
    *(s16 *)(arg0 + 0xc) = next;
    return ((next << 0x10) > limit) * 2;
}


__asm__(".globl func_801A03CC\nfunc_801A03CC:\n\t.word 0x27BDFFB8\n\t.word 0x00063300\n\t.word 0xAFB3003C\n\t.word 0x00C7001A\n\t.word 0x00009812\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFB00030\n\t.word 0x00A08021\n\t.word 0xAFB40040\n\t.word 0x8FB40060\n\t.word 0x24040058\n\t.word 0xAFBF0044\n\t.word 0x0C02CDA6\n\t.word 0xAFB20038\n\t.word 0x00409021\n\t.word 0x0C00FB59\n\t.word 0x00132083\n\t.word 0x00108400\n\t.word 0x00102403\n\t.word 0x27A50010\n\t.word 0x00021400\n\t.word 0x0C068011\n\t.word 0x00023403\n\t.word 0x3C04800F\n\t.word 0x86220000\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x86220002\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220004\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x3C02801D\n\t.word 0x2442B8F4\n\t.word 0xAE420000\n\t.word 0x2A620400\n\t.word 0xA240000A\n\t.word 0xA2400009\n\t.word 0x10400003\n\t.word 0xA2400008\n\t.word 0x0806812E\n\t.word 0xAE40000C\n\t.L801A0490:\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x2662FC00\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0x2442FC00\n\t.word 0x02621021\n\t.word 0xAE42000C\n\t.L801A04B8:\n\t.word 0x240200F3\n\t.word 0x02402021\n\t.word 0xAE42001C\n\t.word 0x8FA50058\n\t.word 0x8FA6005C\n\t.word 0x0C032F1A\n\t.word 0x02803821\n\t.word 0x0040A021\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x02801021\n\t.word 0x8FBF0044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x13C */

extern u8 D_801CBFDC;
extern s32 rsin(s32);
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern s32 func_800CBC68(BattleEffectPrim *, u32 *, s32, s32);

s32 func_801A0508(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    MATRIX m;
    void *prim;
    s32 angle;
    s32 v1;
    s32 v6;
    s32 result;

    v6 = arg6;
    v1 = arg1;
    angle = rsin((arg2 << 10) / arg3);
    prim = func_800B3698(0x58);
    m.m[0][0] = (s16)((angle >> 2) + 0x200);
    m.m[0][1] = 0;
    m.m[0][2] = 0;
    m.m[1][0] = 0;
    m.m[1][1] = (s16)(angle * 2 - (angle >> 2) - (angle >> 3) + 0x100);
    m.m[1][2] = 0;
    m.m[2][0] = 0;
    m.m[2][1] = 0;
    m.m[2][2] = (s16)((angle >> 2) + 0x200);
    m.t[0] = *(s16 *)arg0;
    m.t[1] = v1;
    m.t[2] = *(s16 *)(arg0 + 4);
    CompMatrix((MATRIX *)&D_800F02C8, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    *(u32 *)prim = (u32)&D_801CBFDC;
    ((u8 *)prim)[0xA] = 0;
    ((u8 *)prim)[9] = 0;
    ((u8 *)prim)[8] = 0;
    *(s32 *)((u8 *)prim + 0xC) = angle;
    *(u32 *)((u8 *)prim + 0x1C) = 0xF3;
    result = func_800CBC68((BattleEffectPrim *)prim, (u32 *)arg4, arg5, v6);
    func_800B36B8(0x58);
    return result;
}

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
} func_801A0644_arg0;

extern s32 D_801CC6C4[];
extern s32 func_800CBC68(BattleEffectPrim *, u32 *, s32, s32);

s32 func_801A0644(func_801A0644_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, u32 *ot, s32 mode, s32 head) {
    MATRIX m;
    BattleEffectPrim *prim;
    s32 angle;
    s32 result;

    angle = rsin((arg2 << 10) / arg3);
    prim = func_800B3698(0x58);
    m.m[0][0] = angle;
    m.m[0][1] = 0;
    m.m[0][2] = 0;
    m.m[1][0] = 0;
    m.m[1][1] = angle;
    m.m[1][2] = 0;
    m.m[2][0] = 0;
    m.m[2][1] = 0;
    m.m[2][2] = angle;
    m.t[0] = arg0->unk0;
    m.t[1] = arg1;
    m.t[2] = arg0->unk4;
    CompMatrix(&D_800F02C8, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    prim->dispatch = D_801CC6C4;
    prim->bgB = 0;
    prim->bgG = 0;
    prim->bgR = 0;
    prim->depth = angle;
    prim->flags = 0xF3;
    result = func_800CBC68(prim, ot, mode, head);
    func_800B36B8(0x58);
    return result;
}

__asm__(".globl func_801A0764\nfunc_801A0764:\n\t.word 0x27BDFFA8\n\t.word 0xAFB40040\n\t.word 0x0080A021\n\t.word 0xAFBF0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8683000C\n\t.word 0x24020004\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x2484D3FC\n\t.word 0x24050101\n\t.word 0x0C0311E1\n\t.word 0x26860014\n\t.L801A07B0:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400042\n\t.word 0x3C04801D\n\t.word 0x24130013\n\t.L801A07C4:\n\t.word 0x2484D578\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5016C\n\t.word 0x00409021\n\t.word 0x1240003A\n\t.word 0x2644000C\n\t.word 0x00002821\n\t.word 0x24060008\n\t.word 0x00131080\n\t.word 0x00541021\n\t.word 0x0C068008\n\t.word 0xAC52001C\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x94500026\n\t.word 0x00000000\n\t.word 0x00108400\n\t.word 0x00108443\n\t.word 0x0C011F3D\n\t.word 0x261000C8\n\t.word 0x0C011F3D\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x30420007\n\t.word 0x0C00FB59\n\t.word 0xA242000E\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x96820014\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA6420010\n\t.word 0x00500018\n\t.word 0x96820018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6420014\n\t.word 0x96820016\n\t.word 0x2673FFFF\n\t.word 0x244201F4\n\t.word 0x0C011F3D\n\t.word 0xA6420012\n\t.word 0x304203FF\n\t.word 0x00021023\n\t.word 0x2442FE00\n\t.word 0xA642001A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021023\n\t.word 0x00021103\n\t.word 0x0C011F3D\n\t.word 0xA6420022\n\t.word 0x3042000F\n\t.word 0x24420018\n\t.word 0x0C011F3D\n\t.word 0xA642002A\n\t.word 0xA242000F\n\t.word 0x2402FFFF\n\t.word 0x1662FFC1\n\t.word 0x3C04801D\n\t.L801A08C4:\n\t.word 0x8683000C\n\t.word 0x2402000C\n\t.word 0x14620037\n\t.word 0x00000000\n\t.word 0x24120013\n\t.word 0x3C136666\n\t.word 0x36736667\n\t.word 0x2691004C\n\t.L801A08E4:\n\t.word 0x8E30001C\n\t.word 0x00000000\n\t.word 0x96020010\n\t.word 0xA600001A\n\t.word 0x96830014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0xA6020018\n\t.word 0x00402021\n\t.word 0x00042400\n\t.word 0x00041403\n\t.word 0x00530018\n\t.word 0x96020014\n\t.word 0x96830018\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0xA602001C\n\t.word 0x00401821\n\t.word 0x00002810\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00530018\n\t.word 0x2631FFFC\n\t.word 0x2652FFFF\n\t.word 0x000427C3\n\t.word 0x00031FC3\n\t.word 0x00051083\n\t.word 0x00441023\n\t.word 0x00021023\n\t.word 0xA6020020\n\t.word 0x00004810\n\t.word 0x00091083\n\t.word 0x00431023\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020024\n\t.word 0x30420007\n\t.word 0x00021023\n\t.word 0x2442FFF6\n\t.word 0xA602002A\n\t.word 0x2402FFFF\n\t.word 0x1642FFD4\n\t.word 0x3C10801D\n\t.word 0x3C04801D\n\t.word 0x8E05E46C\n\t.word 0x0C068039\n\t.word 0x2484D598\n\t.word 0xAE02E46C\n\t.L801A09AC:\n\t.word 0x8696000C\n\t.word 0x00000000\n\t.word 0x2AC2000B\n\t.word 0x1440016A\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x26D7FFF5\n\t.word 0x00409821\n\t.word 0x2AE20008\n\t.word 0x10400012\n\t.word 0x26840014\n\t.word 0x24051000\n\t.word 0x0C0325B9\n\t.word 0x2406FC00\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07E46C\n\t.word 0x8C65A5E8\n\t.word 0x2442A09C\n\t.word 0xAE620000\n\t.word 0xA6770004\n\t.word 0xA6600024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02E46C\n\t.L801A0A20:\n\t.word 0x26D5FFF3\n\t.word 0x2EA20008\n\t.word 0x1040002C\n\t.word 0x2406FC00\n\t.word 0x8A820017\n\t.word 0x9A820014\n\t.word 0x8A83001B\n\t.word 0x9A830018\n\t.word 0xABA20023\n\t.word 0xBBA20020\n\t.word 0xABA30027\n\t.word 0xBBA30024\n\t.word 0x27A40020\n\t.word 0x24051000\n\t.word 0x97A20022\n\t.word 0x26920014\n\t.word 0x244200C8\n\t.word 0x0C0325B9\n\t.word 0xA7A20022\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C118010\n\t.word 0x8E07E46C\n\t.word 0x8E25A5E8\n\t.word 0x2442A2E0\n\t.word 0xAE620000\n\t.word 0xA6750004\n\t.word 0xA6600024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x02402021\n\t.word 0x24051000\n\t.word 0x2406FC00\n\t.word 0x0C0325B9\n\t.word 0xAE02E46C\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C02801D\n\t.word 0x8E07E46C\n\t.word 0x8E25A5E8\n\t.word 0x2442A4D4\n\t.word 0xAE620000\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02E46C\n\t.L801A0ADC:\n\t.word 0x2EA20009\n\t.word 0x10400012\n\t.word 0x26840014\n\t.word 0x24051000\n\t.word 0x0C0325B9\n\t.word 0x2406FC00\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07E46C\n\t.word 0x8C65A5E8\n\t.word 0x2442A90C\n\t.word 0xAE620000\n\t.word 0xA6750004\n\t.word 0xA6600024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02E46C\n\t.L801A0B2C:\n\t.word 0x26C6FFF4\n\t.word 0x2CC2000C\n\t.word 0x1040000E\n\t.word 0x26840014\n\t.word 0x24050200\n\t.word 0x2407000C\n\t.word 0x24020002\n\t.word 0x3C10801D\n\t.word 0xAFA20014\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0x8E03E46C\n\t.word 0x24420044\n\t.word 0xAFA20010\n\t.word 0x0C0680F3\n\t.word 0xAFA30018\n\t.word 0xAE02E46C\n\t.L801A0B70:\n\t.word 0x2EE2000C\n\t.word 0x10400010\n\t.word 0x26840014\n\t.word 0x02E03021\n\t.word 0x2407000C\n\t.word 0x3C028010\n\t.word 0x3C10801D\n\t.word 0x8E830010\n\t.word 0x8C42A5E8\n\t.word 0x84650024\n\t.word 0x8E03E46C\n\t.word 0x24420044\n\t.word 0xAFA20010\n\t.word 0x24020002\n\t.word 0xAFA20014\n\t.word 0x0C068142\n\t.word 0xAFA30018\n\t.word 0xAE02E46C\n\t.L801A0BB8:\n\t.word 0x26D1FFF0\n\t.word 0x2E220009\n\t.word 0x10400012\n\t.word 0x26840014\n\t.word 0x24051000\n\t.word 0x0C0325B9\n\t.word 0x2406FC00\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07E46C\n\t.word 0x8C65A5E8\n\t.word 0x2442B798\n\t.word 0xAE620000\n\t.word 0xA6710004\n\t.word 0xA6600024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02E46C\n\t.L801A0C0C:\n\t.word 0x2E220008\n\t.word 0x1040001E\n\t.word 0x2406FC00\n\t.word 0x8A820017\n\t.word 0x9A820014\n\t.word 0x8A83001B\n\t.word 0x9A830018\n\t.word 0xABA2002B\n\t.word 0xBBA20028\n\t.word 0xABA3002F\n\t.word 0xBBA3002C\n\t.word 0x27A40028\n\t.word 0x24051000\n\t.word 0x97A2002A\n\t.word 0x00000000\n\t.word 0x244200C8\n\t.word 0x0C0325B9\n\t.word 0xA7A2002A\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07E46C\n\t.word 0x8C65A5E8\n\t.word 0x2442A6F0\n\t.word 0xAE620000\n\t.word 0xA6710004\n\t.word 0xA6600024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02E46C\n\t.L801A0C8C:\n\t.word 0x26C6FFF2\n\t.word 0x2CC2000C\n\t.word 0x1040000E\n\t.word 0x26840014\n\t.word 0x2405FE00\n\t.word 0x2407000C\n\t.word 0x24020002\n\t.word 0x3C10801D\n\t.word 0xAFA20014\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0x8E03E46C\n\t.word 0x24420044\n\t.word 0xAFA20010\n\t.word 0x0C0680F3\n\t.word 0xAFA30018\n\t.word 0xAE02E46C\n\t.L801A0CD0:\n\t.word 0x26C6FFF1\n\t.word 0x2CC20010\n\t.word 0x1040000F\n\t.word 0x26840014\n\t.word 0x24070010\n\t.word 0x3C028010\n\t.word 0x3C10801D\n\t.word 0x8E830010\n\t.word 0x8C42A5E8\n\t.word 0x84650024\n\t.word 0x8E03E46C\n\t.word 0x24420044\n\t.word 0xAFA20010\n\t.word 0x24020002\n\t.word 0xAFA20014\n\t.word 0x0C068191\n\t.word 0xAFA30018\n\t.word 0xAE02E46C\n\t.L801A0D18:\n\t.word 0x26D1FFED\n\t.word 0x2E220009\n\t.word 0x10400012\n\t.word 0x26840014\n\t.word 0x24051000\n\t.word 0x0C0325B9\n\t.word 0x2406FC00\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07E46C\n\t.word 0x8C65A5E8\n\t.word 0x2442AC7C\n\t.word 0xAE620000\n\t.word 0xA6710004\n\t.word 0xA6600024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02E46C\n\t.L801A0D6C:\n\t.word 0x26F1FFF5\n\t.word 0x2E220009\n\t.word 0x10400012\n\t.word 0x26840014\n\t.word 0x24051000\n\t.word 0x0C0325B9\n\t.word 0x2406FC00\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x3C038010\n\t.word 0x8E07E46C\n\t.word 0x8C65A5E8\n\t.word 0x2442ADD8\n\t.word 0xAE620000\n\t.word 0xA6710004\n\t.word 0xA6600024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02E46C\n\t.L801A0DC0:\n\t.word 0x26F0FFF7\n\t.word 0x2E02000A\n\t.word 0x10400022\n\t.word 0x26840014\n\t.word 0x24051000\n\t.word 0x0C0325B9\n\t.word 0x2406FC00\n\t.word 0x3C026666\n\t.word 0x34426667\n\t.word 0x00102280\n\t.word 0x00820018\n\t.word 0x3C02801D\n\t.word 0x2442B28C\n\t.word 0x000427C3\n\t.word 0xAE620000\n\t.word 0xA6700004\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x0C00FB59\n\t.word 0x00442023\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x000211C3\n\t.word 0x2403FF80\n\t.word 0x00621823\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0xA083001E\n\t.word 0xA083001D\n\t.word 0xA083001C\n\t.word 0x8E07E46C\n\t.word 0x8C45A5E8\n\t.word 0x24020004\n\t.word 0xA4820024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE02E46C\n\t.L801A0E54:\n\t.word 0x2402000C\n\t.word 0x16E20008\n\t.word 0x26E6FFFC\n\t.word 0x3C10801D\n\t.word 0x3C04801D\n\t.word 0x8E05E46C\n\t.word 0x0C068039\n\t.word 0x2484D598\n\t.word 0xAE02E46C\n\t.word 0x26E6FFFC\n\t.L801A0E7C:\n\t.word 0x2CC20010\n\t.word 0x10400036\n\t.word 0x30C20001\n\t.word 0x14400034\n\t.word 0x3C04801D\n\t.word 0x24130002\n\t.L801A0E94:\n\t.word 0x2484D588\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50320\n\t.word 0x00409021\n\t.word 0x12400029\n\t.word 0x2644000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060003\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x94510026\n\t.word 0x00000000\n\t.word 0x00118C00\n\t.word 0x00118C43\n\t.word 0x0C011F3D\n\t.word 0x2631012C\n\t.word 0x00408021\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x96820014\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA6420010\n\t.word 0x00510018\n\t.word 0x96820018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6420014\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x02028021\n\t.word 0x24028000\n\t.word 0x02028021\n\t.word 0x02110018\n\t.word 0x96820016\n\t.word 0x00004012\n\t.word 0x00081C03\n\t.word 0x00431021\n\t.word 0xA6420012\n\t.L801A0F50:\n\t.word 0x2673FFFF\n\t.word 0x1660FFCF\n\t.word 0x3C04801D\n\t.L801A0F5C:\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.L801A0F64:\n\t.word 0x8683000C\n\t.word 0x2402001A\n\t.word 0x1462000B\n\t.word 0x3C03801D\n\t.word 0x8684000E\n\t.word 0x8C63D59C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A0F9C:\n\t.word 0x8682000C\n\t.word 0x9683000C\n\t.word 0x2842001F\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA682000C\n\t.word 0x080683F0\n\t.word 0x00001021\n\t.L801A0FBC:\n\t.word 0x24020002\n\t.L801A0FC0:\n\t.word 0x8FBF0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88C */

__asm__(".globl func_801A0FF0\nfunc_801A0FF0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020001\n\t.word 0x0806848E\n\t.word 0xA242000F\n\t.L801A1020:\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x3C02801D\n\t.word 0x8C43E470\n\t.word 0x3C02801D\n\t.word 0xAE400010\n\t.word 0x0806841B\n\t.word 0xAC43E46C\n\t.L801A1044:\n\t.word 0x08068473\n\t.word 0xA640000C\n\t.L801A104C:\n\t.word 0x24020001\n\t.word 0x3C04801D\n\t.word 0xAE420010\n\t.word 0x3C02801D\n\t.word 0x8C42E470\n\t.word 0x34038000\n\t.word 0x00431021\n\t.word 0xAC82E46C\n\t.L801A106C:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400056\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C42D59C\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x9243000E\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1440004B\n\t.word 0x00002821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x3C03801D\n\t.word 0x8C420008\n\t.word 0x2470D5CC\n\t.word 0x90430000\n\t.word 0x2604000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.L801A10E8:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x14430006\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x2842001B\n\t.word 0x1440FFCA\n\t.word 0x00000000\n\t.L801A1120:\n\t.word 0x24A50001\n\t.word 0x2484006C\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x2610006C\n\t.word 0x3C04801D\n\t.word 0x2484D568\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50764\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060018\n\t.word 0x3C03801D\n\t.word 0x240500F1\n\t.word 0x9244000E\n\t.word 0x8C63D59C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0xA604000E\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x00003021\n\t.word 0x90420000\n\t.word 0x26070014\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x0C02CE58\n\t.word 0xAE040010\n\t.word 0x9242000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA242000E\n\t.L801A11CC:\n\t.word 0x3C04801D\n\t.L801A11D0:\n\t.word 0x0C02CADA\n\t.word 0x2484D568\n\t.word 0x3C04801D\n\t.word 0x2484D578\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x3C04801D\n\t.word 0x2484D588\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x16200003\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x24020002\n\t.L801A1210:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000F\n\t.word 0x14400003\n\t.word 0x00001021\n\t.word 0xA640000C\n\t.L801A1238:\n\t.word 0x00001021\n\t.L801A123C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_801A1258\nfunc_801A1258:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x2451D558\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A5D5AC\n\t.word 0x24060014\n\t.word 0x24070001\n\t.word 0x3C03801D\n\t.word 0x3C02801A\n\t.word 0xAFB20018\n\t.word 0x24521364\n\t.word 0x3C02801D\n\t.word 0xAFBF001C\n\t.word 0xAC72E470\n\t.word 0x0C02CA80\n\t.word 0xAC50D59C\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50FF0\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C068008\n\t.word 0x24060002\n\t.word 0x3C04801D\n\t.word 0x2484D568\n\t.word 0x3C05801D\n\t.word 0x24A5D5CC\n\t.word 0x2406006C\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801D\n\t.word 0x2484D578\n\t.word 0x3C05801D\n\t.word 0x24A5D71C\n\t.word 0x2406002C\n\t.word 0x0C02CA80\n\t.word 0x2407003C\n\t.word 0x3C04801D\n\t.word 0x2484D588\n\t.word 0x3C05801D\n\t.word 0x24A5E16C\n\t.word 0x24060018\n\t.word 0x0C02CA80\n\t.word 0x24070020\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400007\n\t.word 0x02201021\n\t.word 0x3C04801D\n\t.word 0x0C030EF8\n\t.word 0x2484CDAC\n\t.word 0x0C02EC21\n\t.word 0x02402021\n\t.word 0x02201021\n\t.L801A1348:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */
