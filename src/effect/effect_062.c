/**
 * @file effect_062.c
 * @brief Devour
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C028020\n\t.word 0xAFB10014\n\t.word 0x2451C594\n\t.word 0x02202021\n\t.word 0x3C058020\n\t.word 0x24A5C4C4\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C028020\n\t.word 0xAC40C494\n\t.word 0x3C028020\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC40C498\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A52C48\n\t.word 0x24060064\n\t.word 0x0C068369\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L801A0114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801A\n\t.word 0x0C030EF8\n\t.word 0x24844044\n\t.word 0x3C04801A\n\t.word 0x0C02EC21\n\t.word 0x248447F4\n\t.L801A013C:\n\t.word 0x3C048020\n\t.word 0x2484C704\n\t.word 0x3C058020\n\t.word 0x24A5C5A4\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C088020\n\t.word 0x3C02801A\n\t.word 0x244247F4\n\t.word 0x3C038020\n\t.word 0xAD02C4A4\n\t.word 0xAC62C4B0\n\t.word 0x24426000\n\t.word 0x3C038020\n\t.word 0xAC62C4B8\n\t.word 0x3C038020\n\t.word 0xAD02C4A4\n\t.word 0xAC62C4B4\n\t.word 0x24426000\n\t.word 0x3C038020\n\t.word 0xAD02C4A4\n\t.word 0x0C02CA80\n\t.word 0xAC62C4BC\n\t.word 0x3C048020\n\t.word 0x2484CA64\n\t.word 0x3C058020\n\t.word 0x24A5C714\n\t.word 0x24060054\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D0 */

__asm__(".globl func_801A01D0\nfunc_801A01D0:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C108020\n\t.word 0xA202CA74\n\t.word 0x0C0083E1\n\t.word 0x2610CA74\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C038020\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC62CA88\n\t.word 0x3C038020\n\t.word 0x24020014\n\t.word 0xAC62CA8C\n\t.word 0x3C038020\n\t.word 0x24020003\n\t.word 0xAC62CA90\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801A0320\nfunc_801A0320:\n\t.word 0x27BDFFC8\n\t.word 0x24050007\n\t.word 0x27A60018\n\t.word 0x3C028010\n\t.word 0x8C43A5E8\n\t.word 0x3C028020\n\t.word 0x2447CA74\n\t.word 0xAFBF0030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x24680014\n\t.L801A034C:\n\t.word 0x3082000F\n\t.word 0x00042102\n\t.word 0x00C51821\n\t.word 0x00471021\n\t.word 0x90420000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFF9\n\t.word 0xA0620000\n\t.word 0x3C028020\n\t.word 0x8C43CA90\n\t.word 0x27A20018\n\t.word 0x3C118020\n\t.word 0x3C108020\n\t.word 0xA3A00020\n\t.word 0xAFA20010\n\t.word 0x3C028020\n\t.word 0x8E25C4A8\n\t.word 0x8E06CA88\n\t.word 0x8C47CA8C\n\t.word 0x01002021\n\t.word 0x0C00B15B\n\t.word 0xAFA30014\n\t.word 0x8E03CA88\n\t.word 0xAE22C4A8\n\t.word 0x24630048\n\t.word 0xAE03CA88\n\t.word 0x8FBF0030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

extern s32 D_801FCA88;
extern s32 D_801FCA8C;

void func_801A03CC(void) {
    D_801FCA88 = 0xA;
    D_801FCA8C += 0xA;
}

void func_801A03EC(void) {
}

__asm__(".globl func_801A03F4\nfunc_801A03F4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C118020\n\t.word 0x24020009\n\t.word 0x30C603FF\n\t.word 0xAFB00010\n\t.word 0x8E30C4A8\n\t.word 0x8FA80030\n\t.word 0x8FA90034\n\t.word 0x8FA30038\n\t.word 0x00063182\n\t.word 0xAFBF0018\n\t.word 0xA2020003\n\t.word 0x2402002F\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0xA2020007\n\t.word 0x30E20100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x34420080\n\t.word 0x00621825\n\t.word 0x00661825\n\t.word 0x30E70200\n\t.word 0x00073880\n\t.word 0x00671825\n\t.word 0x00094980\n\t.word 0x00084102\n\t.word 0x3108003F\n\t.word 0x240200FF\n\t.word 0xA6040018\n\t.word 0xA6040008\n\t.word 0x2484007F\n\t.word 0xA2020024\n\t.word 0xA2020014\n\t.word 0xA2020025\n\t.word 0xA202001D\n\t.word 0x3C028010\n\t.word 0xA200001C\n\t.word 0xA200000C\n\t.word 0xA2000015\n\t.word 0xA200000D\n\t.word 0xA6040020\n\t.word 0xA6040010\n\t.word 0x8C44A5E8\n\t.word 0x01284825\n\t.word 0xA6050012\n\t.word 0xA605000A\n\t.word 0x24A5007F\n\t.word 0xA6050022\n\t.word 0xA605001A\n\t.word 0x02002821\n\t.word 0xA6030016\n\t.word 0xA609000E\n\t.word 0x0C013561\n\t.word 0x26100028\n\t.word 0xAE30C4A8\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801A04F0\nfunc_801A04F0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C118020\n\t.word 0x24020009\n\t.word 0x30C603FF\n\t.word 0xAFB00010\n\t.word 0x8E30C4A8\n\t.word 0x8FA80030\n\t.word 0x8FA90034\n\t.word 0x8FA30038\n\t.word 0x00063182\n\t.word 0xAFBF0018\n\t.word 0xA2020003\n\t.word 0x2402002F\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0xA2020007\n\t.word 0x30E20100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x34420080\n\t.word 0x00621825\n\t.word 0x00661825\n\t.word 0x30E70200\n\t.word 0x00073880\n\t.word 0x00671825\n\t.word 0x00094980\n\t.word 0x00084102\n\t.word 0x3108003F\n\t.word 0x240200FF\n\t.word 0xA6040018\n\t.word 0xA6040008\n\t.word 0x248400FF\n\t.word 0xA2020024\n\t.word 0xA2020014\n\t.word 0xA2020025\n\t.word 0xA202001D\n\t.word 0x3C028010\n\t.word 0xA200001C\n\t.word 0xA200000C\n\t.word 0xA2000015\n\t.word 0xA200000D\n\t.word 0xA6040020\n\t.word 0xA6040010\n\t.word 0x8C44A5E8\n\t.word 0x01284825\n\t.word 0xA6050012\n\t.word 0xA605000A\n\t.word 0x24A500FF\n\t.word 0xA6050022\n\t.word 0xA605001A\n\t.word 0x02002821\n\t.word 0xA6030016\n\t.word 0xA609000E\n\t.word 0x0C013561\n\t.word 0x26100028\n\t.word 0xAE30C4A8\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A05EC(u16 *arg0) {
    arg0[0] = 0x1000;
    arg0[3] = 0;
    arg0[6] = 0;
    arg0[1] = 0;
    arg0[4] = 0x1000;
    arg0[7] = 0;
    arg0[2] = 0;
    arg0[5] = 0;
    arg0[8] = 0x1000;
    *(u32 *)((u8 *)arg0 + 0x14) = 0;
    *(u32 *)((u8 *)arg0 + 0x18) = 0;
    *(u32 *)((u8 *)arg0 + 0x1C) = 0;
}

__asm__(".globl func_801A0624\nfunc_801A0624:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x24040024\n\t.word 0xAFBF001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x02202021\n\t.word 0x0C00FB59\n\t.word 0x00408021\n\t.word 0x26310400\n\t.word 0x32240FFF\n\t.word 0x0C00FB59\n\t.word 0xA6020020\n\t.word 0xA6020022\n\t.word 0x00401821\n\t.word 0x24021000\n\t.word 0xA6020000\n\t.word 0x96020020\n\t.word 0x96040022\n\t.word 0xA6000002\n\t.word 0xA6000004\n\t.word 0xA6000006\n\t.word 0xA600000C\n\t.word 0xA6030008\n\t.word 0x00401821\n\t.word 0x00021023\n\t.word 0xA602000A\n\t.word 0xA603000E\n\t.word 0xA6040010\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420002\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26100004\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26520004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x0C02CDAE\n\t.word 0x24040024\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

__asm__(".globl func_801A07B4\nfunc_801A07B4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x24040024\n\t.word 0xAFBF001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x02202021\n\t.word 0x0C00FB59\n\t.word 0x00408021\n\t.word 0x26310400\n\t.word 0x32240FFF\n\t.word 0x0C00FB59\n\t.word 0xA6020020\n\t.word 0x96030020\n\t.word 0xA6020022\n\t.word 0xA6020000\n\t.word 0x24021000\n\t.word 0xA6000002\n\t.word 0xA6000006\n\t.word 0xA6020008\n\t.word 0xA600000A\n\t.word 0xA600000E\n\t.word 0x00601021\n\t.word 0xA6030004\n\t.word 0x96030022\n\t.word 0x00021023\n\t.word 0xA602000C\n\t.word 0xA6030010\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420002\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26100004\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26520004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x0C02CDAE\n\t.word 0x24040024\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

__asm__(".globl func_801A0940\nfunc_801A0940:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x24040024\n\t.word 0xAFBF001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x02202021\n\t.word 0x0C00FB59\n\t.word 0x00408021\n\t.word 0x26310400\n\t.word 0x32240FFF\n\t.word 0x0C00FB59\n\t.word 0xA6020020\n\t.word 0xA6020022\n\t.word 0xA6020000\n\t.word 0x24021000\n\t.word 0xA6020010\n\t.word 0x96020020\n\t.word 0x96040022\n\t.word 0xA6000004\n\t.word 0xA600000A\n\t.word 0xA600000C\n\t.word 0xA600000E\n\t.word 0x00401821\n\t.word 0x00021023\n\t.word 0xA6020002\n\t.word 0xA6030006\n\t.word 0xA6040008\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420002\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26100004\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26520004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x0C02CDAE\n\t.word 0x24040024\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

__asm__(".globl func_801A0ACC\nfunc_801A0ACC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0x24040020\n\t.word 0xAFBF0020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA020009\n\t.word 0xBA020006\n\t.word 0xAA03000D\n\t.word 0xBA03000A\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x96220002\n\t.word 0x2603000C\n\t.word 0xA4620002\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA4620004\n\t.word 0x26020006\n\t.word 0x844C0000\n\t.word 0x844D0002\n\t.word 0x48CC0000\n\t.word 0x844E0004\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0x846C0000\n\t.word 0x846D0002\n\t.word 0x846E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B78000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0002\n\t.word 0xA60E0004\n\t.word 0x02002021\n\t.word 0x0C00FC43\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C0103E9\n\t.word 0x02602821\n\t.word 0x0C02CDAE\n\t.word 0x24040020\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_801A0BD8\nfunc_801A0BD8:\n\t.word 0x27BDFFD8\n\t.word 0x24021000\n\t.word 0xAFBF0020\n\t.word 0xA7A00010\n\t.word 0xA7A20012\n\t.word 0xA7A00014\n\t.word 0x94C20000\n\t.word 0x94A30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20018\n\t.word 0x94C20002\n\t.word 0x94A30002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A2001A\n\t.word 0x94A30004\n\t.word 0x27A50018\n\t.word 0x94C20004\n\t.word 0x27A60010\n\t.word 0x00431023\n\t.word 0x0C0682B3\n\t.word 0xA7A2001C\n\t.word 0x8FBF0020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

typedef struct {
    u8 pad[4];
    s16 unk4;
    u8 pad2[0xA];
    s16 unk10;
} Heading59;

s32 func_801A0C44(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

__asm__(".globl func_801A0C74\nfunc_801A0C74:\n\t.word 0x27BDFFA8\n\t.word 0xAFB00048\n\t.word 0x00808021\n\t.word 0xAFB1004C\n\t.word 0x00A08821\n\t.word 0x00052C00\n\t.word 0x14A00002\n\t.word 0xAFBF0050\n\t.word 0x24110001\n\t.L801A0C98:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA7A20032\n\t.word 0x27A40010\n\t.word 0x30420FFF\n\t.word 0x0C06817B\n\t.word 0xA7A20030\n\t.word 0x87A50032\n\t.word 0x0C0681ED\n\t.word 0x27A40010\n\t.word 0x87A50030\n\t.word 0x0C068189\n\t.word 0x27A40010\n\t.word 0xA7A00038\n\t.word 0x0C011F3D\n\t.word 0xA7A0003A\n\t.word 0x00111C00\n\t.word 0x00031C03\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0CF8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0D10:\n\t.word 0x00001810\n\t.word 0x27A40010\n\t.word 0x27A50038\n\t.word 0x27A60040\n\t.word 0x0C010135\n\t.word 0xA7A3003C\n\t.word 0x9602001C\n\t.word 0x97A30040\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001C\n\t.word 0x9602001E\n\t.word 0x97A30042\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001E\n\t.word 0x96020020\n\t.word 0x97A30044\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020020\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

void func_801A0D7C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A0DA4\nfunc_801A0DA4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x080683C6\n\t.word 0x00001021\n\t.L801A0DD4:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A0DE0:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A0DEC:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A0E00:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x080683C5\n\t.word 0xACE70010\n\t.L801A0E18:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806838D\n\t.word 0xACE70014\n\t.L801A0E30:\n\t.word 0xACE20014\n\t.L801A0E34:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A0F14:\n\t.word 0x00E01021\n\t.L801A0F18:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

__asm__(".globl func_801A0F30\nfunc_801A0F30:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFBF0028\n\t.word 0xAFB10024\n\t.word 0x9203002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400034\n\t.word 0x02202021\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70018\n\t.word 0x97A20010\n\t.word 0x00000000\n\t.word 0xA6020040\n\t.word 0x97A20012\n\t.word 0x00000000\n\t.word 0xA6020042\n\t.word 0x97A20014\n\t.word 0x00000000\n\t.word 0xA6020044\n\t.word 0x87A20010\n\t.word 0x87A30018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6020038\n\t.word 0x87A20012\n\t.word 0x87A3001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA602003A\n\t.word 0x87A20014\n\t.word 0x87A3001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA602003C\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0xA6020030\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA6020032\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0xA6020034\n\t.L801A104C:\n\t.word 0x8FBF0028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

void func_801A1064(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A1094(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A10C4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A10F4\nfunc_801A10F4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFBF0028\n\t.word 0xAFB10024\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400034\n\t.word 0x02202021\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70018\n\t.word 0x97A20010\n\t.word 0x00000000\n\t.word 0xA6020040\n\t.word 0x97A20012\n\t.word 0x00000000\n\t.word 0xA6020042\n\t.word 0x97A20014\n\t.word 0x00000000\n\t.word 0xA6020044\n\t.word 0x87A20010\n\t.word 0x87A30018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6020038\n\t.word 0x87A20012\n\t.word 0x87A3001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA602003A\n\t.word 0x87A20014\n\t.word 0x87A3001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA602003C\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0xA6020030\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA6020032\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0xA6020034\n\t.L801A1218:\n\t.word 0x8FBF0028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x13C */

void func_801A1230(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A1260(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A1290(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A12C0\nfunc_801A12C0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A136C:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x08068501\n\t.word 0xA6220018\n\t.L801A13E4:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A1404:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08068512\n\t.word 0xA622001A\n\t.L801A1428:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A1448:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08068523\n\t.word 0xA622001C\n\t.L801A146C:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A148C:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A14A0:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A150C(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

__asm__(".globl func_801A155C\nfunc_801A155C:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x94440050\n\t.word 0x94430048\n\t.word 0x9445004A\n\t.word 0x94460054\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x00043C03\n\t.word 0x94430052\n\t.word 0x9442004C\n\t.word 0x00651823\n\t.word 0x00C23023\n\t.word 0x00031C00\n\t.word 0x00032C03\n\t.word 0x00A7102A\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00061C03\n\t.word 0x0067102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x000417C2\n\t.word 0x0806857E\n\t.word 0x00E21021\n\t.L801A15C4:\n\t.word 0x000617C2\n\t.word 0x0806857E\n\t.word 0x00621021\n\t.L801A15D0:\n\t.word 0x00063400\n\t.word 0x00062403\n\t.word 0x0085102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x000617C2\n\t.word 0x0806857E\n\t.word 0x00821021\n\t.L801A15F0:\n\t.word 0x000317C2\n\t.word 0x00A21021\n\t.L801A15F8:\n\t.word 0x03E00008\n\t.word 0x00021043"); /* 0xA4 */

s16 func_801A1600(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

__asm__(".globl func_801A1630\nfunc_801A1630:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x94430050\n\t.word 0x94450048\n\t.word 0x94440054\n\t.word 0x9442004C\n\t.word 0x00651823\n\t.word 0x00822023\n\t.word 0x00031C00\n\t.word 0x00033403\n\t.word 0x00042400\n\t.word 0x00042C03\n\t.word 0x00A6102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x000417C2\n\t.word 0x080685A0\n\t.word 0x00A21021\n\t.L801A1678:\n\t.word 0x000317C2\n\t.word 0x00C21021\n\t.L801A1680:\n\t.word 0x03E00008\n\t.word 0x00021043"); /* 0x58 */

s16 func_801A1688(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_801A16AC(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_801A16F4(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

__asm__(".globl func_801A173C\nfunc_801A173C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9083002D\n\t.word 0x8C910014\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x96300052\n\t.word 0x9624004A\n\t.word 0x00439021\n\t.word 0x0C011F3D\n\t.word 0x02048023\n\t.word 0x30420FFF\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00500018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x24840FFF\n\t.L801A17A8:\n\t.word 0x00042303\n\t.word 0x9642001E\n\t.word 0x96230052\n\t.word 0x00042400\n\t.word 0x00431021\n\t.word 0x00041C03\n\t.word 0x000427C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

s16 func_801A17F4(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1848(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

__asm__(".globl func_801A18B4\nfunc_801A18B4:\n\t.word 0x00001821\n\t.L801A18B8:\n\t.word 0x00A01021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A18C8:\n\t.word 0x00021083\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x24630001\n\t.word 0xAC800000\n\t.word 0x0806862E\n\t.word 0x24840004\n\t.L801A18E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38 */

__asm__(".globl func_801A18EC\nfunc_801A18EC:\n\t.word 0x27BDFFE8\n\t.word 0x3C028020\n\t.word 0xAFB00010\n\t.word 0x8C50C4A8\n\t.word 0x24020009\n\t.word 0x8FA30044\n\t.word 0x97AB0028\n\t.word 0x97AC002C\n\t.word 0x97A80030\n\t.word 0x97A90034\n\t.word 0x97AF0038\n\t.word 0x97AE003C\n\t.word 0x97AD0040\n\t.word 0x240A002C\n\t.word 0xAFBF0014\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xA2020003\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0xA20A0007\n\t.word 0x2402002E\n\t.word 0xA2020007\n\t.L801A1948:\n\t.word 0x30E30100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x30C203FF\n\t.word 0x00021182\n\t.word 0x344200A0\n\t.word 0x00621825\n\t.word 0x30E20200\n\t.word 0x00021080\n\t.word 0x00621825\n\t.word 0xA6030016\n\t.word 0x000E1980\n\t.word 0x000F1102\n\t.word 0x3042003F\n\t.word 0x00621825\n\t.word 0x01003021\n\t.word 0x00081400\n\t.word 0x00021403\n\t.word 0xA603000E\n\t.word 0x000B1C00\n\t.word 0x00031C03\n\t.word 0x00431021\n\t.word 0x28420100\n\t.word 0xA208001C\n\t.word 0x14400003\n\t.word 0xA208000C\n\t.word 0x0806866F\n\t.word 0x240200FF\n\t.L801A19B8:\n\t.word 0x01661021\n\t.L801A19BC:\n\t.word 0xA2020024\n\t.word 0xA2020014\n\t.word 0x01203021\n\t.word 0x00091400\n\t.word 0x00021403\n\t.word 0x000C1C00\n\t.word 0x00031C03\n\t.word 0x00431021\n\t.word 0x28420100\n\t.word 0xA2090015\n\t.word 0x14400003\n\t.word 0xA209000D\n\t.word 0x0806867E\n\t.word 0x240200FF\n\t.L801A19F4:\n\t.word 0x01861021\n\t.L801A19F8:\n\t.word 0xA2020025\n\t.word 0xA202001D\n\t.word 0x008B1021\n\t.word 0xA6020020\n\t.word 0xA6020010\n\t.word 0x00AC1021\n\t.word 0xA6020022\n\t.word 0xA602001A\n\t.word 0x3C028010\n\t.word 0xA6050012\n\t.word 0xA605000A\n\t.word 0x02002821\n\t.word 0xA6040018\n\t.word 0xA6040008\n\t.word 0xA20D0006\n\t.word 0xA20D0005\n\t.word 0xA20D0004\n\t.word 0x8C44A5E8\n\t.word 0x26100028\n\t.word 0x0C013561\n\t.word 0x24840014\n\t.word 0x3C028020\n\t.word 0xAC50C4A8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

__asm__(".globl func_801A1A68\nfunc_801A1A68:\n\t.word 0x27BDFFF8\n\t.word 0x00803821\n\t.word 0x00C04021\n\t.word 0x3C09800E\n\t.word 0x25263D10\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x00000000\n\t.word 0xABA20003\n\t.word 0xBBA20000\n\t.word 0x00A03021\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x14A0000A\n\t.word 0x00081400\n\t.word 0x25253D10\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x00000000\n\t.word 0xA8E2002B\n\t.word 0xB8E20028\n\t.word 0xA0E0002B\n\t.word 0x080686F4\n\t.word 0xA0E00007\n\t.L801A1AC8:\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x10620013\n\t.word 0x28620002\n\t.word 0x1440001E\n\t.word 0x24040002\n\t.word 0x1064001B\n\t.word 0x24020003\n\t.word 0x1462001A\n\t.word 0x00051200\n\t.word 0x00451023\n\t.word 0x04410002\n\t.word 0xA0E4002B\n\t.word 0x24420FFF\n\t.L801A1B00:\n\t.word 0x00021303\n\t.word 0x00021027\n\t.word 0xA0E20007\n\t.word 0x90E20007\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0x080686D5\n\t.word 0xA0E20007\n\t.L801A1B20:\n\t.word 0x24020002\n\t.word 0xA0E2002B\n\t.word 0x93A20000\n\t.word 0x93A30002\n\t.word 0x00021042\n\t.word 0xA3A20000\n\t.word 0x93A20001\n\t.word 0x00031842\n\t.word 0xA3A30002\n\t.word 0x00021042\n\t.word 0x080686D5\n\t.word 0xA3A20001\n\t.L801A1B50:\n\t.word 0xA0E3002B\n\t.L801A1B54:\n\t.word 0x93A40000\n\t.word 0x00061400\n\t.word 0x00021C03\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A1B74:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20028\n\t.word 0x93A40001\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A1B9C:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E20029\n\t.word 0x93A40002\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A1BC4:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0xA0E2002A\n\t.L801A1BD0:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801A1BDC\nfunc_801A1BDC:\n\t.word 0x27BDFFD8\n\t.word 0x3C02800F\n\t.word 0xAFB00010\n\t.word 0x2450F2D0\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB3001C\n\t.word 0x00049C00\n\t.word 0xAFB20018\n\t.word 0x00059400\n\t.word 0xAFBF0020\n\t.L801A1C08:\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400006\n\t.word 0x34620800\n\t.word 0xA6020000\n\t.word 0x02002021\n\t.word 0x00132C03\n\t.word 0x0C06869A\n\t.word 0x00123403\n\t.L801A1C30:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF3\n\t.word 0x2610009C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A1C60\nfunc_801A1C60:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x24110003\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x241001D4\n\t.word 0xAFBF0024\n\t.L801A1C94:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C06869A\n\t.word 0x00063403\n\t.L801A1CC4:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A1CF8\nfunc_801A1CF8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0xAFB40020\n\t.word 0x2454F2D0\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFBF0024\n\t.L801A1D2C:\n\t.word 0x02142021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400007\n\t.word 0x34620800\n\t.word 0xA4820000\n\t.word 0x00122C00\n\t.word 0x00133400\n\t.word 0x00052C03\n\t.word 0x0C06869A\n\t.word 0x00063403\n\t.L801A1D5C:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFF1\n\t.word 0x2610009C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A1D90\nfunc_801A1D90:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3003C\n\t.word 0x00809821\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x24060180\n\t.word 0x24020080\n\t.word 0xAFB20038\n\t.word 0x241200D8\n\t.word 0xAFB10034\n\t.word 0x24110140\n\t.word 0xAFB00030\n\t.word 0x241000F0\n\t.word 0xAFBF0040\n\t.word 0xAFA20010\n\t.word 0xAFB20014\n\t.word 0xAFA00018\n\t.word 0xAFA0001C\n\t.word 0xAFB10020\n\t.word 0xAFB00024\n\t.word 0x86620050\n\t.word 0x24070100\n\t.word 0xAFA0002C\n\t.word 0x0C06863B\n\t.word 0xAFA20028\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x240601C0\n\t.word 0x240200C0\n\t.word 0xAFA20010\n\t.word 0xAFB20014\n\t.word 0xAFA00018\n\t.word 0xAFA0001C\n\t.word 0xAFB10020\n\t.word 0xAFB00024\n\t.word 0x86620050\n\t.word 0x24070100\n\t.word 0xAFA0002C\n\t.word 0x0C06863B\n\t.word 0xAFA20028\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A1E50\nfunc_801A1E50:\n\t.word 0x27BDFFB0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x24050010\n\t.word 0x24060180\n\t.word 0x24070100\n\t.word 0x00E01021\n\t.word 0xAFB60048\n\t.word 0x24160028\n\t.word 0xAFB50044\n\t.word 0x241500D8\n\t.word 0xAFB40040\n\t.word 0x24140140\n\t.word 0xAFBF004C\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB00030\n\t.word 0x9630001C\n\t.word 0x241200F1\n\t.word 0xAFA20010\n\t.word 0xAFB60014\n\t.word 0xAFA00018\n\t.word 0xAFB5001C\n\t.word 0xAFB40020\n\t.word 0xAFB20024\n\t.word 0x86220050\n\t.word 0x24130001\n\t.word 0xAFB3002C\n\t.word 0x26100060\n\t.word 0x00102400\n\t.word 0x00042403\n\t.word 0x0C06863B\n\t.word 0xAFA20028\n\t.word 0x26100100\n\t.word 0x00108400\n\t.word 0x00102403\n\t.word 0x24050010\n\t.word 0x24060200\n\t.word 0x240200C0\n\t.word 0xAFA20010\n\t.word 0xAFB60014\n\t.word 0xAFA00018\n\t.word 0xAFB5001C\n\t.word 0xAFB40020\n\t.word 0xAFB20024\n\t.word 0x86220050\n\t.word 0x24070100\n\t.word 0xAFB3002C\n\t.word 0x0C06863B\n\t.word 0xAFA20028\n\t.word 0x8FBF004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

__asm__(".globl func_801A1F44\nfunc_801A1F44:\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x2842000F\n\t.word 0x14400006\n\t.word 0x24030080\n\t.word 0x90820029\n\t.word 0xA480001C\n\t.word 0xA4830050\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A1F6C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801A1F74\nfunc_801A1F74:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602001C\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C068794\n\t.word 0xA602001C\n\t.word 0x0C068764\n\t.word 0x02002021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x2842004B\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A1FC4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A1FD8\nfunc_801A1FD8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020050\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xA6020050\n\t.word 0x00021400\n\t.word 0x1C400009\n\t.word 0x02002021\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0xA6000050\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0x08068810\n\t.word 0xA2030029\n\t.L801A2024:\n\t.word 0x9602001C\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C068794\n\t.word 0xA602001C\n\t.word 0x0C068764\n\t.word 0x02002021\n\t.L801A2040:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

void func_801A2054(void) {
}

__asm__(".section .rodata\n\tD_801A2E10:\n\t.word func_801A1F44\n\t.word func_801A1F74\n\t.word func_801A1FD8\n\t.word func_801A2054\n\t.section .text\n\t.globl func_801A205C\n\tfunc_801A205C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24462E10\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06835F\n\t.word 0x02002021\n\t.word 0x0806883D\n\t.word 0x24020002\n\t.L801A20F0:\n\t.word 0x00001021\n\t.L801A20F4:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 + table */

__asm__(".globl func_801A2108\nfunc_801A2108:\n\t.word 0x3C03800F\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x28420012\n\t.word 0x1440000E\n\t.word 0x2463F2D0\n\t.word 0x00003021\n\t.word 0x00802821\n\t.L801A2128:\n\t.word 0x94620000\n\t.word 0x2463009C\n\t.word 0x24C60001\n\t.word 0xACA20030\n\t.word 0x28C20007\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A2154:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A215C\nfunc_801A215C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24021000\n\t.word 0x00002021\n\t.word 0xAFBF0014\n\t.word 0xA602004C\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24430002\n\t.L801A2184:\n\t.word 0xA0600028\n\t.word 0xA0600027\n\t.word 0xA0600026\n\t.word 0x9602004C\n\t.word 0x24840001\n\t.word 0xA4620000\n\t.word 0x28820004\n\t.word 0x1440FFF8\n\t.word 0x2463002C\n\t.word 0x8604004C\n\t.word 0x0C0686F7\n\t.word 0x00002821\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x94430006\n\t.word 0x24020008\n\t.word 0x1062000D\n\t.word 0x3C04800F\n\t.word 0x9203002D\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.L801A220C:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801A2230\nfunc_801A2230:\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x28420054\n\t.word 0x14400005\n\t.word 0x24031000\n\t.word 0x90820029\n\t.word 0xA483004C\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A2254:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C */

__asm__(".globl func_801A225C\nfunc_801A225C:\n\t.word 0x27BDFFE8\n\t.word 0x3C03800F\n\t.word 0xAFBF0010\n\t.word 0x9482004C\n\t.word 0x00000000\n\t.word 0x2442FE00\n\t.word 0xA482004C\n\t.word 0x00021400\n\t.word 0x1C400005\n\t.word 0x2463F738\n\t.word 0x90820029\n\t.word 0xA480004C\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A2294:\n\t.word 0x24050003\n\t.L801A2298:\n\t.word 0x9482004C\n\t.word 0x24A5FFFF\n\t.word 0xA4620002\n\t.word 0x04A1FFFC\n\t.word 0x2463002C\n\t.word 0x8484004C\n\t.word 0x0C0686F7\n\t.word 0x00002821\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A22C8\nfunc_801A22C8:\n\t.word 0x00803821\n\t.word 0x3C02800F\n\t.word 0x2444F2D0\n\t.word 0x00003021\n\t.word 0x00E02821\n\t.L801A22DC:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x1040000D\n\t.word 0x3062F7FF\n\t.word 0xA4820000\n\t.word 0x94A30030\n\t.word 0x00000000\n\t.word 0x30630800\n\t.word 0x00431025\n\t.word 0x3042FFFB\n\t.word 0xA4820000\n\t.word 0x94A30030\n\t.word 0x00000000\n\t.word 0x30630004\n\t.word 0x00431025\n\t.word 0xA4820000\n\t.L801A2320:\n\t.word 0x2484009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFEB\n\t.word 0x24A50004\n\t.word 0x8CE2000C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x94430006\n\t.word 0x24020008\n\t.word 0x1062000D\n\t.word 0x3C04800F\n\t.word 0x90E3002D\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.L801A238C:\n\t.word 0x94E20026\n\t.word 0x90E30029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4E20026\n\t.word 0x03E00008\n\t.word 0xA0E30029"); /* 0xE0 */

void func_801A23A8(void) {
}

__asm__(".section .rodata\n\tD_801A2E20:\n\t.word func_801A2108\n\t.word func_801A215C\n\t.word func_801A2230\n\t.word func_801A225C\n\t.word func_801A22C8\n\t.word func_801A23A8\n\t.section .text\n\t.globl func_801A23B0\n\tfunc_801A23B0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0x24462E20\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06835F\n\t.word 0x02002021\n\t.word 0x08068915\n\t.word 0x24020002\n\t.L801A2450:\n\t.word 0x00001021\n\t.L801A2454:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 + table */

__asm__(".globl func_801A2468\nfunc_801A2468:\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x28420012\n\t.word 0x14400005\n\t.word 0x2403007F\n\t.word 0x90820029\n\t.word 0xA483004C\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A248C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C */

__asm__(".globl func_801A2494\nfunc_801A2494:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9482004C\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA482004C\n\t.word 0x00021400\n\t.word 0x1C400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0xA480004C\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A24C8:\n\t.word 0x8485004C\n\t.word 0x0C004DC4\n\t.word 0x00002021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_801A24E4\nfunc_801A24E4:\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x28420054\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A2508:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C */

__asm__(".globl func_801A2510\nfunc_801A2510:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9482004C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xA482004C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842007F\n\t.word 0x14400008\n\t.word 0x2402007F\n\t.word 0xA482004C\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0xA0830029\n\t.L801A2558:\n\t.word 0x8485004C\n\t.word 0x0C004DC4\n\t.word 0x00002021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A2574(void) {
}

__asm__(".section .rodata\n\tD_801A2E38:\n\t.word func_801A2468\n\t.word func_801A2494\n\t.word func_801A24E4\n\t.word func_801A2510\n\t.word func_801A2574\n\t.section .text\n\t.globl func_801A257C\n\tfunc_801A257C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0x24462E38\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06835F\n\t.word 0x02002021\n\t.word 0x08068986\n\t.word 0x24020002\n\t.L801A2614:\n\t.word 0x00001021\n\t.L801A2618:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 + table */

__asm__(".globl func_801A262C\nfunc_801A262C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04801C\n\t.word 0xAFBF0014\n\t.word 0x0C02EC21\n\t.word 0x24844C14\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00002810\n\t.word 0x00A42023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0xA602004E\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x24020001\n\t.word 0x1062000D\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x3C04801D\n\t.word 0x080689B5\n\t.word 0x00000000\n\t.L801A26A4:\n\t.word 0x10620008\n\t.word 0x3C04801F\n\t.word 0x080689B5\n\t.word 0x00000000\n\t.L801A26B4:\n\t.word 0x080689B3\n\t.word 0x24849434\n\t.L801A26BC:\n\t.word 0x3C04801E\n\t.word 0x080689B3\n\t.word 0x2484A454\n\t.L801A26C8:\n\t.word 0x2484B474\n\t.L801A26CC:\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.L801A26D4:\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_801A26F8\nfunc_801A26F8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x3C108020\n\t.word 0x2610CA64\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A523B0\n\t.word 0x24060054\n\t.word 0xAFBF0018\n\t.word 0x0C068369\n\t.word 0x02203821\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A5257C\n\t.word 0x24060054\n\t.word 0x0C068369\n\t.word 0x02203821\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A5205C\n\t.word 0x24060054\n\t.word 0x0C068369\n\t.word 0x02203821\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A2784\nfunc_801A2784:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420023\n\t.word 0x1440001F\n\t.word 0x00000000\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x94430006\n\t.word 0x04810003\n\t.word 0x28820009\n\t.word 0x080689F9\n\t.word 0x00001821\n\t.L801A27D8:\n\t.word 0x14400003\n\t.word 0x00031C00\n\t.word 0x24030008\n\t.L801A27E4:\n\t.word 0x00031C00\n\t.L801A27E8:\n\t.word 0x3C02801A\n\t.word 0x24424020\n\t.word 0x00031B83\n\t.word 0x00621821\n\t.word 0x00002821\n\t.word 0x8C640000\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A2820:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

void func_801A2834(void) {
}

__asm__(".section .rodata\n\tD_801A2E4C:\n\t.word func_801A262C\n\t.word func_801A26F8\n\t.word func_801A2784\n\t.word func_801A2834\n\t.section .text\n\t.globl func_801A283C\n\tfunc_801A283C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24462E4C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06835F\n\t.word 0x02002021\n\t.word 0x08068A35\n\t.word 0x24020002\n\t.L801A28D0:\n\t.word 0x00001021\n\t.L801A28D4:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 + table */

__asm__(".globl func_801A28E8\nfunc_801A28E8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C048020\n\t.word 0x3C05801A\n\t.word 0x2484CA64\n\t.word 0x24A5283C\n\t.word 0x24060054\n\t.word 0xAFBF0014\n\t.word 0x0C068369\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_801A2938\nfunc_801A2938:\n\t.word 0x84830024\n\t.word 0x2402004B\n\t.word 0x14620008\n\t.word 0x00000000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xA0400063\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A2964:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34 */

__asm__(".globl func_801A296C\nfunc_801A296C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420053\n\t.word 0x14400015\n\t.word 0x00000000\n\t.word 0x9203002A\n\t.word 0x9205002B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E03000C\n\t.word 0x00052040\n\t.word 0x8C630004\n\t.word 0x00852021\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A29E0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_801A29F4(void) {
}

__asm__(".section .rodata\n\tD_801A2E5C:\n\t.word func_801A28E8\n\t.word func_801A2938\n\t.word func_801A296C\n\t.word func_801A29F4\n\t.section .text\n\t.globl func_801A29FC\n\tfunc_801A29FC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24462E5C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x0C0683CC\n\t.word 0x02002021\n\t.word 0x0C0684B0\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x27A30010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06835F\n\t.word 0x02002021\n\t.word 0x08068AA9\n\t.word 0x24020002\n\t.L801A2AA0:\n\t.word 0x00001021\n\t.L801A2AA4:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 + table */

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A2AB8(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A2ACC(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x28];
    u8 unk28;
    u8 unk29;
} UnkStruct28c;

void func_801A2AE0(UnkStruct28c *arg0) {
    if (arg0->unk28 == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

__asm__(".globl func_801A2B08\nfunc_801A2B08:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24020001\n\t.word 0x3C048020\n\t.word 0x3C05801A\n\t.word 0x2484C704\n\t.word 0x24A529FC\n\t.word 0x24060058\n\t.word 0x02003821\n\t.word 0xAFBF0014\n\t.word 0x0C068369\n\t.word 0xA2020063\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A2B60\nfunc_801A2B60:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400009\n\t.word 0x24620001\n\t.word 0xA082002A\n\t.word 0x9082002E\n\t.word 0x90830029\n\t.word 0x24420001\n\t.word 0x2463FFFF\n\t.word 0xA082002E\n\t.word 0x08068AEE\n\t.word 0xA0830029\n\t.L801A2BA8:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A2BB8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801A2BC0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801A2BD4(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A2BFC(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A2C10(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801A2C24(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A2C40(void) {
}

__asm__(".section .rodata\n\tD_801A2E6C:\n\t.word func_801A2AB8\n\t.word func_801A2ACC\n\t.word func_801A2AE0\n\t.word func_801A2B08\n\t.word func_801A2B60\n\t.word func_801A2BC0\n\t.word func_801A2BD4\n\t.word func_801A2BFC\n\t.word func_801A2C10\n\t.word func_801A2C24\n\t.word func_801A2C40\n\t.section .text\n\t.globl func_801A2C48\n\tfunc_801A2C48:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801A\n\t.word 0x24462E6C\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801A2C68:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C028020\n\t.word 0xAC44C4A0\n\t.word 0x9602005C\n\t.word 0x3C038020\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC64C49C\n\t.word 0x3C028020\n\t.word 0x8C43C4B0\n\t.word 0x3C028020\n\t.word 0xAC43C4A8\n\t.word 0x3C028020\n\t.word 0x8C43C4B8\n\t.word 0x08068B55\n\t.word 0x3C028020\n\t.L801A2D38:\n\t.word 0x3C028020\n\t.word 0x8C43C4B4\n\t.word 0x3C028020\n\t.word 0xAC43C4A8\n\t.word 0x3C028020\n\t.word 0x8C43C4BC\n\t.word 0x3C028020\n\t.L801A2D54:\n\t.word 0xAC43C4AC\n\t.word 0x0C06843D\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C048020\n\t.word 0x2484C704\n\t.word 0x0C02CADA\n\t.word 0xA600005E\n\t.word 0x3C048020\n\t.word 0x9603005E\n\t.word 0x2484CA64\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06835F\n\t.word 0x02002021\n\t.word 0x08068B7F\n\t.word 0x24020002\n\t.L801A2DF8:\n\t.word 0x00001021\n\t.L801A2DFC:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC + table */
