/**
 * @file effect_104.c
 * @brief Blizzaga
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s16 kind;
} func_801A42FC_step;

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u16 frame;
    /* 0x0E */ u8 padE[2];
    /* 0x10 */ s16 angle;
    /* 0x12 */ s16 angleStep;
    /* 0x14 */ s16 x;
    /* 0x16 */ u16 vx;
    /* 0x18 */ u16 rot;
    /* 0x1A */ u16 unk1A;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ u8 pad1E[2];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ func_801A42FC_step *unk24;
    /* 0x28 */ void *unk28;
    /* 0x2C */ u8 *unk2C;
} func_801A42FC_arg0;

typedef struct {
    /* 0x00 */ u8 pad0[0x24];
    /* 0x24 */ s16 unk24;
} func_801A42FC_slot;

extern void *func_801A36F4(void *, void *, s32, u8 *, s32, void *);

s32 func_801A5A48();                                  /* extern */
s32 func_801A0B28(u8 *, s32, s32);
s32 func_801A0D10(u8 *, s32, s32);

void func_801A0000(void) {
    func_801A5A48();
}

s32 func_801A0020(u8* arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8* temp = *(u8**)(arg0 + 0xC);
    *(u8**)(arg0 + 0xC) = temp + (*(s32*)temp * 12 + 4);
    return arg3;
}

s32 func_801A0050(u8* arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8* temp = *(u8**)(arg0 + 0xC);
    *(u8**)(arg0 + 0xC) = temp + (*(s32*)temp * 12 + 4);
    return arg3;
}

s32 func_801A0080(u8* arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8* temp = *(u8**)(arg0 + 0xC);
    u8* temp2 = *(u8**)(arg0 + 0x10);

    *(u8**)(arg0 + 0xC) = temp + (*(s32*)temp * 20 + 4);
    *(u8**)(arg0 + 0x10) = temp2 + (*(s32*)temp2 * 20 + 4);
    return arg3;
}

s32 func_801A00D0(u8* arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8* temp = *(u8**)(arg0 + 0xC);
    *(u8**)(arg0 + 0xC) = temp + (*(s32*)temp * 24 + 4);
    return arg3;
}

s32 func_801A0100(u8* arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8* temp = *(u8**)(arg0 + 0xC);
    *(u8**)(arg0 + 0xC) = temp + (*(s32*)temp * 20 + 4);
    return arg3;
}

s32 func_801A0130(u8* arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8* temp = *(u8**)(arg0 + 0xC);
    *(u8**)(arg0 + 0xC) = temp + (*(s32*)temp * 24 + 4);
    return arg3;
}

__asm__(".globl func_801A0160\nfunc_801A0160:\n\t.word 0x27BDFFE8\n\t.word 0x00806821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8DA40010\n\t.word 0x8DA3000C\n\t.word 0x24820004\n\t.word 0x00408021\n\t.word 0x24620004\n\t.word 0xADB00010\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A20017B\n\t.word 0xADB9000C\n\t.word 0x24120007\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0FFF00\n\t.word 0x2498000C\n\t.word 0x246E001B\n\t.word 0x24E9FFF8\n\t.L801A01CC:\n\t.word 0x95C5FFED\n\t.word 0x8DA40008\n\t.word 0x95C3FFEF\n\t.word 0x95C2FFF1\n\t.word 0x00052880\n\t.word 0x00852821\n\t.word 0x00031880\n\t.word 0x00831821\n\t.word 0x00021080\n\t.word 0x00822021\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8840000\n\t.word 0xC8850004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122000B\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF5\n\t.word 0x8DA30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220014\n\t.word 0x8DC2FFF9\n\t.word 0x8DA30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220020\n\t.word 0x95C2FFF3\n\t.word 0x8DA30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22002C\n\t.word 0x25A2003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA2003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25A20030\n\t.word 0xE8580000\n\t.word 0x8DA20030\n\t.word 0x00000000\n\t.word 0x0441000A\n\t.word 0x24E40008\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x91C20000\n\t.word 0x00000000\n\t.word 0x1040012A\n\t.word 0x00000000\n\t.L801A02D8:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50001\n\t.L801A0310:\n\t.word 0x9522001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A0328:\n\t.word 0x95220028\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A0340:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A0358:\n\t.word 0x9522001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A0370:\n\t.word 0x9522002A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A20007\n\t.word 0x34A50040\n\t.word 0x30A20007\n\t.L801A038C:\n\t.word 0x105200FB\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x106200F8\n\t.word 0x25A20038\n\t.word 0xE8470000\n\t.word 0x8DC2FFFD\n\t.word 0x00E06021\n\t.word 0xAD220018\n\t.word 0x8DC20001\n\t.word 0x24E70028\n\t.word 0xAD220024\n\t.word 0x25290028\n\t.word 0x8DA30038\n\t.word 0x8DA20018\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x30422000\n\t.word 0x104000A7\n\t.word 0x02635021\n\t.word 0x91C20004\n\t.word 0x00000000\n\t.word 0x104000A3\n\t.word 0x00E02821\n\t.word 0x25290020\n\t.word 0x8D22FFC8\n\t.word 0x8D23FFD4\n\t.word 0x8D24FFE0\n\t.word 0xAD22FFF0\n\t.word 0xAD23FFF8\n\t.word 0xAD240000\n\t.word 0x91C20004\n\t.word 0x00000000\n\t.word 0xA122FFEE\n\t.word 0xA122FFED\n\t.word 0xA122FFEC\n\t.word 0x8F020004\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8F020008\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x97020002\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DA20018\n\t.word 0x3C030002\n\t.word 0x00431024\n\t.word 0x1040007B\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x2529000C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25A20020\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91A40022\n\t.word 0x91A20020\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85A30026\n\t.word 0x85A20024\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068132\n\t.word 0xAD040004\n\t.L801A04C4:\n\t.word 0xAD000004\n\t.L801A04C8:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x010B1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x90A3000D\n\t.word 0x95A2001E\n\t.word 0x90A4001D\n\t.word 0x00624021\n\t.word 0x90A30015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91A2002E\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA0A2000D\n\t.word 0x91A2002E\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA0A20015\n\t.word 0x91A2002E\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806815A\n\t.word 0xA0A2001D\n\t.L801A055C:\n\t.word 0xA0A8000D\n\t.word 0xA0A30015\n\t.word 0xA0A4001D\n\t.L801A0568:\n\t.word 0x00E04021\n\t.word 0x2529000C\n\t.word 0x24020026\n\t.word 0xA0B20003\n\t.word 0x8CA30000\n\t.word 0xA0A20007\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8D430000\n\t.word 0x00AB1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x25A20028\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91A4002A\n\t.word 0x91A20028\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85A3002E\n\t.word 0x85A2002C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068185\n\t.word 0xAD040004\n\t.L801A0610:\n\t.word 0xAD000004\n\t.L801A0614:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x0806819A\n\t.word 0x010B1824\n\t.L801A063C:\n\t.word 0xA0B20003\n\t.word 0x8CA30000\n\t.word 0x24020026\n\t.word 0xA0A20007\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8D420000\n\t.word 0x00AB1824\n\t.L801A0668:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A0674:\n\t.word 0x8D830000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x018B1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400033\n\t.word 0x00000000\n\t.word 0x91C20000\n\t.word 0x00000000\n\t.word 0x1040002F\n\t.word 0x00E02021\n\t.word 0x25290014\n\t.word 0x8D820008\n\t.word 0x24E70014\n\t.word 0xAD22FFFC\n\t.word 0x8D820014\n\t.word 0x3C05E100\n\t.word 0xAD220000\n\t.word 0x8D820020\n\t.word 0x008B2024\n\t.word 0xAD220004\n\t.word 0x91C30000\n\t.word 0x24020004\n\t.word 0xA122FFF7\n\t.word 0x24020022\n\t.word 0xA122FFFB\n\t.word 0xA123FFFA\n\t.word 0xA123FFF9\n\t.word 0xA123FFF8\n\t.word 0x8D23FFF4\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD23FFF4\n\t.word 0x8D420000\n\t.word 0x25290008\n\t.word 0x004F1024\n\t.word 0x00441025\n\t.word 0xAD420000\n\t.word 0x24020001\n\t.word 0xA1220003\n\t.word 0x8D230000\n\t.word 0x34A50240\n\t.word 0xAD250004\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x00E01821\n\t.word 0x24E70008\n\t.word 0x8D420000\n\t.word 0x006B1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A077C:\n\t.word 0x24C60001\n\t.word 0x25CE001C\n\t.word 0x2739001C\n\t.word 0x27180014\n\t.word 0x00D1102A\n\t.word 0x1440FE8E\n\t.word 0x26100014\n\t.L801A0798:\n\t.word 0x00E01021\n\t.word 0xADB9000C\n\t.word 0xADB00010\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x664 */

s32 func_801A07C4(u8* arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8* temp = *(u8**)(arg0 + 0xC);
    *(u8**)(arg0 + 0xC) = temp + (*(s32*)temp * 36 + 4);
    return arg3;
}

__asm__(".globl func_801A07F4\nfunc_801A07F4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E020000\n\t.word 0x00A08821\n\t.word 0x8C440000\n\t.word 0x8E030004\n\t.word 0x00441021\n\t.word 0xAE02000C\n\t.word 0x8C620000\n\t.word 0x00C09021\n\t.word 0x00621821\n\t.word 0x8E020018\n\t.word 0x24630008\n\t.word 0x30421000\n\t.word 0x14400002\n\t.word 0xAE030010\n\t.word 0xAE000014\n\t.L801A0848:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068008\n\t.word 0x02403021\n\t.word 0x0806821F\n\t.word 0x00403821\n\t.L801A0874:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A087C:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068014\n\t.word 0x02403021\n\t.word 0x0806822C\n\t.word 0x00403821\n\t.L801A08A8:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A08B0:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068020\n\t.word 0x02403021\n\t.word 0x08068239\n\t.word 0x00403821\n\t.L801A08DC:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A08E4:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068034\n\t.word 0x02403021\n\t.word 0x08068246\n\t.word 0x00403821\n\t.L801A0910:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A0918:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068040\n\t.word 0x02403021\n\t.word 0x08068253\n\t.word 0x00403821\n\t.L801A0944:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A094C:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06804C\n\t.word 0x02403021\n\t.word 0x08068260\n\t.word 0x00403821\n\t.L801A0978:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A0980:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068058\n\t.word 0x02403021\n\t.word 0x0806826D\n\t.word 0x00403821\n\t.L801A09AC:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A09B4:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0681F1\n\t.word 0x02403021\n\t.word 0x0806827A\n\t.word 0x00403821\n\t.L801A09E0:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A09E8:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

s32 func_801A0A08(u8* arg0, s32 arg1, s32 arg2) {
    u8* temp = *(u8**)(arg0 + 0x20);
    *(u8**)(arg0 + 0x20) = temp + (*(s32*)temp * 12 + 4);
    return arg2;
}

s32 func_801A0A38(u8* arg0, s32 arg1, s32 arg2) {
    u8* temp = *(u8**)(arg0 + 0x20);
    *(u8**)(arg0 + 0x20) = temp + (*(s32*)temp * 12 + 4);
    return arg2;
}

s32 func_801A0A68(u8* arg0, s32 arg1, s32 arg2) {
    u8* temp = *(u8**)(arg0 + 0x20);
    *(u8**)(arg0 + 0x20) = temp + (*(s32*)temp * 20 + 4);
    return arg2;
}

s32 func_801A0A98(u8* arg0, s32 arg1, s32 arg2) {
    u8* temp = *(u8**)(arg0 + 0x20);
    *(u8**)(arg0 + 0x20) = temp + (*(s32*)temp * 24 + 4);
    return arg2;
}

s32 func_801A0AC8(u8* arg0, s32 arg1, s32 arg2) {
    u8* temp = *(u8**)(arg0 + 0x20);
    *(u8**)(arg0 + 0x20) = temp + (*(s32*)temp * 20 + 4);
    return arg2;
}

s32 func_801A0AF8(u8* arg0, s32 arg1, s32 arg2) {
    u8* temp = *(u8**)(arg0 + 0x20);
    *(u8**)(arg0 + 0x20) = temp + (*(s32*)temp * 24 + 4);
    return arg2;
}

__asm__(".globl func_801A0B28\nfunc_801A0B28:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0x00A0C021\n\t.word 0x00C03821\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D430020\n\t.word 0x00005821\n\t.word 0x24620004\n\t.word 0x8C6F0000\n\t.word 0x00404821\n\t.word 0x19E00065\n\t.word 0xAD490020\n\t.word 0x3C190200\n\t.word 0x2468001C\n\t.L801A0B68:\n\t.word 0x9502FFEC\n\t.word 0x8D430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E40007\n\t.word 0xB8E40004\n\t.word 0x00F81023\n\t.word 0x24E70008\n\t.word 0x00021083\n\t.word 0xA502FFEC\n\t.word 0x9502FFEE\n\t.word 0x8D430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E40007\n\t.word 0xB8E40004\n\t.word 0x00F81023\n\t.word 0x24E70008\n\t.word 0x00021083\n\t.word 0xA502FFEE\n\t.word 0x9502FFF0\n\t.word 0x8D430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E40007\n\t.word 0xB8E40004\n\t.word 0x00F81023\n\t.word 0x00021083\n\t.word 0xA502FFF0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x24E70008\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x00591025\n\t.word 0xAD220000\n\t.L801A0C48:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A0C6C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400018\n\t.word 0x00000000\n\t.word 0x91500008\n\t.word 0x91510009\n\t.word 0x9152000A\n\t.word 0x00106100\n\t.word 0x00116900\n\t.word 0x00127100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x25220014\n\t.word 0xC8540000\n\t.word 0xC9150000\n\t.word 0xC9360000\n\t.word 0xC9260000\n\t.word 0x8D50000C\n\t.word 0x00000000\n\t.word 0x48904000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0xE8540000\n\t.word 0xE9150000\n\t.word 0xE9360000\n\t.L801A0CDC:\n\t.word 0x256B0001\n\t.word 0x2508001C\n\t.word 0x016F102A\n\t.word 0x1440FF9F\n\t.word 0x2529001C\n\t.L801A0CF0:\n\t.word 0xAD490020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E8 */

s32 func_801A0D10(u8* arg0, s32 arg1, s32 arg2) {
    u8* temp = *(u8**)(arg0 + 0x20);
    *(u8**)(arg0 + 0x20) = temp + (*(s32*)temp * 36 + 4);
    return arg2;
}

s32 func_801A0D40(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p;
    s32 cmd;
    s32 v;

    *(s32 *)(arg0 + 4) = arg1 + 8;
    p = *(u8 **)arg0;
    p += *(s32 *)p;
    *(u8 **)(arg0 + 0x20) = p;
    v = arg2;
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0A08(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0A38(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0A68(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0A98(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0AC8(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0AF8(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0B28(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0D10(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    return v;
}

u8 *func_801A0F04(s32 arg0, u8 *arg1, s32 *outCount) {
    u8 *p = arg1 + *(s32 *)arg1;
    s32 n = *(s32 *)p;

    p += 4;
    if (arg0 == 0) {
        goto found;
    }
    p += n * 12;
    n = *(s32 *)p;
    p += 4;
    if (arg0 == 1) {
        goto found;
    }
    p += n * 12;
    n = *(s32 *)p;
    p += 4;
    if (arg0 == 2) {
        goto found;
    }
    p += n * 20;
    n = *(s32 *)p;
    p += 4;
    if (arg0 == 3) {
        goto found;
    }
    p += n * 24;
    n = *(s32 *)p;
    p += 4;
    if (arg0 == 4) {
        goto found;
    }
    p += n * 20;
    n = *(s32 *)p;
    p += 4;
    if (arg0 == 5) {
        goto found;
    }
    p += n * 24;
    n = *(s32 *)p;
    p += 4;
    if (arg0 == 6) {
        goto found;
    }
    p += n * 28;
    n = *(s32 *)p;
    p += 4;
    if (arg0 != 7) {
        if (outCount != NULL) {
            *outCount = 0;
        }
        return NULL;
    }
found:
    if (outCount != NULL) {
        *outCount = n;
    }
    return p;
}

__asm__(".globl func_801A1020\nfunc_801A1020:\n\t.word 0x27BDFFC8\n\t.word 0x00804821\n\t.word 0xAFB7002C\n\t.word 0x00A0B821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8D230024\n\t.word 0x8D380020\n\t.word 0x24620004\n\t.word 0x8C720000\n\t.word 0x0040C821\n\t.word 0x1A40016A\n\t.word 0xAD390024\n\t.word 0x25360038\n\t.word 0x25330040\n\t.word 0x25340048\n\t.word 0x25350050\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C11FF00\n\t.word 0x246B0018\n\t.word 0x00E04021\n\t.word 0xAFB30004\n\t.word 0xAFB40008\n\t.word 0xAFB50000\n\t.L801A10A4:\n\t.word 0x9562FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003B\n\t.word 0xB9230038\n\t.word 0xA924003F\n\t.word 0xB924003C\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230043\n\t.word 0xB9230040\n\t.word 0xA9240047\n\t.word 0xB9240044\n\t.word 0x9562FFF4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923004B\n\t.word 0xB9230048\n\t.word 0xA924004F\n\t.word 0xB924004C\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230053\n\t.word 0xB9230050\n\t.word 0xA9240057\n\t.word 0xB9240054\n\t.word 0x8FB30004\n\t.word 0x8FB40008\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0xCA620000\n\t.word 0xCA630004\n\t.word 0xCA840000\n\t.word 0xCA850004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x00021402\n\t.word 0xAD020024\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400105\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x8FB50000\n\t.word 0x00000000\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030010\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A1240:\n\t.word 0x95020018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A1258:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A1270:\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A1288:\n\t.word 0x9502001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34840040\n\t.L801A12A0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A12C8:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A12E4:\n\t.word 0x2402000F\n\t.word 0x106200C6\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200C3\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220008\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x91330004\n\t.word 0x91340005\n\t.word 0x91350006\n\t.word 0x00136100\n\t.word 0x00146900\n\t.word 0x00157100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D330008\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1358:\n\t.word 0x9104000C\n\t.word 0x9522000C\n\t.word 0x91030014\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x9103001C\n\t.word 0x91040024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000C\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020014\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA102001C\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080684FA\n\t.word 0xA1020024\n\t.L801A13D8:\n\t.word 0xA105000C\n\t.word 0xA1060014\n\t.word 0xA103001C\n\t.word 0xA1040024\n\t.L801A13E8:\n\t.word 0x9104000D\n\t.word 0x9522000E\n\t.word 0x91030015\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x9103001D\n\t.word 0x91040025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000D\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020015\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA102001D\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806851E\n\t.word 0xA1020025\n\t.L801A1468:\n\t.word 0xA105000D\n\t.word 0xA1060015\n\t.word 0xA103001D\n\t.word 0xA1040025\n\t.L801A1478:\n\t.word 0x24E70028\n\t.word 0x00E02821\n\t.word 0x01005021\n\t.word 0x25080034\n\t.word 0x24E7000C\n\t.word 0x8D220030\n\t.word 0x24030002\n\t.word 0x03C21007\n\t.word 0x00021080\n\t.word 0x02E23021\n\t.word 0x25220010\n\t.word 0x10400016\n\t.word 0xA0A30003\n\t.word 0x3C03E200\n\t.word 0x91240012\n\t.word 0x91220010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85230016\n\t.word 0x85220014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068541\n\t.word 0xACA40004\n\t.L801A1500:\n\t.word 0xACA00004\n\t.L801A1504:\n\t.word 0x8CA30000\n\t.word 0x2508000C\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0x00AF1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8CC30000\n\t.word 0x014F1024\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xACC30000\n\t.word 0xA0A20003\n\t.word 0x25220018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9124001A\n\t.word 0x91220018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8523001E\n\t.word 0x8522001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068575\n\t.word 0xACA40004\n\t.L801A15D0:\n\t.word 0xACA00004\n\t.L801A15D4:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8CC20000\n\t.word 0x00AF1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.L801A1604:\n\t.word 0x26100001\n\t.word 0x256B0018\n\t.word 0x0212102A\n\t.word 0x1440FEA4\n\t.word 0x27390018\n\t.L801A1618:\n\t.word 0xAD390024\n\t.word 0x00E01021\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x630 */

__asm__(".globl func_801A1650\nfunc_801A1650:\n\t.word 0x27BDFFD0\n\t.word 0x00804821\n\t.word 0xAFB60028\n\t.word 0x00A0B021\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8D230024\n\t.word 0x8D390020\n\t.word 0x24620004\n\t.word 0x8C720000\n\t.word 0x0040C021\n\t.word 0x1A400148\n\t.word 0xAD380024\n\t.word 0x25330038\n\t.word 0x25340040\n\t.word 0x25350048\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C11FF00\n\t.word 0x246B001C\n\t.word 0x00E04021\n\t.word 0xAFB30008\n\t.word 0xAFB40000\n\t.word 0xAFB50004\n\t.L801A16CC:\n\t.word 0x9562FFEC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003B\n\t.word 0xB9230038\n\t.word 0xA924003F\n\t.word 0xB924003C\n\t.word 0x9562FFEE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230043\n\t.word 0xB9230040\n\t.word 0xA9240047\n\t.word 0xB9240044\n\t.word 0x9562FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923004B\n\t.word 0xB9230048\n\t.word 0xA924004F\n\t.word 0xB924004C\n\t.word 0x8FB30008\n\t.word 0x8FB40000\n\t.word 0x8FB50004\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0xCA820000\n\t.word 0xCA830004\n\t.word 0xCAA40000\n\t.word 0xCAA50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1020003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F1\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A1824:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A183C:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A1854:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A186C:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L801A1888:\n\t.word 0x24020007\n\t.word 0x106200C6\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200C3\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220008\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91330004\n\t.word 0x91340005\n\t.word 0x91350006\n\t.word 0x00136100\n\t.word 0x00146900\n\t.word 0x00157100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D330008\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x0806864F\n\t.word 0x00000000\n\t.L801A1924:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.L801A193C:\n\t.word 0x9103000C\n\t.word 0x9522000C\n\t.word 0x91040024\n\t.word 0x00622821\n\t.word 0x91030018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000C\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020018\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806866B\n\t.word 0xA1020024\n\t.L801A19A0:\n\t.word 0xA105000C\n\t.word 0xA1030018\n\t.word 0xA1040024\n\t.L801A19AC:\n\t.word 0x9103000D\n\t.word 0x9522000E\n\t.word 0x91040025\n\t.word 0x00622821\n\t.word 0x91030019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000D\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020019\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068687\n\t.word 0xA1020025\n\t.L801A1A10:\n\t.word 0xA105000D\n\t.word 0xA1030019\n\t.word 0xA1040025\n\t.L801A1A1C:\n\t.word 0x24E70028\n\t.word 0x00E02821\n\t.word 0x01005021\n\t.word 0x25080034\n\t.word 0x24E7000C\n\t.word 0x8D220030\n\t.word 0x24030002\n\t.word 0x02E21007\n\t.word 0x00021080\n\t.word 0x02C23021\n\t.word 0x25220010\n\t.word 0x10400016\n\t.word 0xA0A30003\n\t.word 0x3C03E200\n\t.word 0x91240012\n\t.word 0x91220010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85230016\n\t.word 0x85220014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080686AA\n\t.word 0xACA40004\n\t.L801A1AA4:\n\t.word 0xACA00004\n\t.L801A1AA8:\n\t.word 0x8CA30000\n\t.word 0x2508000C\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0x00AF1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8CC30000\n\t.word 0x014F1024\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xACC30000\n\t.word 0xA0A20003\n\t.word 0x25220018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9124001A\n\t.word 0x91220018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8523001E\n\t.word 0x8522001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080686DE\n\t.word 0xACA40004\n\t.L801A1B74:\n\t.word 0xACA00004\n\t.L801A1B78:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8CC20000\n\t.word 0x00AF1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.L801A1BA8:\n\t.word 0x26100001\n\t.word 0x256B001C\n\t.word 0x0212102A\n\t.word 0x1440FEC5\n\t.word 0x2718001C\n\t.L801A1BBC:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5A0 */

__asm__(".globl func_801A1BF0\nfunc_801A1BF0:\n\t.word 0x27BDFFC8\n\t.word 0x00804821\n\t.word 0xAFB7002C\n\t.word 0x00A0B821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8D230024\n\t.word 0x8D390020\n\t.word 0x24620004\n\t.word 0x8C720000\n\t.word 0x0040C021\n\t.word 0x1A400184\n\t.word 0xAD380024\n\t.word 0x25360038\n\t.word 0x25330040\n\t.word 0x25340048\n\t.word 0x25350050\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C11FF00\n\t.word 0x246B0024\n\t.word 0x00E04021\n\t.word 0xAFB30000\n\t.word 0xAFB40004\n\t.word 0xAFB50008\n\t.L801A1C74:\n\t.word 0x9562FFE4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003B\n\t.word 0xB9230038\n\t.word 0xA924003F\n\t.word 0xB924003C\n\t.word 0x9562FFE6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230043\n\t.word 0xB9230040\n\t.word 0xA9240047\n\t.word 0xB9240044\n\t.word 0x9562FFE8\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923004B\n\t.word 0xB9230048\n\t.word 0xA924004F\n\t.word 0xB924004C\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230053\n\t.word 0xB9230050\n\t.word 0xA9240057\n\t.word 0xB9240054\n\t.word 0x8FB30000\n\t.word 0x8FB40004\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0xCA620000\n\t.word 0xCA630004\n\t.word 0xCA840000\n\t.word 0xCA850004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8D62FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8D62FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x8FB50008\n\t.word 0x00000000\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A1E10:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A1E28:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A1E40:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A1E58:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L801A1E70:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A1E98:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A1EB4:\n\t.word 0x2402000F\n\t.word 0x106200E0\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200DD\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220008\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91330004\n\t.word 0x91340005\n\t.word 0x91350006\n\t.word 0x00136100\n\t.word 0x00146900\n\t.word 0x00157100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27030018\n\t.word 0x2702001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D330008\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080687E4\n\t.word 0x00000000\n\t.L801A1F6C:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L801A1F90:\n\t.word 0x9104000C\n\t.word 0x9522000C\n\t.word 0x91030018\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x91030024\n\t.word 0x91040030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000C\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020018\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020024\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068808\n\t.word 0xA1020030\n\t.L801A2010:\n\t.word 0xA105000C\n\t.word 0xA1060018\n\t.word 0xA1030024\n\t.word 0xA1040030\n\t.L801A2020:\n\t.word 0x9104000D\n\t.word 0x9522000E\n\t.word 0x91030019\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000D\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020019\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806882C\n\t.word 0xA1020031\n\t.L801A20A0:\n\t.word 0xA105000D\n\t.word 0xA1060019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L801A20B0:\n\t.word 0x24E70034\n\t.word 0x00E02821\n\t.word 0x01005021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D220030\n\t.word 0x24030002\n\t.word 0x03C21007\n\t.word 0x00021080\n\t.word 0x02E23021\n\t.word 0x25220010\n\t.word 0x10400016\n\t.word 0xA0A30003\n\t.word 0x3C03E200\n\t.word 0x91240012\n\t.word 0x91220010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85230016\n\t.word 0x85220014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806884F\n\t.word 0xACA40004\n\t.L801A2138:\n\t.word 0xACA00004\n\t.L801A213C:\n\t.word 0x8CA30000\n\t.word 0x2508000C\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0x00AF1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8CC30000\n\t.word 0x014F1024\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xACC30000\n\t.word 0xA0A20003\n\t.word 0x25220018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9124001A\n\t.word 0x91220018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8523001E\n\t.word 0x8522001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068883\n\t.word 0xACA40004\n\t.L801A2208:\n\t.word 0xACA00004\n\t.L801A220C:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8CC20000\n\t.word 0x00AF1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.L801A223C:\n\t.word 0x26100001\n\t.word 0x256B0024\n\t.word 0x0212102A\n\t.word 0x1440FE8A\n\t.word 0x27180024\n\t.L801A2250:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x698 */

extern void *func_801A1020(u8 *, u8 *);
extern void *func_801A1650(u8 *, u8 *, u8 *, void *);
extern void func_801A1BF0(u8 *, u8 *, u8 *, void *);
void func_801A2288__impl(u8 *arg0, u8 *arg1, u8 *arg2) __asm__("func_801A2288");
void func_801A2288__impl(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p;
    u8 *q;
    void *ret;

    p = *(u8 **)arg0;
    q = p;
    p += 8;
    *(u8 **)(arg0 + 0x20) = p;
    *(u8 **)(arg0 + 0x24) = q + *(s32 *)q + 0xC;
    ret = func_801A1020(arg0, arg1);
    *(u8 **)(arg0 + 0x24) += 8;
    ret = func_801A1650(arg0, arg1, arg2, ret);
    func_801A1BF0(arg0, arg1, arg2, ret);
}

__asm__(".globl func_801A2324\nfunc_801A2324:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0x00A07821\n\t.word 0x00C0C021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D2C0000\n\t.word 0x95220008\n\t.word 0x8D2D0004\n\t.word 0x104000C3\n\t.word 0x00005821\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C19FF00\n\t.word 0x258A0006\n\t.word 0x24E8001C\n\t.L801A2368:\n\t.word 0x95820000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230027\n\t.word 0xB9230024\n\t.word 0xA924002B\n\t.word 0xB9240028\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923002F\n\t.word 0xB923002C\n\t.word 0xA9240033\n\t.word 0xB9240030\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230037\n\t.word 0xB9230034\n\t.word 0xA924003B\n\t.word 0xB9240038\n\t.word 0x9125002A\n\t.word 0x91230032\n\t.word 0x9124003A\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x10400088\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x14400085\n\t.word 0x00000000\n\t.word 0x8D300024\n\t.word 0x8D31002C\n\t.word 0x8D320034\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25220044\n\t.word 0xE8580000\n\t.word 0x8D220044\n\t.word 0x00000000\n\t.word 0x04400076\n\t.word 0x00000000\n\t.word 0x95250028\n\t.word 0x95240030\n\t.word 0x95230038\n\t.word 0x48858800\n\t.word 0x48849000\n\t.word 0x48839800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x95420008\n\t.word 0x8D23001C\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD03FFE8\n\t.word 0x8D220024\n\t.word 0x00000000\n\t.word 0xAD02FFEC\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD02FFF0\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD02FFF8\n\t.word 0x9502FFFA\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5030000\n\t.word 0xA502FFFA\n\t.word 0x9523002A\n\t.word 0x95240032\n\t.word 0x9522003A\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x2C420100\n\t.word 0x14400031\n\t.word 0x2522004C\n\t.word 0x95220066\n\t.word 0x9105FFF0\n\t.word 0x9103FFF8\n\t.word 0xA502FFF2\n\t.word 0x95220064\n\t.word 0x00A31825\n\t.word 0xA502FFFA\n\t.word 0x91020000\n\t.word 0x85240060\n\t.word 0x00431025\n\t.word 0x0044102A\n\t.word 0x14400024\n\t.word 0x2522004C\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102FFF0\n\t.word 0x9102FFF0\n\t.word 0x85230060\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA100FFF0\n\t.L801A2588:\n\t.word 0x9102FFF8\n\t.word 0x91230060\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA102FFF8\n\t.word 0x9102FFF8\n\t.word 0x85230060\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA100FFF8\n\t.L801A25B8:\n\t.word 0x91020000\n\t.word 0x91230060\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA1020000\n\t.word 0x91020000\n\t.word 0x85230060\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400002\n\t.word 0x2522004C\n\t.word 0xA1000000\n\t.L801A25E8:\n\t.word 0xE8470000\n\t.word 0x25080020\n\t.word 0x8D22004C\n\t.word 0x8CE30000\n\t.word 0x03021007\n\t.word 0x00021080\n\t.word 0x004F1021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D23004C\n\t.word 0x00EE2024\n\t.word 0x03031807\n\t.word 0x00031880\n\t.word 0x006F1821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2640:\n\t.word 0x256B0001\n\t.word 0x254A0010\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x0162102A\n\t.word 0x1440FF44\n\t.word 0x258C0010\n\t.L801A265C:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x104000EC\n\t.word 0x00005821\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C19FF00\n\t.word 0x258A0012\n\t.word 0x24E80024\n\t.L801A2680:\n\t.word 0x95820000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230027\n\t.word 0xB9230024\n\t.word 0xA924002B\n\t.word 0xB9240028\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923002F\n\t.word 0xB923002C\n\t.word 0xA9240033\n\t.word 0xB9240030\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230037\n\t.word 0xB9230034\n\t.word 0xA924003B\n\t.word 0xB9240038\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003F\n\t.word 0xB923003C\n\t.word 0xA9240043\n\t.word 0xB9240040\n\t.word 0x9126002A\n\t.word 0x91250032\n\t.word 0x9123003A\n\t.word 0x91240042\n\t.word 0x00C51025\n\t.word 0x00621025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x104000A2\n\t.word 0x00C51024\n\t.word 0x00621024\n\t.word 0x00821024\n\t.word 0x1440009E\n\t.word 0x00000000\n\t.word 0x8D300024\n\t.word 0x8D31002C\n\t.word 0x8D320034\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25220044\n\t.word 0xE8580000\n\t.word 0x8D220044\n\t.word 0x00000000\n\t.word 0x0440008F\n\t.word 0x00000000\n\t.word 0x95250028\n\t.word 0x95240030\n\t.word 0x95230038\n\t.word 0x95220040\n\t.word 0x48858000\n\t.word 0x48848800\n\t.word 0x48839000\n\t.word 0x48829800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x9542FFFC\n\t.word 0x8D23001C\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD03FFE0\n\t.word 0x8D220024\n\t.word 0x00000000\n\t.word 0xAD02FFE4\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0xAD02FFEC\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8D22003C\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAD02FFE8\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAD02FFF0\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA502FFF8\n\t.word 0x9502FFF2\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA502FFF2\n\t.word 0xA5030000\n\t.word 0x9524002A\n\t.word 0x95220032\n\t.word 0x9523003A\n\t.word 0x00822025\n\t.word 0x95220042\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x2C420100\n\t.word 0x14400040\n\t.word 0x2522004C\n\t.word 0x95220066\n\t.word 0x9105FFE8\n\t.word 0xA502FFEA\n\t.word 0x95220064\n\t.word 0x00000000\n\t.word 0xA502FFF2\n\t.word 0x9102FFF0\n\t.word 0x9103FFF8\n\t.word 0x00A21025\n\t.word 0x00621825\n\t.word 0x91020000\n\t.word 0x85240060\n\t.word 0x00431025\n\t.word 0x0044102A\n\t.word 0x14400030\n\t.word 0x2522004C\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102FFE8\n\t.word 0x9102FFE8\n\t.word 0x85230060\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA100FFE8\n\t.L801A2914:\n\t.word 0x9102FFF0\n\t.word 0x91230060\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA102FFF0\n\t.word 0x9102FFF0\n\t.word 0x85230060\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA100FFF0\n\t.L801A2944:\n\t.word 0x9102FFF8\n\t.word 0x91230060\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA102FFF8\n\t.word 0x9102FFF8\n\t.word 0x85230060\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA100FFF8\n\t.L801A2974:\n\t.word 0x91020000\n\t.word 0x91230060\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA1020000\n\t.word 0x91020000\n\t.word 0x85230060\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400002\n\t.word 0x2522004C\n\t.word 0xA1000000\n\t.L801A29A4:\n\t.word 0xE8470000\n\t.word 0x25080028\n\t.word 0x8D22004C\n\t.word 0x8CE30000\n\t.word 0x03021007\n\t.word 0x00021080\n\t.word 0x004F1021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D23004C\n\t.word 0x00EE2024\n\t.word 0x03031807\n\t.word 0x00031880\n\t.word 0x006F1821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A29FC:\n\t.word 0x256B0001\n\t.word 0x254A0014\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x0162102A\n\t.word 0x1440FF1B\n\t.word 0x258C0014\n\t.L801A2A18:\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x710 */

__asm__(".globl func_801A2A34\nfunc_801A2A34:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x8FB50050\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB40028\n\t.word 0x0000A021\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8FD30004\n\t.word 0x8FC20000\n\t.word 0x8E770000\n\t.word 0x26730004\n\t.word 0x1AE0005D\n\t.word 0x24560010\n\t.L801A2A90:\n\t.word 0x8FC30004\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E430020\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x1060004E\n\t.word 0x26730004\n\t.word 0x8E420004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84910000\n\t.word 0x24820002\n\t.word 0x1A200023\n\t.word 0xAFA20010\n\t.L801A2AD8:\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C068B0E\n\t.word 0x02403021\n\t.word 0x26100001\n\t.word 0x0211102A\n\t.word 0x1440FFDF\n\t.word 0x00000000\n\t.L801A2B60:\n\t.word 0x02402021\n\t.word 0x2402FFFC\n\t.word 0x8FA50048\n\t.word 0x8FA30010\n\t.word 0x8FA6004C\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAFA30010\n\t.word 0x94670000\n\t.word 0x24620002\n\t.word 0xAFA20010\n\t.word 0xA6470008\n\t.word 0x94670002\n\t.word 0x24620004\n\t.word 0xAFA20010\n\t.word 0xA647000A\n\t.word 0x94670004\n\t.word 0x24620006\n\t.word 0xAFA20010\n\t.word 0xA647000C\n\t.word 0x94670006\n\t.word 0x24620008\n\t.word 0xAFA20010\n\t.word 0xA647000E\n\t.word 0x94670008\n\t.word 0x2462000A\n\t.word 0xAFA20010\n\t.word 0xA6470010\n\t.word 0x9462000A\n\t.word 0x2463000C\n\t.word 0x02A03821\n\t.word 0xAFA30010\n\t.word 0xAE430000\n\t.word 0x0C0688C9\n\t.word 0xA6420012\n\t.word 0x0040A821\n\t.L801A2BF0:\n\t.word 0x26940001\n\t.word 0x0297102A\n\t.word 0x1440FFA5\n\t.word 0x00000000\n\t.L801A2C00:\n\t.word 0x02A01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x204 */

__asm__(".globl func_801A2C38\nfunc_801A2C38:\n\t.word 0x00805021\n\t.word 0x00A05821\n\t.word 0x2402FFFF\n\t.word 0x8D470000\n\t.word 0x8D690000\n\t.word 0x84E80000\n\t.word 0x00000000\n\t.word 0x2508FFFF\n\t.word 0x1102006D\n\t.word 0x24E70002\n\t.L801A2C60:\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94ED0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24E70006\n\t.word 0x24C20024\n\t.word 0xE84E0000\n\t.word 0x24C20028\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20028\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x24C20034\n\t.word 0x24020010\n\t.word 0x08068B80\n\t.word 0xA5220006\n\t.L801A2CC8:\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x84C20058\n\t.word 0x84C40036\n\t.word 0x94C30036\n\t.word 0x0082102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08068B46\n\t.word 0xA4C30058\n\t.L801A2D00:\n\t.word 0x84C2005A\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4C3005A\n\t.L801A2D18:\n\t.word 0x84C30036\n\t.word 0x84C20054\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x84C20056\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0x08068B54\n\t.word 0xA4C2002A\n\t.L801A2D4C:\n\t.word 0xA4C0002A\n\t.L801A2D50:\n\t.word 0x84C30024\n\t.word 0x84C20014\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x08068B65\n\t.word 0x34420001\n\t.L801A2D74:\n\t.word 0x84C20018\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L801A2D94:\n\t.word 0xA4C2002A\n\t.L801A2D98:\n\t.word 0x84C30026\n\t.word 0x84C20016\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x08068B77\n\t.word 0x34420004\n\t.L801A2DBC:\n\t.word 0x84C2001A\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A2DDC:\n\t.word 0xA4C2002A\n\t.L801A2DE0:\n\t.word 0x88C20027\n\t.word 0x98C20024\n\t.word 0x88C3002B\n\t.word 0x98C30028\n\t.word 0xA9220003\n\t.word 0xB9220000\n\t.word 0xA9230007\n\t.word 0xB9230004\n\t.L801A2E00:\n\t.word 0x2508FFFF\n\t.word 0x2402FFFF\n\t.word 0x1502FF95\n\t.word 0x25290008\n\t.L801A2E10:\n\t.word 0xAD470000\n\t.word 0x03E00008\n\t.word 0xAD690000"); /* 0x1E4 */

__asm__(".globl func_801A2E1C\nfunc_801A2E1C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x8FB10054\n\t.word 0xAFB20020\n\t.word 0x8FB20058\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFB70034\n\t.word 0x00E0B821\n\t.word 0xAFB30024\n\t.word 0x8FB3005C\n\t.word 0x24040088\n\t.word 0xAFBF0038\n\t.word 0x0C02CDA6\n\t.word 0xAFB60030\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26050040\n\t.word 0x0040B021\n\t.word 0x02C03021\n\t.word 0x8A220003\n\t.word 0x9A220000\n\t.word 0x8A230007\n\t.word 0x9A230004\n\t.word 0xAAC2007F\n\t.word 0xBAC2007C\n\t.word 0xAAC30083\n\t.word 0xBAC30080\n\t.word 0x24027FFF\n\t.word 0xA6C20078\n\t.word 0x24028001\n\t.word 0x26110060\n\t.word 0xA6D20084\n\t.word 0xA6D30086\n\t.word 0xA6C2007A\n\t.word 0xA6D40074\n\t.word 0x0C00FF09\n\t.word 0xA6D50076\n\t.word 0x02002021\n\t.word 0x24060010\n\t.word 0x3C148010\n\t.word 0x3C128010\n\t.word 0x8E85A5E8\n\t.word 0x8E47A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x02202021\n\t.word 0x02C02821\n\t.word 0x0C02F46D\n\t.word 0xAE42A5F0\n\t.word 0x24020140\n\t.word 0xA6C20038\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26D30020\n\t.word 0xA6C00034\n\t.word 0xA6C00036\n\t.word 0xA6C2003A\n\t.word 0xAEC30024\n\t.word 0x8E020028\n\t.word 0x02602821\n\t.word 0xAEC2003C\n\t.word 0x8E02007C\n\t.word 0x8E43A5F0\n\t.word 0x8E86A5E8\n\t.word 0x00003821\n\t.word 0xAEC20040\n\t.word 0xAFA30010\n\t.word 0x8E240004\n\t.word 0x0C068A8D\n\t.word 0x24C60044\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0xAE42A5F0\n\t.word 0x8E100078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02C02821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAEC20040\n\t.word 0x02602821\n\t.word 0x8E42A5F0\n\t.word 0x8E86A5E8\n\t.word 0x00003821\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C068A8D\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE42A5F0\n\t.L801A2FA4:\n\t.word 0x0C02CDAE\n\t.word 0x24040088\n\t.word 0x96C20078\n\t.word 0x00000000\n\t.word 0xA6E20000\n\t.word 0x96C3007A\n\t.word 0x8FA20050\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

void func_801A2FF8(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 *var_a0;
    s32 *var_a1;
    s32 temp_v0;
    s32 var_v1;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v1 = arg2 - 1;
    if (arg2 != 0) {
        do {
            temp_v0 = *var_a1;
            var_a1++;
            var_v1 -= 1;
            *var_a0 = temp_v0;
            var_a0++;
        } while (var_v1 != -1);
    }
}

void func_801A3024(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A3048(s16 arg0, u8 *arg1, s16 arg2, s16 arg3) {
    s16 sin = (s16)((rsin(arg0) * arg2) >> 12);
    s16 cos = (s16)((rcos(arg0) * arg2) >> 12);

    *(u16 *)(arg1 + 0x4) = sin;
    *(u16 *)(arg1 + 0x2) = 0;
    *(u16 *)(arg1 + 0x6) = 0;
    *(u16 *)(arg1 + 0x8) = arg3;
    *(u16 *)(arg1 + 0xA) = 0;
    *(u16 *)(arg1 + 0xC) = -sin;
    *(u16 *)(arg1 + 0xE) = 0;
    *(u16 *)(arg1 + 0x0) = cos;
    *(u16 *)(arg1 + 0x10) = cos;
}

void func_801A30EC(s16 angle, RotMatDecomp *m) {
    s16 sin;
    s16 cos;

    sin = rsin(angle);
    cos = rcos(angle);
    m->m[0][0] = cos;
    m->m[0][1] = 0;
    m->m[0][2] = sin;
    m->m[1][0] = 0;
    m->m[1][1] = 4096;
    m->m[1][2] = 0;
    m->m[2][0] = -sin;
    m->m[2][1] = 0;
    m->m[2][2] = cos;
}

#include "psxsdk/libgte.h"
#include "psxsdk/inline_c.h"

typedef struct { s32 *unk0; s32 pad; s32 *unk8; } func_801A3160_Arg;

void func_801A3160(func_801A3160_Arg *arg0, s16 *arg1, s16 *arg2, s32 arg3) {
    s16 *p1 = arg1 + 4;
    s32 *p = arg0->unk0;
    s16 *out = (s16 *)arg0->unk8;
    s16 *p2 = arg2 + 4;
    s32 s = ONE - arg3;
    u32 i;
    u32 count = *(u32 *)((u8 *)p + 4);

    i = count;
    while (i-- != 0) {
        gte_lddp(s);
        gte_ldsv((SVECTOR *)p1);
        gte_gpf1();
        gte_lddp(arg3);
        gte_ldsv((SVECTOR *)p2);
        gte_gpl1();
        gte_stsv((SVECTOR *)out);
        out += 4;
        p1 += 4;
        p2 += 4;
    }
}

__asm__(".globl func_801A320C\nfunc_801A320C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x240400B4\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x8E240028\n\t.word 0x0C0101A9\n\t.word 0x00409021\n\t.word 0x8E240028\n\t.word 0x0C0101CD\n\t.word 0x00000000\n\t.word 0x26220010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x3C08801E\n\t.word 0x25085858\n\t.word 0xE9190000\n\t.word 0xE91A0004\n\t.word 0xE91B0008\n\t.word 0x3C10801E\n\t.word 0x26105844\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x24425BAC\n\t.word 0x3C10801E\n\t.word 0xAE420000\n\t.word 0x9622000C\n\t.word 0x8E075890\n\t.word 0x02402021\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE025890\n\t.word 0x3C030009\n\t.word 0x9627000C\n\t.word 0x96250020\n\t.word 0x9624001A\n\t.word 0x96260022\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x96230018\n\t.word 0x00862021\n\t.word 0xA624001A\n\t.word 0xA627000C\n\t.word 0x00651821\n\t.word 0xA6230018\n\t.word 0x9623001C\n\t.word 0x96250024\n\t.word 0x96240018\n\t.word 0x00651821\n\t.word 0x00042400\n\t.word 0x00042503\n\t.word 0xA623001C\n\t.word 0x96230010\n\t.word 0x9625001A\n\t.word 0x00641821\n\t.word 0x00052C00\n\t.word 0x00052D03\n\t.word 0xA6230010\n\t.word 0x96230012\n\t.word 0x9624001C\n\t.word 0x00651821\n\t.word 0x00042400\n\t.word 0xA6230012\n\t.word 0x96230014\n\t.word 0x00042503\n\t.word 0x00641821\n\t.word 0xA6230014\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

#include "common.h"
#include "battle.h"
#include "battle/bc_object15.h"

extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern BattleSpriteAnim D_801A5BAC;
extern void *D_801E5890;

s32 func_801A337C(u8 *arg0) {
    BattleSpritePrim *prim;
    void **head = &D_801E5890;
    u16 frame;
    u16 temp;
    s32 shifted;

    prim = func_800B3698(0xB4);
    shifted = *(u16 *)(arg0 + 0x16) << 0x10;
    func_800C96E4((SVECTOR *)(arg0 + 0x10), (s16)(shifted >> 0x10), -(shifted >> 0x12));
    prim->flags = 0;
    prim->anim = &D_801A5BAC;
    prim->frame = *(u16 *)(arg0 + 0xC);
    *head = func_800C9E10(prim, D_800FA5E8->ot, 2, *head);
    func_800B36B8(0xB4);
    temp = *(u16 *)(arg0 + 0xC) + 1;
    *(u16 *)(arg0 + 0xC) = temp;
    if ((s16)temp >= 0xA) {
        return 2;
    }
    *(u16 *)(arg0 + 0x18) += *(u16 *)(arg0 + 0x20);
    *(u16 *)(arg0 + 0x1A) += *(u16 *)(arg0 + 0x22);
    *(u16 *)(arg0 + 0x1C) += *(u16 *)(arg0 + 0x24);
    *(u16 *)(arg0 + 0x10) += *(u16 *)(arg0 + 0x18);
    *(u16 *)(arg0 + 0x12) += *(u16 *)(arg0 + 0x1A);
    *(u16 *)(arg0 + 0x14) += *(u16 *)(arg0 + 0x1C);
    return 0;
}

__asm__(".globl func_801A34A0\nfunc_801A34A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x240400B4\n\t.word 0xAFBF0018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x26240014\n\t.word 0x9626001A\n\t.word 0x00408021\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x24425CBC\n\t.word 0x3C10801E\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0xA4800024\n\t.word 0x9623000C\n\t.word 0x8C45A5E8\n\t.word 0x8E075890\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE025890\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000E\n\t.word 0x10400036\n\t.word 0x24020002\n\t.word 0x8622002A\n\t.word 0x00000000\n\t.word 0x1440001A\n\t.word 0x00001021\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x8442000C\n\t.word 0x00000000\n\t.word 0x28420026\n\t.word 0x14400013\n\t.word 0x00001021\n\t.word 0x8E230010\n\t.word 0x24020001\n\t.word 0xA622002A\n\t.word 0x84640010\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x8E230010\n\t.word 0x00021243\n\t.word 0xA6220024\n\t.word 0x84640010\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x00021243\n\t.word 0xA6220028\n\t.word 0x2402FFF6\n\t.word 0xA6220026\n\t.word 0x00001021\n\t.L801A35B8:\n\t.word 0x9623001C\n\t.word 0x96250024\n\t.word 0x9624001E\n\t.word 0x96260026\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x96230020\n\t.word 0x96250028\n\t.word 0x00862021\n\t.word 0xA624001E\n\t.word 0x96240014\n\t.word 0x9626001C\n\t.word 0x00651821\n\t.word 0xA6230020\n\t.word 0x96230016\n\t.word 0x9625001E\n\t.word 0x00862021\n\t.word 0xA6240014\n\t.word 0x96240018\n\t.word 0x96260020\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230016\n\t.word 0xA6240018\n\t.L801A3618:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

s32 func_801A3630(s32 arg0, s32 arg1, u8 *arg2, u8 *arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7) {
    typedef struct { u32 a, b; } __attribute__((packed)) Two;
    s32 i = arg1;
    s32 *src;
    s32 *dst;
    s32 n;
    s32 off;
    s32 srcOff;
    s32 cnt;

    if (i < arg0) {
        n = i * 9;
        off = n * 4;
        dst = (s32 *)(arg2 + (off + 0x24));
        srcOff = off;
        off = n - 1;
        src = (s32 *)(arg2 + srcOff);
        if (n != 0) {
            cnt = off;
            do {
                dst--;
                src--;
                cnt--;
                *dst = *src;
            } while (cnt != -1);
        }
        i++;
    }
    *(Two *)(arg2 + 0) = *(Two *)arg3;
    *(Two *)(arg2 + 8) = *(Two *)arg4;
    arg2[0x20] = arg5;
    arg2[0x21] = arg6;
    arg2[0x22] = arg7;
    return i;
}

__asm__(".globl func_801A36F4\nfunc_801A36F4:\n\t.word 0x27BDFFE8\n\t.word 0x8FAE0028\n\t.word 0x0080C021\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8F0B0000\n\t.word 0x8FAD002C\n\t.word 0x11600011\n\t.word 0x256AFFFF\n\t.word 0x2409FFFF\n\t.word 0x24A80020\n\t.L801A3720:\n\t.word 0x91030001\n\t.word 0x91040000\n\t.word 0x00661821\n\t.word 0x00031600\n\t.word 0x000216C3\n\t.word 0x00822021\n\t.word 0x04810003\n\t.word 0xA1030001\n\t.word 0x08068DD3\n\t.word 0xA1000000\n\t.L801A3748:\n\t.word 0xA1040000\n\t.L801A374C:\n\t.word 0x254AFFFF\n\t.word 0x1549FFF3\n\t.word 0x25080024\n\t.L801A3758:\n\t.word 0x29620002\n\t.word 0x144000B9\n\t.word 0x000B10C0\n\t.word 0x004B1021\n\t.word 0x00021080\n\t.word 0x00451821\n\t.word 0x2442FFB8\n\t.word 0x9063FFFC\n\t.word 0x00000000\n\t.word 0x14600009\n\t.word 0x00A21021\n\t.word 0x90420020\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00A01821\n\t.word 0x256BFFFF\n\t.word 0x29620002\n\t.word 0x144000A9\n\t.word 0x00000000\n\t.L801A37A4:\n\t.word 0x00A01821\n\t.L801A37A8:\n\t.word 0x1160001E\n\t.word 0x256AFFFF\n\t.word 0x2404FFFF\n\t.L801A37B4:\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24620010\n\t.word 0xE84E0000\n\t.word 0x24620014\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24620018\n\t.word 0xE84E0000\n\t.word 0x2462001C\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x254AFFFF\n\t.word 0x1544FFE5\n\t.word 0x24630024\n\t.L801A3824:\n\t.word 0x25CE0002\n\t.word 0x256AFFFE\n\t.word 0x2402FFFF\n\t.word 0x11420084\n\t.word 0x00A01821\n\t.word 0x3C0C00FF\n\t.word 0x358CFFFF\n\t.word 0x3C0FFF00\n\t.word 0x24650040\n\t.word 0x25A9FFFC\n\t.L801A384C:\n\t.word 0x84A2FFD4\n\t.word 0x00000000\n\t.word 0x18400077\n\t.word 0x00000000\n\t.word 0x84A2FFDC\n\t.word 0x00000000\n\t.word 0x18400073\n\t.word 0x00000000\n\t.word 0x84A2FFF8\n\t.word 0x00000000\n\t.word 0x1840006F\n\t.word 0x00000000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x1840006B\n\t.word 0x3C033E14\n\t.word 0x25290034\n\t.word 0x34634000\n\t.word 0x3C0400B8\n\t.word 0x90A2FFE2\n\t.word 0x34847F00\n\t.word 0x00431825\n\t.word 0x00441025\n\t.word 0xAD23FFDC\n\t.word 0xAD22FFE8\n\t.word 0x8CA2FFD0\n\t.word 0x01A04021\n\t.word 0xAD22FFD8\n\t.word 0x8CA2FFD8\n\t.word 0x25AD0034\n\t.word 0xAD22FFE4\n\t.word 0x8CB0FFD0\n\t.word 0x8CB1FFD8\n\t.word 0x8CB9FFF4\n\t.word 0x48906000\n\t.word 0x48997000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x27A20008\n\t.word 0xE8580000\n\t.word 0x8CB0FFD8\n\t.word 0x8CB1FFFC\n\t.word 0x8CB9FFF4\n\t.word 0x48906000\n\t.word 0x48997000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x27A2000C\n\t.word 0xE8580000\n\t.word 0x8FA40008\n\t.word 0x8FA3000C\n\t.word 0x0004202A\n\t.word 0x0003182A\n\t.word 0xAFA40008\n\t.word 0xAFA3000C\n\t.word 0x90A2FFE2\n\t.word 0x1483000B\n\t.word 0x2446001F\n\t.word 0x8CA2FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8CA3FFFC\n\t.word 0x34C24000\n\t.word 0xAD22FFF4\n\t.word 0x34C27F00\n\t.word 0xAD220000\n\t.word 0x08068E64\n\t.word 0xAD23FFFC\n\t.L801A396C:\n\t.word 0x8CA2FFFC\n\t.word 0x00000000\n\t.word 0xAD020020\n\t.word 0x8CA3FFF4\n\t.word 0x34C27F00\n\t.word 0xAD020024\n\t.word 0x34C24000\n\t.word 0xAD020030\n\t.word 0xAD03002C\n\t.L801A3990:\n\t.word 0x90A4FFE0\n\t.word 0x00000000\n\t.word 0x00041400\n\t.word 0x00041A00\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xAD020010\n\t.word 0xAD020004\n\t.word 0x90A40004\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x2402003E\n\t.word 0xA1020007\n\t.word 0x00041400\n\t.word 0x00041A00\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xAD020028\n\t.word 0xAD02001C\n\t.word 0x84A3FFD4\n\t.word 0x84A2FFDC\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x84A2FFF8\n\t.word 0x84A40000\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x01C31807\n\t.word 0x00031880\n\t.word 0x00E31821\n\t.word 0x8D040000\n\t.word 0x8C620000\n\t.word 0x008F2024\n\t.word 0x004C1024\n\t.word 0x00822025\n\t.word 0xAD040000\n\t.word 0x8C620000\n\t.word 0x010C2024\n\t.word 0x004F1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3A34:\n\t.word 0x254AFFFF\n\t.word 0x2402FFFF\n\t.word 0x1542FF83\n\t.word 0x24A50024\n\t.L801A3A44:\n\t.word 0xAF0B0000\n\t.word 0x01A01021\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x36C */

void func_801A3A60(s16 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp;

    arg0[0] = (rcos(arg1) * arg3) >> 0xE;
    temp = rsin(arg1) * arg3;
    arg0[2] = (arg2 >> 2) - arg2;
    arg0[1] = temp >> 0xE;
}

__asm__(".globl func_801A3AE4\nfunc_801A3AE4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C04801B\n\t.word 0x2484CEEC\n\t.word 0x3C05801A\n\t.word 0x24A5320C\n\t.word 0xAFBF001C\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x12000023\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068C09\n\t.word 0x24060008\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x96230002\n\t.word 0x00021400\n\t.word 0xA6030012\n\t.word 0x96250004\n\t.word 0x96030010\n\t.word 0x96040012\n\t.word 0x00021503\n\t.word 0xA6020018\n\t.word 0x96020012\n\t.word 0xAE120028\n\t.word 0x00031C00\n\t.word 0x00031E03\n\t.word 0x00042400\n\t.word 0x00042503\n\t.word 0x00021400\n\t.word 0xA6030020\n\t.word 0xA6050014\n\t.word 0x00A01821\n\t.word 0x00021603\n\t.word 0x00031C00\n\t.word 0xA6020022\n\t.word 0x00A01021\n\t.word 0x00031D03\n\t.word 0x00021400\n\t.word 0x00021603\n\t.word 0xA604001A\n\t.word 0xA603001C\n\t.word 0xA6020024\n\t.L801A3BA8:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_801A3BC4\nfunc_801A3BC4:\n\t.word 0x27BDFFA0\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0xAFB1004C\n\t.word 0x27B10030\n\t.word 0xAFBF0058\n\t.word 0xAFB30054\n\t.word 0xAFB00048\n\t.word 0x8E44001C\n\t.word 0x0C02CE58\n\t.word 0x02203821\n\t.word 0x3C10800F\n\t.word 0x8E42001C\n\t.word 0x261002C8\n\t.word 0x94420024\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0xA7A20032\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26420034\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8644000C\n\t.word 0x00000000\n\t.word 0x28820015\n\t.word 0x1040006C\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00041300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x24101000\n\t.word 0x00004010\n\t.word 0x000818C3\n\t.word 0x00621823\n\t.word 0x8E42003C\n\t.word 0x02038023\n\t.word 0x02020018\n\t.word 0x00102043\n\t.word 0x00004012\n\t.word 0x0C00FB59\n\t.word 0x00088B03\n\t.word 0x86430016\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x27A40020\n\t.word 0x02203021\n\t.word 0x86450010\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x02028021\n\t.word 0x0C068E98\n\t.word 0x02003821\n\t.word 0x27B30028\n\t.word 0x02602021\n\t.word 0x02203021\n\t.word 0x86450010\n\t.word 0x0C068E98\n\t.word 0x00103880\n\t.word 0x2404001E\n\t.word 0x96420010\n\t.word 0x96450012\n\t.word 0x96460014\n\t.word 0x00A01821\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA6420010\n\t.word 0x24020010\n\t.word 0xA6430012\n\t.word 0xAFA20014\n\t.word 0x24020060\n\t.word 0xAFB30010\n\t.word 0xAFA20018\n\t.word 0x9642000C\n\t.word 0x27A70020\n\t.word 0x00021027\n\t.word 0x30420003\n\t.word 0x00021140\n\t.word 0xAFA2001C\n\t.word 0x8E450018\n\t.word 0x0C068D8C\n\t.word 0x26460040\n\t.word 0xAE420018\n\t.word 0x28420005\n\t.word 0x14400031\n\t.word 0x00000000\n\t.word 0x8A4200AF\n\t.word 0x9A4200AC\n\t.word 0x8A4300B3\n\t.word 0x9A4300B0\n\t.word 0xABA20023\n\t.word 0xBBA20020\n\t.word 0xABA30027\n\t.word 0xBBA30024\n\t.word 0x0C011F3D\n\t.word 0x26500020\n\t.word 0x2442C000\n\t.word 0x97A30020\n\t.word 0x00021183\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA7A30020\n\t.word 0x27A40020\n\t.word 0x02002821\n\t.word 0x2442C000\n\t.word 0x97A30022\n\t.word 0x00021183\n\t.word 0x00621821\n\t.word 0x0C068EB9\n\t.word 0xA7A30022\n\t.word 0x8A4200B7\n\t.word 0x9A4200B4\n\t.word 0x8A4300BB\n\t.word 0x9A4300B8\n\t.word 0xABA2002B\n\t.word 0xBBA20028\n\t.word 0xABA3002F\n\t.word 0xBBA3002C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x2442C000\n\t.word 0x97A30028\n\t.word 0x00021183\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA7A30028\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x2442C000\n\t.word 0x97A3002A\n\t.word 0x00021183\n\t.word 0x00621821\n\t.word 0x0C068EB9\n\t.word 0xA7A3002A\n\t.L801A3E00:\n\t.word 0x8E420034\n\t.word 0x27A40038\n\t.word 0x00021023\n\t.word 0xAFA20038\n\t.word 0x8E420038\n\t.word 0x26500020\n\t.word 0x00021023\n\t.word 0xAFA2003C\n\t.word 0x8E42003C\n\t.word 0x02002821\n\t.word 0x0C02D47E\n\t.word 0xAFA20040\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26440018\n\t.word 0x26450040\n\t.word 0x2406FFF8\n\t.word 0x24020002\n\t.word 0x3C10801E\n\t.word 0xAFA20010\n\t.word 0x3C028010\n\t.word 0x8C47A5E8\n\t.word 0x8E025890\n\t.word 0x24E70044\n\t.word 0x0C068DBD\n\t.word 0xAFA20014\n\t.word 0x9643000C\n\t.word 0xAE025890\n\t.word 0x24630001\n\t.word 0xA643000C\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28630009\n\t.word 0x14600005\n\t.word 0x00002021\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x00022040\n\t.L801A3EA4:\n\t.word 0x00801021\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x304 */

s32 func_801A3EC8(u8 *arg0, u8 *arg1) {
    s32 ret = 1;
    s32 diff;

    diff = arg0[0] - arg1[0];
    if (diff <= 0) {
        arg0[0] = 0;
    } else {
        arg0[0] = diff;
        ret = 0;
    }
    diff = arg0[1] - arg1[1];
    if (diff <= 0) {
        arg0[1] = 0;
    } else {
        arg0[1] = diff;
        ret = 0;
    }
    diff = arg0[2] - arg1[2];
    if (diff <= 0) {
        arg0[2] = 0;
    } else {
        arg0[2] = diff;
        ret = 0;
    }
    return ret;
}

__asm__(".globl func_801A3F48\nfunc_801A3F48:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20038\n\t.word 0x00809021\n\t.word 0xAFB50044\n\t.word 0x00A0A821\n\t.word 0xAFB3003C\n\t.word 0x00C09821\n\t.word 0xAFB40040\n\t.word 0x24140140\n\t.word 0xAFB10034\n\t.word 0x26710008\n\t.word 0xAFB00030\n\t.word 0x26500030\n\t.word 0xAFBF0048\n\t.L801A3F80:\n\t.word 0x8602FFD6\n\t.word 0x00000000\n\t.word 0x104000CC\n\t.word 0x00000000\n\t.word 0x8602FFDE\n\t.word 0x00000000\n\t.word 0x104000C8\n\t.word 0x00000000\n\t.word 0x92630000\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x24040001\n\t.word 0x08068FF2\n\t.word 0xA2600000\n\t.L801A3FC0:\n\t.word 0xA2630000\n\t.word 0x00002021\n\t.L801A3FC8:\n\t.word 0x9223FFF9\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x08068FFC\n\t.word 0xA220FFF9\n\t.L801A3FE8:\n\t.word 0xA223FFF9\n\t.word 0x00002021\n\t.L801A3FF0:\n\t.word 0x9223FFFA\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x08069006\n\t.word 0xA220FFFA\n\t.L801A4010:\n\t.word 0xA223FFFA\n\t.word 0x00002021\n\t.L801A4018:\n\t.word 0x9223000C\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x08069010\n\t.word 0xA220000C\n\t.L801A4038:\n\t.word 0xA223000C\n\t.word 0x00002021\n\t.L801A4040:\n\t.word 0x9223000D\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x0806901A\n\t.word 0xA220000D\n\t.L801A4060:\n\t.word 0xA223000D\n\t.word 0x00002021\n\t.L801A4068:\n\t.word 0x9223000E\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x08069024\n\t.word 0xA220000E\n\t.L801A4088:\n\t.word 0xA223000E\n\t.word 0x00002021\n\t.L801A4090:\n\t.word 0x92230010\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x0806902E\n\t.word 0xA2200010\n\t.L801A40B0:\n\t.word 0xA2230010\n\t.word 0x00002021\n\t.L801A40B8:\n\t.word 0x92230011\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x08069038\n\t.word 0xA2200011\n\t.L801A40D8:\n\t.word 0xA2230011\n\t.word 0x00002021\n\t.L801A40E0:\n\t.word 0x92230012\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x08069042\n\t.word 0xA2200012\n\t.L801A4100:\n\t.word 0xA2230012\n\t.word 0x00002021\n\t.L801A4108:\n\t.word 0x10800003\n\t.word 0x00000000\n\t.word 0x080690AF\n\t.word 0xA600FFDE\n\t.L801A4118:\n\t.word 0x9602FFDC\n\t.word 0x9603FFD8\n\t.word 0x24420008\n\t.word 0xA602FFDC\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.word 0x9602FFD2\n\t.word 0x9603FFDA\n\t.word 0x9604FFDC\n\t.word 0x9605FFE8\n\t.word 0x00431021\n\t.word 0xA602FFD2\n\t.word 0x9602FFD4\n\t.word 0x9603FFE0\n\t.word 0x00441021\n\t.word 0xA602FFD4\n\t.word 0x9602FFE2\n\t.word 0x9604FFEA\n\t.word 0x00651821\n\t.word 0xA603FFE0\n\t.word 0x9603FFE4\n\t.word 0x9605FFEC\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0x26440010\n\t.word 0x27A50010\n\t.word 0xA602FFE2\n\t.word 0x0C0103F9\n\t.word 0xA603FFE4\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8602FFD2\n\t.word 0x00000000\n\t.word 0xAFA20028\n\t.word 0x8602FFD4\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9622FFFC\n\t.word 0x26430020\n\t.word 0x00021042\n\t.word 0x000210C0\n\t.word 0x02A21021\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x9622FFFE\n\t.word 0x26430028\n\t.word 0x00021042\n\t.word 0x000210C0\n\t.word 0x02A21021\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x00021042\n\t.word 0x000210C0\n\t.word 0x02A21021\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.L801A42BC:\n\t.word 0x26100038\n\t.word 0x26520038\n\t.word 0x2631001C\n\t.word 0x2694FFFF\n\t.word 0x1680FF2C\n\t.word 0x2673001C\n\t.word 0x8FBF0048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3B4 */

s32 func_801A42FC(func_801A42FC_arg0 *arg0) {
    MATRIX m;
    SVECTOR sinCos0;
    SVECTOR sinCos1;
    SVECTOR top;
    s32 scale;
    s16 frame;
    u16 nextFrame;
    s32 ret;
    u8 *otEntry;
    void **head;

    frame = arg0->frame;
    if (frame < 0x15) {
        scale = (frame << 0xC) / 20;
        sinCos1.vx = rsin(arg0->angle) >> 1;
        sinCos0.vx = sinCos1.vx;
        sinCos1.vz = rcos(arg0->angle) >> 1;
        sinCos0.vz = sinCos1.vz;
        arg0->angle += arg0->angleStep;
        sinCos1.vy = -scale >> 2;
        frame = arg0->frame;
        if (frame < 8) {
            sinCos0.vy = (-scale >> 2) - ((frame * 75) >> 1) - 18;
        } else if (frame >= 0xD) {
            sinCos0.vy = (-scale >> 2) - (((20 - frame) * 75) >> 1) - 18;
        } else {
            sinCos0.vy = (-scale >> 2) - 300;
        }
        arg0->unk20 = func_801A3630(30, arg0->unk20, (u8 *)&arg0->unk2C,
                                    (u8 *)&sinCos0, (u8 *)&sinCos1, 0x10, 0x58,
                                    (~arg0->frame & 3) << 5);
    }

    {
        s32 rotShift = arg0->rot << 0x10;
        func_801A3048(arg0->x, (u8 *)&m, (s16)(rotShift >> 0x10),
                      (rotShift >> 0x12) + 0xC00);
    }
    func_800B3960(arg0->unk28, 0xF1, 0, &top);
    m.t[0] = top.vx;
    m.t[2] = top.vz;
    m.t[1] = ((func_801A42FC_slot *)arg0->unk28)->unk24;
    CompMatrix(&D_800F02C8, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    head = &D_801E5890;
    otEntry = (u8 *)D_800FA5E8->ot;
    *head = func_801A36F4(&arg0->unk20, &arg0->unk2C, -4, otEntry, 2, *head);
    arg0->x = (s16)((s32)arg0->x + (u16)arg0->vx);
    if ((s16)arg0->unk24->kind >= 0x1C) {
        if (arg0->unk24->kind == 0x1C) {
            arg0->rot = 0x1000;
            arg0->unk1A = 500;
            arg0->unk1C = -32;
        }
        arg0->rot = (u16)(arg0->rot + arg0->unk1A);
        arg0->unk1A = (u16)(arg0->unk1A + arg0->unk1C);
        if ((s16)arg0->unk1A < 0x40) {
            arg0->unk1A = 0x40;
        }
    }

    nextFrame = arg0->frame + 1;
    arg0->frame = nextFrame;
    ret = 0;
    if ((s16)nextFrame >= 9) {
        ret = (arg0->unk20 < 2) * 2;
    }
    return ret;
}

__asm__(".globl func_801A45A0\nfunc_801A45A0:\n\t.word 0x27BDFF40\n\t.word 0xAFB300A4\n\t.word 0x00809821\n\t.word 0xAFBF00BC\n\t.word 0xAFBE00B8\n\t.word 0xAFB700B4\n\t.word 0xAFB600B0\n\t.word 0xAFB500AC\n\t.word 0xAFB400A8\n\t.word 0xAFB200A0\n\t.word 0xAFB1009C\n\t.word 0xAFB00098\n\t.word 0x86640010\n\t.word 0x0C068C3B\n\t.word 0x27A50020\n\t.word 0x3C04800F\n\t.word 0x86620020\n\t.word 0x248402C8\n\t.word 0xAFA20034\n\t.word 0x86620022\n\t.word 0x27A50020\n\t.word 0xAFA20038\n\t.word 0x86620024\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2003C\n\t.word 0x8664000C\n\t.word 0x00000000\n\t.word 0x28820004\n\t.word 0x10400008\n\t.word 0x3C05801E\n\t.word 0x8CA2586C\n\t.word 0x00041A00\n\t.word 0x0043102A\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x080691A1\n\t.word 0xACA3586C\n\t.L801A4638:\n\t.word 0x2882005F\n\t.word 0x1440000B\n\t.word 0x3C03801E\n\t.word 0x24030062\n\t.word 0x00641823\n\t.word 0x3C04801E\n\t.word 0x8C82586C\n\t.word 0x00031A00\n\t.word 0x0043102A\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x080691A1\n\t.word 0xAC83586C\n\t.L801A466C:\n\t.word 0x8C62586C\n\t.word 0x00000000\n\t.word 0x28420400\n\t.word 0x10400002\n\t.word 0x24020400\n\t.word 0xAC62586C\n\t.L801A4684:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2452FFF8\n\t.word 0x2E42003D\n\t.word 0x10400083\n\t.word 0x00000000\n\t.word 0x8E630018\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.word 0x8E630018\n\t.L801A46B8:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x2E420012\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0x1462FFF4\n\t.word 0x2E420012\n\t.L801A46EC:\n\t.word 0x10400020\n\t.word 0x32420001\n\t.word 0x1440000F\n\t.word 0x00000000\n\t.word 0x8E630018\n\t.L801A4700:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA4620000\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x00000000\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0x1462FFF4\n\t.word 0x00000000\n\t.L801A4734:\n\t.word 0x86630012\n\t.word 0x86620014\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00720018\n\t.word 0x00001812\n\t.word 0x3C0238E3\n\t.word 0x34428E39\n\t.word 0x00620018\n\t.word 0x96620014\n\t.word 0x00031FC3\n\t.word 0x00403021\n\t.word 0x00005010\n\t.word 0x080691FF\n\t.word 0x000A1083\n\t.L801A4770:\n\t.word 0x2E420034\n\t.word 0x14400024\n\t.word 0x32420001\n\t.word 0x1440000F\n\t.word 0x00000000\n\t.word 0x8E630018\n\t.L801A4788:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA4620000\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x00000000\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0x1462FFF4\n\t.word 0x00000000\n\t.L801A47BC:\n\t.word 0x86630012\n\t.word 0x86620014\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x2402003D\n\t.word 0x00521023\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x3C0238E3\n\t.word 0x34428E39\n\t.word 0x00620018\n\t.word 0x96620014\n\t.word 0x00031FC3\n\t.word 0x00403021\n\t.word 0x00005010\n\t.word 0x000A1043\n\t.L801A47FC:\n\t.word 0x00431023\n\t.word 0x08069212\n\t.word 0x00C22821\n\t.L801A4808:\n\t.word 0x8E630018\n\t.L801A480C:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA4620000\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x00000000\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0x1462FFF4\n\t.word 0x00000000\n\t.L801A4840:\n\t.word 0x96650012\n\t.word 0x96660014\n\t.L801A4848:\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x00063400\n\t.word 0x00063403\n\t.word 0x24020040\n\t.word 0xA7A20044\n\t.word 0x24020100\n\t.word 0xA7A20046\n\t.word 0x26620014\n\t.word 0xA7A00042\n\t.word 0xA7A00040\n\t.word 0xAFA20010\n\t.word 0x27A20040\n\t.word 0xAFA20014\n\t.word 0x240200BA\n\t.word 0xAFA20018\n\t.word 0x24023D14\n\t.word 0xAFA2001C\n\t.word 0x8E640018\n\t.word 0x0C068B87\n\t.word 0x26670012\n\t.word 0x0806923D\n\t.word 0x00000000\n\t.L801A48A4:\n\t.word 0x8E630018\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.word 0x8E630018\n\t.L801A48C0:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x00000000\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0x1462FFF4\n\t.word 0x00000000\n\t.L801A48F4:\n\t.word 0x8672000C\n\t.word 0x00000000\n\t.word 0x2E420003\n\t.word 0x1040001B\n\t.word 0x3C04801B\n\t.word 0x2484CECC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53BC4\n\t.word 0x00408021\n\t.word 0x12000013\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068C09\n\t.word 0x2406011B\n\t.word 0x00121B00\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00620019\n\t.word 0x8E630018\n\t.word 0x24020100\n\t.word 0xA6020012\n\t.word 0x2402FFF6\n\t.word 0xA6020014\n\t.word 0x24020800\n\t.word 0xA6020016\n\t.word 0xAE03001C\n\t.word 0x00005010\n\t.word 0x000A1042\n\t.word 0xA6020010\n\t.L801A496C:\n\t.word 0x8672000C\n\t.L801A4970:\n\t.word 0x00000000\n\t.word 0x2E420002\n\t.word 0x10400021\n\t.word 0x3C04801B\n\t.word 0x2484CEDC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A542FC\n\t.word 0x00408021\n\t.word 0x1200001A\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068C09\n\t.word 0x24060116\n\t.word 0xAE130024\n\t.word 0x8E630018\n\t.word 0x001212C0\n\t.word 0xA6020010\n\t.word 0xA6020014\n\t.word 0x24021000\n\t.word 0xA6020018\n\t.word 0x240200C0\n\t.word 0xA6020012\n\t.word 0x24020014\n\t.word 0xA6020016\n\t.word 0x32420001\n\t.word 0xA600001C\n\t.word 0xA600001A\n\t.word 0x10400007\n\t.word 0xAE030028\n\t.word 0x96020012\n\t.word 0x96030016\n\t.word 0x00021023\n\t.word 0x00031823\n\t.word 0xA6020012\n\t.word 0xA6030016\n\t.L801A4A00:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2452FFE4\n\t.word 0x2E420005\n\t.word 0x1040004C\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040064\n\t.word 0x3C040006\n\t.word 0x34846000\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x8E63001C\n\t.word 0x24428C7C\n\t.word 0xAE020004\n\t.word 0x26624628\n\t.word 0xAE020008\n\t.word 0x24020100\n\t.word 0xAE040018\n\t.word 0xA600001C\n\t.word 0xAE030000\n\t.word 0x9663000C\n\t.word 0x24040080\n\t.word 0xA6020026\n\t.word 0xA6020024\n\t.word 0x24020040\n\t.word 0xA602002C\n\t.word 0x2E420003\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.word 0xA6000028\n\t.word 0xA604002A\n\t.word 0xA604002E\n\t.word 0x00031880\n\t.word 0x3063007F\n\t.word 0x10400014\n\t.word 0xA603001E\n\t.word 0x00121B00\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00620019\n\t.word 0x02002021\n\t.word 0x3C02801E\n\t.word 0x24425864\n\t.word 0x00005010\n\t.word 0x000A3842\n\t.word 0x24E702AA\n\t.word 0x00071B03\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x8C660004\n\t.word 0x0C068C58\n\t.word 0x30E70FFF\n\t.word 0x080692C2\n\t.word 0x00000000\n\t.L801A4AE0:\n\t.word 0x24020003\n\t.word 0x16420008\n\t.word 0x00000000\n\t.word 0x3C05801B\n\t.word 0x8E020000\n\t.word 0x24A586F4\n\t.word 0x8C460004\n\t.word 0x8E040008\n\t.word 0x0C068BFE\n\t.word 0x00063040\n\t.L801A4B08:\n\t.word 0x0C0101A9\n\t.word 0x27A40020\n\t.word 0x0C0101CD\n\t.word 0x27A40020\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E075890\n\t.word 0x0C0681FD\n\t.word 0x24A50044\n\t.word 0x24040064\n\t.word 0x0C02CDAE\n\t.word 0xAE025890\n\t.L801A4B44:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2452FFDF\n\t.word 0x2E420041\n\t.word 0x104000FC\n\t.word 0x24040006\n\t.word 0x8E65001C\n\t.word 0x0C0683C1\n\t.word 0x00003021\n\t.word 0x16400025\n\t.word 0xAFA20090\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C05801B\n\t.word 0x24A586EC\n\t.word 0x26664628\n\t.word 0x8E63001C\n\t.word 0x2402000C\n\t.word 0xAC82001C\n\t.word 0x0C068350\n\t.word 0xAC830000\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x24040002\n\t.word 0x3C05801B\n\t.word 0x24A58C7C\n\t.word 0x0C0683C1\n\t.word 0x00003021\n\t.word 0x00003021\n\t.word 0x24070001\n\t.word 0x26650036\n\t.word 0x8FAA0090\n\t.word 0x24440008\n\t.word 0x25430008\n\t.L801A4BD0:\n\t.word 0x24C60001\n\t.word 0xA4A0FFF8\n\t.word 0xA4A70000\n\t.word 0x8C62FFFC\n\t.word 0x24A50038\n\t.word 0xAC82FFFC\n\t.word 0x94620000\n\t.word 0x2463001C\n\t.word 0xA4820000\n\t.word 0x28C20140\n\t.word 0x1440FFF5\n\t.word 0x24840014\n\t.L801A4C00:\n\t.word 0x2E420012\n\t.word 0x144000A0\n\t.word 0x3C02801E\n\t.word 0x84435872\n\t.word 0x2642FFEE\n\t.word 0x00430018\n\t.word 0x241E0140\n\t.word 0x26770028\n\t.word 0x3C165555\n\t.word 0x36D65556\n\t.word 0x8FB40090\n\t.word 0x2670005E\n\t.word 0x2691001B\n\t.word 0x3C02801E\n\t.word 0x84435870\n\t.word 0x00005012\n\t.word 0x000A1142\n\t.word 0x0043A821\n\t.L801A4C48:\n\t.word 0x8602FFD0\n\t.word 0x00000000\n\t.word 0x14400087\n\t.word 0x00000000\n\t.word 0x9622FFE9\n\t.word 0x9623FFEB\n\t.word 0x00021042\n\t.word 0x000210C0\n\t.word 0x24424628\n\t.word 0x02623821\n\t.word 0x00031842\n\t.word 0x000318C0\n\t.word 0x24634628\n\t.word 0x02634021\n\t.word 0x9622FFED\n\t.word 0x84E30002\n\t.word 0x00021042\n\t.word 0x000210C0\n\t.word 0x24424628\n\t.word 0x02A3182A\n\t.word 0x1060000D\n\t.word 0x02624821\n\t.word 0x85020002\n\t.word 0x00000000\n\t.word 0x02A2102A\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x85220002\n\t.word 0x00000000\n\t.word 0x02A2102A\n\t.word 0x10400003\n\t.word 0x24020031\n\t.word 0x16420069\n\t.word 0x00000000\n\t.L801A4CD0:\n\t.word 0x84E50000\n\t.word 0x85020000\n\t.word 0x85230000\n\t.word 0x00A22821\n\t.word 0x00A32821\n\t.word 0x00B60018\n\t.word 0x00052FC3\n\t.word 0x00005010\n\t.word 0x01452823\n\t.word 0xA6E50000\n\t.word 0x84E60002\n\t.word 0x85020002\n\t.word 0x85230002\n\t.word 0x00C23021\n\t.word 0x00C33021\n\t.word 0x00D60018\n\t.word 0x000637C3\n\t.word 0x00005010\n\t.word 0x01463023\n\t.word 0xA606FFCC\n\t.word 0x84E40004\n\t.word 0x85020004\n\t.word 0x85230004\n\t.word 0x00822021\n\t.word 0x00832021\n\t.word 0x00960018\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x00063400\n\t.word 0x24020001\n\t.word 0x000427C3\n\t.word 0xA602FFD0\n\t.word 0x00005010\n\t.word 0x01442023\n\t.word 0xA604FFCE\n\t.word 0x94E20000\n\t.word 0x00061C03\n\t.word 0x00451023\n\t.word 0xA602FFEA\n\t.word 0x94E20002\n\t.word 0x00042400\n\t.word 0x00431023\n\t.word 0xA602FFEC\n\t.word 0x94E20004\n\t.word 0x00042403\n\t.word 0x00441023\n\t.word 0xA602FFEE\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA602FFF2\n\t.word 0x95020002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602FFF4\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA602FFF6\n\t.word 0x95220000\n\t.word 0x00A30018\n\t.word 0x00451023\n\t.word 0xA602FFFA\n\t.word 0x95220002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602FFFC\n\t.word 0x95230004\n\t.word 0x00063503\n\t.word 0xA600FFD6\n\t.word 0x00641823\n\t.word 0xA603FFFE\n\t.word 0x00005012\n\t.word 0x000A1023\n\t.word 0x000213C3\n\t.word 0xA602FFD2\n\t.word 0xA606FFD4\n\t.word 0xA600FFDE\n\t.word 0xA600FFDC\n\t.word 0x0C011F3D\n\t.word 0xA600FFDA\n\t.word 0x2442C000\n\t.word 0x000211C3\n\t.word 0x0C011F3D\n\t.word 0xA602FFE2\n\t.word 0x2442C000\n\t.word 0x000211C3\n\t.word 0x0C011F3D\n\t.word 0xA602FFE4\n\t.word 0x2442C000\n\t.word 0x000211C3\n\t.word 0x0C011F3D\n\t.word 0xA602FFE6\n\t.word 0x30420003\n\t.word 0x24030008\n\t.word 0x00621823\n\t.word 0x24020080\n\t.word 0xA6030000\n\t.word 0xA222FFFC\n\t.word 0xA2200000\n\t.word 0x8E820000\n\t.word 0x3C030200\n\t.word 0x00431025\n\t.word 0xAE820000\n\t.L801A4E70:\n\t.word 0x26100038\n\t.word 0x26F70038\n\t.word 0x2631001C\n\t.word 0x27DEFFFF\n\t.word 0x17C0FF71\n\t.word 0x2694001C\n\t.L801A4E88:\n\t.word 0x26640028\n\t.word 0x26714628\n\t.word 0x8FA60090\n\t.word 0x0C068FD2\n\t.word 0x02202821\n\t.word 0x0C02CDA6\n\t.word 0x24040064\n\t.word 0x3C040006\n\t.word 0x34846000\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x8E63001C\n\t.word 0x24428C7C\n\t.word 0xAE040018\n\t.word 0x27A40020\n\t.word 0xAE020004\n\t.word 0x24020100\n\t.word 0xAE110008\n\t.word 0xA600001C\n\t.word 0xAE030000\n\t.word 0x9663000C\n\t.word 0x24050080\n\t.word 0xA6020026\n\t.word 0xA6020024\n\t.word 0x24020040\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.word 0xA6000028\n\t.word 0xA605002A\n\t.word 0xA602002C\n\t.word 0xA605002E\n\t.word 0x00031880\n\t.word 0x3063007F\n\t.word 0x0C0101A9\n\t.word 0xA603001E\n\t.word 0x0C0101CD\n\t.word 0x27A40020\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E075890\n\t.word 0x0C0681FD\n\t.word 0x24A50044\n\t.word 0x24040064\n\t.word 0x0C02CDAE\n\t.word 0xAE025890\n\t.L801A4F48:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2452FFD2\n\t.word 0x2E420019\n\t.word 0x10400057\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x2404005C\n\t.word 0x00408821\n\t.word 0x3C02801B\n\t.word 0x2442A5A4\n\t.word 0xAE220000\n\t.word 0x24020100\n\t.word 0xA6220016\n\t.word 0xA6220014\n\t.word 0x24020080\n\t.word 0xA622001A\n\t.word 0xA622001C\n\t.word 0x24020040\n\t.word 0xA6200012\n\t.word 0xA6200010\n\t.word 0xA6200018\n\t.word 0xA622001E\n\t.word 0xA2200006\n\t.word 0xA2200005\n\t.word 0xA2200004\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x3042007F\n\t.word 0xA622000C\n\t.word 0x2E420004\n\t.word 0x10400006\n\t.word 0x00121B00\n\t.word 0x00031882\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0x08069404\n\t.word 0xAE220008\n\t.L801A4FE4:\n\t.word 0x2E420012\n\t.word 0x14400008\n\t.word 0x24020019\n\t.word 0x00521023\n\t.word 0x00021300\n\t.word 0x000210C2\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x08069404\n\t.word 0xAE230008\n\t.L801A500C:\n\t.word 0xAE200008\n\t.L801A5010:\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00121280\n\t.word 0x00430019\n\t.word 0x00005010\n\t.word 0x0C00FB59\n\t.word 0x000A20C2\n\t.word 0x27B00048\n\t.word 0x02002821\n\t.word 0x00023083\n\t.word 0x24C60C00\n\t.word 0x00063400\n\t.word 0x00063403\n\t.word 0x86640010\n\t.word 0x0C068C12\n\t.word 0x00C03821\n\t.word 0x3C04800F\n\t.word 0x86620020\n\t.word 0x248402C8\n\t.word 0xAFA2005C\n\t.word 0x86620022\n\t.word 0x02002821\n\t.word 0xAFA20060\n\t.word 0x86620024\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA20064\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E075890\n\t.word 0x0C0688A2\n\t.word 0x24A50044\n\t.word 0x2404005C\n\t.word 0x0C02CDAE\n\t.word 0xAE025890\n\t.L801A50B8:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2452FFE1\n\t.word 0x2E42000A\n\t.word 0x10400045\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00122280\n\t.word 0x3C03CCCC\n\t.word 0x3463CCCD\n\t.word 0x00830019\n\t.word 0x00408821\n\t.word 0x00005010\n\t.word 0x0C00FB59\n\t.word 0x000A20C2\n\t.word 0x00021080\n\t.word 0x24421000\n\t.word 0xA7A20078\n\t.word 0xA7A20068\n\t.word 0x24021000\n\t.word 0x3C04800F\n\t.word 0xA7A20070\n\t.word 0xA7A00076\n\t.word 0xA7A00074\n\t.word 0xA7A00072\n\t.word 0xA7A0006E\n\t.word 0xA7A0006C\n\t.word 0xA7A0006A\n\t.word 0x86620020\n\t.word 0x248402C8\n\t.word 0xAFA2007C\n\t.word 0x86620022\n\t.word 0x27A50068\n\t.word 0xAFA20080\n\t.word 0x86620024\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA20084\n\t.word 0x3C02801B\n\t.word 0x2442B9AC\n\t.word 0xAE220000\n\t.word 0x2E420007\n\t.word 0xA220000A\n\t.word 0xA2200009\n\t.word 0x14400009\n\t.word 0xA2200008\n\t.word 0x2402000A\n\t.word 0x00521023\n\t.word 0x00021300\n\t.word 0x00021082\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x08069466\n\t.word 0xAE23000C\n\t.L801A5194:\n\t.word 0xAE20000C\n\t.L801A5198:\n\t.word 0x27B00068\n\t.word 0x02002021\n\t.word 0x240200F0\n\t.word 0x0C0101A9\n\t.word 0xAE22001C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E075890\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE025890\n\t.L801A51E0:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2452FFE4\n\t.word 0x2E420010\n\t.word 0x1040006B\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24120008\n\t.word 0x0040A021\n\t.word 0x3C175555\n\t.word 0x36F75556\n\t.word 0x3C162AAA\n\t.word 0x36D6AAAB\n\t.word 0x3C159249\n\t.word 0x36B52493\n\t.word 0x3C04801B\n\t.L801A5220:\n\t.word 0x2484CF0C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A534A0\n\t.word 0x00408821\n\t.word 0x12200057\n\t.word 0x2624000C\n\t.word 0x00002821\n\t.word 0x0C068C09\n\t.word 0x24060008\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x02028021\n\t.word 0x24028000\n\t.word 0x02028021\n\t.word 0x00108203\n\t.word 0x02908021\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0xAE330010\n\t.word 0x00570018\n\t.word 0x02002021\n\t.word 0x000217C3\n\t.word 0x00001810\n\t.word 0x00621023\n\t.word 0x0C00FB59\n\t.word 0xA6220014\n\t.word 0x00570018\n\t.word 0x000217C3\n\t.word 0xA6200016\n\t.word 0x00001810\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x26240014\n\t.word 0x2625001C\n\t.word 0x00021103\n\t.word 0x24031770\n\t.word 0x00621823\n\t.word 0x0C00FD81\n\t.word 0xA623001A\n\t.word 0x9624001C\n\t.word 0x00000000\n\t.word 0x00042400\n\t.word 0x00041403\n\t.word 0x00560018\n\t.word 0x96630020\n\t.word 0x96250020\n\t.word 0x96220014\n\t.word 0x00052C00\n\t.word 0x00431021\n\t.word 0x00004810\n\t.word 0xA6220014\n\t.word 0x00051403\n\t.word 0x00560018\n\t.word 0x96630024\n\t.word 0x96220018\n\t.word 0x000427C3\n\t.word 0x00431021\n\t.word 0xA6220018\n\t.word 0x000910C3\n\t.word 0x96660022\n\t.word 0x00441023\n\t.word 0xA622001C\n\t.word 0x8624001C\n\t.word 0x00004010\n\t.word 0x00042023\n\t.word 0x00000000\n\t.word 0x00950018\n\t.word 0x00052FC3\n\t.word 0x000810C3\n\t.word 0x00451023\n\t.word 0xA6220020\n\t.word 0x86230020\n\t.word 0x00003810\n\t.word 0x00031823\n\t.word 0x00000000\n\t.word 0x00750018\n\t.word 0x26940200\n\t.word 0xA6260016\n\t.word 0x00E41021\n\t.word 0x000210C3\n\t.word 0x000427C3\n\t.word 0x00441023\n\t.word 0xA6220024\n\t.word 0x00004010\n\t.word 0x01031021\n\t.word 0x000210C3\n\t.word 0x00031FC3\n\t.word 0x00431023\n\t.word 0xA6220028\n\t.L801A5394:\n\t.word 0x2652FFFF\n\t.word 0x1640FFA1\n\t.word 0x3C04801B\n\t.L801A53A0:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2452FFDA\n\t.word 0x2E42001F\n\t.word 0x10400052\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24120008\n\t.word 0x0040A021\n\t.word 0x3C04801B\n\t.L801A53C8:\n\t.word 0x2484CEFC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5337C\n\t.word 0x00408821\n\t.word 0x12200044\n\t.word 0x2624000C\n\t.word 0x00002821\n\t.word 0x0C068C09\n\t.word 0x24060007\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x02028021\n\t.word 0x24028000\n\t.word 0x02028021\n\t.word 0x00108203\n\t.word 0x02908021\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x00021043\n\t.word 0x0C00FB59\n\t.word 0xA6220010\n\t.word 0x00021043\n\t.word 0xA6220014\n\t.word 0x0C011F3D\n\t.word 0xA6200012\n\t.word 0x26240010\n\t.word 0x26250018\n\t.word 0x00021103\n\t.word 0x24421000\n\t.word 0x0C00FD81\n\t.word 0xA6220016\n\t.word 0x96220010\n\t.word 0x96630020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220010\n\t.word 0x96220014\n\t.word 0x96630024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6220014\n\t.word 0x2403FF9C\n\t.word 0x304201FF\n\t.word 0x96640022\n\t.word 0x24420200\n\t.word 0xA623001A\n\t.word 0x96230018\n\t.word 0x00822023\n\t.word 0x00031C00\n\t.word 0x9622001C\n\t.word 0x00031D43\n\t.word 0xA6240012\n\t.word 0xA6230018\n\t.word 0x00021400\n\t.word 0x00021543\n\t.word 0xA622001C\n\t.word 0x86640010\n\t.word 0x0C00FB59\n\t.word 0x26940200\n\t.word 0x00021023\n\t.word 0x00021203\n\t.word 0xA6220020\n\t.word 0x86640010\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA6220024\n\t.word 0x2402000A\n\t.word 0xA6220022\n\t.L801A54F0:\n\t.word 0x2652FFFF\n\t.word 0x1640FFB4\n\t.word 0x3C04801B\n\t.L801A54FC:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8E640018\n\t.word 0x27B00088\n\t.word 0x0C031B7B\n\t.word 0x02002821\n\t.word 0x3C04801B\n\t.word 0x2484CCC4\n\t.word 0x24050101\n\t.word 0x0C0311E1\n\t.word 0x02003021\n\t.L801A5530:\n\t.word 0x8663000C\n\t.word 0x24020044\n\t.word 0x1462000B\n\t.word 0x3C03801E\n\t.word 0x8664000E\n\t.word 0x8C635874\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A5568:\n\t.word 0x8662000C\n\t.word 0x9663000C\n\t.word 0x28420062\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA662000C\n\t.word 0x08069563\n\t.word 0x00001021\n\t.L801A5588:\n\t.word 0x24020002\n\t.L801A558C:\n\t.word 0x8FBF00BC\n\t.word 0x8FBE00B8\n\t.word 0x8FB700B4\n\t.word 0x8FB600B0\n\t.word 0x8FB500AC\n\t.word 0x8FB400A8\n\t.word 0x8FB300A4\n\t.word 0x8FB200A0\n\t.word 0x8FB1009C\n\t.word 0x8FB00098\n\t.word 0x27BD00C0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1020 */

__asm__(".globl func_801A55C0\nfunc_801A55C0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x24170001\n\t.word 0x3C040001\n\t.word 0x34848928\n\t.word 0x3C02801E\n\t.word 0x8C425894\n\t.word 0x3C03801E\n\t.word 0x0806958C\n\t.word 0xAE600010\n\t.L801A5618:\n\t.word 0x3C040002\n\t.word 0x34848928\n\t.word 0x3C02801E\n\t.word 0x8C425894\n\t.word 0x3C03801E\n\t.word 0xAE770010\n\t.L801A5630:\n\t.word 0x00441021\n\t.word 0xAC625890\n\t.word 0x8663000C\n\t.word 0x3C02801E\n\t.word 0xAC40586C\n\t.word 0x24020001\n\t.word 0x146200BC\n\t.word 0x3C04801B\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x14400034\n\t.word 0x3C02801E\n\t.word 0x3C04801B\n\t.word 0x2484CEBC\n\t.word 0x24066428\n\t.word 0x3C10801E\n\t.word 0xA263000F\n\t.word 0x8E055894\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x3C04801B\n\t.word 0x2484CECC\n\t.word 0x24060478\n\t.word 0x24070006\n\t.word 0x8E025894\n\t.word 0x3405C850\n\t.word 0x0C02CA80\n\t.word 0x00452821\n\t.word 0x3C04801B\n\t.word 0x2484CEDC\n\t.word 0x24060464\n\t.word 0x24070004\n\t.word 0x8E025894\n\t.word 0x3405E320\n\t.word 0x0C02CA80\n\t.word 0x00452821\n\t.word 0x3C04801B\n\t.word 0x2484CEEC\n\t.word 0x2406002C\n\t.word 0x24070060\n\t.word 0x8E025894\n\t.word 0x3405F4B0\n\t.word 0x0C02CA80\n\t.word 0x00452821\n\t.word 0x3C020001\n\t.word 0x34420530\n\t.word 0x3C04801B\n\t.word 0x2484CEFC\n\t.word 0x24060028\n\t.word 0x8E055894\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x00A22821\n\t.word 0x3C020001\n\t.word 0x34420F30\n\t.word 0x3C04801B\n\t.word 0x2484CF0C\n\t.word 0x2406002C\n\t.word 0x8E055894\n\t.word 0x24070060\n\t.word 0x0C02CA80\n\t.word 0x00A22821\n\t.word 0x3C02801E\n\t.L801A572C:\n\t.word 0x8C425874\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x9263000E\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1440007B\n\t.word 0x00002821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420008\n\t.word 0x3C04801E\n\t.word 0x90430000\n\t.word 0x8C925894\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438821\n\t.L801A5790:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0x10510043\n\t.word 0x00000000\n\t.L801A57B4:\n\t.word 0x24A50001\n\t.word 0x28A20002\n\t.word 0x1440FFF4\n\t.word 0x26526428\n\t.word 0x3C04801B\n\t.word 0x2484CEBC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A545A0\n\t.word 0x00409021\n\t.word 0x2644000C\n\t.word 0x00002821\n\t.word 0x0C068C09\n\t.word 0x24061907\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x9262000E\n\t.word 0x26470020\n\t.word 0xAE510018\n\t.word 0x0C02CE58\n\t.word 0xA642000E\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x3C10801E\n\t.word 0x8E045878\n\t.word 0x96220024\n\t.word 0x27A70010\n\t.word 0x0C02CE58\n\t.word 0xA6420022\n\t.word 0x8E025878\n\t.word 0x87A40010\n\t.word 0x87A50014\n\t.word 0x94420024\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x86430020\n\t.word 0x86420024\n\t.word 0x00642023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0xA6420010\n\t.word 0x24028001\n\t.word 0xA6420014\n\t.word 0xA6420012\n\t.word 0x9263000E\n\t.word 0x24020001\n\t.word 0x1062000F\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x3C110001\n\t.word 0x0806963F\n\t.word 0x24040006\n\t.L801A5894:\n\t.word 0x24020002\n\t.word 0x1062000B\n\t.word 0x3C110001\n\t.word 0x0806963F\n\t.word 0x24040006\n\t.L801A58A8:\n\t.word 0x08069633\n\t.word 0x36311FB0\n\t.L801A58B0:\n\t.word 0x3C110001\n\t.word 0x08069633\n\t.word 0x363142D8\n\t.L801A58BC:\n\t.word 0x0000B821\n\t.word 0x0806964E\n\t.word 0xA660000C\n\t.L801A58C8:\n\t.word 0x36316600\n\t.L801A58CC:\n\t.word 0x3C05801A\n\t.word 0x24A55E34\n\t.word 0x3C10801E\n\t.word 0x8E045894\n\t.word 0x240608CA\n\t.word 0x0C068BFE\n\t.word 0x00912021\n\t.word 0x8E025894\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0xAE42001C\n\t.word 0x24040006\n\t.L801A58FC:\n\t.word 0x8E45001C\n\t.word 0x0C0683C1\n\t.word 0x00003021\n\t.word 0x24030140\n\t.word 0x24040040\n\t.word 0x2442001B\n\t.L801A5914:\n\t.word 0xA040FFFC\n\t.word 0xA0440000\n\t.word 0x2463FFFF\n\t.word 0x1460FFFC\n\t.word 0x2442001C\n\t.word 0x9262000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA262000E\n\t.L801A5938:\n\t.word 0x3C04801B\n\t.L801A593C:\n\t.word 0x0C02CADA\n\t.word 0x2484CEBC\n\t.word 0x3C04801B\n\t.word 0x2484CECC\n\t.word 0x0C02CADA\n\t.word 0x0040B021\n\t.word 0x3C04801B\n\t.word 0x2484CEDC\n\t.word 0x0C02CADA\n\t.word 0x0040A821\n\t.word 0x3C04801B\n\t.word 0x2484CEEC\n\t.word 0x0C02CADA\n\t.word 0x0040A021\n\t.word 0x3C04801B\n\t.word 0x2484CEFC\n\t.word 0x0C02CADA\n\t.word 0x00409021\n\t.word 0x3C04801B\n\t.word 0x2484CF0C\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x3C03801E\n\t.word 0x8C64586C\n\t.word 0x00002821\n\t.word 0x0C031B6D\n\t.word 0x00408021\n\t.word 0x12E00011\n\t.word 0x00000000\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x16C0000B\n\t.word 0x00000000\n\t.word 0x16A00009\n\t.word 0x00000000\n\t.word 0x16800007\n\t.word 0x00000000\n\t.word 0x16400005\n\t.word 0x00000000\n\t.word 0x16200003\n\t.word 0x00000000\n\t.word 0x1200000B\n\t.word 0x24020002\n\t.L801A59F0:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420032\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA660000C\n\t.L801A5A18:\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x488 */

__asm__(".globl func_801A5A48\nfunc_801A5A48:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x2610CEAC\n\t.word 0x02002021\n\t.word 0x3C05801E\n\t.word 0x24A5587C\n\t.word 0x24060014\n\t.word 0x3C03801E\n\t.word 0x3C02801B\n\t.word 0x2442CF1C\n\t.word 0xAC625894\n\t.word 0x3C02801E\n\t.word 0xAFBF0018\n\t.word 0xAC515874\n\t.word 0x92230000\n\t.word 0x3C07801E\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0xACE25878\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A555C0\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C068C09\n\t.word 0x24060002\n\t.word 0x3C02801B\n\t.word 0x244686F4\n\t.word 0x94C30004\n\t.word 0x8CC2FFFC\n\t.word 0x24C60008\n\t.word 0x2447FFFF\n\t.word 0x00604021\n\t.L801A5AFC:\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0x84C50002\n\t.word 0x94C40002\n\t.word 0x00A2102A\n\t.word 0x10400003\n\t.word 0x00031400\n\t.word 0x080696CD\n\t.word 0x00804021\n\t.L801A5B20:\n\t.word 0x00021403\n\t.word 0x0045102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00801821\n\t.L801A5B34:\n\t.word 0x24E7FFFF\n\t.word 0x14E0FFF0\n\t.word 0x24C60008\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x00681823\n\t.word 0xA4485870\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621821\n\t.word 0xA4835872\n\t.word 0x92220001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400008\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x2484C094\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x2484CF1C\n\t.word 0x3C02801B\n\t.L801A5B90:\n\t.word 0x2442CEAC\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */
