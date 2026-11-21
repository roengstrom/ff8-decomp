#include "common.h"
#include "effect.h"
#include "effect/lib/common.h"
#include "effect/effect_022_0D00.h"

void func_801A0D00(EffectEntity *arg0, s16 arg1) {
    MATRIX sp10;
    s16 ang[2];
    SVECTOR sp38;
    SVECTOR sp40;
    s16 count;

    count = arg1;
    if (arg1 << 16 == 0) {
        count = 1;
    }
    ang[1] = rand() & 0xFFF;
    ang[0] = rand() & 0xFFF;
    effectMatrixIdentity(&sp10);
    effectMatrixRotY(&sp10, ang[1]);
    effectMatrixRotX(&sp10, ang[0]);
    sp38.vx = 0;
    sp38.vy = 0;
    sp38.vz = count;
    ApplyMatrixSV(&sp10, &sp38, &sp40);
    arg0->pos.vx += sp40.vx;
    arg0->pos.vy += sp40.vy;
    arg0->pos.vz += sp40.vz;
}

__asm__(".globl func_801A0DD0\nfunc_801A0DD0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0xAFB40020\n\t.word 0x24940014\n\t.word 0xAFB3001C\n\t.word 0x24B30014\n\t.word 0xAFB20018\n\t.word 0x24D20014\n\t.word 0xAFB10014\n\t.word 0x8FB10038\n\t.word 0xAFBF0024\n\t.word 0x0C02CDA6\n\t.word 0x24040018\n\t.word 0x00004821\n\t.word 0x00402821\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x24021000\n\t.word 0x00501023\n\t.word 0x24A80008\n\t.word 0x24A7000C\n\t.word 0x24A60010\n\t.word 0xACA20000\n\t.word 0x00118C00\n\t.word 0x00118C03\n\t.word 0x1A200061\n\t.word 0xACB00004\n\t.L801A0E40:\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x30427FFF\n\t.word 0xA4A20014\n\t.word 0x90A20014\n\t.word 0x00000000\n\t.word 0x3042001F\n\t.word 0xA1020000\n\t.word 0x84A20014\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442001F\n\t.L801A0E74:\n\t.word 0x00021143\n\t.word 0x3042001F\n\t.word 0xA1020001\n\t.word 0x84A20014\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244203FF\n\t.L801A0E94:\n\t.word 0x00021283\n\t.word 0x3042001F\n\t.word 0xA1020002\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30427FFF\n\t.word 0xA4A20016\n\t.word 0x90A20016\n\t.word 0x00000000\n\t.word 0x3042001F\n\t.word 0xA0E20000\n\t.word 0x84A20016\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442001F\n\t.L801A0ED4:\n\t.word 0x00021143\n\t.word 0x3042001F\n\t.word 0xA0E20001\n\t.word 0x84A20016\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244203FF\n\t.L801A0EF4:\n\t.word 0x00021283\n\t.word 0x3042001F\n\t.word 0xA0E20002\n\t.word 0x8CAA0000\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x910C0000\n\t.word 0x910D0001\n\t.word 0x910E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x26940002\n\t.word 0x8CAA0004\n\t.word 0x00000000\n\t.word 0x488A4000\n\t.word 0x90EC0000\n\t.word 0x90ED0001\n\t.word 0x90EE0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x26730002\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA0CC0000\n\t.word 0xA0CD0001\n\t.word 0xA0CE0002\n\t.word 0x25290001\n\t.word 0x90C30000\n\t.word 0x90C40001\n\t.word 0x90C20002\n\t.word 0x3063001F\n\t.word 0x3084001F\n\t.word 0x00042140\n\t.word 0x00641825\n\t.word 0x3042001F\n\t.word 0x00021280\n\t.word 0x00621821\n\t.word 0x34638000\n\t.word 0xA6430000\n\t.word 0x0131102A\n\t.word 0x1440FFA1\n\t.word 0x26520002\n\t.L801A0FC0:\n\t.word 0x0C02CDAE\n\t.word 0x24040018\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_801A0FEC(EffectRender *r, void *src) {
    s16 out[3];
    u8 *rs = (u8 *)r;

    *(VECTOR *)(rs + 0x14) = *(VECTOR *)((u8 *)src + 0x40);
    *(VECTOR *)(rs + 0x24) = *(VECTOR *)((u8 *)src + 0x50);
    *(VECTOR *)(rs + 0x54) = *(VECTOR *)(rs + 0x14);
    *(VECTOR *)(rs + 0x64) = *(VECTOR *)(rs + 0x24);

    switch (*(s16 *)(rs + 0xD2)) {
    case 0:
        ApplyMatrixSV((MATRIX *)(rs + 0x54), (SVECTOR *)(rs + 0xB4), (SVECTOR *)out);
        *(s32 *)(rs + 0x68) += out[0];
        *(s32 *)(rs + 0x6C) += out[1];
        *(s32 *)(rs + 0x70) += out[2];
        break;
    case 1:
        *(s32 *)(rs + 0x68) += *(s16 *)(rs + 0xB4);
        *(s32 *)(rs + 0x6C) += *(s16 *)(rs + 0xB6);
        *(s32 *)(rs + 0x70) += *(s16 *)(rs + 0xB8);
        break;
    }
}

void func_801A1130(void *r, void *slot) {
    __asm__ __volatile__(".word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0x3C02801F\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C830004\n\t.word 0x24533238\n\t.word 0x8C740000\n\t.word 0x00008821\n\t.word 0x92820000\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x26920010\n\t.word 0x26A40074\n\t.word 0x26500010\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x26A40034\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x26520030\n\t.word 0x92820000\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF2\n\t.word 0x26730020\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030");
}

void func_801A11DC(s32 *p) {
    __asm__ __volatile__(".word 0x00001821\n\t.word 0x8C850000\n\t.word 0x00000000\n\t.word 0x18A0000A\n\t.word 0x00803021\n\t.word 0x24840004\n\t.word 0x8C820000\n\t.word 0x24630001\n\t.word 0x00461023\n\t.word 0xAC820000\n\t.word 0x0065102A\n\t.word 0x1440FFFA\n\t.word 0x24840004\n\t.word 0x2484FFFC");
}

__asm__(".globl func_801A121C\nfunc_801A121C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040070\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x96230068\n\t.word 0x00408021\n\t.word 0xA6030068\n\t.word 0x9622006C\n\t.word 0x00000000\n\t.word 0xA602006A\n\t.word 0x96220070\n\t.word 0x00000000\n\t.word 0xA602006C\n\t.word 0x86020068\n\t.word 0x862300DC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00420018\n\t.word 0xAE020000\n\t.word 0x8602006A\n\t.word 0x862300DE\n\t.word 0x00002812\n\t.word 0x00431023\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0xAE020004\n\t.word 0x862300E0\n\t.word 0x8602006C\n\t.word 0x00002012\n\t.word 0x00431023\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0xAE020008\n\t.word 0x00A42021\n\t.word 0x00001812\n\t.word 0x00832021\n\t.word 0x0C00FD29\n\t.word 0xAE040060\n\t.word 0x02002021\n\t.word 0x26120018\n\t.word 0x02402821\n\t.word 0xAE020064\n\t.word 0x24021000\n\t.word 0xA6000010\n\t.word 0xA6020012\n\t.word 0x0C00FD70\n\t.word 0xA6000014\n\t.word 0x26130020\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0x0C0682A0\n\t.word 0x26060010\n\t.word 0x02602021\n\t.word 0x26120040\n\t.word 0x0C0103E9\n\t.word 0x02402821\n\t.word 0xAE000054\n\t.word 0xAE000058\n\t.word 0x8E2200C8\n\t.word 0x00000000\n\t.word 0xAE02005C\n\t.word 0x8E220014\n\t.word 0x8E230018\n\t.word 0x8E24001C\n\t.word 0x8E250020\n\t.word 0xAE020020\n\t.word 0xAE030024\n\t.word 0xAE040028\n\t.word 0xAE05002C\n\t.word 0x8E220024\n\t.word 0x8E230028\n\t.word 0x8E24002C\n\t.word 0x8E250030\n\t.word 0xAE020030\n\t.word 0xAE030034\n\t.word 0xAE040038\n\t.word 0xAE05003C\n\t.word 0x8E220028\n\t.word 0x8E230068\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x8E22002C\n\t.word 0x8E23006C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE020038\n\t.word 0x8E220030\n\t.word 0x8E230070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE02003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220074\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020022\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220076\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020024\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220078\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x8E4C0014\n\t.word 0x8E4D0018\n\t.word 0x48CC2800\n\t.word 0x8E4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26100034\n\t.word 0x960D0004\n\t.word 0x960C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA010008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26310088\n\t.word 0xEA390000\n\t.word 0xEA3A0004\n\t.word 0xEA3B0008\n\t.word 0x0C02CDAE\n\t.word 0x24040070\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2EC */

void func_801A1508(EffectRender *r, void *arg1, EffectRenderPart *part, void *arg3,
                   BattleEffectSlot *arg4, s32 arg5) {
    __asm__ __volatile__("lui $v0, %hi(D_800FA5F0)\n\taddiu $v0, $v0, %lo(D_800FA5F0)\n\tsw $v0, 0xC($a0)\n\tlui $v0, %hi(g_effectPrimCursor)\n\taddiu $v0, $v0, %lo(g_effectPrimCursor)\n\taddiu $v1, $zero, 0x80\n\tsw $a1, 0x0($a0)\n\tsw $a2, 0x4($a0)\n\tsw $v0, 0x10($a0)\n\tsh $zero, 0xB4($a0)\n\tsh $zero, 0xB6($a0)\n\tsh $zero, 0xB8($a0)\n\tlw $a1, 0x10($sp)\n\tlw $t0, 0x14($sp)\n\taddiu $v0, $zero, 0x2000\n\tsw $v0, 0xC8($a0)\n\taddiu $v0, $zero, 0x1\n\tsh $v0, 0xD2($a0)\n\taddiu $v0, $zero, 0x140\n\tsb $v1, 0xC4($a0)\n\tsb $v1, 0xC5($a0)\n\tsb $v1, 0xC6($a0)\n\tsh $zero, 0xCE($a0)\n\tsh $zero, 0xF2($a0)\n\tsh $zero, 0xA4($a0)\n\tsh $zero, 0xA6($a0)\n\tsh $zero, 0xA8($a0)\n\tsh $zero, 0xAC($a0)\n\tsh $zero, 0xAE($a0)\n\tsh $zero, 0xB0($a0)\n\tsh $zero, 0xBC($a0)\n\tsh $zero, 0xBE($a0)\n\tsh $zero, 0xC0($a0)\n\tsw $a1, 0x8($a0)\n\tsh $t0, 0xDA($a0)\n\tsh $v0, 0x18($a2)\n\taddiu $v0, $zero, -0x1\n\tsw $a3, 0x4($a2)\n\tsh $zero, 0x14($a2)\n\tsh $zero, 0x16($a2)\n\tsh $zero, 0x1A($a2)\n\tsb $v1, 0x1C($a2)\n\tsb $v1, 0x1D($a2)\n\tsb $v1, 0x1E($a2)\n\tsw $v0, 0x20($a2)");
    *(s16 *)((u8 *)part + 0x24) = 0;
}

void func_801A15C4(void *arg0, void *arg1, s16 arg2, s32 arg3, u32 arg4,
                   s32 arg5, s32 arg6, s32 arg7) {
    __asm__ __volatile__("addiu $sp, $sp, -0x20\n\tlhu $v0, 0x0($a1)\n\tandi $v1, $a3, 0x100\n\tsh $v0, 0xDC($a0)\n\tlhu $v0, 0x2($a1)\n\tsll $v1, $v1, 16\n\tsh $v0, 0xDE($a0)\n\tlhu $v0, 0x4($a1)\n\tsra $v1, $v1, 20\n\tsh $v0, 0xE0($a0)\n\tlw $a1, 0x30($sp)\n\tlw $t0, 0x34($sp)\n\tlw $t1, 0x38($sp)\n\tlw $t2, 0x3C($sp)\n\taddiu $v0, $zero, 0x7\n\tsb $v0, 0x3($sp)\n\taddiu $v0, $zero, 0x27\n\tsb $v0, 0x7($sp)\n\tandi $v0, $a2, 0x3FF\n\tsrl $v0, $v0, 6\n\tori $v0, $v0, 0xA0\n\tor $v1, $v1, $v0\n\tandi $v0, $a3, 0x200\n\tsll $v0, $v0, 2\n\tor $v1, $v1, $v0\n\tsll $v0, $a2, 16\n\tsra $v0, $v0, 16\n\tandi $a3, $a3, 0xFF\n\tsh $v1, 0x16($sp)\n\tsll $t0, $t0, 6\n\tsrl $a1, $a1, 4\n\tandi $a1, $a1, 0x3F\n\tor $t0, $t0, $a1\n\tsh $t0, 0xE($sp)\n\tsh $v1, 0xEC($a0)\n\taddiu $v1, $zero, -0x40\n\tand $a2, $a2, $v1\n\tsll $a2, $a2, 16\n\tsra $a2, $a2, 16\n\tsubu $v0, $v0, $a2\n\tlhu $a1, 0xE($sp)\n\tsll $v0, $v0, 1\n\tsh $t1, 0xE4($a0)\n\tsh $t2, 0xE6($a0)\n\tsh $v0, 0xE8($a0)\n\tsh $a3, 0xEA($a0)\n\tsh $a1, 0xEE($a0)\n\taddiu $sp, $sp, 0x20");
}

__asm__(".globl func_801A168C\nfunc_801A168C:\n\t.word 0x27BDFF90\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB5005C\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0xAFA40070\n\t.word 0xAFA7007C\n\t.word 0x8CE2000C\n\t.word 0x8FA90070\n\t.word 0x8FAB0070\n\t.word 0x8D290004\n\t.word 0x00000000\n\t.word 0xAFA9001C\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8D620000\n\t.word 0x8CE30004\n\t.word 0x24420010\n\t.word 0xAFA20018\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0xAFA30014\n\t.word 0x8D2F0000\n\t.word 0x00A0C821\n\t.word 0xAFAF0020\n\t.word 0x8CF00008\n\t.word 0x24040074\n\t.word 0x0C02CDA6\n\t.word 0xAFB90038\n\t.word 0x3C0400FF\n\t.word 0x00408821\n\t.word 0x8E03007C\n\t.word 0x3484FFFF\n\t.word 0xAE230070\n\t.word 0x8E020028\n\t.word 0x3C032C00\n\t.word 0x00441024\n\t.word 0xAE220068\n\t.word 0x00431025\n\t.word 0xAE22006C\n\t.word 0x8E220068\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xAE220068\n\t.word 0x8FA9007C\n\t.word 0x00000000\n\t.word 0x952200CE\n\t.word 0x00000000\n\t.word 0xA6220064\n\t.word 0x8FAB001C\n\t.word 0x952200CC\n\t.word 0x256B0004\n\t.word 0xAFAB001C\n\t.word 0xA6220066\n\t.word 0x25220034\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FAF0020\n\t.word 0x8FB90038\n\t.word 0x19E00179\n\t.word 0x00005021\n\t.word 0x26290030\n\t.word 0x3C0B0003\n\t.word 0x356BFFFF\n\t.word 0x3C1700FF\n\t.word 0x36F7FFFF\n\t.word 0x3C18FF00\n\t.word 0xAFA90040\n\t.word 0xAFAB003C\n\t.L801A17F4:\n\t.word 0x8FB50014\n\t.word 0x8FAF001C\n\t.word 0x8FA90070\n\t.word 0x8DE40000\n\t.word 0x25EF0004\n\t.word 0xAFAF001C\n\t.word 0x8D230004\n\t.word 0x8E220070\n\t.word 0x00000000\n\t.word 0x01421006\n\t.word 0x30420001\n\t.word 0x1040015F\n\t.word 0x00648021\n\t.word 0x861E0000\n\t.word 0x26100002\n\t.word 0x1BC00076\n\t.word 0x0000A021\n\t.L801A1838:\n\t.word 0x86030000\n\t.word 0x26100002\n\t.word 0x8FAB0018\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01621021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4F0014\n\t.word 0x8C490018\n\t.word 0x8C4B001C\n\t.word 0x48CF6800\n\t.word 0x48C97000\n\t.word 0x48CB7800\n\t.word 0x86160000\n\t.word 0x26100002\n\t.word 0x1AC00056\n\t.word 0x00009821\n\t.word 0x26B20008\n\t.L801A18AC:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA6220030\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA6220032\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA6220034\n\t.word 0x8FAF0040\n\t.word 0x00000000\n\t.word 0xC9E00000\n\t.word 0xC9E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA5EC0000\n\t.word 0xA5ED0002\n\t.word 0xA5EE0004\n\t.word 0x86230032\n\t.word 0x86240066\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x30420FFF\n\t.word 0x00442021\n\t.word 0x30840FFF\n\t.word 0xAE220048\n\t.word 0xAE240048\n\t.word 0xAFAA0028\n\t.word 0xAFB80034\n\t.word 0x0C00FB59\n\t.word 0xAFB90038\n\t.word 0x86230064\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8FAA0028\n\t.word 0x8FB80034\n\t.word 0x8FB90038\n\t.word 0x00001012\n\t.word 0x04410004\n\t.word 0x00000000\n\t.word 0x8FA9003C\n\t.word 0x00000000\n\t.word 0x00491021\n\t.L801A196C:\n\t.word 0x8E240048\n\t.word 0x00021483\n\t.word 0xAE220040\n\t.word 0xAFAA0028\n\t.word 0xAFB80034\n\t.word 0x0C00FB8D\n\t.word 0xAFB90038\n\t.word 0x86230064\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8FAA0028\n\t.word 0x8FB80034\n\t.word 0x8FB90038\n\t.word 0x00001012\n\t.word 0x04410004\n\t.word 0x00000000\n\t.word 0x8FA9003C\n\t.word 0x00000000\n\t.word 0x00491021\n\t.L801A19B8:\n\t.word 0x96230030\n\t.word 0x96240040\n\t.word 0x00021483\n\t.word 0xAE220044\n\t.word 0x00641821\n\t.word 0xA643FFFC\n\t.word 0x96220032\n\t.word 0x26B50010\n\t.word 0xA642FFFE\n\t.word 0x96220034\n\t.word 0x96230044\n\t.word 0x26730001\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.word 0x0276102A\n\t.word 0x1440FFAD\n\t.word 0x26520010\n\t.L801A19FC:\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FF8C\n\t.word 0x00000000\n\t.L801A1A0C:\n\t.word 0x26030003\n\t.word 0x2402FFFC\n\t.word 0x00628024\n\t.word 0x86120000\n\t.word 0x26100002\n\t.word 0x2608000A\n\t.word 0x8FB50014\n\t.word 0x8FA70010\n\t.word 0x860C0000\n\t.word 0x1A400064\n\t.word 0x0000A021\n\t.word 0x2506000E\n\t.word 0x24E50007\n\t.L801A1A40:\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220054\n\t.word 0x94C2FFF4\n\t.word 0x8E240054\n\t.word 0x30420FFF\n\t.word 0x00042100\n\t.word 0x02A42021\n\t.word 0x24840004\n\t.word 0xAE220058\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x94C3FFF6\n\t.word 0x24420004\n\t.word 0x30630FFF\n\t.word 0xAE23005C\n\t.word 0x00031900\n\t.word 0x02A31821\n\t.word 0x24630004\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8420000\n\t.word 0xC8430004\n\t.word 0xC8640000\n\t.word 0xC8650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2622004C\n\t.word 0xE8580000\n\t.word 0x8E22004C\n\t.word 0x00000000\n\t.word 0x18400037\n\t.word 0x00000000\n\t.word 0xE8EC0008\n\t.word 0xE8ED0010\n\t.word 0xE8EE0018\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x26220050\n\t.word 0xE8470000\n\t.word 0x8E220050\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0xAE220050\n\t.word 0x3C020700\n\t.word 0xACE20000\n\t.word 0x8CC2FFFA\n\t.word 0x00000000\n\t.word 0xACA20005\n\t.word 0x8CC2FFFE\n\t.word 0x00000000\n\t.word 0xACA2000D\n\t.word 0x94C2FFF8\n\t.word 0x00000000\n\t.word 0xA4A20015\n\t.word 0x8E220068\n\t.word 0x00000000\n\t.word 0xACA2FFFD\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA0A20000\n\t.L801A1B64:\n\t.word 0x24A50020\n\t.word 0x8E220050\n\t.word 0x8CE30000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x00571024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8E230050\n\t.word 0x00F72024\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1BB0:\n\t.word 0x24C60010\n\t.word 0x26940001\n\t.word 0x0292102A\n\t.word 0x1440FFA0\n\t.word 0x25080010\n\t.L801A1BC4:\n\t.word 0x19800075\n\t.word 0x0000A021\n\t.word 0x2505000E\n\t.word 0x24E60007\n\t.L801A1BD4:\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220054\n\t.word 0x94A2FFF4\n\t.word 0x8E240054\n\t.word 0x30420FFF\n\t.word 0x00042100\n\t.word 0x02A42021\n\t.word 0x24840004\n\t.word 0xAE220058\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x94A3FFF6\n\t.word 0x24420004\n\t.word 0x30630FFF\n\t.word 0xAE23005C\n\t.word 0x00031900\n\t.word 0x02A31821\n\t.word 0x24630004\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8420000\n\t.word 0xC8430004\n\t.word 0xC8640000\n\t.word 0xC8650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2622004C\n\t.word 0xE8580000\n\t.word 0x8E22004C\n\t.word 0x00000000\n\t.word 0x18400048\n\t.word 0x00000000\n\t.word 0xE8EC0008\n\t.word 0xE8ED0010\n\t.word 0xE8EE0018\n\t.word 0x94A2FFF8\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0xAE220060\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x24420004\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24E20020\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26220050\n\t.word 0xE8470000\n\t.word 0x8E220050\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0xAE220050\n\t.word 0x3C020900\n\t.word 0xACE20000\n\t.word 0x8CA2FFFA\n\t.word 0x00000000\n\t.word 0xACC20005\n\t.word 0x8CA2FFFE\n\t.word 0x00000000\n\t.word 0xACC2000D\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0xA4C20015\n\t.word 0x94A20004\n\t.word 0x00000000\n\t.word 0xA4C2001D\n\t.word 0x8E22006C\n\t.word 0x00000000\n\t.word 0xACC2FFFD\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA0C20000\n\t.L801A1D3C:\n\t.word 0x24C60028\n\t.word 0x8E220050\n\t.word 0x8CE30000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x00571024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8E230050\n\t.word 0x00F72024\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1D88:\n\t.word 0x24A50014\n\t.word 0x26940001\n\t.word 0x028C102A\n\t.word 0x1440FF8F\n\t.word 0x25080014\n\t.L801A1D9C:\n\t.word 0xAFA70010\n\t.L801A1DA0:\n\t.word 0x8FAB0020\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FE91\n\t.word 0x00000000\n\t.L801A1DB4:\n\t.word 0x8FAF007C\n\t.word 0x8FA90010\n\t.word 0x8DE2000C\n\t.word 0x24040074\n\t.word 0x0C02CDAE\n\t.word 0xAC490000\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x774 */

typedef struct {
    u8 pad0[8];
    void *render;
    s32 *primHead;
    u8 pad10[4];
    MATRIX m14;
    MATRIX m34;
    u8 pad54[0xD8 - 0x54];
    s16 unkD8;
    s16 unkDA;
} Func801A1E00Arg;

typedef struct {
    u16 flags;
    u8 pad2[0x62];
    s32 unk64;
    u8 pad68[0x10];
    void *unk78;
} Func801A1E00Render;

extern void func_801A0FEC(EffectRender *, void *);
extern void func_801A168C(s32, u8 *, s32, Func801A1E00Arg *);

void func_801A1E00__impl(Func801A1E00Arg *arg0) __asm__("func_801A1E00");

void func_801A1E00__impl(Func801A1E00Arg *arg0) {
    Func801A1E00Render *render;
    void *child;

    render = arg0->render;
    func_801A0FEC((EffectRender *)arg0, render);
    if (arg0->unkDA != 0xFF) {
        func_800BC420((u8 *)render + 0x60);
    } else {
        void *anim1;
        void *anim2;

        anim1 = (u8 *)render + 0x60;
        anim2 = (u8 *)render + 0x6C;
        if (func_800BCA3C(anim1, anim2) != 0) {
            func_800BCF6C(anim1, anim2, arg0->unkD8);
        }
    }
    CompMatrix(&D_800F02C8, &arg0->m14, &arg0->m34);
    if (!(render->flags & 0x20)) {
        *arg0->primHead = func_800BC060(render, D_800FA5E8->unk4040, 0x10, *arg0->primHead);
    }
    func_801A121C((EffectRender *)arg0);
    func_801A168C(render->unk64, D_800FA5E8->ot, 4, arg0);
    child = render->unk78;
    if (child != NULL) {
        func_801A168C(*(s32 *)((u8 *)child + 4), D_800FA5E8->ot, 4, arg0);
    }
    if (arg0->unkDA != 0xFF) {
        func_800BC420((u8 *)render + 0x60);
    }
}
