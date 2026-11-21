/**
 * @file effect_116.c
 * @brief Quezacotl Summon (Thunder Storm)
 */
#include "common.h"
#include "effect/lib/count6_comp8.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemC;
extern void func_800BB084(s32);
extern void func_800C49A8(s32, u8 *);
extern u8 *D_801B3648;
extern u8 *D_801B364C;

void func_801900A0(void) {
    TElemC *e = (TElemC *)(D_801B364C + 8 + D_801B364C[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B364C[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B364C[2] = 0;
        func_800C49A8(e->unk4, D_801B364C + 2);
        D_801B364C[1] = *(u8 *)e - 3;
    } else if (e->unk0 == 0x10) {
        func_800BB084((s32)(D_801B3648 + 0x2C6A4));
        func_800BB084((s32)(D_801B3648 + 0x348C4));
        func_800BB084((s32)(D_801B3648 + 0x38AE4));
        D_801B364C[1] = 0;
    } else {
        D_801B364C[1] = 0;
    }
    D_801B364C[4]++;
    D_801B364C[0] = 0;
}

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemC;
extern void func_800BB084(s32);
extern void func_800C49A8(s32, u8 *);
extern u8 *D_801B3648;
extern u8 *D_801B364C;

void func_801900A0(void) {
    TElemC *e = (TElemC *)(D_801B364C + 8 + D_801B364C[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B364C[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B364C[2] = 0;
        func_800C49A8(e->unk4, D_801B364C + 2);
        D_801B364C[1] = *(u8 *)e - 3;
    } else if (e->unk0 == 0x10) {
        func_800BB084((s32)(D_801B3648 + 0x2C6A4));
        func_800BB084((s32)(D_801B3648 + 0x348C4));
        func_800BB084((s32)(D_801B3648 + 0x38AE4));
        D_801B364C[1] = 0;
    } else {
        D_801B364C[1] = 0;
    }
    D_801B364C[4]++;
    D_801B364C[0] = 0;
}

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemC;
extern void func_800BB084(s32);
extern void func_800C49A8(s32, u8 *);
extern u8 *D_801B3648;
extern u8 *D_801B364C;

void func_801900A0(void) {
    TElemC *e = (TElemC *)(D_801B364C + 8 + D_801B364C[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B364C[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B364C[2] = 0;
        func_800C49A8(e->unk4, D_801B364C + 2);
        D_801B364C[1] = *(u8 *)e - 3;
    } else if (e->unk0 == 0x10) {
        func_800BB084((s32)(D_801B3648 + 0x2C6A4));
        func_800BB084((s32)(D_801B3648 + 0x348C4));
        func_800BB084((s32)(D_801B3648 + 0x38AE4));
        D_801B364C[1] = 0;
    } else {
        D_801B364C[1] = 0;
    }
    D_801B364C[4]++;
    D_801B364C[0] = 0;
}

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemC;
extern void func_800BB084(s32);
extern void func_800C49A8(s32, u8 *);
extern u8 *D_801B3648;
extern u8 *D_801B364C;

void func_801900A0(void) {
    TElemC *e = (TElemC *)(D_801B364C + 8 + D_801B364C[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B364C[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B364C[2] = 0;
        func_800C49A8(e->unk4, D_801B364C + 2);
        D_801B364C[1] = *(u8 *)e - 3;
    } else if (e->unk0 == 0x10) {
        func_800BB084((s32)(D_801B3648 + 0x2C6A4));
        func_800BB084((s32)(D_801B3648 + 0x348C4));
        func_800BB084((s32)(D_801B3648 + 0x38AE4));
        D_801B364C[1] = 0;
    } else {
        D_801B364C[1] = 0;
    }
    D_801B364C[4]++;
    D_801B364C[0] = 0;
}

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemC;
extern void func_800BB084(s32);
extern void func_800C49A8(s32, u8 *);
extern u8 *D_801B3648;
extern u8 *D_801B364C;

void func_801900A0(void) {
    TElemC *e = (TElemC *)(D_801B364C + 8 + D_801B364C[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B364C[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B364C[2] = 0;
        func_800C49A8(e->unk4, D_801B364C + 2);
        D_801B364C[1] = *(u8 *)e - 3;
    } else if (e->unk0 == 0x10) {
        func_800BB084((s32)(D_801B3648 + 0x2C6A4));
        func_800BB084((s32)(D_801B3648 + 0x348C4));
        func_800BB084((s32)(D_801B3648 + 0x38AE4));
        D_801B364C[1] = 0;
    } else {
        D_801B364C[1] = 0;
    }
    D_801B364C[4]++;
    D_801B364C[0] = 0;
}

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemC;
extern void func_800BB084(s32);
extern void func_800C49A8(s32, u8 *);
extern u8 *D_801B3648;
extern u8 *D_801B364C;

void func_801900A0(void) {
    TElemC *e = (TElemC *)(D_801B364C + 8 + D_801B364C[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B364C[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B364C[2] = 0;
        func_800C49A8(e->unk4, D_801B364C + 2);
        D_801B364C[1] = *(u8 *)e - 3;
    } else if (e->unk0 == 0x10) {
        func_800BB084((s32)(D_801B3648 + 0x2C6A4));
        func_800BB084((s32)(D_801B3648 + 0x348C4));
        func_800BB084((s32)(D_801B3648 + 0x38AE4));
        D_801B364C[1] = 0;
    } else {
        D_801B364C[1] = 0;
    }
    D_801B364C[4]++;
    D_801B364C[0] = 0;
}

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemC;
extern void func_800BB084(s32);
extern void func_800C49A8(s32, u8 *);
extern u8 *D_801B3648;
extern u8 *D_801B364C;

void func_801900A0(void) {
    TElemC *e = (TElemC *)(D_801B364C + 8 + D_801B364C[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B364C[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B364C[2] = 0;
        func_800C49A8(e->unk4, D_801B364C + 2);
        D_801B364C[1] = *(u8 *)e - 3;
    } else if (e->unk0 == 0x10) {
        func_800BB084((s32)(D_801B3648 + 0x2C6A4));
        func_800BB084((s32)(D_801B3648 + 0x348C4));
        func_800BB084((s32)(D_801B3648 + 0x38AE4));
        D_801B364C[1] = 0;
    } else {
        D_801B364C[1] = 0;
    }
    D_801B364C[4]++;
    D_801B364C[0] = 0;
}

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemC;
extern void func_800BB084(s32);
extern void func_800C49A8(s32, u8 *);
extern u8 *D_801B3648;
extern u8 *D_801B364C;

void func_801900A0(void) {
    TElemC *e = (TElemC *)(D_801B364C + 8 + D_801B364C[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B364C[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B364C[2] = 0;
        func_800C49A8(e->unk4, D_801B364C + 2);
        D_801B364C[1] = *(u8 *)e - 3;
    } else if (e->unk0 == 0x10) {
        func_800BB084((s32)(D_801B3648 + 0x2C6A4));
        func_800BB084((s32)(D_801B3648 + 0x348C4));
        func_800BB084((s32)(D_801B3648 + 0x38AE4));
        D_801B364C[1] = 0;
    } else {
        D_801B364C[1] = 0;
    }
    D_801B364C[4]++;
    D_801B364C[0] = 0;
}

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemC;
extern void func_800BB084(s32);
extern void func_800C49A8(s32, u8 *);
extern u8 *D_801B3648;
extern u8 *D_801B364C;

void func_801900A0(void) {
    TElemC *e = (TElemC *)(D_801B364C + 8 + D_801B364C[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B364C[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B364C[2] = 0;
        func_800C49A8(e->unk4, D_801B364C + 2);
        D_801B364C[1] = *(u8 *)e - 3;
    } else if (e->unk0 == 0x10) {
        func_800BB084((s32)(D_801B3648 + 0x2C6A4));
        func_800BB084((s32)(D_801B3648 + 0x348C4));
        func_800BB084((s32)(D_801B3648 + 0x38AE4));
        D_801B364C[1] = 0;
    } else {
        D_801B364C[1] = 0;
    }
    D_801B364C[4]++;
    D_801B364C[0] = 0;
}

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemC;
extern void func_800BB084(s32);
extern void func_800C49A8(s32, u8 *);
extern u8 *D_801B3648;
extern u8 *D_801B364C;

void func_801900A0(void) {
    TElemC *e = (TElemC *)(D_801B364C + 8 + D_801B364C[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B364C[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B364C[2] = 0;
        func_800C49A8(e->unk4, D_801B364C + 2);
        D_801B364C[1] = *(u8 *)e - 3;
    } else if (e->unk0 == 0x10) {
        func_800BB084((s32)(D_801B3648 + 0x2C6A4));
        func_800BB084((s32)(D_801B3648 + 0x348C4));
        func_800BB084((s32)(D_801B3648 + 0x38AE4));
        D_801B364C[1] = 0;
    } else {
        D_801B364C[1] = 0;
    }
    D_801B364C[4]++;
    D_801B364C[0] = 0;
}

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


s32 func_8019B25C();                                  /* extern */

void func_80190000(void) {
    func_8019B25C();
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190020(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80190040(void) {
    func_800C5338(0);
}

void func_80190060(u8 *arg0) {
    extern u8 *D_801B364C;
    extern s32 D_8019B3C8;
    u8 *p;
    D_801B364C = arg0;
    *arg0 = 0;
    D_801B364C[1] = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    D_8019B3C8 = 0;
}

__asm__(".globl func_801900A0\nfunc_801900A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24364C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23364C\n\t.word 0x92020000\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L801900FC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E25364C\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23364C\n\t.word 0x2442FFFD\n\t.word 0x08064060\n\t.word 0xA0620001\n\t.L8019012C:\n\t.word 0x14620013\n\t.word 0x3C020002\n\t.word 0x3C10801B\n\t.word 0x8E043648\n\t.word 0x3442C6A4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x344248C4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x3C020003\n\t.word 0x8E043648\n\t.word 0x34428AE4\n\t.word 0x0C02EC21\n\t.word 0x00822021\n\t.word 0x8E22364C\n\t.word 0x08064060\n\t.word 0xA0400001\n\t.L8019017C:\n\t.word 0xA0800001\n\t.L80190180:\n\t.word 0x3C04801B\n\t.word 0x8C83364C\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82364C\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

extern u8 * D_801B364C;
void func_801901C0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *q;
    u8 n;
    p = D_801B364C;
    n = p[3];
    p[3] = n + 1;
    q = p + (n * 8 + 8);
    *(s16 *)q = arg2;
    *(s16 *)(q + 2) = arg0;
    *(s32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801900A0(void);

void func_801901F8(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B364C[0] == 0) {
        if (D_801B364C[4] < D_801B364C[3]) {
            i1 = D_801B364C[1];
            e = (TElem *)((D_801B364C + 8) + D_801B364C[4] * 8);
            if (i1 != 0) {
                D_801B364C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801900A0);
            D_801B364C[0] = 1U;
            return;
        }
        i0 = D_801B364C[1];
        if (i0 != 0) {
            D_801B364C[1] = i0 - 1;
        }
    }
}



extern s32 D_8019B3C8;

s32 func_801902A4(void) {
    u8 *p;

    if ((D_801B364C[3] != D_801B364C[4]) || (D_801B364C[0] != 0) ||
        (D_801B364C[2] == 0) || (D_801B364C[1] != 0)) {
        func_801901F8();
        func_80190020();
        D_8019B3C8 = 1;
        return 1;
    }
    func_80190040();
    D_8019B3C8 = 0;
    p = D_801B364C;
    p[4] = 0;
    p[3] = 0;
    D_801B364C[2] = 1;
    return 0;
}

__asm__(".globl func_8019035C\nfunc_8019035C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801903A4:\n\t.word 0x3C02801B\n\t.L801903A8:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801903C4:\n\t.word 0x24100001\n\t.L801903C8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x080640FC\n\t.word 0x00000000\n\t.L801903E0:\n\t.word 0x0C064010\n\t.word 0x00000000\n\t.word 0x080640FF\n\t.word 0x3C03801A\n\t.L801903F0:\n\t.word 0x0C064008\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801903FC:\n\t.word 0x2E020001\n\t.word 0xAC62B3C8\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019041C\nfunc_8019041C:\n\t.word 0x3C02801B\n\t.word 0x8C43364C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80190464:\n\t.word 0x3C02801B\n\t.L80190468:\n\t.word 0x8C42364C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80190484:\n\t.word 0x24100001\n\t.L80190488:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L8019049C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801904B0\nfunc_801904B0:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L801904E4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L80190544:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_8019054C\nfunc_8019054C:\n\t.word 0x3C02801B\n\t.word 0x8C431770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x00802821\n\t.L80190580:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFE9\n\t.word 0x24A50018\n\t.L801905E0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801905E8\nfunc_801905E8:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200108\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F001C\n\t.word 0x00E04821\n\t.L80190648:\n\t.word 0x95E4FFEC\n\t.word 0x95E3FFEE\n\t.word 0x95E2FFF0\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95E2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D5\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x95230014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190728:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190740:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190758:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190770:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L8019078C:\n\t.word 0x24020007\n\t.word 0x106200AA\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200A7\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27220014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9F50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08064210\n\t.word 0x00000000\n\t.L80190828:\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80190840:\n\t.word 0x9123000D\n\t.word 0x95620012\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806422C\n\t.word 0xA1220025\n\t.L801908A4:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801908B0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1030003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806424F\n\t.word 0xAD040004\n\t.L80190938:\n\t.word 0xAD000004\n\t.L8019093C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01181024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064283\n\t.word 0xAD040004\n\t.L80190A08:\n\t.word 0xAD000004\n\t.L80190A0C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x01181824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190A3C:\n\t.word 0x24C60001\n\t.word 0x25EF001C\n\t.word 0x00D1102A\n\t.word 0x1440FEFF\n\t.word 0x2739001C\n\t.L80190A50:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x498 */

__asm__(".globl func_80190A80\nfunc_80190A80:\n\t.word 0x27BDFFE0\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630024\n\t.word 0x8D650004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200132\n\t.word 0xAD790024\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x246F0024\n\t.word 0x00E04021\n\t.L80190AE0:\n\t.word 0x95E4FFE4\n\t.word 0x95E3FFE6\n\t.word 0x95E2FFE8\n\t.word 0x00042080\n\t.word 0x00A42021\n\t.word 0x00031880\n\t.word 0x00A31821\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DE2FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DE2FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8DE2FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25620034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FD\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80190BE0:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80190BF8:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80190C10:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80190C28:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L80190C40:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80190C68:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80190C84:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25620030\n\t.word 0xE8470000\n\t.word 0x8D62000C\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91740008\n\t.word 0x91750009\n\t.word 0x9176000A\n\t.word 0x00146100\n\t.word 0x00156900\n\t.word 0x00167100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27230018\n\t.word 0x2722001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9F60000\n\t.word 0xC9E60000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064358\n\t.word 0x00000000\n\t.L80190D3C:\n\t.word 0x8DE2FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8DE2FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L80190D60:\n\t.word 0x9104000D\n\t.word 0x95620012\n\t.word 0x91030019\n\t.word 0x00824821\n\t.word 0x00625021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x012A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01221023\n\t.word 0xA102000D\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1020019\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91620022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806437C\n\t.word 0xA1020031\n\t.L80190DE0:\n\t.word 0xA109000D\n\t.word 0xA10A0019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L80190DF0:\n\t.word 0x24E70034\n\t.word 0x00E04821\n\t.word 0x01006021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D620030\n\t.word 0x24030002\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x25620014\n\t.word 0x10400016\n\t.word 0xA1230003\n\t.word 0x3C03E200\n\t.word 0x91640016\n\t.word 0x91620014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563001A\n\t.word 0x85620018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806439F\n\t.word 0xAD240004\n\t.L80190E78:\n\t.word 0xAD200004\n\t.L80190E7C:\n\t.word 0x8D230000\n\t.word 0x2508000C\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0x01381024\n\t.word 0xAD230000\n\t.word 0x00E04821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D430000\n\t.word 0x01981024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1220003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080643D3\n\t.word 0xAD240004\n\t.L80190F48:\n\t.word 0xAD200004\n\t.L80190F4C:\n\t.word 0x8D230000\n\t.word 0xAD200008\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D420000\n\t.word 0x01381824\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L80190F7C:\n\t.word 0x24C60001\n\t.word 0x25EF0024\n\t.word 0x00D1102A\n\t.word 0x1440FED5\n\t.word 0x27390024\n\t.L80190F90:\n\t.word 0xAD790024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x540 */

__asm__(".globl func_80190FC0\nfunc_80190FC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420018\n\t.word 0x0C06417A\n\t.word 0xAE020024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C0642A0\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_80191030(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}

#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_Y3 0x80
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_TRI_X | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_TRI_Y | EFFECT_CLIP_Y3)

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_80191318(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

__asm__(".globl func_80191658\nfunc_80191658:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000CD\n\t.word 0xAD4E0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L801916AC:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L80191720:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L80191744:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD220008\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440008A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x080645F3\n\t.word 0x00431021\n\t.L801917BC:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801917CC:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801917D4:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x08064602\n\t.word 0x00431021\n\t.L801917F8:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L80191808:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L80191814:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005D\n\t.word 0x00000000\n\t.L80191840:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80191878:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80191890:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801918A8:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801918C0:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801918D8:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801918F4:\n\t.word 0x1046002E\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062002B\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L80191940:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L8019195C:\n\t.word 0x25290020\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801919B0:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF3B\n\t.word 0x25CE0014\n\t.L801919C4:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800

#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80

/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ EffectPrimUV uv1;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ EffectPrimUV uv2;
    /* 0x20 */ u16 x3;
    /* 0x22 */ u16 y3;
    /* 0x24 */ EffectPrimUV uv3;
} EffectTexQuad; /* 0x28 */

/** @brief One textured quad in the mesh stream; its last two UV pairs share a word. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
} EffectEmitTexQuad; /* 0x18 */

/** @brief The gouraud triangle an emitter writes; eight words including its tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u32 rgb1;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ u32 rgb2;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
} EffectGouraudTri; /* 0x1C */

/** @brief One gouraud triangle in the mesh stream: three corner colours. */
/** @brief The gouraud textured quad an emitter writes; fourteen words. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ EffectPrimUV uv1;
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u16 x2;
    /* 0x22 */ u16 y2;
    /* 0x24 */ EffectPrimUV uv2;
    /* 0x28 */ u32 rgb3;
    /* 0x2C */ u16 x3;
    /* 0x2E */ u16 y3;
    /* 0x30 */ EffectPrimUV uv3;
} EffectGouraudTexQuad; /* 0x34 */

/** @brief One gouraud textured quad in the mesh stream. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
} EffectEmitGouraudTri; /* 0x14 */
EffectTri *func_801919E4(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTexQuad *quad;
    EffectTexQuad *prim;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
    /* 0x18 */ u32 colour1;
    /* 0x1C */ u32 colour2;
    /* 0x20 */ u32 colour3;
} EffectEmitGouraudTexQuad; /* 0x24 */

EffectTri *func_801920EC(EffectPrimBuild *s, u32 *ot, s32 otShift,
                            EffectTri *poly) {
    EffectEmitGouraudQuad *quad;
    EffectGouraudQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitGouraudQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 8);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&quad->colour1, &quad->colour2,
                                       &quad->colour3);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                            gte_ldrgb(&prim->rgb0);
                            gte_dpcs();
                            gte_strgb(&prim->rgb0);
                        } else {
                            prim->rgb1 = quad->colour1;
                            prim->rgb2 = quad->colour2;
                            prim->rgb3 = quad->colour3;
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    s->cursor = (s32 *)quad;
    return (EffectTri *)prim;
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

EffectTri *func_80192490(EffectPrimBuild *s, u32 *ot, s32 otShift,
                            EffectTri *poly) {
    EffectEmitGouraudTexTri *tri;
    EffectGouraudTexTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudTexTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitGouraudTexTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 9);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0;
            prim->uv1.word = tri->uv1;
            prim->uv2.word = tri->idx2uv2 >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2,
                                       &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);
                        } else {
                            prim->rgb1 = tri->colour1;
                            prim->rgb2 = tri->colour2;
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return (EffectTri *)prim;
    func_80192FE4(angles->vz, (RotMatDecomp *)&a);
    func_80192EE8(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_80192F64(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

EffectTri *func_80192850(EffectPrimBuild *s, u32 *ot, s32 otShift,
                            EffectTri *poly) {
    EffectEmitGouraudTexQuad *quad;
    EffectGouraudTexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectTexQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitTexQuad *)next;
    if (count > 0) {
    var_a0 = arg0;
    var_v0 = arg2 - 1;
    if (arg2 != 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 9);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = quad->uv0;
            prim->uv1.word = quad->uv1;
            uv = quad->uv23;
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
            *var_a0 = arg1;
            var_v0 -= 1;
            var_a0++;
        } while (var_v0 != -1);
    }
    s->cursor = (s32 *)quad;
    return (EffectTri *)prim;
}

EffectTri *func_80191DC8(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitGouraudTri *tri;
    EffectGouraudTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitGouraudTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 6);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2,
                                       &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);
                        } else {
                            prim->rgb1 = tri->colour1;
                            prim->rgb2 = tri->colour2;
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    s->cursor = (s32 *)tri;
    return (EffectTri *)prim;
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

/** @brief The gouraud quad an emitter writes; ten words including its tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u32 rgb1;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ u32 rgb2;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ u32 rgb3;
    /* 0x20 */ u16 x3;
    /* 0x22 */ u16 y3;
} EffectGouraudQuad; /* 0x24 */

/** @brief One gouraud quad in the mesh stream: four corner colours. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
    /* 0x14 */ u32 colour3;
} EffectEmitGouraudQuad; /* 0x18 */

/** @brief The gouraud textured triangle an emitter writes; eleven words. */
void OuterProduct12(VECTOR *, VECTOR *, VECTOR *);

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ EffectPrimUV uv1;
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u16 x2;
    /* 0x22 */ u16 y2;
    /* 0x24 */ EffectPrimUV uv2;
} EffectGouraudTexTri; /* 0x28 */

/** @brief One gouraud textured triangle in the mesh stream. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u32 idx2uv2;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 colour1;
    /* 0x18 */ u32 colour2;
} EffectEmitGouraudTexTri; /* 0x1C */

/** @brief The gouraud textured quad an emitter writes; fourteen words. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ EffectPrimUV uv1;
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u16 x2;
    /* 0x22 */ u16 y2;
    /* 0x24 */ EffectPrimUV uv2;
    /* 0x28 */ u32 rgb3;
    /* 0x2C */ u16 x3;
    /* 0x2E */ u16 y3;
    /* 0x30 */ EffectPrimUV uv3;
} EffectGouraudTexQuad; /* 0x34 */

/** @brief One gouraud textured quad in the mesh stream. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
    /* 0x18 */ u32 colour1;
    /* 0x1C */ u32 colour2;
    /* 0x20 */ u32 colour3;
} EffectEmitGouraudTexQuad; /* 0x24 */

EffectTri *func_801920EC(EffectPrimBuild *s, u32 *ot, s32 otShift,
                            EffectTri *poly) {
    EffectEmitGouraudQuad *quad;
    EffectGouraudQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitGouraudQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 8);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&quad->colour1, &quad->colour2,
                                       &quad->colour3);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                            gte_ldrgb(&prim->rgb0);
                            gte_dpcs();
                            gte_strgb(&prim->rgb0);
                        } else {
                            prim->rgb1 = quad->colour1;
                            prim->rgb2 = quad->colour2;
                            prim->rgb3 = quad->colour3;
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (EffectTri *)prim;
}

EffectTri *func_80192490(EffectPrimBuild *s, u32 *ot, s32 otShift,
                            EffectTri *poly) {
    EffectEmitGouraudTexTri *tri;
    EffectGouraudTexTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudTexTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitGouraudTexTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 9);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0;
            prim->uv1.word = tri->uv1;
            prim->uv2.word = tri->idx2uv2 >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2,
                                       &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);
                        } else {
                            prim->rgb1 = tri->colour1;
                            prim->rgb2 = tri->colour2;
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return (EffectTri *)prim;
}

EffectTri *func_80192850(EffectPrimBuild *s, u32 *ot, s32 otShift,
                            EffectTri *poly) {
    EffectEmitGouraudTexQuad *quad;
    EffectGouraudTexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudTexQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitGouraudTexQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xC);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = quad->uv0;
            prim->uv1.word = quad->uv1;
            uv = quad->uv23;
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&quad->colour1, &quad->colour2,
                                       &quad->colour3);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                            gte_ldrgb(&prim->rgb0);
                            gte_dpcs();
                            gte_strgb(&prim->rgb0);
                        } else {
                            prim->rgb1 = quad->colour1;
                            prim->rgb2 = quad->colour2;
                            prim->rgb3 = quad->colour3;
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (EffectTri *)prim;
}

EffectTri *func_80192C98(EffectPrimBuild *prim, u32 *ot, s32 otShift,
                            EffectTri *head) {
    if (!(prim->flags & 0x2000)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_80191030(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_80191318(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_80191658(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801919E4(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_80191DC8(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801920EC(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_80192490(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_80192850(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

void func_80192EC4(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_80192EE8(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[0][0] = 4096;
    m->m[1][1] = cos;
    m->m[2][1] = -sin;
    m->m[1][2] = sin;
    m->m[2][2] = cos;
}

void func_80192F64(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

void func_80192FE4(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[1][0] = -sin;
    m->m[0][0] = cos;
    m->m[1][1] = cos;
    m->m[0][1] = sin;
    m->m[2][2] = 4096;
}

void func_80193060(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_80192FE4(angles->vz, (RotMatDecomp *)&a);
    func_80192EE8(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_80192F64(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#include "psxsdk/libgte.h"

void OuterProduct12(VECTOR *, VECTOR *, VECTOR *);

typedef struct {
    u8 pad0[2]; s16 unk2; u8 pad4[4]; s16 unk8; u8 padA[4]; s16 unkE;
    u8 pad10[4]; s32 unk14, unk18, unk1C;
} Fam1Src;

typedef struct {
    u16 h[10];
    s32 unk14, unk18, unk1C;
} Fam1Dst;

void func_801930F0(Fam1Src *arg0, Fam1Dst *arg1) {
    VECTOR a, b, c;

    b.vx = arg0->unk2;
    b.vy = arg0->unk8;
    b.vz = arg0->unkE;
    VectorNormal(&b, &b);
    arg1->h[1] = (u16)b.vx;
    arg1->h[4] = (u16)b.vy;
    arg1->h[7] = (u16)b.vz;
    a.vz = 0;
    a.vx = b.vy;
    a.vy = -b.vx;
    VectorNormal(&a, &a);
    arg1->h[0] = (u16)a.vx;
    arg1->h[3] = (u16)a.vy;
    arg1->h[6] = (u16)a.vz;
    OuterProduct12(&a, &b, &c);
    VectorNormal(&c, &c);
    arg1->h[2] = (u16)c.vx;
    arg1->h[5] = (u16)c.vy;
    arg1->h[8] = (u16)c.vz;
    arg1->unk14 = arg0->unk14;
    arg1->unk18 = arg0->unk18;
    arg1->unk1C = arg0->unk1C;
}

void func_80193214(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_80192F64(angles->vy, (RotMatDecomp *)&a);
    func_80192EE8(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_80192FE4(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_801932A4\nfunc_801932A4:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08064CB5\n\t.word 0x2485000C\n\t.L801932B8:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801932D4:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801932F8:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L80193310:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801933A0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801933A8\nfunc_801933A8:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x1040012A\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x10400121\n\t.word 0x00000000\n\t.L80193400:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08064D22\n\t.word 0x00000000\n\t.L8019344C:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08064D25\n\t.word 0x00A20018\n\t.L80193470:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L80193480:\n\t.word 0x08064D29\n\t.word 0x2484000C\n\t.L80193488:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L80193494:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801934A4:\n\t.word 0x08064D34\n\t.word 0xAE240004\n\t.L801934AC:\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C064CA9\n\t.word 0x00000000\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801934D0:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C064C85\n\t.word 0x27A50018\n\t.word 0x08064D3F\n\t.word 0x00000000\n\t.L801934F4:\n\t.word 0x0C064C18\n\t.word 0x27A50018\n\t.L801934FC:\n\t.word 0x96040008\n\t.word 0x00000000\n\t.word 0xA7A40038\n\t.word 0x9605000A\n\t.word 0x00000000\n\t.word 0xA7A5003A\n\t.word 0x9606000C\n\t.word 0x00000000\n\t.word 0xA7A6003C\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x30621000\n\t.word 0x10400023\n\t.word 0x3C08801B\n\t.word 0x25083650\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8FA20040\n\t.word 0x8FA30044\n\t.word 0x8FA40048\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0xAFA40034\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1440002D\n\t.word 0x3C04801B\n\t.word 0x08064D97\n\t.word 0x24843650\n\t.L801935BC:\n\t.word 0x30620200\n\t.word 0x1040000A\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00061400\n\t.word 0x00021403\n\t.word 0x08064D99\n\t.word 0xAFA20034\n\t.L801935EC:\n\t.word 0xA7A40038\n\t.word 0xA7A5003A\n\t.word 0xA7A6003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400003\n\t.word 0x02402021\n\t.L8019365C:\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L80193664:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801936C0:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08064DD0\n\t.word 0x00000000\n\t.L80193718:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L80193740:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L80193784:\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x1040002F\n\t.word 0x00000000\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x1440002C\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x2446180C\n\t.word 0x8FA30018\n\t.word 0x8FA4001C\n\t.word 0x8FA50020\n\t.word 0xACC30000\n\t.word 0xACC40004\n\t.word 0xACC50008\n\t.word 0x8FA30024\n\t.word 0x8FA40028\n\t.word 0x8FA5002C\n\t.word 0xACC3000C\n\t.word 0xACC40010\n\t.word 0xACC50014\n\t.word 0x8FA30030\n\t.word 0x8FA40034\n\t.word 0xACC30018\n\t.word 0xACC4001C\n\t.word 0x02202021\n\t.word 0x3C10801B\n\t.word 0x24060002\n\t.word 0x24020080\n\t.word 0xA482001E\n\t.word 0xA482001C\n\t.word 0xA4820022\n\t.word 0x3C028010\n\t.word 0x8E0717FC\n\t.word 0x8C45A5E8\n\t.word 0x24030100\n\t.word 0xA4800016\n\t.word 0xA4800014\n\t.word 0xA483001A\n\t.word 0xA4830018\n\t.word 0xA4830020\n\t.word 0x96420026\n\t.word 0x24A50044\n\t.word 0x00021100\n\t.word 0x3042007F\n\t.word 0x0C0643F0\n\t.word 0xA4820012\n\t.word 0x08064E1E\n\t.word 0xAE0217FC\n\t.L8019384C:\n\t.word 0x02202021\n\t.L80193850:\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8E0717FC\n\t.word 0x8C45A5E8\n\t.word 0x8E420020\n\t.word 0x24A50044\n\t.word 0x0C064B26\n\t.word 0xAC820018\n\t.word 0xAE0217FC\n\t.L80193878:\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.L80193880:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4F4 */

__asm__(".globl func_8019389C\nfunc_8019389C:\n\t.word 0x27BDFF70\n\t.word 0xAFB1007C\n\t.word 0x00808821\n\t.word 0xAFB00078\n\t.word 0x00A08021\n\t.word 0xAFBF0088\n\t.word 0xAFB30084\n\t.word 0xAFB20080\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400146\n\t.word 0x00C09821\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x1040013D\n\t.word 0x00000000\n\t.L801938F8:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08064E60\n\t.word 0x00000000\n\t.L80193944:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08064E63\n\t.word 0x00A20018\n\t.L80193968:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L80193978:\n\t.word 0x08064E67\n\t.word 0x2484000C\n\t.L80193980:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L8019398C:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L8019399C:\n\t.word 0x08064E72\n\t.word 0xAE240004\n\t.L801939A4:\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C064CA9\n\t.word 0x00000000\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801939C8:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x08064E7B\n\t.word 0x24523650\n\t.L801939E4:\n\t.word 0x3C02800F\n\t.word 0x245202C8\n\t.L801939EC:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C064C85\n\t.word 0x27A50038\n\t.word 0x08064E86\n\t.word 0x00000000\n\t.L80193A10:\n\t.word 0x0C064C18\n\t.word 0x27A50038\n\t.L80193A18:\n\t.word 0x96030008\n\t.word 0x00000000\n\t.word 0xA7A30058\n\t.word 0x9604000A\n\t.word 0x00000000\n\t.word 0xA7A4005A\n\t.word 0x9605000C\n\t.word 0x00000000\n\t.word 0xA7A5005C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA20060\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20064\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08064EA1\n\t.word 0xAFA20068\n\t.L80193A74:\n\t.word 0x02402021\n\t.word 0x27A50058\n\t.word 0x0C010121\n\t.word 0x27A60060\n\t.L80193A84:\n\t.word 0x3C031000\n\t.word 0x8E020018\n\t.word 0x34631000\n\t.word 0x14430005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620057\n\t.word 0x00000000\n\t.L80193AA8:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400013\n\t.word 0x27A40038\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20018\n\t.word 0x9602001A\n\t.word 0x00000000\n\t.word 0xA7A20020\n\t.word 0x9602001C\n\t.word 0x27A50018\n\t.word 0xA7A00022\n\t.word 0xA7A0001C\n\t.word 0xA7A00026\n\t.word 0xA7A0001A\n\t.word 0xA7A00024\n\t.word 0xA7A0001E\n\t.word 0x0C010099\n\t.word 0xA7A20028\n\t.word 0x08064F00\n\t.word 0x00000000\n\t.L80193B04:\n\t.word 0x87A30038\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3003A\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20038\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3003C\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003A\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3003E\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003C\n\t.word 0x8602001A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30040\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003E\n\t.word 0x8602001A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30042\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20040\n\t.word 0x8602001A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30044\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20042\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30046\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20044\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30048\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20046\n\t.word 0x8602001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20048\n\t.L80193C00:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30428200\n\t.word 0x1040000C\n\t.word 0x27A50038\n\t.word 0x8FA20038\n\t.word 0x8FA3003C\n\t.word 0x8FA40040\n\t.word 0x8FA50044\n\t.word 0x97A60048\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x08064F13\n\t.word 0xA7A60028\n\t.L80193C40:\n\t.word 0x02402021\n\t.word 0x0C00FEC5\n\t.word 0x27A60018\n\t.L80193C4C:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02602821\n\t.word 0x0C010121\n\t.word 0x27A6002C\n\t.word 0x8FA30060\n\t.word 0x8E450014\n\t.word 0x8FA2002C\n\t.word 0x00651821\n\t.word 0x00431021\n\t.word 0x8FA30064\n\t.word 0xAFA2002C\n\t.word 0x8E450018\n\t.word 0x8FA20030\n\t.word 0x00651821\n\t.word 0x00431021\n\t.word 0x8FA30068\n\t.word 0x27A40018\n\t.word 0xAFA20030\n\t.word 0x8E45001C\n\t.word 0x8FA20034\n\t.word 0x00651821\n\t.word 0x00431021\n\t.word 0x0C0101A9\n\t.word 0xAFA20034\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L80193CEC:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x1040002F\n\t.word 0x00000000\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x1440002C\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x2446180C\n\t.word 0x8FA30018\n\t.word 0x8FA4001C\n\t.word 0x8FA50020\n\t.word 0xACC30000\n\t.word 0xACC40004\n\t.word 0xACC50008\n\t.word 0x8FA30024\n\t.word 0x8FA40028\n\t.word 0x8FA5002C\n\t.word 0xACC3000C\n\t.word 0xACC40010\n\t.word 0xACC50014\n\t.word 0x8FA30030\n\t.word 0x8FA40034\n\t.word 0xACC30018\n\t.word 0xACC4001C\n\t.word 0x02202021\n\t.word 0x3C10801B\n\t.word 0x24060002\n\t.word 0x24020080\n\t.word 0xA482001E\n\t.word 0xA482001C\n\t.word 0xA4820022\n\t.word 0x3C028010\n\t.word 0x8E0717FC\n\t.word 0x8C45A5E8\n\t.word 0x24030100\n\t.word 0xA4800016\n\t.word 0xA4800014\n\t.word 0xA483001A\n\t.word 0xA4830018\n\t.word 0xA4830020\n\t.word 0x9662000E\n\t.word 0x24A50044\n\t.word 0x00021100\n\t.word 0x3042007F\n\t.word 0x0C0643F0\n\t.word 0xA4820012\n\t.word 0x08064F78\n\t.word 0xAE0217FC\n\t.L80193DB4:\n\t.word 0x02202021\n\t.L80193DB8:\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8E0717FC\n\t.word 0x8C45A5E8\n\t.word 0x8E620008\n\t.word 0x24A50044\n\t.word 0x0C064B26\n\t.word 0xAC820018\n\t.word 0xAE0217FC\n\t.L80193DE0:\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.L80193DE8:\n\t.word 0x8FBF0088\n\t.word 0x8FB30084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD0090\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x56C */

__asm__(".globl func_80193E08\nfunc_80193E08:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C064BB1\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L80193E58:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08064FA8\n\t.word 0x24630024\n\t.L80193E80:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08064FA8\n\t.word 0x24630018\n\t.L80193E94:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L80193EA0:\n\t.word 0x30820020\n\t.L80193EA4:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08064FB4\n\t.word 0x24630024\n\t.L80193EB4:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08064FB4\n\t.word 0x24630018\n\t.L80193EC4:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L80193ED0:\n\t.word 0x308201C0\n\t.L80193ED4:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L80193EE8:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08064FC5\n\t.word 0x24630024\n\t.L80193EF8:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08064FC5\n\t.word 0x24630018\n\t.L80193F08:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L80193F14:\n\t.word 0x30820800\n\t.L80193F18:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08064FD1\n\t.word 0x24630018\n\t.L80193F28:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08064FD1\n\t.word 0x24630010\n\t.L80193F38:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L80193F44:\n\t.word 0x30821000\n\t.L80193F48:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L80193F54:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L80193F60:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L80193F70:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_80193F88(s32 key, s32 *table, s16 *out) {
    s32 k = *table;

    while (k < key) {
        if (-1 == k) {
            return;
        }
        table += 3;
        k = *table;
    }
    if (k == key) {
        table++;
        *out++ = ((s16 *)table)[0];
        *out++ = ((s16 *)table)[1];
        *out = ((s16 *)table)[2];
    }
}

void func_80193FF0(s32 key, s32 *table, s32 *out) {
    s32 v = *table;

    if (v < key) {
        do {
            if (v == -1) {
                return;
            }
            table += 4;
            v = *table;
        } while (v < key);
    }

    if (v != key) {
        return;
    }
    table++;
    *out = *table++;
    *++out = *table;
    out[1] = table[1];
}

__asm__(".globl func_80194058\nfunc_80194058:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8C42B3C8\n\t.word 0x8FB30044\n\t.word 0x10400006\n\t.word 0x00E08021\n\t.word 0x32420007\n\t.word 0x10400034\n\t.word 0x02002021\n\t.word 0x08065056\n\t.word 0x00000000\n\t.L801940B8:\n\t.word 0x32420004\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08065044\n\t.word 0xACA20008\n\t.L80194104:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x32420001\n\t.L80194110:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08065056\n\t.word 0xAE020008\n\t.L80194150:\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L80194158:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.L8019417C:\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C064FFC\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08065075\n\t.word 0xA6620004\n\t.L801941C4:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801941D4:\n\t.word 0x32420002\n\t.L801941D8:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C064FFC\n\t.word 0x02A52821\n\t.word 0x08065083\n\t.word 0x2610000C\n\t.L801941FC:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L8019420C:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C064FFC\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L80194230:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_80194264\nfunc_80194264:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08065214\n\t.word 0x00001021\n\t.L801942D8:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0014D\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801942F4:\n\t.word 0x00002821\n\t.word 0x0C064BB1\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C065016\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C065016\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C065016\n\t.word 0xAFA30010\n\t.word 0x3C03801A\n\t.word 0x8C63B3C8\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x32220E00\n\t.word 0x10400050\n\t.word 0x02002021\n\t.word 0x08065138\n\t.word 0x00000000\n\t.L801943DC:\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806510D\n\t.word 0xA4A20004\n\t.L80194428:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L80194434:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x0806511A\n\t.word 0x00001821\n\t.L80194454:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L80194468:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08065127\n\t.word 0x00001821\n\t.L8019448C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019449C:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08065134\n\t.word 0x00001821\n\t.L801944C0:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801944D0:\n\t.word 0x08065138\n\t.word 0xA4830004\n\t.L801944D8:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801944E0:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.L80194510:\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C064FE2\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08065160\n\t.word 0xA3A2003A\n\t.L80194570:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L80194580:\n\t.word 0x32220400\n\t.L80194584:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C064FE2\n\t.word 0x02452821\n\t.word 0x08065171\n\t.word 0x32220800\n\t.L801945B4:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801945C4:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C064FE2\n\t.word 0x02452821\n\t.L801945EC:\n\t.word 0x32221000\n\t.word 0x10400037\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08065191\n\t.word 0xAE000000\n\t.L80194630:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L80194644:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x0806519B\n\t.word 0x02431821\n\t.L80194664:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L8019466C:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080651B4\n\t.word 0x26100004\n\t.L801946C4:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801946D0:\n\t.word 0x32222000\n\t.word 0x10400047\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x080651CA\n\t.word 0xAE000004\n\t.L80194714:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L80194728:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x080651D4\n\t.word 0x02432821\n\t.L80194748:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L80194750:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080651FD\n\t.word 0x26100004\n\t.L801947D0:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801947F4:\n\t.word 0x02602021\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEB7\n\t.word 0x27A40018\n\t.L8019481C:\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE620004\n\t.L80194840:\n\t.word 0x8E620004\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.L80194850:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

DEFINE_COUNT6_COMP8_A(func_80194884)




void func_80194900(s32 arg0, s16 arg1) {
    func_800BCF6C(arg0 + 0x60, arg0 + 0x6C, arg1);
}

void func_80194930(s32 arg0) {
    s32 s1 = arg0 + 0x60;
    s32 s2 = arg0 + 0x6C;

    if (func_800BCA3C(s1, s2) == 1) {
        func_800BCF6C(s1, s2, *(u8 *)(arg0 + 0x6C));
    }
}

__asm__(".globl func_80194990\nfunc_80194990:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFB40028\n\t.word 0x00E0A021\n\t.word 0x2404004C\n\t.word 0xAFBF0030\n\t.word 0xAFB20020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26250040\n\t.word 0x00408021\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0x26320060\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6020038\n\t.word 0x240200D8\n\t.word 0xAE130024\n\t.word 0xA6000034\n\t.word 0xA6000036\n\t.word 0xA602003A\n\t.word 0x8E220028\n\t.word 0x26050020\n\t.word 0xAE000048\n\t.word 0xA6000044\n\t.word 0xAE02003C\n\t.word 0x3C028010\n\t.word 0x8E23007C\n\t.word 0x8C46A5E8\n\t.word 0x24070004\n\t.word 0xAE140030\n\t.word 0xAE030040\n\t.word 0xAFB50010\n\t.word 0x8E440004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x0040A821\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x0C02CDAE\n\t.word 0x2404004C\n\t.word 0x02A01021\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_80194A88\nfunc_80194A88:\n\t.word 0x00803821\n\t.word 0x84E2000C\n\t.word 0x8CA40004\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x24420004\n\t.word 0x00621821\n\t.word 0x8C820004\n\t.word 0x8C630000\n\t.word 0x8C840000\n\t.word 0x00431021\n\t.word 0xACE20004\n\t.word 0x84480000\n\t.word 0x24420002\n\t.word 0xACE20004\n\t.word 0x2402FFFF\n\t.word 0x2508FFFF\n\t.word 0x11020023\n\t.word 0x24890010\n\t.word 0x00405021\n\t.L80194AD8:\n\t.word 0x8CE30004\n\t.word 0x94E5000E\n\t.word 0x84640000\n\t.word 0x24630002\n\t.word 0xACE30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x01221021\n\t.word 0x24420010\n\t.word 0xACE20008\n\t.word 0x84660000\n\t.word 0x84E4000E\n\t.word 0x24630002\n\t.word 0x0086102A\n\t.word 0x10400007\n\t.word 0xACE30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x00621021\n\t.word 0x080652D7\n\t.word 0xACE20004\n\t.L80194B34:\n\t.word 0x2508FFFF\n\t.word 0x00A61023\n\t.word 0xA4E2000E\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x8CE30004\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x150AFFE0\n\t.word 0xACE30004\n\t.L80194B5C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

extern void *func_800B3698(s32);              /* extern */
extern void func_800B36B8(s32);               /* extern */
extern void func_800BD1B4(s32 *, void *);     /* extern */
extern void func_800BC420(u8 *);              /* extern */
extern void func_80194A88(void *, void *);    /* extern */

void func_80194B64(s32 arg0, s16 arg1, s16 arg2, void *out) {
    void *prim = func_800B3698(0x10);
    s32 sp = arg0 + 0x60;

    *(s16 *)((u8 *)prim + 0xC) = arg1;
    *(s16 *)((u8 *)prim + 0xE) = arg2;
    func_800BD1B4((s32 *)sp, (void *)(arg0 + 0x40));
    func_80194A88(prim, (void *)sp);
    SetRotMatrix(*(void **)((u8 *)prim + 8));
    SetTransMatrix(*(void **)((u8 *)prim + 8));
    __asm__ volatile("lhu $12, 0(%1);"
                     "lhu $13, 2(%1);"
                     "nop;"
                     "sll $13, $13, 16;"
                     "or  $12, $12, $13;"
                     "lhu $13, 4(%1);"
                     "mtc2 $12, $0;"
                     "mtc2 $13, $1;"
                     "nop; nop; .word 0x4A480012;"
                     "mfc2 $12, $9;"
                     "mfc2 $13, $10;"
                     "mfc2 $14, $11;"
                     "sh $12, 0(%0);"
                     "sh $13, 2(%0);"
                     "sh $14, 4(%0)"
                     : : "r"(out), "r"(*(void **)((u8 *)prim + 4))
                     : "$12", "$13", "$14", "memory");
    func_800BC420((u8 *)sp);
    func_800B36B8(0x10);
}

__asm__(".globl func_80194C58\nfunc_80194C58:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x3C12800F\n\t.word 0xAFB10014\n\t.word 0x265102C8\n\t.word 0x26050014\n\t.word 0x02202021\n\t.word 0xAFBF001C\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x8E020014\n\t.word 0x8E230014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020014\n\t.word 0x8E020018\n\t.word 0x8E230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020018\n\t.word 0x8E4202C8\n\t.word 0x8E24001C\n\t.word 0xAE020000\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E02001C\n\t.word 0x8E23000C\n\t.word 0x00441021\n\t.word 0xAE02001C\n\t.word 0xAE03000C\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_80194D10\nfunc_80194D10:\n\t.word 0x27BDFFA0\n\t.word 0xAFB00050\n\t.word 0x00A08021\n\t.word 0xAFB10054\n\t.word 0x00C08821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0xAFBF0058\n\t.word 0x0C064BBA\n\t.word 0x27A50010\n\t.word 0x00108400\n\t.word 0x00102403\n\t.word 0x27B00030\n\t.word 0x0C064BD9\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x8FBF0058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_80194D74(s32 arg0) {
    extern s32 D_800EF738[];
    register s32 a0 asm("a0");
    register s32 a1 asm("a1");
    register s32 a2 asm("a2");
    register s32 a3 asm("a3");
    u8 *base;
    s32 *v1;

    a1 = 3;
    a0 = (arg0 & 1) << 9;
    a3 = ~0x200;
    a2 = -1;
    base = (u8 *)&D_800EF738;
    v1 = (s32 *)(base + 0x84);
    do {
        a1 = a1 - 1;
        *v1 = (*v1 & a3) | a0;
        v1 = (s32 *)((u8 *)v1 - 0x2C);
    } while (a1 != a2);
}

__asm__(".globl func_80194DB8\nfunc_80194DB8:\n\t.word 0x3C0700FF\n\t.word 0x3C03801B\n\t.word 0x34E7FFFF\n\t.word 0x8C6517FC\n\t.word 0x3C06FF00\n\t.word 0x24A20018\n\t.word 0xAC6217FC\n\t.word 0x24020140\n\t.word 0xA4A20014\n\t.word 0xA4A2000C\n\t.word 0x240200D8\n\t.word 0xA4A00008\n\t.word 0xA4A00010\n\t.word 0xA4A0000E\n\t.word 0xA4A0000A\n\t.word 0xA4A20016\n\t.word 0xA4A20012\n\t.word 0x8C830000\n\t.word 0x24020005\n\t.word 0xA0A20003\n\t.word 0x2402002A\n\t.word 0xACA30004\n\t.word 0xA0A20007\n\t.word 0x3C028010\n\t.word 0x8C44A5E8\n\t.word 0x8CA30000\n\t.word 0x8C820020\n\t.word 0x00661824\n\t.word 0x00471024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820020\n\t.word 0x00A72824\n\t.word 0x00461024\n\t.word 0x00451025\n\t.word 0x03E00008\n\t.word 0xAC820020"); /* 0x94 */

__asm__(".globl func_80194E4C\nfunc_80194E4C:\n\t.word 0x3C03E100\n\t.word 0x346302A0\n\t.word 0x3C0700FF\n\t.word 0x34E7FFFF\n\t.word 0x3C0CE100\n\t.word 0x3C08801B\n\t.word 0x358C02C0\n\t.word 0x240B0001\n\t.word 0x8D0D17FC\n\t.word 0x3C0A8010\n\t.word 0x25A20008\n\t.word 0xAD0217FC\n\t.word 0xA1AB0003\n\t.word 0x8D46A5E8\n\t.word 0x3C09FF00\n\t.word 0xADA30004\n\t.word 0x8DA30000\n\t.word 0x8D0517FC\n\t.word 0x8CC20020\n\t.word 0x00691824\n\t.word 0x00471024\n\t.word 0x00621825\n\t.word 0xADA30000\n\t.word 0x8CC20020\n\t.word 0x24A30018\n\t.word 0xAD0317FC\n\t.word 0x01A71824\n\t.word 0x00491024\n\t.word 0x00431025\n\t.word 0xACC20020\n\t.word 0x24020140\n\t.word 0xA4A20014\n\t.word 0xA4A2000C\n\t.word 0x240200D8\n\t.word 0xA4A00008\n\t.word 0xA4A00010\n\t.word 0xA4A0000E\n\t.word 0xA4A0000A\n\t.word 0xA4A20016\n\t.word 0xA4A20012\n\t.word 0x8C830000\n\t.word 0x24020005\n\t.word 0xA0A20003\n\t.word 0xACA30004\n\t.word 0x8CA30000\n\t.word 0x2402002A\n\t.word 0xA0A20007\n\t.word 0x8D44A5E8\n\t.word 0x8D0D17FC\n\t.word 0x8C820020\n\t.word 0x00691824\n\t.word 0x00471024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x25A30008\n\t.word 0x8C820020\n\t.word 0x00A72824\n\t.word 0xAD0317FC\n\t.word 0x00491024\n\t.word 0x00451025\n\t.word 0xAC820020\n\t.word 0xA1AB0003\n\t.word 0xADAC0004\n\t.word 0x8D44A5E8\n\t.word 0x8DA30000\n\t.word 0x8C820020\n\t.word 0x00691824\n\t.word 0x00471024\n\t.word 0x00621825\n\t.word 0xADA30000\n\t.word 0x8C820020\n\t.word 0x01A73824\n\t.word 0x00491024\n\t.word 0x00471025\n\t.word 0x03E00008\n\t.word 0xAC820020"); /* 0x130 */

__asm__(".globl func_80194F7C\nfunc_80194F7C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x24040058\n\t.word 0xAFBF0038\n\t.word 0x0C02CDA6\n\t.word 0xAFB00030\n\t.word 0x26240020\n\t.word 0x27A50010\n\t.word 0x0C0103F9\n\t.word 0x00408021\n\t.word 0x3C04800F\n\t.word 0x86220010\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x86220012\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220014\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x2442F01C\n\t.word 0x3C10801B\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0717FC\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0217FC\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x1440002F\n\t.word 0x00001021\n\t.word 0x92240028\n\t.word 0x92250029\n\t.word 0x9226002A\n\t.word 0x96220020\n\t.word 0x96230022\n\t.word 0x00042600\n\t.word 0x00042603\n\t.word 0x00052E00\n\t.word 0x00052E03\n\t.word 0x00063600\n\t.word 0x00063603\n\t.word 0x00441021\n\t.word 0xA6220020\n\t.word 0x96220024\n\t.word 0x00651821\n\t.word 0xA6230022\n\t.word 0x9623001A\n\t.word 0x96240018\n\t.word 0x00461021\n\t.word 0xA6220024\n\t.word 0x96220010\n\t.word 0x2463000A\n\t.word 0xA623001A\n\t.word 0x96230012\n\t.word 0x9625001A\n\t.word 0x00441021\n\t.word 0xA6220010\n\t.word 0x96220014\n\t.word 0x00651821\n\t.word 0xA6230012\n\t.word 0x9623001C\n\t.word 0x86240012\n\t.word 0x00431021\n\t.word 0x18800005\n\t.word 0xA6220014\n\t.word 0x00A01021\n\t.word 0x00021023\n\t.word 0xA6200012\n\t.word 0xA622001A\n\t.L801950D0:\n\t.word 0x9623000C\n\t.word 0x3C04001D\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801950EC:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x188 */

__asm__(".globl func_80195104\nfunc_80195104:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x2624000C\n\t.word 0x24050800\n\t.word 0x2406FE00\n\t.word 0xAFBF0018\n\t.word 0x0C0325B9\n\t.word 0xAFB00010\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x24420B64\n\t.word 0x3C10801B\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230012\n\t.word 0x8C45A5E8\n\t.word 0x8E0717FC\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE0217FC\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x96230012\n\t.word 0x3C040007\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6230012\n\t.L801951A4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801951BC\nfunc_801951BC:\n\t.word 0x27BDFFE0\n\t.word 0x00804821\n\t.word 0xAFB50014\n\t.word 0x00C0A821\n\t.word 0xAFB10004\n\t.word 0xAFB7001C\n\t.word 0xAFB60018\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB00000\n\t.word 0xAFA50024\n\t.word 0x8D300000\n\t.word 0x8D390098\n\t.word 0x95220008\n\t.word 0x8D320004\n\t.word 0x104001EC\n\t.word 0x00008821\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C18FF00\n\t.word 0x260F0006\n\t.word 0x272B0016\n\t.L80195218:\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923001F\n\t.word 0xB923001C\n\t.word 0xA9240023\n\t.word 0xB9240020\n\t.word 0xA9250027\n\t.word 0xB9250024\n\t.word 0x95E3FFFC\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923002B\n\t.word 0xB9230028\n\t.word 0xA924002F\n\t.word 0xB924002C\n\t.word 0xA9250033\n\t.word 0xB9250030\n\t.word 0x95E3FFFE\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230037\n\t.word 0xB9230034\n\t.word 0xA924003B\n\t.word 0xB9240038\n\t.word 0xA925003F\n\t.word 0xB925003C\n\t.word 0x91250022\n\t.word 0x9123002E\n\t.word 0x9124003A\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x1040019F\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x1440019C\n\t.word 0x00000000\n\t.word 0x95220026\n\t.word 0x95240032\n\t.word 0x9523003E\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x10600195\n\t.word 0x00000000\n\t.word 0x8D34001C\n\t.word 0x8D360028\n\t.word 0x8D370034\n\t.word 0x48946000\n\t.word 0x48977000\n\t.word 0x48966800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2522004C\n\t.word 0xE8580000\n\t.word 0x8D22004C\n\t.word 0x00000000\n\t.word 0x04400186\n\t.word 0x00000000\n\t.word 0x85250020\n\t.word 0x8524002C\n\t.word 0x85230038\n\t.word 0x48858800\n\t.word 0x48849000\n\t.word 0x48839800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8D26009C\n\t.word 0x00000000\n\t.word 0x24C2000C\n\t.word 0xAD22009C\n\t.word 0x8D220074\n\t.word 0x8D230078\n\t.word 0x8D24007C\n\t.word 0xACC20000\n\t.word 0xACC30004\n\t.word 0xACC40008\n\t.word 0x25220054\n\t.word 0xE8470000\n\t.word 0x8D220054\n\t.word 0x8FB40024\n\t.word 0x8CC30000\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x02825021\n\t.word 0x8D420000\n\t.word 0x00781824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D420000\n\t.word 0x00C81824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x3C020700\n\t.word 0xAF220000\n\t.word 0x8D22005C\n\t.word 0x3C032600\n\t.word 0x00431025\n\t.word 0xAD62FFEE\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0xAD62FFF2\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xAD62FFFA\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xAD620002\n\t.word 0x91240023\n\t.word 0x9126002F\n\t.word 0x00000000\n\t.word 0x00C4102A\n\t.word 0x10400002\n\t.word 0x00803821\n\t.word 0x00C02021\n\t.L8019546C:\n\t.word 0x9125003B\n\t.word 0x00000000\n\t.word 0x00A4102A\n\t.word 0x10400003\n\t.word 0x00E41023\n\t.word 0x00A02021\n\t.word 0x00E41023\n\t.L80195488:\n\t.word 0x00C41823\n\t.word 0x00431025\n\t.word 0x00A41823\n\t.word 0x00431025\n\t.word 0x28420081\n\t.word 0x14400006\n\t.word 0x24E2FF80\n\t.word 0x304700FF\n\t.word 0x24C2FF80\n\t.word 0x304600FF\n\t.word 0x24A2FF80\n\t.word 0x304500FF\n\t.L801954B8:\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0x00E23821\n\t.word 0x00C23021\n\t.word 0x00A22821\n\t.word 0x00E61025\n\t.word 0x00451025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x00E21023\n\t.word 0xA162FFF6\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA162FFFE\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0x08065548\n\t.word 0xA1620006\n\t.L80195514:\n\t.word 0xA167FFF6\n\t.word 0xA166FFFE\n\t.word 0xA1650006\n\t.L80195520:\n\t.word 0x91250024\n\t.word 0x91270030\n\t.word 0x00000000\n\t.word 0x00E5102A\n\t.word 0x10400002\n\t.word 0x00A02021\n\t.word 0x00E02021\n\t.L8019553C:\n\t.word 0x9126003C\n\t.word 0x00000000\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00A41023\n\t.word 0x00C02021\n\t.word 0x00A41023\n\t.L80195558:\n\t.word 0x00E41823\n\t.word 0x00431025\n\t.word 0x00C41823\n\t.word 0x00431025\n\t.word 0x28420081\n\t.word 0x14400006\n\t.word 0x24A2FF80\n\t.word 0x304500FF\n\t.word 0x24E2FF80\n\t.word 0x304700FF\n\t.word 0x24C2FF80\n\t.word 0x304600FF\n\t.L80195588:\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0x00A22821\n\t.word 0x00E23821\n\t.word 0x00C23021\n\t.word 0x00A71025\n\t.word 0x00461025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA162FFF7\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x00E21023\n\t.word 0xA162FFFF\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0x0806557C\n\t.word 0xA1620007\n\t.L801955E4:\n\t.word 0xA165FFF7\n\t.word 0xA167FFFF\n\t.word 0xA1660007\n\t.L801955F0:\n\t.word 0x95220060\n\t.word 0x00000000\n\t.word 0xA562FFF8\n\t.word 0x95220062\n\t.word 0x00000000\n\t.word 0xA5620000\n\t.word 0x256B0020\n\t.word 0x8F230000\n\t.word 0x8D420000\n\t.word 0x00781824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAF230000\n\t.word 0x8D420000\n\t.word 0x03281824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D26009C\n\t.word 0x00000000\n\t.word 0x24C2000C\n\t.word 0xAD22009C\n\t.word 0x8D220080\n\t.word 0x8D230084\n\t.word 0x8D240088\n\t.word 0xACC20000\n\t.word 0xACC30004\n\t.word 0xACC40008\n\t.word 0x8CC30000\n\t.word 0x8D420000\n\t.word 0x00781824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D430000\n\t.word 0x00C81024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x95230026\n\t.word 0x95240032\n\t.word 0x9522003E\n\t.word 0x00641824\n\t.word 0x00431024\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24031000\n\t.word 0x14430027\n\t.word 0x27390020\n\t.word 0x8D24009C\n\t.word 0x00000000\n\t.word 0x24820020\n\t.word 0xAD22009C\n\t.word 0x3C020700\n\t.word 0xAC820000\n\t.word 0x8D220014\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xAC820004\n\t.word 0x8D22001C\n\t.word 0x8C830000\n\t.word 0xAC820008\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xAC820010\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xAC820018\n\t.word 0x8DE20002\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8DE20006\n\t.word 0x00000000\n\t.word 0xAC820014\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0xA482001C\n\t.word 0x8D420000\n\t.word 0x00781824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D420000\n\t.word 0x00882024\n\t.word 0x00581024\n\t.word 0x08065664\n\t.word 0x00441025\n\t.L8019574C:\n\t.word 0x8D25009C\n\t.word 0x00000000\n\t.word 0x24A20044\n\t.word 0xAD22009C\n\t.word 0x3C020900\n\t.word 0xACA20000\n\t.word 0x3C020600\n\t.word 0xACA20028\n\t.word 0x3C023600\n\t.word 0xACA20004\n\t.word 0x8D22001C\n\t.word 0x24A60028\n\t.word 0xACA20008\n\t.word 0xACC20008\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0xACC20010\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0xACC20018\n\t.word 0x8DE20002\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8DE20006\n\t.word 0x00000000\n\t.word 0xACA20018\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0xA4A20024\n\t.word 0x95360026\n\t.word 0x00000000\n\t.word 0x48964000\n\t.word 0x25220014\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A20004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x95370032\n\t.word 0x00000000\n\t.word 0x48974000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A20010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x9534003E\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A2001C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x8CA30000\n\t.word 0x8D420000\n\t.word 0x00781824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8D420000\n\t.word 0x00A81824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x95220026\n\t.word 0x3C033200\n\t.word 0x00021400\n\t.word 0x00023D43\n\t.word 0x00072400\n\t.word 0x00071200\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0x00872021\n\t.word 0xACC40004\n\t.word 0x95220032\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00023D43\n\t.word 0x00071400\n\t.word 0x00071A00\n\t.word 0x00431021\n\t.word 0x00471021\n\t.word 0xACC2000C\n\t.word 0x9522003E\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00023D43\n\t.word 0x00071400\n\t.word 0x00071A00\n\t.word 0x00431021\n\t.word 0x00471021\n\t.word 0xACC20014\n\t.word 0x00C83024\n\t.word 0x8CA30028\n\t.word 0x8D420000\n\t.word 0x00781824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xACA30028\n\t.word 0x8D420000\n\t.word 0x3C03E100\n\t.word 0x00581024\n\t.word 0x00461025\n\t.word 0xAD420000\n\t.word 0x8D24009C\n\t.word 0x34630240\n\t.word 0x24820008\n\t.word 0xAD22009C\n\t.word 0x24020001\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8C830000\n\t.word 0x8D420000\n\t.word 0x00781824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D420000\n\t.word 0x00881824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.L80195990:\n\t.word 0xAD420000\n\t.L80195994:\n\t.word 0x26310001\n\t.word 0x25EF0010\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FE1B\n\t.word 0x26100010\n\t.L801959B0:\n\t.word 0x02009821\n\t.word 0x03208021\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x10400254\n\t.word 0x00008821\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x26780012\n\t.word 0x260B0016\n\t.L801959DC:\n\t.word 0x96630000\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923001F\n\t.word 0xB923001C\n\t.word 0xA9240023\n\t.word 0xB9240020\n\t.word 0xA9250027\n\t.word 0xB9250024\n\t.word 0x9703FFF0\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923002B\n\t.word 0xB9230028\n\t.word 0xA924002F\n\t.word 0xB924002C\n\t.word 0xA9250033\n\t.word 0xB9250030\n\t.word 0x9703FFF2\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230037\n\t.word 0xB9230034\n\t.word 0xA924003B\n\t.word 0xB9240038\n\t.word 0xA925003F\n\t.word 0xB925003C\n\t.word 0x9703FFF4\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230043\n\t.word 0xB9230040\n\t.word 0xA9240047\n\t.word 0xB9240044\n\t.word 0xA925004B\n\t.word 0xB9250048\n\t.word 0x91260022\n\t.word 0x9125002E\n\t.word 0x9123003A\n\t.word 0x91240046\n\t.word 0x00C51025\n\t.word 0x00621025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x104001F2\n\t.word 0x00C51024\n\t.word 0x00621024\n\t.word 0x00821024\n\t.word 0x144001EE\n\t.word 0x00000000\n\t.word 0x95240026\n\t.word 0x95220032\n\t.word 0x00000000\n\t.word 0x00822025\n\t.word 0x9522003E\n\t.word 0x9523004A\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x106001E4\n\t.word 0x00000000\n\t.word 0x8D36001C\n\t.word 0x8D370028\n\t.word 0x8D340034\n\t.word 0x48966000\n\t.word 0x48947000\n\t.word 0x48976800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2522004C\n\t.word 0xE8580000\n\t.word 0x8D22004C\n\t.word 0x00000000\n\t.word 0x044001D5\n\t.word 0x00000000\n\t.word 0x85250020\n\t.word 0x8524002C\n\t.word 0x85230038\n\t.word 0x85220044\n\t.word 0x48858000\n\t.word 0x48848800\n\t.word 0x48839000\n\t.word 0x48829800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x8D26009C\n\t.word 0x8D220074\n\t.word 0x8D230078\n\t.word 0x8D24007C\n\t.word 0xACC20000\n\t.word 0xACC30004\n\t.word 0xACC40008\n\t.word 0x25220054\n\t.word 0xE8470000\n\t.word 0x8D220054\n\t.word 0x8FB60024\n\t.word 0x8CC30000\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x02C25021\n\t.word 0x8D420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D420000\n\t.word 0x00CF1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D22009C\n\t.word 0x00000000\n\t.word 0x2442000C\n\t.word 0xAD22009C\n\t.word 0x3C020900\n\t.word 0xAE020000\n\t.word 0x8D22005C\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0xAD62FFEE\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0xAD62FFF2\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xAD62FFFA\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xAD620002\n\t.word 0x8D220040\n\t.word 0x00000000\n\t.word 0xAD62000A\n\t.word 0x91240023\n\t.word 0x9126002F\n\t.word 0x00000000\n\t.word 0x00C4102A\n\t.word 0x10400002\n\t.word 0x00803821\n\t.word 0x00C02021\n\t.L80195CAC:\n\t.word 0x9125003B\n\t.word 0x00000000\n\t.word 0x00A4102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00A02021\n\t.L80195CC4:\n\t.word 0x91280047\n\t.word 0x00000000\n\t.word 0x0104102A\n\t.word 0x10400003\n\t.word 0x00E41023\n\t.word 0x01002021\n\t.word 0x00E41023\n\t.L80195CE0:\n\t.word 0x00C41823\n\t.word 0x00431025\n\t.word 0x00A41823\n\t.word 0x00431025\n\t.word 0x01041823\n\t.word 0x00431025\n\t.word 0x28420081\n\t.word 0x14400008\n\t.word 0x24E2FF80\n\t.word 0x304700FF\n\t.word 0x24C2FF80\n\t.word 0x304600FF\n\t.word 0x24A2FF80\n\t.word 0x304500FF\n\t.word 0x2502FF80\n\t.word 0x304800FF\n\t.L80195D20:\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0x00E23821\n\t.word 0x00C23021\n\t.word 0x00A22821\n\t.word 0x01024021\n\t.word 0x00E61025\n\t.word 0x00451025\n\t.word 0x00481025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x00E21023\n\t.word 0xA162FFF6\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA162FFFE\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA1620006\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0x08065769\n\t.word 0xA162000E\n\t.L80195D94:\n\t.word 0xA167FFF6\n\t.word 0xA166FFFE\n\t.word 0xA1650006\n\t.word 0xA168000E\n\t.L80195DA4:\n\t.word 0x91250024\n\t.word 0x91270030\n\t.word 0x00000000\n\t.word 0x00E5102A\n\t.word 0x10400002\n\t.word 0x00A02021\n\t.word 0x00E02021\n\t.L80195DC0:\n\t.word 0x9126003C\n\t.word 0x00000000\n\t.word 0x00C4102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00C02021\n\t.L80195DD8:\n\t.word 0x91280048\n\t.word 0x00000000\n\t.word 0x0104102A\n\t.word 0x10400003\n\t.word 0x00A41023\n\t.word 0x01002021\n\t.word 0x00A41023\n\t.L80195DF4:\n\t.word 0x00E41823\n\t.word 0x00431025\n\t.word 0x00C41823\n\t.word 0x00431025\n\t.word 0x01041823\n\t.word 0x00431025\n\t.word 0x28420081\n\t.word 0x14400008\n\t.word 0x24A2FF80\n\t.word 0x304500FF\n\t.word 0x24E2FF80\n\t.word 0x304700FF\n\t.word 0x24C2FF80\n\t.word 0x304600FF\n\t.word 0x2502FF80\n\t.word 0x304800FF\n\t.L80195E34:\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0x00A22821\n\t.word 0x00E23821\n\t.word 0x00C23021\n\t.word 0x01024021\n\t.word 0x00A71025\n\t.word 0x00461025\n\t.word 0x00481025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA162FFF7\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x00E21023\n\t.word 0xA162FFFF\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1620007\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0x080657AE\n\t.word 0xA162000F\n\t.L80195EA8:\n\t.word 0xA165FFF7\n\t.word 0xA167FFFF\n\t.word 0xA1660007\n\t.word 0xA168000F\n\t.L80195EB8:\n\t.word 0x95220060\n\t.word 0x00000000\n\t.word 0xA562FFF8\n\t.word 0x95220062\n\t.word 0x00000000\n\t.word 0xA5620000\n\t.word 0x256B0028\n\t.word 0x8E030000\n\t.word 0x8D420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xAE030000\n\t.word 0x8D420000\n\t.word 0x020F1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D26009C\n\t.word 0x26100028\n\t.word 0x8D220080\n\t.word 0x8D230084\n\t.word 0x8D240088\n\t.word 0xACC20000\n\t.word 0xACC30004\n\t.word 0xACC40008\n\t.word 0x8CC30000\n\t.word 0x8D420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D430000\n\t.word 0x00CF1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D27009C\n\t.word 0x95240026\n\t.word 0x95220032\n\t.word 0x9523003E\n\t.word 0x24E6000C\n\t.word 0x00822024\n\t.word 0x9522004A\n\t.word 0x00641824\n\t.word 0x00431024\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24031000\n\t.word 0x1443002A\n\t.word 0xAD26009C\n\t.word 0x24E20034\n\t.word 0xAD22009C\n\t.word 0x3C020900\n\t.word 0xACE2000C\n\t.word 0x8D220014\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xACC20004\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0xACC20008\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xACC20010\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xACC20018\n\t.word 0x8D220040\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0x8F02FFF6\n\t.word 0x00000000\n\t.word 0xACC2000C\n\t.word 0x8F02FFFA\n\t.word 0x00000000\n\t.word 0xACC20014\n\t.word 0x9702FFFE\n\t.word 0x00000000\n\t.word 0xA4C2001C\n\t.word 0x97020000\n\t.word 0x00000000\n\t.word 0xA4C20024\n\t.word 0x8CE3000C\n\t.word 0x8D420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE3000C\n\t.word 0x8D420000\n\t.word 0x080658BB\n\t.word 0x00CF1824\n\t.L80196028:\n\t.word 0x24E20064\n\t.word 0xAD22009C\n\t.word 0x3C020C00\n\t.word 0xACE2000C\n\t.word 0x3C020800\n\t.word 0xACE20040\n\t.word 0x3C023E00\n\t.word 0xACC20004\n\t.word 0x8D22001C\n\t.word 0x24E50040\n\t.word 0xACC20008\n\t.word 0xACA20008\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xACC20014\n\t.word 0xACA20010\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xACC20020\n\t.word 0xACA20018\n\t.word 0x8D220040\n\t.word 0x00000000\n\t.word 0xACC2002C\n\t.word 0xACA20020\n\t.word 0x8F02FFF6\n\t.word 0x00000000\n\t.word 0xACC2000C\n\t.word 0x8F02FFFA\n\t.word 0x00000000\n\t.word 0xACC20018\n\t.word 0x9702FFFE\n\t.word 0x00000000\n\t.word 0xA4C20024\n\t.word 0x97020000\n\t.word 0x00000000\n\t.word 0xA4C20030\n\t.word 0x95370026\n\t.word 0x00000000\n\t.word 0x48974000\n\t.word 0x25220014\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24E20010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x95340032\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24E2001C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x9536003E\n\t.word 0x00000000\n\t.word 0x48964000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24E20028\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x9537004A\n\t.word 0x00000000\n\t.word 0x48974000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24E20034\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x25220054\n\t.word 0xE8470000\n\t.word 0x8D220054\n\t.word 0x8FB40024\n\t.word 0x8CE3000C\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x02825021\n\t.word 0x8D420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE3000C\n\t.word 0x8D420000\n\t.word 0x00CF1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x95220026\n\t.word 0x3C033A00\n\t.word 0x00021400\n\t.word 0x00023543\n\t.word 0x00062400\n\t.word 0x00061200\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0x00862021\n\t.word 0xACA40004\n\t.word 0x95220032\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00023543\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431021\n\t.word 0x00461021\n\t.word 0xACA2000C\n\t.word 0x9522003E\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00023543\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431021\n\t.word 0x00461021\n\t.word 0xACA20014\n\t.word 0x9522004A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00023543\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431021\n\t.word 0x00461021\n\t.word 0xACA2001C\n\t.word 0x00AF2824\n\t.word 0x8CE30040\n\t.word 0x8D420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30040\n\t.word 0x8D420000\n\t.word 0x3C03E100\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAD420000\n\t.word 0x8D24009C\n\t.word 0x34630240\n\t.word 0x24820008\n\t.word 0xAD22009C\n\t.word 0x24020001\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8C830000\n\t.word 0x8D420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D420000\n\t.word 0x008F1824\n\t.L801962EC:\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801962F8:\n\t.word 0x26310001\n\t.word 0x27180014\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FDB3\n\t.word 0x26730014\n\t.L80196314:\n\t.word 0xAD300098\n\t.word 0x8FB7001C\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1188 */

__asm__(".globl func_80196344\nfunc_80196344:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0xAFA70044\n\t.word 0x8EF30004\n\t.word 0x8EE20000\n\t.word 0x8E760000\n\t.word 0x26730004\n\t.word 0x1AC0004A\n\t.word 0x24550010\n\t.L8019639C:\n\t.word 0x8EE20004\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE220090\n\t.word 0x24020001\n\t.word 0x8E230018\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x1060003B\n\t.word 0x26730004\n\t.word 0x8E220090\n\t.word 0x8E230004\n\t.word 0x00008021\n\t.word 0xAE230094\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0x1A400021\n\t.word 0xAE220090\n\t.L801963E8:\n\t.word 0x8E220090\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAE220090\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0C06593D\n\t.word 0x02202021\n\t.word 0x26100001\n\t.word 0x0212102A\n\t.word 0x1440FFE1\n\t.word 0x00000000\n\t.L80196468:\n\t.word 0x02202021\n\t.word 0x8E230090\n\t.word 0x2402FFFC\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAE230090\n\t.word 0x94650000\n\t.word 0x24620002\n\t.word 0xAE220090\n\t.word 0xA6250008\n\t.word 0x94630002\n\t.word 0x2442000A\n\t.word 0xAE220090\n\t.word 0xAE220000\n\t.word 0xA623000A\n\t.word 0x8FA60044\n\t.word 0x0C06546F\n\t.word 0x03C02821\n\t.L801964B0:\n\t.word 0x26940001\n\t.word 0x0296102A\n\t.word 0x1440FFB8\n\t.word 0x00000000\n\t.L801964C0:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_801964F4\nfunc_801964F4:\n\t.word 0x00803021\n\t.word 0x8CCA0090\n\t.word 0x8CC80094\n\t.word 0x85430000\n\t.word 0x254A0002\n\t.word 0x10600018\n\t.word 0x2467FFFF\n\t.word 0x2402FFFF\n\t.L80196514:\n\t.word 0x954C0000\n\t.word 0x954D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x954D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x254A0006\n\t.word 0x2508000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50CFFF4\n\t.word 0xA50DFFF6\n\t.word 0xA50EFFF8\n\t.word 0x24E7FFFF\n\t.word 0x14E2FFEB\n\t.word 0x00000000\n\t.L8019656C:\n\t.word 0x3C05800F\n\t.word 0x24A502C8\n\t.word 0x8CAC0000\n\t.word 0x8CAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CAC0008\n\t.word 0x8CAD000C\n\t.word 0x8CAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C05800F\n\t.word 0x24A502C8\n\t.word 0x8CAC0014\n\t.word 0x8CAD0018\n\t.word 0x48CC2800\n\t.word 0x8CAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8CC80094\n\t.word 0x1060005D\n\t.word 0x2467FFFF\n\t.word 0x25090006\n\t.L801965CC:\n\t.word 0xC9000000\n\t.word 0xC9010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8523FFFC\n\t.word 0x8CC2008C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0x000210C0\n\t.word 0x24430800\n\t.word 0x04610003\n\t.word 0x28621001\n\t.word 0x08065985\n\t.word 0x00001821\n\t.L80196608:\n\t.word 0x14400003\n\t.word 0x24C2001C\n\t.word 0x24031000\n\t.L80196614:\n\t.word 0x24C2001C\n\t.L80196618:\n\t.word 0xE84E0000\n\t.word 0x24C20020\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x84C20020\n\t.word 0x00000000\n\t.word 0x1C400003\n\t.word 0x24020010\n\t.word 0x080659C9\n\t.word 0xA1220000\n\t.L80196648:\n\t.word 0x84C4001C\n\t.word 0x84C2000C\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400004\n\t.word 0xA4C30026\n\t.word 0x90C20022\n\t.word 0x080659A3\n\t.word 0x34420001\n\t.L8019666C:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L8019668C:\n\t.word 0xA0C20022\n\t.L80196690:\n\t.word 0x84C3001E\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x080659B5\n\t.word 0x34420004\n\t.L801966B4:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24C20023\n\t.word 0x90C20022\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801966D4:\n\t.word 0xA0C20022\n\t.word 0x24C20023\n\t.L801966DC:\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x000C60C3\n\t.word 0x000D68C3\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0x88C2001F\n\t.word 0x98C2001C\n\t.word 0x88C30023\n\t.word 0x98C30020\n\t.word 0x88C40027\n\t.word 0x98C40024\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0xA904000B\n\t.word 0xB9040008\n\t.L80196724:\n\t.word 0x2529000C\n\t.word 0x24E7FFFF\n\t.word 0x2402FFFF\n\t.word 0x14E2FFA6\n\t.word 0x2508000C\n\t.L80196738:\n\t.word 0xACCA0090\n\t.word 0x03E00008\n\t.word 0xACC80094"); /* 0x250 */

__asm__(".globl func_80196744\nfunc_80196744:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3002C\n\t.word 0x8FB30058\n\t.word 0xAFB40030\n\t.word 0x8FB4005C\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFB20028\n\t.word 0x00A09021\n\t.word 0xAFB60038\n\t.word 0x00C0B021\n\t.word 0xAFB7003C\n\t.word 0x00E0B821\n\t.word 0xAFBE0040\n\t.word 0x8FBE0060\n\t.word 0x240400C0\n\t.word 0xAFBF0044\n\t.word 0xAFB50034\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x26350060\n\t.word 0x02A02021\n\t.word 0x26250040\n\t.word 0x00408021\n\t.word 0x0C02F46D\n\t.word 0xAE1200AC\n\t.word 0x24020140\n\t.word 0xA6020030\n\t.word 0x3C02801B\n\t.word 0x240300D8\n\t.word 0x24060002\n\t.word 0x8C423648\n\t.word 0x3C07E200\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6030032\n\t.word 0x244208D0\n\t.word 0xAE020024\n\t.word 0x8E220028\n\t.word 0x3C12801B\n\t.word 0xAE020034\n\t.word 0x8E22007C\n\t.word 0x3273007F\n\t.word 0xAE020038\n\t.word 0x24020100\n\t.word 0xA7A00012\n\t.word 0xA7A00010\n\t.word 0xA7A20016\n\t.word 0xA7A20014\n\t.word 0xA2060097\n\t.word 0x93A40012\n\t.word 0x93A20010\n\t.word 0x87A30016\n\t.word 0x87A50014\n\t.word 0x3294007F\n\t.word 0xAE00009C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00471025\n\t.word 0x00822025\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00052823\n\t.word 0x30A500FF\n\t.word 0x000528C3\n\t.word 0x00852025\n\t.word 0x24020080\n\t.word 0xAE040098\n\t.word 0xA7A00018\n\t.word 0xA7A2001A\n\t.word 0xA7A2001E\n\t.word 0xA7A2001C\n\t.word 0xA20600A3\n\t.word 0x93A3001A\n\t.word 0x93A20018\n\t.word 0x87A4001E\n\t.word 0x87A5001C\n\t.word 0x3C118010\n\t.word 0xAE0000A8\n\t.word 0xAE130088\n\t.word 0x000318C2\n\t.word 0x00031BC0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00471025\n\t.word 0x00621825\n\t.word 0x00042023\n\t.word 0x00042080\n\t.word 0x308403E0\n\t.word 0x00641825\n\t.word 0x00052823\n\t.word 0x30A500FF\n\t.word 0x000528C3\n\t.word 0x00651825\n\t.word 0x24020080\n\t.word 0xAE0300A4\n\t.word 0xAE140084\n\t.word 0xAE020090\n\t.word 0xAE02008C\n\t.word 0x96C40002\n\t.word 0x96C30000\n\t.word 0x26050020\n\t.word 0xA6170080\n\t.word 0x30820100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x306303FF\n\t.word 0x00031982\n\t.word 0x346300A0\n\t.word 0x00431025\n\t.word 0x30840200\n\t.word 0x00042080\n\t.word 0x00441025\n\t.word 0xA6020082\n\t.word 0x8E22A5F0\n\t.word 0x8E4317FC\n\t.word 0x8BC40003\n\t.word 0x9BC40000\n\t.word 0x00000000\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0xAE0200B8\n\t.word 0x3C028010\n\t.word 0x8C46A5E8\n\t.word 0x00003821\n\t.word 0xAE0300BC\n\t.word 0x8EA40004\n\t.word 0x0C0658D1\n\t.word 0x24C60044\n\t.word 0x8E0200B8\n\t.word 0x8E0300BC\n\t.word 0x02A02021\n\t.word 0xAE22A5F0\n\t.word 0x0C02F108\n\t.word 0xAE4317FC\n\t.word 0x0C02CDAE\n\t.word 0x240400C0\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

void func_801969AC(void) {
    extern u8 *D_801B3648;
    s32 i;
    u8 *p = D_801B3648 + 0x40200;
    for (i = 0x200; i != 0; i--) {
        *(s16 *)(p) = -1;
        p += 0x1C;
    }
    *(u32 *)(D_801B3648 + 0x43A00) = 0;
}

__asm__(".globl func_801969F0\nfunc_801969F0:\n\t.word 0x3C02801B\n\t.word 0x8C433648\n\t.word 0x3C020004\n\t.word 0x00624021\n\t.word 0x8D023A00\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x2409FFFF\n\t.word 0x00401821\n\t.word 0x08065A93\n\t.word 0xAD003A00\n\t.L80196A1C:\n\t.word 0x3C020004\n\t.word 0x34420200\n\t.word 0x00621821\n\t.word 0x24080200\n\t.L80196A2C:\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x10490005\n\t.word 0x2508FFFF\n\t.word 0x1500FFFB\n\t.word 0x2463001C\n\t.word 0x08065A99\n\t.word 0x00001021\n\t.L80196A4C:\n\t.word 0x00601021\n\t.word 0xA4440000\n\t.word 0xA4450002\n\t.word 0xA4460014\n\t.word 0xA4470016\n\t.word 0xAC400018\n\t.L80196A64:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80196A6C\nfunc_80196A6C:\n\t.word 0x84820008\n\t.word 0x00000000\n\t.word 0x04400080\n\t.word 0x00000000\n\t.word 0x10A00070\n\t.word 0x00004821\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0x0440007A\n\t.word 0x00000000\n\t.word 0x84A30004\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x00624823\n\t.word 0x05210002\n\t.word 0x01205821\n\t.word 0x00095823\n\t.L80196AB0:\n\t.word 0x29620080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240B007F\n\t.L80196AC0:\n\t.word 0x84830006\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L80196ADC:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x3C03801B\n\t.word 0x240A007F\n\t.L80196AEC:\n\t.word 0x24633670\n\t.word 0x000A11C0\n\t.word 0x00431021\n\t.word 0x004B1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00081300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00024403\n\t.word 0x00031400\n\t.word 0x00024C03\n\t.word 0x08065AFF\n\t.word 0xA4E30002\n\t.L80196B38:\n\t.word 0x0043001A\n\t.word 0x00005812\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01624021\n\t.word 0x01434821\n\t.word 0xA4EB0000\n\t.word 0x15000005\n\t.word 0xA4EA0002\n\t.word 0x15200004\n\t.word 0x01080018\n\t.word 0x000B4040\n\t.word 0x000A4840\n\t.L80196B7C:\n\t.word 0x01080018\n\t.L80196B80:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01290018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084343\n\t.word 0x00001012\n\t.word 0x08065AFF\n\t.word 0x00024B43\n\t.L80196BC8:\n\t.word 0x14600004\n\t.word 0x00081300\n\t.word 0x2402FFFF\n\t.word 0x08065B1E\n\t.word 0xA4820008\n\t.L80196BDC:\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0xA4E80000\n\t.word 0xA4E90002\n\t.L80196BFC:\n\t.word 0x84A20002\n\t.word 0x84830008\n\t.word 0x00021140\n\t.word 0x24630400\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00034303\n\t.word 0x00001012\n\t.word 0x08065B11\n\t.word 0x00024B03\n\t.L80196C40:\n\t.word 0x01204021\n\t.L80196C44:\n\t.word 0x94820004\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0xA482000C\n\t.word 0x94820006\n\t.word 0x00681823\n\t.word 0xA4830004\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA482000E\n\t.word 0xA4830006\n\t.L80196C78:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

__asm__(".globl func_80196C80\nfunc_80196C80:\n\t.word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB00018\n\t.word 0x02608021\n\t.word 0x3C02801A\n\t.word 0x2443B3D4\n\t.word 0xAFBF002C\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.L80196CB0:\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26020004\n\t.word 0xE84E0000\n\t.word 0x26020008\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8E100018\n\t.word 0x00000000\n\t.word 0x1600FFED\n\t.word 0x02602021\n\t.word 0x02608021\n\t.word 0x00003021\n\t.word 0x8E050018\n\t.word 0x0C065A9B\n\t.word 0x27A70010\n\t.word 0x2691FFFD\n\t.word 0x2402FFFF\n\t.word 0x8E100018\n\t.word 0x1222000A\n\t.word 0x02002021\n\t.word 0x00409021\n\t.L80196D2C:\n\t.word 0x27A60010\n\t.word 0x00C03821\n\t.word 0x8E050018\n\t.word 0x0C065A9B\n\t.word 0x2631FFFF\n\t.word 0x8E100018\n\t.word 0x1632FFF9\n\t.word 0x02002021\n\t.L80196D4C:\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0x0C065A9B\n\t.word 0x00A03821\n\t.word 0x2691FFFE\n\t.word 0x2402FFFF\n\t.word 0x12220052\n\t.word 0x02608021\n\t.word 0x3C0A801B\n\t.word 0x3C0B8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C09FF00\n\t.L80196D80:\n\t.word 0x86020008\n\t.word 0x8E070018\n\t.word 0x18400045\n\t.word 0x00000000\n\t.word 0x84E20008\n\t.word 0x00000000\n\t.word 0x18400041\n\t.word 0x3C063E94\n\t.word 0x34C6C008\n\t.word 0x8D4417FC\n\t.word 0x3C0300B6\n\t.word 0x24820034\n\t.word 0xAD4217FC\n\t.word 0x8E020004\n\t.word 0x3463C038\n\t.word 0xAC820008\n\t.word 0x8E05000C\n\t.word 0x2402C008\n\t.word 0xA4820024\n\t.word 0x2402C038\n\t.word 0xAC86000C\n\t.word 0xAC830018\n\t.word 0xA4820030\n\t.word 0xAC850014\n\t.word 0x8CE20004\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8CE2000C\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820010\n\t.word 0xAC820004\n\t.word 0x94E30014\n\t.word 0x2402000C\n\t.word 0xA0820003\n\t.word 0x2402003E\n\t.word 0xA0820007\n\t.word 0x00031C00\n\t.word 0x00032D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820028\n\t.word 0xAC82001C\n\t.word 0x86020008\n\t.word 0x84E30008\n\t.word 0x8D65A5E8\n\t.word 0x00431021\n\t.word 0x000210C3\n\t.word 0x00021080\n\t.word 0x24420044\n\t.word 0x00A22821\n\t.word 0x8C830000\n\t.word 0x8CA20000\n\t.word 0x00691824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20000\n\t.word 0x00882024\n\t.word 0x00491024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.L80196EA0:\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x1622FFB5\n\t.word 0x00E08021\n\t.L80196EB0:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x254 */

__asm__(".globl func_80196ED4\nfunc_80196ED4:\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x14400064\n\t.word 0xAFB00010\n\t.word 0x24120004\n\t.word 0x2413FFFF\n\t.L80196F04:\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x10400049\n\t.word 0x00000000\n\t.L80196F14:\n\t.word 0x8E240014\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0x00021400\n\t.word 0x00028403\n\t.word 0x0601000A\n\t.word 0xAE240014\n\t.word 0x8625000E\n\t.word 0x0C065C57\n\t.word 0x00000000\n\t.word 0x00101040\n\t.word 0x8E230014\n\t.word 0x24420002\n\t.word 0x00621823\n\t.word 0x08065BC5\n\t.word 0xAE230014\n\t.L80196F58:\n\t.word 0x8E240014\n\t.word 0x00000000\n\t.word 0x84830000\n\t.word 0x94820000\n\t.word 0x04610006\n\t.word 0x00021400\n\t.word 0x00031040\n\t.word 0x00821023\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.L80196F84:\n\t.word 0x00021403\n\t.word 0x24037FFF\n\t.word 0x14430007\n\t.word 0x00000000\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x14400011\n\t.word 0x3C02801B\n\t.word 0xAE200014\n\t.L80196FAC:\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02002021\n\t.word 0x86260010\n\t.word 0x86270012\n\t.word 0x00004012\n\t.word 0x00082BC3\n\t.word 0x0C065A7C\n\t.word 0x00652821\n\t.word 0x00402021\n\t.word 0x1480000D\n\t.word 0x3C02801B\n\t.L80196FE8:\n\t.word 0x3C030004\n\t.word 0x8C423648\n\t.word 0x8E240018\n\t.word 0x00431021\n\t.word 0xAC443A00\n\t.L80196FFC:\n\t.word 0xA4930000\n\t.word 0x8C840018\n\t.word 0x00000000\n\t.word 0x1480FFFC\n\t.word 0x24020002\n\t.word 0x08065C4F\n\t.word 0x00000000\n\t.L80197018:\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xAC440018\n\t.word 0x9622000C\n\t.word 0xAE24001C\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.L80197034:\n\t.word 0x2652FFFF\n\t.word 0x1640FFB2\n\t.word 0x00000000\n\t.word 0x8E240018\n\t.L80197044:\n\t.word 0x00000000\n\t.word 0x84820014\n\t.word 0x94830014\n\t.word 0x18400009\n\t.word 0x00000000\n\t.word 0x94820016\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xA4820014\n\t.word 0x00021400\n\t.word 0x1C400002\n\t.word 0x00000000\n\t.word 0xA4800014\n\t.L80197078:\n\t.word 0x8C840018\n\t.word 0x00000000\n\t.word 0x1480FFF0\n\t.word 0x00000000\n\t.L80197088:\n\t.word 0x8625000C\n\t.word 0x00000000\n\t.word 0x28A20002\n\t.word 0x14400005\n\t.word 0x3C02801A\n\t.word 0x8E240018\n\t.word 0x0C065B20\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.L801970AC:\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x14400021\n\t.word 0x00001021\n\t.L801970BC:\n\t.word 0x8E240018\n\t.word 0x00000000\n\t.word 0x84820014\n\t.word 0x00000000\n\t.word 0x28420021\n\t.word 0x1040001A\n\t.word 0x00001021\n\t.word 0x8C820018\n\t.word 0x00000000\n\t.word 0x84420014\n\t.word 0x00000000\n\t.word 0x28420021\n\t.word 0x10400012\n\t.word 0x3C02801B\n\t.word 0x8C423648\n\t.word 0x3C030004\n\t.word 0x00431021\n\t.word 0xAC443A00\n\t.word 0x2402FFFF\n\t.word 0xA4820000\n\t.word 0x9622000C\n\t.word 0x8C830018\n\t.word 0x2442FFFF\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420002\n\t.word 0x1040FFE4\n\t.word 0xAE230018\n\t.word 0x08065C4F\n\t.word 0x24020002\n\t.L80197138:\n\t.word 0x00001021\n\t.L8019713C:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_8019715C\nfunc_8019715C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x0C065DE2\n\t.word 0xAFB00010\n\t.word 0x0C065DE2\n\t.word 0x00408021\n\t.word 0x96440000\n\t.word 0x26520002\n\t.word 0x02A02821\n\t.word 0x321003FF\n\t.word 0x304201FF\n\t.word 0x02028021\n\t.word 0x26140100\n\t.word 0x00141400\n\t.word 0x00023402\n\t.word 0x000214C3\n\t.word 0x00029823\n\t.word 0x02603821\n\t.word 0x00042400\n\t.word 0x0C065A7C\n\t.word 0x00042403\n\t.word 0x00408821\n\t.word 0x12200013\n\t.word 0x3C04801B\n\t.word 0x24841798\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A56ED4\n\t.word 0x00408021\n\t.word 0x1200000C\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C064BB1\n\t.word 0x24060005\n\t.word 0x24020001\n\t.word 0xAE11001C\n\t.word 0xAE110018\n\t.word 0xA6140010\n\t.word 0xA6130012\n\t.word 0xAE120014\n\t.word 0xA615000E\n\t.word 0xA602000C\n\t.L80197220:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xEC */

extern void func_8019715C(u8 *, s32);
void func_80197248(u8 *arg0, s32 arg1) {
    func_8019715C(arg0 + *(s16 *)(arg0 + arg1 * 2 + 2) * 2, 0x104);
}

extern u8 *D_801B3648;
void func_8019727C(void) {
    u8 *p; s32 i;
    p=D_801B3648+0x3C9FC; i=0x100;
    for(; i!=0; i--, p+=0x28) *(s16*)(p+6)=-1;
    *(u32*)(D_801B3648+0x38000+0x71FC)=0;
}

__asm__(".globl func_801972C4\nfunc_801972C4:\n\t.word 0x84820014\n\t.word 0x00000000\n\t.word 0x04400080\n\t.word 0x00000000\n\t.word 0x10A00070\n\t.word 0x00004821\n\t.word 0x84A20014\n\t.word 0x00000000\n\t.word 0x0440007A\n\t.word 0x00000000\n\t.word 0x84A30010\n\t.word 0x84820010\n\t.word 0x00000000\n\t.word 0x00624823\n\t.word 0x05210002\n\t.word 0x01205821\n\t.word 0x00095823\n\t.L80197308:\n\t.word 0x29620080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240B007F\n\t.L80197318:\n\t.word 0x84830012\n\t.word 0x84A20012\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L80197334:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x3C03801B\n\t.word 0x240A007F\n\t.L80197344:\n\t.word 0x24633670\n\t.word 0x000A11C0\n\t.word 0x00431021\n\t.word 0x004B1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00081300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00024403\n\t.word 0x00031400\n\t.word 0x00024C03\n\t.word 0x08065D15\n\t.word 0xA4E30002\n\t.L80197390:\n\t.word 0x0043001A\n\t.word 0x00005812\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01624021\n\t.word 0x01434821\n\t.word 0xA4EB0000\n\t.word 0x15000005\n\t.word 0xA4EA0002\n\t.word 0x15200004\n\t.word 0x01080018\n\t.word 0x000B4040\n\t.word 0x000A4840\n\t.L801973D4:\n\t.word 0x01080018\n\t.L801973D8:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01290018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084343\n\t.word 0x00001012\n\t.word 0x08065D15\n\t.word 0x00024B43\n\t.L80197420:\n\t.word 0x14600004\n\t.word 0x00081300\n\t.word 0x2402FFFF\n\t.word 0x08065D34\n\t.word 0xA4820014\n\t.L80197434:\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0xA4E80000\n\t.word 0xA4E90002\n\t.L80197454:\n\t.word 0x84A20006\n\t.word 0x84830014\n\t.word 0x00021140\n\t.word 0x24630200\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00034303\n\t.word 0x00001012\n\t.word 0x08065D27\n\t.word 0x00024B03\n\t.L80197498:\n\t.word 0x01204021\n\t.L8019749C:\n\t.word 0x94820010\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0xA4820018\n\t.word 0x94820012\n\t.word 0x00681823\n\t.word 0xA4830010\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA482001A\n\t.word 0xA4830012\n\t.L801974D0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

__asm__(".globl func_801974D8\nfunc_801974D8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB00018\n\t.word 0x02608021\n\t.word 0x02002021\n\t.word 0x00003021\n\t.word 0xAFBF002C\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x8E050024\n\t.word 0x0C065CB1\n\t.word 0x27A70010\n\t.word 0x2691FFFD\n\t.word 0x2402FFFF\n\t.word 0x8E100024\n\t.word 0x1222000A\n\t.word 0x02002021\n\t.word 0x00409021\n\t.L8019752C:\n\t.word 0x27A60010\n\t.word 0x00C03821\n\t.word 0x8E050024\n\t.word 0x0C065CB1\n\t.word 0x2631FFFF\n\t.word 0x8E100024\n\t.word 0x1632FFF9\n\t.word 0x02002021\n\t.L8019754C:\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0x0C065CB1\n\t.word 0x00A03821\n\t.word 0x2691FFFE\n\t.word 0x2402FFFF\n\t.word 0x12220052\n\t.word 0x02608021\n\t.word 0x3C0A801B\n\t.word 0x3C0B8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C09FF00\n\t.L80197580:\n\t.word 0x86020014\n\t.word 0x8E070024\n\t.word 0x18400045\n\t.word 0x00000000\n\t.word 0x84E20014\n\t.word 0x00000000\n\t.word 0x18400041\n\t.word 0x3C063E94\n\t.word 0x34C6C008\n\t.word 0x8D4417FC\n\t.word 0x3C0300B6\n\t.word 0x24820034\n\t.word 0xAD4217FC\n\t.word 0x8E020010\n\t.word 0x3463C038\n\t.word 0xAC820008\n\t.word 0x8E050018\n\t.word 0x2402C008\n\t.word 0xA4820024\n\t.word 0x2402C038\n\t.word 0xAC86000C\n\t.word 0xAC830018\n\t.word 0xA4820030\n\t.word 0xAC850014\n\t.word 0x8CE20010\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8CE20018\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820010\n\t.word 0xAC820004\n\t.word 0x94E30020\n\t.word 0x2402000C\n\t.word 0xA0820003\n\t.word 0x2402003E\n\t.word 0xA0820007\n\t.word 0x00031C00\n\t.word 0x00032D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820028\n\t.word 0xAC82001C\n\t.word 0x86020014\n\t.word 0x84E30014\n\t.word 0x8D65A5E8\n\t.word 0x00431021\n\t.word 0x000210C3\n\t.word 0x00021080\n\t.word 0x24420044\n\t.word 0x00A22821\n\t.word 0x8C830000\n\t.word 0x8CA20000\n\t.word 0x00691824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20000\n\t.word 0x00882024\n\t.word 0x00491024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.L801976A0:\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x1622FFB5\n\t.word 0x00E08021\n\t.L801976B0:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8_801976D4;

void *func_801976D4(u8 *arg0, s32 arg1) {
    u8 *p;
    s32 i;
    void *prev;

    prev = (void *)*(u32 *)(D_801B3648 + 0x38000 + 0x71FC);
    if (prev != NULL) {
        p = (u8 *)prev;
        *(u32 *)(D_801B3648 + 0x38000 + 0x71FC) = 0;
    } else {
        p = D_801B3648 + 0x3C9FC;
        i = 0x100;
        while (1) {
            i--;
            if (*(s16 *)(p + 6) == -1) break;
            p += 0x28;
            if (i == 0) return NULL;
        }
    }
    *(Unaligned8_801976D4 *)p = *(Unaligned8_801976D4 *)arg0;
    *(s16 *)(p + 0xE) = 2;
    *(s16 *)(p + 0x20) = 0x200;
    *(s16 *)(p + 6) = arg1;
    *(s16 *)(p + 0x22) = 0x300;
    *(u32 *)(p + 0x24) = 0;
    return p;
}

extern s32 D_801B182C;
void func_80197788(void) {
    extern s32 D_801B182C;
    D_801B182C = ((D_801B182C << 7) - D_801B182C - D_801B182C - D_801B182C + 14) & 0x7FFF;
}

__asm__(".globl func_801977B4\nfunc_801977B4:\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x27BDFF98\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0xAFBF0064\n\t.word 0xAFB60060\n\t.word 0xAFB5005C\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB1004C\n\t.word 0x144001A1\n\t.word 0xAFB00048\n\t.word 0x24130008\n\t.word 0x26540030\n\t.word 0x27B60040\n\t.word 0x27B50038\n\t.L801977F8:\n\t.word 0x8642001E\n\t.word 0x9645001E\n\t.word 0x28421000\n\t.word 0x10400172\n\t.word 0x00000000\n\t.word 0x96420026\n\t.word 0x96430018\n\t.word 0x96440028\n\t.word 0x00A21021\n\t.word 0x00641821\n\t.word 0xA642001E\n\t.word 0x9642001A\n\t.word 0x9644002A\n\t.word 0xA6430018\n\t.word 0x9643001C\n\t.word 0x9645002C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA642001A\n\t.word 0x0C065DE2\n\t.word 0xA643001C\n\t.word 0x96430028\n\t.word 0x3042007F\n\t.word 0x2463FFC0\n\t.word 0x00621821\n\t.word 0x0C065DE2\n\t.word 0xA6430028\n\t.word 0x9643002A\n\t.word 0x3042007F\n\t.word 0x2463FFC0\n\t.word 0x00621821\n\t.word 0x0C065DE2\n\t.word 0xA643002A\n\t.word 0x9643002C\n\t.word 0x3042007F\n\t.word 0x2463FFC0\n\t.word 0x00621821\n\t.word 0x0C065DE2\n\t.word 0xA643002C\n\t.word 0x28421000\n\t.word 0x10400014\n\t.word 0x00000000\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x96430018\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0x0C065DE2\n\t.word 0xA6430018\n\t.word 0x9643001A\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0x0C065DE2\n\t.word 0xA643001A\n\t.word 0x9643001C\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0xA643001C\n\t.L801978EC:\n\t.word 0x8643001E\n\t.word 0x00000000\n\t.word 0x28621000\n\t.word 0x1440005C\n\t.word 0x24021000\n\t.word 0x24021000\n\t.word 0xA642001E\n\t.word 0x8A420023\n\t.word 0x9A420020\n\t.word 0x8A430027\n\t.word 0x9A430024\n\t.word 0xABA2002B\n\t.word 0xBBA20028\n\t.word 0xABA3002F\n\t.word 0xBBA3002C\n\t.word 0x8642003A\n\t.word 0x00000000\n\t.word 0x1040006E\n\t.word 0x3C030002\n\t.word 0x3C02801B\n\t.word 0x8C423648\n\t.word 0x34638000\n\t.word 0x00431021\n\t.word 0x8C420E50\n\t.word 0x00000000\n\t.word 0x10400066\n\t.word 0x3C04801B\n\t.word 0x24841788\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A55104\n\t.word 0x00403021\n\t.word 0x10C0000A\n\t.word 0x00000000\n\t.word 0x8BA2002B\n\t.word 0x9BA20028\n\t.word 0x8BA3002F\n\t.word 0x9BA3002C\n\t.word 0xA8C2000F\n\t.word 0xB8C2000C\n\t.word 0xA8C30013\n\t.word 0xB8C30010\n\t.word 0xA4C00012\n\t.L80197998:\n\t.word 0x8643003A\n\t.word 0x24020001\n\t.word 0x14620052\n\t.word 0x24100003\n\t.L801979A8:\n\t.word 0x0C065DE2\n\t.word 0x2610FFFF\n\t.word 0x97A30028\n\t.word 0x304207FF\n\t.word 0x00621821\n\t.word 0x2463FC00\n\t.word 0x0C065DE2\n\t.word 0xA7A30038\n\t.word 0x97A3002A\n\t.word 0x304203FF\n\t.word 0x00621823\n\t.word 0x2463F800\n\t.word 0x0C065DE2\n\t.word 0xA7A3003A\n\t.word 0x97A3002C\n\t.word 0x304207FF\n\t.word 0x00621821\n\t.word 0x2463FC00\n\t.word 0x0C065DE2\n\t.word 0xA7A3003C\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C065DE2\n\t.word 0xA7A20040\n\t.word 0x3042003F\n\t.word 0x00021023\n\t.word 0x2442FFC0\n\t.word 0x0C065DE2\n\t.word 0xA7A20042\n\t.word 0x27A40040\n\t.word 0x27A50028\n\t.word 0x27A60038\n\t.word 0x00003821\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0xA7A20044\n\t.word 0x24020100\n\t.word 0xAFA20018\n\t.word 0x240200FA\n\t.word 0xAFA00010\n\t.word 0xAFA00014\n\t.word 0xAFA2001C\n\t.word 0xAFA00020\n\t.word 0x0C065FF4\n\t.word 0xAFA00024\n\t.word 0x12000023\n\t.word 0x00000000\n\t.word 0x08065E6A\n\t.word 0x00000000\n\t.L80197A6C:\n\t.word 0x00431023\n\t.word 0x48824000\n\t.word 0x26420018\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x9648001E\n\t.word 0x00000000\n\t.word 0x48884000\n\t.word 0x26420020\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x27A20028\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.L80197AEC:\n\t.word 0x86450038\n\t.word 0x0C065DB5\n\t.word 0x27A40028\n\t.word 0x00408021\n\t.word 0x16000004\n\t.word 0x3C03801B\n\t.word 0x24021000\n\t.word 0x08065F74\n\t.word 0xA642001E\n\t.L80197B10:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAC500024\n\t.word 0x9642001E\n\t.word 0x246377F0\n\t.word 0xAE500014\n\t.word 0x30421FFE\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x48824000\n\t.word 0x968C0000\n\t.word 0x968D0002\n\t.word 0x968E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000E\n\t.word 0x26020008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8642001E\n\t.word 0x00000000\n\t.word 0x28420C00\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x8643002E\n\t.word 0x00000000\n\t.word 0x00031B40\n\t.word 0x0043102A\n\t.word 0x10400085\n\t.word 0x00000000\n\t.word 0x8642003A\n\t.word 0x00000000\n\t.word 0x14400035\n\t.word 0x00000000\n\t.word 0x87B10028\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x28424001\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x2623FE00\n\t.word 0x304201FF\n\t.word 0x08065F05\n\t.word 0x00621823\n\t.L80197C00:\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x26230200\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.L80197C14:\n\t.word 0x87B1002A\n\t.word 0x0C065DE2\n\t.word 0xA7A30038\n\t.word 0x28424001\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x2623FE00\n\t.word 0x304201FF\n\t.word 0x08065F16\n\t.word 0x00621823\n\t.L80197C44:\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x26230200\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.L80197C58:\n\t.word 0x87B1002C\n\t.word 0x0C065DE2\n\t.word 0xA7A3003A\n\t.word 0x28424001\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x2623FE00\n\t.word 0x304201FF\n\t.word 0x08065F3A\n\t.word 0x00621823\n\t.L80197C88:\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x26230200\n\t.word 0x304201FF\n\t.word 0x08065F3A\n\t.word 0x00621821\n\t.L80197CA0:\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x96430020\n\t.word 0x30420FFF\n\t.word 0x00621821\n\t.word 0x2463F800\n\t.word 0x0C065DE2\n\t.word 0xA7A30038\n\t.word 0x96430022\n\t.word 0x304207FF\n\t.word 0x00621823\n\t.word 0x2463FF00\n\t.word 0x0C065DE2\n\t.word 0xA7A3003A\n\t.word 0x96430024\n\t.word 0x304201FF\n\t.word 0x00621823\n\t.word 0x2463FF00\n\t.L80197CE8:\n\t.word 0x0C065DE2\n\t.word 0xA7A3003C\n\t.word 0x96430028\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C065DE2\n\t.word 0xA7A30040\n\t.word 0x9643002A\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C065DE2\n\t.word 0xA7A30042\n\t.word 0x9643002C\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0xA7A30044\n\t.word 0x2402FFFF\n\t.word 0xAFA20010\n\t.word 0x8643001E\n\t.word 0x24020200\n\t.word 0xAFA20018\n\t.word 0xAFA30014\n\t.word 0x96420038\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xAFA2001C\n\t.word 0x8643003A\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x24020002\n\t.word 0x08065F5F\n\t.word 0xAFA20020\n\t.L80197D78:\n\t.word 0xAFA00020\n\t.L80197D7C:\n\t.word 0xAFA00024\n\t.word 0x02C02021\n\t.word 0x27A50028\n\t.word 0x02A03021\n\t.word 0x0C065FF4\n\t.word 0x02803821\n\t.word 0x00403021\n\t.word 0x10C00009\n\t.word 0x00000000\n\t.word 0x8A02000B\n\t.word 0x9A020008\n\t.word 0x8A03000F\n\t.word 0x9A03000C\n\t.word 0xA8C2000B\n\t.word 0xB8C20008\n\t.word 0xA8C3000F\n\t.word 0xB8C3000C\n\t.L80197DC0:\n\t.word 0x9642002E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA642002E\n\t.L80197DD0:\n\t.word 0x2673FFFF\n\t.word 0x1660FE88\n\t.word 0x00000000\n\t.word 0x8E500010\n\t.L80197DE0:\n\t.word 0x00000000\n\t.word 0x86020020\n\t.word 0x96030020\n\t.word 0x1840001A\n\t.word 0x00000000\n\t.word 0x96020022\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xA6020020\n\t.word 0x00021400\n\t.word 0x1C400003\n\t.word 0x00000000\n\t.word 0x08065F96\n\t.word 0xA6000020\n\t.L80197E18:\n\t.word 0x8602000E\n\t.word 0x9603000E\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x86020022\n\t.word 0x00000000\n\t.word 0x18400008\n\t.word 0x2462FFFF\n\t.L80197E38:\n\t.word 0x86020022\n\t.word 0x96030022\n\t.word 0x2842FE81\n\t.word 0x14400004\n\t.word 0x2462FEC0\n\t.word 0x08065F96\n\t.word 0xA6020022\n\t.L80197E54:\n\t.word 0xA602000E\n\t.L80197E58:\n\t.word 0x8E100024\n\t.word 0x00000000\n\t.word 0x1600FFDF\n\t.word 0x00000000\n\t.L80197E68:\n\t.word 0x8E500010\n\t.L80197E6C:\n\t.word 0x00000000\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26020010\n\t.word 0xE84E0000\n\t.word 0x26020014\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8E100024\n\t.word 0x00000000\n\t.word 0x1600FFF0\n\t.word 0x00000000\n\t.word 0x8645000E\n\t.word 0x00000000\n\t.word 0x28A20002\n\t.word 0x14400005\n\t.word 0x3C02801A\n\t.word 0x8E440010\n\t.word 0x0C065D36\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.L80197ED4:\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x14400031\n\t.word 0x00001021\n\t.word 0x8E500010\n\t.L80197EE8:\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x96030008\n\t.word 0x9604000A\n\t.word 0x9605000C\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020002\n\t.word 0xA6030004\n\t.word 0x8E100024\n\t.word 0x00000000\n\t.word 0x1600FFF0\n\t.word 0x00000000\n\t.L80197F2C:\n\t.word 0x8E500010\n\t.word 0x00000000\n\t.word 0x86020020\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x8E020024\n\t.word 0x00000000\n\t.word 0x84420020\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00001021\n\t.word 0x3C030003\n\t.word 0x3C02801B\n\t.word 0x8C423648\n\t.word 0x34638000\n\t.word 0x00431021\n\t.word 0xAC5071FC\n\t.word 0x2402FFFF\n\t.word 0xA6020006\n\t.word 0x9642000E\n\t.word 0x8E030024\n\t.word 0x2442FFFF\n\t.word 0xA642000E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420002\n\t.word 0x1040FFE4\n\t.word 0xAE430010\n\t.word 0x24020002\n\t.L80197FA4:\n\t.word 0x8FBF0064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x81C */

__asm__(".globl func_80197FD0\nfunc_80197FD0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB40020\n\t.word 0x00C0A021\n\t.word 0xAFB3001C\n\t.word 0x00E09821\n\t.word 0xAFB60028\n\t.word 0x8FB6004C\n\t.word 0x02402021\n\t.word 0xAFBF002C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x0C065DB5\n\t.word 0x02C02821\n\t.word 0x00408821\n\t.word 0x1220004E\n\t.word 0x3C04801B\n\t.word 0x248417A8\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A577B4\n\t.word 0x00408021\n\t.word 0x12000046\n\t.word 0x2402FFFF\n\t.word 0xA600000C\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA02001B\n\t.word 0xBA020018\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0x8A820003\n\t.word 0x9A820000\n\t.word 0x8A830007\n\t.word 0x9A830004\n\t.word 0xAA020023\n\t.word 0xBA020020\n\t.word 0xAA030027\n\t.word 0xBA030024\n\t.word 0x8AA20003\n\t.word 0x9AA20000\n\t.word 0x8AA30007\n\t.word 0x9AA30004\n\t.word 0xAA02002B\n\t.word 0xBA020028\n\t.word 0xAA03002F\n\t.word 0xBA03002C\n\t.word 0x8FA20044\n\t.word 0x00000000\n\t.word 0xA602001E\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0xA6020026\n\t.word 0x8FA20054\n\t.word 0xAE110014\n\t.word 0xAE110010\n\t.word 0xA602002E\n\t.word 0x24020001\n\t.word 0x16600011\n\t.word 0xA602000E\n\t.word 0xA620000C\n\t.word 0xA620000A\n\t.word 0x0C065DE2\n\t.word 0xA6200008\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C065DE2\n\t.word 0xA6020030\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C065DE2\n\t.word 0xA6020032\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0806604D\n\t.word 0xA6020034\n\t.L80198114:\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xAA020033\n\t.word 0xBA020030\n\t.word 0xAA030037\n\t.word 0xBA030034\n\t.L80198134:\n\t.word 0x8FA30040\n\t.word 0xA6160038\n\t.word 0xA6030036\n\t.word 0x8FA30050\n\t.word 0x02201021\n\t.word 0x08066056\n\t.word 0xA603003A\n\t.L80198150:\n\t.word 0xA6220006\n\t.L80198154:\n\t.word 0x00001021\n\t.L80198158:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

__asm__(".globl func_80198184\nfunc_80198184:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x04400080\n\t.word 0x00000000\n\t.word 0x10A00070\n\t.word 0x00004821\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x0440007A\n\t.word 0x00000000\n\t.word 0x84A30000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00624823\n\t.word 0x05210002\n\t.word 0x01205821\n\t.word 0x00095823\n\t.L801981C8:\n\t.word 0x29620080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240B007F\n\t.L801981D8:\n\t.word 0x84830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L801981F4:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x3C03801B\n\t.word 0x240A007F\n\t.L80198204:\n\t.word 0x24633670\n\t.word 0x000A11C0\n\t.word 0x00431021\n\t.word 0x004B1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00081300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00024403\n\t.word 0x00031400\n\t.word 0x00024C03\n\t.word 0x080660C5\n\t.word 0xA4E30002\n\t.L80198250:\n\t.word 0x0043001A\n\t.word 0x00005812\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01624021\n\t.word 0x01434821\n\t.word 0xA4EB0000\n\t.word 0x15000005\n\t.word 0xA4EA0002\n\t.word 0x15200004\n\t.word 0x01080018\n\t.word 0x000B4040\n\t.word 0x000A4840\n\t.L80198294:\n\t.word 0x01080018\n\t.L80198298:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01290018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084343\n\t.word 0x00001012\n\t.word 0x080660C5\n\t.word 0x00024B43\n\t.L801982E0:\n\t.word 0x14600004\n\t.word 0x00081300\n\t.word 0x2402FFFF\n\t.word 0x080660E4\n\t.word 0xA4820004\n\t.L801982F4:\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0xA4E80000\n\t.word 0xA4E90002\n\t.L80198314:\n\t.word 0x84A20006\n\t.word 0x84830004\n\t.word 0x00021140\n\t.word 0x24630400\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00034303\n\t.word 0x00001012\n\t.word 0x080660D7\n\t.word 0x00024B03\n\t.L80198358:\n\t.word 0x01204021\n\t.L8019835C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0xA4820008\n\t.word 0x94820002\n\t.word 0x00681823\n\t.word 0xA4830000\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA482000A\n\t.word 0xA4830002\n\t.L80198390:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

__asm__(".globl func_80198398\nfunc_80198398:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0014\n\t.word 0x8DED0018\n\t.word 0x48CC2800\n\t.word 0x8DEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02408021\n\t.word 0x24110010\n\t.L80198408:\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA0E0000\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xA60C0004\n\t.word 0x2631FFFF\n\t.word 0x1620FFF4\n\t.word 0x26100010\n\t.word 0x26500010\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x00003021\n\t.word 0x0C066061\n\t.word 0x27A70010\n\t.word 0x2411000E\n\t.word 0x02002021\n\t.L8019845C:\n\t.word 0x24900010\n\t.word 0x02002821\n\t.word 0x27A60010\n\t.word 0x0C066061\n\t.word 0x00C03821\n\t.word 0x2631FFFF\n\t.word 0x1620FFF9\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0x0C066061\n\t.word 0x00A03821\n\t.word 0x02408021\n\t.word 0x2411000F\n\t.word 0x3C0A8010\n\t.word 0x3C0B8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C09FF00\n\t.L801984A8:\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0x18400041\n\t.word 0x26070010\n\t.word 0x84E20004\n\t.word 0x00000000\n\t.word 0x1840003D\n\t.word 0x3C063E94\n\t.word 0x34C6C008\n\t.word 0x8D44A5F0\n\t.word 0x3C0300B6\n\t.word 0x24820034\n\t.word 0xAD42A5F0\n\t.word 0x8E020000\n\t.word 0x3463C038\n\t.word 0xAC820008\n\t.word 0x8E050008\n\t.word 0x2402C008\n\t.word 0xA4820024\n\t.word 0x2402C038\n\t.word 0xAC86000C\n\t.word 0xAC830018\n\t.word 0xA4820030\n\t.word 0xAC850014\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0x8605000E\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820010\n\t.word 0xAC820004\n\t.word 0x84E5000E\n\t.word 0x2402000C\n\t.word 0xA0820003\n\t.word 0x2402003E\n\t.word 0xA0820007\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820028\n\t.word 0xAC82001C\n\t.word 0x86020004\n\t.word 0x84E30004\n\t.word 0x8D65A5E8\n\t.word 0x00431021\n\t.word 0x00021143\n\t.word 0x00021080\n\t.word 0x24420044\n\t.word 0x00A22821\n\t.word 0x8C830000\n\t.word 0x8CA20000\n\t.word 0x00691824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20000\n\t.word 0x00882024\n\t.word 0x00491024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.L801985B8:\n\t.word 0x2631FFFF\n\t.word 0x1620FFBA\n\t.word 0x00E08021\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

__asm__(".globl func_801985E0\nfunc_801985E0:\n\t.word 0x27BDFFB0\n\t.word 0x00C05021\n\t.word 0x03A04021\n\t.word 0x24060003\n\t.L801985F0:\n\t.word 0x84A30006\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xA50E0004\n\t.word 0x24A50008\n\t.word 0x24C6FFFF\n\t.word 0x14C0FFDB\n\t.word 0x25080008\n\t.word 0x87A60000\n\t.word 0x87A20008\n\t.word 0x97A50002\n\t.word 0x97A40004\n\t.word 0x87A30010\n\t.word 0x00C21023\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0xAFA20018\n\t.word 0x87A2000A\n\t.word 0x00661823\n\t.word 0xAFA30028\n\t.word 0x00A21023\n\t.word 0xAFA2001C\n\t.word 0x87A2000C\n\t.word 0x87A30014\n\t.word 0x00821023\n\t.word 0xAFA20020\n\t.word 0x87A20012\n\t.word 0x00641823\n\t.word 0xAFA30030\n\t.word 0x00451023\n\t.word 0xAFA2002C\n\t.word 0x27A20018\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x8C4E0008\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0x27A20028\n\t.word 0xC84B0008\n\t.word 0xC8490000\n\t.word 0xC84A0004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B70000C\n\t.word 0x27A50038\n\t.word 0xE8B90000\n\t.word 0xE8BA0004\n\t.word 0xE8BB0008\n\t.word 0x8FA3003C\n\t.word 0x8FA20038\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n\t.L80198748:\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.L80198754:\n\t.word 0xAFA20048\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAFA30048\n\t.L80198768:\n\t.word 0x8FA30040\n\t.word 0x8FA20048\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n\t.L8019877C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAFA30048\n\t.L8019878C:\n\t.word 0x8FAB0048\n\t.word 0x00000000\n\t.word 0x488BF000\n\t.word 0x87A30000\n\t.word 0x87A20008\n\t.word 0x87A40010\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420000\n\t.word 0x97A30002\n\t.word 0x87A2000A\n\t.word 0x87A40012\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420002\n\t.word 0x97A30004\n\t.word 0x87A2000C\n\t.word 0x87A40014\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420004\n\t.word 0x27A20048\n\t.word 0xE85F0000\n\t.word 0x8FA30048\n\t.word 0x00000000\n\t.word 0x28620012\n\t.word 0x1040000C\n\t.word 0x24040012\n\t.word 0x00832023\n\t.word 0x8FA20038\n\t.word 0x8FA30040\n\t.word 0xAFA40048\n\t.word 0x00821007\n\t.word 0xAFA20038\n\t.word 0x8FA2003C\n\t.word 0x00831807\n\t.word 0xAFA30040\n\t.word 0x00821007\n\t.word 0xAFA2003C\n\t.L8019888C:\n\t.word 0xC8A90000\n\t.word 0xC8AA0004\n\t.word 0xC8AB0008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4809C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x012C4820\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x012C4820\n\t.word 0x4889F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A2004C\n\t.word 0xE85F0000\n\t.word 0x8FA3004C\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2464FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00022843\n\t.word 0x1C800005\n\t.word 0xAFA3004C\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x08066243\n\t.word 0x00492007\n\t.L80198908:\n\t.word 0x00892004\n\t.L8019890C:\n\t.word 0x3C03801B\n\t.word 0x246375F0\n\t.word 0x00041040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00A24804\n\t.word 0x8FA20038\n\t.word 0x00094B03\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x8FA2003C\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20002\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20004\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A8 */

__asm__(".globl func_80198988\nfunc_80198988:\n\t.word 0x27BDFF90\n\t.word 0x24C6FFFF\n\t.word 0x00C70018\n\t.word 0xAFB60068\n\t.word 0x8FB60080\n\t.word 0xAFB50064\n\t.word 0x8FB50084\n\t.word 0xAFB10054\n\t.word 0x00808821\n\t.word 0xAFBF006C\n\t.word 0xAFB40060\n\t.word 0xAFB3005C\n\t.word 0xAFB20058\n\t.word 0xAFB00050\n\t.word 0x00009812\n\t.word 0x00131B03\n\t.word 0x32730FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x16600007\n\t.word 0x00A28021\n\t.word 0x02002821\n\t.word 0x02C03021\n\t.word 0x0C066178\n\t.word 0x02A03821\n\t.word 0x08066302\n\t.word 0x00000000\n\t.L801989F8:\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x27A60010\n\t.word 0x27B20018\n\t.word 0x0C066178\n\t.word 0x02403821\n\t.word 0x02202021\n\t.word 0x26050018\n\t.word 0x27B00020\n\t.word 0x02003021\n\t.word 0x27B10028\n\t.word 0x0C066178\n\t.word 0x02203821\n\t.word 0x24031000\n\t.word 0x00731823\n\t.word 0x48834000\n\t.word 0x27A20010\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48934000\n\t.word 0x960C0000\n\t.word 0x960D0002\n\t.word 0x960E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA6CC0000\n\t.word 0xA6CD0002\n\t.word 0xA6CE0004\n\t.word 0x48834000\n\t.word 0x964C0000\n\t.word 0x964D0002\n\t.word 0x964E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48934000\n\t.word 0x962C0000\n\t.word 0x962D0002\n\t.word 0x962E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x27A20030\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4814C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x028CA020\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x028CA020\n\t.word 0x4894F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A20048\n\t.word 0xE85F0000\n\t.word 0x8FA30048\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2464FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00022843\n\t.word 0x1C800005\n\t.word 0xAFA30048\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x080662E6\n\t.word 0x00542007\n\t.L80198B94:\n\t.word 0x00942004\n\t.L80198B98:\n\t.word 0x3C03801B\n\t.word 0x246375F0\n\t.word 0x00041040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00A2A004\n\t.word 0x87A20030\n\t.word 0x0014A303\n\t.word 0x00021300\n\t.word 0x0054001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA6A20000\n\t.word 0x87A20032\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0054001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA6A20002\n\t.word 0x87A20034\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0054001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA6A20004\n\t.L80198C08:\n\t.word 0x8FBF006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2AC */

__asm__(".globl func_80198C34\nfunc_80198C34:\n\t.word 0x27BDFF68\n\t.word 0xAFB50084\n\t.word 0x0080A821\n\t.word 0xAFBF0090\n\t.word 0xAFB7008C\n\t.word 0xAFB60088\n\t.word 0xAFB40080\n\t.word 0xAFB3007C\n\t.word 0xAFB20078\n\t.word 0xAFB10074\n\t.word 0xAFB00070\n\t.word 0x86A7000E\n\t.word 0x8EA2001C\n\t.word 0x8EB10014\n\t.word 0x8EA80018\n\t.word 0x8C500000\n\t.word 0x86230000\n\t.word 0x86260002\n\t.word 0x27A20028\n\t.word 0xAFA20010\n\t.word 0x27A20038\n\t.word 0xAFA20014\n\t.word 0x26100010\n\t.word 0x02002021\n\t.word 0x00032840\n\t.word 0x00A32821\n\t.word 0x000528C0\n\t.word 0x0C066262\n\t.word 0x01052821\n\t.word 0x02002021\n\t.word 0x86230004\n\t.word 0x8EA80018\n\t.word 0x86260006\n\t.word 0x86A7000E\n\t.word 0x27A20030\n\t.word 0xAFA20010\n\t.word 0x27A20040\n\t.word 0xAFA20014\n\t.word 0x00032840\n\t.word 0x00A32821\n\t.word 0x000528C0\n\t.word 0x0C066262\n\t.word 0x01052821\n\t.word 0x87A20030\n\t.word 0x87A30028\n\t.word 0x87A4002A\n\t.word 0x87A5002C\n\t.word 0x00431023\n\t.word 0xAFA20048\n\t.word 0x87A20032\n\t.word 0x87A30034\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xAFA2004C\n\t.word 0x27A20048\n\t.word 0xAFA30050\n\t.word 0xC8490000\n\t.word 0xC84A0004\n\t.word 0xC84B0008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8FA20048\n\t.word 0x8FA3004C\n\t.word 0x8FA40050\n\t.word 0x00431021\n\t.word 0x00442021\n\t.word 0x4884F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A20058\n\t.word 0xE85F0000\n\t.word 0x8FA30058\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2465FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00023043\n\t.word 0x1CA00005\n\t.word 0xAFA30058\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x08066366\n\t.word 0x00442807\n\t.L80198D94:\n\t.word 0x00A42804\n\t.L80198D98:\n\t.word 0x3C03801B\n\t.word 0x246375F0\n\t.word 0x00051040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00C22004\n\t.word 0x92A20012\n\t.word 0x0004BB03\n\t.word 0x00442007\n\t.word 0x48844000\n\t.word 0x27B00038\n\t.word 0x960C0000\n\t.word 0x960D0002\n\t.word 0x960E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0002\n\t.word 0xA60E0004\n\t.word 0x27A20040\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24040100\n\t.word 0x24120001\n\t.word 0x97A20038\n\t.word 0x97A50028\n\t.word 0x97A3003A\n\t.word 0x97A6002A\n\t.word 0x00451021\n\t.word 0xA7A20038\n\t.word 0x97A2003C\n\t.word 0x97A5002C\n\t.word 0x00661821\n\t.word 0xA7A3003A\n\t.word 0x97A30040\n\t.word 0x97A60030\n\t.word 0x00451021\n\t.word 0xA7A2003C\n\t.word 0x97A20042\n\t.word 0x97A50032\n\t.word 0x00661821\n\t.word 0xA7A30040\n\t.word 0x97A30044\n\t.word 0x97A60034\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA7A20042\n\t.word 0x0C02CDA6\n\t.word 0xA7A30044\n\t.word 0x0040A021\n\t.word 0x8BA2002B\n\t.word 0x9BA20028\n\t.word 0x8BA3002F\n\t.word 0x9BA3002C\n\t.word 0xAA820003\n\t.word 0xBA820000\n\t.word 0xAA830007\n\t.word 0xBA830004\n\t.word 0x26930010\n\t.word 0x26A60026\n\t.word 0x3C0A8888\n\t.word 0x354A8889\n\t.word 0x240B1000\n\t.word 0x96A20020\n\t.word 0x27A90028\n\t.word 0xA6820006\n\t.word 0x96A20022\n\t.word 0x27A80060\n\t.word 0xA682000E\n\t.word 0x8BA20033\n\t.word 0x9BA20030\n\t.word 0x8BA30037\n\t.word 0x9BA30034\n\t.word 0xAA8200F3\n\t.word 0xBA8200F0\n\t.word 0xAA8300F7\n\t.word 0xBA8300F4\n\t.word 0x96A2007A\n\t.word 0x27A70068\n\t.word 0xA68200F6\n\t.word 0x96A2007C\n\t.word 0x2685001E\n\t.word 0xA68200FE\n\t.L80198F38:\n\t.word 0x00121300\n\t.word 0x004A0018\n\t.word 0x00007810\n\t.word 0x01E21821\n\t.word 0x000318C3\n\t.word 0x000217C3\n\t.word 0x00621823\n\t.word 0x01632023\n\t.word 0x48844000\n\t.word 0x952C0000\n\t.word 0x952D0002\n\t.word 0x952E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48834000\n\t.word 0x960C0000\n\t.word 0x960D0002\n\t.word 0x960E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xA50E0004\n\t.word 0x48834000\n\t.word 0x27A20030\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48844000\n\t.word 0x27A20040\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0002\n\t.word 0xA4EE0004\n\t.word 0x48844000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48834000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0002\n\t.word 0xA66E0004\n\t.word 0x26730010\n\t.word 0x94C20000\n\t.word 0x26520001\n\t.word 0xA4A2FFF8\n\t.word 0x94C20002\n\t.word 0x24C60006\n\t.word 0xA4A20000\n\t.word 0x2A42000F\n\t.word 0x1440FF9F\n\t.word 0x24A50010\n\t.word 0x26930010\n\t.word 0x24120001\n\t.word 0x26910014\n\t.L801990CC:\n\t.word 0x3C040003\n\t.word 0x3484C25C\n\t.word 0x3C16801B\n\t.word 0x8EC33648\n\t.word 0x00121040\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00570018\n\t.word 0x00007812\n\t.word 0x0C065DE2\n\t.word 0x000F8303\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x96620000\n\t.word 0x00007812\n\t.word 0x000F1C83\n\t.word 0x00431021\n\t.word 0x0C065DE2\n\t.word 0xA6620000\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x9622FFFE\n\t.word 0x00007812\n\t.word 0x000F1C83\n\t.word 0x00431021\n\t.word 0x0C065DE2\n\t.word 0xA622FFFE\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x26520001\n\t.word 0x26730010\n\t.word 0x96220000\n\t.word 0x00007812\n\t.word 0x000F1C83\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x2A42000F\n\t.word 0x1440FFD8\n\t.word 0x26310010\n\t.word 0x0C0660E6\n\t.word 0x02802021\n\t.word 0x0C02CDAE\n\t.word 0x24040100\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x1440002E\n\t.word 0x00001021\n\t.word 0x96A2000E\n\t.word 0x96A30010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6A2000E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421001\n\t.word 0x14400024\n\t.word 0x00001021\n\t.word 0x00009021\n\t.word 0x3C070003\n\t.word 0x34E7C25C\n\t.word 0x24081400\n\t.word 0x26A50022\n\t.word 0x8EC63648\n\t.word 0x24021000\n\t.word 0xA6A2000E\n\t.L801991DC:\n\t.word 0x00C71021\n\t.word 0x84430000\n\t.word 0x92A40013\n\t.word 0x94A20000\n\t.word 0x01031823\n\t.word 0x00831807\n\t.word 0x00431023\n\t.word 0xA4A20000\n\t.word 0x00021400\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xA4A00000\n\t.L8019920C:\n\t.word 0x24C60002\n\t.word 0x26520001\n\t.word 0x2A420010\n\t.word 0x1440FFF0\n\t.word 0x24A50006\n\t.word 0x96A3000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x2863000A\n\t.word 0x10600002\n\t.word 0x24020002\n\t.word 0x00001021\n\t.L80199248:\n\t.word 0x8FBF0090\n\t.word 0x8FB7008C\n\t.word 0x8FB60088\n\t.word 0x8FB50084\n\t.word 0x8FB40080\n\t.word 0x8FB3007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x644 */

extern u8 D_801B17B8;
extern void func_80198C34(void);
extern void *func_800B2A84(void *, void *);

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s8 unk12;
    s8 unk13;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} func_80199278_Unk;

void func_80199278(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_80199278_Unk *p = func_800B2A84(&D_801B17B8, &func_80198C34);
    s16 *out = (s16 *)((u8 *)p + 0x20);
    if (p != NULL) {
        s32 i = 0;
        p->unkC = 0;
        p->unkE = 0;
        p->unk12 = arg3;
        p->unk13 = arg4;
        p->unk10 = arg5;
        p->unk14 = arg1;
        p->unk18 = arg2;
        p->unk1C = arg0;
        do {
            out[0] = (s16)((u32)(rsin((i * 2048) / 15) * 0x41) >> 0xA);
            out[1] = 0x80;
            out[2] = 0;
            i++;
            out += 3;
        } while (i < 16);
    }
}

__asm__(".globl func_80199390\nfunc_80199390:\n\t.word 0x27BDFEF8\n\t.word 0xAFB500FC\n\t.word 0x0080A821\n\t.word 0xAFBF0104\n\t.word 0xAFB60100\n\t.word 0xAFB400F8\n\t.word 0xAFB300F4\n\t.word 0xAFB200F0\n\t.word 0xAFB100EC\n\t.word 0xAFB000E8\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x28620160\n\t.word 0x1440000E\n\t.word 0x24020163\n\t.word 0x00431023\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x3C03801B\n\t.word 0x8C621830\n\t.word 0x000420C0\n\t.word 0x0044102A\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x08066507\n\t.word 0xAC641830\n\t.L80199400:\n\t.word 0x3C03801B\n\t.word 0x8C621830\n\t.word 0x00000000\n\t.word 0x28420960\n\t.word 0x10400002\n\t.word 0x24020960\n\t.word 0xAC621830\n\t.L8019941C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FFAA\n\t.word 0x2E4200AB\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x1640001E\n\t.word 0x24020020\n\t.word 0x0C031524\n\t.word 0x26B00028\n\t.word 0x00002021\n\t.word 0x0C064BD9\n\t.word 0x26A50068\n\t.word 0x3C070003\n\t.word 0x34E7169C\n\t.word 0x02002021\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C463648\n\t.word 0x8C621808\n\t.word 0x26A500C4\n\t.word 0xAEA00080\n\t.word 0xA6A00046\n\t.word 0xAEA0007C\n\t.word 0xA6A00044\n\t.word 0xA6A00036\n\t.word 0xA6A00038\n\t.word 0xA6A00034\n\t.word 0x00C73021\n\t.word 0xAEA20084\n\t.word 0x0C065221\n\t.word 0xA6A20048\n\t.word 0x02002021\n\t.word 0x0C065240\n\t.word 0x00002821\n\t.word 0x08066537\n\t.word 0xAEA00014\n\t.L801994B0:\n\t.word 0x16420004\n\t.word 0x24020098\n\t.word 0x26A40028\n\t.word 0x08066535\n\t.word 0x24050001\n\t.L801994C4:\n\t.word 0x16420006\n\t.word 0x2E420032\n\t.word 0x26A40028\n\t.word 0x24050002\n\t.L801994D4:\n\t.word 0x0C065240\n\t.word 0x00000000\n\t.L801994DC:\n\t.word 0x2E420032\n\t.L801994E0:\n\t.word 0x10400010\n\t.word 0x3C0451EB\n\t.word 0x3484851F\n\t.word 0x00121140\n\t.word 0x00521023\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00031823\n\t.word 0x00640018\n\t.word 0x00031FC3\n\t.word 0x00005010\n\t.word 0x000A1103\n\t.word 0x0806654A\n\t.word 0x00438023\n\t.L80199524:\n\t.word 0x2410F000\n\t.L80199528:\n\t.word 0x3C11801A\n\t.word 0x8E23B3C8\n\t.word 0x240201C0\n\t.word 0xA7A20070\n\t.word 0x24020180\n\t.word 0xA7A20072\n\t.word 0x24020080\n\t.word 0xA7A20076\n\t.word 0xA7A20074\n\t.word 0xA3A2007A\n\t.word 0xA3A20079\n\t.word 0xA3A20078\n\t.word 0x14600003\n\t.word 0xA3A0007B\n\t.word 0x0C06524C\n\t.word 0x26A40028\n\t.L80199568:\n\t.word 0x26A40028\n\t.word 0x02002821\n\t.word 0x27A60070\n\t.word 0x8EA20014\n\t.word 0x24073F54\n\t.word 0x00021183\n\t.word 0xAFA20010\n\t.word 0x8EA20014\n\t.word 0x27A30078\n\t.word 0xAFA30018\n\t.word 0x00021143\n\t.word 0x0C0659D1\n\t.word 0xAFA20014\n\t.word 0x8E22B3C8\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAEA20014\n\t.L801995BC:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FEFF\n\t.word 0x2E420014\n\t.word 0x10400033\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x14400025\n\t.word 0x00122300\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00820019\n\t.word 0x3C03800E\n\t.word 0x24713D70\n\t.word 0x3C12801B\n\t.word 0x94643D70\n\t.word 0x96220004\n\t.word 0x96431800\n\t.word 0x96250002\n\t.word 0x00431023\n\t.word 0xA7A40080\n\t.word 0xA7A50082\n\t.word 0xA7A20084\n\t.word 0x00005010\n\t.word 0x0C00FB59\n\t.word 0x000A2142\n\t.word 0x00021240\n\t.word 0x00022403\n\t.word 0x27B00088\n\t.word 0x0C064BD9\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x27A50080\n\t.word 0x0C010135\n\t.word 0x02203021\n\t.word 0x26A40028\n\t.word 0x3C06800F\n\t.word 0x96220004\n\t.word 0x96451800\n\t.word 0x94C302A0\n\t.word 0x00451021\n\t.word 0x24630008\n\t.word 0xA6220004\n\t.word 0x0C06524C\n\t.word 0xA4C302A0\n\t.L80199674:\n\t.word 0x26A40028\n\t.word 0x3C108010\n\t.word 0x3C02801B\n\t.word 0x3C038010\n\t.word 0x8E06A5F0\n\t.word 0x8C453648\n\t.word 0x8C67A4FC\n\t.word 0x0C065264\n\t.word 0x24A508D0\n\t.word 0xAE02A5F0\n\t.L8019969C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FFFF\n\t.word 0x2E42004C\n\t.word 0x10400018\n\t.word 0x00000000\n\t.word 0x16400007\n\t.word 0x3C04801A\n\t.word 0x2484B3CC\n\t.word 0x26A500D4\n\t.word 0x0C064F82\n\t.word 0x240607D4\n\t.word 0x0C06535D\n\t.word 0x00002021\n\t.L801996D4:\n\t.word 0x26A400D4\n\t.word 0x3C058019\n\t.word 0x24A5389C\n\t.word 0x27A60058\n\t.word 0x3C02801B\n\t.word 0x8C423648\n\t.word 0x2403EC78\n\t.word 0xAFA00060\n\t.word 0xA7A00064\n\t.word 0xA7A0005C\n\t.word 0xA7A00058\n\t.word 0xA7A3005A\n\t.word 0x244208D0\n\t.word 0x0C065099\n\t.word 0xAFA20068\n\t.L80199710:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FFB3\n\t.word 0x2E420018\n\t.word 0x10400022\n\t.word 0x00000000\n\t.word 0x16400007\n\t.word 0x3C04801B\n\t.word 0x2484BDC8\n\t.word 0x26A500D4\n\t.word 0x0C064F82\n\t.word 0x240607FC\n\t.word 0x0C06535D\n\t.word 0x24040001\n\t.L80199748:\n\t.word 0x2404F800\n\t.word 0x240201F4\n\t.word 0xAFA2003C\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C423648\n\t.word 0x8C631808\n\t.word 0x27A50028\n\t.word 0xAFA00048\n\t.word 0xA7A0004C\n\t.word 0xAFA00040\n\t.word 0x244208D0\n\t.word 0xAFA20050\n\t.word 0x0C064BD9\n\t.word 0xAFA30044\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50028\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x26A400D4\n\t.word 0x3C058019\n\t.word 0x24A533A8\n\t.word 0x0C065099\n\t.word 0x27A60028\n\t.L801997AC:\n\t.word 0x86B0000C\n\t.word 0x00000000\n\t.word 0x2612FFAA\n\t.word 0x2E42004C\n\t.word 0x10400146\n\t.word 0x00000000\n\t.word 0x1640004E\n\t.word 0x3C02801A\n\t.word 0x00008021\n\t.word 0x3C128888\n\t.word 0x36528889\n\t.word 0x3C13801B\n\t.word 0x3C110003\n\t.word 0x3631C25C\n\t.word 0x001012C0\n\t.L801997E8:\n\t.word 0x00520018\n\t.word 0x00005010\n\t.word 0x01422021\n\t.word 0x000420C3\n\t.word 0x000217C3\n\t.word 0x0C00FB59\n\t.word 0x00822023\n\t.word 0x00101840\n\t.word 0x8E643648\n\t.word 0x26100001\n\t.word 0x00641821\n\t.word 0x00711821\n\t.word 0xA4620000\n\t.word 0x2A020010\n\t.word 0x1440FFF1\n\t.word 0x001012C0\n\t.word 0x3C020003\n\t.word 0x3442BA5C\n\t.word 0x3C04801B\n\t.word 0x248417B8\n\t.word 0x24060080\n\t.word 0x3C10801B\n\t.word 0x8E053648\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x00A22821\n\t.word 0x3C020003\n\t.word 0x3442C27C\n\t.word 0x3C04801B\n\t.word 0x248417A8\n\t.word 0x2406003C\n\t.word 0x8E053648\n\t.word 0x24070020\n\t.word 0x0C02CA80\n\t.word 0x00A22821\n\t.word 0x3C020003\n\t.word 0x3442F200\n\t.word 0x3C04801B\n\t.word 0x24841798\n\t.word 0x24060020\n\t.word 0x8E053648\n\t.word 0x24070080\n\t.word 0x0C02CA80\n\t.word 0x00A22821\n\t.word 0x0C065C9F\n\t.word 0x00000000\n\t.word 0x0C065A6B\n\t.word 0x00000000\n\t.word 0x3C02800E\n\t.word 0x24463D78\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAAA3001B\n\t.word 0xBAA30018\n\t.word 0xAAA4001F\n\t.word 0xBAA4001C\n\t.word 0x3C02800E\n\t.word 0x24463D70\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAAA30023\n\t.word 0xBAA30020\n\t.word 0xAAA40027\n\t.word 0xBAA40024\n\t.word 0x08066736\n\t.word 0x00000000\n\t.L80199900:\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x144000F3\n\t.word 0x3C031AF2\n\t.word 0x346386BD\n\t.word 0x00121300\n\t.word 0x00021082\n\t.word 0x00430019\n\t.word 0x3C16801B\n\t.word 0x96A2001A\n\t.word 0x96A30024\n\t.word 0x96C41808\n\t.word 0x2442FFEF\n\t.word 0xA6A2001A\n\t.word 0x96A20022\n\t.word 0x00641823\n\t.word 0xA6A30024\n\t.word 0x2442FFFB\n\t.word 0xA6A20022\n\t.word 0x00005010\n\t.word 0x000A8842\n\t.word 0x0C00FB59\n\t.word 0x00112042\n\t.word 0x3C03B60B\n\t.word 0x346360B7\n\t.word 0x00430018\n\t.word 0x27B300A8\n\t.word 0x02602821\n\t.word 0x00005010\n\t.word 0x01422021\n\t.word 0x00042183\n\t.word 0x000217C3\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x0C064BD9\n\t.word 0x00042403\n\t.word 0x02602021\n\t.word 0x26B40020\n\t.word 0x02802821\n\t.word 0x0C010135\n\t.word 0x02803021\n\t.word 0x96A20024\n\t.word 0x96C81808\n\t.word 0x00000000\n\t.word 0x00481021\n\t.word 0xA6A20024\n\t.word 0x2402001F\n\t.word 0x16420012\n\t.word 0x2602FF8A\n\t.word 0x3C03800E\n\t.word 0x2402EBF9\n\t.word 0xA4623D78\n\t.word 0x24633D78\n\t.word 0x2402F9BA\n\t.word 0xA4620002\n\t.word 0x25020606\n\t.word 0xA4620004\n\t.word 0x3C03800E\n\t.word 0x240205FB\n\t.word 0xA4623D70\n\t.word 0x24633D70\n\t.word 0x2402F665\n\t.word 0xA4620002\n\t.word 0x2502FDFA\n\t.word 0x080666E4\n\t.word 0xA4620004\n\t.L80199A08:\n\t.word 0x2C420009\n\t.word 0x10400028\n\t.word 0x24040040\n\t.word 0x3C02800E\n\t.word 0x24513D70\n\t.word 0x02602821\n\t.word 0x94433D70\n\t.word 0x96220004\n\t.word 0x96260002\n\t.word 0x00481023\n\t.word 0xA7A300C8\n\t.word 0xA7A600CA\n\t.word 0x0C064BD9\n\t.word 0xA7A200CC\n\t.word 0x02602021\n\t.word 0x27B000C8\n\t.word 0x02002821\n\t.word 0x0C010135\n\t.word 0x02203021\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x3C03800E\n\t.word 0x24703D78\n\t.word 0x02003021\n\t.word 0x96220004\n\t.word 0x96C91808\n\t.word 0x94673D78\n\t.word 0x96080002\n\t.word 0x96030004\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA6220004\n\t.word 0xA7A700C8\n\t.word 0xA7A800CA\n\t.word 0x0C010135\n\t.word 0xA7A300CC\n\t.word 0x96020004\n\t.word 0x96C31808\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080666E4\n\t.word 0xA6020004\n\t.L80199AB0:\n\t.word 0x2A220800\n\t.word 0x10400016\n\t.word 0x3C02800E\n\t.word 0x24463D78\n\t.word 0x8AA3001B\n\t.word 0x9AA30018\n\t.word 0x8AA4001F\n\t.word 0x9AA4001C\n\t.word 0xA8C30003\n\t.word 0xB8C30000\n\t.word 0xA8C40007\n\t.word 0xB8C40004\n\t.word 0x3C02800E\n\t.word 0x24463D70\n\t.word 0x8AA30023\n\t.word 0x9AA30020\n\t.word 0x8AA40027\n\t.word 0x9AA40024\n\t.word 0xA8C30003\n\t.word 0xB8C30000\n\t.word 0xA8C40007\n\t.word 0xB8C40004\n\t.word 0x080666E4\n\t.word 0x00000000\n\t.L80199B10:\n\t.word 0x2622F800\n\t.word 0x00028840\n\t.word 0x26A40018\n\t.word 0x27A500D0\n\t.word 0x24101000\n\t.word 0x02118023\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0x2402FD69\n\t.word 0xA7A200D0\n\t.word 0x2402F544\n\t.word 0xA7A200D2\n\t.word 0x250206F7\n\t.word 0xA7A200D4\n\t.word 0x24020547\n\t.word 0xA7A200D8\n\t.word 0x2402F9F4\n\t.word 0xA7A200DA\n\t.word 0x2502F5EC\n\t.word 0xA7A200DC\n\t.word 0x3C02800E\n\t.word 0x24423D78\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.word 0x02802021\n\t.word 0x27A500D8\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0x3C02800E\n\t.word 0x24423D70\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.L80199B90:\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x02420019\n\t.word 0x3C06801B\n\t.word 0x24C61898\n\t.word 0x2407000C\n\t.word 0x24020007\n\t.word 0x24100100\n\t.word 0xAFA20010\n\t.word 0xAFB00014\n\t.word 0x8EA4008C\n\t.word 0x00005010\n\t.word 0x000A10C2\n\t.word 0x00022880\n\t.word 0x00A22821\n\t.word 0x00052840\n\t.word 0x02452823\n\t.word 0x000528C0\n\t.word 0x3C02801B\n\t.word 0x24421848\n\t.word 0x0C06649E\n\t.word 0x00A22821\n\t.word 0x2E42000F\n\t.word 0x1040003A\n\t.word 0x32420001\n\t.word 0x14400038\n\t.word 0x00000000\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x96A30044\n\t.word 0x304203FF\n\t.word 0xA7A000D2\n\t.word 0x00621821\n\t.word 0x2463FE00\n\t.word 0x0C065DE2\n\t.word 0xA7A300D0\n\t.word 0x96A30048\n\t.word 0x304203FF\n\t.word 0x00621821\n\t.word 0x2463FE00\n\t.word 0x0C065DE2\n\t.word 0xA7A300D4\n\t.word 0x304207FF\n\t.word 0x2442FC00\n\t.word 0x0C065DE2\n\t.word 0xA7A200D8\n\t.word 0x304203FF\n\t.word 0x00021023\n\t.word 0x2442F800\n\t.word 0x0C065DE2\n\t.word 0xA7A200DA\n\t.word 0x97A300D4\n\t.word 0x304207FF\n\t.word 0x00621821\n\t.word 0x2463FC00\n\t.word 0x0C065DE2\n\t.word 0xA7A300DC\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C065DE2\n\t.word 0xA7A200E0\n\t.word 0x3042003F\n\t.word 0x00021023\n\t.word 0x2442FFC0\n\t.word 0x0C065DE2\n\t.word 0xA7A200E2\n\t.word 0x27A400E0\n\t.word 0x27A500D0\n\t.word 0x27A600D8\n\t.word 0x00003821\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0xA7A200E4\n\t.word 0x240200FA\n\t.word 0xAFA2001C\n\t.word 0x24020003\n\t.word 0xAFA00010\n\t.word 0xAFA00014\n\t.word 0xAFB00018\n\t.word 0xAFA00020\n\t.word 0x0C065FF4\n\t.word 0xAFA20024\n\t.L80199CD8:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FF9B\n\t.word 0x2E420040\n\t.word 0x10400018\n\t.word 0x00000000\n\t.word 0x16400007\n\t.word 0x26A400D4\n\t.word 0x3C04801A\n\t.word 0x2484B3CC\n\t.word 0x26A500D4\n\t.word 0x0C064F82\n\t.word 0x24060158\n\t.word 0x26A400D4\n\t.L80199D10:\n\t.word 0x3C058019\n\t.word 0x24A5389C\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C423648\n\t.word 0x94631808\n\t.word 0x27A60058\n\t.word 0xAFA00060\n\t.word 0xA7A00064\n\t.word 0xA7A0005A\n\t.word 0xA7A00058\n\t.word 0x244208D0\n\t.word 0xAFA20068\n\t.word 0x0C065099\n\t.word 0xA7A3005C\n\t.L80199D4C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FF63\n\t.word 0x2E420014\n\t.word 0x10400046\n\t.word 0x32420001\n\t.word 0x14400044\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x14400040\n\t.word 0x00000000\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x26A40028\n\t.word 0x00002821\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x00031BC2\n\t.word 0x3C02801B\n\t.word 0x24422E98\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x27B000A8\n\t.word 0x84660000\n\t.word 0x0C0652D9\n\t.word 0x02003821\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x97A300A8\n\t.word 0x304207FF\n\t.word 0x00621821\n\t.word 0x2463FC00\n\t.word 0x0C065DE2\n\t.word 0xA7A300B0\n\t.word 0x97A300AA\n\t.word 0x304203FF\n\t.word 0x00621823\n\t.word 0x2463FC00\n\t.word 0x0C065DE2\n\t.word 0xA7A300B2\n\t.word 0x97A300AC\n\t.word 0x304207FF\n\t.word 0x00621821\n\t.word 0x2463FC00\n\t.word 0x0C065DE2\n\t.word 0xA7A300B4\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C065DE2\n\t.word 0xA7A200B8\n\t.word 0x3042003F\n\t.word 0x00021023\n\t.word 0x2442FFC0\n\t.word 0x0C065DE2\n\t.word 0xA7A200BA\n\t.word 0x27A400B8\n\t.word 0x02002821\n\t.word 0x27A600B0\n\t.word 0x00003821\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0xA7A200BC\n\t.word 0x24020100\n\t.word 0xAFA20018\n\t.word 0x240200FA\n\t.word 0xAFA2001C\n\t.word 0x24020003\n\t.word 0xAFA00010\n\t.word 0xAFA00014\n\t.word 0xAFA00020\n\t.word 0x0C065FF4\n\t.word 0xAFA20024\n\t.L80199E78:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FF31\n\t.word 0x2E420014\n\t.word 0x1040002D\n\t.word 0x00000000\n\t.word 0x1640000B\n\t.word 0x00002821\n\t.word 0x3C04800E\n\t.word 0x240202A5\n\t.word 0xA4823D70\n\t.word 0x24843D70\n\t.word 0x3C02801B\n\t.word 0x94421808\n\t.word 0x2403F20D\n\t.word 0xA4830002\n\t.word 0x2442FF38\n\t.word 0xA4820004\n\t.L80199EC0:\n\t.word 0x24060032\n\t.word 0x3C02801B\n\t.word 0x3C07800E\n\t.word 0x8C443648\n\t.word 0x24E73D78\n\t.word 0x0C0652D9\n\t.word 0x24840028\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x3C06801B\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x02420019\n\t.word 0x24C62880\n\t.word 0x2407000C\n\t.word 0x24020007\n\t.word 0xAFA20010\n\t.word 0x24020100\n\t.word 0xAFA20014\n\t.word 0x8EA4008C\n\t.word 0x00005010\n\t.word 0x000A1082\n\t.word 0x00022880\n\t.word 0x00A22821\n\t.word 0x02452823\n\t.word 0x000528C0\n\t.word 0x3C02801B\n\t.word 0x24422858\n\t.word 0x0C06649E\n\t.word 0x00A22821\n\t.L80199F40:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FF2C\n\t.word 0x2E42000F\n\t.word 0x10400025\n\t.word 0x00000000\n\t.word 0x16400007\n\t.word 0x3C02801B\n\t.word 0x3C04801A\n\t.word 0x248438C8\n\t.word 0x26A500D4\n\t.word 0x0C064F82\n\t.word 0x240601A0\n\t.word 0x3C02801B\n\t.L80199F78:\n\t.word 0x3C03800E\n\t.word 0x24653D78\n\t.word 0x8C423648\n\t.word 0x84633D78\n\t.word 0x2404FF80\n\t.word 0xAFA00048\n\t.word 0xA7A0004C\n\t.word 0x84A60002\n\t.word 0x84A50004\n\t.word 0x244208D0\n\t.word 0xAFA20050\n\t.word 0xAFA3003C\n\t.word 0xAFA60040\n\t.word 0xAFA50044\n\t.word 0x86A50036\n\t.word 0x27A60028\n\t.word 0x0C065344\n\t.word 0x00052823\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50028\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x26A400D4\n\t.word 0x3C058019\n\t.word 0x24A533A8\n\t.word 0x0C065099\n\t.word 0x27A60028\n\t.L80199FE8:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FF1D\n\t.word 0x2E420014\n\t.word 0x10400028\n\t.word 0x00000000\n\t.word 0x16400007\n\t.word 0x26A40028\n\t.word 0x3C04801B\n\t.word 0x2484BDC8\n\t.word 0x26A500D4\n\t.word 0x0C064F82\n\t.word 0x240601D8\n\t.word 0x26A40028\n\t.L8019A020:\n\t.word 0x00002821\n\t.word 0x24060032\n\t.word 0x3C02801B\n\t.word 0x8C423648\n\t.word 0x27A700C0\n\t.word 0xAFA00048\n\t.word 0xA7A0004C\n\t.word 0x244208D0\n\t.word 0x0C0652D9\n\t.word 0xAFA20050\n\t.word 0x87A200C0\n\t.word 0x87A300C2\n\t.word 0x87A500C4\n\t.word 0x2404FF80\n\t.word 0xAFA2003C\n\t.word 0xAFA30040\n\t.word 0xAFA50044\n\t.word 0x86A50036\n\t.word 0x27A60028\n\t.word 0x0C065344\n\t.word 0x00052823\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50028\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x26A400D4\n\t.word 0x3C058019\n\t.word 0x24A533A8\n\t.word 0x0C065099\n\t.word 0x27A60028\n\t.L8019A09C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FF13\n\t.word 0x2E420014\n\t.word 0x10400028\n\t.word 0x2E42000A\n\t.word 0x14400026\n\t.word 0x2402000A\n\t.word 0x1642000B\n\t.word 0x26A400D4\n\t.word 0x0C0640A9\n\t.word 0x00000000\n\t.word 0x144003B9\n\t.word 0x00001021\n\t.word 0x3C04801A\n\t.word 0x2484E1F8\n\t.word 0x26A500D4\n\t.word 0x0C064F82\n\t.word 0x24060128\n\t.word 0x26A400D4\n\t.L8019A0EC:\n\t.word 0x3C058019\n\t.word 0x24A533A8\n\t.word 0x27A60028\n\t.word 0x24021000\n\t.word 0xA7A20038\n\t.word 0xA7A20030\n\t.word 0xA7A20028\n\t.word 0x240207D0\n\t.word 0xAFA20040\n\t.word 0x3C02801B\n\t.word 0x8C423648\n\t.word 0x24030FA0\n\t.word 0xAFA00048\n\t.word 0xA7A0004C\n\t.word 0xA7A00036\n\t.word 0xA7A00034\n\t.word 0xA7A00032\n\t.word 0xA7A0002E\n\t.word 0xA7A0002C\n\t.word 0xA7A0002A\n\t.word 0xAFA0003C\n\t.word 0xAFA30044\n\t.word 0x244208D0\n\t.word 0x0C065099\n\t.word 0xAFA20050\n\t.L8019A150:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FEFF\n\t.word 0x2E42002E\n\t.word 0x1040006B\n\t.word 0x00000000\n\t.word 0x16400004\n\t.word 0x3C02801A\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.L8019A17C:\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x24100004\n\t.word 0x3C11801B\n\t.L8019A194:\n\t.word 0x0C065DE2\n\t.word 0x2610FFFF\n\t.word 0x86232EB0\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x26242EB0\n\t.word 0x00005012\n\t.word 0x0C065C92\n\t.word 0x000A2BC3\n\t.word 0x1600FFF6\n\t.word 0x00000000\n\t.L8019A1C0:\n\t.word 0x16400007\n\t.word 0x26A400D4\n\t.word 0x3C04801A\n\t.word 0x2484BE7C\n\t.word 0x26A500D4\n\t.word 0x0C064F82\n\t.word 0x240600B4\n\t.word 0x26A400D4\n\t.L8019A1E0:\n\t.word 0x3C058019\n\t.word 0x24A5389C\n\t.word 0x2402FF80\n\t.word 0xAFA20060\n\t.word 0x24020001\n\t.word 0xA7A20064\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x3C07801B\n\t.word 0x8C423648\n\t.word 0x94631804\n\t.word 0x94E71800\n\t.word 0x27A60058\n\t.word 0xA7B20066\n\t.word 0xA7A00058\n\t.word 0x244208D0\n\t.word 0xAFA20068\n\t.word 0xA7A3005A\n\t.word 0x0C065099\n\t.word 0xA7A7005C\n\t.word 0x2E420014\n\t.word 0x14400036\n\t.word 0x24020014\n\t.word 0x16420007\n\t.word 0x3C02801A\n\t.word 0x3C04801A\n\t.word 0x2484F4E8\n\t.word 0x24852764\n\t.word 0x0C064F82\n\t.word 0x240604BC\n\t.word 0x3C02801A\n\t.L8019A25C:\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x14400016\n\t.word 0x3C04801A\n\t.word 0x2E420026\n\t.word 0x14400009\n\t.word 0x3C04800E\n\t.word 0x24843D70\n\t.word 0x3C05800E\n\t.word 0x24A53D78\n\t.word 0x94820002\n\t.word 0x94A30002\n\t.word 0x24420180\n\t.word 0x080668AD\n\t.word 0x24630180\n\t.L8019A298:\n\t.word 0x24843D70\n\t.word 0x3C05800E\n\t.word 0x24A53D78\n\t.word 0x94820002\n\t.word 0x94A30002\n\t.word 0x2442FFC0\n\t.word 0x2463FFC0\n\t.L8019A2B4:\n\t.word 0xA4820002\n\t.word 0xA4A30002\n\t.word 0x3C04801A\n\t.L8019A2C0:\n\t.word 0x24841C4C\n\t.word 0x3C058019\n\t.word 0x24A5389C\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C423648\n\t.word 0x94631800\n\t.word 0x244208D0\n\t.word 0xAFA20050\n\t.word 0xAFA20068\n\t.word 0x3C02801B\n\t.word 0x94421804\n\t.word 0x27A60058\n\t.word 0xAFA00060\n\t.word 0xA7A00064\n\t.word 0xA7A00058\n\t.word 0xA7A3005C\n\t.word 0x2442F448\n\t.word 0x0C065099\n\t.word 0xA7A2005A\n\t.L8019A310:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FED1\n\t.word 0x2E420010\n\t.word 0x10400053\n\t.word 0x00000000\n\t.word 0x1640000E\n\t.word 0x24110002\n\t.word 0x3C04801B\n\t.word 0x2484BDC8\n\t.word 0x26A500D4\n\t.word 0x0C064F82\n\t.word 0x24060124\n\t.word 0x3C04801B\n\t.word 0x24841778\n\t.word 0x3C05801A\n\t.word 0x24A57B44\n\t.word 0x2406002C\n\t.word 0x0C02CA80\n\t.word 0x24070020\n\t.word 0x24110002\n\t.L8019A364:\n\t.word 0x3C04801B\n\t.L8019A368:\n\t.word 0x24841778\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A54F7C\n\t.word 0x00408021\n\t.word 0x12000027\n\t.word 0x00000000\n\t.word 0x0C033B0E\n\t.word 0xA600000C\n\t.word 0x30420FFF\n\t.word 0x2442F800\n\t.word 0x0C033B0E\n\t.word 0xA6020010\n\t.word 0x3C03801B\n\t.word 0x94631800\n\t.word 0x30420FFF\n\t.word 0xA6000012\n\t.word 0x2463F800\n\t.word 0x00431021\n\t.word 0x0C033B0E\n\t.word 0xA6020014\n\t.word 0x3042003F\n\t.word 0x2442FFE0\n\t.word 0x0C033B0E\n\t.word 0xA6020018\n\t.word 0x3042003F\n\t.word 0x2442FFE0\n\t.word 0x0C033B0E\n\t.word 0xA602001C\n\t.word 0x3042007F\n\t.word 0x00021023\n\t.word 0x2442FF80\n\t.word 0x0C033B0E\n\t.word 0xA602001A\n\t.word 0x0C033B0E\n\t.word 0xA6020020\n\t.word 0x0C033B0E\n\t.word 0xA6020022\n\t.word 0x0C033B0E\n\t.word 0xA6020024\n\t.word 0x0C033B0E\n\t.word 0xA2020028\n\t.word 0x0C033B0E\n\t.word 0xA2020029\n\t.word 0xA202002A\n\t.L8019A41C:\n\t.word 0x2631FFFF\n\t.word 0x1620FFD1\n\t.word 0x3C04801B\n\t.word 0x26A400D4\n\t.word 0x3C058019\n\t.word 0x24A5389C\n\t.word 0x2402FF00\n\t.word 0xAFA20060\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C423648\n\t.word 0x94631800\n\t.word 0x27A60058\n\t.word 0xA7A00064\n\t.word 0xA7A0005A\n\t.word 0xA7A00058\n\t.word 0x244208D0\n\t.word 0xAFA20068\n\t.word 0xA7A3005C\n\t.word 0x0C065099\n\t.word 0xAFA20050\n\t.L8019A470:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FEC1\n\t.word 0x2E420024\n\t.word 0x10400033\n\t.word 0x00000000\n\t.word 0x16400008\n\t.word 0x3C040002\n\t.word 0x34848E9C\n\t.word 0x26A500D4\n\t.word 0x3C02801B\n\t.word 0x8C423648\n\t.word 0x24060354\n\t.word 0x0C064F82\n\t.word 0x00442021\n\t.L8019A4AC:\n\t.word 0x26A400D4\n\t.word 0x3C058019\n\t.word 0x24A5389C\n\t.word 0x2402FC00\n\t.word 0xAFA20060\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C423648\n\t.word 0x94631800\n\t.word 0x27A60058\n\t.word 0xA7A00064\n\t.word 0xA7A0005A\n\t.word 0xA7A00058\n\t.word 0x244208D0\n\t.word 0xAFA20068\n\t.word 0xA7A3005C\n\t.word 0x0C065099\n\t.word 0xAFA20050\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x001211C0\n\t.word 0x00430019\n\t.word 0x24050080\n\t.word 0x3C03800E\n\t.word 0x94623D70\n\t.word 0x00005010\n\t.word 0x000A20C2\n\t.word 0x00A42823\n\t.word 0x00451021\n\t.word 0xA4623D70\n\t.word 0x24633D70\n\t.word 0x94620002\n\t.word 0x94640004\n\t.word 0x00451023\n\t.word 0x00852023\n\t.word 0xA4620002\n\t.word 0xA4640004\n\t.L8019A550:\n\t.word 0x86A3000C\n\t.word 0x24020049\n\t.word 0x14620004\n\t.word 0x2402004E\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841834\n\t.L8019A56C:\n\t.word 0x14620006\n\t.word 0x2402004F\n\t.word 0x3C04801B\n\t.word 0x0C065393\n\t.word 0x24841838\n\t.word 0x080669B1\n\t.word 0x00000000\n\t.L8019A588:\n\t.word 0x14620004\n\t.word 0x24020050\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841834\n\t.L8019A59C:\n\t.word 0x14620004\n\t.word 0x24020051\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841838\n\t.L8019A5B0:\n\t.word 0x10620040\n\t.word 0x240200E3\n\t.word 0x14620004\n\t.word 0x240200E4\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841838\n\t.L8019A5CC:\n\t.word 0x10620039\n\t.word 0x240200E5\n\t.word 0x14620004\n\t.word 0x240200F8\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841840\n\t.L8019A5E8:\n\t.word 0x14620004\n\t.word 0x240200FA\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841834\n\t.L8019A5FC:\n\t.word 0x14620004\n\t.word 0x240200FD\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841834\n\t.L8019A610:\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x14620004\n\t.word 0x24020101\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841834\n\t.L8019A62C:\n\t.word 0x14620004\n\t.word 0x24020102\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841838\n\t.L8019A640:\n\t.word 0x14620004\n\t.word 0x24020103\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841834\n\t.L8019A654:\n\t.word 0x14620004\n\t.word 0x2402013B\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841838\n\t.L8019A668:\n\t.word 0x10620012\n\t.word 0x2402013C\n\t.word 0x14620004\n\t.word 0x2402013D\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841838\n\t.L8019A684:\n\t.word 0x14620004\n\t.word 0x2402013E\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841834\n\t.L8019A698:\n\t.word 0x14620004\n\t.word 0x2402013F\n\t.word 0x3C04801B\n\t.word 0x080669AF\n\t.word 0x24841838\n\t.L8019A6AC:\n\t.word 0x14620005\n\t.word 0x00000000\n\t.L8019A6B4:\n\t.word 0x3C04801B\n\t.word 0x2484183C\n\t.L8019A6BC:\n\t.word 0x0C06536E\n\t.word 0x00000000\n\t.L8019A6C4:\n\t.word 0x86A3000C\n\t.word 0x240200A1\n\t.word 0x1062007B\n\t.word 0x286200A2\n\t.word 0x10400011\n\t.word 0x2402003C\n\t.word 0x10620049\n\t.word 0x2862003D\n\t.word 0x10400007\n\t.word 0x2402004C\n\t.word 0x1060001D\n\t.word 0x2402001E\n\t.word 0x10620030\n\t.word 0x00000000\n\t.word 0x08066AAC\n\t.word 0x00000000\n\t.L8019A704:\n\t.word 0x10620052\n\t.word 0x24020055\n\t.word 0x10620058\n\t.word 0x00000000\n\t.word 0x08066AAC\n\t.word 0x00000000\n\t.L8019A71C:\n\t.word 0x24020114\n\t.word 0x106200A9\n\t.word 0x28620115\n\t.word 0x10400007\n\t.word 0x240200D3\n\t.word 0x1062007F\n\t.word 0x24020100\n\t.word 0x10620090\n\t.word 0x00000000\n\t.word 0x08066AAC\n\t.word 0x00000000\n\t.L8019A748:\n\t.word 0x2402012E\n\t.word 0x106200BA\n\t.word 0x2402013E\n\t.word 0x106200D2\n\t.word 0x00000000\n\t.word 0x08066AAC\n\t.word 0x00000000\n\t.L8019A764:\n\t.word 0x0C0640A9\n\t.word 0x00000000\n\t.word 0x14400211\n\t.word 0x00001021\n\t.word 0x3C110002\n\t.word 0x36318E9C\n\t.word 0x240401F9\n\t.word 0x3C10801B\n\t.word 0x8E053648\n\t.word 0x24060001\n\t.word 0x0C064070\n\t.word 0x00B12821\n\t.word 0x240401FA\n\t.word 0x8E053648\n\t.word 0x24060001\n\t.word 0x0C064070\n\t.word 0x00B12821\n\t.word 0x240401FB\n\t.word 0x8E053648\n\t.word 0x08066A6E\n\t.word 0x24060002\n\t.L8019A7B8:\n\t.word 0x0C0640A9\n\t.word 0x00000000\n\t.word 0x144001FC\n\t.word 0x00001021\n\t.word 0x3C110002\n\t.word 0x36318E9C\n\t.word 0x240401FC\n\t.word 0x3C10801B\n\t.word 0x8E053648\n\t.word 0x24060002\n\t.word 0x0C064070\n\t.word 0x00B12821\n\t.word 0x240401FD\n\t.word 0x8E053648\n\t.word 0x24060001\n\t.word 0x0C064070\n\t.word 0x00B12821\n\t.word 0x08066A6C\n\t.word 0x240401FE\n\t.L8019A804:\n\t.word 0x0C0640A9\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x3C020002\n\t.L8019A814:\n\t.word 0x08066BED\n\t.word 0x00001021\n\t.L8019A81C:\n\t.word 0x34428E9C\n\t.word 0x240401FF\n\t.word 0x3C10801B\n\t.word 0x8E053648\n\t.word 0x24060001\n\t.word 0x0C064070\n\t.word 0x00A22821\n\t.word 0x3C020003\n\t.word 0x3442169C\n\t.word 0x24040200\n\t.word 0x8E053648\n\t.word 0x08066A8A\n\t.word 0x24060005\n\t.L8019A850:\n\t.word 0x0C0640A9\n\t.word 0x00000000\n\t.word 0x144001D6\n\t.word 0x00001021\n\t.word 0x24040201\n\t.word 0x3C05801A\n\t.word 0x08066A2B\n\t.word 0x24A5B3CC\n\t.L8019A870:\n\t.word 0x0C0640A9\n\t.word 0x00000000\n\t.word 0x144001CE\n\t.word 0x00001021\n\t.word 0x3C030002\n\t.word 0x34638E9C\n\t.word 0x24040202\n\t.word 0x3C02801B\n\t.word 0x8C453648\n\t.word 0x00003021\n\t.word 0x0C064070\n\t.word 0x00A32821\n\t.word 0x24040203\n\t.word 0x3C05801A\n\t.word 0x24A538C8\n\t.L8019A8AC:\n\t.word 0x0C064070\n\t.word 0x24060005\n\t.word 0x08066AAC\n\t.word 0x00000000\n\t.L8019A8BC:\n\t.word 0x0C0640A9\n\t.word 0x00000000\n\t.word 0x144001BB\n\t.word 0x00001021\n\t.word 0x3C110002\n\t.word 0x36318E9C\n\t.word 0x24040204\n\t.word 0x3C10801B\n\t.word 0x8E053648\n\t.word 0x00003021\n\t.word 0x0C064070\n\t.word 0x00B12821\n\t.word 0x24040205\n\t.word 0x3C05801B\n\t.word 0x24A5BDC8\n\t.word 0x0C064070\n\t.word 0x24060005\n\t.word 0x24040206\n\t.word 0x8E053648\n\t.word 0x24060001\n\t.word 0x0C064070\n\t.word 0x00B12821\n\t.word 0x24040207\n\t.word 0x8E053648\n\t.word 0x24060001\n\t.word 0x0C064070\n\t.word 0x00B12821\n\t.word 0x08066A6C\n\t.word 0x24040208\n\t.L8019A930:\n\t.word 0x0C0640A9\n\t.word 0x00000000\n\t.word 0x1440019E\n\t.word 0x00001021\n\t.word 0x24040209\n\t.word 0x3C05801A\n\t.word 0x24A5B3CC\n\t.word 0x0C064070\n\t.word 0x24060005\n\t.word 0x3C030002\n\t.word 0x34638E9C\n\t.word 0x2404020A\n\t.word 0x3C02801B\n\t.word 0x8C453648\n\t.word 0x24060001\n\t.word 0x0C064070\n\t.word 0x00A32821\n\t.word 0x08066AAC\n\t.word 0x00000000\n\t.L8019A97C:\n\t.word 0x0C0640A9\n\t.word 0x00000000\n\t.word 0x1440018B\n\t.word 0x00001021\n\t.word 0x3C110002\n\t.word 0x36318E9C\n\t.word 0x2404020B\n\t.word 0x3C10801B\n\t.word 0x8E053648\n\t.word 0x24060001\n\t.word 0x0C064070\n\t.word 0x00B12821\n\t.word 0x2404020C\n\t.L8019A9B0:\n\t.word 0x8E053648\n\t.word 0x24060003\n\t.L8019A9B8:\n\t.word 0x0C064070\n\t.word 0x00B12821\n\t.word 0x08066AAC\n\t.word 0x00000000\n\t.L8019A9C8:\n\t.word 0x0C0640A9\n\t.word 0x00000000\n\t.word 0x14400178\n\t.word 0x00001021\n\t.word 0x3C080002\n\t.word 0x35088000\n\t.word 0x2404020D\n\t.word 0x3C05801B\n\t.word 0x24A5BDC8\n\t.word 0x24060005\n\t.word 0x3C07801B\n\t.word 0x3C10801B\n\t.word 0x8E033648\n\t.word 0x24E21788\n\t.word 0xAC400004\n\t.word 0xACE01788\n\t.word 0x00681821\n\t.word 0x0C064070\n\t.word 0xAC600E50\n\t.word 0x3C020002\n\t.word 0x34428E9C\n\t.word 0x2404020E\n\t.word 0x8E053648\n\t.word 0x24060002\n\t.L8019AA28:\n\t.word 0x0C064070\n\t.word 0x00A22821\n\t.word 0x08066AAC\n\t.word 0x00000000\n\t.L8019AA38:\n\t.word 0x0C0640A9\n\t.word 0x00000000\n\t.word 0x1440015C\n\t.word 0x00001021\n\t.word 0x3C070002\n\t.word 0x34E78E9C\n\t.word 0x2404020F\n\t.word 0x24060010\n\t.word 0x3C03801B\n\t.word 0x246217B8\n\t.word 0xAC400004\n\t.word 0xAC6017B8\n\t.word 0x3C03801B\n\t.word 0x246217A8\n\t.word 0xAC400004\n\t.word 0xAC6017A8\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C453648\n\t.word 0x24621798\n\t.word 0xAC400004\n\t.word 0xAC601798\n\t.word 0x0C064070\n\t.word 0x00A72821\n\t.word 0x08066AAC\n\t.word 0x00000000\n\t.L8019AAA0:\n\t.word 0x0C0640A9\n\t.word 0x00000000\n\t.word 0x14400142\n\t.word 0x00001021\n\t.L8019AAB0:\n\t.word 0x0C06407E\n\t.word 0x00000000\n\t.word 0x86A3000C\n\t.word 0x2402015F\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8EA40010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L8019AAD4:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FF18\n\t.word 0x2E420023\n\t.word 0x1040003A\n\t.word 0x00000000\n\t.word 0x16400009\n\t.word 0x26A40028\n\t.word 0x3C04801B\n\t.word 0x24841788\n\t.word 0x3C05801A\n\t.word 0x24A57B44\n\t.word 0x24060014\n\t.word 0x0C02CA80\n\t.word 0x24070040\n\t.word 0x26A40028\n\t.L8019AB14:\n\t.word 0x00002821\n\t.word 0x24060032\n\t.word 0x27B000C8\n\t.word 0x0C0652D9\n\t.word 0x02003821\n\t.word 0x0C065DE2\n\t.word 0x00000000\n\t.word 0x304207FF\n\t.word 0x2442FC01\n\t.word 0xA7A200D0\n\t.word 0x0C065DE2\n\t.word 0xA7A000D2\n\t.word 0x3C03801B\n\t.word 0x94631800\n\t.word 0x304203FF\n\t.word 0x00621821\n\t.word 0x2463FE00\n\t.word 0x0C065DE2\n\t.word 0xA7A300D4\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C065DE2\n\t.word 0xA7A200D8\n\t.word 0x3042007F\n\t.word 0x00021023\n\t.word 0x2442FFC0\n\t.word 0x0C065DE2\n\t.word 0xA7A200DA\n\t.word 0x27A400D8\n\t.word 0x02002821\n\t.word 0x27A600D0\n\t.word 0x00003821\n\t.word 0x3042003F\n\t.word 0x00021023\n\t.word 0x2442FFC0\n\t.word 0xA7A200DC\n\t.word 0x24020100\n\t.word 0xAFA20018\n\t.word 0x240200FA\n\t.word 0xAFA2001C\n\t.word 0x24020001\n\t.word 0xAFA20020\n\t.word 0x24020002\n\t.word 0xAFA00010\n\t.word 0xAFA00014\n\t.word 0x0C065FF4\n\t.word 0xAFA20024\n\t.L8019ABD0:\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x1460001C\n\t.word 0x24020041\n\t.word 0x0C06412C\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x24840C54\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x3C02800F\n\t.word 0x3C038010\n\t.word 0xA44002A0\n\t.word 0x24020120\n\t.word 0xA462A500\n\t.word 0x3C02800E\n\t.word 0xA4403D78\n\t.word 0x24423D78\n\t.word 0x2403EBE2\n\t.word 0xA4430002\n\t.word 0x2403FD2D\n\t.word 0xA4430004\n\t.word 0x3C02800E\n\t.word 0xA4403D70\n\t.word 0x24423D70\n\t.word 0x2403F10D\n\t.word 0xA4430002\n\t.word 0x2403F841\n\t.word 0x08066BD1\n\t.word 0xA4430004\n\t.L8019AC4C:\n\t.word 0x14620004\n\t.word 0x24020045\n\t.word 0x3C04801B\n\t.word 0x08066BA2\n\t.word 0x24840DEC\n\t.L8019AC60:\n\t.word 0x14620007\n\t.word 0x2402004C\n\t.word 0x0C064153\n\t.word 0x00000000\n\t.word 0x24040080\n\t.word 0x24050001\n\t.word 0x08066BCF\n\t.word 0x2406007F\n\t.L8019AC80:\n\t.word 0x14620012\n\t.word 0x2402007E\n\t.word 0x3C05800E\n\t.word 0xA4A03D78\n\t.word 0x24A53D78\n\t.word 0x2402FD74\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x2402F8EF\n\t.word 0xA4823D70\n\t.word 0x3C02801B\n\t.word 0x24843D70\n\t.word 0x94421808\n\t.word 0x2403FE9C\n\t.word 0xA4830002\n\t.word 0xA4A20004\n\t.word 0x244208E4\n\t.word 0x08066BD1\n\t.word 0xA4820004\n\t.L8019ACCC:\n\t.word 0x14620005\n\t.word 0x240200D1\n\t.word 0x0C06412C\n\t.word 0x00000000\n\t.word 0x08066BD1\n\t.word 0x00000000\n\t.L8019ACE4:\n\t.word 0x14620004\n\t.word 0x240200D4\n\t.word 0x3C04801B\n\t.word 0x08066BA2\n\t.word 0x248410BC\n\t.L8019ACF8:\n\t.word 0x14620005\n\t.word 0x240200F6\n\t.word 0x0C064153\n\t.word 0x00000000\n\t.word 0x08066BD1\n\t.word 0x00000000\n\t.L8019AD10:\n\t.word 0x14620012\n\t.word 0x240200E2\n\t.word 0x3C05800E\n\t.word 0x2402FB92\n\t.word 0xA4A23D78\n\t.word 0x24A53D78\n\t.word 0x2402FD39\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x240210D9\n\t.word 0xA4823D70\n\t.word 0x3C02801B\n\t.word 0x24843D70\n\t.word 0x94431800\n\t.word 0x2402FC8B\n\t.word 0xA4820002\n\t.word 0x2462FEF8\n\t.word 0x08066BB9\n\t.word 0x24630CA4\n\t.L8019AD5C:\n\t.word 0x14620017\n\t.word 0x24020100\n\t.word 0x24040080\n\t.word 0x24050001\n\t.word 0x2406007F\n\t.word 0x3C08800E\n\t.word 0x2402FFAD\n\t.word 0xA5023D78\n\t.word 0x25083D78\n\t.word 0x2402F9BC\n\t.word 0x3C07800E\n\t.word 0xA5020002\n\t.word 0x24020B29\n\t.word 0xA4E23D70\n\t.word 0x3C02801B\n\t.word 0x24E73D70\n\t.word 0x94431808\n\t.word 0x2402FDD7\n\t.word 0xA4E20002\n\t.word 0x2462F7CE\n\t.word 0x24630A08\n\t.word 0xA5020004\n\t.word 0x08066BCF\n\t.word 0xA4E30004\n\t.L8019ADBC:\n\t.word 0x14620010\n\t.word 0x24020114\n\t.word 0x3C04800E\n\t.word 0xA4803D78\n\t.word 0x24843D78\n\t.word 0x3C03800E\n\t.word 0x3C02801B\n\t.word 0x94421800\n\t.word 0x2405F060\n\t.word 0xA4800002\n\t.word 0xA4653D70\n\t.word 0x24633D70\n\t.word 0xA4650002\n\t.word 0xA4820004\n\t.word 0x24420FA0\n\t.word 0x08066BD1\n\t.word 0xA4620004\n\t.L8019AE00:\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x1462001B\n\t.word 0x24020115\n\t.word 0x3C03801B\n\t.word 0x2402F000\n\t.word 0x3C06800E\n\t.word 0xAC621804\n\t.word 0x2402FFEF\n\t.word 0xA4C23D78\n\t.word 0x24C63D78\n\t.word 0x2402EAF5\n\t.word 0x3C04800E\n\t.word 0xA4C20002\n\t.word 0x2402FE52\n\t.word 0xA4823D70\n\t.word 0x24843D70\n\t.word 0x2402EFA4\n\t.word 0xA4820002\n\t.word 0x3C02800F\n\t.word 0x3C03801B\n\t.word 0x944502B8\n\t.word 0x94631800\n\t.word 0x3C02800F\n\t.word 0xA44502A0\n\t.word 0x24620130\n\t.word 0x24630498\n\t.word 0xA4C20004\n\t.word 0x08066BD1\n\t.word 0xA4830004\n\t.L8019AE78:\n\t.word 0x14620008\n\t.word 0x2402012E\n\t.word 0x3C04801B\n\t.word 0x2484126C\n\t.L8019AE88:\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x08066BD1\n\t.word 0x00000000\n\t.L8019AE9C:\n\t.word 0x14620014\n\t.word 0x2402013E\n\t.word 0x3C02801B\n\t.word 0x3C05800E\n\t.word 0xA4A03D78\n\t.word 0x24A53D78\n\t.word 0xAC401804\n\t.word 0x2402FAF5\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x3C02801B\n\t.word 0xA4803D70\n\t.word 0x24843D70\n\t.word 0x94431808\n\t.word 0x2402F6B6\n\t.word 0xA4820002\n\t.word 0x2462F6C6\n\t.word 0x24630DE3\n\t.L8019AEE4:\n\t.word 0xA4A20004\n\t.word 0x08066BD1\n\t.word 0xA4830004\n\t.L8019AEF0:\n\t.word 0x14620014\n\t.word 0x24040080\n\t.word 0x24050001\n\t.word 0x2406007F\n\t.word 0x3C08800E\n\t.word 0xA5003D78\n\t.word 0x25083D78\n\t.word 0x3C07800E\n\t.word 0x24021000\n\t.word 0xA5000002\n\t.word 0xA4E23D70\n\t.word 0x3C02801B\n\t.word 0x24E73D70\n\t.word 0x94421800\n\t.word 0x2403F000\n\t.word 0xA4E30002\n\t.word 0xA5020004\n\t.word 0x2442F000\n\t.word 0xA4E20004\n\t.L8019AF3C:\n\t.word 0x0C031280\n\t.word 0x00000000\n\t.L8019AF44:\n\t.word 0x86A3000C\n\t.word 0x24020159\n\t.word 0x14620009\n\t.word 0x3C02801B\n\t.word 0x8C421770\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L8019AF74:\n\t.word 0x86A2000C\n\t.word 0x96A3000C\n\t.word 0x28420163\n\t.word 0x10400003\n\t.word 0x24620001\n\t.word 0x08066A05\n\t.word 0xA6A2000C\n\t.L8019AF90:\n\t.word 0x3C02801B\n\t.word 0x8C443648\n\t.word 0x3C05801B\n\t.word 0x24A51844\n\t.word 0x0C02CBFE\n\t.word 0x24842E50\n\t.word 0x0C06535D\n\t.word 0x24040001\n\t.word 0x24020002\n\t.L8019AFB4:\n\t.word 0x8FBF0104\n\t.word 0x8FB60100\n\t.word 0x8FB500FC\n\t.word 0x8FB400F8\n\t.word 0x8FB300F4\n\t.word 0x8FB200F0\n\t.word 0x8FB100EC\n\t.word 0x8FB000E8\n\t.word 0x27BD0108\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C50 */

__asm__(".globl func_8019AFE0\nfunc_8019AFE0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C423648\n\t.word 0x3C03801B\n\t.word 0xAE400010\n\t.word 0x08066C10\n\t.word 0x24422E50\n\t.L8019B020:\n\t.word 0x3C040001\n\t.word 0x34845E50\n\t.word 0x24020001\n\t.word 0xAE420010\n\t.word 0x3C02801B\n\t.word 0x8C423648\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.L8019B040:\n\t.word 0xAC6217FC\n\t.word 0x8643000C\n\t.word 0x3C02801B\n\t.word 0xAC401830\n\t.word 0x24020002\n\t.word 0x1462002C\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x14400028\n\t.word 0x00000000\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x14400028\n\t.word 0x3C10801B\n\t.word 0x261017C8\n\t.word 0x02002021\n\t.word 0x240608D0\n\t.word 0x24020001\n\t.word 0x3C11801B\n\t.word 0xA242000F\n\t.word 0x8E253648\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A59390\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C064BB1\n\t.word 0x24060231\n\t.word 0x3C04801B\n\t.word 0x24841490\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C030002\n\t.word 0x8E243648\n\t.word 0x34638E54\n\t.word 0xAE020010\n\t.word 0x0C064018\n\t.word 0x00832021\n\t.word 0x3C030002\n\t.word 0x8E223648\n\t.word 0x34638000\n\t.word 0x00431021\n\t.word 0x24030001\n\t.word 0xAC430E50\n\t.L8019B108:\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x10400033\n\t.word 0x3C02801B\n\t.L8019B118:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x0C064C3C\n\t.word 0x24A53650\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x248417C8\n\t.word 0x00409821\n\t.word 0x3C02801B\n\t.word 0x8C4317B8\n\t.word 0x00000000\n\t.word 0x1060000C\n\t.word 0x245117B8\n\t.word 0x3C10801B\n\t.word 0x8E053648\n\t.word 0x00000000\n\t.word 0x24A40088\n\t.word 0x0C02F46D\n\t.word 0x24A50068\n\t.word 0x0C02CADA\n\t.word 0x02202021\n\t.word 0x8E043648\n\t.word 0x0C02F108\n\t.word 0x24840088\n\t.L8019B17C:\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x248417A8\n\t.word 0x3C10801B\n\t.word 0x2610180C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24841798\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24841788\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24841778\n\t.word 0x3C02801B\n\t.L8019B1E0:\n\t.word 0x8C441830\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x3C02801A\n\t.word 0x8C42B3C8\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x16600006\n\t.word 0x3C02801B\n\t.word 0x90421844\n\t.word 0x00000000\n\t.word 0x0002102B\n\t.word 0x08066C8F\n\t.word 0x00021040\n\t.L8019B22C:\n\t.word 0x9643000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA643000C\n\t.L8019B23C:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x27C */

__asm__(".globl func_8019B25C\nfunc_8019B25C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x0C011F3D\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x261087F4\n\t.word 0x02002021\n\t.word 0x3C03801B\n\t.word 0x0C02EC21\n\t.word 0xAC62182C\n\t.word 0x3C11801B\n\t.word 0x263117D8\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A517E8\n\t.word 0x24060014\n\t.word 0x3C02801B\n\t.word 0xAC503648\n\t.word 0x3C10801B\n\t.word 0xAE121770\n\t.word 0x92430000\n\t.word 0x3C07801B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2472F2D0\n\t.word 0x00521021\n\t.word 0xACE21774\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5AFE0\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C064BB1\n\t.word 0x24060002\n\t.word 0x8E031770\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00002021\n\t.word 0x90460010\n\t.word 0x3C02801B\n\t.word 0x10C00016\n\t.word 0xAC401800\n\t.word 0x00403821\n\t.word 0x8C620004\n\t.word 0x02404021\n\t.word 0x8C450008\n\t.L8019B33C:\n\t.word 0x00000000\n\t.word 0x90A30000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x84430020\n\t.word 0x8CE21800\n\t.word 0x24840001\n\t.word 0x00431021\n\t.word 0xACE21800\n\t.word 0x0086102A\n\t.word 0x1440FFF0\n\t.word 0x24A50018\n\t.L8019B380:\n\t.word 0x3C04801B\n\t.word 0x8C831800\n\t.word 0x00000000\n\t.word 0x0066001A\n\t.word 0x00001812\n\t.word 0x3C02801B\n\t.word 0x244217D8\n\t.word 0xAC831800\n\t.word 0x3C04801B\n\t.word 0x24630E6A\n\t.word 0xAC831808\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */
