/**
 * @file effect_103.c
 * @brief Blizzara
 */
#include "common.h"

u8 *func_801A2C90(); /* extern */
s32 func_801A0B98(u8 *, s32, s32);
s32 func_801A0D80(u8 *, s32, s32);

void func_801A0000(void) {
    func_801A2C90();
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

__asm__(".globl func_801A0080\nfunc_801A0080:\n\t.word 0x8C85000C\n\t.word 0x00000000\n\t.word 0x8CA30000\n\t.word 0x8C860010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x24420004\n\t.word 0x00A22821\n\t.word 0xAC85000C\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x24420004\n\t.word 0x00C23021\n\t.word 0x00E01021\n\t.word 0x03E00008\n\t.word 0xAC860010"); /* 0x50 */

s32 func_801A00D0(u8* arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8* temp = *(u8**)(arg0 + 0xC);
    *(u8**)(arg0 + 0xC) = temp + (*(s32*)temp * 24 + 4);
    return arg3;
}

__asm__(".globl func_801A0100\nfunc_801A0100:\n\t.word 0x8C85000C\n\t.word 0x00000000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x24420004\n\t.word 0x00A22821\n\t.word 0x00E01021\n\t.word 0x03E00008\n\t.word 0xAC85000C"); /* 0x30 */

s32 func_801A0130(u8* arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8* temp = *(u8**)(arg0 + 0xC);
    *(u8**)(arg0 + 0xC) = temp + (*(s32*)temp * 24 + 4);
    return arg3;
}

__asm__(".globl func_801A0160\nfunc_801A0160:\n\t.word 0x27BDFFE8\n\t.word 0x00806821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8DA40010\n\t.word 0x8DA3000C\n\t.word 0x24820004\n\t.word 0x00408021\n\t.word 0x24620004\n\t.word 0xADB00010\n\t.word 0x8C710000\n\t.word 0x0040C821\n\t.word 0x1A200197\n\t.word 0xADB9000C\n\t.word 0x24120007\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0FFF00\n\t.word 0x2498000C\n\t.word 0x246E001B\n\t.word 0x24E9FFF8\n\t.L801A01CC:\n\t.word 0x95C5FFED\n\t.word 0x8DA40008\n\t.word 0x95C3FFEF\n\t.word 0x95C2FFF1\n\t.word 0x00052880\n\t.word 0x00852821\n\t.word 0x00031880\n\t.word 0x00831821\n\t.word 0x00021080\n\t.word 0x00822021\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8840000\n\t.word 0xC8850004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122000B\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF5\n\t.word 0x8DA30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220014\n\t.word 0x8DC2FFF9\n\t.word 0x8DA30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220020\n\t.word 0x95C2FFF3\n\t.word 0x8DA30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22002C\n\t.word 0x25A2003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA2003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400159\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25A20030\n\t.word 0xE8580000\n\t.word 0x8DA20030\n\t.word 0x00000000\n\t.word 0x0441000A\n\t.word 0x24E40008\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x91C20000\n\t.word 0x00000000\n\t.word 0x10400146\n\t.word 0x00000000\n\t.L801A02D8:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50001\n\t.L801A0310:\n\t.word 0x9522001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A0328:\n\t.word 0x95220028\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A0340:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A0358:\n\t.word 0x9522001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A0370:\n\t.word 0x9522002A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A20007\n\t.word 0x34A50040\n\t.word 0x30A20007\n\t.L801A038C:\n\t.word 0x10520117\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620114\n\t.word 0x25A20038\n\t.word 0xE8470000\n\t.word 0x8DC2FFFD\n\t.word 0x00E06021\n\t.word 0xAD220018\n\t.word 0x8DC20001\n\t.word 0x24E70028\n\t.word 0xAD220024\n\t.word 0x25290028\n\t.word 0x8DA30038\n\t.word 0x8DA20018\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x30422000\n\t.word 0x104000C3\n\t.word 0x02635021\n\t.word 0x91C20004\n\t.word 0x00000000\n\t.word 0x104000BF\n\t.word 0x00E02821\n\t.word 0x25290020\n\t.word 0x8D22FFC8\n\t.word 0x8D23FFD4\n\t.word 0x8D24FFE0\n\t.word 0xAD22FFF0\n\t.word 0xAD23FFF8\n\t.word 0xAD240000\n\t.word 0x91C20004\n\t.word 0x00000000\n\t.word 0xA122FFEE\n\t.word 0xA122FFED\n\t.word 0xA122FFEC\n\t.word 0x8F020004\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8F020008\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x97020002\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DA20018\n\t.word 0x3C030002\n\t.word 0x00431024\n\t.word 0x10400097\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x2529000C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25A20020\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91A40022\n\t.word 0x91A20020\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85A30026\n\t.word 0x85A20024\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068132\n\t.word 0xAD040004\n\t.L801A04C4:\n\t.word 0xAD000004\n\t.L801A04C8:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x010B1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x90A3000C\n\t.word 0x95A2001C\n\t.word 0x90A4001C\n\t.word 0x00624021\n\t.word 0x90A30014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91A2002C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA0A2000C\n\t.word 0x91A2002C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA0A20014\n\t.word 0x91A2002C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806815A\n\t.word 0xA0A2001C\n\t.L801A055C:\n\t.word 0xA0A8000C\n\t.word 0xA0A30014\n\t.word 0xA0A4001C\n\t.L801A0568:\n\t.word 0x90A3000D\n\t.word 0x95A2001E\n\t.word 0x90A4001D\n\t.word 0x00624021\n\t.word 0x90A30015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91A2002E\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA0A2000D\n\t.word 0x91A2002E\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA0A20015\n\t.word 0x91A2002E\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068176\n\t.word 0xA0A2001D\n\t.L801A05CC:\n\t.word 0xA0A8000D\n\t.word 0xA0A30015\n\t.word 0xA0A4001D\n\t.L801A05D8:\n\t.word 0x00E04021\n\t.word 0x2529000C\n\t.word 0x24020026\n\t.word 0xA0B20003\n\t.word 0x8CA30000\n\t.word 0xA0A20007\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8D430000\n\t.word 0x00AB1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA1020003\n\t.word 0x25A20028\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91A4002A\n\t.word 0x91A20028\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85A3002E\n\t.word 0x85A2002C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080681A1\n\t.word 0xAD040004\n\t.L801A0680:\n\t.word 0xAD000004\n\t.L801A0684:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x080681B6\n\t.word 0x010B1824\n\t.L801A06AC:\n\t.word 0xA0B20003\n\t.word 0x8CA30000\n\t.word 0x24020026\n\t.word 0xA0A20007\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8D420000\n\t.word 0x00AB1824\n\t.L801A06D8:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A06E4:\n\t.word 0x8D830000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x018B1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400033\n\t.word 0x00000000\n\t.word 0x91C20000\n\t.word 0x00000000\n\t.word 0x1040002F\n\t.word 0x00E02021\n\t.word 0x25290014\n\t.word 0x8D820008\n\t.word 0x24E70014\n\t.word 0xAD22FFFC\n\t.word 0x8D820014\n\t.word 0x3C05E100\n\t.word 0xAD220000\n\t.word 0x8D820020\n\t.word 0x008B2024\n\t.word 0xAD220004\n\t.word 0x91C30000\n\t.word 0x24020004\n\t.word 0xA122FFF7\n\t.word 0x24020022\n\t.word 0xA122FFFB\n\t.word 0xA123FFFA\n\t.word 0xA123FFF9\n\t.word 0xA123FFF8\n\t.word 0x8D23FFF4\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD23FFF4\n\t.word 0x8D420000\n\t.word 0x25290008\n\t.word 0x004F1024\n\t.word 0x00441025\n\t.word 0xAD420000\n\t.word 0x24020001\n\t.word 0xA1220003\n\t.word 0x8D230000\n\t.word 0x34A50240\n\t.word 0xAD250004\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x00E01821\n\t.word 0x24E70008\n\t.word 0x8D420000\n\t.word 0x006B1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A07EC:\n\t.word 0x24C60001\n\t.word 0x25CE001C\n\t.word 0x2739001C\n\t.word 0x27180014\n\t.word 0x00D1102A\n\t.word 0x1440FE72\n\t.word 0x26100014\n\t.L801A0808:\n\t.word 0x00E01021\n\t.word 0xADB9000C\n\t.word 0xADB00010\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6D4 */

__asm__(".globl func_801A0834\nfunc_801A0834:\n\t.word 0x8C85000C\n\t.word 0x00000000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x24420004\n\t.word 0x00A22821\n\t.word 0x00E01021\n\t.word 0x03E00008\n\t.word 0xAC85000C"); /* 0x30 */

__asm__(".globl func_801A0864\nfunc_801A0864:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E020000\n\t.word 0x00A08821\n\t.word 0x8C440000\n\t.word 0x8E030004\n\t.word 0x00441021\n\t.word 0xAE02000C\n\t.word 0x8C620000\n\t.word 0x00C09021\n\t.word 0x00621821\n\t.word 0x8E020018\n\t.word 0x24630008\n\t.word 0x30421000\n\t.word 0x14400002\n\t.word 0xAE030010\n\t.word 0xAE000014\n\t.L801A08B8:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068008\n\t.word 0x02403021\n\t.word 0x0806823B\n\t.word 0x00403821\n\t.L801A08E4:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A08EC:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068014\n\t.word 0x02403021\n\t.word 0x08068248\n\t.word 0x00403821\n\t.L801A0918:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A0920:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068020\n\t.word 0x02403021\n\t.word 0x08068255\n\t.word 0x00403821\n\t.L801A094C:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A0954:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068034\n\t.word 0x02403021\n\t.word 0x08068262\n\t.word 0x00403821\n\t.L801A0980:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A0988:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068040\n\t.word 0x02403021\n\t.word 0x0806826F\n\t.word 0x00403821\n\t.L801A09B4:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A09BC:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06804C\n\t.word 0x02403021\n\t.word 0x0806827C\n\t.word 0x00403821\n\t.L801A09E8:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A09F0:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068058\n\t.word 0x02403021\n\t.word 0x08068289\n\t.word 0x00403821\n\t.L801A0A1C:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A0A24:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06820D\n\t.word 0x02403021\n\t.word 0x08068296\n\t.word 0x00403821\n\t.L801A0A50:\n\t.word 0x24620004\n\t.word 0xAE02000C\n\t.L801A0A58:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

s32 func_801A0A78(u8* arg0, s32 arg1, s32 arg2) {
    u8* temp = *(u8**)(arg0 + 0x20);
    *(u8**)(arg0 + 0x20) = temp + (*(s32*)temp * 12 + 4);
    return arg2;
}

s32 func_801A0AA8(u8* arg0, s32 arg1, s32 arg2) {
    u8* temp = *(u8**)(arg0 + 0x20);
    *(u8**)(arg0 + 0x20) = temp + (*(s32*)temp * 12 + 4);
    return arg2;
}

s32 func_801A0AD8(u8* arg0, s32 arg1, s32 arg2) {
    u8* temp = *(u8**)(arg0 + 0x20);
    *(u8**)(arg0 + 0x20) = temp + (*(s32*)temp * 20 + 4);
    return arg2;
}

s32 func_801A0B08(u8* arg0, s32 arg1, s32 arg2) {
    u8* temp = *(u8**)(arg0 + 0x20);
    *(u8**)(arg0 + 0x20) = temp + (*(s32*)temp * 24 + 4);
    return arg2;
}

s32 func_801A0B38(u8* arg0, s32 arg1, s32 arg2) {
    u8* temp = *(u8**)(arg0 + 0x20);
    *(u8**)(arg0 + 0x20) = temp + (*(s32*)temp * 20 + 4);
    return arg2;
}

s32 func_801A0B68(u8* arg0, s32 arg1, s32 arg2) {
    u8* temp = *(u8**)(arg0 + 0x20);
    *(u8**)(arg0 + 0x20) = temp + (*(s32*)temp * 24 + 4);
    return arg2;
}

__asm__(".globl func_801A0B98\nfunc_801A0B98:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0x00A0C021\n\t.word 0x00C03821\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D430020\n\t.word 0x00005821\n\t.word 0x24620004\n\t.word 0x8C6F0000\n\t.word 0x00404821\n\t.word 0x19E00065\n\t.word 0xAD490020\n\t.word 0x3C190200\n\t.word 0x2468001C\n\t.L801A0BD8:\n\t.word 0x9502FFEC\n\t.word 0x8D430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E40007\n\t.word 0xB8E40004\n\t.word 0x00F81023\n\t.word 0x24E70008\n\t.word 0x00021083\n\t.word 0xA502FFEC\n\t.word 0x9502FFEE\n\t.word 0x8D430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E40007\n\t.word 0xB8E40004\n\t.word 0x00F81023\n\t.word 0x24E70008\n\t.word 0x00021083\n\t.word 0xA502FFEE\n\t.word 0x9502FFF0\n\t.word 0x8D430004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E40007\n\t.word 0xB8E40004\n\t.word 0x00F81023\n\t.word 0x00021083\n\t.word 0xA502FFF0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x24E70008\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x00591025\n\t.word 0xAD220000\n\t.L801A0CB8:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A0CDC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400018\n\t.word 0x00000000\n\t.word 0x91500008\n\t.word 0x91510009\n\t.word 0x9152000A\n\t.word 0x00106100\n\t.word 0x00116900\n\t.word 0x00127100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x25220014\n\t.word 0xC8540000\n\t.word 0xC9150000\n\t.word 0xC9360000\n\t.word 0xC9260000\n\t.word 0x8D50000C\n\t.word 0x00000000\n\t.word 0x48904000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0xE8540000\n\t.word 0xE9150000\n\t.word 0xE9360000\n\t.L801A0D4C:\n\t.word 0x256B0001\n\t.word 0x2508001C\n\t.word 0x016F102A\n\t.word 0x1440FF9F\n\t.word 0x2529001C\n\t.L801A0D60:\n\t.word 0xAD490020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E8 */

__asm__(".globl func_801A0D80\nfunc_801A0D80:\n\t.word 0x8C850020\n\t.word 0x00000000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x24420004\n\t.word 0x00A22821\n\t.word 0x00C01021\n\t.word 0x03E00008\n\t.word 0xAC850020"); /* 0x30 */

s32 func_801A0DB0(u8 *arg0, s32 arg1, s32 arg2) {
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
        v = func_801A0A78(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0AA8(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0AD8(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0B08(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0B38(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0B68(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0B98(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    p = *(u8 **)(arg0 + 0x20);
    cmd = *(s32 *)p;
    if (cmd != 0) {
        v = func_801A0D80(arg0, arg2, v);
    } else {
        *(u8 **)(arg0 + 0x20) = p + 4;
    }
    return v;
}

u8 *func_801A0F74(s32 arg0, u8 *arg1, s32 *outCount) {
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

void func_801A1090(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A10B4(s32 *arg0, s32 *arg1, s32 arg2) {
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

void func_801A10E0(s16 arg0, u8 *arg1, s16 arg2) {
    s32 a = (rsin(arg0) * arg2) >> 0xC;
    s32 b = (rcos(arg0) * arg2) >> 0xC;

    *(u16 *)(arg1 + 0x00) = b;
    *(u16 *)(arg1 + 0x02) = 0;
    *(u16 *)(arg1 + 0x04) = a;
    *(u16 *)(arg1 + 0x06) = 0;
    *(u16 *)(arg1 + 0x08) = arg2;
    *(u16 *)(arg1 + 0x0A) = 0;
    *(u16 *)(arg1 + 0x0C) = -a;
    *(u16 *)(arg1 + 0x0E) = 0;
    *(u16 *)(arg1 + 0x10) = b;
}

__asm__(".globl func_801A1180\nfunc_801A1180:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x24040058\n\t.word 0xAFBF0038\n\t.word 0x0C02CDA6\n\t.word 0xAFB00030\n\t.word 0x00408021\n\t.word 0xAE00000C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1040000C\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x00042280\n\t.word 0x00820018\n\t.word 0x000427C3\n\t.word 0x00004010\n\t.word 0x0C00FB59\n\t.word 0x01042023\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x08068486\n\t.word 0xAE03000C\n\t.L801A11E4:\n\t.word 0x28820012\n\t.word 0x1440000B\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x2484FFEE\n\t.word 0x00042280\n\t.word 0x00820018\n\t.word 0x000427C3\n\t.word 0x00004010\n\t.word 0x00081043\n\t.word 0x0C00FB59\n\t.word 0x00442023\n\t.word 0xAE02000C\n\t.L801A1218:\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x10400025\n\t.word 0x00000000\n\t.word 0x8624001C\n\t.word 0x86260022\n\t.word 0x0C068438\n\t.word 0x27A50010\n\t.word 0x3C04800F\n\t.word 0x86220014\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x86220016\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220018\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x24422EF4\n\t.word 0xAC820000\n\t.word 0x240200F3\n\t.word 0x3C10801E\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0xA080000A\n\t.word 0xA0800009\n\t.word 0xA0800008\n\t.word 0x8C45A5E8\n\t.word 0x8E0715C0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0xAE0215C0\n\t.L801A12BC:\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x9622001C\n\t.word 0x9624001E\n\t.word 0x9623000C\n\t.word 0x00441021\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x2863001E\n\t.word 0xA622001C\n\t.word 0x1060002A\n\t.word 0x24020002\n\t.word 0x92220026\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x84430026\n\t.word 0x86220016\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x240200F0\n\t.word 0xA622001A\n\t.word 0x2402FF80\n\t.word 0xA6220024\n\t.word 0x24020001\n\t.word 0xA2220026\n\t.L801A1338:\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xA6220024\n\t.word 0x00021400\n\t.word 0x18400002\n\t.word 0x00000000\n\t.word 0xA6200024\n\t.L801A1358:\n\t.word 0x9622001A\n\t.word 0x96230024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420005\n\t.word 0x10400002\n\t.word 0x24020005\n\t.word 0xA622001A\n\t.L801A1384:\n\t.word 0x96230022\n\t.word 0x9624001A\n\t.word 0x00001021\n\t.word 0x00641821\n\t.word 0xA6230022\n\t.L801A1398:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

__asm__(".globl func_801A13B0\nfunc_801A13B0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x24040058\n\t.word 0xAFBF0038\n\t.word 0x0C02CDA6\n\t.word 0xAFB00030\n\t.word 0x00408021\n\t.word 0xAE00000C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1040000C\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x00042280\n\t.word 0x00820018\n\t.word 0x000427C3\n\t.word 0x00004010\n\t.word 0x0C00FB59\n\t.word 0x01042023\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x08068511\n\t.word 0xAE03000C\n\t.L801A1414:\n\t.word 0x2882000E\n\t.word 0x1440000A\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x2484FFF2\n\t.word 0x00042280\n\t.word 0x00820018\n\t.word 0x000427C3\n\t.word 0x00004010\n\t.word 0x0C00FB59\n\t.word 0x01042023\n\t.word 0xAE02000C\n\t.L801A1444:\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x1040002D\n\t.word 0x3C04800F\n\t.word 0x9622001A\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0xA7A00016\n\t.word 0xA7A20010\n\t.word 0x9622001A\n\t.word 0xA7A0001A\n\t.word 0xA7A0001C\n\t.word 0xA7A0001E\n\t.word 0xA7A20018\n\t.word 0x9622001A\n\t.word 0x00000000\n\t.word 0xA7A20020\n\t.word 0x86220010\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x86220012\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220014\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x24423BDC\n\t.word 0xAC820000\n\t.word 0x240200F3\n\t.word 0x3C10801E\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0xA080000A\n\t.word 0xA0800009\n\t.word 0xA0800008\n\t.word 0x8C45A5E8\n\t.word 0x8E0715C0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0xAE0215C0\n\t.L801A1508:\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420014\n\t.word 0x10400011\n\t.word 0x24020002\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842001E\n\t.word 0x10400002\n\t.word 0x2402001E\n\t.word 0xA622001C\n\t.L801A1560:\n\t.word 0x9623001A\n\t.word 0x9624001C\n\t.word 0x00001021\n\t.word 0x00641821\n\t.word 0xA623001A\n\t.L801A1574:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A158C\nfunc_801A158C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x240400B4\n\t.word 0xAFBF0020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x26240014\n\t.word 0x9626001A\n\t.word 0x00408021\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x3C038010\n\t.word 0x24422D48\n\t.word 0x8C65A5E8\n\t.word 0x3C10801E\n\t.word 0xA4800024\n\t.word 0xAC820000\n\t.word 0x9622000C\n\t.word 0x8E0715C0\n\t.word 0x24A50044\n\t.word 0x3042000F\n\t.word 0x0C032784\n\t.word 0xA4820004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE0215C0\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420010\n\t.word 0x10400046\n\t.word 0x24020002\n\t.word 0x9626001E\n\t.word 0x8E220010\n\t.word 0x86230016\n\t.word 0x00063C00\n\t.word 0x00072C03\n\t.word 0x84420024\n\t.word 0x00052080\n\t.word 0x00441023\n\t.word 0x0062182A\n\t.word 0x10600003\n\t.word 0x24C20004\n\t.word 0x080685C1\n\t.word 0xA622001E\n\t.L801A1668:\n\t.word 0x10A00026\n\t.word 0x2402FFFF\n\t.word 0x86230022\n\t.word 0x00000000\n\t.word 0x14620007\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x00A20018\n\t.word 0x000717C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA6220022\n\t.L801A1698:\n\t.word 0x9622001C\n\t.word 0x27A40010\n\t.word 0xA620001E\n\t.word 0xA7A20010\n\t.word 0x96220020\n\t.word 0x00802821\n\t.word 0xA7A00012\n\t.word 0x0C00FD81\n\t.word 0xA7A20014\n\t.word 0x87A30010\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9622001C\n\t.word 0x00004012\n\t.word 0x00081A83\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x87A30014\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x96220020\n\t.word 0x00004012\n\t.word 0x00081A83\n\t.word 0x00431021\n\t.word 0xA6220020\n\t.L801A1704:\n\t.word 0x00001021\n\t.word 0x9624001C\n\t.word 0x96230014\n\t.word 0x9625001E\n\t.word 0x00042400\n\t.word 0x00042483\n\t.word 0x00641821\n\t.word 0xA6230014\n\t.word 0x96230016\n\t.word 0x96240020\n\t.word 0x00651821\n\t.word 0x00042400\n\t.word 0xA6230016\n\t.word 0x96230018\n\t.word 0x00042483\n\t.word 0x00641821\n\t.word 0xA6230018\n\t.L801A1748:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

#include "common.h"
#include "battle.h"
#include "battle/bc_object15.h"

extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern BattleSpriteAnim D_801A2D48;
extern void *D_801E15C0;

s32 func_801A1760(u8 *arg0) {
    BattleSpritePrim *prim;
    void **head = &D_801E15C0;
    u16 frame;
    u16 temp;
    s32 shifted;

    prim = func_800B3698(0xB4);
    shifted = *(u16 *)(arg0 + 0x16) << 0x10;
    func_800C96E4((SVECTOR *)(arg0 + 0x10), (s16)(shifted >> 0x10), -(shifted >> 0x12));
    prim->flags = 0;
    prim->anim = &D_801A2D48;
    prim->frame = *(u16 *)(arg0 + 0xC) & 0xF;
    *head = func_800C9E10(prim, D_800FA5E8->ot, 2, *head);
    func_800B36B8(0xB4);
    temp = *(u16 *)(arg0 + 0xC) + 1;
    *(u16 *)(arg0 + 0xC) = temp;
    if ((s16)temp >= 0x10) {
        return 2;
    }
    *(u16 *)(arg0 + 0x18) += *(u16 *)(arg0 + 0x20);
    *(u16 *)(arg0 + 0x1C) += *(u16 *)(arg0 + 0x24);
    *(u16 *)(arg0 + 0x10) += *(u16 *)(arg0 + 0x18);
    *(u16 *)(arg0 + 0x14) += *(u16 *)(arg0 + 0x1C);
    return 0;
}

__asm__(".globl func_801A1868\nfunc_801A1868:\n\t.word 0x90830000\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x24060001\n\t.word 0x08068624\n\t.word 0xA0800000\n\t.L801A1888:\n\t.word 0xA0830000\n\t.word 0x00003021\n\t.L801A1890:\n\t.word 0x90830001\n\t.word 0x90A20001\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x0806862E\n\t.word 0xA0800001\n\t.L801A18B0:\n\t.word 0xA0830001\n\t.word 0x00003021\n\t.L801A18B8:\n\t.word 0x90830002\n\t.word 0x90A20002\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x1C600003\n\t.word 0x00000000\n\t.word 0x08068638\n\t.word 0xA0800002\n\t.L801A18D8:\n\t.word 0xA0830002\n\t.word 0x00003021\n\t.L801A18E0:\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x80 */

__asm__(".globl func_801A18E8\nfunc_801A18E8:\n\t.word 0x27BDFFB0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFB60048\n\t.word 0x00A0B021\n\t.word 0xAFB3003C\n\t.word 0x00C09821\n\t.word 0xAFB40040\n\t.word 0x00E0A021\n\t.word 0xAFB50044\n\t.word 0x241500DF\n\t.word 0xAFB20038\n\t.word 0x26720008\n\t.word 0xAFB00030\n\t.word 0x26300030\n\t.word 0xAFBF004C\n\t.L801A1928:\n\t.word 0x8602FFD6\n\t.word 0x00000000\n\t.word 0x10400082\n\t.word 0x02602021\n\t.word 0x0C06861A\n\t.word 0x26250038\n\t.word 0x1040000B\n\t.word 0x26640014\n\t.word 0x0C06861A\n\t.word 0x2625003C\n\t.word 0x10400007\n\t.word 0x26640018\n\t.word 0x0C06861A\n\t.word 0x26250040\n\t.word 0x10400004\n\t.word 0x02802021\n\t.word 0x080686CF\n\t.word 0xA600FFD6\n\t.L801A1970:\n\t.word 0x02802021\n\t.L801A1974:\n\t.word 0x0C06861A\n\t.word 0x26250044\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0x1C400003\n\t.word 0x00000000\n\t.word 0x08068667\n\t.word 0xA240000F\n\t.L801A1998:\n\t.word 0xA242000F\n\t.L801A199C:\n\t.word 0x26240010\n\t.word 0x9602FFDA\n\t.word 0x9603FFD8\n\t.word 0x2442FFFB\n\t.word 0xA602FFDA\n\t.word 0x96220000\n\t.word 0x27A50010\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x9602FFD2\n\t.word 0x9603FFDA\n\t.word 0x9606FFDC\n\t.word 0x9607FFE8\n\t.word 0x00431021\n\t.word 0xA602FFD2\n\t.word 0x9602FFD4\n\t.word 0x9603FFE0\n\t.word 0x00461021\n\t.word 0xA602FFD4\n\t.word 0x9602FFE2\n\t.word 0x9606FFEA\n\t.word 0x00671821\n\t.word 0xA603FFE0\n\t.word 0x9603FFE4\n\t.word 0x9607FFEC\n\t.word 0x00461021\n\t.word 0x00671821\n\t.word 0xA602FFE2\n\t.word 0x0C0103F9\n\t.word 0xA603FFE4\n\t.word 0x86220000\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x8602FFD2\n\t.word 0x00000000\n\t.word 0xAFA20028\n\t.word 0x8602FFD4\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9642FFFC\n\t.word 0x26230020\n\t.word 0x00021042\n\t.word 0x000210C0\n\t.word 0x02C21021\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x9642FFFE\n\t.word 0x26230028\n\t.word 0x00021042\n\t.word 0x000210C0\n\t.word 0x02C21021\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00021042\n\t.word 0x000210C0\n\t.word 0x02C21021\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.L801A1B3C:\n\t.word 0x26100048\n\t.word 0x26310048\n\t.word 0x2652001C\n\t.word 0x2673001C\n\t.word 0x26B5FFFF\n\t.word 0x16A0FF75\n\t.word 0x26940014\n\t.word 0x8FBF004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x29C */

__asm__(".globl func_801A1B84\nfunc_801A1B84:\n\t.word 0x27BDFF78\n\t.word 0xAFBE0080\n\t.word 0x0080F021\n\t.word 0xAFBF0084\n\t.word 0xAFB7007C\n\t.word 0xAFB60078\n\t.word 0xAFB50074\n\t.word 0xAFB40070\n\t.word 0xAFB3006C\n\t.word 0xAFB20068\n\t.word 0xAFB10064\n\t.word 0xAFB00060\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x8FC40010\n\t.word 0x0C02CE58\n\t.word 0x27C7001C\n\t.word 0x8FC20010\n\t.word 0x00000000\n\t.word 0x94420024\n\t.word 0x00000000\n\t.word 0xA7C2001E\n\t.L801A1BE8:\n\t.word 0x97C3000C\n\t.word 0x00000000\n\t.word 0x2C62000D\n\t.word 0x10400047\n\t.word 0x00031400\n\t.word 0x00028403\n\t.word 0x24020006\n\t.word 0x16020007\n\t.word 0x32020003\n\t.word 0x3C04801A\n\t.word 0x24847CB4\n\t.word 0x24050101\n\t.word 0x0C0311E1\n\t.word 0x27C6001C\n\t.word 0x32020003\n\t.L801A1C24:\n\t.word 0x1440003B\n\t.word 0x3C05801A\n\t.word 0x3C04801A\n\t.word 0x24847E88\n\t.word 0x0C02CAA1\n\t.word 0x24A51180\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068424\n\t.word 0x24060007\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x26070014\n\t.word 0xAE1E0010\n\t.word 0x8FC40010\n\t.word 0x0C02CE58\n\t.word 0x24110001\n\t.L801A1C6C:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x000223C3\n\t.word 0x03C41821\n\t.word 0x90620028\n\t.word 0x00000000\n\t.word 0x1440FFF8\n\t.word 0x30820001\n\t.word 0x10400003\n\t.word 0xA0710028\n\t.word 0x08068729\n\t.word 0x2402001F\n\t.L801A1CA0:\n\t.word 0x2402FFE1\n\t.L801A1CA4:\n\t.word 0xA602001E\n\t.word 0x00041280\n\t.word 0x2442FA00\n\t.word 0x96030016\n\t.word 0x00021043\n\t.word 0x00621821\n\t.word 0x04810002\n\t.word 0xA6030016\n\t.word 0x00042023\n\t.L801A1CC8:\n\t.word 0x000412C0\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A1CD8:\n\t.word 0x00022083\n\t.word 0x0C00FB59\n\t.word 0x24840100\n\t.word 0x3C035F53\n\t.word 0x34633929\n\t.word 0x00021280\n\t.word 0x00430018\n\t.word 0x24030006\n\t.word 0x000217C3\n\t.word 0xA6000024\n\t.word 0xA603001A\n\t.word 0x00004810\n\t.word 0x00091B03\n\t.word 0x00621823\n\t.word 0xA6030022\n\t.L801A1D14:\n\t.word 0x87C3000C\n\t.word 0x24020014\n\t.word 0x14620019\n\t.word 0x3C04801A\n\t.word 0x24847E98\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A513B0\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068424\n\t.word 0x24060005\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x8FC40010\n\t.word 0x0C02CE58\n\t.word 0x26070010\n\t.word 0x8FC20010\n\t.word 0x00000000\n\t.word 0x94430024\n\t.word 0x24020064\n\t.word 0xA602001A\n\t.word 0x240200C3\n\t.word 0xA602001C\n\t.word 0x2402FFF0\n\t.word 0xA602001E\n\t.word 0xA6030012\n\t.L801A1D84:\n\t.word 0x97C3000C\n\t.word 0x00000000\n\t.word 0x2462FFEC\n\t.word 0x2C42000B\n\t.word 0x10400062\n\t.word 0x24040064\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0C02CDA6\n\t.word 0x2450FFEC\n\t.word 0x2403F000\n\t.word 0x00408821\n\t.word 0x2A020003\n\t.word 0xA7A30010\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x1040000D\n\t.word 0xA7A00016\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00101300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004810\n\t.word 0x01221023\n\t.word 0xA7A20018\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x08068783\n\t.word 0xAFA20038\n\t.L801A1DFC:\n\t.word 0x24021000\n\t.word 0xA7A20018\n\t.word 0x24091000\n\t.word 0xAFA90038\n\t.L801A1E0C:\n\t.word 0x2402F000\n\t.word 0x3C04800F\n\t.word 0xA7A0001A\n\t.word 0xA7A0001C\n\t.word 0xA7A0001E\n\t.word 0xA7A20020\n\t.word 0x87C2001C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x87C2001E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x87C20020\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x8FC20014\n\t.word 0x3C10801E\n\t.word 0xAC820000\n\t.word 0x8FC30018\n\t.word 0x27C23EE4\n\t.word 0xAC820008\n\t.word 0xAC830004\n\t.word 0x97C2000C\n\t.word 0x8E0715C0\n\t.word 0x00021040\n\t.word 0x3042003F\n\t.word 0xA482001C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x97C3000C\n\t.word 0x24020100\n\t.word 0xA4820026\n\t.word 0xA4820024\n\t.word 0x24020040\n\t.word 0xA482002C\n\t.word 0x24020080\n\t.word 0xA482002E\n\t.word 0x2402600C\n\t.word 0xA480002A\n\t.word 0xA4800028\n\t.word 0xA4800022\n\t.word 0xA4800020\n\t.word 0xAC820018\n\t.word 0x24A50044\n\t.word 0x000318C0\n\t.word 0x3063007F\n\t.word 0x0C068219\n\t.word 0xA483001E\n\t.word 0x24040064\n\t.word 0x0C02CDAE\n\t.word 0xAE0215C0\n\t.word 0x8FA90038\n\t.word 0x8FC40010\n\t.word 0x00091080\n\t.word 0x00491021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x94830024\n\t.word 0x00021080\n\t.word 0x00621823\n\t.word 0x080687CA\n\t.word 0xA7C30026\n\t.L801A1F20:\n\t.word 0x24091000\n\t.word 0xAFA90038\n\t.L801A1F28:\n\t.word 0x97C3000C\n\t.word 0x00000000\n\t.word 0x2462FFE2\n\t.word 0x2C420029\n\t.word 0x1040014D\n\t.word 0x24040006\n\t.word 0x00003021\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x8FC50014\n\t.word 0x0C0683DD\n\t.word 0x2450FFE2\n\t.word 0x24040002\n\t.word 0x8FC50018\n\t.word 0x00003021\n\t.word 0x0C0683DD\n\t.word 0xAFA20044\n\t.word 0xAFA2004C\n\t.word 0x2A020015\n\t.word 0x104000F6\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x8FA90044\n\t.word 0x00021040\n\t.word 0xAFA90048\n\t.word 0x8FA9004C\n\t.word 0x2442F2B8\n\t.word 0xAFA90050\n\t.word 0x27C9002C\n\t.word 0xAFA9003C\n\t.word 0x240900DF\n\t.word 0xAFA90040\n\t.word 0x3C095555\n\t.word 0x35295556\n\t.word 0xAFA90058\n\t.word 0x8FA90044\n\t.word 0x27D30060\n\t.word 0xAFA20054\n\t.word 0x2534001A\n\t.L801A1FCC:\n\t.word 0x8662FFD2\n\t.word 0x00000000\n\t.word 0x144000CD\n\t.word 0x00000000\n\t.word 0x9682FFEA\n\t.word 0x9683FFEC\n\t.word 0x8FA90054\n\t.word 0x00021042\n\t.word 0x000210C0\n\t.word 0x24423EE4\n\t.word 0x03C2A821\n\t.word 0x00031842\n\t.word 0x000318C0\n\t.word 0x24633EE4\n\t.word 0x03C3B021\n\t.word 0x9682FFEE\n\t.word 0x86A30002\n\t.word 0x00021042\n\t.word 0x000210C0\n\t.word 0x24423EE4\n\t.word 0x0123182A\n\t.word 0x146000BA\n\t.word 0x03C2B821\n\t.word 0x86C20002\n\t.word 0x00000000\n\t.word 0x0122102A\n\t.word 0x144000B5\n\t.word 0x00000000\n\t.word 0x86E20002\n\t.word 0x00000000\n\t.word 0x0122102A\n\t.word 0x144000B0\n\t.word 0x00000000\n\t.word 0x86B10000\n\t.word 0x86C20000\n\t.word 0x86E30000\n\t.word 0x8FA90058\n\t.word 0x02228821\n\t.word 0x02238821\n\t.word 0x02290018\n\t.word 0x00118FC3\n\t.word 0x8FA9003C\n\t.word 0x00001810\n\t.word 0x00718823\n\t.word 0xA5310000\n\t.word 0x86B00002\n\t.word 0x86C20002\n\t.word 0x86E30002\n\t.word 0x8FA90058\n\t.word 0x02028021\n\t.word 0x02038021\n\t.word 0x02090018\n\t.word 0x001087C3\n\t.word 0x00001810\n\t.word 0x00708023\n\t.word 0xA670FFCE\n\t.word 0x86A30004\n\t.word 0x86C20004\n\t.word 0x86E40004\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00690018\n\t.word 0x00118C00\n\t.word 0x00118C03\n\t.word 0x00001010\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02300018\n\t.word 0x00031FC3\n\t.word 0x00431823\n\t.word 0x00002012\n\t.word 0x00039400\n\t.word 0x00129403\n\t.word 0x02500018\n\t.word 0xA660FFD6\n\t.word 0xA660FFE0\n\t.word 0xA660FFDE\n\t.word 0xA660FFDC\n\t.word 0x24090001\n\t.word 0xA669FFD2\n\t.word 0xA663FFD0\n\t.word 0x00041023\n\t.word 0x000213C3\n\t.word 0xA662FFD4\n\t.word 0x00004012\n\t.word 0x00081023\n\t.word 0x000213C3\n\t.word 0x0C011F3D\n\t.word 0xA662FFD8\n\t.word 0x2442C000\n\t.word 0x000211C3\n\t.word 0x0C011F3D\n\t.word 0xA662FFE4\n\t.word 0x2442C000\n\t.word 0x000211C3\n\t.word 0x0C011F3D\n\t.word 0xA662FFE6\n\t.word 0x2442C000\n\t.word 0x000211C3\n\t.word 0xA662FFE8\n\t.word 0x240200FF\n\t.word 0x24090001\n\t.word 0xA282FFFD\n\t.word 0xA2890001\n\t.word 0x8FA90048\n\t.word 0x00000000\n\t.word 0x8D220000\n\t.word 0x3C030200\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.word 0x000210C3\n\t.word 0xA2620004\n\t.word 0x9282FFE7\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.word 0x000210C3\n\t.word 0xA2620005\n\t.word 0x9282FFE8\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.word 0x000210C3\n\t.word 0xA2620006\n\t.word 0x9282FFFA\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.word 0x000210C3\n\t.word 0xA2620008\n\t.word 0x9282FFFB\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.word 0x000210C3\n\t.word 0xA2620009\n\t.word 0x9282FFFC\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.word 0x000210C3\n\t.word 0xA262000A\n\t.word 0x9282FFFE\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.word 0x000210C3\n\t.word 0xA262000C\n\t.word 0x9282FFFF\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.word 0x000210C3\n\t.word 0xA262000D\n\t.word 0x92820000\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.word 0x000210C3\n\t.word 0xA262000E\n\t.word 0x8FA90050\n\t.word 0x00000000\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.word 0x00021083\n\t.word 0xA2620010\n\t.word 0x91220001\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.word 0x00021083\n\t.word 0xA2620011\n\t.word 0x91220002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.word 0x00021083\n\t.word 0xA2620012\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xA662FFEC\n\t.word 0x96A20002\n\t.word 0x00000000\n\t.word 0x00501023\n\t.word 0xA662FFEE\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0x00521023\n\t.word 0xA662FFF0\n\t.word 0x96C20000\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xA662FFF4\n\t.word 0x96C20002\n\t.word 0x00000000\n\t.word 0x00501023\n\t.word 0xA662FFF6\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0x00521023\n\t.word 0xA662FFF8\n\t.word 0x96E20000\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xA662FFFC\n\t.word 0x96E20002\n\t.word 0x00000000\n\t.word 0x00501023\n\t.word 0xA662FFFE\n\t.word 0x96E20004\n\t.word 0x00000000\n\t.word 0x00521023\n\t.word 0xA6620000\n\t.L801A230C:\n\t.word 0x8FA9003C\n\t.word 0x00000000\n\t.word 0x25290048\n\t.word 0xAFA9003C\n\t.word 0x8FA90048\n\t.word 0x00000000\n\t.word 0x2529001C\n\t.word 0xAFA90048\n\t.word 0x8FA90050\n\t.word 0x26730048\n\t.word 0x25290014\n\t.word 0xAFA90050\n\t.word 0x8FA90040\n\t.word 0x2694001C\n\t.word 0x2529FFFF\n\t.word 0x1520FF20\n\t.word 0xAFA90040\n\t.L801A2350:\n\t.word 0x27C4002C\n\t.word 0x27D13EE4\n\t.word 0x8FA60044\n\t.word 0x8FA7004C\n\t.word 0x0C06863A\n\t.word 0x02202821\n\t.word 0x0C02CDA6\n\t.word 0x24040064\n\t.word 0x2404F000\n\t.word 0x24031000\n\t.word 0xA7A40010\n\t.word 0xA7A40020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0xA7A00016\n\t.word 0xA7A30018\n\t.word 0xA7A0001A\n\t.word 0xA7A0001C\n\t.word 0xA7A0001E\n\t.word 0x87C3001C\n\t.word 0x27A50010\n\t.word 0xAFA30024\n\t.word 0x87C3001E\n\t.word 0x00A03021\n\t.word 0xAFA30028\n\t.word 0x87C30020\n\t.word 0x00408021\n\t.word 0x0C00FF09\n\t.word 0xAFA3002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x8FC20014\n\t.word 0x3C10801E\n\t.word 0xAC820000\n\t.word 0x8FC30018\n\t.word 0x240260C0\n\t.word 0xAC910008\n\t.word 0xAC820018\n\t.word 0xAC830004\n\t.word 0x97C2000C\n\t.word 0x8E0715C0\n\t.word 0x00021040\n\t.word 0x3042003F\n\t.word 0xA482001C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x97C3000C\n\t.word 0x24020100\n\t.word 0xA4820026\n\t.word 0xA4820024\n\t.word 0x24020040\n\t.word 0xA482002C\n\t.word 0x24020080\n\t.word 0xA480002A\n\t.word 0xA4800028\n\t.word 0xA4800022\n\t.word 0xA4800020\n\t.word 0xA482002E\n\t.word 0x24A50044\n\t.word 0x000318C0\n\t.word 0x3063007F\n\t.word 0x0C068219\n\t.word 0xA483001E\n\t.word 0x24040064\n\t.word 0x0C02CDAE\n\t.word 0xAE0215C0\n\t.L801A2470:\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x2442FFEC\n\t.word 0x2C42000B\n\t.word 0x10400057\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24120002\n\t.word 0x00409821\n\t.word 0x8FA90038\n\t.word 0x00000000\n\t.word 0x00091043\n\t.word 0x24420400\n\t.word 0x0002A023\n\t.word 0x3C04801A\n\t.L801A24AC:\n\t.word 0x24847EA8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5158C\n\t.word 0x00408821\n\t.word 0x12200044\n\t.word 0x2624000C\n\t.word 0x00002821\n\t.word 0x0C068424\n\t.word 0x24060006\n\t.word 0x8FC20010\n\t.word 0x0C011F3D\n\t.word 0xAE220010\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x02028021\n\t.word 0x24028000\n\t.word 0x02028021\n\t.word 0x00108203\n\t.word 0x02708021\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x000210C3\n\t.word 0x0C00FB59\n\t.word 0xA6220014\n\t.word 0x000210C3\n\t.word 0xA6220018\n\t.word 0x0C011F3D\n\t.word 0xA6200016\n\t.word 0x26240014\n\t.word 0x2625001C\n\t.word 0x00021103\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x0C00FD81\n\t.word 0xA623001A\n\t.word 0x96220014\n\t.word 0x97C3001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220014\n\t.word 0x96220018\n\t.word 0x97C30020\n\t.word 0x26730800\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x000210C3\n\t.word 0x02821021\n\t.word 0xA6220016\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842FC19\n\t.word 0x14400002\n\t.word 0x2402FC18\n\t.word 0xA6220016\n\t.L801A2590:\n\t.word 0x9623001C\n\t.word 0x8FC20010\n\t.word 0x00031C00\n\t.word 0x94440024\n\t.word 0x96220020\n\t.word 0x00031D83\n\t.word 0xA623001C\n\t.word 0x96230016\n\t.word 0x00021400\n\t.word 0x00021583\n\t.word 0xA6220020\n\t.word 0x24020020\n\t.word 0xA622001E\n\t.word 0x2402FFFF\n\t.word 0x00641821\n\t.word 0xA6220022\n\t.word 0xA6230016\n\t.L801A25D4:\n\t.word 0x2652FFFF\n\t.word 0x1640FFB4\n\t.word 0x3C04801A\n\t.L801A25E0:\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x2442FFEC\n\t.word 0x2C420015\n\t.word 0x10400062\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24120004\n\t.word 0x00409821\n\t.word 0x3C152AAA\n\t.word 0x36B5AAAB\n\t.word 0x3C149249\n\t.word 0x36942493\n\t.word 0x3C04801A\n\t.L801A2618:\n\t.word 0x24847EB8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51760\n\t.word 0x00408821\n\t.word 0x12200050\n\t.word 0x2624000C\n\t.word 0x00002821\n\t.word 0x0C068424\n\t.word 0x24060007\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x02028021\n\t.word 0x24028000\n\t.word 0x02028021\n\t.word 0x00108203\n\t.word 0x02708021\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x00021103\n\t.word 0x0C00FB59\n\t.word 0xA6220010\n\t.word 0x00021103\n\t.word 0xA6220014\n\t.word 0x0C011F3D\n\t.word 0xA6200012\n\t.word 0x26240010\n\t.word 0x26250018\n\t.word 0x00021103\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x0C00FD81\n\t.word 0xA6230016\n\t.word 0x96240018\n\t.word 0x00000000\n\t.word 0x00042400\n\t.word 0x00041403\n\t.word 0x00550018\n\t.word 0x97C3001C\n\t.word 0x9625001C\n\t.word 0x96220010\n\t.word 0x00052C00\n\t.word 0x00431021\n\t.word 0x00005010\n\t.word 0xA6220010\n\t.word 0x00051403\n\t.word 0x00550018\n\t.word 0x97C30020\n\t.word 0x96220014\n\t.word 0x000427C3\n\t.word 0x00431021\n\t.word 0xA6220014\n\t.word 0x000A1083\n\t.word 0x97C6001E\n\t.word 0x00441023\n\t.word 0xA6220018\n\t.word 0x86240018\n\t.word 0x00004010\n\t.word 0x00042023\n\t.word 0x00000000\n\t.word 0x00940018\n\t.word 0x00052FC3\n\t.word 0x00081083\n\t.word 0x00451023\n\t.word 0xA622001C\n\t.word 0x8623001C\n\t.word 0x00003810\n\t.word 0x00031823\n\t.word 0x00000000\n\t.word 0x00740018\n\t.word 0x26730400\n\t.word 0xA6260012\n\t.word 0x00E41021\n\t.word 0x000210C3\n\t.word 0x000427C3\n\t.word 0x00441023\n\t.word 0xA6220020\n\t.word 0x00004010\n\t.word 0x01031021\n\t.word 0x000210C3\n\t.word 0x00031FC3\n\t.word 0x00431023\n\t.word 0xA6220024\n\t.L801A2770:\n\t.word 0x2652FFFF\n\t.word 0x1640FFA8\n\t.word 0x3C04801A\n\t.L801A277C:\n\t.word 0x87C3000C\n\t.word 0x2402003C\n\t.word 0x1462000B\n\t.word 0x3C03801E\n\t.word 0x87C4000E\n\t.word 0x8C63159C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A27B4:\n\t.word 0x87C2000C\n\t.word 0x97C3000C\n\t.word 0x28420046\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA7C2000C\n\t.word 0x080689F6\n\t.word 0x00001021\n\t.L801A27D4:\n\t.word 0x24020002\n\t.L801A27D8:\n\t.word 0x8FBF0084\n\t.word 0x8FBE0080\n\t.word 0x8FB7007C\n\t.word 0x8FB60078\n\t.word 0x8FB50074\n\t.word 0x8FB40070\n\t.word 0x8FB3006C\n\t.word 0x8FB20068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC88 */

__asm__(".globl func_801A280C\nfunc_801A280C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C040001\n\t.word 0x348496D4\n\t.word 0x3C02801E\n\t.word 0x8C4215C4\n\t.word 0x3C03801E\n\t.word 0x08068A1D\n\t.word 0xAE800010\n\t.L801A2858:\n\t.word 0x3C040002\n\t.word 0x348496D4\n\t.word 0x24020001\n\t.word 0xAE820010\n\t.word 0x3C02801E\n\t.word 0x8C4215C4\n\t.word 0x3C03801E\n\t.L801A2874:\n\t.word 0x00441021\n\t.word 0xAC6215C0\n\t.word 0x8683000C\n\t.word 0x24020001\n\t.word 0x146200CE\n\t.word 0x3C04801A\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801E\n\t.word 0x3C04801A\n\t.word 0x24847E78\n\t.word 0x240653CC\n\t.word 0x3C10801E\n\t.word 0xA283000F\n\t.word 0x8E0515C4\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801A\n\t.word 0x24847E88\n\t.word 0x24060028\n\t.word 0x2407000C\n\t.word 0x8E0215C4\n\t.word 0x3405FB64\n\t.word 0x0C02CA80\n\t.word 0x00452821\n\t.word 0x3C04801A\n\t.word 0x24847E98\n\t.word 0x24060020\n\t.word 0x24070001\n\t.word 0x8E0215C4\n\t.word 0x3405FD44\n\t.word 0x0C02CA80\n\t.word 0x00452821\n\t.word 0x3C04801A\n\t.word 0x24847EA8\n\t.word 0x24060024\n\t.word 0x24070020\n\t.word 0x8E0215C4\n\t.word 0x3405FD64\n\t.word 0x0C02CA80\n\t.word 0x00452821\n\t.word 0x3C020001\n\t.word 0x344201E4\n\t.word 0x3C04801A\n\t.word 0x24847EB8\n\t.word 0x24060028\n\t.word 0x8E0515C4\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x00A22821\n\t.word 0x3C02801E\n\t.L801A2944:\n\t.word 0x8C42159C\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x9283000E\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400096\n\t.word 0x00002821\n\t.word 0x241500DF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x3C03801E\n\t.word 0x8C420008\n\t.word 0x8C7315C4\n\t.word 0x90430000\n\t.word 0x2664000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.L801A29B0:\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x14500006\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x2842003D\n\t.word 0x14400037\n\t.word 0x00000000\n\t.L801A29E8:\n\t.word 0x24A50001\n\t.word 0x248453CC\n\t.word 0x28A20003\n\t.word 0x1440FFEE\n\t.word 0x267353CC\n\t.word 0x3C04801A\n\t.word 0x24847E78\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51B84\n\t.word 0x00409821\n\t.word 0x2664000C\n\t.word 0x00002821\n\t.word 0x0C068424\n\t.word 0x240614F0\n\t.word 0x9283000E\n\t.word 0x24027FFF\n\t.word 0xA6620026\n\t.word 0xA663000E\n\t.word 0x8663000E\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0xAE700010\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x3C110001\n\t.word 0x08068AC9\n\t.word 0x24040006\n\t.L801A2A60:\n\t.word 0x24020002\n\t.word 0x10620018\n\t.word 0x3C110001\n\t.word 0x08068AC9\n\t.word 0x24040006\n\t.L801A2A74:\n\t.word 0x36310BE4\n\t.word 0x3C05801A\n\t.word 0x24A54114\n\t.word 0x2406072F\n\t.word 0x3C120001\n\t.word 0x3C10801E\n\t.word 0x8E0415C4\n\t.word 0x08068ABA\n\t.word 0x365228A0\n\t.L801A2A98:\n\t.word 0x3C110001\n\t.word 0x36313A34\n\t.word 0x3C05801A\n\t.word 0x24A54114\n\t.word 0x2406072F\n\t.word 0x3C120001\n\t.word 0x3C10801E\n\t.word 0x8E0415C4\n\t.word 0x08068ABA\n\t.word 0x365256F0\n\t.L801A2AC0:\n\t.word 0x08068AEF\n\t.word 0xA680000C\n\t.L801A2AC8:\n\t.word 0x36316884\n\t.word 0x3C05801A\n\t.word 0x24A54114\n\t.word 0x2406072F\n\t.word 0x3C120001\n\t.word 0x3C10801E\n\t.word 0x8E0415C4\n\t.word 0x36528540\n\t.L801A2AE8:\n\t.word 0x0C06842D\n\t.word 0x00912021\n\t.word 0x3C05801A\n\t.word 0x24A55DD0\n\t.word 0x8E0415C4\n\t.word 0x24060465\n\t.word 0x0C06842D\n\t.word 0x00922021\n\t.word 0x8E0215C4\n\t.word 0x00000000\n\t.word 0x00518821\n\t.word 0x00521021\n\t.word 0xAE710014\n\t.word 0xAE620018\n\t.word 0x24040006\n\t.L801A2B24:\n\t.word 0x8E650014\n\t.word 0x0C0683DD\n\t.word 0x00003021\n\t.word 0x24040002\n\t.word 0x00003021\n\t.word 0x8E650018\n\t.word 0x0C0683DD\n\t.word 0x00408021\n\t.word 0x2664002C\n\t.word 0x240500FF\n\t.word 0x24430001\n\t.L801A2B50:\n\t.word 0xA4800006\n\t.word 0x24840048\n\t.word 0xA200001B\n\t.word 0xA2000017\n\t.word 0xA0650001\n\t.word 0xA0650000\n\t.word 0x24630014\n\t.word 0xA0450000\n\t.word 0x26B5FFFF\n\t.word 0x16A0FFF6\n\t.word 0x24420014\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x8E630014\n\t.word 0x2402000C\n\t.word 0xAC82001C\n\t.word 0xAC830000\n\t.word 0x8E650014\n\t.word 0x0C06836C\n\t.word 0x26663EE4\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x9282000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA282000E\n\t.L801A2BBC:\n\t.word 0x3C04801A\n\t.L801A2BC0:\n\t.word 0x0C02CADA\n\t.word 0x24847E78\n\t.word 0x3C04801A\n\t.word 0x24847E88\n\t.word 0x0C02CADA\n\t.word 0x00409821\n\t.word 0x3C04801A\n\t.word 0x24847E98\n\t.word 0x0C02CADA\n\t.word 0x00409021\n\t.word 0x3C04801A\n\t.word 0x24847EA8\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x3C04801A\n\t.word 0x24847EB8\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9283000F\n\t.word 0x00000000\n\t.word 0x1060000B\n\t.word 0x00000000\n\t.word 0x16600009\n\t.word 0x00000000\n\t.word 0x16400007\n\t.word 0x00000000\n\t.word 0x16200005\n\t.word 0x00000000\n\t.word 0x16000003\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x24020002\n\t.L801A2C40:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420014\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA680000C\n\t.L801A2C68:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x484 */

void func_800B2A00(void *, void *, s32, s32);
void *func_800B2A84(void *, void *);
void func_801A280C(void);
void func_801A1090(s32 *, s32, s32);
void func_800C3BE0(u8 *);
void func_800BB084(u8 *);
extern u8 D_801A7E68[];
extern u8 D_801A7EC8[];
extern u8 D_801A6F64[];
extern u8 D_801E15AC[];
extern u8 *D_801E15C4;
extern u8 *D_801E159C;

u8 *func_801A2C90(u8 *arg0) {
    D_801E15C4 = D_801A7EC8;
    D_801E159C = arg0;
    func_800B2A00(D_801A7E68, D_801E15AC, 0x14, 1);
    func_801A1090((s32 *)(func_800B2A84(D_801A7E68, func_801A280C) + 0xC), 0, 2);
    if (!(arg0[1] & 1)) {
        func_800C3BE0(D_801A6F64);
        func_800BB084(D_801A7EC8);
    }
    return D_801A7E68;
}
